// rea decompile_all
// name: _chsize_nolock
// address: 0x10359b4
// body: available
// range: 0x10359b4-0x1035b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _chsize_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _chsize_nolock(int _FileHandle,longlong _Size)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  longlong _Offset;
  longlong lVar5;
  HANDLE pvVar6;
  wchar_t *lpMem;
  ulong *puVar7;
  longlong lVar8;
  uint uVar9;
  
  lVar8 = 0;
  _Offset = _lseeki64_nolock(_FileHandle,0,1);
  if ((_Offset == -1) || (lVar5 = _lseeki64_nolock(_FileHandle,0,2), lVar5 == -1))
  goto LAB_01035a3c;
  lVar5 = _Size - lVar5;
  if (lVar5 < 1) {
    if (lVar5 < 0) {
      lVar8 = _lseeki64_nolock(_FileHandle,_Size,0);
      if (lVar8 == -1) goto LAB_01035a3c;
      pvVar6 = (HANDLE)FUN_0102e0d0(_FileHandle);
      BVar3 = SetEndOfFile(pvVar6);
      if (BVar3 == 0) {
        puVar7 = __doserrno();
        *puVar7 = 0xd;
        puVar7 = __doserrno();
        DVar4 = GetLastError();
        *puVar7 = DVar4;
        lVar8 = -1;
        goto LAB_01035b24;
      }
    }
  }
  else {
    pvVar6 = GetProcessHeap();
    lpMem = HeapAlloc(pvVar6,8,0x1000);
    if (lpMem == (wchar_t *)0x0) {
      puVar7 = __doserrno();
      *puVar7 = 0xc;
      goto LAB_01035a3c;
    }
    iVar1 = FUN_01035b4c(_FileHandle,0x8000);
    do {
      uVar9 = (uint)lVar5;
      if (0xfff < lVar5) {
        uVar9 = 0x1000;
      }
      iVar2 = FUN_0102bcbc(_FileHandle,lpMem,uVar9);
      if (iVar2 == -1) {
        puVar7 = __doserrno();
        if (*puVar7 == 5) {
          puVar7 = __doserrno();
          *puVar7 = 0xd;
        }
        lVar8 = -1;
        break;
      }
      lVar5 = lVar5 - iVar2;
    } while (0 < lVar5);
    FUN_01035b4c(_FileHandle,iVar1);
    pvVar6 = GetProcessHeap();
    HeapFree(pvVar6,0,lpMem);
LAB_01035b24:
    if (lVar8 == -1) goto LAB_01035a3c;
  }
  lVar8 = _lseeki64_nolock(_FileHandle,_Offset,0);
  if (lVar8 != -1) {
    return 0;
  }
LAB_01035a3c:
  puVar7 = __doserrno();
  return *puVar7;
}

