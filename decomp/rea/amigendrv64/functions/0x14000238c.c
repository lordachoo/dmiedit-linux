// rea decompile_all
// name: FUN_14000238c
// address: 0x14000238c
// body: available
// range: 0x14000238c-0x1400024a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_14000238c(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int local_res8 [2];
  undefined4 *local_res10;
  
  local_res8[0] = param_1[1];
  iVar4 = param_1[2];
  local_res10 = (undefined4 *)0x0;
  uVar6 = 0;
  if (iVar4 == 0) {
    uVar6 = 1;
    uVar5 = FUN_1400021d4(*param_1,1,local_res8,&local_res10);
    if ((int)uVar5 != 0) {
      return (int)uVar5;
    }
    *(undefined1 *)(param_1 + 3) = 0;
    if (local_res8[0] == 0) {
      uVar1 = *(undefined1 *)local_res10;
    }
    else {
      uVar1 = in(local_res10._0_2_);
    }
    *(undefined1 *)(param_1 + 3) = uVar1;
    iVar4 = 0;
  }
  else {
    if (iVar4 != 1) {
      if (iVar4 == 2) {
        uVar6 = 4;
        uVar5 = FUN_1400021d4(*param_1,4,local_res8,&local_res10);
        if ((int)uVar5 != 0) {
          return (int)uVar5;
        }
        param_1[3] = 0;
        if (local_res8[0] == 0) {
          uVar3 = *local_res10;
        }
        else {
          uVar3 = in(local_res10._0_2_);
        }
        param_1[3] = uVar3;
      }
      goto LAB_140002480;
    }
    uVar6 = 2;
    uVar5 = FUN_1400021d4(*param_1,2,local_res8,&local_res10);
    iVar4 = (int)uVar5;
    if (iVar4 == 0) {
      *(undefined2 *)(param_1 + 3) = 0;
      if (local_res8[0] == 0) {
        uVar2 = *(undefined2 *)local_res10;
      }
      else {
        uVar2 = in(local_res10._0_2_);
      }
      *(undefined2 *)(param_1 + 3) = uVar2;
    }
  }
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_140002480:
  if (local_res8[0] == 0) {
    MmUnmapIoSpace(local_res10,uVar6);
  }
  return 0;
}

