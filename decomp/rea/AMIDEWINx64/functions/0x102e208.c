// rea decompile_all
// name: _unlock_fhandle
// address: 0x102e208
// body: available
// range: 0x102e208-0x102e22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _unlock_fhandle
   
   Library: Visual Studio 2008 Release */

void __cdecl _unlock_fhandle(int _Filehandle)

{
                    /* WARNING: Could not recover jumptable at 0x0102e229. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_01068480)[(longlong)_Filehandle >> 5] + 0x10 +
             (ulonglong)(_Filehandle & 0x1f) * 0x38));
  return;
}

