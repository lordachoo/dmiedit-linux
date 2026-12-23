// rea decompile_all
// name: FUN_00011674
// address: 0x11674
// body: available
// range: 0x11674-0x11767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00011674(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_000141bc < 2) && (lVar3 = MmAllocateContiguousMemory(*param_1,0x1fffffff), lVar3 != 0)) {
    uVar1 = MmGetPhysicalAddress(lVar3);
    uVar5 = 0;
    lVar4 = IoAllocateMdl(lVar3,*param_1,0,0,0);
    if (lVar4 != 0) {
      MmBuildMdlForNonPagedPool(lVar4);
      uVar2 = MmMapLockedPagesSpecifyCache(lVar4,1,1,0,uVar5 & 0xffffffff00000000,0x10);
      if (uVar2 != 0) {
        param_1[2] = uVar1;
        param_1[1] = uVar2;
        param_1[4] = (uint)lVar4;
        param_1[3] = (uint)lVar3;
        *param_2 = uVar1;
        param_2[1] = uVar2;
        param_2[3] = (uint)lVar4;
        param_2[2] = (uint)lVar3;
        FUN_00012488((ulonglong)uVar1,(longlong)(int)uVar2);
        return 0;
      }
      IoFreeMdl(lVar4);
    }
    MmFreeContiguousMemory(lVar3);
  }
  return 0xc0000001;
}

