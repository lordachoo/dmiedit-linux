// rea decompile_all
// name: FUN_01027660
// address: 0x1027660
// body: available
// range: 0x1027660-0x10277ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01027660(void)

{
  char cVar1;
  DWORD DVar2;
  HMODULE hModule;
  ulonglong uVar3;
  uint local_18;
  
  DAT_010613d4 = 0;
  hModule = GetModuleHandleA((LPCSTR)0x0);
  DVar2 = GetModuleFileNameA(hModule,&DAT_010612d0,0x104);
  if (DVar2 != 0) {
    local_18 = FUN_0102ffa0(0x10612d0);
    do {
      local_18 = local_18 - 1;
      if (local_18 == 0) break;
    } while ((&DAT_010612d0)[local_18] != '\\');
    (&DAT_010612d0)[local_18] = 0;
    cVar1 = FUN_010277f0();
    if (cVar1 == '\0') {
      if ((uint)(DAT_010614f4 * 100 + _DAT_010614f8) < 0x25a) {
        FUN_0102b4c0((ulonglong *)&DAT_010612d0,(ulonglong *)"\\amifldrv32.sys");
      }
      else {
        FUN_0102b4c0((ulonglong *)&DAT_010612d0,(ulonglong *)"\\amigendrv32.sys");
      }
      uVar3 = FUN_0102ea50("@W32",&DAT_010612d0,'\x01');
      DAT_010613d4 = (undefined1)uVar3;
    }
    else {
      if ((uint)(DAT_010614f4 * 100 + _DAT_010614f8) < 0x25a) {
        FUN_0102b4c0((ulonglong *)&DAT_010612d0,(ulonglong *)"\\amifldrv64.sys");
      }
      else {
        FUN_0102b4c0((ulonglong *)&DAT_010612d0,(ulonglong *)"\\amigendrv64.sys");
      }
      uVar3 = FUN_0102ea50("@W64",&DAT_010612d0,'\x01');
      DAT_010613d4 = (undefined1)uVar3;
    }
  }
  return;
}

