// rea decompile_all
// name: FUN_140001bec
// address: 0x140001bec
// body: available
// range: 0x140001bec-0x140001c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_140001bec(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined7 extraout_var;
  ulonglong uVar3;
  
  cVar2 = FUN_1400014d8();
  uVar3 = CONCAT71(extraout_var,cVar2);
  if (cVar2 != '\0') {
    uVar1 = param_1 + 0x5ffd0f8;
    uVar3 = (ulonglong)uVar1;
    if ((0x30 < uVar1) || ((0x1100000000001U >> (uVar3 & 0x3f) & 1) == 0)) {
      return (ulonglong)(uint3)(uVar1 >> 8) << 8;
    }
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}

