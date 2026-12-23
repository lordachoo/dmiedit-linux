// rea decompile_all
// name: FUN_14000281c
// address: 0x14000281c
// body: available
// range: 0x14000281c-0x14000287c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_14000281c(longlong param_1)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  uVar2 = DAT_1400051e8;
  if (DAT_1400051e8 != 0) {
    do {
      if (((&DAT_1400051b8)[uVar4 * 2] == param_1) || ((&DAT_1400051c0)[uVar4 * 2] == param_1)) {
        if (uVar2 == 1) {
          (&DAT_1400051b8)[uVar4 * 2] = 0;
          uVar1 = 0;
        }
        else {
          (&DAT_1400051b8)[uVar4 * 2] = (&DAT_1400051b8)[(ulonglong)(uVar2 - 1) * 2];
          uVar1 = (&DAT_1400051c0)[(ulonglong)(uVar2 - 1) * 2];
        }
        uVar2 = uVar2 - 1;
        (&DAT_1400051c0)[uVar4 * 2] = uVar1;
        DAT_1400051e8 = uVar2;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < uVar2);
  }
  return;
}

