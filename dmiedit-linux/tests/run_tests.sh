#!/usr/bin/env bash
# dmiedit test-suite: drives the real CLI against the firmware simulator and
# verifies results with dmidecode (an independent SMBIOS parser) where possible.
#
# usage: tests/run_tests.sh [path/to/dmiedit]
set -u
BIN=$(readlink -f "${1:-./dmiedit}")
HERE=$(cd "$(dirname "$0")" && pwd)
W="$HERE/work/$(basename "$BIN")"
rm -rf "$W"; mkdir -p "$W"
PASS=0; FAIL=0; SKIP=0
HAVE_DMIDECODE=0; command -v dmidecode >/dev/null && HAVE_DMIDECODE=1

ok()   { PASS=$((PASS+1)); printf '  ok   %s\n' "$1"; }
bad()  { FAIL=$((FAIL+1)); printf '  FAIL %s\n' "$1"; [ -n "${2:-}" ] && printf '       %s\n' "$2"; }
skip() { SKIP=$((SKIP+1)); printf '  skip %s\n' "$1"; }

D() { "$BIN" "$@" 2>&1; }                      # run, merge stderr
dmi() { dmidecode --from-dump "$1" -t "$2" 2>/dev/null; }   # independent decode

expect_contains() { # name haystack needle
    if printf '%s' "$2" | grep -qF -- "$3"; then ok "$1"; else bad "$1" "expected: $3"; printf '%s\n' "$2" | sed 's/^/       | /' | head -20; fi
}
expect_not_contains() {
    if printf '%s' "$2" | grep -qF -- "$3"; then bad "$1" "unexpected: $3"; else ok "$1"; fi
}
expect_rc() { # name expected actual
    if [ "$2" = "$3" ]; then ok "$1"; else bad "$1" "exit code $3, expected $2"; fi
}
dmi_check() { # name state type needle
    if [ $HAVE_DMIDECODE = 0 ]; then skip "$1 (dmidecode missing)"; return; fi
    "$BIN" sim-dump "$2" "$2.dump" >/dev/null
    expect_contains "$1" "$(dmi "$2.dump" "$3")" "$4"
}

echo "== dmiedit tests ($BIN)"

# --------------------------------------------------------------- basics
echo "-- basics"
out=$(D --version); expect_contains "version" "$out" "dmiedit 1."
out=$(D fields);    expect_contains "fields lists SP" "$out" "System product name"
out=$(D bogus); rc=$?; expect_rc "unknown command fails" 1 $rc

# --------------------------------------------------------------- secure v2 / 32-bit
echo "-- secure comm buffer v2, 32-bit ABI"
S="$W/v2.sim"
D sim-init "$S" >/dev/null
out=$(D --sim "$S" probe --smi)
expect_contains "probe finds UEFI comm table" "$out" "interface version: 2"
expect_contains "probe GET_INFO ok"           "$out" "OK (32-bit 0x50-0x52 ABI)"
expect_contains "probe uses firmware buffer"  "$out" "buffer phys      : 0x7a010000"
out=$(D --sim "$S" get SP); expect_contains "get SP initial" "$out" '"To Be Filled By O.E.M."'
out=$(D --sim "$S" -y set SP "AI300 Pro"); rc=$?
expect_rc "set SP exit 0" 0 $rc
expect_contains "set SP read-back" "$out" 'firmware now reports: "AI300 Pro"'
dmi_check "dmidecode sees new Product Name" "$S" 1 "Product Name: AI300 Pro"
dmi_check "dmidecode: manufacturer untouched" "$S" 1 "Manufacturer: To Be Filled By O.E.M."
dmi_check "dmidecode: serial untouched" "$S" 1 "Serial Number: SN0000001"
dmi_check "dmidecode: SKU untouched" "$S" 1 "SKU Number: SKU0001"
out=$(D --sim "$S" -y set /SP "AI300"); expect_contains "AMIDEWIN-style /SP name, shorter string" "$out" 'reports: "AI300"'
dmi_check "dmidecode after shrink" "$S" 1 "Product Name: AI300"
out=$(D --sim "$S" -y set model "AI300 Max"); expect_contains "alias 'model'" "$out" 'reports: "AI300 Max"'

# wire-format golden checks (offsets transcribed from AMIDEWIN decompilation)
out=$(D --sim "$S" -vv -y set SP "XY")
expect_contains "wire: 0x50 block ptrs (+0x18,+0x1c)"  "$out" "50 00 18 00 01 7a 1c 00 01 7a 20 00 01 7a 24 00"
expect_contains "wire: 0x51 handle@+0x11 buf@+0x13"    "$out" "51 00 11 00 01 7a 13 00 01 7a 00 e0 00 00 00 00"
expect_contains "wire: 0x52 data@+0x0f ctl=1 sel=e000" "$out" "52 00 0f 00 01 7a 00 00 00 00 01 00 e0 00 00 05"
expect_not_contains "wire: default write sends no ctl=0 (AMIDEWIN parity)" "$out" "52 00 0f 00 01 7a 00 00 00 00 00 00 e0 00 00 05"
expect_contains "wire: change pkt cmd5 off5 len3 hdr"   "$out" "05 05 00 00 00 00 00 00 00 00 03 00 01 1b 01 00"
expect_contains "wire: change pkt string @+0x10"        "$out" "58 59 00"
expect_contains "wire: EBX=buffer phys"                 "$out" "EBX=7a010000 ECX=00000000"
D --sim "$S" -y set SP "AI300 Pro" >/dev/null

# --------------------------------------------------------------- other field kinds
echo "-- field kinds"
out=$(D --sim "$S" -y set SU 4c4c4544-0042-3510-8052-b4c04f4b3232); rc=$?
expect_rc "set UUID" 0 $rc
dmi_check "dmidecode UUID" "$S" 1 "UUID: 4c4c4544-0042-3510-8052-b4c04f4b3232"
out=$(D --sim "$S" -y set SU not-a-uuid); rc=$?; expect_rc "bad UUID rejected" 1 $rc
out=$(D --sim "$S" -y set CT 0x03); rc=$?; expect_rc "set chassis type byte" 0 $rc
dmi_check "dmidecode chassis type" "$S" 3 "Type: Desktop"
out=$(D --sim "$S" -y set CT 0x1ff); rc=$?; expect_rc "byte overflow rejected" 1 $rc
out=$(D --sim "$S" -y set CO 0xDEADBEEF); rc=$?; expect_rc "set dword OEM" 0 $rc
dmi_check "dmidecode chassis OEM dword" "$S" 3 "OEM Information: 0xDEADBEEF"
out=$(D --sim "$S" -y set CSK "CHS-SKU-9"); rc=$?; expect_rc "set chassis SKU (computed offset)" 0 $rc
dmi_check "dmidecode chassis SKU" "$S" 3 "SKU Number: CHS-SKU-9"
out=$(D --sim "$S" -y set BP "AI300-MB-R2"); dmi_check "dmidecode board product" "$S" 2 "Product Name: AI300-MB-R2"
out=$(D --sim "$S" -y set SS "SER-123456"); dmi_check "dmidecode system serial" "$S" 1 "Serial Number: SER-123456"
out=$(D --sim "$S" -y set-raw 1 0x1a str "AI Family"); rc=$?; expect_rc "set-raw string" 0 $rc
dmi_check "dmidecode family via set-raw" "$S" 1 "Family: AI Family"

echo "-- OEM strings (Type 11 count-swap sequence)"
out=$(D --sim "$S" -y --index 2 set OS "OEM-TWO"); rc=$?; expect_rc "set OEM string #2" 0 $rc
expect_contains "OEM #2 read-back" "$out" 'reports: "OEM-TWO"'
dmi_check "dmidecode OEM string 2" "$S" 11 "String 2: OEM-TWO"
dmi_check "dmidecode OEM string 1 untouched" "$S" 11 "String 1: Default string"
dmi_check "dmidecode OEM string 3 untouched (count restored)" "$S" 11 "String 3: Default string"
out=$(D --sim "$S" -y --index 9 set OS "x"); rc=$?; expect_rc "OEM index out of range" 1 $rc

# --------------------------------------------------------------- safety
echo "-- safety"
D sim-init "$W/dry.sim" >/dev/null
out=$(D --sim "$W/dry.sim" -vv -n set SP "SHOULD-NOT-WRITE"); rc=$?
expect_rc "dry-run exit 0" 0 $rc
expect_contains "dry-run message" "$out" "no SET_STRUCTURE SMI sent"
expect_not_contains "dry-run sends no 0x52" "$out" "SMI AL=52"
out=$(D --sim "$W/dry.sim" -vv -n --validate set SP "SHOULD-NOT-WRITE"); rc=$?
expect_rc "dry-run --validate exit 0" 0 $rc
expect_contains "dry-run --validate message" "$out" "validate-only mode (control=0)"
expect_contains "dry-run --validate sends ctl=0" "$out" "52 00 0f 00 01 7a 00 00 00 00 00 00 e0 00 00 05"
expect_not_contains "dry-run --validate never sends ctl=1" "$out" "52 00 0f 00 01 7a 00 00 00 00 01 00 e0 00 00 05"
out=$("$BIN" sim-dump "$W/dry.sim" "$W/dry.dump"); expect_contains "dry-run: zero committed writes" "$out" "0 committed writes"
dmi_check "dry-run: table unchanged" "$W/dry.sim" 1 "Product Name: To Be Filled By O.E.M."
out=$(echo n | D --sim "$W/dry.sim" set SP "X" ); rc=$?
expect_rc "non-tty without --yes refuses" 1 $rc
expect_contains "non-tty message" "$out" "refusing to write without --yes"
out=$(D --sim "$W/dry.sim" -y set SP "$(head -c 5000 /dev/zero | tr '\0' A)"); rc=$?
expect_rc "oversized string rejected" 1 $rc
out=$(D --sim "$W/dry.sim" -y set SP "$(printf 'A%.0s' $(seq 1 80))"); expect_contains "long-string warning" "$out" "longer than 64"

D sim-init "$W/lock.sim" --lock-type 1 >/dev/null
out=$(D --sim "$W/lock.sim" -y set SP "X"); rc=$?
expect_rc "read-only type -> failure exit" 1 $rc
expect_contains "read-only type -> ERR_DMI_READ_ONLY" "$out" "ERR_DMI_READ_ONLY"
dmi_check "read-only: table unchanged" "$W/lock.sim" 1 "Product Name: To Be Filled By O.E.M."

# field whose string number is 0
python3 - "$W" <<'PY' 2>/dev/null || true
import sys,struct
w=sys.argv[1]
t=bytearray()
t+=bytes([1,0x1b,1,0, 1,0,2,3])+bytes(16)+bytes([6,0,0])+b"Mfr\0Ver\0Ser\0\0"   # product string = 0
t+=bytes([127,4,0x7f,0,0,0])
open(w+"/nostr.bin","wb").write(t)
PY
if [ -f "$W/nostr.bin" ]; then
    D --from "$W/nostr.bin" sim-init "$W/nostr.sim" >/dev/null
    out=$(D --sim "$W/nostr.sim" -y set SP "X"); rc=$?
    expect_rc "string #0 field refused" 1 $rc
    expect_contains "string #0 explanation" "$out" "has no string allocated"
else skip "string #0 test (python3 missing)"; fi

# shared string warning
python3 - "$W" <<'PY' 2>/dev/null || true
import sys
w=sys.argv[1]
t=bytearray()
t+=bytes([1,0x1b,1,0, 1,1,2,3])+bytes(16)+bytes([6,0,0])+b"Shared\0Ver\0Ser\0\0"
t+=bytes([127,4,0x7f,0,0,0])
open(w+"/shared.bin","wb").write(t)
PY
if [ -f "$W/shared.bin" ]; then
    D --from "$W/shared.bin" sim-init "$W/shared.sim" >/dev/null
    out=$(D --sim "$W/shared.sim" -n set SP "X"); expect_contains "shared-string warning" "$out" "shares string #1"
fi

# --------------------------------------------------------------- interface variants
echo "-- interface variants"
D sim-init "$W/v1.sim" --sec-version 1 >/dev/null
out=$(D --sim "$W/v1.sim" -y set SP "V1-OK"); expect_contains "secure v1 (header via ESI)" "$out" 'reports: "V1-OK"'

D sim-init "$W/n32.sim" --no-pnp32 >/dev/null
out=$(D --sim "$W/n32.sim" probe --smi); expect_contains "fallback to 64-bit ABI" "$out" "64-bit 0x58-0x5A"
out=$(D --sim "$W/n32.sim" -vv -y set SP "ABI64"); expect_contains "64-bit set works" "$out" 'reports: "ABI64"'
expect_contains "wire: 0x58 sent with AL=53" "$out" "SMI AL=53"
expect_contains "wire: 0x5a block layout" "$out" "5a 00 17 00 01 7a 00 00 00 00 00 00 00 00 00 00"
dmi_check "dmidecode after 64-bit write" "$W/n32.sim" 1 "Product Name: ABI64"

D sim-init "$W/leg.sim" --sec-version 0 >/dev/null
out=$(D --sim "$W/leg.sim" probe --smi); expect_contains "legacy mode detected" "$out" "buffer source    : OS memory (legacy)"
out=$(D --sim "$W/leg.sim" -y set SP "LEGACY"); expect_contains "legacy buffer write" "$out" 'reports: "LEGACY"'

D sim-init "$W/leghi.sim" --sec-version 0 --legacy-high >/dev/null
out=$(D --sim "$W/leghi.sim" probe --smi); expect_contains "buffer >4GiB forces 64-bit ABI" "$out" "64-bit 0x58-0x5A"
out=$(D --sim "$W/leghi.sim" -y set SP "HIGH"); expect_contains "write with buffer >4GiB" "$out" 'reports: "HIGH"'
D sim-init "$W/leghi32.sim" --sec-version 0 --legacy-high --no-pnp64 >/dev/null
out=$(D --sim "$W/leghi32.sim" probe --smi); rc=$?; expect_rc "buffer >4GiB + no 64-bit ABI fails cleanly" 1 $rc

# no UEFI table, firmware answers the register-only 0xD9 request (amigendrv64 / amifldrv64)
echo "-- register-only buffer request (no UEFI table)"
R="$W/reg.sim"; D sim-init "$R" --sec-version 0 --reg-alloc 1 >/dev/null
out=$(D --sim "$R" -v probe --smi)
expect_contains "reg: request registers match AMI driver" "$out" "register alloc attempt 0: AL=d9 ECX=c0000001 ESI=00011000 EDI=00000000"
expect_contains "reg: buffer source reported" "$out" "firmware (register request, no UEFI table)"
expect_contains "reg: firmware buffer used" "$out" "buffer phys      : 0x7a010000"
expect_contains "reg: buffer released" "$out" "comm buffer freed"
out=$(D --sim "$R" -y set SP "REG-OK"); expect_contains "reg: write on hardened firmware" "$out" 'reports: "REG-OK"'
dmi_check "reg: dmidecode after write" "$R" 1 "Product Name: REG-OK"
dmi_check "reg: serial untouched" "$R" 1 "Serial Number: SN0000001"
out=$(D --sim "$R" --buffer legacy probe --smi); rc=$?
expect_rc "reg: --buffer legacy is rejected by the same firmware" 1 $rc
expect_not_contains "reg: --buffer legacy sends no 0xD9" "$(D --sim "$R" -v --buffer legacy probe --smi)" "register alloc"
D sim-init "$W/reg2.sim" --sec-version 0 --reg-alloc 2 >/dev/null
out=$(D --sim "$W/reg2.sim" -v -y set SP "REG-2ND"); expect_contains "reg: second attempt used" "$out" "register alloc attempt 1"
expect_contains "reg: write after second attempt" "$out" 'reports: "REG-2ND"'
D sim-init "$W/reg64.sim" --sec-version 0 --reg-alloc 1 --no-pnp32 >/dev/null
out=$(D --sim "$W/reg64.sim" -y set SP "REG-64"); expect_contains "reg: 64-bit ABI" "$out" 'reports: "REG-64"'
out=$(D --sim "$W/leg.sim" -v probe --smi); expect_contains "reg: unanswered -> tries twice" "$out" "register alloc attempt 1"
expect_contains "reg: unanswered -> legacy" "$out" "using legacy OS buffer"
out=$(D --sim "$W/leg.sim" --buffer secure probe --smi); rc=$?
expect_rc "reg: --buffer secure forbids legacy fallback" 1 $rc
expect_contains "reg: refusal explained" "$out" "register-only request unanswered"
for m in 3 4 5; do   # bogus answers: never touch the address, fall back safely
    D sim-init "$W/bad$m.sim" --sec-version 0 --reg-alloc $m --no-strict >/dev/null
    out=$(D --sim "$W/bad$m.sim" -v -y set SP "BAD$m")
    expect_contains "reg: bogus answer $m -> legacy" "$out" "using legacy OS buffer"
    expect_contains "reg: bogus answer $m -> write still works" "$out" "reports: \"BAD$m\""
    expect_not_contains "reg: bogus answer $m -> address never mapped" "$out" "unbacked phys"
    [ $m = 3 ] || expect_contains "reg: bogus answer $m -> buffer handed back" "$out" "comm buffer freed"
done
cat > "$W/iomem" <<'EOF'
00000000-00000fff : Reserved
00100000-79ffffff : System RAM
  01000000-01ffffff : Kernel code
  02000000-020fffff : Reserved
7a000000-7a0fffff : Reserved
7a100000-7a1fffff : ACPI Non-volatile Storage
80000000-8fffffff : PCI Bus 0000:00
EOF
iom() { D iomem-check "$W/iomem" "$1" "$2"; }
expect_contains "iomem: reserved accepted" "=$(iom 0x7a010000 0x11000)" "=reserved"
expect_contains "iomem: ACPI NVS accepted" "=$(iom 0x7a110000 0x11000)" "=reserved"
expect_contains "iomem: last byte in range accepted" "=$(iom 0x7a0ef000 0x11000)" "=reserved"
expect_contains "iomem: overrun rejected" "$(iom 0x7a1f0000 0x11000)" "not reserved"
expect_contains "iomem: System RAM rejected" "$(iom 0x00300000 0x50)" "not reserved"
expect_contains "iomem: nested entry inside RAM rejected" "$(iom 0x02000000 0x50)" "not reserved"
expect_contains "iomem: MMIO rejected" "$(iom 0x80000000 0x50)" "not reserved"
printf '00000000-00000000 : Reserved\n' > "$W/iomem0"
expect_contains "iomem: masked (non-root) file rejected" "$(D iomem-check "$W/iomem0" 0 0x1)" "not reserved"

echo "-- interface variants, continued"
D sim-init "$W/strict.sim" >/dev/null
out=$(D --sim "$W/strict.sim" --buffer legacy probe --smi); rc=$?
expect_rc "WSMT-style firmware rejects OS buffer" 1 $rc
expect_contains "rejection reported" "$out" "ERR_DMI_BAD_PARAMETER"

D sim-init "$W/port.sim" --sim-port 0xB0 >/dev/null
out=$(D --sim "$W/port.sim" probe --smi); expect_contains "SMI port taken from FACP" "$out" "SMI_CMD port  : 0xb0"
expect_contains "non-default port works" "$out" "OK (32-bit"
out=$(D --sim "$W/port.sim" --port 0xB2 probe --smi); rc=$?
expect_rc "wrong port -> clean failure" 1 $rc

D sim-init "$W/none.sim" --no-pnp32 --no-pnp64 >/dev/null
out=$(D --sim "$W/none.sim" get SP); rc=$?
expect_rc "firmware without DMI SMI -> failure" 1 $rc
expect_contains "message for missing SMI handler" "$out" "SMI not handled"

D sim-init "$W/swsmi.sim" --swsmi 0xE0 >/dev/null
out=$(D --sim "$W/swsmi.sim" -y set SP "SWSMI-E0"); expect_contains "custom alloc SW SMI from UEFI table" "$out" 'reports: "SWSMI-E0"'

# --------------------------------------------------------------- hardware backend (no root)
echo "-- hardware backend, unprivileged parts"
mkdir -p "$W/acpi"
D sim-init "$W/acpi.sim" --sim-port 0xB0 --swsmi 0xE1 >/dev/null
D sim-acpi "$W/acpi.sim" "$W/acpi" >/dev/null
out=$(D --acpi-dir "$W/acpi" probe); rc=$?
expect_rc "hw probe from ACPI files (no root, no SMI)" 0 $rc
expect_contains "hw: FACP SMI_CMD parsed" "$out" "SMI_CMD port  : 0xb0"
expect_contains "hw: UEFI1 file naming handled" "$out" "interface version: 2"
expect_contains "hw: comm header address parsed" "$out" "comm header phys : 0x7a000000"
expect_contains "hw: alloc SW SMI parsed" "$out" "buffer alloc SMI : 0xe1"
expect_contains "hw: backend name" "$out" "Backend            : hardware"
rm -f "$W/acpi/UEFI1"
out=$(D --acpi-dir "$W/acpi" probe); expect_contains "hw: no UEFI table reported" "$out" "Buffer mode        : no table"
if [ "$(id -u)" != 0 ]; then
    out=$(D --acpi-dir "$W/acpi" probe --smi); rc=$?
    expect_rc "hw: SMI requires root" 1 $rc
    expect_contains "hw: root message" "$out" "must run as root"
fi
# compiled SMI stub must load the same registers as amifldrv64.sys before OUT
if command -v objdump >/dev/null; then
    asm=$(objdump -d --no-show-raw-insn "$BIN" | awk '/<hw_smi>:/,/ret/' )
    if [ -n "$asm" ]; then
        expect_contains "hw_smi: has 'out %al,(%dx)'" "$asm" "out    %al,(%dx)"
    else skip "hw_smi disassembly (symbol stripped/inlined)"; fi
fi

# --------------------------------------------------------------- dump round-trip
echo "-- dump / info round trip"
out=$(D --sim "$S" dump "$W/live.dump"); expect_contains "dump via SMI" "$out" "read via SMI"
out=$(D --from "$W/live.dump" info SP SS BP); expect_contains "info reads dmidecode dump" "$out" '"AI300 Pro"'
expect_contains "info shows serial" "$out" '"SER-123456"'
if [ $HAVE_DMIDECODE = 1 ]; then
    expect_contains "dmidecode parses SMI dump" "$(dmi "$W/live.dump" 1)" "Product Name: AI300 Pro"
fi
D --from "$W/live.dump" sim-init "$W/re.sim" >/dev/null
out=$(D --sim "$W/re.sim" get SP); expect_contains "sim seeded from dump" "$out" '"AI300 Pro"'

# real machine table, if readable (root) - read-only
if [ -r /sys/firmware/dmi/tables/DMI ]; then
    D --from /sys/firmware/dmi/tables/DMI sim-init "$W/host.sim" >/dev/null
    out=$(D --sim "$W/host.sim" -y set SP "HOST-TABLE-TEST"); expect_contains "write against copy of this host's real table" "$out" 'reports: "HOST-TABLE-TEST"'
else
    skip "host SMBIOS table copy (needs root to read /sys/firmware/dmi/tables/DMI)"
fi

# --------------------------------------------------------------- board-check.sh
echo "-- board-check.sh against the simulator"
if [ $HAVE_DMIDECODE = 1 ]; then
    BC="$HERE/../board-check.sh"; export DMIEDIT="$BIN"
    D sim-init "$W/bc.sim" >/dev/null
    bc() { SIM="$1" "$BC" "${@:2}" 2>&1; }
    n0=$(D sim-dump "$W/bc.sim" "$W/x.bin" | grep -o '[0-9]* committed')
    out=$(bc "$W/bc.sim" check "$W/bc"); rc=$?
    expect_rc "board-check passes on good firmware" 0 $rc
    expect_contains "board-check verdict" "$out" "RESULT: READY"
    expect_contains "board-check sends no writes" "$(D sim-dump "$W/bc.sim" "$W/x.bin")" "$n0"
    [ -s "$W/bc.tar.gz" ] && ok "board-check bundle written" || bad "board-check bundle written"
    out=$(bc "$W/bc.sim" check "$W/bc"); rc=$?; expect_rc "board-check refuses to overwrite a baseline" 1 $rc
    D --sim "$W/bc.sim" -y set SP "AI300 Pro" >/dev/null
    out=$(bc "$W/bc.sim" verify "$W/bc" SP "AI300 Pro"); rc=$?
    expect_rc "verify passes after change" 0 $rc
    expect_contains "verify shows only that change" "$out" "1 line(s) changed"
    out=$(bc "$W/bc.sim" verify "$W/bc" SP "Other"); rc=$?; expect_rc "verify fails on wrong value" 1 $rc
    D --sim "$W/bc.sim" -y set SS "OOPS" >/dev/null
    out=$(bc "$W/bc.sim" verify "$W/bc" SP "AI300 Pro"); rc=$?
    expect_rc "verify fails if another field changed" 1 $rc
    D sim-init "$W/bc2.sim" >/dev/null; bc "$W/bc2.sim" check "$W/bc2" >/dev/null
    D --sim "$W/bc2.sim" -y --index 1 set OS "dmiedit-test" >/dev/null
    out=$(bc "$W/bc2.sim" verify "$W/bc2" OS "dmiedit-test"); rc=$?; expect_rc "verify handles an OEM string that is not last" 0 $rc
    out=$(bc "$W/bc2.sim" verify "$W/bc2" OS "test"); rc=$?; expect_rc "verify needs the whole value" 1 $rc
    U=4c4c4544-0042-3510-8052-b4c04f4b3232
    D sim-init "$W/bc3.sim" >/dev/null; bc "$W/bc3.sim" check "$W/bc3" >/dev/null
    D --sim "$W/bc3.sim" -y set SU $U >/dev/null
    out=$(bc "$W/bc3.sim" verify "$W/bc3" SU $U); rc=$?; expect_rc "verify handles a lower-case UUID" 0 $rc
    out=$(bc "$R" check "$W/bcreg"); rc=$?; expect_rc "board-check passes without UEFI table" 0 $rc
    out=$(bc "$W/none.sim" check "$W/bcnone"); rc=$?; expect_rc "board-check fails without SMI handler" 1 $rc
    expect_contains "board-check says do not write" "$out" "RESULT: NOT READY"
else
    skip "board-check.sh (dmidecode missing)"
fi

echo
echo "== $PASS passed, $FAIL failed, $SKIP skipped"
[ $FAIL = 0 ]
