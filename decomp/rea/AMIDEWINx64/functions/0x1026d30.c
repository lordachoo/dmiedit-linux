// rea decompile_all
// name: FUN_01026d30
// address: 0x1026d30
// body: available
// range: 0x1026d30-0x1026e32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01026d30(ulonglong *param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  size_t sVar1;
  int local_18;
  int local_10;
  
  sVar1 = strlen((char *)param_1);
  if ((DAT_010612a0 == 0) || (0x26 < DAT_010612a0)) {
    for (local_10 = 0x400; local_10 < (int)sVar1; local_10 = local_10 + 1) {
      *(undefined1 *)((longlong)param_1 + (longlong)local_10) = 0;
    }
  }
  else {
    for (local_10 = 0x40; local_10 < (int)sVar1; local_10 = local_10 + 1) {
      *(undefined1 *)((longlong)param_1 + (longlong)local_10) = 0;
    }
  }
  if ((param_2 == 0xb) || (param_2 == 0xc)) {
    local_18 = FUN_010265a0(param_1,param_3,param_4);
  }
  else {
    local_18 = FUN_010269c0(param_1,param_3,param_4,param_5);
  }
  return local_18;
}

