// rea decompile_all
// name: FUN_010074b0
// address: 0x10074b0
// body: available
// range: 0x10074b0-0x100761d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010074b0(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  uint local_18;
  uint local_14;
  
  FUN_0102ee70((longlong *)&DAT_0105f230);
  local_18 = 1;
  do {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_18) {
      return 0;
    }
    plVar2 = FUN_01006ae0(param_1,local_18);
    if (((*(char *)(*plVar2 + 8) == '\0') &&
        (puVar3 = FUN_01006ae0(param_1,local_18), **(char **)*puVar3 != '/')) &&
       (puVar3 = FUN_01006ae0(param_1,local_18), **(char **)*puVar3 != '-')) {
      uVar1 = FUN_01006aa0((longlong)param_1);
      if (DAT_0105f874 + 2U < uVar1) {
        return 1;
      }
      for (local_14 = 1; uVar1 = FUN_01006aa0((longlong)param_1), local_14 < uVar1;
          local_14 = local_14 + 1) {
        if (local_18 != local_14) {
          puVar3 = FUN_01006ae0(param_1,local_14);
          uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_01038bf8,'\x01');
          if ((uVar4 & 0xff) == 0) {
            return 1;
          }
        }
      }
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar2 = FUN_01006ae0(param_1,local_18);
      *(undefined1 *)(*plVar2 + 8) = 1;
      puVar3 = FUN_01006ae0(param_1,local_18);
      DAT_0105f868 = *(undefined8 *)*puVar3;
    }
    local_18 = local_18 + 1;
  } while( true );
}

