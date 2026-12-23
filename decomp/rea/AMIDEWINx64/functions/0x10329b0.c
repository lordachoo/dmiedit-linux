// rea decompile_all
// name: FUN_010329b0
// address: 0x10329b0
// body: available
// range: 0x10329b0-0x1032b41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010329b0(char *param_1,longlong param_2)

{
  uint uVar1;
  char *pcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_118 [48];
  undefined1 local_e8 [32];
  longlong local_c8 [8];
  uint local_88;
  undefined1 local_80 [88];
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_118;
  local_88 = 0;
  do {
    uVar1 = FUN_01032e70(0x1067360);
    if (uVar1 <= local_88) {
      FUN_01032c30((longlong)local_e8);
      FUN_0102ee70(local_c8);
      uVar1 = FUN_0102ffa0((longlong)param_1);
      if (uVar1 < 0x20) {
        uVar1 = FUN_0102ffa0((longlong)param_1);
        FUN_01030120(local_e8,param_1,uVar1);
        local_28 = local_80;
        puVar5 = FUN_01032c80(local_28,local_e8);
        FUN_01032d40(0x1067360,(longlong)puVar5);
        local_20 = 0;
        FUN_01032c60((longlong)local_e8);
      }
      else {
        local_1c = 0xe5;
        FUN_01032c60((longlong)local_e8);
      }
LAB_01032b29:
      FUN_010026f0(local_18 ^ (ulonglong)auStack_118);
      return;
    }
    uVar1 = FUN_0102ffa0((longlong)param_1);
    pcVar2 = (char *)FUN_01032e10((undefined8 *)&DAT_01067360,local_88);
    uVar3 = FUN_01030190(param_1,pcVar2,uVar1);
    if ((uVar3 & 0xff) != 0) {
      puVar4 = FUN_01032e10((undefined8 *)&DAT_01067360,local_88);
      FUN_010072a0((longlong)(puVar4 + 4),param_2);
      goto LAB_01032b29;
    }
    local_88 = local_88 + 1;
  } while( true );
}

