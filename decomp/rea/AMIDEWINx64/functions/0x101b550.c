// rea decompile_all
// name: FUN_0101b550
// address: 0x101b550
// body: available
// range: 0x101b550-0x101b765 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101b550(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  int local_18;
  
  sprintf(DAT_0105fd88,"[Type %.3d] -- ",param_1);
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  if ((int)param_1 < 0x2c) {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_BIOS_Information_0104d3e0)[(int)param_1]);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else if (param_1 == 0x7e) {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Inactive_0104d540);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else if (param_1 == 0x7f) {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_End_of_Table_0104d548);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else if (param_1 == 0xd0) {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Extended_MPTable_0104d550);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else {
    sprintf(DAT_0105fd88,"Unknown Type\r\n");
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  for (local_18 = 0; local_18 < 0x4f; local_18 = local_18 + 1) {
    sprintf(DAT_0105fd88,"=");
    DAT_0105fd88 = DAT_0105fd88 + 1;
  }
  sprintf(DAT_0105fd88,"\r\n");
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  return;
}

