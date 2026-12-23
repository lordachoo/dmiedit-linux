// rea decompile_all
// name: FUN_0103549c
// address: 0x103549c
// body: available
// range: 0x103549c-0x10355b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0103549c(LPCSTR param_1,uint param_2,int param_3,ulonglong param_4,uint *param_5,
                  int param_6)

{
  byte *pbVar1;
  ulong uVar2;
  ulong *puVar3;
  int local_18;
  ulong local_14;
  
  local_18 = 0;
  if (param_5 == (uint *)0x0) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    FUN_01002b00();
    uVar2 = 0x16;
  }
  else {
    *param_5 = 0xffffffff;
    if (param_1 == (LPCSTR)0x0) {
      puVar3 = __doserrno();
      *puVar3 = 0x16;
      FUN_01002b00();
      uVar2 = 0x16;
    }
    else if ((param_6 == 0) || ((param_4 & 0xfffffe7f) == 0)) {
      uVar2 = FUN_01034db4(&local_18,param_5,param_1,param_2,param_3,(byte)param_4);
      if (local_18 != 0) {
        if (uVar2 != 0) {
          pbVar1 = (byte *)((&DAT_01068480)[(longlong)(int)*param_5 >> 5] + 8 +
                           (ulonglong)(*param_5 & 0x1f) * 0x38);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        local_14 = uVar2;
        _unlock_fhandle(*param_5);
      }
      if (uVar2 != 0) {
        *param_5 = 0xffffffff;
      }
    }
    else {
      puVar3 = __doserrno();
      *puVar3 = 0x16;
      FUN_01002b00();
      uVar2 = 0x16;
    }
  }
  return uVar2;
}

