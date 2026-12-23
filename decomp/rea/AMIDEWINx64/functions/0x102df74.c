// rea decompile_all
// name: _set_osfhnd
// address: 0x102df74
// body: available
// range: 0x102df74-0x102e022 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _set_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl _set_osfhnd(int param_1,intptr_t param_2)

{
  ulong *puVar1;
  DWORD nStdHandle;
  longlong lVar2;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_01068470)) {
    lVar2 = (ulonglong)(param_1 & 0x1f) * 0x38;
    if (*(longlong *)(lVar2 + (&DAT_01068480)[(longlong)param_1 >> 5]) == -1) {
      if (DAT_0104a000 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0102dfeb;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)param_2);
      }
LAB_0102dfeb:
      *(intptr_t *)(lVar2 + (&DAT_01068480)[(longlong)param_1 >> 5]) = param_2;
      return 0;
    }
  }
  puVar1 = __doserrno();
  *puVar1 = 9;
  puVar1 = __doserrno();
  *puVar1 = 0;
  return -1;
}

