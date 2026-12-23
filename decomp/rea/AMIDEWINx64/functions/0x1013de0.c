// rea decompile_all
// name: FUN_01013de0
// address: 0x1013de0
// body: available
// range: 0x1013de0-0x1013f7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01013de0(uint *param_1)

{
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20 [2];
  ushort local_18;
  
  FUN_01013d90((longlong *)local_20);
  FUN_01013c60(local_20[0],10000000,&local_28);
  FUN_01013c60((uint)local_18,10,&local_30);
  if ((local_30 & 0x80000000) == (local_28 & 0x80000000)) {
    if ((local_30 & 0x80000000) != 0) {
      local_2c = local_2c + 1;
    }
    local_24 = local_2c + local_24;
  }
  else {
    local_24 = local_2c + local_24;
    if ((local_30 + local_28 & 0x80000000) == 0) {
      local_24 = local_24 + 1;
    }
  }
  local_28 = local_30 + local_28;
  if ((local_28 & 0x80000000) == 0) {
    if ((local_28 & 0x80000000) == 0) {
      *param_1 = local_28 + 0x13814000;
      param_1[1] = local_24 + 0x1b21dd2;
    }
    else {
      *param_1 = local_28 + 0x13814000;
      param_1[1] = local_24 + 0x1b21dd3;
    }
  }
  else {
    *param_1 = local_28 + 0x13814000;
    param_1[1] = local_24 + 0x1b21dd2;
    if ((*param_1 & 0x80000000) == 0) {
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}

