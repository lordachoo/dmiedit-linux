# dmiedit — Linux DMI/SMBIOS editor for AMI Aptio firmware

A Linux replacement for AMI's `AMIDEWINx64.EXE` (DMIEdit 5.27). It changes SMBIOS
strings such as the **system product name (model)**, serial numbers, UUID and OEM
strings, through the same firmware SMI interface the Windows tool uses. No
Windows driver and no kernel module are needed.

> **Status:** the tool is complete. It passes its automated tests against a firmware
> simulator, under AddressSanitizer and UBSan as well. On 2026-12-23 it also
> changed the system SKU (`SK`) and an OEM string on one real AI300 board (`UEFI`
> table, interface version 2). Both changes survived a reboot and nothing else
> changed. Not yet confirmed there: loss of AC power, BIOS update, load defaults.
> Follow the [first-run procedure](#first-run-on-a-new-board-do-this-once) on
> any new board or BIOS version.

---

# Part 1 — Quick start

## Build

```bash
make            # ./dmiedit (dynamic)
make static     # ./dmiedit (fully static, for copying onto a target / factory image)
make check      # run the test-suite (normal + ASan/UBSan builds)
```

Requirements: x86-64 Linux, gcc, make. The tests also use `dmidecode` and
`python3` if they're available.

## Change the model string

```bash
sudo ./dmiedit info SP                       # what the OS currently sees (no SMI)
sudo ./dmiedit probe --smi                   # check the firmware interface (read-only)
sudo ./dmiedit set SP "AI300 Pro"            # change System Product Name (asks to confirm)
sudo reboot
sudo dmidecode -s system-product-name        # -> AI300 Pro
```

Field names follow the AMIDEWIN switches. `SP`, `/SP`, `sp`, `product` and
`model` all mean the same field. `./dmiedit fields` lists every field.

| Field | What | AMIDEWIN equivalent |
|---|---|---|
| `SP` | System product name (model) — Type 1 | `/SP` |
| `SM` / `SV` / `SS` | System manufacturer / version / serial | `/SM` `/SV` `/SS` |
| `SU` | System UUID | `/SU` |
| `SK` / `SF` | System SKU / family | `/SK` `/SF` |
| `BM` `BP` `BV` `BS` `BT` | Baseboard manufacturer / product / version / serial / asset tag | same |
| `CM` `CV` `CS` `CA` `CSK` `CT` | Chassis strings, SKU, type | same |
| `OS --index N` | OEM string N (Type 11) | `/OS N` |

## Common commands

```bash
sudo ./dmiedit get                           # read ALL fields live from firmware via SMI
sudo ./dmiedit get SP SS SU                  # read selected fields via SMI
sudo ./dmiedit -n set SP "AI300 Pro"         # dry run: show old/new, write nothing
sudo ./dmiedit -y set SP "AI300 Pro"         # no prompt (scripts / factory line)
sudo ./dmiedit -y set SU 4c4c4544-0042-3510-8052-b4c04f4b3232
sudo ./dmiedit -y --index 1 set OS "Build 2026.12"
sudo ./dmiedit -y set-raw 1 0x05 str "AI300" # any field: TYPE OFFSET str|byte|word|dword|uuid
sudo ./dmiedit dump before.bin               # back up the table via SMI (dmidecode --from-dump before.bin)
sudo ./dmiedit -vv set SP "X"                # trace every SMI and hex-dump the parameter blocks
```

Exit status is `0` on success and `1` on any failure, so the tool is safe to use in scripts.

## First run on a new board (do this once)

Use a unit you can afford to re-flash, and have the vendor's BIOS recovery
procedure at hand. Stop at the first step that fails, look at
[troubleshooting](#troubleshooting), and keep the bundle from step 2.

**0. Prepare.** Build with `make static` on any x86-64 Linux machine, then copy
`dmiedit` and `board-check.sh` into one folder on the board. The board needs
`dmidecode`. Turn off Secure Boot in BIOS setup, and close other work, since a
firmware bug could hang the machine.

**1. Is there a `UEFI` table?** Either answer is fine. It tells you which path runs.

```bash
sudo ls /sys/firmware/acpi/tables/ | grep UEFI
```

**2. Read-only check.** This never writes SMBIOS data.

```bash
sudo ./board-check.sh check board1
```

It must end with `RESULT: READY`. The `buffer from:` line shows the path used:

| `buffer from:` | Meaning |
|---|---|
| `firmware (UEFI table)` | Normal for modern AMI firmware. |
| `firmware (register request, no UEFI table)` | No table, but the firmware answered the `0xD9` request. |
| `OS memory (legacy)` | Older firmware. Works only if the BIOS accepts OS memory. |

Copy `board1.tar.gz` off the board. It is the backup of the original values,
and it contains the unit's serial numbers and UUID.

**3. First write: an unimportant field.** This changes OEM string 1. If the
board has no Type 11 structure, use `set BT "dmiedit-test"` and verify `BT`.

```bash
sudo ./dmiedit --index 1 set OS "dmiedit-test"
sudo reboot
sudo ./board-check.sh verify board1 OS "dmiedit-test"
```

Expect `PASS` twice: the value is there, and nothing else changed.

**4. The model string.** Take a new baseline first, because step 3 changed the table.

```bash
sudo ./board-check.sh check board2
sudo ./dmiedit set SP "AI300 Pro"
sudo reboot
sudo ./board-check.sh verify board2 SP "AI300 Pro"
```

**5. Does it last?** Shut down, remove AC power for a minute, boot, and repeat
the last `verify`. If your process includes BIOS updates or "load defaults",
repeat it after those too.

**6. Put the test field back.** Set OEM string 1 to its old value, listed under
"OEM Strings" in `board1/os-before.txt`.

**If something fails,** the useful evidence is the `.tar.gz` bundle plus:

```bash
sudo ./dmiedit -vv probe --smi 2>&1 | tee probe-vv.txt
```

## Troubleshooting

| Symptom | Cause / fix |
|---|---|
| `must run as root` | Run it with `sudo`. |
| `ioperm(...): Operation not permitted` | Kernel lockdown is on (usually because Secure Boot is enabled). Check `cat /sys/kernel/security/lockdown`. Disable Secure Boot or boot with `lockdown=none`. |
| `mmap /dev/mem ...: Operation not permitted` | Lockdown, or `CONFIG_IO_STRICT_DEVMEM` with the region claimed by a driver. Boot with `iomem=relaxed`. |
| `firmware did not answer ... (SMI not handled)` | The BIOS has no DMI-edit SMI handler, or uses another SMI port. Check `probe`; try `--port 0xB2`. Some OEM BIOS builds disable SMBIOS DMI edit, and AMIDEWIN would fail on those too. |
| `ERR_DMI_BAD_PARAMETER` with `OS memory (legacy)` | The firmware rejects OS-allocated buffers (WSMT/SMM hardening) and granted none of its own. Run `sudo ./dmiedit -vv --buffer secure probe --smi` and look at the two `register alloc attempt` answers. |
| `not in firmware-reserved memory; not using it` | The firmware answered `0xD9` with an address `/proc/iomem` doesn't list as reserved. `dmiedit` won't write there. Send the bundle for review. |
| `firmware did not provide an SMM comm buffer although its "UEFI" table advertises one` | The firmware refused the request. Reboot and retry once; if it repeats, ask the BIOS vendor. |
| `legacy buffer: hugetlb mmap failed` | Run `echo 4 \| sudo tee /proc/sys/vm/nr_hugepages`. Only needed in legacy mode. |
| `has no string allocated (string number 0)` | The BIOS image has no placeholder string for that field. Fix it in the BIOS SMBIOS defaults. AMIDEWIN can't change such a field either. |
| `ERR_DMI_READ_ONLY` / `ERR_DMI_CURRENTLY_LOCKED` | The firmware has locked that structure. This is a BIOS policy. |
| Value reads back new but `dmidecode` shows old | Expected until reboot. The firmware stores the change in NVRAM and rebuilds the OS table on the next boot. |
| `warning: field X shares string #n` | The BIOS points two fields at one string, so changing one may change both. Check after reboot. |

---

# Part 2 — Technical reference

## 2.1 What AMIDEWIN actually does

`AMIDEWINx64.EXE` (AMI DMIEdit 5.27, build path `d:\test\dmiedit_5_27_00\gdkdmieditapp\…`)
is a native MSVC C++ console application. It was decompiled with Ghidra 12.2;
the output is in `../decomp/` (`../decomp/rea/` has one file per function,
including `amigendrv64`).
Function names below refer to that output.

AMIDEWIN **does not** modify the BIOS flash image or call UEFI runtime
variables. It uses the legacy **PnP BIOS SMBIOS functions** (from the DMI BIOS
Specification): 50h *Get SMBIOS Information*, 51h *Get Structure*, 52h *Set
Structure*. AMI's Aptio firmware services these in **SMM**, reached by
writing to the ACPI **SMI command port**. The firmware keeps the edited
values in NVRAM and applies them to the SMBIOS table it builds on the next boot.

On Windows 8 and later AMIDEWIN loads `amigendrv64.sys`; older versions use
`amifldrv64.sys`. Either driver maps or allocates physical memory, requests and
releases the firmware buffer (IOCTL `0xFA002F34`, and on unload in
`amigendrv64.sys`), and triggers the SMI with chosen registers (IOCTL `0xFA002F1C`). `dmiedit` does the same from user space with `/dev/mem`
and `ioperm()`.

```
 dmiedit (user space, root)                       firmware (SMM)
 ───────────────────────────                     ───────────────────────────────
 1. read FACP.SMI_CMD (port)          ─┐
 2. read ACPI "UEFI" table w/ AMI GUID │  no SMI
 3. SMI AL=swsmi  (alloc comm buffer) ─┼────────► returns buffer phys in header
 4. write param block into buffer      │
 5. SMI AL=50h/51h/52h  EBX=buf phys  ─┼────────► parses block, follows pointers,
                                       │          reads/edits DMI data in NVRAM
 6. read results / AX status          ◄┘
 7. SMI AL=swsmi  (free comm buffer)
```

## 2.2 SMI trigger and register convention

From the driver stub at `amifldrv64.sys .text+0x157f`. The IOCTL input is a
`0x1c`-byte register image:

| Offset | Register | Use |
|---|---|---|
| 0x00 | EDI | (alloc: attempt number) |
| 0x04 | ESI | (alloc: size; v1 returns header address) |
| 0x08 | — | (EBP, unused) |
| 0x0C | EBX | parameter block physical address, low 32 bits |
| 0x10 | EDX | output only (port in, value out) |
| 0x14 | ECX | parameter block physical address, high 32 bits (64-bit ABI) / alloc status |
| 0x18 | EAX | AL = function code; AX = status on return |

The driver loads EDI, ESI, EBX, ECX and EAX, puts the function code in AL,
executes `out dx, al` to the SMI port, then stores all registers back.
`hw_smi()` in `src/hw.c` reproduces this with inline assembly. The test suite
disassembles the compiled binary to confirm the registers are loaded right
before `out`.

**SMI port:** read as a `u16` from FACP offset `0x30` (`SMI_CMD`). It falls
back to `0xB2` when the FACP can't be read [`FUN_01028800`, `FUN_01011210`].
You can override it with `--port`.

AMIDEWIN pins itself to one CPU (`SetProcessAffinityMask`). `dmiedit` does the
same with `sched_setaffinity(CPU0)`.

## 2.3 Getting a buffer the firmware will accept

The firmware dereferences physical pointers, so the parameter block must sit at
a known physical address. On modern AMI firmware it must also sit in a region
that SMM considers safe: WSMT forbids SMM from touching arbitrary OS memory.
AMIDEWIN tries three sources in order, and `dmiedit` does the same.

### Secure mode (AMI "SmmBufferSecurityLib") — preferred

[`FUN_01032570`, `FUN_010321c0`, `FUN_010320c0`, `FUN_01031d00`, `FUN_01031e50`]

The firmware publishes an ACPI table with signature **`UEFI`** whose identifier
GUID at offset `0x24` is **`{BAEDB05D-F2CE-485B-B454-C251870CDEFC}`**
(raw bytes `5d b0 ed ba ce f2 5b 48 b4 54 c2 51 87 0c de fc`):

| Table offset | Size | Meaning |
|---|---|---|
| 0x24 | 16 | GUID (above) |
| 0x36 | u16 | interface version |
| 0x38 | u64 | physical address of the **comm header** |
| 0x40 | u32 | software SMI value for buffer management (0 → `0xD9`) |

**Allocation** (up to 2 attempts, `attempt` = 0 then 1):

- comm header `+0x10` = `0xC0000001` (ALLOC), `+0x18` = `0x11000` (size), `+0x1C` = attempt
- registers: `EDI=attempt`, `ESI=0x11000`, `ECX=0xC0000001`, `AL=swsmi`; SMI
- success when header `+0x10` == 0. The data buffer's physical address is at header `+0x08`.
- **otherwise:** success when `ECX` == 0. `ESI` holds the header address, and the data buffer address is at its `+0x08`.
- The first `0x18` bytes of the header are saved and restored before every later call.

**Each PnP call (version ≥ 2):** the header is restored, then the registers are
mirrored into it. After the SMI, the result registers are read back from the
header, not from the CPU:

| Header offset | Content |
|---|---|
| +0x10 | `0xC0000004` (CALL) |
| +0x18 | AL (function) |
| +0x20 / +0x28 / +0x30 | EAX / EBX / ECX (u64) |
| +0x38 / +0x40 / +0x48 | EDX / ESI / EDI (u64) |

The port write is still performed with the same registers.

**Release:** header restored, `+0x10 = 0xC0000002` (FREE), `ECX = 0xC0000002`, `AL = swsmi`.

The PnP parameter block is placed at the start of the firmware data buffer
(`0x11000` bytes; the tool uses `0x2800`).

### Register-only request (no `UEFI` table)

[`amigendrv64 FUN_1400018b4`, `amifldrv64 FUN_000123a8`]

AMI's drivers ask for a buffer even when the table is missing. The request is
the same SMI with registers only: `AL=0xD9`, `ECX=0xC0000001`, `ESI=0x11000`,
`EDI=attempt`. The answer is `ECX=0` with the header address in `ESI`. PnP
calls then use CPU registers only, and the release is `ECX=0xC0000002`.
Firmware without this handler leaves the registers alone, and `dmiedit` moves
on to legacy mode.

`dmiedit` adds two checks that AMI's drivers don't have, because here no table
vouches for the address. `ESI` must differ from the request, and both the
header and the buffer must lie in a range `/proc/iomem` lists as `Reserved` or
`ACPI`. Otherwise it releases the buffer and uses legacy mode.

`probe` without `--smi` never sends this request, and `--buffer legacy` skips it.

One difference remains: with a table, `dmiedit` uses the SMI number at `+0x40`,
as `AMIDEWINx64.EXE` does, while the drivers always use `0xD9`.

### Legacy mode

If the firmware grants no buffer, AMIDEWIN has its driver allocate contiguous memory.
`dmiedit` uses a locked 2 MiB hugetlb page and reads its physical address from
`/proc/self/pagemap`. If that address is above 4 GiB, the 64-bit ABI is used
automatically. WSMT-hardened firmware rejects such buffers, which the
simulator's strict mode models. `--buffer secure` forbids this fallback;
`--buffer legacy` goes straight to it.

## 2.4 PnP SMBIOS parameter blocks

All pointers are **physical** addresses pointing back into the same buffer.
`buf` = buffer physical address. AMIDEWIN tries the 32-bit ABI first. If that
call fails or reports zero structures, it uses the 64-bit ABI, whose function
codes `58h`–`5Ah` are all sent with **AL = 53h**. The tool uses the 64-bit ABI
directly when the buffer is above 4 GiB. Selectors: `DmiSelector = storage_base >> 4`;
`BiosSelector = 0`. Both behave exactly as in AMIDEWIN.

**50h GET_INFO (AL=50h)** [`FUN_01025c00`]

| Off | Type | Value | | Result offset | Meaning |
|---|---|---|---|---|---|
| 0x00 | u16 | 0x0050 | | 0x18 | u8 DMI BIOS revision |
| 0x02 | u32 | buf+0x18 | | 0x1C | u16 number of structures |
| 0x06 | u32 | buf+0x1C | | 0x20 | u16 largest structure size |
| 0x0A | u32 | buf+0x20 | | 0x24 | u32 storage base |
| 0x0E | u32 | buf+0x24 | | 0x28 | u16 storage size |
| 0x12 | u32 | buf+0x28 | | | |
| 0x16 | u16 | BiosSelector | | | |

**58h GET_INFO64 (AL=53h)** [`FUN_01025fc0`]: `u16 0x58`, then five `u64`
pointers at `0x02/0x0A/0x12/0x1A/0x22` → `buf+0x2C/0x34/0x3C/0x44/0x4C`, and
`u16 BiosSelector` at `0x2A`. Storage base is a `u64`.

**51h GET_STRUCTURE (AL=51h)** [`FUN_01025d90`]: `u16 0x51` · `u32 buf+0x11`
(handle) · `u32 buf+0x13` (structure out) · `u16 DmiSelector @0x0A` ·
`u16 BiosSelector @0x0C`. Write the handle (`0` = first) at `0x11`. On return
`0x11` holds the **next** handle (`0xFFFF` = end) and the structure is at `0x13`.

**59h GET_STRUCTURE64 (AL=53h)** [`FUN_01026180`]: `u64` pointers at
`0x02 → buf+0x19` and `0x0A → buf+0x1B`, `DmiSelector @0x12`, `BiosSelector @0x14`.

**52h SET_STRUCTURE (AL=52h)** [`FUN_01025ec0`]: `u16 0x52` · `u32 buf+0x0F`
(change packet) · `u32 0` (work buffer) · `u8 Control @0x0A` ·
`u16 DmiSelector @0x0B` · `u16 BiosSelector @0x0D` · change packet (0x1000
bytes) at `0x0F`. **AMIDEWIN always sends Control = 1.**

**5Ah SET_STRUCTURE64 (AL=53h)** [`FUN_010262e0`]: `u64 buf+0x17` · `u64 0` ·
`Control @0x12` · `DmiSelector @0x13` · `BiosSelector @0x15` · packet at `0x17`.

### Change packet (DMI spec "Set Structure" data) [`FUN_010269c0`]

| Off | Type | Meaning |
|---|---|---|
| 0x00 | u8 | command: 0 byte, 1 word, 2 dword, 3 add, 4 delete, **5 string**, 6 block |
| 0x01 | u8 | field offset within the structure |
| 0x02 | u32 | change mask (new = (old & mask) \| value) — AMIDEWIN uses 0 |
| 0x06 | u32 | change value (byte/word/dword commands) |
| 0x0A | u16 | data length: 1/2/4, 16 for UUID block, `strlen+1` for strings |
| 0x0C | … | the structure **as read with 51h** (header + formatted area) |
| 0x10 | … | data: the new NUL-terminated string / 16-byte block (overlays the copy) |

For a **string change**, the field offset points at the byte that holds the
string number (`Type 1 offset 0x05` = product name). The firmware replaces that
string in place.

**Type 11/12 (OEM strings / config options)** have no per-string field.
AMIDEWIN [`FUN_010265a0`] uses a three-step trick, which `dmiedit` copies:

1. Byte change: set offset 4 (*Count*) to N.
2. String change on offset 4, which now refers to string #N.
3. Byte change: restore *Count*.

The string payload at `+0x10` overlays structure byte 4 in the packet copy.
An early `dmiedit` build got this wrong; dmidecode caught it in testing.

### Status codes (AX) [`FUN_01026e40`]

`00` success · `81` UNKNOWN_FUNCTION · `82` FUNC_NOT_SUPPORTED · `83` INVALID_HANDLE ·
`84` BAD_PARAMETER · `85` INVALID_SUBFUNCTION · `86` NO_CHANGE · `87` ADD_STRUCTURE_FAILED ·
`8D` READ_ONLY · `90` LOCK_NOT_SUPPORTED · `91` CURRENTLY_LOCKED · `92` INVALID_LOCK.
If AX still equals the function code (e.g. `0x50`), no handler ran.

## 2.5 What `set` does, step by step

1. Discover the SMI port and the comm table; allocate the buffer; call GET_INFO (32-bit, then 64-bit).
2. Walk every structure with GET_STRUCTURE to find the target (`--instance N` for repeated types).
3. Check the field. Strings must have a non-zero string number; numbers must fit the field width. Warn if another field shares the string.
4. Show old and new values; confirm (`-y` to skip; it refuses on a non-TTY without `-y`).
5. Build the change packet and send SET_STRUCTURE with Control = 1. With
   `--validate`, a Control = 0 pass is sent first. **That pass follows the PnP
   spec but AMIDEWIN never sends it, so it is unverified on AMI firmware.**
6. Re-read the structure and print what the firmware now reports.
7. Release the comm buffer. The OS-visible table updates after a reboot.

`--dry-run` stops after step 4 and sends no SET SMI. `--dry-run --validate`
sends only the Control = 0 SMI.

## 2.6 Source layout

| File | Purpose |
|---|---|
| `src/pnp.c/.h` | Protocol layer: discovery, secure buffer, 50h–5Ah, change packets. Offsets are annotated with the AMIDEWIN function they came from. |
| `src/hw.c` | Hardware backend: `/dev/mem`, `ioperm` + SMI inline asm, `/sys/firmware/acpi/tables`, hugepage legacy buffer. |
| `src/sim.c/.h` | Firmware emulator: fake physical memory, ACPI FACP/UEFI tables, SMM-side handling of the protocol, SMBIOS store, strict buffer validation. |
| `src/smbios.c/.h` | SMBIOS parsing, dmidecode-compatible dump read/write. |
| `src/main.c` | CLI and field table. |
| `board-check.sh` | Read-only check of a real board, and before/after comparison. |
| `tests/run_tests.sh` | End-to-end tests. |

## 2.7 Testing

`make check` builds a normal binary and an ASan+UBSan binary, then runs
`tests/run_tests.sh` against each. The tests drive the **real CLI and the real
protocol code** against `src/sim.c`, which lives behind the same `backend`
interface as the hardware path. Coverage:

- **Independent verification.** After each write, the simulator's table is
  exported and parsed by **`dmidecode --from-dump`**: product name, serial,
  UUID, chassis type/OEM dword/SKU, board product, OEM strings. The tests also
  check that untouched fields stay unchanged.
- **Wire-format golden bytes.** The `-vv` hex dumps are checked against byte
  sequences transcribed from the decompilation: 50h/51h/52h block layouts,
  pointer targets, selector, Control byte, and the change-packet header and
  payload. 5Ah is checked via AL = 53h.
- **Interface variants.** Secure v2, secure v1 (header returned in ESI),
  register-only request without a table (granted, granted on the second attempt,
  unanswered, and three kinds of bogus answer),
  legacy buffer below and above 4 GiB, 32-bit ABI missing (fallback to 64-bit),
  64-bit ABI missing, a custom buffer-management SW SMI, a non-default SMI port
  from FACP, a wrong port, and firmware with no DMI handler.
- **Safety.** Dry run sends no write SMI. A non-TTY without `-y` refuses.
  Oversized strings are rejected; long strings get a warning. Read-only
  structures return `ERR_DMI_READ_ONLY` and leave the table unchanged. Fields
  with string number 0 are refused. Shared strings produce a warning.
  WSMT-style firmware rejects an OS buffer.
- **Hardware backend without root.** ACPI files are parsed through `hw.c`,
  including Linux's `UEFI1` naming. SMI commands refuse to run without root.
  The compiled `hw_smi` stub is disassembled to confirm `out %al,(%dx)`.
- **Round trip.** The table is dumped via SMI, read back by `info` and
  `dmidecode`, and used to seed a new simulator.

### What the tests do *not* prove

The simulator was written from the same understanding of the protocol as the
client. The tests prove the tool is **internally consistent**, **matches the
decompiled AMIDEWIN byte layouts**, and **produces correct SMBIOS data**. They
**cannot prove how AMI's SMM code behaves**. In particular, these are not yet
verified on real hardware:

- the actual SMI handling on the AI300 BIOS, including whether it answers the
  register-only `0xD9` request;
- the Control = 0 validate pass (hence it's opt-in);
- how firmware treats strings shared between fields;
- string length limits;
- whether the read-back shows the new value before reboot.

The [first-run procedure](#first-run-on-a-new-board-do-this-once) is designed to
establish these one step at a time, starting with read-only calls.

## 2.8 Simulator, for development

```bash
./dmiedit sim-init s.sim                       # synthetic AMI-like table, secure v2
./dmiedit --from real.bin sim-init s.sim       # seed from a real dump (dmiedit dump / dmidecode --dump-bin)
./dmiedit sim-init s.sim --sec-version 0 --reg-alloc 1   # no table, register request granted (0-5: see sim.h)
./dmiedit sim-init s.sim --sec-version 0 --legacy-high --no-pnp32 --no-strict \
                         --sim-port 0xB0 --swsmi 0xE0 --lock-type 1
./dmiedit --sim s.sim -vv set SP "X"           # everything works with --sim instead of hardware
./dmiedit sim-dump s.sim out.bin && dmidecode --from-dump out.bin
./dmiedit sim-acpi s.sim acpi/ && ./dmiedit --acpi-dir acpi/ probe
```

To reproduce the board under test exactly: on the target, run `sudo dmiedit dump
board.bin`, then `dmiedit --from board.bin sim-init board.sim`.

## 2.9 Platform requirements

- x86-64; root (`CAP_SYS_RAWIO` for `ioperm` and `/dev/mem`).
- Kernel lockdown must be off. Lockdown blocks `ioperm` and `/dev/mem`, and is
  usually on when Secure Boot is enabled.
- `/dev/mem` must allow mapping the firmware buffer. `CONFIG_STRICT_DEVMEM`
  permits reserved, non-RAM ranges, which is where the secure buffer lives.
  `CONFIG_IO_STRICT_DEVMEM` may need `iomem=relaxed`.
- Legacy mode only: hugetlb pages available, plus permission to read PFNs from
  `/proc/self/pagemap`.
