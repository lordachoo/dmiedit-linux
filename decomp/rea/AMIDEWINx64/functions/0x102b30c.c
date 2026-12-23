// rea decompile_all
// name: _toupper_l
// address: 0x102b30c
// body: available
// range: 0x102b30c-0x102b47c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _toupper_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _toupper_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  CHAR local_res8;
  CHAR local_res9;
  undefined1 local_resa;
  byte local_res18;
  undefined1 local_res19;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  FUN_010039f4((longlong *)&local_28,(longlong *)_Locale);
  if ((uint)_C < 0x100) {
    if (*(int *)((longlong)&(local_28.locinfo)->pctype + 4) < 2) {
      uVar1 = (ushort)(local_28.locinfo)->locale_name[3][_C] & 2;
    }
    else {
      uVar1 = _isctype_l(_C,2,&local_28);
    }
    if (uVar1 == 0) {
LAB_0102b374:
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return _C;
    }
    uVar1 = (uint)*(byte *)((longlong)(local_28.locinfo)->locale_name[5] + (longlong)_C);
  }
  else {
    if ((*(int *)((longlong)&(local_28.locinfo)->pctype + 4) < 2) ||
       (iVar2 = _isleadbyte_l(_C >> 8 & 0xff,&local_28), iVar2 == 0)) {
      puVar3 = __doserrno();
      iVar2 = 1;
      *puVar3 = 0x2a;
      local_res9 = '\0';
      local_res8 = (CHAR)_C;
    }
    else {
      local_resa = 0;
      iVar2 = 2;
      local_res8 = (CHAR)((uint)_C >> 8);
      local_res9 = (CHAR)_C;
    }
    iVar2 = __crtLCMapStringA(&local_28,
                              (LPCWSTR)(ulonglong)
                                       *(uint *)((longlong)
                                                 &(local_28.locinfo)->lc_category[0].locale + 4),
                              0x200,&local_res8,iVar2,(LPSTR)&local_res18,3,
                              (local_28.locinfo)->lc_codepage,1);
    if (iVar2 == 0) goto LAB_0102b374;
    uVar1 = (uint)local_res18;
    if (iVar2 != 1) {
      uVar1 = (uint)CONCAT11(local_res18,local_res19);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return uVar1;
}

