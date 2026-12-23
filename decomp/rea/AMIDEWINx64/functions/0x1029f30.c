// rea decompile_all
// name: FUN_01029f30
// address: 0x1029f30
// body: available
// range: 0x1029f30-0x1029fd5 inclusive
// range: 0x1029fd8-0x1029fde inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_01029f30(undefined4 param_1,byte param_2,undefined4 *param_3,undefined4 param_4)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  DWORD local_18;
  DWORD local_14;
  
  local_24 = (uint)param_2;
  if (DAT_01061679 == '\0') {
    local_14 = 5;
  }
  else {
    local_14 = 0xfa002eec;
  }
  local_28 = param_1;
  local_20 = param_4;
  BVar1 = DeviceIoControl(DAT_01061680,local_14,&local_28,0x10,&local_28,0x10,&local_18,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    uVar2 = CONCAT44(extraout_var,BVar1) & 0xffffffffffffff00;
  }
  else {
    *param_3 = local_1c;
    uVar2 = CONCAT71((uint7)(uint3)((uint)local_1c >> 8),1);
  }
  return uVar2;
}

