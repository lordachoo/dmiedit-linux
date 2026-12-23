// rea decompile_all
// name: FUN_01027130
// address: 0x1027130
// body: available
// range: 0x1027130-0x10271d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_01027130(ushort param_1,longlong param_2)

{
  longlong lVar1;
  ushort local_18;
  ushort local_14;
  
  lVar1 = param_2 + (ulonglong)*(byte *)(param_2 + 1);
  local_14 = 0;
  local_18 = 0;
  while( true ) {
    if ((int)(param_1 - 1) <= (int)(uint)local_18) {
      return lVar1 + (ulonglong)local_14;
    }
    for (; *(char *)(lVar1 + (ulonglong)local_14) != '\0'; local_14 = local_14 + 1) {
    }
    local_14 = local_14 + 1;
    if (*(char *)(lVar1 + (ulonglong)local_14) == '\0') break;
    local_18 = local_18 + 1;
  }
  return 0;
}

