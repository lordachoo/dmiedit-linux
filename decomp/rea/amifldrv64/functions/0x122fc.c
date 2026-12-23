// rea decompile_all
// name: FUN_000122fc
// address: 0x122fc
// body: available
// range: 0x122fc-0x1239e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000122fc(void)

{
  undefined *puVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  if ((DAT_000141a0 != (void *)0x0) && (DAT_000141b8 != 0)) {
    puVar1 = &DAT_00014150;
    memcpy(DAT_000141a0,&DAT_00014150,0x18);
    local_28 = 0;
    local_20 = 0;
    local_10 = 0;
    local_18 = 0xc000000200000000;
    FUN_00012194((ulonglong)DAT_000141b8,CONCAT71((int7)((ulonglong)puVar1 >> 8),0xd9),&local_28);
    _DAT_00014150 = 0;
    _DAT_00014158 = 0;
    _DAT_00014160 = 0;
    DAT_00014198 = 0;
    DAT_000141a0 = (void *)0x0;
    DAT_000141a8 = 0;
    DAT_000141b0 = 0;
    DAT_00014114 = 1;
  }
  return;
}

