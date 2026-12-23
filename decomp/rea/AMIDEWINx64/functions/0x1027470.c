// rea decompile_all
// name: FUN_01027470
// address: 0x1027470
// body: available
// range: 0x1027470-0x10274f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01027470(undefined8 param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_158 [48];
  undefined1 local_128;
  undefined1 local_127 [271];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_158;
  local_128 = 0;
  puVar2 = local_127;
  for (lVar1 = 0x103; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (DAT_010670d0 != 0) {
    DAT_010670d0 = (*DAT_01067100)(DAT_010670d0);
  }
  FUN_01006820();
  FUN_01007060(param_1);
  FUN_010272f0(DAT_010670d0);
  FUN_010026f0(local_18 ^ (ulonglong)auStack_158);
  return;
}

