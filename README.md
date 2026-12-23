# DMI / SMBIOS editing on AMI Aptio boards, from Linux

AMI's `AMIDEWIN` changes a PC's DMI strings (product name, SKU, serial number
and so on), but only from Windows. This project works out how it talks to the
BIOS and provides `dmiedit`, a Linux tool that does the same job without a
kernel module.

**Status (2026-12-23):** works on one real AI300 board. A new system SKU and an
OEM string survived a reboot and nothing else changed. Not tested yet: AC power
loss, BIOS update, "load defaults", other boards.

## Where to start

| I want to... | Go to |
|---|---|
| Change the SKU on an AI300 | [`dmiedit-linux/SOP-CHANGE-SKU.md`](dmiedit-linux/SOP-CHANGE-SKU.md) |
| Change any other field, or use a new board | [`dmiedit-linux/README.md`](dmiedit-linux/README.md), Part 1 |
| Understand the firmware protocol | [`dmiedit-linux/README.md`](dmiedit-linux/README.md), Part 2 |
| Look something up in AMI's code | [`decomp/`](#decomp-decompiled-reference) |

## Layout

```
DMI/             AMI's original Windows tool and drivers (input)
decomp/          Ghidra decompiles of those files (reference)
dmiedit-linux/   the Linux tool, its tests and docs (output)
```

### `DMI/`: AMI's original files

The unmodified Windows package, AMI DMIEdit 5.27. Nothing here runs on Linux
and `dmiedit` doesn't need it. It is kept as the source for the decompiles.

| File | What it is |
|---|---|
| `AMIDEWINx64.EXE` | The command-line DMI editor |
| `amigendrv64.sys` | Its driver on Windows 8 and later |
| `amifldrv64.sys` | Its driver on older Windows |
| `amigendrv32.sys`, `amifldrv32.sys` | 32-bit drivers, not analyzed |

### `decomp/`: decompiled reference

C-like pseudocode from Ghidra 12.2. It is for reading only: it isn't AMI's
source and it won't compile. Function names such as `FUN_01025c00` are
generated from addresses. Comments in `dmiedit-linux/src/pnp.c` use the same
names, so you can search for them here.

| Path | Contents |
|---|---|
| `AMIDEWINx64.c`, `amifldrv64.c` | First pass, one big file each. Easiest to search. |
| `rea/AMIDEWINx64/` | Second pass, 823 functions |
| `rea/amifldrv64/` | Second pass, 30 functions |
| `rea/amigendrv64/` | 54 functions. The best reference for how the firmware buffer is requested and released. |

Each `rea/` folder has one file per function in `functions/`, named by address,
plus an index and a journal from the export. The two passes agree except for 3
functions in `AMIDEWINx64`, which differ only in how constants are shown.

### `dmiedit-linux/`: the tool

| Path | Contents |
|---|---|
| `SOP-CHANGE-SKU.md` | Short procedure for changing the SKU |
| `README.md` | Usage, first run on a new board, troubleshooting, protocol reference |
| `board-check.sh` | Read-only check before a change, and a comparison after it |
| `src/` | C source: command line, protocol, hardware access, firmware simulator |
| `tests/` | Test suite, run against the simulator |
| `Makefile` | `make`, `make static`, `make check` |

```bash
cd dmiedit-linux
make
sudo ./dmiedit get        # read-only: show every field
```

## Keep out of this repo

- **Output from `board-check.sh`** (`board1/`, `board1.tar.gz` and similar). It
  contains a unit's serial numbers and UUID.
- **Anyone who shouldn't have AMI's files.** `DMI/` and `decomp/` are AMI's
  material. Check the license terms before giving others access or making the
  repo public.
