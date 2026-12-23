// rea decompile_all
// name: FUN_0102a6d0
// address: 0x102a6d0
// body: available
// range: 0x102a6d0-0x102a781 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0102a6d0(SC_HANDLE param_1,LPCSTR param_2,LPCSTR param_3)

{
  BOOL BVar1;
  SC_HANDLE hSCObject;
  undefined8 uVar2;
  undefined4 extraout_var;
  
  hSCObject = CreateServiceA(param_1,param_2,param_2,0xf01ff,1,3,1,param_3,(LPCSTR)0x0,(LPDWORD)0x0,
                             (LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0);
  if (hSCObject == (SC_HANDLE)0x0) {
    uVar2 = 0;
  }
  else {
    BVar1 = CloseServiceHandle(hSCObject);
    uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
  }
  return uVar2;
}

