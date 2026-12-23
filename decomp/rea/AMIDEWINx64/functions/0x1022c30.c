// rea decompile_all
// name: FUN_01022c30
// address: 0x1022c30
// body: available
// range: 0x1022c30-0x1022d81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01022c30(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + DAT_0105fd80);
  if ((bVar1 & 0x80) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Device_Disabled_0104ed40);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Device_Enabled_0104ed48);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  bVar1 = bVar1 & 0x7f;
  if (bVar1 < 0xb) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Device_Disabled_0104ed40)[(int)(bVar1 + 2)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104ed50);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}

