// rea decompile_all
// name: FUN_0100f4f0
// address: 0x100f4f0
// body: available
// range: 0x100f4f0-0x100f765 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0100f4f0(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 local_28;
  
  local_28 = 0;
  puVar3 = FUN_0102ab34(0x22);
  *puVar3 = param_3;
  puVar4 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar4);
  puVar4 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar3 + 1) = *(undefined8 *)*puVar4;
  *(uint *)((longlong)puVar3 + 0x15) = param_3;
  puVar4 = FUN_01006ae0(param_1,param_3);
  iVar1 = strcmp(*(char **)*puVar4,"/DUMPALL");
  if (iVar1 == 0) {
    uVar2 = FUN_01006aa0((longlong)param_1);
    if ((param_3 + 1 < uVar2) &&
       (puVar4 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar4 != '/')) {
      *(undefined1 *)(puVar3 + 3) = 1;
      puVar4 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar3 + 0xd) = *(undefined8 *)*puVar4;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar5 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar5 + 8) = 1;
    }
    else {
      *(undefined1 *)(puVar3 + 3) = 0;
    }
  }
  else {
    puVar4 = FUN_01006ae0(param_1,param_3);
    iVar1 = strcmp(*(char **)*puVar4,"/DUMP");
    if (iVar1 == 0) {
      puVar4 = FUN_01006ae0(param_1,param_3 + param_4);
      if (((*(longlong *)*puVar4 == 0) ||
          (puVar4 = FUN_01006ae0(param_1,param_3 + param_4), **(char **)*puVar4 == '/')) ||
         (puVar4 = FUN_01006ae0(param_1,param_3 + param_4), **(char **)*puVar4 == '-')) {
        local_28 = 1;
      }
      else {
        *(undefined1 *)(puVar3 + 3) = 1;
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar5 = FUN_01006ae0(param_1,param_3 + param_4);
        *(undefined1 *)(*plVar5 + 8) = 1;
        puVar4 = FUN_01006ae0(param_1,param_3 + param_4);
        uVar6 = thunk_FUN_01005d10(*(byte **)*puVar4);
        (&DAT_0105f670)[DAT_0105f6d0] = (char)uVar6;
        DAT_0105f6d0 = DAT_0105f6d0 + 1;
      }
    }
    else {
      local_28 = 1;
    }
  }
  FUN_010072a0(0x105f6d8,(longlong)puVar3);
  return local_28;
}

