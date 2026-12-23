// rea decompile_all
// name: FUN_0102a470
// address: 0x102a470
// body: available
// range: 0x102a470-0x102a519 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_0102a470(LPVOID param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 extraout_var;
  uint7 uVar3;
  DWORD local_18;
  BOOL local_14;
  undefined4 local_10;
  
  local_10 = 0xfa002f34;
  local_14 = DeviceIoControl(DAT_01061680,0xfa002f34,param_1,0x3e,param_1,0x3e,&local_18,
                             (LPOVERLAPPED)0x0);
  lVar2 = FUN_010285c0(0x10455c0);
  uVar1 = FUN_01031680(2,0x1045620,lVar2,0x16d);
  uVar3 = (uint7)(CONCAT44(extraout_var,uVar1) >> 8);
  if (local_14 == 0) {
    lVar2 = (ulonglong)uVar3 << 8;
  }
  else {
    lVar2 = CONCAT71(uVar3,1);
  }
  return lVar2;
}

