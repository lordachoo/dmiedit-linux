// rea decompile_all
// name: FUN_01028c90
// address: 0x1028c90
// body: available
// range: 0x1028c90-0x1028ce2 inclusive
// range: 0x1028ce5-0x1028cf8 inclusive
// range: 0x1028cfe-0x1028dae inclusive
// range: 0x1028db1-0x1028dc4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01028c90(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (DAT_01061584 < 6) {
    if ((DAT_01061620 == 0) || (DAT_01061628 == 0)) {
      uVar3 = 0;
    }
    else {
      cVar1 = (*DAT_01061610)(DAT_01061600,DAT_01061620,DAT_01061628);
      if (cVar1 == '\0') {
        (*DAT_010670f8)("- Restore the Power Button action failure\n");
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  else if ((DAT_0105dbdc == 0xff) || (DAT_0105dbe0 == 0xff)) {
    uVar3 = 0;
  }
  else {
    iVar2 = (*DAT_01061648)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8,DAT_0105dbdc);
    if (iVar2 == 0) {
      iVar2 = (*DAT_01061650)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8,DAT_0105dbe0);
      if (iVar2 == 0) {
        iVar2 = (*DAT_01061640)(0,DAT_01061630);
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        else {
          (*DAT_010670f8)("- PowerSetActiveScheme failure\n");
          uVar3 = 0;
        }
      }
      else {
        (*DAT_010670f8)("- Power Write DCValueIndex data failure\n");
        uVar3 = 0;
      }
    }
    else {
      (*DAT_010670f8)("- Power Write ACValueIndex data failure\n");
      uVar3 = 0;
    }
  }
  return uVar3;
}

