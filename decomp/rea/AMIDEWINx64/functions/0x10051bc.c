// rea decompile_all
// name: __crtGetStringTypeA
// address: 0x10051bc
// body: available
// range: 0x10051bc-0x1005244 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    __crtGetStringTypeA
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl
__crtGetStringTypeA(_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,
                   LPWORD _LpCharType,int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int in_stack_00000040;
  undefined4 in_stack_ffffffffffffffcc;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  FUN_010039f4(local_28,(longlong *)_Plocinfo);
  BVar1 = FUN_0100505c(local_28,_DWInfoType,_LpSrcStr,_CchSrc,_LpCharType,_Code_page,
                       CONCAT44(in_stack_ffffffffffffffcc,_BError),in_stack_00000040);
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return BVar1;
}

