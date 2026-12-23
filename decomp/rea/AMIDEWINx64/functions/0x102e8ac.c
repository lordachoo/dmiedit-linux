// rea decompile_all
// name: FUN_0102e8ac
// address: 0x102e8ac
// body: available
// range: 0x102e8ac-0x102e9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_0102e8ac(uint param_1)

{
  ulong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = 0xffffffff;
  if (param_1 == 0xffffffff) {
    puVar1 = __doserrno();
    *puVar1 = 9;
    puVar1 = __doserrno();
    *puVar1 = 0;
    uVar2 = 0xffffffff;
  }
  else if (param_1 == 0xfffffffe) {
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
    uVar2 = 0xffffffff;
  }
  else if (((int)param_1 < 0) || (DAT_01068470 <= param_1)) {
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
    FUN_01002b00();
    uVar2 = 0xffffffff;
  }
  else {
    lVar3 = (ulonglong)(param_1 & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
      puVar1 = __doserrno();
      *puVar1 = 0;
      puVar1 = __doserrno();
      *puVar1 = 9;
      FUN_01002b00();
      uVar2 = 0xffffffff;
    }
    else {
      FUN_0102e160(param_1);
      if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
        puVar1 = __doserrno();
        *puVar1 = 9;
      }
      else {
        uVar2 = FUN_0102e7f0(param_1);
        uVar2 = uVar2 & 0xffffffff;
      }
      _unlock_fhandle(param_1);
    }
  }
  return uVar2;
}

