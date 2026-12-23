// rea decompile_all
// name: FUN_0100249c
// address: 0x100249c
// body: available
// range: 0x100249c-0x10025ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100249c(void *param_1)

{
  int *piVar1;
  
  if (param_1 != (void *)0x0) {
    if (*(void **)((longlong)param_1 + 0x38) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x38));
    }
    if (*(void **)((longlong)param_1 + 0x40) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x40));
    }
    if (*(void **)((longlong)param_1 + 0x48) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x48));
    }
    if (*(void **)((longlong)param_1 + 0x50) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x50));
    }
    if (*(void **)((longlong)param_1 + 0x58) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x58));
    }
    if (*(void **)((longlong)param_1 + 0x68) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x68));
    }
    if (*(void **)((longlong)param_1 + 0x70) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x70));
    }
    if (*(void **)((longlong)param_1 + 0x78) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x78));
    }
    if (*(void **)((longlong)param_1 + 0x80) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x80));
    }
    if (*(undefined **)((longlong)param_1 + 0xa0) != &DAT_0104a180) {
      free(*(undefined **)((longlong)param_1 + 0xa0));
    }
    _lock(0xd);
    piVar1 = *(int **)((longlong)param_1 + 0xb8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((*piVar1 == 0) && (piVar1 != &DAT_0104a680)) {
        free(piVar1);
      }
    }
    FUN_01002918(0xd);
    _lock(0xc);
    piVar1 = *(int **)((longlong)param_1 + 0xc0);
    if (piVar1 != (int *)0x0) {
      __removelocaleref(piVar1);
      if (((piVar1 != (int *)PTR_DAT_0104ad30) && (piVar1 != (int *)&DAT_0104abd0)) &&
         (*piVar1 == 0)) {
        __freetlocinfo(piVar1);
      }
    }
    FUN_01002918(0xc);
    free(param_1);
  }
  return;
}

