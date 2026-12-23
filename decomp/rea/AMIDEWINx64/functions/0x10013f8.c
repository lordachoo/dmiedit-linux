// rea decompile_all
// name: FUN_010013f8
// address: 0x10013f8
// body: available
// range: 0x10013f8-0x10014c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010013f8(undefined4 param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if ((DAT_010686a0 != (code *)0x0) &&
     (BVar1 = _IsNonwritableInCurrentImage((PBYTE)&DAT_010686a0), BVar1 != 0)) {
    (*DAT_010686a0)(param_1);
  }
  _initp_misc_cfltcvt_tab();
  DAT_01068688 = FUN_0100230c();
  puVar3 = &DAT_01037448;
  uVar2 = 0;
  DAT_01068690 = DAT_01068688;
  do {
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((code *)*puVar3 != (code *)0x0) {
      uVar2 = (*(code *)*puVar3)();
    }
    puVar3 = puVar3 + 1;
  } while (puVar3 < &DAT_01037470);
  if ((int)uVar2 == 0) {
    for (puVar3 = &DAT_010373b0; puVar3 < &DAT_01037440; puVar3 = puVar3 + 1) {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
    }
    if ((DAT_010686b0 != (code *)0x0) &&
       (BVar1 = _IsNonwritableInCurrentImage((PBYTE)&DAT_010686b0), BVar1 != 0)) {
      (*DAT_010686b0)(0,2);
    }
    uVar2 = 0;
  }
  return uVar2;
}

