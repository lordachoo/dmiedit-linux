// rea decompile_all
// name: FUN_0001220c
// address: 0x1220c
// body: available
// range: 0x1220c-0x122f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0001220c(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((*(uint *)(param_1 + 2) < 0x11001) && (DAT_00014198 != 0)) {
    if ((DAT_000141a0 == (void *)0x0) &&
       (DAT_000141a0 = (void *)FUN_00012124((int)DAT_00014198,0x18,0), DAT_000141a0 != (void *)0x0))
    {
      memcpy(&DAT_00014150,DAT_000141a0,0x18);
      DAT_000141a8 = *(undefined8 *)((longlong)DAT_000141a0 + 8);
      DAT_000141b0 = FUN_00012124((int)DAT_000141a8,0x11000,1);
      if (DAT_000141b0 == 0) {
        return 0xc0000001;
      }
    }
    memcpy((void *)(param_1 + 0x26),DAT_000141a0,0x18);
    uVar2 = DAT_000141a8;
    *(longlong *)(param_1 + 0xe) = DAT_000141b0;
    lVar1 = DAT_00014198;
    *(undefined8 *)(param_1 + 6) = uVar2;
    *(longlong *)(param_1 + 0x16) = lVar1;
    *(void **)(param_1 + 0x1e) = DAT_000141a0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xc000000d;
  }
  return uVar2;
}

