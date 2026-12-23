# SOP: change the SKU to CS-9080004-NA

Changes the system SKU (part number) on an AI300 from Linux. Needs one reboot.

## Before you start

- Secure Boot is **off** in BIOS setup.
- The `dmiedit-linux` folder is in your home directory on the unit.
- `dmidecode` is installed.

## 1. Build (once per copy of the folder)

```bash
cd ~/dmiedit-linux
make
```

Needs `gcc` and `make`. If it says `Nothing to be done` or `up to date`, that's fine.
Skip this step if the folder already has a working `dmiedit` (`./dmiedit --version` prints a version).

## 2. Check the current SKU

```bash
sudo ./dmiedit get SK
```

Expect the old part number, for example `"CS-9080002-NA"`.
**Stop if** it shows an error or `(no string)`. If it already shows `CS-9080004-NA`, go to step 4.

## 3. Change it

```bash
sudo ./dmiedit set SK "CS-9080004-NA"
```

Check the `old:` and `new:` lines, then type `y` and press Enter.

Expect: `written. firmware now reports: "CS-9080004-NA"`

**Stop if** you see `firmware rejected change` or a `shares string` warning (answer `N`).

## 4. Reboot

```bash
sudo reboot
```

## 5. Verify

```bash
sudo dmidecode -s system-sku-number
```

| Result | Meaning |
|---|---|
| `CS-9080004-NA` | **PASS.** Done. |
| Anything else | **FAIL.** Don't write again. Set the unit aside and report it. |

Turn Secure Boot back on now if the unit ships with it on.

---

## Quick version

```bash
cd ~/dmiedit-linux
sudo ./dmiedit get SK                       # old SKU
sudo ./dmiedit set SK "CS-9080004-NA"       # type y
sudo reboot
sudo dmidecode -s system-sku-number         # must print CS-9080004-NA
```

To undo, run the same steps with the old part number.

## If it doesn't work

| Message | Fix |
|---|---|
| `must run as root` | Put `sudo` in front. |
| `Operation not permitted` | Secure Boot is probably on. Turn it off and retry. |
| `make: command not found`, or no `gcc` | Ubuntu/Debian: `sudo apt install build-essential` |
| `dmidecode: command not found` | Ubuntu/Debian: `sudo apt install dmidecode` |
| Anything else | Stop. See Troubleshooting in `README.md`. |

A BIOS update or "load defaults" might reset the SKU (not tested yet). Repeat step 5 after either one.
