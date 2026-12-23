// rea decompile_all
// name: FUN_01022a60
// address: 0x1022a60
// body: available
// range: 0x1022a60-0x1022c25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01022a60(void)

{
  byte bVar1;
  size_t sVar2;
  byte local_18;
  int local_14;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x12);
  local_18 = 0x13;
  if (bVar1 != 0) {
    for (local_14 = 0; local_14 < (int)(uint)bVar1; local_14 = local_14 + 1) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s : %.4Xh\r\n",local_14,PTR_s_Segment_Group_Number_0104ed20,
              (uint)*(ushort *)(DAT_0105fd90 + (ulonglong)local_18));
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s : %.2Xh\r\n",local_14,PTR_s_Bus_Number_0104ed28,
              (uint)*(byte *)(DAT_0105fd90 + 2 + (ulonglong)local_18));
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s : %.2Xh\r\n",local_14,PTR_s_Device_Function_Number_0104ed30,
              (uint)*(byte *)(DAT_0105fd90 + 3 + (ulonglong)local_18));
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s : %.2Xh\r\n",local_14,PTR_s_Data_bus_width_0104ed38,
              (uint)*(byte *)(DAT_0105fd90 + 4 + (ulonglong)local_18));
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      local_18 = local_18 + 5;
    }
  }
  return;
}

