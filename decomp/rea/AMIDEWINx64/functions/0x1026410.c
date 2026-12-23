// rea decompile_all
// name: FUN_01026410
// address: 0x1026410
// body: available
// range: 0x1026410-0x10264f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01026410(void)

{
  undefined4 local_18;
  
  local_18 = 0;
  DAT_010612a4 = 0;
  FUN_01025c00(&DAT_010612a0,&DAT_010612a4,&DAT_010612a8,(undefined4 *)&DAT_010612b0,&DAT_010612b8,
               DAT_010612bc);
  if (DAT_010612a4 == 0) {
    FUN_01025fc0(&DAT_010612a0,&DAT_010612a4,&DAT_010612a8,&DAT_010612b0,&DAT_010612b8,DAT_010612bc)
    ;
    if (DAT_010612a4 == 0) {
      FUN_01025b40();
      local_18 = 0x12000f;
    }
    else {
      DAT_0105f880 = 1;
    }
  }
  else {
    DAT_0105f87f = 1;
  }
  _DAT_010612c4 = DAT_010612a8 + 0xc;
  DAT_010612c0 = (short)(DAT_010612b0 >> 4);
  return local_18;
}

