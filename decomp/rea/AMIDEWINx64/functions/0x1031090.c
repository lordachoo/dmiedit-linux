// rea decompile_all
// name: FUN_01031090
// address: 0x1031090
// body: available
// range: 0x1031090-0x10311b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01031090(LPCSTR param_1,longlong *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  FILE *pFVar4;
  undefined8 uVar5;
  
  lVar3 = FUN_01030f90(param_1,param_3,(uint *)0x0);
  if (lVar3 == 0) {
    pFVar4 = (FILE *)FUN_01030c40(param_1,0);
    if (pFVar4 == (FILE *)0x0) {
      uVar5 = 0x30;
    }
    else {
      uVar1 = FUN_01030b40(pFVar4);
      lVar3 = FUN_01027a00(uVar1 + 1);
      *param_2 = lVar3;
      if (*param_2 == 0) {
        FUN_01030d40(pFVar4);
        uVar5 = 0x22;
      }
      else {
        uVar2 = FUN_01030ba0(pFVar4,0,uVar1,(LPWSTR)*param_2);
        if (uVar2 == uVar1) {
          FUN_010311c0(param_1,*param_2,uVar1);
          *param_3 = uVar1;
          FUN_01030d40(pFVar4);
          uVar5 = 0;
        }
        else {
          FUN_01030d40(pFVar4);
          FUN_01027ab0((void *)*param_2);
          uVar5 = 0x31;
        }
      }
    }
  }
  else {
    *param_2 = *(longlong *)(lVar3 + 8);
    uVar5 = 0;
  }
  return uVar5;
}

