// rea decompile_all
// name: FUN_010307d0
// address: 0x10307d0
// body: available
// range: 0x10307d0-0x1030864 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010307d0(uint param_1,longlong param_2,uint param_3)

{
  ulonglong uVar1;
  uint local_res8;
  uint local_res18;
  uint local_18;
  
  for (local_18 = 0; uVar1 = (ulonglong)param_3, local_res8 = param_1, local_res18 = param_3,
      local_18 < param_3; local_18 = local_18 + 1) {
    *(undefined1 *)(param_2 + (ulonglong)local_18) = 0x30;
  }
  while (local_res18 != 0) {
    local_res18 = local_res18 - 1;
    *(char *)(param_2 + (ulonglong)local_res18) =
         *(char *)(param_2 + (ulonglong)local_res18) + (char)((ulonglong)local_res8 % 10);
    uVar1 = (ulonglong)local_res8 / 10;
    local_res8 = (uint)uVar1;
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}

