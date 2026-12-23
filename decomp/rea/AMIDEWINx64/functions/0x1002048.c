// rea decompile_all
// name: FUN_01002048
// address: 0x1002048
// body: available
// range: 0x1002048-0x1002302 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01002048(void)

{
  uint *puVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  HANDLE hFile;
  UINT UVar6;
  longlong lVar7;
  uint uVar8;
  longlong *plVar9;
  int iVar10;
  byte *pbVar11;
  UINT *pUVar12;
  _STARTUPINFOW local_88;
  
  GetStartupInfoW(&local_88);
  puVar4 = FUN_01003674(0x20,0x38);
  if (puVar4 == (undefined8 *)0x0) {
LAB_0100208a:
    uVar5 = 0xffffffff;
  }
  else {
    DAT_01068470 = 0x20;
    DAT_01068480 = puVar4;
    if (puVar4 < puVar4 + 0xe0) {
      do {
        *puVar4 = 0xffffffffffffffff;
        *(undefined1 *)(puVar4 + 1) = 0;
        *(undefined1 *)((longlong)puVar4 + 9) = 10;
        *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
        *(undefined1 *)((longlong)puVar4 + 10) = 10;
        *(undefined1 *)((longlong)puVar4 + 0xb) = 10;
        puVar4 = puVar4 + 7;
      } while (puVar4 < DAT_01068480 + 0xe0);
    }
    if ((local_88.cbReserved2 != 0) && ((UINT *)local_88.lpReserved2 != (UINT *)0x0)) {
      pUVar12 = (UINT *)((longlong)local_88.lpReserved2 + 4);
      pbVar11 = (byte *)((longlong)(int)*(UINT *)local_88.lpReserved2 + (longlong)pUVar12);
      UVar6 = 0x800;
      if ((int)*(UINT *)local_88.lpReserved2 < 0x800) {
        UVar6 = *(UINT *)local_88.lpReserved2;
      }
      if ((int)DAT_01068470 < (int)UVar6) {
        plVar9 = &DAT_01068488;
        do {
          puVar4 = FUN_01003674(0x20,0x38);
          if (puVar4 == (undefined8 *)0x0) {
            UVar6 = DAT_01068470;
            break;
          }
          *plVar9 = (longlong)puVar4;
          DAT_01068470 = DAT_01068470 + 0x20;
          if (puVar4 < puVar4 + 0xe0) {
            do {
              *puVar4 = 0xffffffffffffffff;
              *(undefined1 *)(puVar4 + 1) = 0;
              *(undefined1 *)((longlong)puVar4 + 9) = 10;
              *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
              *(undefined1 *)((longlong)puVar4 + 10) = 10;
              *(undefined1 *)((longlong)puVar4 + 0xb) = 10;
              puVar4 = puVar4 + 7;
            } while (puVar4 < (undefined8 *)(*plVar9 + 0x700));
          }
          plVar9 = plVar9 + 1;
        } while ((int)DAT_01068470 < (int)UVar6);
      }
      uVar8 = 0;
      if (0 < (int)UVar6) {
        do {
          if ((((*(longlong *)pbVar11 != -1) && (*(longlong *)pbVar11 != -2)) &&
              ((*pUVar12 & 1) != 0)) &&
             (((*pUVar12 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar11), DVar2 != 0)))) {
            puVar4 = (undefined8 *)
                     ((ulonglong)(uVar8 & 0x1f) * 0x38 +
                     (longlong)(&DAT_01068480)[(longlong)(int)uVar8 >> 5]);
            *puVar4 = *(undefined8 *)pbVar11;
            *(byte *)(puVar4 + 1) = (byte)*pUVar12;
            BVar3 = InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(puVar4 + 2),4000);
            if (BVar3 == 0) goto LAB_0100208a;
            *(uint *)((longlong)puVar4 + 0xc) = *(uint *)((longlong)puVar4 + 0xc) | 4;
          }
          uVar8 = uVar8 + 1;
          pUVar12 = (UINT *)((longlong)pUVar12 + 1);
          pbVar11 = pbVar11 + 8;
        } while ((int)uVar8 < (int)UVar6);
      }
    }
    iVar10 = 0;
    lVar7 = 0;
    do {
      puVar4 = DAT_01068480;
      if ((*(longlong *)(lVar7 + (longlong)DAT_01068480) == -1) ||
         (*(longlong *)(lVar7 + (longlong)DAT_01068480) == -2)) {
        *(undefined1 *)(lVar7 + 8 + (longlong)DAT_01068480) = 0x81;
        DVar2 = 0xfffffff5 - (iVar10 != 1);
        if (iVar10 == 0) {
          DVar2 = 0xfffffff6;
        }
        hFile = GetStdHandle(DVar2);
        if (((hFile == (HANDLE)0xffffffffffffffff) || (hFile == (HANDLE)0x0)) ||
           (DVar2 = GetFileType(hFile), DVar2 == 0)) {
          pbVar11 = (byte *)(lVar7 + 8 + (longlong)puVar4);
          *pbVar11 = *pbVar11 | 0x40;
          *(undefined8 *)(lVar7 + (longlong)puVar4) = 0xfffffffffffffffe;
        }
        else {
          *(HANDLE *)(lVar7 + (longlong)puVar4) = hFile;
          if ((DVar2 & 0xff) == 2) {
            pbVar11 = (byte *)(lVar7 + 8 + (longlong)puVar4);
            *pbVar11 = *pbVar11 | 0x40;
          }
          else if ((DVar2 & 0xff) == 3) {
            pbVar11 = (byte *)(lVar7 + 8 + (longlong)puVar4);
            *pbVar11 = *pbVar11 | 8;
          }
          BVar3 = InitializeCriticalSectionAndSpinCount
                            ((LPCRITICAL_SECTION)(lVar7 + 0x10 + (longlong)puVar4),4000);
          if (BVar3 == 0) goto LAB_0100208a;
          puVar1 = (uint *)(lVar7 + 0xc + (longlong)puVar4);
          *puVar1 = *puVar1 | 4;
        }
      }
      else {
        pbVar11 = (byte *)(lVar7 + 8 + (longlong)DAT_01068480);
        *pbVar11 = *pbVar11 | 0x80;
      }
      lVar7 = lVar7 + 0x38;
      iVar10 = iVar10 + 1;
    } while (lVar7 < 0xa8);
    SetHandleCount(DAT_01068470);
    uVar5 = 0;
  }
  return uVar5;
}

