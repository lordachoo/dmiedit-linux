// rea decompile_all
// name: FUN_010302f0
// address: 0x10302f0
// body: available
// range: 0x10302f0-0x10303f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010302f0(undefined1 *param_1,undefined1 *param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_var;
  uint local_18;
  uint local_14;
  
  FUN_010300c0(&DAT_01066fe0,0,0x41);
  FUN_010300c0(&DAT_01067030,0,0x41);
  uVar1 = FUN_0102ffa0((longlong)param_1);
  if (uVar1 < 0x41) {
    local_18 = FUN_0102ffa0((longlong)param_1);
  }
  else {
    local_18 = 0x40;
  }
  FUN_01030120(&DAT_01066fe0,param_1,local_18);
  uVar1 = FUN_0102ffa0((longlong)param_2);
  if (uVar1 < 0x41) {
    local_14 = FUN_0102ffa0((longlong)param_2);
  }
  else {
    local_14 = 0x40;
  }
  FUN_01030120(&DAT_01067030,param_2,local_14);
  if (param_3 == '\x01') {
    FUN_0102ffe0(0x1066fe0);
    FUN_0102ffe0(0x1067030);
  }
  iVar2 = FUN_01030280(&DAT_01066fe0,&DAT_01067030);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),iVar2 == 0);
}

