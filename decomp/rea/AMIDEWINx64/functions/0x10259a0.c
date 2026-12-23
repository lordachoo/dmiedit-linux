// rea decompile_all
// name: FUN_010259a0
// address: 0x10259a0
// body: available
// range: 0x10259a0-0x1025b0b inclusive
// range: 0x1025b0e-0x1025b2a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010259a0(char *param_1)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_118 [32];
  longlong local_f8;
  undefined4 local_f0;
  _OSVERSIONINFOA local_d8;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_38 = 0;
  local_28 = 0;
  local_34 = 0;
  local_2c = 0;
  local_30 = 0;
  local_f0 = 0;
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  sVar2 = strlen(param_1);
  local_2c = (int)sVar2;
  FUN_01004ab0((ulonglong *)&local_d8,0,0x94);
  local_d8.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_d8);
  if (DAT_0105fe80 == 0) {
    DAT_0105fe80 = FUN_01027900(0xf0000,0x10000);
  }
  if (DAT_0105fe80 != 0) {
    for (local_38 = 0; local_38 < 0xffff; local_38 = local_38 + 1) {
      iVar1 = memcmp((void *)(DAT_0105fe80 + (ulonglong)local_38),param_1,(longlong)local_2c);
      if (iVar1 == 0) {
        local_f8 = DAT_0105fe80 + (ulonglong)local_38;
        break;
      }
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_118);
  return;
}

