// rea decompile_all
// name: FUN_01033a14
// address: 0x1033a14
// body: available
// range: 0x1033a14-0x1033b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_01033a14(LPCSTR param_1,char *param_2,int param_3)

{
  ulong *puVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined1 *local_18;
  
  local_18 = auStack_48;
  if (param_1 == (LPCSTR)0x0) {
    local_18 = auStack_48;
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    puVar3 = (undefined8 *)0x0;
  }
  else if (param_2 == (char *)0x0) {
    local_18 = auStack_48;
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    local_28 = 0;
    FUN_01002b00();
    puVar3 = (undefined8 *)0x0;
  }
  else if (*param_2 == '\0') {
    local_18 = auStack_48;
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    local_28 = 0;
    FUN_01002b00();
    puVar3 = (undefined8 *)0x0;
  }
  else {
    ppuVar2 = (undefined **)FUN_01034c2c();
    if (ppuVar2 == (undefined **)0x0) {
      puVar1 = __doserrno();
      *puVar1 = 0x18;
      puVar3 = (undefined8 *)0x0;
    }
    else if (*param_1 == '\0') {
      puVar1 = __doserrno();
      *puVar1 = 0x16;
      FUN_01034d90(local_18,(PVOID)0x1033afb);
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = FUN_01034990(param_1,param_2,param_3,ppuVar2);
      FUN_0102b134(ppuVar2);
    }
  }
  return puVar3;
}

