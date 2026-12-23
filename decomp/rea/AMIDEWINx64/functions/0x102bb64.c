// rea decompile_all
// name: _vsprintf_l
// address: 0x102bb64
// body: available
// range: 0x102bb64-0x102bbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _vsprintf_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _vsprintf_l(char *_DstBuf,char *_Format,_locale_t param_3,va_list _ArgList)

{
  int iVar1;
  ulong *puVar2;
  FILE local_38;
  
  if ((_Format == (char *)0x0) || (_DstBuf == (char *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  else {
    local_38._cnt = 0x7fffffff;
    local_38._flag = 0x42;
    local_38._ptr = _DstBuf;
    local_38._base = _DstBuf;
    iVar1 = FUN_0102c96c(&local_38,(byte *)_Format,(longlong *)param_3,(wchar_t *)_ArgList);
    local_38._cnt = local_38._cnt + -1;
    if (local_38._cnt < 0) {
      FUN_0102c6c4(0,&local_38);
    }
    else {
      *local_38._ptr = '\0';
    }
  }
  return iVar1;
}

