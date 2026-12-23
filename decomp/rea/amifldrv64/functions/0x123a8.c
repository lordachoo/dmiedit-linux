// rea decompile_all
// name: FUN_000123a8
// address: 0x123a8
// body: available
// range: 0x123a8-0x12480 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_000123a8(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined7 uVar2;
  int iVar3;
  ulonglong local_28 [2];
  undefined4 local_18;
  int iStack_14;
  undefined4 local_10;
  
  uVar2 = (undefined7)((ulonglong)param_2 >> 8);
  if ((DAT_00014114 == '\0') && (DAT_00014198 != 0)) {
LAB_00012479:
    uVar1 = 0;
  }
  else {
    if ((ushort)param_1 != 0) {
      _local_18 = 0xc000000100000000;
      local_28[0] = 0x1100000000000;
      _DAT_00014150 = 0;
      _DAT_00014158 = 0;
      _DAT_00014160 = 0;
      local_28[1] = 0;
      local_10 = 0;
      DAT_000141b8 = (ushort)param_1;
      FUN_00012194(param_1,CONCAT71(uVar2,0xd9),local_28);
      iVar3 = 0;
      if (iStack_14 != 0) {
        iStack_14 = -0x3fffffff;
        local_28[0] = 0x1100000000001;
        FUN_00012194((ulonglong)DAT_000141b8,CONCAT71(uVar2,0xd9),local_28);
        iVar3 = iStack_14;
      }
      DAT_00014114 = '\0';
      if (iVar3 == 0) {
        DAT_00014198 = local_28[0] >> 0x20;
        goto LAB_00012479;
      }
    }
    uVar1 = 0xc0000001;
  }
  return uVar1;
}

