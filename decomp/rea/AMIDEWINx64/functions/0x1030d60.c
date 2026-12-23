// rea decompile_all
// name: FUN_01030d60
// address: 0x1030d60
// body: available
// range: 0x1030d60-0x1030ef0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_01030d60(char *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_var_01;
  ulonglong uVar3;
  FILE *pFVar4;
  LPWSTR pWVar5;
  uint7 extraout_var;
  uint7 extraout_var_00;
  uint7 uVar6;
  
  uVar1 = FUN_0102ffa0((longlong)param_1);
  uVar2 = FUN_0102ffa0((longlong)param_2);
  if ((uVar1 == 0) || (uVar2 == 0)) {
    uVar3 = CONCAT44(extraout_var_01,uVar2) & 0xffffffffffffff00;
  }
  else {
    if ((uVar1 == uVar2) && (uVar3 = FUN_01030190(param_1,param_2,uVar1), (uVar3 & 0xff) != 0)) {
      return 0;
    }
    pFVar4 = (FILE *)FUN_01030c40(param_2,0);
    if (pFVar4 == (FILE *)0x0) {
      DAT_010670d0 = 0x30;
      uVar3 = 0;
    }
    else {
      uVar1 = FUN_01030b40(pFVar4);
      pWVar5 = (LPWSTR)FUN_01027a00(uVar1);
      if (pWVar5 == (LPWSTR)0x0) {
        uVar3 = FUN_01030d40(pFVar4);
        DAT_010670d0 = 0x22;
        uVar3 = uVar3 & 0xffffffffffffff00;
      }
      else {
        uVar2 = FUN_01030ba0(pFVar4,0,uVar1,pWVar5);
        FUN_01030d40(pFVar4);
        if (uVar2 == uVar1) {
          pFVar4 = (FILE *)FUN_01030c40(param_1,1);
          if (pFVar4 == (FILE *)0x0) {
            FUN_01027ab0(pWVar5);
            DAT_010670d0 = 0x30;
            uVar3 = (ulonglong)extraout_var_00 << 8;
          }
          else {
            uVar2 = FUN_01030bf0(pFVar4,0,uVar1,pWVar5);
            FUN_01030d40(pFVar4);
            FUN_01027ab0(pWVar5);
            uVar6 = (uint7)(uint3)(uVar1 >> 8);
            if (uVar2 == uVar1) {
              uVar3 = CONCAT71(uVar6,1);
            }
            else {
              uVar3 = (ulonglong)uVar6 << 8;
            }
          }
        }
        else {
          FUN_01027ab0(pWVar5);
          DAT_010670d0 = 0x31;
          uVar3 = (ulonglong)extraout_var << 8;
        }
      }
    }
  }
  return uVar3;
}

