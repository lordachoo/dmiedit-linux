// rea decompile_all
// name: FUN_0102b664
// address: 0x102b664
// body: available
// range: 0x102b664-0x102b848 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0102b664(wchar_t *param_1)

{
  wchar_t wVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined *puVar9;
  wchar_t *pwVar10;
  undefined *puVar11;
  
  uVar4 = 0xffffffff;
  if (param_1 == (wchar_t *)0x0) {
    puVar5 = __doserrno();
    *puVar5 = 0x16;
    FUN_01002b00();
    return 0xffffffff;
  }
  if ((DAT_0105dc38 & 0x40) == 0) {
    iVar2 = _fileno((FILE *)&DAT_0105dc20);
    if ((iVar2 == -1) || (iVar2 = _fileno((FILE *)&DAT_0105dc20), iVar2 == -2)) {
      puVar11 = &DAT_0104a230;
    }
    else {
      iVar2 = _fileno((FILE *)&DAT_0105dc20);
      uVar3 = _fileno((FILE *)&DAT_0105dc20);
      puVar11 = (undefined *)
                ((ulonglong)(uVar3 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar2 >> 5]);
    }
    puVar9 = &DAT_0104a230;
    if ((puVar11[0xc] & 3) == 0) {
      iVar2 = _fileno((FILE *)&DAT_0105dc20);
      if ((iVar2 != -1) && (iVar2 = _fileno((FILE *)&DAT_0105dc20), iVar2 != -2)) {
        iVar2 = _fileno((FILE *)&DAT_0105dc20);
        uVar3 = _fileno((FILE *)&DAT_0105dc20);
        puVar9 = (undefined *)
                 ((ulonglong)(uVar3 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar2 >> 5]);
      }
      if ((puVar9[0xc] & 8) == 0) goto LAB_0102b7a7;
    }
    puVar5 = __doserrno();
    *puVar5 = 0x16;
    FUN_01002b00();
    uVar4 = 0xffffffff;
  }
  else {
LAB_0102b7a7:
    FUN_0102b110(1,0x105dc20);
    uVar6 = FUN_0102d530((FILE *)&DAT_0105dc20);
    uVar8 = 0xffffffffffffffff;
    pwVar10 = param_1;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      wVar1 = *pwVar10;
      pwVar10 = (wchar_t *)((longlong)pwVar10 + 1);
    } while ((char)wVar1 != '\0');
    uVar7 = FUN_0102d638(param_1,1,~uVar8 - 1,(FILE *)&DAT_0105dc20);
    if (uVar7 == ~uVar8 - 1) {
      _DAT_0105dc28 = _DAT_0105dc28 + -1;
      if (_DAT_0105dc28 < 0) {
        FUN_0102c6c4(10,(FILE *)&DAT_0105dc20);
      }
      else {
        *DAT_0105dc20 = 10;
        DAT_0105dc20 = DAT_0105dc20 + 1;
      }
      uVar4 = 0;
    }
    _ftbuf((int)uVar6,(FILE *)&DAT_0105dc20);
    FUN_0102b188(1,0x105dc20);
  }
  return uVar4;
}

