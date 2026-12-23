// rea decompile_all
// name: FUN_010326d0
// address: 0x10326d0
// body: available
// range: 0x10326d0-0x1032953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010326d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  
  FUN_01031680(4,0x1046440,param_3,param_4);
  FUN_01031680(4,0x1046420,(ulonglong)DAT_01067210,param_4);
  FUN_01031680(4,0x1046400,(ulonglong)DAT_01067214,param_4);
  FUN_01031680(4,0x10463e0,(ulonglong)DAT_01067218,param_4);
  FUN_01031680(4,0x10463c0,(ulonglong)DAT_01067219,param_4);
  FUN_01031680(4,0x1046390,(ulonglong)DAT_0106721a,(ulonglong)DAT_0106721b);
  uVar1 = (ulonglong)DAT_01067221;
  FUN_01031680(4,0x1046358,(ulonglong)DAT_01067220,uVar1);
  FUN_01031680(4,0x1046338,(ulonglong)DAT_01067228,uVar1);
  FUN_01031680(4,0x1046318,(ulonglong)DAT_0106722c,uVar1);
  FUN_01031680(4,0x10462f8,(ulonglong)DAT_01067230,uVar1);
  uVar1 = (ulonglong)DAT_01067238;
  FUN_01031680(4,0x10462b0,(ulonglong)DAT_01067234,uVar1);
  FUN_01031680(4,0x1046290,(ulonglong)DAT_01067244,uVar1);
  FUN_01031680(4,0x1046270,(ulonglong)DAT_01067246,uVar1);
  FUN_01031680(4,0x1046248,DAT_01067248,uVar1);
  FUN_01031680(4,0x1046228,(ulonglong)DAT_01067250,uVar1);
  FUN_01031680(4,0x1046208,(ulonglong)DAT_01067254,uVar1);
  return;
}

