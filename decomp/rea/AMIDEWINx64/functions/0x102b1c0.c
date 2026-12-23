// rea decompile_all
// name: strcmp
// address: 0x102b1c0
// body: available
// range: 0x102b1c0-0x102b235 inclusive
// range: 0x102b23a-0x102b267 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    strcmp
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2019 */

int __cdecl strcmp(char *_Str1,char *_Str2)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = (longlong)_Str2 - (longlong)_Str1;
  if (((ulonglong)_Str1 & 7) == 0) goto LAB_0102b1f0;
  do {
    do {
      bVar1 = (byte)*(ulonglong *)_Str1;
      bVar2 = *(byte *)((longlong)_Str1 + lVar5);
      if (bVar1 != bVar2) {
        return (uint)(bVar1 >= bVar2) - (uint)(bVar1 < bVar2);
      }
      _Str1 = (char *)((longlong)_Str1 + 1);
      if (bVar1 == 0) {
        return 0;
      }
    } while (((ulonglong)_Str1 & 7) != 0);
LAB_0102b1f0:
    while (((short)_Str1 + (short)lVar5 & 0xfffU) < 0xff9) {
      uVar3 = *(ulonglong *)_Str1;
      uVar4 = *(ulonglong *)((longlong)_Str1 + lVar5);
      if (uVar3 != uVar4) break;
      _Str1 = (char *)((longlong)_Str1 + 8);
      if ((((uVar3 ^ 0xffffffffffffffff ^ uVar4 + 0x7efefefefefefeff) & 0x8101010101010100) != 0) &&
         ((((((char)uVar4 == '\0' || ((char)(uVar4 >> 8) == '\0')) ||
            ((char)(uVar4 >> 0x10) == '\0')) ||
           (((char)(uVar4 >> 0x18) == '\0' || ((char)(uVar4 >> 0x20) == '\0')))) ||
          (((char)(uVar4 >> 0x28) == '\0' ||
           (((char)(uVar4 >> 0x30) == '\0' || ((char)(uVar4 >> 0x38) == '\0')))))))) {
        return 0;
      }
    }
  } while( true );
}

