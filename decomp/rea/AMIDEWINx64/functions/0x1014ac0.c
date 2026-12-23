// rea decompile_all
// name: FUN_01014ac0
// address: 0x1014ac0
// body: available
// range: 0x1014ac0-0x1014c29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01014c0b) */

void FUN_01014ac0(void)

{
  uint local_18;
  
  (*DAT_010670f8)(&DAT_0103beec);
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    (*DAT_010670f8)(&DAT_0103bee8);
  }
  (*DAT_010670f8)(&DAT_010394c8,"AMI Desktop Management Interface Edit");
  (*DAT_010670f8)(" Utility ");
  (*DAT_010670f8)(&DAT_0103bea4,&DAT_0103bea8);
  (*DAT_010670f8)(&DAT_0103be9c,&DAT_0103bea0);
  (*DAT_010670f8)(&DAT_0103be9c);
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    (*DAT_010670f8)(&DAT_0103bee8);
  }
  (*DAT_010670f8)(&DAT_0103be90);
  return;
}

