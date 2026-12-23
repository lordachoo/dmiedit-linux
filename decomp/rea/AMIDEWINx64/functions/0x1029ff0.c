// rea decompile_all
// name: FUN_01029ff0
// address: 0x1029ff0
// body: available
// range: 0x1029ff0-0x102a160 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_01029ff0(undefined4 param_1,byte param_2,undefined4 *param_3,int param_4)

{
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 uVar1;
  uint7 uVar3;
  longlong lVar2;
  int local_48;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  DWORD local_30 [2];
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  DWORD local_10;
  
  if (DAT_01061679 == '\0') {
    if (param_4 == 0) {
      local_10 = 7;
    }
    else {
      local_10 = 6;
    }
  }
  else if (param_4 == 0) {
    local_10 = 0xfa002efc;
  }
  else {
    local_10 = 0xfa002ef0;
  }
  if (param_4 == 0) {
    local_24 = (uint)param_2;
    local_20 = 0;
    local_1c = *(undefined1 *)param_3;
    local_18 = DAT_010670c0;
    local_28 = param_1;
    local_48 = DeviceIoControl(DAT_01061680,local_10,&local_28,0x16,&local_28,0x16,local_30,
                               (LPOVERLAPPED)0x0);
    uVar1 = CONCAT44(extraout_var,local_48);
  }
  else {
    local_3c = (uint)param_2;
    local_34 = *param_3;
    local_40 = param_1;
    local_38 = param_4;
    local_48 = DeviceIoControl(DAT_01061680,local_10,&local_40,0x10,&local_40,0x10,local_30,
                               (LPOVERLAPPED)0x0);
    uVar1 = CONCAT44(extraout_var_00,local_48);
  }
  uVar3 = (uint7)((ulonglong)uVar1 >> 8);
  if (local_48 == 0) {
    lVar2 = (ulonglong)uVar3 << 8;
  }
  else {
    lVar2 = CONCAT71(uVar3,1);
  }
  return lVar2;
}

