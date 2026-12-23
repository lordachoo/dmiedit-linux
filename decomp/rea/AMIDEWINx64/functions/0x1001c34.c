// rea decompile_all
// name: FUN_01001c34
// address: 0x1001c34
// body: available
// range: 0x1001c34-0x1001e54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01001c34(byte *param_1,undefined8 *param_2,byte *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  
  iVar1 = *param_4;
  iVar2 = *param_5;
  *param_5 = 0;
  *param_4 = 1;
  if ((param_2 != (undefined8 *)0x0) && (0 < iVar1)) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  bVar4 = false;
  do {
    if (*param_1 == 0x22) {
      bVar4 = !bVar4;
      bVar8 = 0x22;
      pbVar7 = param_1 + 1;
    }
    else {
      *param_5 = *param_5 + 1;
      if ((param_3 != (byte *)0x0) && (*param_5 <= iVar2)) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar8 = *param_1;
      pbVar7 = param_1 + 1;
      iVar5 = _ismbblead((uint)bVar8);
      if (iVar5 != 0) {
        *param_5 = *param_5 + 1;
        if ((param_3 != (byte *)0x0) && (*param_5 <= iVar2)) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar8 == 0) {
        pbVar7 = pbVar7 + -1;
        goto LAB_01001d14;
      }
    }
    param_1 = pbVar7;
  } while ((bVar4) || ((bVar8 != 0x20 && (bVar8 != 9))));
  if (param_3 != (byte *)0x0) {
    param_3[-1] = 0;
  }
LAB_01001d14:
  bVar4 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    *param_4 = *param_4 + 1;
    if ((param_2 != (undefined8 *)0x0) && (*param_4 <= iVar1)) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar7 == 0x5c; pbVar7 = pbVar7 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar6 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar4;
        }
        uVar6 = uVar6 >> 1;
      }
      while (uVar6 != 0) {
        *param_5 = *param_5 + 1;
        uVar6 = uVar6 - 1;
        if ((param_3 != (byte *)0x0) && (*param_5 <= iVar2)) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
      }
      bVar8 = *pbVar7;
      if ((bVar8 == 0) || ((!bVar4 && ((bVar8 == 0x20 || (bVar8 == 9)))))) break;
      if (bVar3) {
        *param_5 = *param_5 + 1;
        iVar5 = _ismbblead((int)(char)*pbVar7);
        if (param_3 == (byte *)0x0) {
          if (iVar5 != 0) {
            pbVar7 = pbVar7 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if (iVar5 != 0) {
            bVar8 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *param_3 = bVar8;
            param_3 = param_3 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
      }
      pbVar7 = pbVar7 + 1;
    }
    *param_5 = *param_5 + 1;
    if ((param_3 != (byte *)0x0) && (*param_5 <= iVar2)) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
  }
  *param_4 = *param_4 + 1;
  if ((param_2 != (undefined8 *)0x0) && (*param_4 <= iVar1)) {
    *param_2 = 0;
  }
  return;
}

