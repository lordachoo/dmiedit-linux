// rea decompile_all
// name: _mbsicmp_l
// address: 0x10355ec
// body: available
// range: 0x10355ec-0x103583b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _mbsicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbsicmp_l(uchar *_Str1,uchar *_Str2,_locale_t _Locale)

{
  int iVar1;
  ulong *puVar2;
  ulonglong uVar3;
  pthreadmbcinfo ptVar4;
  ushort uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte local_res8;
  undefined1 local_res9;
  localeinfo_struct local_38;
  longlong local_28;
  char local_20;
  
  FUN_010039f4((longlong *)&local_38,(longlong *)_Locale);
  if ((_Str1 == (uchar *)0x0) || (_Str2 == (uchar *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
LAB_0103563c:
    if (local_20 != '\0') {
      *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
    }
    iVar1 = 0x7fffffff;
  }
  else {
    ptVar4 = local_38.mbcinfo;
    if ((local_38.mbcinfo)->ismbcodepage == 0) {
      iVar1 = _stricmp_l((char *)_Str1,(char *)_Str2,&local_38);
LAB_0103580f:
      if (local_20 != '\0') {
        *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
      }
    }
    else {
      do {
        uVar6 = (ulonglong)*_Str1;
        pbVar8 = _Str1 + 1;
        if ((ptVar4->mbctype[uVar6 + 5] & 4) != 0) {
          if (*pbVar8 == 0) {
            uVar6 = 0;
            goto LAB_01035730;
          }
          iVar1 = __crtLCMapStringA(&local_38,(LPCWSTR)(ulonglong)*(uint *)ptVar4->mbulinfo,0x200,
                                    (LPCSTR)_Str1,2,(LPSTR)&local_res8,2,ptVar4->mbcodepage,1);
          if (iVar1 == 1) {
            uVar6 = (ulonglong)local_res8;
LAB_01035714:
            pbVar8 = _Str1 + 2;
            ptVar4 = local_38.mbcinfo;
            goto LAB_01035730;
          }
          if (iVar1 == 2) {
            uVar6 = (ulonglong)CONCAT11(local_res8,local_res9);
            goto LAB_01035714;
          }
LAB_010357f8:
          puVar2 = __doserrno();
          *puVar2 = 0x16;
          goto LAB_0103563c;
        }
        if ((ptVar4->mbctype[uVar6 + 5] & 0x10) != 0) {
          uVar6 = (ulonglong)ptVar4->mbcasemap[uVar6 + 4];
        }
LAB_01035730:
        uVar3 = (ulonglong)*_Str2;
        pbVar7 = _Str2 + 1;
        if ((ptVar4->mbctype[uVar3 + 5] & 4) == 0) {
          if ((ptVar4->mbctype[uVar3 + 5] & 0x10) != 0) {
            uVar3 = (ulonglong)ptVar4->mbcasemap[uVar3 + 4];
          }
        }
        else if (*pbVar7 == 0) {
          uVar3 = 0;
        }
        else {
          iVar1 = __crtLCMapStringA(&local_38,(LPCWSTR)(ulonglong)*(uint *)ptVar4->mbulinfo,0x200,
                                    (LPCSTR)_Str2,2,(LPSTR)&local_res8,2,ptVar4->mbcodepage,1);
          if (iVar1 == 1) {
            uVar3 = (ulonglong)local_res8;
          }
          else {
            if (iVar1 != 2) goto LAB_010357f8;
            uVar3 = (ulonglong)CONCAT11(local_res8,local_res9);
          }
          pbVar7 = _Str2 + 2;
          ptVar4 = local_38.mbcinfo;
        }
        uVar5 = (ushort)uVar6;
        if ((ushort)uVar3 != uVar5) {
          iVar1 = (-(uint)((ushort)uVar3 < uVar5) & 2) - 1;
          goto LAB_0103580f;
        }
        _Str2 = pbVar7;
        _Str1 = pbVar8;
      } while (uVar5 != 0);
      if (local_20 != '\0') {
        *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

