// rea decompile_all
// name: _filbuf
// address: 0x1033f08
// body: available
// range: 0x1033f08-0x1034061 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _filbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl _filbuf(FILE *_File)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  undefined *puVar5;
  
  if (_File == (FILE *)0x0) {
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    FUN_01002b00();
  }
  else {
    uVar2 = _File->_flag;
    if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
      if ((uVar2 & 2) == 0) {
        _File->_flag = uVar2 | 1;
        if ((uVar2 & 0x10c) == 0) {
          FUN_0102e558(&_File->_ptr);
        }
        else {
          _File->_ptr = _File->_base;
        }
        uVar2 = _fileno(_File);
        iVar3 = FUN_010347c4(uVar2,(LPWSTR)_File->_base,_File->_bufsiz);
        _File->_cnt = iVar3;
        if ((iVar3 != 0) && (iVar3 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar3 = _fileno(_File);
            if ((iVar3 == -1) || (iVar3 = _fileno(_File), iVar3 == -2)) {
              puVar5 = &DAT_0104a230;
            }
            else {
              iVar3 = _fileno(_File);
              uVar2 = _fileno(_File);
              puVar5 = (undefined *)
                       ((ulonglong)(uVar2 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar3 >> 5]);
            }
            if ((puVar5[8] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8) != 0)) &&
             (((uint)_File->_flag >> 10 & 1) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -1;
          bVar1 = *_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
          return (uint)bVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar2 | 0x20;
      }
    }
  }
  return -1;
}

