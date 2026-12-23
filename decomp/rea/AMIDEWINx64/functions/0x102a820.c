// rea decompile_all
// name: FUN_0102a820
// address: 0x102a820
// body: available
// range: 0x102a820-0x102a93a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102a820(LPCSTR param_1,undefined8 *param_2)

{
  DWORD DVar1;
  undefined1 auStackY_b8 [32];
  HANDLE local_78;
  CHAR local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_b8;
  wsprintfA(local_58,"\\\\.\\Global\\%s");
  local_78 = CreateFileA(local_58,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if ((local_78 != (HANDLE)0xffffffffffffffff) ||
     ((DVar1 = GetLastError(), DVar1 == 2 &&
      (local_78 = CreateFileA(param_1,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0),
      local_78 != (HANDLE)0xffffffffffffffff)))) {
    if (param_2 == (undefined8 *)0x0) {
      CloseHandle(local_78);
    }
    else {
      *param_2 = local_78;
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_b8);
  return;
}

