// rea decompile_all
// name: FUN_0100d2b0
// address: 0x100d2b0
// body: available
// range: 0x100d2b0-0x100d729 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0100d2b0(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  size_t sVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int local_1c;
  
  puVar1 = FUN_0102ab34(0x23);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  if (DAT_0105f530 == '\0') {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if (((*(longlong *)*puVar2 == 0) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
       (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) {
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 0;
    }
    else {
      *(undefined1 *)(puVar1 + 3) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 0;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar3 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar3 + 8) = 1;
    }
  }
  else {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if ((((*(longlong *)*puVar2 == 0) ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) ||
       (param_4 <= (int)(param_3 + 1))) {
      uVar5 = (*DAT_010670f8)("Error(%s):Please enter device handle number.\n",
                              *(undefined8 *)(puVar1 + 1));
      return uVar5 & 0xffffffffffffff00;
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    sVar4 = strlen(*(char **)*puVar2);
    for (local_1c = 0; local_1c < (int)sVar4; local_1c = local_1c + 1) {
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      if ((((*(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < '0') ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           '9' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))) &&
          ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'A' ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           'F' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) &&
         ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
          *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'a' ||
          (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
          'f' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) {
        uVar5 = (*DAT_010670f8)("Error device handle number format.\n");
        return uVar5 & 0xffffffffffffff00;
      }
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined8 *)((longlong)puVar1 + 0x1b) = *(undefined8 *)*puVar2;
    *(undefined1 *)(param_2 + 0x2c) = 1;
    plVar3 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined1 *)(*plVar3 + 8) = 1;
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if ((((*(longlong *)*puVar2 == 0) ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '/')) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '-')) ||
       (param_4 <= (int)(param_3 + 2))) {
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 1;
    }
    else {
      *(undefined1 *)(puVar1 + 3) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 2);
      *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 1;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar3 = FUN_01006ae0(param_1,param_3 + 2);
      *(undefined1 *)(*plVar3 + 8) = 1;
    }
  }
  uVar6 = FUN_010072a0(0x105f538,(longlong)puVar1);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}

