// rea decompile_all
// name: FUN_0102d848
// address: 0x102d848
// body: available
// range: 0x102d848-0x102d9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0102d848(uint param_1,FILE *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulong *puVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *puVar8;
  
  uVar6 = 0;
  if (param_2 == (FILE *)0x0) {
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    FUN_01002b00();
    return 0xffffffff;
  }
  FUN_0102b0bc(&param_2->_ptr);
  if ((param_2->_flag & 0x40) == 0) {
    iVar2 = _fileno(param_2);
    if ((iVar2 == -1) || (iVar2 = _fileno(param_2), iVar2 == -2)) {
      puVar7 = &DAT_0104a230;
    }
    else {
      iVar2 = _fileno(param_2);
      uVar3 = _fileno(param_2);
      puVar7 = (undefined *)
               ((ulonglong)(uVar3 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar2 >> 5]);
    }
    puVar8 = &DAT_0104a230;
    if ((puVar7[0xc] & 3) == 0) {
      iVar2 = _fileno(param_2);
      if ((iVar2 != -1) && (iVar2 = _fileno(param_2), iVar2 != -2)) {
        iVar2 = _fileno(param_2);
        uVar3 = _fileno(param_2);
        puVar8 = (undefined *)
                 ((ulonglong)(uVar3 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar2 >> 5]);
      }
      if ((puVar8[0xc] & 8) == 0) goto LAB_0102d986;
    }
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    FUN_01002b00();
    uVar6 = 0xffffffff;
  }
LAB_0102d986:
  if (uVar6 == 0) {
    piVar1 = &param_2->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar5 = FUN_0102c6c4(param_1,param_2);
      uVar6 = (uint)uVar5;
    }
    else {
      *param_2->_ptr = (char)param_1;
      uVar6 = param_1 & 0xff;
      param_2->_ptr = param_2->_ptr + 1;
    }
  }
  FUN_0102b134(&param_2->_ptr);
  return uVar6;
}

