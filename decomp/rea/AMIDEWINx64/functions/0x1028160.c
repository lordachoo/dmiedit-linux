// rea decompile_all
// name: FUN_01028160
// address: 0x1028160
// body: available
// range: 0x1028160-0x102840c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01028160(void)

{
  char cVar1;
  BOOL BVar2;
  HANDLE ProcessHandle;
  size_t sVar3;
  longlong lVar4;
  undefined1 auStackY_328 [32];
  HANDLE local_2f8;
  char cStack_2e9;
  ulonglong local_2e8 [42];
  _TOKEN_PRIVILEGES local_198;
  _LUID local_188;
  HMODULE local_180;
  FARPROC local_178;
  char cStack_169;
  ulonglong local_168 [42];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_328;
  cVar1 = FUN_01029990();
  if (cVar1 == '\0') {
    GetWindowsDirectoryA((LPSTR)local_168,0x104);
    sVar3 = strlen((char *)local_168);
    if (*(char *)((longlong)local_168 + (sVar3 - 1)) != '\\') {
      FUN_0102b4c0(local_168,(ulonglong *)&DAT_01044c7c);
    }
    FUN_0102b4c0(local_168,(ulonglong *)"RUNDLL32.EXE");
    ShellExecuteA((HWND)0x0,"open",(LPCSTR)local_168,"shell32.dll,SHExitWindowsEx 1",(LPCSTR)0x0,0);
  }
  else {
    ProcessHandle = GetCurrentProcess();
    BVar2 = OpenProcessToken(ProcessHandle,0x28,&local_2f8);
    if (BVar2 == 0) {
      _DAT_01061594 = 0x90;
    }
    else {
      BVar2 = LookupPrivilegeValueA((LPCSTR)0x0,"SeShutdownPrivilege",&local_188);
      if (BVar2 == 0) {
        _DAT_01061594 = 0x90;
      }
      else {
        local_198.PrivilegeCount = 1;
        local_198.Privileges[0].Luid.LowPart = local_188.LowPart;
        local_198.Privileges[0].Luid.HighPart = local_188.HighPart;
        local_198.Privileges[0].Attributes = 2;
        AdjustTokenPrivileges(local_2f8,0,&local_198,0x10,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
        (*DAT_010670f8)(
                       "WARNING : System must shutdown to have the changes take effect! Starting Shutdown!"
                       );
        ExitWindowsEx(5,0);
        CloseHandle(local_2f8);
        cVar1 = FUN_01027810();
        if (cVar1 != '\0') {
          GetSystemDirectoryA((LPSTR)local_2e8,0x104);
          sVar3 = strlen((char *)local_2e8);
          if (*(char *)((longlong)local_2e8 + (sVar3 - 1)) != '\\') {
            FUN_0102b4c0(local_2e8,(ulonglong *)&DAT_01044c7c);
          }
          FUN_0102b4c0(local_2e8,(ulonglong *)"NTDLL.DLL");
          local_180 = LoadLibraryA((LPCSTR)local_2e8);
          if (local_180 == (HMODULE)0x0) {
            lVar4 = FUN_010285c0(0x1044c00);
            FUN_01031680(2,0x1044d08,lVar4,0x1b0);
            _DAT_01061594 = 0x90;
          }
          else {
            local_178 = GetProcAddress(local_180,"NtShutdownSystem");
            if (local_178 == (FARPROC)0x0) {
              lVar4 = FUN_010285c0(0x1044c00);
              FUN_01031680(2,0x1044bd8,lVar4,0x1ab);
            }
            else {
              (*local_178)(2);
            }
            FreeLibrary(local_180);
          }
        }
      }
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_328);
  return;
}

