// rea decompile_all
// name: FUN_01003934
// address: 0x1003934
// body: available
// range: 0x1003934-0x10039f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


pthreadmbcinfo FUN_01003934(void)

{
  _ptiddata p_Var1;
  pthreadmbcinfo _Memory;
  
  p_Var1 = _getptd();
  if ((((p_Var1->_ownlocale & 2) == 0) && ((DAT_0104ad60 & 1) != 0)) ||
     (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    _lock(0xd);
    _Memory = p_Var1->ptmbcinfo;
    if (_Memory != (pthreadmbcinfo)PTR_DAT_0104aab0) {
      if (_Memory != (pthreadmbcinfo)0x0) {
        LOCK();
        _Memory->refcount = _Memory->refcount + -1;
        UNLOCK();
        if ((_Memory->refcount == 0) && (_Memory != (pthreadmbcinfo)&DAT_0104a680)) {
          free(_Memory);
        }
      }
      p_Var1->ptmbcinfo = (pthreadmbcinfo)PTR_DAT_0104aab0;
      _Memory = (pthreadmbcinfo)PTR_DAT_0104aab0;
      LOCK();
      *(int *)PTR_DAT_0104aab0 = *(int *)PTR_DAT_0104aab0 + 1;
      UNLOCK();
    }
    FUN_01002918(0xd);
  }
  else {
    _Memory = p_Var1->ptmbcinfo;
  }
  if (_Memory == (pthreadmbcinfo)0x0) {
    _amsg_exit(0x20);
  }
  return _Memory;
}

