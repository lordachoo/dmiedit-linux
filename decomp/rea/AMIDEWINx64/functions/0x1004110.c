// rea decompile_all
// name: __freetlocinfo
// address: 0x1004110
// body: available
// range: 0x1004110-0x1004289 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004285 to 0x1003584 free (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    __freetlocinfo
   
   Library: Visual Studio 2008 Release */

void __freetlocinfo(void *param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if ((((*(undefined ***)((longlong)param_1 + 0x128) != (undefined **)0x0) &&
       (*(undefined ***)((longlong)param_1 + 0x128) != &PTR_DAT_0104b060)) &&
      (*(int **)((longlong)param_1 + 0x110) != (int *)0x0)) &&
     (**(int **)((longlong)param_1 + 0x110) == 0)) {
    piVar1 = *(int **)((longlong)param_1 + 0x120);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      free(piVar1);
      FID_conflict___free_lconv_mon(*(longlong *)((longlong)param_1 + 0x128));
    }
    piVar1 = *(int **)((longlong)param_1 + 0x118);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      free(piVar1);
      FUN_01005638(*(undefined8 **)((longlong)param_1 + 0x128));
    }
    free(*(void **)((longlong)param_1 + 0x110));
    free(*(void **)((longlong)param_1 + 0x128));
  }
  if ((*(int **)((longlong)param_1 + 0x130) != (int *)0x0) &&
     (**(int **)((longlong)param_1 + 0x130) == 0)) {
    free((void *)(*(longlong *)((longlong)param_1 + 0x138) + -0xfe));
    free((void *)(*(longlong *)((longlong)param_1 + 0x148) + -0x80));
    free((void *)(*(longlong *)((longlong)param_1 + 0x150) + -0x80));
    free(*(void **)((longlong)param_1 + 0x130));
  }
  ppuVar2 = *(undefined ***)((longlong)param_1 + 0x158);
  if ((ppuVar2 != &PTR_DAT_0104ad80) && (*(int *)(ppuVar2 + 0x2c) == 0)) {
    __free_lc_time(ppuVar2);
    free(*(void **)((longlong)param_1 + 0x158));
  }
  puVar4 = (undefined8 *)((longlong)param_1 + 0x58);
  lVar3 = 6;
  do {
    if ((((undefined *)puVar4[-2] != &DAT_0104abc0) &&
        (piVar1 = (int *)*puVar4, piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
      free(piVar1);
    }
    if (((puVar4[-1] != 0) && (piVar1 = (int *)puVar4[1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      free(piVar1);
    }
    puVar4 = puVar4 + 4;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  free(param_1);
  return;
}

