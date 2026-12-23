// rea decompile_all
// name: FUN_0102d638
// address: 0x102d638
// body: available
// range: 0x102d638-0x102d789 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_0102d638(wchar_t *param_1,ulonglong param_2,ulonglong param_3,FILE *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  size_t _Size;
  
  uVar7 = param_2 * param_3;
  if (uVar7 == 0) {
    param_3 = 0;
  }
  else {
    uVar6 = uVar7;
    if ((param_4->_flag & 0x10cU) == 0) {
      uVar8 = 0x1000;
    }
    else {
      uVar8 = param_4->_bufsiz;
    }
    do {
      uVar2 = param_4->_flag & 0x108;
      uVar5 = (uint)uVar6;
      if (uVar2 == 0) {
LAB_0102d6d0:
        if (uVar8 <= uVar6) {
          if ((uVar2 != 0) && (iVar3 = _flush(param_4), iVar3 != 0)) goto LAB_0102d72c;
          if (uVar8 != 0) {
            uVar5 = uVar5 - (int)(uVar6 % (ulonglong)uVar8);
          }
          uVar2 = _fileno(param_4);
          uVar2 = FUN_0102c394(uVar2,param_1,uVar5);
          if (uVar2 != 0xffffffff) {
            uVar1 = uVar2;
            if (uVar5 < uVar2) {
              uVar1 = uVar5;
            }
            uVar6 = uVar6 - uVar1;
            param_1 = (wchar_t *)((longlong)param_1 + (ulonglong)uVar1);
            if (uVar5 <= uVar2) goto LAB_0102d77a;
          }
LAB_0102d728:
          param_4->_flag = param_4->_flag | 0x20;
LAB_0102d72c:
          return (uVar7 - uVar6) / param_2;
        }
        uVar4 = FUN_0102c6c4((int)(char)*param_1,param_4);
        if ((int)uVar4 == -1) goto LAB_0102d72c;
        param_1 = (wchar_t *)((longlong)param_1 + 1);
        uVar6 = uVar6 - 1;
        uVar8 = 1;
        if (0 < param_4->_bufsiz) {
          uVar8 = param_4->_bufsiz;
        }
      }
      else {
        uVar1 = param_4->_cnt;
        _Size = (size_t)uVar1;
        if (uVar1 == 0) goto LAB_0102d6d0;
        if ((int)uVar1 < 0) goto LAB_0102d728;
        if (uVar6 < _Size) {
          _Size = uVar6 & 0xffffffff;
        }
        memcpy(param_4->_ptr,param_1,_Size);
        param_4->_cnt = param_4->_cnt - (int)_Size;
        param_4->_ptr = param_4->_ptr + _Size;
        uVar6 = uVar6 - _Size;
        param_1 = (wchar_t *)((longlong)param_1 + _Size);
      }
LAB_0102d77a:
    } while (uVar6 != 0);
  }
  return param_3;
}

