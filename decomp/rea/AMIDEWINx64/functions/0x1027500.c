// rea decompile_all
// name: FUN_01027500
// address: 0x1027500
// body: available
// range: 0x1027500-0x1027650 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01027500(undefined8 param_1,ulonglong *param_2)

{
  size_t sVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 auStack_168 [32];
  char *local_148;
  char *local_138;
  CHAR local_128;
  undefined1 local_127 [255];
  char *local_28;
  char *local_20;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_168;
  local_138 = (char *)0x0;
  local_20 = (char *)0x0;
  local_128 = '\0';
  puVar3 = local_127;
  for (lVar2 = 0xfe; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  sVar1 = strlen((char *)param_2);
  local_28 = (char *)FUN_01027a00((int)sVar1 + 0x100);
  local_138 = strstr((char *)param_2,".exe");
  local_20 = strstr((char *)param_2,".EXE");
  if ((local_138 == (char *)0x0) && (local_20 == (char *)0x0)) {
    GetCurrentDirectoryA(0xff,&local_128);
    sprintf(local_28,"%s\\%s.exe",&local_128,(char *)param_2);
  }
  else {
    FUN_0102b560((longlong)local_28,param_2);
  }
  lVar2 = FUN_010285c0(0x1044a80);
  local_148 = local_28;
  FUN_01031680(2,0x1044ad8,lVar2,0x9d);
  FUN_010026f0(local_18 ^ (ulonglong)auStack_168);
  return;
}

