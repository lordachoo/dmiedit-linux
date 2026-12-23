// rea decompile_all
// name: FUN_0102fb60
// address: 0x102fb60
// body: available
// range: 0x102fb60-0x102fdc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102fb60(void)

{
  short sVar1;
  undefined2 uVar2;
  short local_14;
  ushort local_10;
  short local_c;
  
  sVar1 = FUN_0102f410(9);
  if (sVar1 == 0) {
    uVar2 = FUN_0102f410(9);
    for (local_14 = 0; local_14 < 0x1fe; local_14 = local_14 + 1) {
      (&DAT_01061720)[local_14] = 0;
    }
    for (local_14 = 0; local_14 < 0x1000; local_14 = local_14 + 1) {
      *(undefined2 *)(&DAT_01061930 + (longlong)local_14 * 2) = uVar2;
    }
  }
  else {
    local_14 = 0;
    while (local_14 < sVar1) {
      local_c = *(short *)(&DAT_01063930 + (longlong)((int)(uint)DAT_010647cc >> 8) * 2);
      if (0x12 < local_c) {
        local_10 = 0x80;
        do {
          if ((DAT_010647cc & local_10) == 0) {
            local_c = *(short *)(&DAT_010647e0 + (longlong)local_c * 2);
          }
          else {
            local_c = *(short *)(&DAT_01063f50 + (longlong)local_c * 2);
          }
          local_10 = local_10 >> 1;
        } while (0x12 < local_c);
      }
      FUN_0102f1f0((ushort)(byte)(&DAT_01063b30)[local_c]);
      if (local_c < 3) {
        if (local_c == 0) {
          local_c = 1;
        }
        else if (local_c == 1) {
          local_c = FUN_0102f410(4);
          local_c = local_c + 3;
        }
        else {
          local_c = FUN_0102f410(9);
          local_c = local_c + 0x14;
        }
        while (local_c = local_c + -1, -1 < local_c) {
          (&DAT_01061720)[local_14] = 0;
          local_14 = local_14 + 1;
        }
      }
      else {
        (&DAT_01061720)[local_14] = (char)local_c + -2;
        local_14 = local_14 + 1;
      }
    }
    for (; local_14 < 0x1fe; local_14 = local_14 + 1) {
      (&DAT_01061720)[local_14] = 0;
    }
    FUN_0102f690(0x1fe,0x1061720,0xc,0x1061930);
  }
  return;
}

