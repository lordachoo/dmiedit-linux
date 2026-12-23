// rea decompile_all
// name: _fcloseall
// address: 0x102c614
// body: available
// range: 0x102c614-0x102c6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _fcloseall
   
   Library: Visual Studio 2008 Release */

int __cdecl _fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  _lock(1);
  for (iVar2 = 3; iVar2 < DAT_01068460; iVar2 = iVar2 + 1) {
    lVar4 = (longlong)iVar2;
    if (*(longlong *)(DAT_01067440 + lVar4 * 8) != 0) {
      _File = *(FILE **)(DAT_01067440 + lVar4 * 8);
      if ((_File->_flag & 0x83) != 0) {
        iVar1 = fclose(_File);
        if (iVar1 != -1) {
          iVar3 = iVar3 + 1;
        }
      }
      if (0x13 < iVar2) {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(DAT_01067440 + lVar4 * 8) + 0x30));
        free(*(void **)(DAT_01067440 + lVar4 * 8));
        *(undefined8 *)(DAT_01067440 + lVar4 * 8) = 0;
      }
    }
  }
  FUN_01002918(1);
  return iVar3;
}

