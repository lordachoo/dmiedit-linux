// rea decompile_all
// name: _lseeki64_nolock
// address: 0x102dda4
// body: available
// range: 0x102dda4-0x102de38 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _lseeki64_nolock
   
   Library: Visual Studio 2008 Release */

longlong __cdecl _lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  DWORD DVar2;
  HANDLE hFile;
  ulong *puVar3;
  undefined8 local_res10;
  
  local_res10 = _Offset;
  hFile = (HANDLE)FUN_0102e0d0(_FileHandle);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    puVar3 = __doserrno();
    *puVar3 = 9;
LAB_0102ddd1:
    local_res10 = -1;
  }
  else {
    DVar2 = SetFilePointer(hFile,(LONG)local_res10,(PLONG)((longlong)&local_res10 + 4),_Origin);
    local_res10 = CONCAT44(local_res10._4_4_,DVar2);
    if (DVar2 == 0xffffffff) {
      DVar2 = GetLastError();
      if (DVar2 != 0) {
        _dosmaperr(DVar2);
        goto LAB_0102ddd1;
      }
    }
    pbVar1 = (byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 +
                     (ulonglong)(_FileHandle & 0x1f) * 0x38);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return local_res10;
}

