// rea decompile_all
// name: FUN_00011008
// address: 0x11008
// body: available
// range: 0x11008-0x11119 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_00011008(undefined4 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint local_res8 [2];
  undefined2 local_res10;
  undefined6 uStackX_12;
  
  local_res8[0] = param_1[1];
  iVar1 = param_1[2];
  uVar7 = 1;
  if (iVar1 == 0) {
    uVar5 = FUN_000113fc(*param_1,1,(int *)local_res8,(undefined8 *)&local_res10);
    uVar6 = uVar5 & 0xffffffff;
    if ((int)uVar5 != 0) {
      return uVar6;
    }
    *(undefined1 *)(param_1 + 3) = 0;
    if (local_res8[0] == 0) {
      uVar2 = *(undefined1 *)CONCAT62(uStackX_12,local_res10);
    }
    else {
      uVar2 = in(local_res10);
    }
    *(undefined1 *)(param_1 + 3) = uVar2;
  }
  else {
    if (iVar1 == 1) {
      uVar7 = 2;
      uVar5 = FUN_000113fc(*param_1,2,(int *)local_res8,(undefined8 *)&local_res10);
      uVar6 = uVar5 & 0xffffffff;
      if ((int)uVar5 != 0) {
        return uVar6;
      }
      *(undefined2 *)(param_1 + 3) = 0;
      if (local_res8[0] == 0) {
        uVar3 = *(undefined2 *)CONCAT62(uStackX_12,local_res10);
      }
      else {
        uVar3 = in(local_res10);
      }
      *(undefined2 *)(param_1 + 3) = uVar3;
      goto LAB_000110f8;
    }
    if (iVar1 == 2) {
      uVar7 = 4;
      uVar5 = FUN_000113fc(*param_1,4,(int *)local_res8,(undefined8 *)&local_res10);
      uVar6 = uVar5 & 0xffffffff;
      if ((int)uVar5 != 0) {
        return uVar6;
      }
      param_1[3] = 0;
      if (local_res8[0] == 0) {
        uVar4 = *(undefined4 *)CONCAT62(uStackX_12,local_res10);
      }
      else {
        uVar4 = in(local_res10);
      }
      param_1[3] = uVar4;
      goto LAB_000110f8;
    }
    uVar6 = (ulonglong)local_res8[0];
    uVar7 = local_res8[0];
  }
  if ((int)uVar6 != 0) {
    return uVar6;
  }
LAB_000110f8:
  if (local_res8[0] == 0) {
    MmUnmapIoSpace(CONCAT62(uStackX_12,local_res10),uVar7);
  }
  return uVar6;
}

