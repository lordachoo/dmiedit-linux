// rea decompile_all
// name: _getextendedkeycode
// address: 0x102b858
// body: available
// range: 0x102b858-0x102b904 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _getextendedkeycode
   
   Library: Visual Studio 2008 Release */

char * _getextendedkeycode(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  char *pcVar4;
  short *psVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((uVar1 >> 8 & 1) == 0) {
    uVar3 = (ulonglong)*(ushort *)(param_1 + 8);
    if ((uVar1 & 3) == 0) {
      if ((uVar1 & 0xc) == 0) {
        if ((uVar1 & 0x10) == 0) {
          pcVar4 = &DAT_01045890 + uVar3 * 8;
        }
        else {
          pcVar4 = &DAT_01045892 + uVar3 * 8;
        }
      }
      else {
        pcVar4 = &DAT_01045894 + uVar3 * 8;
      }
    }
    else {
      pcVar4 = &DAT_01045896 + uVar3 * 8;
    }
    if (((*pcVar4 != '\0') && (*pcVar4 != -0x20)) || (pcVar4[1] == '\0')) {
      pcVar4 = (char *)0x0;
    }
    return pcVar4;
  }
  uVar6 = 0;
  psVar5 = &DAT_01045810;
  while (*psVar5 != *(short *)(param_1 + 8)) {
    uVar6 = uVar6 + 1;
    psVar5 = psVar5 + 5;
    if (0xb < uVar6) {
      return (char *)0x0;
    }
  }
  lVar2 = (longlong)(int)uVar6;
  if ((uVar1 & 3) != 0) {
    return &UNK_01045818 + lVar2 * 10;
  }
  if ((uVar1 & 0xc) != 0) {
    return &UNK_01045816 + lVar2 * 10;
  }
  if ((uVar1 & 0x10) == 0) {
    return &UNK_01045812 + lVar2 * 10;
  }
  return &UNK_01045814 + lVar2 * 10;
}

