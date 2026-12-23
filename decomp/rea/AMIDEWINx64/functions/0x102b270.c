// rea decompile_all
// name: sprintf
// address: 0x102b270
// body: available
// range: 0x102b270-0x102b308 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    sprintf
   
   Library: Visual Studio 2008 Release */

int __cdecl sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  ulong *puVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  FILE local_38;
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  if ((_Format == (char *)0x0) || (_Dest == (char *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  else {
    local_38._cnt = 0x7fffffff;
    local_38._flag = 0x42;
    local_38._ptr = _Dest;
    local_38._base = _Dest;
    iVar1 = FUN_0102c96c(&local_38,(byte *)_Format,(longlong *)0x0,(wchar_t *)&local_res18);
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

