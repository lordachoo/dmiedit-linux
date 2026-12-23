// rea decompile_all
// name: FUN_0102e230
// address: 0x102e230
// body: available
// range: 0x102e230-0x102e450 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0102e230(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  BOOL BVar4;
  undefined8 *puVar5;
  undefined7 extraout_var;
  uint uVar6;
  
  uVar6 = 0xffffffff;
  bVar1 = false;
  iVar3 = _mtinitlocknum(0xb);
  if (iVar3 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    _lock(0xb);
    for (iVar3 = 0; iVar3 < 0x40; iVar3 = iVar3 + 1) {
      puVar5 = (undefined8 *)(&DAT_01068480)[iVar3];
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = FUN_01003674(0x20,0x38);
        if (puVar5 != (undefined8 *)0x0) {
          (&DAT_01068480)[iVar3] = puVar5;
          DAT_01068470 = DAT_01068470 + 0x20;
          for (; puVar5 < (undefined8 *)((&DAT_01068480)[iVar3] + 0x700); puVar5 = puVar5 + 7) {
            *(undefined1 *)(puVar5 + 1) = 0;
            *puVar5 = 0xffffffffffffffff;
            *(undefined1 *)((longlong)puVar5 + 9) = 10;
            *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
            *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
          }
          uVar6 = iVar3 << 5;
          *(undefined1 *)((&DAT_01068480)[(longlong)(int)uVar6 >> 5] + 8) = 1;
          bVar2 = FUN_0102e160(uVar6);
          if ((int)CONCAT71(extraout_var,bVar2) == 0) {
            uVar6 = 0xffffffff;
          }
        }
        break;
      }
      for (; puVar5 < (undefined8 *)((&DAT_01068480)[iVar3] + 0x700); puVar5 = puVar5 + 7) {
        if ((*(byte *)(puVar5 + 1) & 1) == 0) {
          if ((*(byte *)((longlong)puVar5 + 0xc) & 4) == 0) {
            _lock(10);
            if ((*(byte *)((longlong)puVar5 + 0xc) & 4) == 0) {
              BVar4 = InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(puVar5 + 2),4000);
              if (BVar4 == 0) {
                bVar1 = true;
              }
              else {
                *(uint *)((longlong)puVar5 + 0xc) = *(uint *)((longlong)puVar5 + 0xc) | 4;
              }
            }
            FUN_01002918(10);
          }
          if ((bVar1) ||
             (EnterCriticalSection((LPCRITICAL_SECTION)(puVar5 + 2)),
             (*(byte *)(puVar5 + 1) & 1) == 0)) {
            if (!bVar1) {
              *(undefined1 *)(puVar5 + 1) = 1;
              *puVar5 = 0xffffffffffffffff;
              uVar6 = (int)(((longlong)puVar5 - (&DAT_01068480)[iVar3]) / 0x38) + iVar3 * 0x20;
              break;
            }
          }
          else {
            LeaveCriticalSection((LPCRITICAL_SECTION)(puVar5 + 2));
          }
        }
      }
      if (uVar6 != 0xffffffff) break;
    }
    FUN_01002918(0xb);
  }
  return uVar6;
}

