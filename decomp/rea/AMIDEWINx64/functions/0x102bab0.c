// rea decompile_all
// name: FUN_0102bab0
// address: 0x102bab0
// body: available
// range: 0x102bab0-0x102bb60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0102bab0(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  ulong *puVar2;
  undefined8 uVar3;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (param_1 == (byte *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0102b110(1,0x105dc20);
    uVar3 = FUN_0102d530((FILE *)&DAT_0105dc20);
    uVar1 = FUN_0102c96c((FILE *)&DAT_0105dc20,param_1,(longlong *)0x0,(wchar_t *)&local_res10);
    _ftbuf((int)uVar3,(FILE *)&DAT_0105dc20);
    FUN_0102b188(1,0x105dc20);
  }
  return uVar1;
}

