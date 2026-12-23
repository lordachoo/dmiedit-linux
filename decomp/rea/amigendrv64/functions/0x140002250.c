// rea decompile_all
// name: FUN_140002250
// address: 0x140002250
// body: available
// range: 0x140002250-0x140002389 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_140002250(undefined4 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  int local_res8 [2];
  undefined1 *local_res10;
  
  local_res8[0] = param_1[1];
  uVar6 = 0;
  local_res10 = (undefined1 *)0x0;
  puVar8 = (undefined1 *)0x0;
  if (param_1[2] == 0) {
    uVar9 = 1;
    uVar7 = FUN_1400021d4(*param_1,1,local_res8,&local_res10);
    uVar6 = uVar7 & 0xffffffff;
    if ((int)uVar7 != 0) {
      return uVar6;
    }
    if (local_res8[0] != 0) {
      uVar3 = param_1[4];
      bVar1 = *(byte *)(param_1 + 3);
      uVar4 = KfRaiseIrql(0xe);
      puVar8 = local_res10;
      uVar5 = FUN_140001000((ulonglong)uVar3,(short)local_res10,(uint)bVar1);
      KeLowerIrql(uVar4);
      *(short *)(param_1 + 5) = (short)uVar5;
      goto LAB_140002361;
    }
    *local_res10 = *(undefined1 *)(param_1 + 3);
    LOCK();
    UNLOCK();
    puVar8 = local_res10;
  }
  else {
    uVar9 = 0;
    if (param_1[2] != 3) goto LAB_140002361;
    uVar6 = FUN_1400021d4(*param_1,1,local_res8,&local_res10);
    uVar6 = uVar6 & 0xffffffff;
    if (local_res8[0] == 0) {
      return 1;
    }
    uVar3 = param_1[4];
    uVar2 = *(undefined2 *)(param_1 + 3);
    uVar4 = KfRaiseIrql(0xe);
    puVar8 = local_res10;
    FUN_140001110((ulonglong)uVar3,(short)local_res10,(char)uVar2);
    KeLowerIrql(uVar4);
    *(undefined2 *)(param_1 + 5) = 0;
  }
  uVar9 = 1;
  if ((int)uVar6 != 0) {
    return uVar6;
  }
LAB_140002361:
  if (local_res8[0] == 0) {
    MmUnmapIoSpace(puVar8,uVar9);
  }
  return uVar6;
}

