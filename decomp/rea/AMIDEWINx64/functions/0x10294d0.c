// rea decompile_all
// name: FUN_010294d0
// address: 0x10294d0
// body: available
// range: 0x10294d0-0x1029555 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010294d0(void)

{
  WNDCLASSEXA local_58;
  
  local_58.cbSize = 0x50;
  local_58.style = 3;
  local_58.lpfnWndProc = FUN_01029560;
  local_58.cbClsExtra = 0;
  local_58.cbWndExtra = 0;
  local_58.hInstance = GetModuleHandleA((LPCSTR)0x0);
  local_58.hIcon = (HICON)0x0;
  local_58.hCursor = (HCURSOR)0x0;
  local_58.hbrBackground = (HBRUSH)0x6;
  local_58.lpszMenuName = (LPCSTR)0x0;
  local_58.lpszClassName = "AFUWIN BackGround Detector Window";
  local_58.hIconSm = (HICON)0x0;
  RegisterClassExA(&local_58);
  return;
}

