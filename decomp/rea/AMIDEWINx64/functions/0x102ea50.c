// rea decompile_all
// name: FUN_0102ea50
// address: 0x102ea50
// body: available
// range: 0x102ea50-0x102eb8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_0102ea50(char *param_1,LPCSTR param_2,char param_3)

{
  uint uVar1;
  uint7 extraout_var;
  uint7 uVar3;
  ulonglong uVar2;
  longlong local_38;
  FILE *local_30;
  wchar_t *local_28;
  wchar_t *local_20;
  uint local_18;
  uint local_14;
  uint local_10;
  
  local_20 = (wchar_t *)0x0;
  local_28 = (wchar_t *)0x0;
  local_28 = (wchar_t *)FUN_0102eba0(param_1,&local_38);
  if ((local_28 == (wchar_t *)0x0) || (local_38 == 0)) {
    return (ulonglong)local_28 & 0xffffffffffffff00;
  }
  local_14 = *(uint *)(local_38 + 0x14);
  local_10 = *(uint *)(local_38 + 0x10);
  if ((local_14 != local_10) && (param_3 != '\0')) {
    local_20 = (wchar_t *)FUN_01027a00(local_14 + 0x8000);
    if (local_20 == (wchar_t *)0x0) {
      return 0;
    }
    uVar1 = FUN_0102ea20((undefined1 *)local_20,local_28 + -4);
    if (local_14 != uVar1) {
      FUN_01027ab0(local_20);
      return (ulonglong)extraout_var << 8;
    }
    local_28 = local_20;
  }
  local_30 = (FILE *)FUN_01030c40(param_2,1);
  local_18 = FUN_01030bf0(local_30,0,local_14,local_28);
  if (local_30 != (FILE *)0x0) {
    FUN_01030d40(local_30);
  }
  if (local_20 != (wchar_t *)0x0) {
    FUN_01027ab0(local_20);
  }
  uVar3 = (uint7)(uint3)(local_14 >> 8);
  if (local_18 == local_14) {
    uVar2 = CONCAT71(uVar3,1);
  }
  else {
    uVar2 = (ulonglong)uVar3 << 8;
  }
  return uVar2;
}

