// rea decompile_all
// name: CControlBarInfo::`scalar_deleting_destructor'
// address: 0x10331b0
// body: available
// range: 0x10331b0-0x10331e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    public: void * __ptr64 __cdecl CControlBarInfo::`scalar deleting destructor'(unsigned int)
   __ptr64
   
   Library: Visual Studio 2008 Debug */

void * __thiscall CControlBarInfo::_scalar_deleting_destructor_(CControlBarInfo *this,uint param_1)

{
  ~CControlBarInfo(this);
  if ((param_1 & 1) != 0) {
    free(this);
  }
  return this;
}

