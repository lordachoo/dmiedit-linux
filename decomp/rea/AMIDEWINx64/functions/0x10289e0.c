// rea decompile_all
// name: FUN_010289e0
// address: 0x10289e0
// body: available
// range: 0x10289e0-0x1028a50 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_010289e0(LPCVOID param_1)

{
  BOOL BVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  DWORD local_18;
  undefined1 local_13;
  
  local_18 = 0;
  if (param_1 == (LPCVOID)0x0) {
    uVar2 = in_RAX & 0xffffffffffffff00;
  }
  else {
    BVar1 = WriteFile(DAT_0105dbd0,param_1,0x105,&local_18,(LPOVERLAPPED)0x0);
    uVar2 = 0;
    if (((char)BVar1 == '\0') || (uVar2 = (ulonglong)local_18, uVar2 != 0x105)) {
      local_13 = 0;
    }
    else {
      local_13 = 1;
    }
    uVar2 = CONCAT71((int7)(uVar2 >> 8),local_13);
  }
  return uVar2;
}

