// rea decompile_all
// name: FUN_01029a80
// address: 0x1029a80
// body: available
// range: 0x1029a80-0x1029cf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01029a80(void)

{
  DWORD DVar1;
  HMODULE hModule;
  ulonglong uVar2;
  undefined1 auStackY_298 [32];
  HANDLE local_258 [2];
  ulonglong local_248 [34];
  char *local_138;
  ulonglong local_128 [34];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_298;
  DAT_01061679 = FUN_01029990();
  DAT_01061678 = FUN_010277f0();
  PTR_s_amifldrv_0105dbe8 = s_amifldrv_01045530;
  hModule = GetModuleHandleA((LPCSTR)0x0);
  DVar1 = GetModuleFileNameA(hModule,(LPSTR)local_128,0x104);
  if ((DVar1 != 0) && (local_138 = strrchr((char *)local_128,0x5c), local_138 != (char *)0x0)) {
    local_138[1] = '\0';
    if ((DAT_01061679 != '\0') && (0x259 < (uint)(DAT_010614f4 * 100 + _DAT_010614f8))) {
      PTR_s_amifldrv_0105dbe8 = s_amigendrv_01045540;
    }
    FUN_0102b4c0(local_128,(ulonglong *)PTR_s_amifldrv_0105dbe8);
    if (DAT_01061679 == '\0') {
      FUN_0102b560((longlong)local_248,(ulonglong *)&DAT_01045570);
      FUN_0102b4c0(local_248,(ulonglong *)PTR_s_amifldrv_0105dbe8);
      FUN_0102b4c0(local_248,(ulonglong *)&DAT_01045568);
      local_258[0] = CreateFileA((LPCSTR)local_248,0,0,(LPSECURITY_ATTRIBUTES)0x0,0,0,(HANDLE)0x0);
      if (local_258[0] == (HANDLE)0xffffffffffffffff) {
        FUN_0102b560((longlong)local_248,(ulonglong *)&DAT_01045570);
        FUN_0102b4c0(local_248,(ulonglong *)"GENERICDRV");
        local_258[0] = CreateFileA((LPCSTR)local_248,0,0,(LPSECURITY_ATTRIBUTES)0x0,0,0x4000000,
                                   (HANDLE)0x0);
      }
      if (local_258[0] == (HANDLE)0xffffffffffffffff) goto LAB_01029cda;
    }
    else {
      if (DAT_01061678 == '\0') {
        FUN_0102b4c0(local_128,(ulonglong *)"32.sys");
      }
      else {
        FUN_0102b4c0(local_128,(ulonglong *)"64.sys");
      }
      FUN_0102aa50("GENERICDRV");
      uVar2 = FUN_0102aab0("GENERICDRV",(LPCSTR)local_128,local_258);
      if ((uVar2 & 0xff) == 0) goto LAB_01029cda;
    }
    if (local_258[0] == (HANDLE)0xffffffffffffffff) {
      MessageBoxA((HWND)0x0,"DRIVER LOADING FAILED","",0);
    }
    else {
      DAT_01061680 = local_258[0];
    }
  }
LAB_01029cda:
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_298);
  return;
}

