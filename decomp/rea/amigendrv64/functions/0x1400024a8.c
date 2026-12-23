// rea decompile_all
// name: FUN_1400024a8
// address: 0x1400024a8
// body: available
// range: 0x1400024a8-0x1400025b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_1400024a8(undefined4 *param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int local_res8 [2];
  undefined4 *local_res10;
  
  local_res8[0] = param_1[1];
  uVar4 = 0;
  local_res10 = (undefined4 *)0x0;
  iVar1 = param_1[2];
  uVar3 = 0;
  if (iVar1 == 0) {
    uVar3 = 1;
    uVar2 = FUN_1400021d4(*param_1,1,local_res8,&local_res10);
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 != 0) {
      return uVar4;
    }
    if (local_res8[0] != 0) {
      out(local_res10._0_2_,*(undefined1 *)(param_1 + 3));
      goto LAB_140002595;
    }
    *(undefined1 *)local_res10 = *(undefined1 *)(param_1 + 3);
LAB_14000258c:
    LOCK();
    UNLOCK();
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        uVar3 = 4;
        uVar2 = FUN_1400021d4(*param_1,4,local_res8,&local_res10);
        uVar4 = uVar2 & 0xffffffff;
        if ((int)uVar2 != 0) {
          return uVar4;
        }
        if (local_res8[0] == 0) {
          *local_res10 = param_1[3];
          LOCK();
          UNLOCK();
        }
        else {
          out(local_res10._0_2_,param_1[3]);
        }
      }
      goto LAB_140002595;
    }
    uVar3 = 2;
    uVar2 = FUN_1400021d4(*param_1,2,local_res8,&local_res10);
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 == 0) {
      if (local_res8[0] == 0) {
        *(undefined2 *)local_res10 = *(undefined2 *)(param_1 + 3);
        goto LAB_14000258c;
      }
      out(local_res10._0_2_,*(undefined2 *)(param_1 + 3));
    }
  }
  if ((int)uVar4 != 0) {
    return uVar4;
  }
LAB_140002595:
  if (local_res8[0] == 0) {
    MmUnmapIoSpace(local_res10,uVar3);
  }
  return uVar4;
}

