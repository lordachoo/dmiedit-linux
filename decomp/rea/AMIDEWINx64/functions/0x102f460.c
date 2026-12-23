// rea decompile_all
// name: FUN_0102f460
// address: 0x102f460
// body: available
// range: 0x102f460-0x102f682 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102f460(ushort param_1,short param_2,short param_3)

{
  short sVar1;
  undefined2 uVar2;
  short local_24;
  ushort local_20;
  short local_1c;
  short local_14;
  
  sVar1 = FUN_0102f410(param_2);
  if (sVar1 == 0) {
    uVar2 = FUN_0102f410(param_2);
    for (local_24 = 0; local_24 < (short)param_1; local_24 = local_24 + 1) {
      (&DAT_01063b30)[local_24] = 0;
    }
    for (local_24 = 0; local_24 < 0x100; local_24 = local_24 + 1) {
      *(undefined2 *)(&DAT_01063930 + (longlong)local_24 * 2) = uVar2;
    }
  }
  else {
    local_24 = 0;
    while (local_24 < sVar1) {
      local_1c = (short)((int)(uint)DAT_010647cc >> 0xd);
      if (local_1c == 7) {
        for (local_20 = 0x1000; (local_20 & DAT_010647cc) != 0; local_20 = local_20 >> 1) {
          local_1c = local_1c + 1;
        }
      }
      if (local_1c < 7) {
        local_14 = 3;
      }
      else {
        local_14 = local_1c + -3;
      }
      FUN_0102f1f0(local_14);
      (&DAT_01063b30)[local_24] = (undefined1)local_1c;
      local_24 = local_24 + 1;
      if (local_24 == param_3) {
        local_1c = FUN_0102f410(2);
        while (local_1c = local_1c + -1, -1 < local_1c) {
          (&DAT_01063b30)[local_24] = 0;
          local_24 = local_24 + 1;
        }
      }
    }
    for (; local_24 < (short)param_1; local_24 = local_24 + 1) {
      (&DAT_01063b30)[local_24] = 0;
    }
    FUN_0102f690(param_1,0x1063b30,8,0x1063930);
  }
  return;
}

