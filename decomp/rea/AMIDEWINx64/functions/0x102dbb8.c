// rea decompile_all
// name: _mbtowc_l
// address: 0x102dbb8
// body: available
// range: 0x102dbb8-0x102dd28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _mbtowc_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  int iVar1;
  ulong *puVar2;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    if (*_SrcCh != '\0') {
      FUN_010039f4((longlong *)&local_28,(longlong *)_Locale);
      if (*(int *)((longlong)&(local_28.locinfo)->lc_category[0].locale + 4) == 0) {
        if (_DstCh != (wchar_t *)0x0) {
          *_DstCh = (ushort)(byte)*_SrcCh;
        }
LAB_0102dc28:
        if (local_10 != '\0') {
          *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
        }
        return 1;
      }
      iVar1 = _isleadbyte_l((uint)(byte)*_SrcCh,&local_28);
      if (iVar1 == 0) {
        iVar1 = MultiByteToWideChar((local_28.locinfo)->lc_codepage,9,_SrcCh,1,_DstCh,
                                    (uint)(_DstCh != (wchar_t *)0x0));
        if (iVar1 != 0) goto LAB_0102dc28;
      }
      else {
        iVar1 = *(int *)((longlong)&(local_28.locinfo)->pctype + 4);
        if ((((1 < iVar1) && (iVar1 <= (int)_SrcSizeInBytes)) &&
            (iVar1 = MultiByteToWideChar((local_28.locinfo)->lc_codepage,9,_SrcCh,iVar1,_DstCh,
                                         (uint)(_DstCh != (wchar_t *)0x0)), iVar1 != 0)) ||
           (((ulonglong)(longlong)*(int *)((longlong)&(local_28.locinfo)->pctype + 4) <=
             _SrcSizeInBytes && (_SrcCh[1] != '\0')))) {
          iVar1 = *(int *)((longlong)&(local_28.locinfo)->pctype + 4);
          if (local_10 == '\0') {
            return iVar1;
          }
          *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
          return iVar1;
        }
      }
      puVar2 = __doserrno();
      *puVar2 = 0x2a;
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return -1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
  return 0;
}

