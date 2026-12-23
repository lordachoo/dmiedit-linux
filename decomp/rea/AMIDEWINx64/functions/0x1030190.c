// rea decompile_all
// name: FUN_01030190
// address: 0x1030190
// body: available
// range: 0x1030190-0x1030206 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01030190(char *param_1,char *param_2,int param_3)

{
  int local_res18;
  char *local_18;
  char *local_10;
  
  local_res18 = param_3;
  local_18 = param_1;
  local_10 = param_2;
  while( true ) {
    if (local_res18 == 0) {
      return CONCAT71((int7)((ulonglong)param_2 >> 8),1);
    }
    if (*local_18 != *local_10) break;
    local_res18 = local_res18 + -1;
    local_10 = local_10 + 1;
    param_2 = local_18 + 1;
    local_18 = param_2;
  }
  return 0;
}

