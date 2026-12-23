// rea decompile_all
// name: FUN_010272f0
// address: 0x10272f0
// body: available
// range: 0x10272f0-0x102737a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010272f0(UINT param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  SetThreadExecutionState(0x80000000);
  if (DAT_010615f0 != 0) {
    DAT_010615f0 = 0;
    uVar1 = FUN_01028c90();
    if ((int)uVar1 == 0) {
      lVar2 = FUN_010285c0(0x1044a80);
      FUN_01031680(2,0x10449e0,lVar2,0x54);
    }
    else {
      lVar2 = FUN_010285c0(0x1044a80);
      FUN_01031680(2,0x1044a30,lVar2,0x52);
    }
  }
  FUN_010015c8(param_1);
  return;
}

