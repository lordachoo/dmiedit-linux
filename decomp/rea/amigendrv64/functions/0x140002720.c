// rea decompile_all
// name: FUN_140002720
// address: 0x140002720
// body: available
// range: 0x140002720-0x1400027d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_140002720(undefined4 *param_1)

{
  uint *puVar1;
  ushort uVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  undefined2 local_res8 [4];
  undefined1 local_res10 [8];
  int local_res18 [2];
  undefined1 *local_res20;
  
  local_res18[0] = 1;
  local_res20 = local_res10;
  uVar4 = FUN_1400021d4(*param_1,1,local_res18,&local_res20);
  if ((int)uVar4 == 0) {
    uVar2 = *(ushort *)(param_1 + 1);
    uVar3 = KfRaiseIrql(0xe);
    puVar1 = (uint *)((longlong)param_1 + 10);
    FUN_140001630((uint)uVar2,puVar1);
    local_res8[0] = FUN_14000108b((int)local_res20,uVar2,puVar1);
    FUN_1400015c8((ulonglong)uVar2,puVar1,local_res8);
    KeLowerIrql(uVar3);
    if (local_res18[0] == 0) {
      MmUnmapIoSpace(local_res20,1);
    }
    *(undefined2 *)(param_1 + 2) = local_res8[0];
  }
  return uVar4 & 0xffffffff;
}

