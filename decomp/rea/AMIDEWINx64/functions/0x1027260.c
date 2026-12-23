// rea decompile_all
// name: FUN_01027260
// address: 0x1027260
// body: available
// range: 0x1027260-0x10272dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01027260(void)

{
  bool bVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,"AFUWIN.{5b5b8120-cd0e-11d9-b61b-0001294c3bd8}");
  DVar2 = GetLastError();
  if (DVar2 == 0xb7) {
    uVar3 = 0x61;
  }
  else {
    DAT_01061584 = FUN_01027800();
    if (DAT_01061584 < 6) {
      SetThreadExecutionState(0x80000001);
    }
    else {
      SetThreadExecutionState(0x80000041);
    }
    bVar1 = FUN_01028970();
    if (bVar1) {
      DAT_010670f8 = FUN_010271e0;
    }
    FUN_01029180();
    uVar3 = 0;
  }
  return uVar3;
}

