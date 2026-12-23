// rea decompile_all
// name: FUN_140001540
// address: 0x140001540
// body: available
// range: 0x140001540-0x1400015c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140001540(ushort param_1,undefined1 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined1 auStack_58 [32];
  uint local_38;
  undefined1 local_34;
  undefined4 local_33;
  undefined1 local_2f;
  undefined8 local_2e;
  undefined8 uStack_26;
  undefined8 local_1e;
  undefined4 local_16;
  ulonglong local_10;
  
  local_10 = DAT_140005020 ^ (ulonglong)auStack_58;
  local_2e = *param_3;
  uStack_26 = param_3[1];
  local_33 = 0;
  local_1e = param_3[2];
  local_38 = (uint)param_1;
  local_16 = *(undefined4 *)(param_3 + 3);
  local_2f = 0;
  local_34 = param_2;
  uVar1 = FUN_140002668(&local_38);
  if (-1 < (int)uVar1) {
    *param_3 = local_2e;
    param_3[1] = uStack_26;
    param_3[2] = local_1e;
    *(undefined4 *)(param_3 + 3) = local_16;
  }
  return;
}

