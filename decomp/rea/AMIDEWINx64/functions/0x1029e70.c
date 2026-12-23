// rea decompile_all
// name: FUN_01029e70
// address: 0x1029e70
// body: available
// range: 0x1029e70-0x1029f1a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_01029e70(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  DWORD local_38 [2];
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  DWORD local_18;
  
  if (DAT_01061679 == '\0') {
    local_18 = 1;
  }
  else {
    local_18 = 0xfa002f28;
  }
  local_28 = param_2;
  local_24 = param_1;
  BVar1 = DeviceIoControl(DAT_01061680,local_18,local_30,0x18,local_30,0x18,local_38,
                          (LPOVERLAPPED)0x0);
  if ((BVar1 == 0) || (local_38[0] == 0)) {
    uVar2 = CONCAT44(extraout_var,BVar1) & 0xffffffffffffff00;
  }
  else {
    *param_3 = local_20;
    uVar2 = CONCAT71((int7)((ulonglong)local_20 >> 8),1);
  }
  return uVar2;
}

