// rea decompile_all
// name: FUN_01025d90
// address: 0x1025d90
// body: available
// range: 0x1025d90-0x1025eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01025d90(undefined2 *param_1,void *param_2,undefined2 param_3,undefined2 param_4)

{
  short sVar1;
  int local_14;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x51;
  *(int *)(DAT_010670c8 + 1) = DAT_010670c0 + 0x11;
  *(int *)(DAT_010670c8 + 3) = DAT_010670c0 + 0x13;
  DAT_010670c8[5] = param_3;
  DAT_010670c8[6] = param_4;
  *(undefined2 *)((longlong)DAT_010670c8 + 0x11) = *param_1;
  sVar1 = FUN_01027d90(DAT_0105dff0,0x51,DAT_010670c0,0);
  if (sVar1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = 0x120017;
  }
  if (local_14 == 0) {
    *param_1 = *(undefined2 *)((longlong)DAT_010670c8 + 0x11);
    memcpy(param_2,(void *)((longlong)DAT_010670c8 + 0x13),(ulonglong)DAT_010612a8);
  }
  return local_14;
}

