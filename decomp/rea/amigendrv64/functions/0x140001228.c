// rea decompile_all
// name: FUN_140001228
// address: 0x140001228
// body: available
// range: 0x140001228-0x140001317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_140001228(undefined4 *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  bVar1 = FUN_1400027d8();
  if ((bVar1) && (lVar4 = MmAllocateContiguousMemory(*param_1,0x1fffffff), lVar4 != 0)) {
    uVar2 = MmGetPhysicalAddress(lVar4);
    uVar6 = 0;
    lVar5 = IoAllocateMdl(lVar4,*param_1,0,0,0);
    if (lVar5 != 0) {
      MmBuildMdlForNonPagedPool(lVar5);
      uVar3 = MmMapLockedPagesSpecifyCache(lVar5,1,1,0,uVar6 & 0xffffffff00000000,0x10);
      if (uVar3 != 0) {
        param_1[2] = uVar2;
        param_1[1] = uVar3;
        param_1[4] = (uint)lVar5;
        param_1[3] = (uint)lVar4;
        *param_2 = uVar2;
        param_2[1] = uVar3;
        param_2[3] = (uint)lVar5;
        param_2[2] = (uint)lVar4;
        FUN_1400027e4((ulonglong)uVar2,(longlong)(int)uVar3);
        return 0;
      }
      IoFreeMdl(lVar5);
    }
    MmFreeContiguousMemory(lVar4);
  }
  return 0xc0000001;
}

