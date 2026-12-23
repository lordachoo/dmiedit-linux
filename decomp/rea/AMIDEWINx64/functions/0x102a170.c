// rea decompile_all
// name: FUN_0102a170
// address: 0x102a170
// body: available
// range: 0x102a170-0x102a262 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_0102a170(ushort param_1,undefined1 param_2,undefined1 *param_3)

{
  BOOL BVar1;
  longlong lVar2;
  uint local_38;
  undefined1 local_34;
  undefined2 local_30;
  undefined1 local_2e [30];
  DWORD local_10;
  DWORD local_c;
  
  local_c = 0xfa002f1c;
  local_38 = (uint)param_1;
  local_30 = 0;
  local_34 = param_2;
  FUN_01030120(local_2e,param_3,0x1c);
  BVar1 = DeviceIoControl(DAT_01061680,local_c,&local_38,0x26,&local_38,0x26,&local_10,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    lVar2 = FUN_010285c0(0x10455c0);
    FUN_01031680(2,0x1045588,lVar2,0x128);
    local_30 = 0;
  }
  else {
    FUN_01030120(param_3,local_2e,0x1c);
  }
  return local_30;
}

