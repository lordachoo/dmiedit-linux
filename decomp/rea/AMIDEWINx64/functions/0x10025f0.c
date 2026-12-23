// rea decompile_all
// name: FUN_010025f0
// address: 0x10025f0
// body: available
// range: 0x10025f0-0x100266f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010025f0(void)

{
  BOOL BVar1;
  undefined8 uVar2;
  void *lpFlsData;
  
  FUN_01001600();
  uVar2 = FUN_01002804();
  if ((((int)uVar2 != 0) && (DAT_0104a268 = FlsAlloc(FUN_0100249c), DAT_0104a268 != 0xffffffff)) &&
     (lpFlsData = _calloc_crt(1,0x2d8), lpFlsData != (void *)0x0)) {
    BVar1 = FlsSetValue(DAT_0104a268,lpFlsData);
    if (BVar1 != 0) {
      FUN_01002348((longlong)lpFlsData,0);
      *(undefined8 *)((longlong)lpFlsData + 8) = 0xffffffffffffffff;
      return 1;
    }
    free(lpFlsData);
  }
  _mtterm();
  return 0;
}

