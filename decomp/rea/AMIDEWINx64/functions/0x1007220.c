// rea decompile_all
// name: FUN_01007220
// address: 0x1007220
// body: available
// range: 0x1007220-0x100729a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01007220(char param_1)

{
  if (param_1 == '\0') {
    (*DAT_010670f8)(
                   "+---------------------------------------------------------------------------+\n"
                   );
    (*DAT_010670f8)(
                   "| 1. The expression enclosed by <> means it is a mandatory field.           |\n"
                   );
    (*DAT_010670f8)(
                   "| 2. The expression enclosed by [] means it is an optional field.           |\n"
                   );
    (*DAT_010670f8)(
                   "| 3. A command without parameter means it is a read command.                |\n"
                   );
    (*DAT_010670f8)(
                   "| 4. A command with necessary parameter means it is a write command.        |\n"
                   );
    (*DAT_010670f8)(
                   "| 5. The format of BIOS release date is \"mm/dd/yyyy\".                       |\n"
                   );
    (*DAT_010670f8)(
                   "+---------------------------------------------------------------------------+\n"
                   );
    FUN_01014420('\a');
  }
  return;
}

