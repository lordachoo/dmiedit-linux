// rea decompile_all
// name: strncmp
// address: 0x10058a0
// body: available
// range: 0x10058a0-0x1005954 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    strncmp
   
   Library: Visual Studio 2008 Release */

int __cdecl strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  bool bVar6;
  
  if (_MaxCount != 0) {
    lVar5 = (longlong)_Str2 - (longlong)_Str1;
    do {
      if (((ulonglong)_Str1 & 7) == 0) {
        while (((short)_Str1 + (short)lVar5 & 0xfffU) < 0xff9) {
          uVar3 = *(ulonglong *)_Str1;
          uVar4 = *(ulonglong *)((longlong)_Str1 + lVar5);
          if (uVar3 != uVar4) break;
          _Str1 = (char *)((longlong)_Str1 + 8);
          bVar6 = _MaxCount < 8;
          _MaxCount = _MaxCount - 8;
          if (bVar6 || _MaxCount == 0) {
            return 0;
          }
          if ((((uVar3 ^ 0xffffffffffffffff ^ uVar4 + 0x7efefefefefefeff) & 0x8101010101010100) != 0
              ) && ((((((char)uVar4 == '\0' || ((char)(uVar4 >> 8) == '\0')) ||
                      ((char)(uVar4 >> 0x10) == '\0')) ||
                     (((char)(uVar4 >> 0x18) == '\0' || ((char)(uVar4 >> 0x20) == '\0')))) ||
                    (((char)(uVar4 >> 0x28) == '\0' ||
                     (((char)(uVar4 >> 0x30) == '\0' || ((char)(uVar4 >> 0x38) == '\0')))))))) {
            return 0;
          }
        }
      }
      bVar1 = (byte)*(ulonglong *)_Str1;
      bVar2 = *(byte *)((longlong)_Str1 + lVar5);
      _Str1 = (char *)((longlong)_Str1 + 1);
      if (bVar1 != bVar2) {
        return (uint)(bVar1 >= bVar2) - (uint)(bVar1 < bVar2);
      }
      _MaxCount = _MaxCount - 1;
    } while ((_MaxCount != 0) && (bVar1 != 0));
  }
  return 0;
}

