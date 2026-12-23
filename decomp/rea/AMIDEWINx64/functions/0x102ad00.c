// rea decompile_all
// name: strlen
// address: 0x102ad00
// body: available
// range: 0x102ad00-0x102ada7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    strlen
   
   Library: Visual Studio */

size_t __cdecl strlen(char *_Str)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  
  lVar3 = -(longlong)_Str;
  while (((ulonglong)_Str & 7) != 0) {
    uVar1 = *(ulonglong *)_Str;
    _Str = (char *)((longlong)_Str + 1);
    if ((char)uVar1 == '\0') goto LAB_0102ad78;
  }
  do {
    do {
      puVar2 = (ulonglong *)_Str;
      _Str = (char *)(puVar2 + 1);
    } while (((~*puVar2 ^ *puVar2 + 0x7efefefefefefeff) & 0x8101010101010100) == 0);
    uVar1 = *puVar2;
    if ((char)uVar1 == '\0') {
      return (size_t)(char *)(lVar3 + -8 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)(char *)(lVar3 + -7 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x10) == '\0') {
      return (size_t)(char *)(lVar3 + -6 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x18) == '\0') {
      return (size_t)(char *)(lVar3 + -5 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x20) == '\0') {
      return (size_t)(char *)(lVar3 + -4 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x28) == '\0') {
      return (size_t)(char *)(lVar3 + -3 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x30) == '\0') {
      return (size_t)(char *)(lVar3 + -2 + (longlong)_Str);
    }
  } while ((char)(uVar1 >> 0x38) != '\0');
LAB_0102ad78:
  return (size_t)(char *)(lVar3 + -1 + (longlong)_Str);
}

