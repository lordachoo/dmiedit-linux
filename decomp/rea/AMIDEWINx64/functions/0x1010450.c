// rea decompile_all
// name: FUN_01010450
// address: 0x1010450
// body: available
// range: 0x1010450-0x1010592 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01010450(undefined8 *param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  puVar2 = FUN_0102ab34(0x22);
  *puVar2 = param_3;
  puVar3 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar3);
  puVar3 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar2 + 1) = *(undefined8 *)*puVar3;
  *(uint *)((longlong)puVar2 + 0x15) = param_3;
  uVar1 = FUN_01006aa0((longlong)param_1);
  if (param_3 + 1 < uVar1) {
    puVar3 = FUN_01006ae0(param_1,param_3 + 1);
    if (**(char **)*puVar3 != '/') {
      *(undefined1 *)(puVar2 + 3) = 1;
      puVar3 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar2 + 0xd) = *(undefined8 *)*puVar3;
      DAT_0105f758 = *(undefined8 *)((longlong)puVar2 + 0xd);
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar4 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar4 + 8) = 1;
      goto LAB_0101057c;
    }
  }
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 **)((longlong)puVar2 + 0xd) = &DAT_01037c06;
LAB_0101057c:
  FUN_010072a0(0x105f760,(longlong)puVar2);
  return;
}

