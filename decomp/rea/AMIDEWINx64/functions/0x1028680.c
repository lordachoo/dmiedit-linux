// rea decompile_all
// name: FUN_01028680
// address: 0x1028680
// body: available
// range: 0x1028680-0x102871b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_01028680(void)

{
  undefined1 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined2 local_18 [12];
  
  DAT_010615d6 = 0;
  if (DAT_01061590 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_01028800(local_18);
    if ((int)uVar2 == 0) {
      FUN_010300c0(&DAT_01061598,0,0x3e);
      _DAT_01061598 = local_18[0];
      _DAT_0106159a = 0x11000;
      uVar3 = FUN_0102a470(&DAT_01061598);
      if ((uVar3 & 0xff) == 0) {
        FUN_010300c0(&DAT_01061598,0,0x3e);
      }
      else {
        DAT_010615d6 = 1;
      }
      uVar1 = DAT_010615d6;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

