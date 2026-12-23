// rea decompile_all
// name: FUN_0102e160
// address: 0x102e160
// body: available
// range: 0x102e160-0x102e206 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0102e160(uint param_1)

{
  uint *puVar1;
  longlong lVar2;
  BOOL BVar3;
  longlong lVar4;
  bool bVar5;
  
  lVar4 = (ulonglong)(param_1 & 0x1f) * 0x38;
  lVar2 = (&DAT_01068480)[(longlong)(int)param_1 >> 5];
  bVar5 = true;
  if ((*(byte *)(lVar4 + 0xc + lVar2) & 4) == 0) {
    _lock(10);
    if ((*(byte *)(lVar4 + 0xc + lVar2) & 4) == 0) {
      BVar3 = InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(lVar4 + 0x10 + lVar2),4000)
      ;
      bVar5 = BVar3 != 0;
      puVar1 = (uint *)(lVar4 + 0xc + lVar2);
      *puVar1 = *puVar1 | 4;
    }
    FUN_01002918(10);
  }
  if (bVar5) {
    EnterCriticalSection
              ((LPCRITICAL_SECTION)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 0x10 + lVar4));
  }
  return bVar5;
}

