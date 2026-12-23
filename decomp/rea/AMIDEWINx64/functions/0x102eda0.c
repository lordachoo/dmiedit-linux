// rea decompile_all
// name: FUN_0102eda0
// address: 0x102eda0
// body: available
// range: 0x102eda0-0x102ee08 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0102eda0(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  uint local_18;
  
  local_18 = param_2 & 0xfffffff0;
  while( true ) {
    if (local_18 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + (ulonglong)local_18) == 0x46415540) break;
    local_18 = local_18 - 0x10;
  }
  uVar1 = FUN_010072a0(0x10616a8,param_1 + (ulonglong)local_18);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}

