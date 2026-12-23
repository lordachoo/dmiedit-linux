// rea decompile_all
// name: FUN_01031830
// address: 0x1031830
// body: available
// range: 0x1031830-0x10318fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01031830(void)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  longlong local_48;
  longlong local_40;
  undefined1 local_38 [40];
  
  DAT_01067160 = 0x11000;
  DAT_01067168 = 0;
  do {
    FUN_01027990(DAT_01067160,&DAT_01067170,&DAT_01067168);
    if (DAT_01067168 != 0) break;
    DAT_01067160 = DAT_01067160 - 0x1000;
  } while (0x1000 < DAT_01067160);
  local_48 = DAT_01067168;
  local_40 = DAT_01067168 + (ulonglong)DAT_01067160;
  FUN_01031ac0((longlong *)&DAT_01067180);
  plVar2 = &local_48;
  puVar3 = local_38;
  for (lVar1 = 0x10; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = (char)*plVar2;
    plVar2 = (longlong *)((longlong)plVar2 + 1);
    puVar3 = puVar3 + 1;
  }
  FUN_010319e0(0x1067180,local_38);
  return DAT_01067168 != 0;
}

