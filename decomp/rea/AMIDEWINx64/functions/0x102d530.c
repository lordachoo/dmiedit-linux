// rea decompile_all
// name: FUN_0102d530
// address: 0x102d530
// body: available
// range: 0x102d530-0x102d5fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0102d530(FILE *param_1)

{
  char *pcVar1;
  int iVar2;
  void *pvVar3;
  
  iVar2 = _fileno(param_1);
  iVar2 = _isatty(iVar2);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1 == (FILE *)&DAT_0105dc20) {
    iVar2 = 0;
  }
  else {
    if (param_1 != (FILE *)&DAT_0105dc50) {
      return 0;
    }
    iVar2 = 1;
  }
  _DAT_01061688 = _DAT_01061688 + 1;
  if ((param_1->_flag & 0x10cU) != 0) {
    return 0;
  }
  if ((&DAT_01061690)[iVar2] == 0) {
    pvVar3 = malloc(0x1000);
    (&DAT_01061690)[iVar2] = pvVar3;
    if (pvVar3 == (void *)0x0) {
      param_1->_base = (char *)&param_1->_charbuf;
      param_1->_ptr = (char *)&param_1->_charbuf;
      param_1->_bufsiz = 2;
      param_1->_cnt = 2;
      goto LAB_0102d5dc;
    }
  }
  pcVar1 = (char *)(&DAT_01061690)[iVar2];
  param_1->_bufsiz = 0x1000;
  param_1->_cnt = 0x1000;
  param_1->_base = pcVar1;
  param_1->_ptr = pcVar1;
LAB_0102d5dc:
  param_1->_flag = param_1->_flag | 0x1102;
  return 1;
}

