// rea decompile_all
// name: FUN_010319e0
// address: 0x10319e0
// body: available
// range: 0x10319e0-0x1031a8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010319e0(longlong param_1,undefined1 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 local_28 [24];
  
  plVar1 = FUN_0102ab34(0x20);
  *plVar1 = param_1 + 0x20;
  plVar1[1] = *(longlong *)(param_1 + 0x28);
  **(undefined8 **)(param_1 + 0x28) = plVar1;
  *(longlong **)(param_1 + 0x28) = plVar1;
  puVar3 = local_28;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar3 = local_28;
  plVar1 = plVar1 + 2;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *(undefined1 *)plVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    plVar1 = (longlong *)((longlong)plVar1 + 1);
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  return;
}

