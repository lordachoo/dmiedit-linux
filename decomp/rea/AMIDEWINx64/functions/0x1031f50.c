// rea decompile_all
// name: FUN_01031f50
// address: 0x1031f50
// body: available
// range: 0x1031f50-0x10320b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01031f50(uint param_1,undefined8 *param_2,longlong *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((DAT_0105e204 < param_1) || (DAT_010671e0 == 0)) {
    uVar1 = 0x22;
  }
  else {
    if ((DAT_010671e0 != 0) && (DAT_010671e8 == (undefined1 *)0x0)) {
      DAT_010671e8 = (undefined1 *)FUN_01027900((int)DAT_010671e0,0x18);
      lVar2 = FUN_010285c0(0x1046030);
      FUN_01031680(4,0x1046000,lVar2,0x5c);
      if (DAT_010671e8 != (undefined1 *)0x0) {
        FUN_01030120(&DAT_010671c8,DAT_010671e8,0x18);
        DAT_010671f0 = *(undefined8 *)(DAT_010671e8 + 8);
        DAT_010671f8 = FUN_01027900((int)DAT_010671f0,DAT_0105e204);
        if (DAT_010671f8 == 0) {
          return 0x26;
        }
      }
    }
    *param_2 = DAT_010671f0;
    *param_3 = DAT_010671f8;
    lVar2 = FUN_010285c0(0x1046030);
    FUN_01031680(4,0x1045fd8,lVar2,0x6a);
    uVar1 = 0;
  }
  return uVar1;
}

