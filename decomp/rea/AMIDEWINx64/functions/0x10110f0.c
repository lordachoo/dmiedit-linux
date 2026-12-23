// rea decompile_all
// name: FUN_010110f0
// address: 0x10110f0
// body: available
// range: 0x10110f0-0x101118a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_010110f0(longlong param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  _DAT_0105f800 = 1;
  _DAT_0105f80c = FUN_010111a0;
  _DAT_0105f814 = FUN_010111c0;
  DAT_0105f82c = 0;
  DAT_0105f82d = 0;
  FUN_010072a0(param_1,0x105f800);
  DAT_0105dff0 = FUN_01011210();
  uVar1 = FUN_01031950(0x2800,(undefined1 *)&DAT_010670c0,(undefined1 *)&DAT_010670c8);
  if ((uVar1 & 0xff) == 0) {
    uVar2 = 0x24;
  }
  else {
    FUN_010300c0(DAT_010670c8,0,0x2800);
    uVar2 = 0;
  }
  return uVar2;
}

