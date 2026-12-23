#!/usr/bin/env bash
# board-check.sh - check a real board before and after using dmiedit
#
#   sudo ./board-check.sh check  [DIR]               before: reads only, never writes SMBIOS
#   sudo ./board-check.sh verify DIR FIELD VALUE     after set + reboot: did only FIELD change?
#
# "check" issues the same read-only SMIs as "dmiedit get", saves everything to
# DIR and DIR.tar.gz, and ends with RESULT: READY or NOT READY.
# Env: DMIEDIT=path to binary; SIM=state file (use the simulator, for testing).
set -u
HERE=$(cd "$(dirname "$0")" && pwd)
DMIEDIT=${DMIEDIT:-$HERE/dmiedit}
SIM=${SIM:-}
FAILS=0
pass() { printf '  PASS  %s\n' "$1"; }
fail() { printf '  FAIL  %s\n' "$1"; FAILS=$((FAILS+1)); }
note() { printf '  note  %s\n' "$1"; }
stop() { printf 'board-check: %s\n' "$1" >&2; exit 1; }
tool() { if [ -n "$SIM" ]; then "$DMIEDIT" --sim "$SIM" "$@"; else "$DMIEDIT" "$@"; fi; }
# the table the OS sees, as a dmidecode dump
os_table() { if [ -n "$SIM" ]; then "$DMIEDIT" sim-dump "$SIM" "$1" >/dev/null; else rm -f "$1"; dmidecode --dump-bin "$1" >/dev/null; fi; }
# decoded text without the header, whose table address/size may legitimately move
decode() { dmidecode --from-dump "$1" 2>/dev/null | sed -n '/^Handle /,$p'; }

[ -x "$DMIEDIT" ] || stop "$DMIEDIT not found; run 'make' first"
command -v dmidecode >/dev/null || stop "dmidecode is required"
[ -n "$SIM" ] || [ "$(id -u)" = 0 ] || stop "run with sudo"

finish_bundle() {
    tar -czf "$DIR.tar.gz" -C "$(dirname "$DIR")" "$(basename "$DIR")" || stop "cannot write $DIR.tar.gz"
    [ -n "${SUDO_UID:-}" ] && chown -R "$SUDO_UID:${SUDO_GID:-$SUDO_UID}" "$DIR" "$DIR.tar.gz"
    echo "Saved: $DIR.tar.gz  (contains this unit's serial numbers and UUID)"
}

do_check() {
    DIR=${1:-board-$(date +%Y%m%d-%H%M%S)}
    [ -e "$DIR" ] && stop "$DIR already exists; choose another name (it may be your only baseline)"
    mkdir -p "$DIR" || exit 1
    chmod 700 "$DIR"
    DIR=$(cd "$DIR" && pwd)

    echo "[1/5] Platform"
    {
        date; uname -a
        echo "lockdown: $(cat /sys/kernel/security/lockdown 2>/dev/null || echo n/a)"
        echo "secureboot: $(mokutil --sb-state 2>&1 | head -1)"
        grep -E 'DEVMEM|HUGETLBFS' "/boot/config-$(uname -r)" 2>/dev/null
        ls -l /sys/firmware/acpi/tables
        cat /proc/iomem
    } > "$DIR/platform.txt" 2>&1
    if [ -z "$SIM" ]; then
        for t in /sys/firmware/acpi/tables/{FACP,UEFI,WSMT}*; do [ -f "$t" ] && cat "$t" > "$DIR/acpi-$(basename "$t").bin"; done
        if grep -qE '\[(integrity|confidentiality)\]' /sys/kernel/security/lockdown 2>/dev/null; then
            fail "kernel lockdown is on: disable Secure Boot in BIOS setup, then rerun"
        else pass "kernel lockdown is off"; fi
    fi

    echo "[2/5] Baseline"
    if os_table "$DIR/os-before.bin" && [ -s "$DIR/os-before.bin" ]; then
        decode "$DIR/os-before.bin" > "$DIR/os-before.txt"; pass "OS SMBIOS table saved"
    else fail "cannot save the OS SMBIOS table"; fi
    tool probe > "$DIR/probe.txt" 2>&1; sed 's/^/        /' "$DIR/probe.txt"

    if [ $FAILS = 0 ]; then
        echo "[3/5] Firmware interface (read-only SMIs)"
        sync    # in case the firmware hangs
        if tool -vv probe --smi > "$DIR/probe-smi.txt" 2>&1; then
            pass "firmware answers; buffer from: $(sed -n 's/.*buffer source    : //p' "$DIR/probe-smi.txt")"
        else fail "firmware interface; last lines of probe-smi.txt:"; tail -4 "$DIR/probe-smi.txt" | sed 's/^/        /'; fi
    fi
    if [ $FAILS = 0 ]; then
        echo "[4/5] Read the whole table through the firmware"
        if tool dump "$DIR/smi-before.bin" > "$DIR/dump.txt" 2>&1; then
            decode "$DIR/smi-before.bin" > "$DIR/smi-before.txt"
            a=$(grep -c '^Handle ' "$DIR/os-before.txt"); b=$(grep -c '^Handle ' "$DIR/smi-before.txt")
            "$DMIEDIT" --from "$DIR/os-before.bin" info SM SP SV SS SU SK SF BM BP BV BS > "$DIR/f-os.txt"
            "$DMIEDIT" --from "$DIR/smi-before.bin" info SM SP SV SS SU SK SF BM BP BV BS > "$DIR/f-smi.txt"
            if cmp -s "$DIR/f-os.txt" "$DIR/f-smi.txt"; then pass "system and board fields match what the OS sees"
            else fail "system/board fields differ from what the OS sees:"; diff "$DIR/f-os.txt" "$DIR/f-smi.txt" | sed 's/^/        /'; fi
            if [ "$a" = "$b" ]; then pass "structure count matches ($a)"
            else note "structure count differs: OS $a, firmware $b (send the bundle for review)"; fi
            diff "$DIR/os-before.txt" "$DIR/smi-before.txt" > "$DIR/os-vs-smi.diff" || note "full tables differ in places; see os-vs-smi.diff"
        else fail "table dump; see dump.txt"; fi
    fi
    if [ $FAILS = 0 ]; then
        echo "[5/5] Dry run (no write is sent)"
        if tool -vv -n set SP "DRYRUN" > "$DIR/dryrun.txt" 2>&1; then pass "product name can be targeted"
        else fail "dry run:"; tail -4 "$DIR/dryrun.txt" | sed 's/^/        /'; fi
    fi
    echo
    if [ $FAILS = 0 ]; then echo "RESULT: READY. Next: README, 'First run on a new board', step 3."
    else echo "RESULT: NOT READY. Do not write to this board yet; see README, Troubleshooting."; fi
    finish_bundle
    [ $FAILS = 0 ]
}

do_verify() {
    [ $# = 3 ] || stop "usage: board-check.sh verify DIR FIELD VALUE"
    [ -s "$1/os-before.bin" ] || stop "$1 has no baseline from 'check'"
    DIR=$(cd "$1" && pwd)
    os_table "$DIR/os-after.bin" || stop "cannot read the OS SMBIOS table"
    decode "$DIR/os-after.bin" > "$DIR/os-after.txt"
    now=$("$DMIEDIT" --from "$DIR/os-after.bin" info "$2") || exit 1
    echo "$now"
    # strings print quoted and must match exactly; numbers and UUIDs ignore case
    if printf '%s\n' "$now" | V="$3" awk 'BEGIN { v = ENVIRON["V"]; q = " \"" v "\""; u = " " toupper(v) }
        length($0) > length(q) && substr($0, length($0) - length(q) + 1) == q { f = 1 }
        !/"$/ && substr(toupper($0), length($0) - length(u) + 1) == u { f = 1 }
        END { exit !f }'; then pass "$2 has the new value"
    else fail "$2 is not \"$3\""; fi
    diff "$DIR/os-before.txt" "$DIR/os-after.txt" > "$DIR/before-after.diff"
    n=$(grep -c '^>' "$DIR/before-after.diff"); m=$(grep -c '^<' "$DIR/before-after.diff")
    echo "$n line(s) changed since the baseline:"; grep '^[<>]' "$DIR/before-after.diff" | sed 's/^/        /'
    if [ "$n" -le 1 ] && [ "$m" -le 1 ]; then pass "nothing else changed"
    else fail "more than one line changed; check that each one above is expected"; fi
    finish_bundle
    [ $FAILS = 0 ]
}

case ${1:-} in
    check)  shift; do_check "$@";;
    verify) shift; do_verify "$@";;
    *) sed -n '2,10p' "$0" | sed 's/^# \{0,1\}//'; exit 1;;
esac
