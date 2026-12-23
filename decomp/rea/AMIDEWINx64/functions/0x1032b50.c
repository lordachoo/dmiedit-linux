// rea decompile_all
// name: FUN_01032b50
// address: 0x1032b50
// body: available
// range: 0x1032b50-0x1032c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01032b50(char *param_1,undefined8 param_2)

{
  uint uVar1;
  char *pcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  uint local_18;
  uint local_14;
  
  local_18 = 0;
  while( true ) {
    uVar1 = FUN_01032e70(0x1067360);
    if (uVar1 <= local_18) {
      return 0;
    }
    uVar1 = FUN_0102ffa0((longlong)param_1);
    pcVar2 = (char *)FUN_01032e10((undefined8 *)&DAT_01067360,local_18);
    uVar3 = FUN_01030190(param_1,pcVar2,uVar1);
    if ((uVar3 & 0xff) != 0) break;
    local_18 = local_18 + 1;
  }
  local_14 = 0;
  while( true ) {
    puVar4 = FUN_01032e10((undefined8 *)&DAT_01067360,local_18);
    uVar1 = FUN_01006aa0((longlong)(puVar4 + 4));
    if (uVar1 <= local_14) break;
    puVar4 = FUN_01032e10((undefined8 *)&DAT_01067360,local_18);
    puVar4 = FUN_01006ae0(puVar4 + 4,local_14);
    (*(code *)*puVar4)(param_2);
    local_14 = local_14 + 1;
  }
  return 0;
}

