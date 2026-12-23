// rea decompile_all
// name: FUN_010296a0
// address: 0x10296a0
// body: available
// range: 0x10296a0-0x1029832 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010296a0(char param_1)

{
  size_t sVar1;
  INT_PTR IVar2;
  char *pcVar3;
  undefined1 auStack_198 [47];
  char cStack_169;
  ulonglong local_168 [42];
  uint local_18;
  DWORD local_14;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_198;
  local_18 = 0;
  GetSystemDirectoryA((LPSTR)local_168,0x104);
  sVar1 = strlen((char *)local_168);
  if (auStack_198[sVar1 + 0x2f] != '\\') {
    FUN_0102b4c0(local_168,(ulonglong *)&DAT_01044c7c);
  }
  FUN_0102b4c0(local_168,(ulonglong *)"PowrProf.dll");
  DAT_010615e0 = LoadLibraryA((LPCSTR)local_168);
  if (DAT_010615e0 == (HMODULE)0x0) {
    (*DAT_010670f8)("- LoadLibrary failure\n");
  }
  else {
    DAT_01061668 = GetProcAddress(DAT_010615e0,"SetSuspendState");
    if (DAT_01061668 == (FARPROC)0x0) {
      (*DAT_010670f8)("- GetProcAddress \"SetSuspendState\" failure\n");
    }
    else {
      if (param_1 == '\x01') {
        pcVar3 = " Run Hibernate;\n";
        (*DAT_010670f8)(" Run Hibernate;\n");
        IVar2 = (*DAT_01061668)(CONCAT71((int7)((ulonglong)pcVar3 >> 8),1),0,0);
        local_18 = (uint)IVar2 & 0xff;
      }
      else if (param_1 == '\x02') {
        (*DAT_010670f8)(" Run Suspended;\n");
        IVar2 = (*DAT_01061668)(0,0,0);
        local_18 = (uint)IVar2 & 0xff;
      }
      if (local_18 == 0) {
        local_14 = 0;
        local_14 = GetLastError();
        (*DAT_010670f8)(" LastError = 0x%x, %d\n",local_14);
      }
    }
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStack_198);
  return;
}

