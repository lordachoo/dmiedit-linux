// rea decompile_all
// name: FUN_0102db5c
// address: 0x102db5c
// body: available
// range: 0x102db5c-0x102dbb4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0102db5c(undefined2 param_1)

{
  BOOL BVar1;
  undefined4 extraout_var;
  undefined2 local_res8 [4];
  DWORD local_res10 [6];
  
  local_res8[0] = param_1;
  if (DAT_0105dfd0 == (HANDLE)0xfffffffffffffffe) {
    __initconout();
  }
  if (DAT_0105dfd0 != (HANDLE)0xffffffffffffffff) {
    BVar1 = WriteConsoleW(DAT_0105dfd0,local_res8,1,local_res10,(LPVOID)0x0);
    if (BVar1 != 0) {
      return CONCAT62((int6)(CONCAT44(extraout_var,BVar1) >> 0x10),local_res8[0]);
    }
  }
  return 0xffff;
}

