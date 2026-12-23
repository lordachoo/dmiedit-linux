// rea decompile_all
// name: __initstdio
// address: 0x102afb0
// body: available
// range: 0x102afb0-0x102b091 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    __initstdio
   
   Library: Visual Studio 2008 Release */

undefined8 __initstdio(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  lVar5 = 0x14;
  if (DAT_01068460 == 0) {
    DAT_01068460 = 0x200;
  }
  else if (DAT_01068460 < 0x14) {
    DAT_01068460 = 0x14;
  }
  DAT_01067440 = FUN_01003674((longlong)DAT_01068460,8);
  if (DAT_01067440 == (LPVOID)0x0) {
    DAT_01068460 = 0x14;
    DAT_01067440 = FUN_01003674(0x14,8);
    if (DAT_01067440 == (LPVOID)0x0) {
      return 0x1a;
    }
  }
  lVar2 = 0;
  ppuVar3 = &PTR_DAT_0105dbf0;
  do {
    *(undefined ***)(lVar2 + (longlong)DAT_01067440) = ppuVar3;
    ppuVar3 = ppuVar3 + 6;
    lVar2 = lVar2 + 8;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  lVar5 = 0;
  puVar4 = &DAT_0105dc0c;
  lVar2 = 3;
  do {
    lVar1 = *(longlong *)((ulonglong)((uint)lVar5 & 0x1f) * 0x38 + (&DAT_01068480)[lVar5 >> 5]);
    if (((lVar1 == -1) || (lVar1 == -2)) || (lVar1 == 0)) {
      *puVar4 = 0xfffffffe;
    }
    lVar5 = lVar5 + 1;
    puVar4 = puVar4 + 0xc;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return 0;
}

