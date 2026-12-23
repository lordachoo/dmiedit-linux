// rea decompile_all
// name: FUN_01014c30
// address: 0x1014c30
// body: available
// range: 0x1014c30-0x1014e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01014c30(void)

{
  bool bVar1;
  uint uVar2;
  LPWSTR pWVar3;
  size_t sVar4;
  int local_34;
  ulonglong local_28;
  undefined4 local_20;
  
  local_34 = 0;
  bVar1 = false;
  uVar2 = FUN_01030b40(_DAT_0105fd60);
  pWVar3 = (LPWSTR)FUN_01027a00(uVar2);
  if (pWVar3 == (LPWSTR)0x0) {
    local_20 = 0x22;
  }
  else {
    FUN_01030ba0(_DAT_0105fd60,0,uVar2,pWVar3);
    DAT_0105fd78 = (char *)((longlong)pWVar3 + (ulonglong)DAT_0105fd74);
    FUN_01004ab0((ulonglong *)&DAT_0105f960,0,0x400);
    for (; DAT_0105fd74 < uVar2; DAT_0105fd74 = DAT_0105fd74 + 1) {
      if ((*DAT_0105fd78 == '\r') && (DAT_0105fd78[1] == '\n')) {
        memcpy(&DAT_0105f960,DAT_0105fd78 + -(longlong)local_34,(longlong)local_34);
        DAT_0105fd74 = DAT_0105fd74 + 2;
        bVar1 = true;
        break;
      }
      DAT_0105fd78 = DAT_0105fd78 + 1;
      local_34 = local_34 + 1;
    }
    if (bVar1) {
      local_20 = 1;
      sVar4 = strlen(&DAT_0105f960);
      if ((*(char *)(sVar4 + 0x105f961) == '\n') && ((&DAT_0105f960)[sVar4] == '\r')) {
        (&DAT_0105f960)[sVar4] = 0;
        *(undefined1 *)(sVar4 + 0x105f961) = 0;
      }
      for (local_28 = 0x400; local_28 < sVar4 + 2; local_28 = local_28 + 1) {
        (&DAT_0105f960)[local_28] = 0;
      }
    }
    else {
      local_20 = 0;
    }
  }
  return local_20;
}

