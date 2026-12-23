// rea decompile_all
// name: FUN_010252b0
// address: 0x10252b0
// body: available
// range: 0x10252b0-0x10254ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010252b0(void)

{
  byte bVar1;
  size_t sVar2;
  byte local_18;
  int local_14;
  byte local_10;
  int local_c;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 6 + (ulonglong)*(byte *)(DAT_0105fd90 + 5));
  local_18 = *(byte *)(DAT_0105fd90 + 5) + 7;
  local_10 = 0;
  if (bVar1 != 0) {
    for (local_14 = 0; local_14 < (int)(uint)bVar1; local_14 = local_14 + 1) {
      for (local_c = 0; local_c < 2; local_c = local_c + 1) {
        local_10 = *(byte *)(DAT_0105fd90 + (ulonglong)local_18);
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"[%d]%s : %.2Xh\r\n",local_14,(&PTR_s_Protocol_Type_0104e378)[local_c],
                (uint)local_10);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
        local_18 = local_18 + 1;
      }
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s :",local_14,PTR_s_Protocol_Type_Specific_Data_0104e388);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      for (local_c = 0; local_c < (int)(uint)local_10; local_c = local_c + 1) {
        sprintf(DAT_0105fd88," %.2X",
                (uint)*(byte *)(DAT_0105fd90 + (ulonglong)local_18 + (longlong)local_c));
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
      sprintf(DAT_0105fd88,"h\r\n");
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      local_18 = local_18 + local_10;
    }
  }
  return;
}

