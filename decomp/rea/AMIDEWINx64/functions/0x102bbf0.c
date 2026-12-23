// rea decompile_all
// name: strstr
// address: 0x102bbf0
// body: available
// range: 0x102bbf0-0x102bc4a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    strstr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2019 Release */

char * __cdecl strstr(char *_Str,char *_SubStr)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  
  if (*_SubStr == '\0') {
    return _Str;
  }
  cVar1 = *_Str;
  if (cVar1 != '\0') {
    lVar3 = (longlong)_Str - (longlong)_SubStr;
    pcVar2 = _SubStr;
joined_r0x0102bc15:
    do {
      if (cVar1 != '\0') {
        if (*pcVar2 == '\0') {
          return _Str;
        }
        if (pcVar2[lVar3] == *pcVar2) {
          cVar1 = (pcVar2 + 1)[lVar3];
          pcVar2 = pcVar2 + 1;
          goto joined_r0x0102bc15;
        }
      }
      if (*pcVar2 == '\0') {
        return _Str;
      }
      _Str = _Str + 1;
      lVar3 = lVar3 + 1;
      cVar1 = *_Str;
      pcVar2 = _SubStr;
    } while (cVar1 != '\0');
  }
  return (char *)0x0;
}

