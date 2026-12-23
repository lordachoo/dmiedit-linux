// rea decompile_all
// name: flsall
// address: 0x102ae6c
// body: available
// range: 0x102ae6c-0x102af5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    flsall
   
   Library: Visual Studio 2008 Release */

int flsall(int param_1)

{
  longlong lVar1;
  FILE *_File;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = 0;
  iVar3 = 0;
  _lock(1);
  for (iVar4 = 0; iVar4 < DAT_01068460; iVar4 = iVar4 + 1) {
    lVar6 = (longlong)iVar4;
    if ((*(longlong *)(DAT_01067440 + lVar6 * 8) != 0) &&
       (lVar1 = *(longlong *)(DAT_01067440 + lVar6 * 8), (*(byte *)(lVar1 + 0x18) & 0x83) != 0)) {
      FUN_0102b110(iVar4,lVar1);
      _File = *(FILE **)(DAT_01067440 + lVar6 * 8);
      if ((_File->_flag & 0x83) != 0) {
        if (param_1 == 1) {
          iVar2 = _fflush_nolock(_File);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if (((param_1 == 0) && ((_File->_flag & 2) != 0)) &&
                (iVar2 = _fflush_nolock(_File), iVar2 == -1)) {
          iVar3 = -1;
        }
      }
      FUN_0102b188(iVar4,*(longlong *)(DAT_01067440 + lVar6 * 8));
    }
  }
  FUN_01002918(1);
  if (param_1 == 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}

