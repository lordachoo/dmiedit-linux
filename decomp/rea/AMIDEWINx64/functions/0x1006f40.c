// rea decompile_all
// name: FUN_01006f40
// address: 0x1006f40
// body: available
// range: 0x1006f40-0x1006fb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01006f40(void)

{
  undefined *local_38 [5];
  uint local_10;
  
  local_38[0] = PTR_FUN_0104cac8;
  local_38[1] = (undefined *)DAT_01067110;
  local_38[2] = (undefined *)DAT_010670e8;
  local_38[3] = (undefined *)DAT_01061588;
  local_38[4] = (undefined *)0x0;
  for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
    if (local_38[local_10] != (undefined *)0x0) {
      (*(code *)local_38[local_10])();
    }
  }
  return;
}

