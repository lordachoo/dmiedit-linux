// rea decompile_all
// name: FUN_01030c40
// address: 0x1030c40
// body: available
// range: 0x1030c40-0x1030d04 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01030c40(LPCSTR param_1,int param_2)

{
  uint uVar1;
  undefined1 auStack_68 [40];
  char local_40 [32];
  undefined8 local_20;
  int local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_68;
  uVar1 = FUN_0102ffa0((longlong)param_1);
  if (uVar1 != 0) {
    local_18 = param_2;
    if (param_2 == 0) {
      FUN_0102b560((longlong)local_40,(ulonglong *)&DAT_01045cec);
    }
    else if (param_2 == 1) {
      FUN_0102b560((longlong)local_40,(ulonglong *)&DAT_01045ce8);
    }
    else if (param_2 == 2) {
      FUN_0102b560((longlong)local_40,(ulonglong *)&DAT_01045ce4);
    }
    else {
      FUN_0102b560((longlong)local_40,(ulonglong *)&DAT_01045cec);
    }
    local_20 = FUN_01033b34(param_1,local_40);
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStack_68);
  return;
}

