// rea decompile_all
// name: FUN_01032570
// address: 0x1032570
// body: available
// range: 0x1032570-0x10326bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01032570(longlong *param_1,longlong *param_2)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  DAT_01067358 = 0;
  *param_1 = 0;
  *param_2 = 0;
  FUN_010300c0((undefined1 *)&DAT_01067210,0,0x148);
  lVar3 = FUN_010285c0(0x10461a0);
  uVar7 = 99;
  FUN_01031680(4,0x1046170,lVar3,99);
  uVar6 = 0x148;
  uVar2 = FUN_010288d0(0x49464555,&DAT_01067210,0x148);
  if (uVar2 < 0x149) {
    puVar5 = &DAT_01067234;
    puVar4 = &DAT_0105e208;
    cVar1 = FUN_01032960(&DAT_0105e208,(char *)&DAT_01067234);
    if (cVar1 != '\0') {
      FUN_010326d0(puVar4,puVar5,uVar6,uVar7);
      *param_1 = DAT_01067248;
      lVar3 = FUN_01027900((int)*param_1,0x18);
      *param_2 = lVar3;
      DAT_01067358 = 1;
    }
  }
  lVar3 = FUN_010285c0(0x10461a0);
  FUN_01031680(4,0x1046138,lVar3,0x76);
  if ((*param_1 == 0) || (*param_2 == 0)) {
    uVar6 = 0xe5;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

