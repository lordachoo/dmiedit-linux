// rea decompile_all
// name: FUN_000124c4
// address: 0x124c4
// body: available
// range: 0x124c4-0x12527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000124c4(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_000141bc != 0) {
    plVar1 = &DAT_00014170;
    do {
      if ((plVar1[-1] == param_1) || (*plVar1 == param_1)) {
        if (DAT_000141bc == 1) {
          plVar1[-1] = 0;
          *plVar1 = 0;
        }
        else {
          plVar1[-1] = (&DAT_00014168)[(ulonglong)(DAT_000141bc - 1) * 2];
          *plVar1 = (&DAT_00014170)[(ulonglong)(DAT_000141bc - 1) * 2];
        }
        DAT_000141bc = DAT_000141bc - 1;
      }
      uVar2 = uVar2 + 1;
      plVar1 = plVar1 + 2;
    } while (uVar2 < DAT_000141bc);
  }
  return;
}

