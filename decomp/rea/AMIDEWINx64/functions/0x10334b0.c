// rea decompile_all
// name: _ftell_nolock
// address: 0x10334b0
// body: available
// range: 0x10334b0-0x1033672 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _ftell_nolock
   
   Library: Visual Studio 2008 Release */

long __cdecl _ftell_nolock(FILE *_File)

{
  uint _FileHandle;
  long _Offset;
  long lVar1;
  ulong *puVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    return -1;
  }
  _FileHandle = _fileno(_File);
  if (_File->_cnt < 0) {
    _File->_cnt = 0;
  }
  _Offset = _lseek(_FileHandle,0,1);
  if (_Offset < 0) {
    return -1;
  }
  uVar7 = _File->_flag;
  if ((uVar7 & 0x108) == 0) {
    return _Offset - _File->_cnt;
  }
  iVar6 = *(int *)&_File->_ptr - *(int *)&_File->_base;
  lVar3 = (longlong)(int)_FileHandle >> 5;
  if ((uVar7 & 3) == 0) {
    if (-1 < (char)uVar7) {
      puVar2 = __doserrno();
      *puVar2 = 0x16;
      return -1;
    }
  }
  else if ((*(byte *)((&DAT_01068480)[lVar3] + 8 + (ulonglong)(_FileHandle & 0x1f) * 0x38) & 0x80)
           != 0) {
    for (pcVar4 = _File->_base; pcVar4 < _File->_ptr; pcVar4 = pcVar4 + 1) {
      if (*pcVar4 == '\n') {
        iVar6 = iVar6 + 1;
      }
    }
  }
  if (_Offset == 0) {
    return iVar6;
  }
  if ((uVar7 & 1) == 0) goto LAB_01033650;
  if (_File->_cnt == 0) {
    iVar6 = 0;
    goto LAB_01033650;
  }
  uVar7 = (*(int *)&_File->_ptr - *(int *)&_File->_base) + _File->_cnt;
  lVar8 = (ulonglong)(_FileHandle & 0x1f) * 0x38;
  if ((*(byte *)(lVar8 + 8 + (&DAT_01068480)[lVar3]) & 0x80) != 0) {
    lVar1 = _lseek(_FileHandle,0,2);
    if (lVar1 == _Offset) {
      pcVar4 = _File->_base;
      pcVar5 = pcVar4 + uVar7;
      for (; pcVar4 < pcVar5; pcVar4 = pcVar4 + 1) {
        if (*pcVar4 == '\n') {
          uVar7 = uVar7 + 1;
        }
      }
      if (((uint)_File->_flag >> 0xd & 1) != 0) {
LAB_0103364c:
        uVar7 = uVar7 + 1;
      }
    }
    else {
      lVar1 = _lseek(_FileHandle,_Offset,0);
      if (lVar1 < 0) {
        return -1;
      }
      if (((0x200 < uVar7) || ((_File->_flag & 8) == 0)) ||
         (uVar7 = 0x200, ((uint)_File->_flag >> 10 & 1) != 0)) {
        uVar7 = _File->_bufsiz;
      }
      if ((*(byte *)(lVar8 + 8 + (&DAT_01068480)[lVar3]) & 4) != 0) goto LAB_0103364c;
    }
  }
  _Offset = _Offset - uVar7;
LAB_01033650:
  return iVar6 + _Offset;
}

