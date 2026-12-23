// rea decompile_all
// name: FUN_01001000
// address: 0x1001000
// body: available
// range: 0x1001000-0x10011ee inclusive
// range: 0x1001206-0x1001228 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010010ef) */
/* WARNING: Removing unreachable block (ram,0x010010d6) */
/* WARNING: Removing unreachable block (ram,0x010010c5) */
/* WARNING: Removing unreachable block (ram,0x010010b2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01001000(void)

{
  bool bVar1;
  BOOL BVar2;
  undefined7 extraout_var;
  undefined8 uVar3;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  UINT local_144;
  _OSVERSIONINFOW local_138;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_168;
  local_138.dwOSVersionInfoSize = 0x114;
  BVar2 = GetVersionExW(&local_138);
  if (BVar2 != 0) {
    _DAT_0105e340 = local_138.dwBuildNumber & 0x7fff;
    if (local_138.dwPlatformId != 2) {
      _DAT_0105e340 = _DAT_0105e340 | 0x8000;
    }
    _DAT_0105e344 = local_138.dwMajorVersion * 0x100 + local_138.dwMinorVersion;
    DAT_0105e33c = local_138.dwPlatformId;
    DAT_0105e348 = local_138.dwMajorVersion;
    _DAT_0105e34c = local_138.dwMinorVersion;
    local_148 = 0;
    bVar1 = FUN_01002670(1);
    if ((int)CONCAT71(extraout_var,bVar1) == 0) {
      if (DAT_0105e330 != 2) {
        _FF_MSGBANNER();
      }
      FUN_01001658(0x1c);
      __crtExitProcess(0xff);
    }
    uVar3 = FUN_010025f0();
    if ((int)uVar3 == 0) {
      if (DAT_0105e330 != 2) {
        _FF_MSGBANNER();
      }
      FUN_01001658(0x10);
      __crtExitProcess(0xff);
    }
    uVar3 = FUN_01002048();
    if ((int)uVar3 < 0) {
      _amsg_exit(0x1b);
    }
    DAT_010686b8 = GetCommandLineA();
    DAT_0105e320 = FUN_01001f50();
    uVar3 = FUN_01001e58();
    if ((int)uVar3 < 0) {
      _amsg_exit(8);
    }
    uVar3 = FUN_01001afc();
    if ((int)uVar3 < 0) {
      _amsg_exit(9);
    }
    uVar3 = FUN_010013f8(1);
    if ((int)uVar3 != 0) {
      _amsg_exit((int)uVar3);
    }
    _DAT_0105e370 = DAT_0105e368;
    local_144 = FUN_010062c0(DAT_0105e350,DAT_0105e358);
    FUN_010015c8(local_144);
    FUN_010015e0();
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_168);
  return;
}

