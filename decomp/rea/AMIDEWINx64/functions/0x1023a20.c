// rea decompile_all
// name: FUN_01023a20
// address: 0x1023a20
// body: available
// range: 0x1023a20-0x1023c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01023a20(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if ((bVar1 & 1) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Status_The_system_reset_is_not_e_0104f2e0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Status_The_system_reset_is_enabl_0104f2e8);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if (((int)(uint)bVar1 >> 1 & 3U) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",
            (&PTR_s_Status_The_system_reset_is_not_e_0104f2e0)
            [(int)(((byte)((int)(uint)bVar1 >> 1) & 3) + 1)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if (((int)(uint)bVar1 >> 3 & 3U) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",
            (&PTR_s_Status_The_system_reset_is_not_e_0104f2e0)
            [(int)(((byte)((int)(uint)bVar1 >> 3) & 3) + 4)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if ((bVar1 & 0x20) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_System_doesn_t_contain_a_watchdo_0104f320);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_System_contains_a_watchdog_timer_0104f328);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}

