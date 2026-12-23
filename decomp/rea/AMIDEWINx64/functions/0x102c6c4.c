// rea decompile_all
// name: FUN_0102c6c4
// address: 0x102c6c4
// body: available
// range: 0x102c6c4-0x102c84c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_0102c6c4(undefined4 param_1,FILE *param_2)

{
  uint _FileHandle;
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  longlong lVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 local_res8 [2];
  
  local_res8[0] = param_1;
  _FileHandle = _fileno(param_2);
  uVar6 = param_2->_flag;
  if ((uVar6 & 0x82) == 0) {
    puVar3 = __doserrno();
    *puVar3 = 9;
  }
  else if ((uVar6 & 0x40) == 0) {
    uVar2 = 0;
    if ((uVar6 & 1) != 0) {
      param_2->_cnt = 0;
      if ((uVar6 & 0x10) == 0) {
        param_2->_flag = uVar6 | 0x20;
        return 0xffffffff;
      }
      param_2->_ptr = param_2->_base;
      param_2->_flag = uVar6 & 0xfffffffe;
    }
    uVar6 = param_2->_flag;
    param_2->_cnt = 0;
    param_2->_flag = uVar6 & 0xffffffef | 2;
    if (((uVar6 & 0x10c) == 0) &&
       (((param_2 != (FILE *)&DAT_0105dc20 && (param_2 != (FILE *)&DAT_0105dc50)) ||
        (iVar1 = _isatty(_FileHandle), iVar1 == 0)))) {
      FUN_0102e558(&param_2->_ptr);
    }
    if ((param_2->_flag & 0x108U) == 0) {
      uVar6 = 1;
      uVar2 = FUN_0102c394(_FileHandle,(wchar_t *)local_res8,1);
    }
    else {
      uVar6 = *(int *)&param_2->_ptr - *(int *)&param_2->_base;
      param_2->_ptr = (char *)((longlong)param_2->_base + 1);
      param_2->_cnt = param_2->_bufsiz + -1;
      if ((int)uVar6 < 1) {
        if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
          puVar5 = &DAT_0104a230;
        }
        else {
          puVar5 = (undefined *)
                   ((ulonglong)(_FileHandle & 0x1f) * 0x38 +
                   (&DAT_01068480)[(longlong)(int)_FileHandle >> 5]);
        }
        if (((puVar5[8] & 0x20) != 0) && (lVar4 = _lseeki64(_FileHandle,0,2), lVar4 == -1))
        goto LAB_0102c6fc;
      }
      else {
        uVar2 = FUN_0102c394(_FileHandle,(wchar_t *)param_2->_base,uVar6);
      }
      *param_2->_base = (byte)local_res8[0];
    }
    if (uVar2 == uVar6) {
      return (ulonglong)(byte)local_res8[0];
    }
  }
  else {
    puVar3 = __doserrno();
    *puVar3 = 0x22;
  }
LAB_0102c6fc:
  param_2->_flag = param_2->_flag | 0x20;
  return 0xffffffff;
}

