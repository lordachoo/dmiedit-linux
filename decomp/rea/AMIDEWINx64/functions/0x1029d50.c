// rea decompile_all
// name: FUN_01029d50
// address: 0x1029d50
// body: available
// range: 0x1029d50-0x1029de5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01029d50(undefined4 param_1,undefined4 *param_2)

{
  BOOL BVar1;
  DWORD local_38 [2];
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  DWORD local_10;
  
  if (DAT_01061679 == '\0') {
    local_10 = 3;
  }
  else {
    local_10 = 0xfa002f20;
  }
  local_30 = param_1;
  BVar1 = DeviceIoControl(DAT_01061680,local_10,&local_30,0x20,&local_30,0x20,local_38,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    local_2c = 0;
  }
  else {
    *param_2 = local_24;
  }
  return local_2c;
}

