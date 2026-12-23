// rea decompile_all
// name: FUN_010331f0
// address: 0x10331f0
// body: available
// range: 0x10331f0-0x1033273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010331f0(void)

{
  undefined8 uVar1;
  
  FUN_01028800(&DAT_0105dff0);
  FUN_01033280(0x1067024,0x1046460,0x30,5);
  FUN_010332e0(0x10670a0,0x1046468,0x30,5);
  FUN_01033280(0x1067078,0x1046478,0x7c,0x27);
  uVar1 = FUN_01030120(&DAT_010670b0,&DAT_010464a0,0x10);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}

