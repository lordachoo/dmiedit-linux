// rea decompile_all
// name: FUN_0100f110
// address: 0x100f110
// body: available
// range: 0x100f110-0x100f338 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0100f110(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int local_28;
  uint local_18;
  uint local_14;
  
  FUN_0102ee70((longlong *)&DAT_0105f6d8);
  local_14 = 1;
  do {
    local_28 = 0;
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_14) {
      return 0;
    }
    plVar3 = FUN_01006ae0(param_1,local_14);
    if ((*(char *)(*plVar3 + 8) == '\0') &&
       ((puVar4 = FUN_01006ae0(param_1,local_14), **(char **)*puVar4 == '/' ||
        (puVar4 = FUN_01006ae0(param_1,local_14), **(char **)*puVar4 == '-')))) {
      puVar4 = FUN_01006ae0(param_1,local_14);
      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/DUMPALL",'\x01');
      if (((uint)uVar5 & 0xff) == 1) {
        uVar1 = FUN_01006aa0((longlong)param_1);
        if (DAT_0105f874 + 3U < uVar1) {
          return 1;
        }
        iVar2 = FUN_0100f4f0(param_1,param_2,local_14,0);
        if (iVar2 != 0) {
          return iVar2;
        }
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar3 = FUN_01006ae0(param_1,local_14);
        *(undefined1 *)(*plVar3 + 8) = 1;
      }
      else {
        puVar4 = FUN_01006ae0(param_1,local_14);
        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/DUMP",'\x01');
        if (((uint)uVar5 & 0xff) == 1) {
          uVar1 = FUN_01006aa0((longlong)param_1);
          if (uVar1 < DAT_0105f874 + 3U) {
            return 1;
          }
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar3 = FUN_01006ae0(param_1,local_14);
          *(undefined1 *)(*plVar3 + 8) = 1;
          local_18 = 1;
          while ((iVar2 = FUN_01006aa0((longlong)param_1),
                 local_18 <= (uint)(iVar2 - (DAT_0105f874 + 2)) &&
                 (local_28 = FUN_0100f4f0(param_1,param_2,local_14,local_18), local_28 == 0))) {
            local_18 = local_18 + 1;
          }
          return local_28;
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}

