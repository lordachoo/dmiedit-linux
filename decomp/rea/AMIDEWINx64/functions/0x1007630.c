// rea decompile_all
// name: FUN_01007630
// address: 0x1007630
// body: available
// range: 0x1007630-0x10076b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01007630(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint local_14;
  
  DAT_0105f87e = 1;
  uVar1 = FUN_01015120(DAT_0105f868);
  local_14 = 0;
  while( true ) {
    uVar2 = FUN_01006aa0(0x105f230);
    if (uVar2 <= local_14) break;
    puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f230,local_14);
    free((void *)*puVar3);
    local_14 = local_14 + 1;
  }
  FUN_01006ab0(0x105f230);
  return uVar1;
}

