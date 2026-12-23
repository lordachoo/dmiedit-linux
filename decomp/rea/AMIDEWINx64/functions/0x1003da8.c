// rea decompile_all
// name: FUN_01003da8
// address: 0x1003da8
// body: available
// range: 0x1003da8-0x1003f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01003da8(int param_1)

{
  pthreadmbcinfo ptVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  _ptiddata p_Var5;
  threadmbcinfostruct *_Dst;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = -1;
  p_Var5 = _getptd();
  FUN_01003934();
  ptVar1 = p_Var5->ptmbcinfo;
  iVar3 = getSystemCP(param_1);
  if (iVar3 == ptVar1->mbcodepage) {
    iVar4 = 0;
  }
  else {
    _Dst = malloc(0x220);
    iVar7 = 0;
    iVar8 = 0;
    if (_Dst != (threadmbcinfostruct *)0x0) {
      memcpy(_Dst,p_Var5->ptmbcinfo,0x220);
      _Dst->refcount = 0;
      iVar4 = FUN_01003b58(iVar3,_Dst);
      if (iVar4 == 0) {
        ptVar1 = p_Var5->ptmbcinfo;
        LOCK();
        ptVar1->refcount = ptVar1->refcount + -1;
        UNLOCK();
        if ((ptVar1->refcount == 0) && (p_Var5->ptmbcinfo != (pthreadmbcinfo)&DAT_0104a680)) {
          free(p_Var5->ptmbcinfo);
        }
        p_Var5->ptmbcinfo = _Dst;
        LOCK();
        _Dst->refcount = _Dst->refcount + 1;
        UNLOCK();
        if (((p_Var5->_ownlocale & 2) == 0) && ((DAT_0104ad60 & 1) != 0)) {
          _lock(0xd);
          _DAT_0105ea84 = _Dst->mbcodepage;
          _DAT_0105ea88 = _Dst->ismbcodepage;
          _DAT_0105ea8c = *(undefined4 *)_Dst->mbulinfo;
          for (iVar3 = iVar8; iVar3 < 5; iVar3 = iVar3 + 1) {
            *(ushort *)(&DAT_0105ea78 + (longlong)iVar3 * 2) = _Dst->mbulinfo[(longlong)iVar3 + 2];
          }
          for (; iVar7 < 0x101; iVar7 = iVar7 + 1) {
            (&DAT_0104a8a0)[iVar7] = _Dst->mbctype[(longlong)iVar7 + 4];
          }
          for (; puVar2 = PTR_DAT_0104aab0, iVar8 < 0x100; iVar8 = iVar8 + 1) {
            (&DAT_0104a9b0)[iVar8] = _Dst->mbcasemap[(longlong)iVar8 + 4];
          }
          LOCK();
          *(int *)PTR_DAT_0104aab0 = *(int *)PTR_DAT_0104aab0 + -1;
          UNLOCK();
          if ((*(int *)puVar2 == 0) && ((undefined4 *)PTR_DAT_0104aab0 != &DAT_0104a680)) {
            free(PTR_DAT_0104aab0);
          }
          LOCK();
          PTR_DAT_0104aab0 = (undefined *)_Dst;
          _Dst->refcount = _Dst->refcount + 1;
          UNLOCK();
          FUN_01002918(0xd);
        }
      }
      else if (iVar4 == -1) {
        if (_Dst != (threadmbcinfostruct *)&DAT_0104a680) {
          free(_Dst);
        }
        puVar6 = __doserrno();
        *puVar6 = 0x16;
      }
    }
  }
  return iVar4;
}

