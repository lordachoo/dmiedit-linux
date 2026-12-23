// rea decompile_all
// name: FUN_01029df0
// address: 0x1029df0
// body: available
// range: 0x1029df0-0x1029e65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_01029df0(LPVOID param_1)

{
  BOOL BVar1;
  undefined4 extraout_var;
  uint7 uVar3;
  longlong lVar2;
  DWORD local_18;
  DWORD local_14;
  
  if (DAT_01061679 == '\0') {
    local_14 = 4;
  }
  else {
    local_14 = 0xfa002f24;
  }
  BVar1 = DeviceIoControl(DAT_01061680,local_14,param_1,8,param_1,8,&local_18,(LPOVERLAPPED)0x0);
  uVar3 = (uint7)(CONCAT44(extraout_var,BVar1) >> 8);
  if (BVar1 == 0) {
    lVar2 = (ulonglong)uVar3 << 8;
  }
  else {
    lVar2 = CONCAT71(uVar3,1);
  }
  return lVar2;
}

