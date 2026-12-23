// rea decompile_all
// name: FUN_01009fc0
// address: 0x1009fc0
// body: available
// range: 0x1009fc0-0x100a1f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01009fc0(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  puVar1 = FUN_0102ab34(0x22);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3 + 1);
  if ((((*(longlong *)*puVar2 == 0) ||
       (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
      (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) ||
     (param_4 <= (int)(param_3 + 1))) {
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
  }
  else {
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if (*(longlong *)*puVar2 == 0) {
      return;
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if (**(char **)*puVar2 == '/') {
      return;
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if (**(char **)*puVar2 == '-') {
      return;
    }
    if (param_4 <= (int)(param_3 + 2)) {
      return;
    }
    *(undefined1 *)(puVar1 + 3) = 1;
    *(undefined1 *)(param_2 + 0x2c) = 1;
    plVar3 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined1 *)(*plVar3 + 8) = 1;
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    *(undefined8 *)((longlong)puVar1 + 0x1a) = *(undefined8 *)*puVar2;
    *(undefined1 *)(param_2 + 0x2c) = 1;
    plVar3 = FUN_01006ae0(param_1,param_3 + 2);
    *(undefined1 *)(*plVar3 + 8) = 1;
  }
  FUN_010072a0(0x105f3b0,(longlong)puVar1);
  return;
}

