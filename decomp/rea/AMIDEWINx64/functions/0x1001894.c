// rea decompile_all
// name: __GSHandlerCheck_SEH
// address: 0x1001894
// body: available
// range: 0x1001894-0x1001927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    __GSHandlerCheck_SEH
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

ulonglong __GSHandlerCheck_SEH
                    (PEXCEPTION_RECORD param_1,PVOID param_2,undefined8 param_3,longlong *param_4)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  puVar1 = (uint *)param_4[7] + (ulonglong)*(uint *)param_4[7] * 4 + 1;
  __GSHandlerCheckCommon((ulonglong)param_2,(longlong)param_4,puVar1);
  uVar2 = *puVar1;
  uVar3 = 1;
  uVar4 = uVar2 & 2;
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    uVar4 = uVar2 & 1;
  }
  if (uVar4 != 0) {
    uVar3 = FUN_01002cdc(param_1,param_2,param_3,param_4);
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}

