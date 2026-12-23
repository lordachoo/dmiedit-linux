// rea decompile_all
// name: FUN_010308d0
// address: 0x10308d0
// body: available
// range: 0x10308d0-0x1030a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_010308d0(longlong param_1,uint param_2,char param_3)

{
  ulonglong uVar1;
  uint local_18;
  
  (*DAT_010670f8)("-------------------------------------------------------------");
  if (param_3 == '\0') {
    (*DAT_010670f8)(&DAT_0103b860);
  }
  else {
    (*DAT_010670f8)("  ----------------\n");
  }
  for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
    if (local_18 % 0x10 == 0) {
      (*DAT_010670f8)(" %08X :",local_18);
    }
    (*DAT_010670f8)(" %02X");
    if (local_18 % 0x10 == 7) {
      (*DAT_010670f8)(&DAT_01045c64);
    }
    if (local_18 % 0x10 == 0xf) {
      if (param_3 != '\0') {
        FUN_01030a60(param_1 + (ulonglong)(local_18 - 0xf),0x10);
      }
      (*DAT_010670f8)(&DAT_0103b860);
    }
  }
  if ((param_2 % 0x10 != 0) && (param_3 != '\0')) {
    FUN_01030a60(param_1 + (ulonglong)(local_18 - param_2 % 0x10),param_2 % 0x10);
  }
  uVar1 = (ulonglong)param_2 / 0x10;
  if (param_2 % 0x10 != 0) {
    uVar1 = (*DAT_010670f8)(&DAT_0103b860);
  }
  return uVar1;
}

