// rea decompile_all
// name: FUN_0102b560
// address: 0x102b560
// body: available
// range: 0x102b560-0x102b616 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_0102b560(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = param_1 - (longlong)param_2;
  while( true ) {
    if (((ulonglong)param_2 & 7) == 0) {
      while( true ) {
        while (uVar1 = *param_2,
              ((uVar1 ^ 0xffffffffffffffff ^ uVar1 + 0x7efefefefefefeff) & 0x8101010101010100) == 0)
        {
          *(ulonglong *)(lVar3 + (longlong)param_2) = uVar1;
          param_2 = param_2 + 1;
        }
        *(char *)(lVar3 + (longlong)param_2) = (char)uVar1;
        if ((((((char)uVar1 == '\0') ||
              (cVar2 = (char)(uVar1 >> 8), *(char *)((longlong)param_2 + lVar3 + 1) = cVar2,
              cVar2 == '\0')) ||
             (cVar2 = (char)(uVar1 >> 0x10), *(char *)((longlong)param_2 + lVar3 + 2) = cVar2,
             cVar2 == '\0')) ||
            ((cVar2 = (char)(uVar1 >> 0x18), *(char *)((longlong)param_2 + lVar3 + 3) = cVar2,
             cVar2 == '\0' ||
             (cVar2 = (char)(uVar1 >> 0x20), *(char *)((longlong)param_2 + lVar3 + 4) = cVar2,
             cVar2 == '\0')))) ||
           ((cVar2 = (char)(uVar1 >> 0x28), *(char *)((longlong)param_2 + lVar3 + 5) = cVar2,
            cVar2 == '\0' ||
            ((cVar2 = (char)(uVar1 >> 0x30), *(char *)((longlong)param_2 + lVar3 + 6) = cVar2,
             cVar2 == '\0' ||
             (cVar2 = (char)(uVar1 >> 0x38), *(char *)((longlong)param_2 + lVar3 + 7) = cVar2,
             cVar2 == '\0')))))) break;
        param_2 = param_2 + 1;
      }
      return param_1;
    }
    uVar1 = *param_2;
    *(char *)(lVar3 + (longlong)param_2) = (char)uVar1;
    if ((char)uVar1 == '\0') break;
    param_2 = (ulonglong *)((longlong)param_2 + 1);
  }
  return param_1;
}

