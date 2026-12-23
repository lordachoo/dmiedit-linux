// rea decompile_all
// name: FUN_01005a2c
// address: 0x1005a2c
// body: available
// range: 0x1005a2c-0x1005b5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01005a2c(void)

{
  BOOL BVar1;
  uint uVar2;
  SIZE_T SVar3;
  LPVOID pvVar4;
  uint uVar5;
  uint uVar6;
  LPVOID lpAddress;
  ulonglong dwSize;
  undefined1 local_98 [16];
  ULONG local_88;
  DWORD local_84;
  _MEMORY_BASIC_INFORMATION local_80;
  _SYSTEM_INFO local_50;
  ulonglong local_20;
  
  local_20 = DAT_0104a270 ^ (ulonglong)&local_88;
  SVar3 = VirtualQuery(local_98,&local_80,0x30);
  if (SVar3 != 0) {
    GetSystemInfo(&local_50);
    local_88 = 0;
    BVar1 = SetThreadStackGuarantee(&local_88);
    uVar2 = 0;
    if ((BVar1 == 1) && (uVar2 = 0, local_88 != 0)) {
      uVar2 = local_88;
    }
    uVar6 = local_50.dwPageSize - 1;
    if (uVar2 <= uVar6 + uVar2) {
      uVar5 = uVar6 + uVar2 & ~uVar6;
      uVar2 = uVar5;
      if ((uVar5 == 0) || (uVar2 = uVar5 + local_50.dwPageSize, uVar5 <= uVar2)) {
        if (uVar2 < local_50.dwPageSize * 3) {
          uVar2 = local_50.dwPageSize * 3;
        }
        dwSize = (ulonglong)uVar2;
        lpAddress = (LPVOID)((~(ulonglong)uVar6 & (ulonglong)local_98) - dwSize);
        if (((LPVOID)((longlong)local_80.AllocationBase + (ulonglong)local_50.dwPageSize) <=
             lpAddress) && (pvVar4 = VirtualAlloc(lpAddress,dwSize,0x1000,4), pvVar4 != (LPVOID)0x0)
           ) {
          VirtualProtect(lpAddress,dwSize,0x104,&local_84);
        }
      }
    }
  }
  FUN_010026f0(local_20 ^ (ulonglong)&local_88);
  return;
}

