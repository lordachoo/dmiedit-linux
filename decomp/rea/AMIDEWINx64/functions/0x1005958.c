// rea decompile_all
// name: realloc
// address: 0x1005958
// body: available
// range: 0x1005958-0x1005a2a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    realloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl realloc(void *_Memory,size_t _NewSize)

{
  int iVar1;
  DWORD DVar2;
  ulong uVar3;
  void *pvVar4;
  LPVOID pvVar5;
  ulong *puVar6;
  
  if (_Memory == (void *)0x0) {
    pvVar4 = malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      free(_Memory);
    }
    else {
      do {
        if (0xffffffffffffffe0 < _NewSize) {
          _callnewh(_NewSize);
          puVar6 = __doserrno();
          *puVar6 = 0xc;
          goto LAB_010059e4;
        }
        if (_NewSize == 0) {
          _NewSize = 1;
        }
        pvVar5 = HeapReAlloc(DAT_0105e7c8,0,_Memory,_NewSize);
        if (pvVar5 != (LPVOID)0x0) {
          return pvVar5;
        }
        if (DAT_0105f030 == 0) {
          puVar6 = __doserrno();
          DVar2 = GetLastError();
          uVar3 = _get_errno_from_oserr(DVar2);
          *puVar6 = uVar3;
          return (void *)0x0;
        }
        iVar1 = _callnewh(_NewSize);
      } while (iVar1 != 0);
      puVar6 = __doserrno();
      DVar2 = GetLastError();
      uVar3 = _get_errno_from_oserr(DVar2);
      *puVar6 = uVar3;
    }
LAB_010059e4:
    pvVar4 = (void *)0x0;
  }
  return pvVar4;
}

