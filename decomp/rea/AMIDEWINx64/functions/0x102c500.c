// rea decompile_all
// name: _commit
// address: 0x102c500
// body: available
// range: 0x102c500-0x102c612 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _commit
   
   Library: Visual Studio 2008 Release */

int __cdecl _commit(int _FileHandle)

{
  BOOL BVar1;
  DWORD DVar2;
  ulong *puVar3;
  HANDLE hFile;
  int iVar4;
  longlong lVar5;
  
  if (_FileHandle == -2) {
    puVar3 = __doserrno();
    *puVar3 = 9;
    return -1;
  }
  if ((_FileHandle < 0) || (DAT_01068470 <= (uint)_FileHandle)) {
    puVar3 = __doserrno();
    *puVar3 = 9;
    FUN_01002b00();
    return -1;
  }
  lVar5 = (ulonglong)(_FileHandle & 0x1f) * 0x38;
  if ((*(byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 + lVar5) & 1) == 0) {
    puVar3 = __doserrno();
    *puVar3 = 9;
    FUN_01002b00();
    return -1;
  }
  FUN_0102e160(_FileHandle);
  if ((*(byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 + lVar5) & 1) != 0) {
    hFile = (HANDLE)FUN_0102e0d0(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    iVar4 = 0;
    if (DVar2 == 0) goto LAB_0102c5d7;
    puVar3 = __doserrno();
    *puVar3 = DVar2;
  }
  puVar3 = __doserrno();
  *puVar3 = 9;
  iVar4 = -1;
LAB_0102c5d7:
  _unlock_fhandle(_FileHandle);
  return iVar4;
}

