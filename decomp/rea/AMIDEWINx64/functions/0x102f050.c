// rea decompile_all
// name: FUN_0102f050
// address: 0x102f050
// body: available
// range: 0x102f050-0x102f1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102f050(ushort param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined1 local_18;
  ushort local_14;
  
  local_14 = 0;
  do {
    DAT_010647d8 = DAT_010647d8 + -1;
    if (DAT_010647d8 < 0) {
      do {
        while (uVar1 = FUN_0102f300(), uVar1 < 0x100) {
          local_18 = (undefined1)uVar1;
          (&DAT_01064fe0)[local_14] = local_18;
          local_14 = local_14 + 1;
          if (local_14 == param_1) {
            return;
          }
        }
        DAT_010647d8 = uVar1 - 0xfd;
        uVar2 = FUN_0102fdd0();
        DAT_01063f4c = (local_14 - (short)uVar2) - 1 & 0x1fff;
        while (DAT_010647d8 = DAT_010647d8 + -1, -1 < DAT_010647d8) {
          (&DAT_01064fe0)[local_14] = (&DAT_01064fe0)[DAT_01063f4c];
          DAT_01063f4c = DAT_01063f4c + 1 & 0x1fff;
          local_14 = local_14 + 1;
          if (local_14 == param_1) {
            return;
          }
        }
      } while( true );
    }
    (&DAT_01064fe0)[local_14] = (&DAT_01064fe0)[DAT_01063f4c];
    DAT_01063f4c = DAT_01063f4c + 1 & 0x1fff;
    local_14 = local_14 + 1;
  } while (local_14 != param_1);
  return;
}

