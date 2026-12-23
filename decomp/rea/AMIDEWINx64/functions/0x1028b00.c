// rea decompile_all
// name: FUN_01028b00
// address: 0x1028b00
// body: available
// range: 0x1028b00-0x1028c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01028b00(int param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    if (DAT_010615f0 != 0) {
      if (((DAT_01061584 < 6) && (DAT_010615f4 == 0)) && (DAT_010615f8 != (HANDLE)0x0)) {
        CloseHandle(DAT_010615f8);
        DAT_010615f8 = (HANDLE)0x0;
      }
      DAT_010615f0 = 0;
      uVar2 = FUN_01028c90();
      if ((int)uVar2 == 0) {
        lVar1 = FUN_010285c0(0x1044ed0);
        FUN_01031680(2,0x10449e0,lVar1,0x5b);
      }
      else {
        lVar1 = FUN_010285c0(0x1044ed0);
        FUN_01031680(2,0x1044a30,lVar1,0x59);
      }
    }
  }
  else {
    if (((DAT_01061584 < 6) && (DAT_010615f4 == 0)) &&
       (DAT_010615f8 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_010295c0,&DAT_0105dbd8,0,
                                    (LPDWORD)0x0), DAT_010615f8 == (HANDLE)0x0)) {
      (*DAT_010670f8)("\nERROR: Could not Create the Thread handler\n");
    }
    if (DAT_010615f0 == 0) {
      DAT_010615f0 = FUN_01028dd0();
      if (DAT_010615f0 == 0) {
        lVar1 = FUN_010285c0(0x1044ed0);
        FUN_01031680(2,0x1044e30,lVar1,0x47);
      }
      else {
        lVar1 = FUN_010285c0(0x1044ed0);
        FUN_01031680(2,0x1044e80,lVar1,0x45);
      }
    }
  }
  return;
}

