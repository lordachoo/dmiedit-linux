// rea decompile_all
// name: FUN_010039f4
// address: 0x10039f4
// body: available
// range: 0x10039f4-0x1003ac4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong * FUN_010039f4(longlong *param_1,longlong *param_2)

{
  uint *puVar1;
  longlong lVar2;
  PVOID pvVar3;
  pthreadlocinfo ptVar4;
  pthreadmbcinfo ptVar5;
  
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 == (longlong *)0x0) {
    pvVar3 = FUN_010023fc();
    param_1[2] = (longlong)pvVar3;
    if (pvVar3 == (PVOID)0x0) {
      *param_1 = (longlong)PTR_DAT_0104ad30;
      param_1[1] = (longlong)PTR_DAT_0104aab0;
    }
    else {
      *param_1 = *(longlong *)((longlong)pvVar3 + 0xc0);
      param_1[1] = *(longlong *)((longlong)pvVar3 + 0xb8);
      if ((((undefined *)*param_1 != PTR_DAT_0104ad30) &&
          ((*(byte *)((longlong)pvVar3 + 200) & 2) == 0)) && ((DAT_0104ad60 & 1) != 0)) {
        ptVar4 = FUN_01004424();
        *param_1 = (longlong)ptVar4;
      }
      if ((((undefined *)param_1[1] != PTR_DAT_0104aab0) && ((*(byte *)(param_1[2] + 200) & 2) == 0)
          ) && ((DAT_0104ad60 & 1) != 0)) {
        ptVar5 = FUN_01003934();
        param_1[1] = (longlong)ptVar5;
      }
      if ((*(byte *)(param_1[2] + 200) & 2) == 0) {
        puVar1 = (uint *)(param_1[2] + 200);
        *puVar1 = *puVar1 | 2;
        *(undefined1 *)(param_1 + 3) = 1;
      }
    }
  }
  else {
    lVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar2;
  }
  return param_1;
}

