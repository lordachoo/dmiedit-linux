// rea decompile_all
// name: abort
// address: 0x1004648
// body: available
// range: 0x1004648-0x10046e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10046e8 with no resolved callee; its no-return basis is unknown.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    abort
   
   Library: Visual Studio 2008 Release */

void __cdecl abort(void)

{
  code *pcVar1;
  longlong lVar2;
  _EXCEPTION_POINTERS local_588;
  EXCEPTION_RECORD local_578;
  _CONTEXT local_4d8;
  
  if ((DAT_0104ad50 & 1) != 0) {
    FUN_01001658(10);
  }
  lVar2 = FUN_01002eb0();
  if (lVar2 != 0) {
    raise(0x16);
  }
  if ((DAT_0104ad50 & 2) != 0) {
    RtlCaptureContext(&local_4d8);
    FUN_01004ab0((ulonglong *)&local_578,0,0x98);
    local_588.ExceptionRecord = &local_578;
    local_578.ExceptionCode = 0x40000015;
    local_588.ContextRecord = &local_4d8;
    SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
    UnhandledExceptionFilter(&local_588);
  }
  FUN_010015d4(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

