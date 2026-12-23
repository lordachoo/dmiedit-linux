// rea decompile_all
// name: FUN_140001134
// address: 0x140001134
// body: available
// range: 0x140001134-0x140001219 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140001134(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 auStackY_68 [32];
  undefined4 local_38 [2];
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_140005020 ^ (ulonglong)auStackY_68;
  uVar3 = AuxKlibInitialize();
  *param_1 = 0;
  *param_2 = 0;
  uVar5 = uVar3 & 0xffffffff;
  memset(&DAT_140005030,0,0x148);
  if (-1 < (int)uVar3) {
    uVar2 = AuxKlibGetSystemFirmwareTable
                      (0x41435049,0x49464555,(undefined8 *)&DAT_140005030,0x148,local_38);
    uVar5 = (ulonglong)uVar2;
    if (-1 < (int)uVar2) {
      lVar4 = RtlCompareMemory(&DAT_140005000,&DAT_140005054,0x10);
      uVar1 = DAT_140005068;
      if (lVar4 == 0x10) {
        *param_1 = DAT_140005068;
        local_24 = (undefined4)uVar1;
        local_28 = 0x50;
        uVar2 = FUN_140002aa8(&local_30);
        uVar5 = (ulonglong)uVar2;
        if (-1 < (int)uVar2) {
          *param_2 = local_20;
        }
      }
    }
  }
  return uVar5;
}

