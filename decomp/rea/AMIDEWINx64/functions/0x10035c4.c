// rea decompile_all
// name: _calloc_impl
// address: 0x10035c4
// body: available
// range: 0x10035c4-0x1003672 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _calloc_impl
   
   Library: Visual Studio 2008 Release */

LPVOID _calloc_impl(ulonglong param_1,ulonglong param_2,undefined4 *param_3)

{
  int iVar1;
  ulong *puVar2;
  LPVOID pvVar3;
  ulonglong dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffffffffffe0 / param_1)) {
    dwBytes = param_2 * param_1;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      if ((dwBytes < 0xffffffffffffffe1) &&
         (pvVar3 = HeapAlloc(DAT_0105e7c8,8,dwBytes), pvVar3 != (LPVOID)0x0)) {
        return pvVar3;
      }
      if (DAT_0105f030 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return (LPVOID)0x0;
        }
        *param_3 = 0xc;
        return (LPVOID)0x0;
      }
      iVar1 = _callnewh(dwBytes);
    } while (iVar1 != 0);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xc;
    }
  }
  else {
    puVar2 = __doserrno();
    *puVar2 = 0xc;
    FUN_01002b00();
  }
  return (LPVOID)0x0;
}

