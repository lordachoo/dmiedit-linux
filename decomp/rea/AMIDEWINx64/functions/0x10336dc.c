// rea decompile_all
// name: FUN_010336dc
// address: 0x10336dc
// body: available
// range: 0x10336dc-0x10338a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_010336dc(LPWSTR param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                      FILE *param_5)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong _DstSize;
  uint local_res8;
  LPWSTR local_res10;
  
  if ((param_3 == 0) || (param_4 == 0)) {
LAB_01033879:
    param_4 = 0;
  }
  else {
    uVar5 = param_3 * param_4;
    if ((param_5->_flag & 0x10cU) == 0) {
      uVar4 = 0x1000;
    }
    else {
      uVar4 = (ulonglong)(uint)param_5->_bufsiz;
    }
    local_res8 = (uint)uVar4;
    uVar6 = uVar5;
    _DstSize = param_2;
    local_res10 = param_1;
    if (uVar5 != 0) {
      do {
        if ((param_5->_flag & 0x10cU) == 0) {
LAB_010337b1:
          if (uVar6 < uVar4) {
            iVar2 = _filbuf(param_5);
            if (iVar2 == -1) goto LAB_01033897;
            if (_DstSize != 0) {
              *(char *)local_res10 = (char)iVar2;
              local_res8 = param_5->_bufsiz;
              uVar6 = uVar6 - 1;
              local_res10 = (LPWSTR)((longlong)local_res10 + 1);
              _DstSize = _DstSize - 1;
              goto LAB_0103382e;
            }
          }
          else {
            uVar7 = uVar6 & 0xffffffff;
            if ((int)uVar4 != 0) {
              uVar7 = (ulonglong)((uint)uVar6 - (int)(uVar6 % uVar4));
            }
            if (uVar7 <= _DstSize) {
              uVar1 = _fileno(param_5);
              uVar1 = FUN_010347c4(uVar1,local_res10,(uint)uVar7);
              if (uVar1 == 0) {
                param_5->_flag = param_5->_flag | 0x10;
                goto LAB_01033897;
              }
              if (uVar1 != 0xffffffff) {
                uVar4 = (ulonglong)uVar1;
                goto LAB_0103379d;
              }
              goto LAB_01033893;
            }
          }
LAB_01033846:
          if (param_2 != 0xffffffffffffffff) {
            FUN_01004ab0((ulonglong *)param_1,0,param_2);
          }
          puVar3 = __doserrno();
          *puVar3 = 0x22;
          FUN_01002b00();
          goto LAB_01033879;
        }
        uVar1 = param_5->_cnt;
        if (uVar1 == 0) goto LAB_010337b1;
        if ((int)uVar1 < 0) {
LAB_01033893:
          param_5->_flag = param_5->_flag | 0x20;
LAB_01033897:
          return (uVar5 - uVar6) / param_3;
        }
        if (uVar6 < (ulonglong)(longlong)(int)uVar1) {
          uVar1 = (uint)uVar6;
        }
        if (_DstSize < uVar1) goto LAB_01033846;
        memcpy_s(local_res10,_DstSize,param_5->_ptr,(ulonglong)uVar1);
        param_5->_cnt = param_5->_cnt - uVar1;
        uVar4 = (ulonglong)uVar1;
        param_5->_ptr = param_5->_ptr + uVar4;
LAB_0103379d:
        uVar6 = uVar6 - uVar4;
        local_res10 = (LPWSTR)((longlong)local_res10 + uVar4);
        _DstSize = _DstSize - uVar4;
LAB_0103382e:
        uVar4 = (ulonglong)local_res8;
      } while (uVar6 != 0);
    }
  }
  return param_4;
}

