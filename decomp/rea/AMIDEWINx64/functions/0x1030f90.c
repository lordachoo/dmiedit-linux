// rea decompile_all
// name: FUN_01030f90
// address: 0x1030f90
// body: available
// range: 0x1030f90-0x103107b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01030f90(undefined1 *param_1,undefined4 *param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong local_38 [3];
  uint local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  FUN_01031300(local_38,param_1);
  local_20 = 0;
  while( true ) {
    uVar2 = FUN_01006aa0(0x1067118);
    if (uVar2 <= local_20) {
      local_10 = 0;
      FUN_01031390(local_38);
      return local_10;
    }
    puVar3 = FUN_01006ae0((undefined8 *)&DAT_01067118,local_20);
    bVar1 = FUN_01031430((undefined8 *)*puVar3,local_38);
    if (bVar1) break;
    local_20 = local_20 + 1;
  }
  plVar4 = FUN_01006ae0((undefined8 *)&DAT_01067118,local_20);
  *param_2 = *(undefined4 *)(*plVar4 + 0x10);
  if (param_3 != (uint *)0x0) {
    *param_3 = local_20;
  }
  puVar3 = FUN_01006ae0((undefined8 *)&DAT_01067118,local_20);
  local_18 = *puVar3;
  FUN_01031390(local_38);
  return local_18;
}

