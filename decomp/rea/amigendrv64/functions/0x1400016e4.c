// rea decompile_all
// name: FUN_1400016e4
// address: 0x1400016e4
// body: available
// range: 0x1400016e4-0x1400017c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1400016e4(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if ((DAT_140005010 < *(uint *)(param_1 + 2)) || (DAT_140005178 == 0)) {
    return 0xc000000d;
  }
  if (DAT_140005180 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_1400014ec((int)DAT_140005178,0x18);
    DAT_140005180 = puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_140002e40((undefined8 *)&DAT_1400051a0,puVar2,0x18);
      DAT_140005188 = puVar2[1];
      DAT_140005190 = FUN_1400014ec((int)DAT_140005188,DAT_140005010);
      if (DAT_140005190 == 0) {
        return 0xc0000001;
      }
    }
  }
  lVar1 = DAT_140005190;
  FUN_140002e40((undefined8 *)(param_1 + 0x26),(undefined8 *)&DAT_1400051a0,0x18);
  *(undefined8 *)(param_1 + 6) = DAT_140005188;
  *(longlong *)(param_1 + 0xe) = lVar1;
  *(longlong *)(param_1 + 0x16) = DAT_140005178;
  *(undefined8 **)(param_1 + 0x1e) = DAT_140005180;
  return 0;
}

