// rea decompile_all
// name: FUN_0102c394
// address: 0x102c394
// body: available
// range: 0x102c394-0x102c4c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0102c394(uint param_1,wchar_t *param_2,uint param_3)

{
  undefined4 uVar1;
  ulong *puVar2;
  longlong lVar3;
  
  if (param_1 == 0xfffffffe) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    uVar1 = 0xffffffff;
  }
  else if (((int)param_1 < 0) || (DAT_01068470 <= param_1)) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    FUN_01002b00();
    uVar1 = 0xffffffff;
  }
  else {
    lVar3 = (ulonglong)(param_1 & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
      puVar2 = __doserrno();
      *puVar2 = 0;
      puVar2 = __doserrno();
      *puVar2 = 9;
      FUN_01002b00();
      uVar1 = 0xffffffff;
    }
    else {
      FUN_0102e160(param_1);
      if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
        puVar2 = __doserrno();
        *puVar2 = 9;
        puVar2 = __doserrno();
        *puVar2 = 0;
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = FUN_0102bcbc(param_1,param_2,param_3);
      }
      _unlock_fhandle(param_1);
    }
  }
  return uVar1;
}

