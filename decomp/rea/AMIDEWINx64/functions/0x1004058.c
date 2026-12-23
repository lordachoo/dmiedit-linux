// rea decompile_all
// name: malloc
// address: 0x1004058
// body: available
// range: 0x1004058-0x100410d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    malloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl malloc(size_t _Size)

{
  int iVar1;
  void *pvVar2;
  ulong *puVar3;
  SIZE_T dwBytes;
  
  if (_Size < 0xffffffffffffffe1) {
    dwBytes = 1;
    if (_Size != 0) {
      dwBytes = _Size;
    }
    do {
      if (DAT_0105e7c8 == (HANDLE)0x0) {
        _FF_MSGBANNER();
        FUN_01001658(0x1e);
        __crtExitProcess(0xff);
      }
      pvVar2 = HeapAlloc(DAT_0105e7c8,0,dwBytes);
      if (pvVar2 != (LPVOID)0x0) goto LAB_010040fe;
      if (DAT_0105f030 == 0) {
        puVar3 = __doserrno();
        *puVar3 = 0xc;
        break;
      }
      iVar1 = _callnewh(_Size);
    } while (iVar1 != 0);
    puVar3 = __doserrno();
    *puVar3 = 0xc;
  }
  else {
    _callnewh(_Size);
    puVar3 = __doserrno();
    *puVar3 = 0xc;
    pvVar2 = (void *)0x0;
  }
LAB_010040fe:
  return pvVar2;
}

