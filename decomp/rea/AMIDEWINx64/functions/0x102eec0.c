// rea decompile_all
// name: FUN_0102eec0
// address: 0x102eec0
// body: available
// range: 0x102eec0-0x102f03d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0102eec0(undefined1 *param_1,void *param_2)

{
  undefined1 *local_res8;
  ushort local_18;
  uint local_10;
  
  DAT_010647d8 = 0;
  DAT_01061920 = 0;
  DAT_010647cc = 0;
  DAT_01061718 = 0;
  _DAT_01061708 = 0;
  DAT_01063b44 = 0;
  DAT_01063f4c = 0;
  DAT_01061710 = param_1;
  DAT_01061928 = param_2;
  memcpy(&DAT_010647d4,param_2,4);
  memcpy(&DAT_010647d0,(void *)((longlong)DAT_01061928 + 4),4);
  DAT_010647d4 = DAT_010647d4 + -8;
  DAT_01061928 = (void *)((longlong)DAT_01061928 + 8);
  FUN_0102f1f0(0x10);
  local_res8 = param_1;
  for (; DAT_010647d0 != 0; DAT_010647d0 = DAT_010647d0 - (local_10 & 0xffff)) {
    if (DAT_010647d0 < 0x2001) {
      local_10 = DAT_010647d0;
    }
    else {
      local_10 = 0x2000;
    }
    FUN_0102f050((ushort)local_10);
    for (local_18 = 0; local_18 < (ushort)local_10; local_18 = local_18 + 1) {
      *local_res8 = (&DAT_01064fe0)[local_18];
      local_res8 = local_res8 + 1;
    }
  }
  return (longlong)local_res8 - (longlong)DAT_01061710;
}

