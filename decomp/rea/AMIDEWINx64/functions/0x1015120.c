// rea decompile_all
// name: FUN_01015120
// address: 0x1015120
// body: available
// range: 0x1015120-0x10151d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01015120(LPCSTR param_1)

{
  int iVar1;
  undefined4 local_18;
  
  local_18 = 0;
  _DAT_0105fd60 = (FILE *)FUN_01030c40(param_1,0);
  if (_DAT_0105fd60 == (FILE *)0x0) {
    (*DAT_010670f8)("Error opening  %s\r\n",param_1);
    fflush((FILE *)&DAT_0105dc20);
    local_18 = 0xe2;
  }
  else {
    while (iVar1 = FUN_01014e60(), iVar1 != 0) {
      iVar1 = FUN_01014f90(0x104cc90,0xc);
      if (iVar1 == 0) {
        FUN_010015c8(0xffffffff);
      }
    }
  }
  if (_DAT_0105fd60 != (FILE *)0x0) {
    FUN_01030d40(_DAT_0105fd60);
  }
  return local_18;
}

