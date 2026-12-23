// rea decompile_all
// name: FUN_01002804
// address: 0x1002804
// body: available
// range: 0x1002804-0x1002893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01002804(void)

{
  BOOL BVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  puVar3 = &DAT_0104a280;
  do {
    if (*(int *)(puVar3 + 1) == 1) {
      lVar2 = (longlong)iVar4;
      iVar4 = iVar4 + 1;
      *puVar3 = (LPCRITICAL_SECTION)(&DAT_0105e7e0 + lVar2 * 0x28);
      BVar1 = InitializeCriticalSectionAndSpinCount
                        ((LPCRITICAL_SECTION)(&DAT_0105e7e0 + lVar2 * 0x28),4000);
      if (BVar1 == 0) {
        (&DAT_0104a280)[(longlong)iVar5 * 2] = 0;
        return 0;
      }
    }
    puVar3 = puVar3 + 2;
    iVar5 = iVar5 + 1;
  } while ((longlong)puVar3 < 0x104a4c0);
  return 1;
}

