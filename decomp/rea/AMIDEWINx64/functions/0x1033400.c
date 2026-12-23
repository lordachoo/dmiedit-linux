// rea decompile_all
// name: fseek
// address: 0x1033400
// body: available
// range: 0x1033400-0x10334ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    fseek
   
   Library: Visual Studio 2008 Release */

int __cdecl fseek(FILE *_File,long _Offset,int _Origin)

{
  int iVar1;
  ulong *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  else if (((_Origin == 0) || (_Origin == 1)) || (_Origin == 2)) {
    FUN_0102b0bc(&_File->_ptr);
    iVar1 = _fseek_nolock(_File,_Offset,_Origin);
    FUN_0102b134(&_File->_ptr);
  }
  else {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  return iVar1;
}

