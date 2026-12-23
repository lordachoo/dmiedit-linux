// rea decompile_all
// name: __ascii_stricmp
// address: 0x1005bf0
// body: available
// range: 0x1005bf0-0x1005c28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    __ascii_stricmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __ascii_stricmp(char *_Str1,char *_Str2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  do {
    bVar1 = *_Str1;
    uVar3 = (uint)bVar1;
    _Str1 = _Str1 + 1;
    if (bVar1 - 0x41 < 0x1a) {
      uVar3 = bVar1 + 0x20;
    }
    bVar1 = *_Str2;
    uVar2 = (uint)bVar1;
    _Str2 = _Str2 + 1;
    if (bVar1 - 0x41 < 0x1a) {
      uVar2 = bVar1 + 0x20;
    }
  } while ((uVar3 != 0) && (uVar3 == uVar2));
  return uVar3 - uVar2;
}

