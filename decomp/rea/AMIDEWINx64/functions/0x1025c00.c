// rea decompile_all
// name: FUN_01025c00
// address: 0x1025c00
// body: available
// range: 0x1025c00-0x1025d7a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01025c00(undefined1 *param_1,undefined2 *param_2,undefined2 *param_3,undefined4 *param_4,
                undefined2 *param_5,undefined2 param_6)

{
  short sVar1;
  int local_18;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x50;
  *(int *)(DAT_010670c8 + 1) = DAT_010670c0 + 0x18;
  *(int *)(DAT_010670c8 + 3) = DAT_010670c0 + 0x1c;
  *(int *)(DAT_010670c8 + 5) = DAT_010670c0 + 0x20;
  *(int *)(DAT_010670c8 + 7) = DAT_010670c0 + 0x24;
  *(int *)(DAT_010670c8 + 9) = DAT_010670c0 + 0x28;
  DAT_010670c8[0xb] = param_6;
  sVar1 = FUN_01027d90(DAT_0105dff0,0x50,DAT_010670c0,0);
  if (sVar1 == 0x50) {
    local_18 = 0x50;
  }
  else if (sVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = 0x120016;
  }
  if (local_18 == 0) {
    *param_1 = *(undefined1 *)(DAT_010670c8 + 0xc);
    *param_2 = DAT_010670c8[0xe];
    *param_3 = DAT_010670c8[0x10];
    *param_4 = *(undefined4 *)(DAT_010670c8 + 0x12);
    *param_5 = DAT_010670c8[0x14];
  }
  return local_18;
}

