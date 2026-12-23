// rea decompile_all
// name: FUN_01015420
// address: 0x1015420
// body: available
// range: 0x1015420-0x101547a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01015420(void)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x04');
  if (DAT_0105fd68 == (char *)0x0) {
    uVar2 = 0x120002;
  }
  else {
    do {
      iVar1 = FUN_01014e60();
      if (iVar1 == 0) break;
      iVar1 = FUN_01014f90(0x104d0e8,3);
    } while (iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}

