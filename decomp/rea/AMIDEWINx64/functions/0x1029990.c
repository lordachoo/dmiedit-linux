// rea decompile_all
// name: FUN_01029990
// address: 0x1029990
// body: available
// range: 0x1029990-0x1029a05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01029990(void)

{
  undefined1 auStack_e8 [48];
  _OSVERSIONINFOA local_b8;
  undefined1 local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_e8;
  FUN_01004ab0((ulonglong *)&local_b8,0,0x94);
  local_b8.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_b8);
  local_18 = local_b8.dwPlatformId == 2;
  FUN_010026f0(local_10 ^ (ulonglong)auStack_e8);
  return;
}

