// rea decompile_all
// name: __crtMessageBoxA
// address: 0x100317c
// body: available
// range: 0x100317c-0x10033ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    __crtMessageBoxA
   
   Library: Visual Studio 2019 Release */

int __cdecl __crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  PVOID pvVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  undefined8 uVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  int local_res20 [2];
  uint local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [8];
  byte local_28;
  
  pvVar2 = (PVOID)FUN_0100230c();
  lVar7 = 0;
  local_res20[0] = 0;
  local_38 = 0;
  if (DAT_0105ea48 == (PVOID)0x0) {
    hModule = LoadLibraryExW(L"USER32.DLL",(HANDLE)0x0,0);
    if ((hModule == (HMODULE)0x0) ||
       (pFVar3 = GetProcAddress(hModule,"MessageBoxA"), pFVar3 == (FARPROC)0x0)) {
      return 0;
    }
    DAT_0105ea48 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_0105ea50 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetLastActivePopup");
    DAT_0105ea58 = EncodePointer(pFVar3);
    uVar4 = FUN_0100136c(local_res20);
    if ((int)uVar4 != 0) {
      FUN_01002a5c();
    }
    if (local_res20[0] == 2) {
      pFVar3 = GetProcAddress(hModule,"GetUserObjectInformationA");
      DAT_0105ea68 = EncodePointer(pFVar3);
      if (DAT_0105ea68 != (PVOID)0x0) {
        pFVar3 = GetProcAddress(hModule,"GetProcessWindowStation");
        DAT_0105ea60 = EncodePointer(pFVar3);
      }
    }
  }
  if ((DAT_0105ea60 == pvVar2) || (DAT_0105ea68 == pvVar2)) {
LAB_01003346:
    if (DAT_0105ea50 != pvVar2) {
      pcVar5 = DecodePointer(DAT_0105ea50);
      lVar7 = (*pcVar5)();
      if ((lVar7 != 0) && (DAT_0105ea58 != pvVar2)) {
        pcVar5 = DecodePointer(DAT_0105ea58);
        lVar7 = (*pcVar5)(lVar7);
      }
    }
  }
  else {
    pcVar5 = DecodePointer(DAT_0105ea60);
    lVar6 = (*pcVar5)();
    if (lVar6 != 0) {
      pcVar5 = DecodePointer(DAT_0105ea68);
      iVar1 = (*pcVar5)(lVar6,1,local_30,0xc,local_34);
      if ((iVar1 != 0) && ((local_28 & 1) != 0)) goto LAB_01003346;
    }
    uVar4 = FUN_010013b0(&local_38);
    if ((int)uVar4 != 0) {
      FUN_01002a5c();
    }
    if (local_38 < 4) {
      _UType = _UType | 0x40000;
    }
    else {
      _UType = _UType | 0x200000;
    }
  }
  pcVar5 = DecodePointer(DAT_0105ea48);
  iVar1 = (*pcVar5)(lVar7,_LpText,_LpCaption,_UType);
  return iVar1;
}

