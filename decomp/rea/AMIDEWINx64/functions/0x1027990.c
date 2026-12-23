// rea decompile_all
// name: FUN_01027990
// address: 0x1027990
// body: available
// range: 0x1027990-0x10279eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_01027990(uint param_1,ulonglong *param_2,longlong *param_3)

{
  char cVar1;
  undefined8 uVar2;
  uint7 uVar4;
  longlong lVar3;
  
  cVar1 = FUN_01031cd0();
  if (cVar1 == '\0') {
    lVar3 = FUN_01027940(param_1,param_2,param_3);
  }
  else {
    uVar2 = FUN_01031f50(param_1,param_2,param_3);
    uVar4 = (uint7)((ulonglong)uVar2 >> 8);
    if ((int)uVar2 == 0) {
      lVar3 = CONCAT71(uVar4,1);
    }
    else {
      lVar3 = (ulonglong)uVar4 << 8;
    }
  }
  return lVar3;
}

