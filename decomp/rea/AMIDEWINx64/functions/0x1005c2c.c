// rea decompile_all
// name: _stricmp_l
// address: 0x1005c2c
// body: available
// range: 0x1005c2c-0x1005d0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _stricmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _stricmp_l(char *_Str1,char *_Str2,_locale_t _Locale)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  FUN_010039f4((longlong *)&local_28,(longlong *)_Locale);
  if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    FUN_01002b00();
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
    iVar1 = 0x7fffffff;
  }
  else if (*(int *)((longlong)&(local_28.locinfo)->lc_category[0].locale + 4) == 0) {
    iVar1 = __ascii_stricmp(_Str1,_Str2);
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
  }
  else {
    do {
      iVar1 = _tolower_l((uint)(byte)*_Str1,&local_28);
      _Str1 = _Str1 + 1;
      iVar2 = _tolower_l((uint)(byte)*_Str2,&local_28);
      _Str2 = _Str2 + 1;
      if (iVar1 == 0) break;
    } while (iVar1 == iVar2);
    iVar1 = iVar1 - iVar2;
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
  }
  return iVar1;
}

