// rea decompile_all
// name: setSBCS
// address: 0x10036bc
// body: available
// range: 0x10036bc-0x100374d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    void __cdecl setSBCS(struct threadmbcinfostruct * __ptr64)
   
   Library: Visual Studio 2008 Release */

void __cdecl setSBCS(threadmbcinfostruct *param_1)

{
  longlong lVar1;
  uchar *puVar2;
  longlong lVar3;
  ushort *puVar4;
  
  puVar2 = param_1->mbctype + 4;
  lVar3 = 0x101;
  FUN_01004ab0((ulonglong *)puVar2,0,0x101);
  param_1->mbcodepage = 0;
  param_1->ismbcodepage = 0;
  param_1->mbulinfo[0] = 0;
  param_1->mbulinfo[1] = 0;
  puVar4 = param_1->mbulinfo + 2;
  for (lVar1 = 6; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  do {
    *puVar2 = puVar2[(longlong)&DAT_0104a680 - (longlong)param_1];
    puVar2 = puVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  puVar2 = param_1->mbcasemap + 4;
  lVar1 = 0x100;
  do {
    *puVar2 = puVar2[(longlong)&DAT_0104a680 - (longlong)param_1];
    puVar2 = puVar2 + 1;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}

