// rea decompile_all
// name: FUN_010338ac
// address: 0x10338ac
// body: available
// range: 0x10338ac-0x10339f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_010338ac(LPWSTR param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                      FILE *param_5)

{
  ulong *puVar1;
  ulonglong uVar2;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    uVar2 = 0;
  }
  else if (param_1 == (LPWSTR)0x0) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    FUN_01002b00();
    uVar2 = 0;
  }
  else {
    if ((param_5 == (FILE *)0x0) || (0xffffffffffffffff / param_3 < param_4)) {
      if (param_2 != 0xffffffffffffffff) {
        FUN_01004ab0((ulonglong *)param_1,0,param_2);
      }
      if (param_5 == (FILE *)0x0) {
        puVar1 = __doserrno();
        *puVar1 = 0x16;
        FUN_01002b00();
        return 0;
      }
      if (0xffffffffffffffff / param_3 < param_4) {
        puVar1 = __doserrno();
        *puVar1 = 0x16;
        FUN_01002b00();
        return 0;
      }
    }
    FUN_0102b0bc(&param_5->_ptr);
    uVar2 = FUN_010336dc(param_1,param_2,param_3,param_4,param_5);
    FUN_0102b134(&param_5->_ptr);
  }
  return uVar2;
}

