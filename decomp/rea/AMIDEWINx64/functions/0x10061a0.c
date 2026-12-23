// rea decompile_all
// name: _isctype_l
// address: 0x10061a0
// body: available
// range: 0x10061a0-0x10062a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _isctype_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _isctype_l(int _C,int _Type,_locale_t _Locale)

{
  int iVar1;
  BOOL BVar2;
  wchar_t local_res8 [4];
  CHAR local_res20;
  CHAR local_res21;
  undefined1 local_res22;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  FUN_010039f4((longlong *)&local_28,(longlong *)_Locale);
  if (_C + 1U < 0x101) {
    local_res8[0] = (local_28.locinfo)->locale_name[3][_C];
  }
  else {
    iVar1 = _isleadbyte_l(_C >> 8 & 0xff,&local_28);
    if (iVar1 == 0) {
      local_res21 = '\0';
      iVar1 = 1;
      local_res20 = (CHAR)_C;
    }
    else {
      local_res22 = 0;
      iVar1 = 2;
      local_res20 = (CHAR)((uint)_C >> 8);
      local_res21 = (CHAR)_C;
    }
    BVar2 = __crtGetStringTypeA(&local_28,1,&local_res20,iVar1,(LPWORD)local_res8,
                                (local_28.locinfo)->lc_codepage,
                                *(BOOL *)((longlong)&(local_28.locinfo)->lc_category[0].locale + 4))
    ;
    if (BVar2 == 0) {
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return (uint)(ushort)local_res8[0] & _Type;
}

