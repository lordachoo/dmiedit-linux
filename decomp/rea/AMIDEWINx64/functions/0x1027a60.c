// rea decompile_all
// name: FUN_01027a60
// address: 0x1027a60
// body: available
// range: 0x1027a60-0x1027aa5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01027a60(undefined4 param_1)

{
  char cVar1;
  longlong lVar2;
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  cVar1 = FUN_01031cd0();
  lVar2 = 0;
  if (cVar1 == '\0') {
    FUN_010300c0(local_28,0,0x20);
    local_1c = param_1;
    lVar2 = FUN_01029df0(local_28);
  }
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}

