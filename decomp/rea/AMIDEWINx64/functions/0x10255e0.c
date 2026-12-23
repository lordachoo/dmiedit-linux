// rea decompile_all
// name: FUN_010255e0
// address: 0x10255e0
// body: available
// range: 0x10255e0-0x10257bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010255e0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 8);
  if (bVar1 == 0x536) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Spartan_1_1_1Gb___Dell_EqualLogi_0104f740);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x537) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Spartan_1_1_10Gb___Dell_EqualLog_0104f748);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x538) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Derby_1_1_1Gb___Dell_PowerVault_N_0104f750);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x539) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Reveille_1_0_10Gb___Dell_Compell_0104f758);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x52b) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Reveille___Dell_Compellent_FS850_0104f760);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f738);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}

