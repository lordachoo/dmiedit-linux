// rea decompile_all
// name: FUN_1400018b4
// address: 0x1400018b4
// body: available
// range: 0x1400018b4-0x140001a82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1400018b4(ushort param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  uint local_34;
  undefined8 local_30;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  ulonglong local_18;
  
  local_18 = DAT_140005020 ^ (ulonglong)auStack_58;
  if ((DAT_140005014 == '\0') && (DAT_140005178 != 0)) {
    return 0;
  }
  if (param_1 == 0) {
    return 0xc0000001;
  }
  DAT_140005014 = 0;
  _DAT_1400051a0 = 0;
  uRam00000001400051a8 = 0;
  _DAT_1400051b0 = 0;
  DAT_140005198 = param_1;
  FUN_140001134(&DAT_140005178,&DAT_140005180);
  puVar2 = DAT_140005180;
  local_34 = DAT_140005010;
  if (DAT_140005180 != (undefined8 *)0x0) {
    *(undefined4 *)(DAT_140005180 + 2) = 0xc0000001;
    *(uint *)(puVar2 + 3) = local_34;
    *(undefined4 *)((longlong)puVar2 + 0x1c) = 0;
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_24 = -0x3fffffff;
  local_38 = 0;
  uVar3 = FUN_140001224();
  FUN_140001540(DAT_140005198,uVar3,(undefined8 *)&local_38);
  puVar2 = DAT_140005180;
  uVar1 = DAT_140005010;
  if ((DAT_140005180 == (undefined8 *)0x0) || (*(int *)(DAT_140005180 + 2) != 0)) {
    if (local_24 != 0) {
      if (DAT_140005180 != (undefined8 *)0x0) {
        *(undefined4 *)(DAT_140005180 + 2) = 0xc0000001;
        *(uint *)(puVar2 + 3) = uVar1;
        *(undefined4 *)((longlong)puVar2 + 0x1c) = 1;
      }
      local_24 = -0x3fffffff;
      local_38 = 1;
      local_34 = uVar1;
      uVar3 = FUN_140001224();
      FUN_140001540(DAT_140005198,uVar3,(undefined8 *)&local_38);
      if ((DAT_140005180 != (undefined8 *)0x0) && (*(int *)(DAT_140005180 + 2) == 0)) {
        _DAT_1400051a0 = *DAT_140005180;
        uRam00000001400051a8 = DAT_140005180[1];
        _DAT_1400051b0 = DAT_140005180[2];
        DAT_140005188 = DAT_140005180[1];
        goto LAB_1400019a1;
      }
      if (local_24 != 0) {
        DAT_140005178 = 0;
        DAT_140005180 = (undefined8 *)0x0;
        DAT_140005188 = 0;
        DAT_140005190 = 0;
        return 0;
      }
    }
    DAT_140005178 = (ulonglong)local_34;
  }
  else {
    _DAT_1400051a0 = *DAT_140005180;
    uRam00000001400051a8 = DAT_140005180[1];
    _DAT_1400051b0 = DAT_140005180[2];
    DAT_140005188 = DAT_140005180[1];
LAB_1400019a1:
    DAT_140005190 = FUN_1400014ec((int)DAT_140005188,DAT_140005010);
  }
  return 0;
}

