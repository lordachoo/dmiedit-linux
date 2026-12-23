// rea decompile_all
// name: FUN_01006eb0
// address: 0x1006eb0
// body: available
// range: 0x1006eb0-0x1006f35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_01006eb0(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong local_28 [2];
  uint local_18;
  
  local_28[0] = DAT_010670e0;
  local_28[1] = 0;
  local_18 = 0;
  while( true ) {
    if (1 < local_18) {
      return (ulonglong)(uint3)(local_18 >> 8) << 8;
    }
    if ((local_28[local_18] != 0) &&
       (cVar1 = (*(code *)local_28[local_18])(param_1,param_2,param_3,param_4), cVar1 != '\0'))
    break;
    local_18 = local_18 + 1;
  }
  return 1;
}

