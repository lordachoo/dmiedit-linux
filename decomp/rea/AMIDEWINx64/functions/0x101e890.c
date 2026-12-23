// rea decompile_all
// name: FUN_0101e890
// address: 0x101e890
// body: available
// range: 0x101e890-0x101e9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101e890(void)

{
  uint uVar1;
  size_t sVar2;
  uint local_14;
  int local_10;
  
  local_14 = 1;
  uVar1 = *(uint *)(DAT_0105fd90 + 10);
  for (local_10 = 0; local_10 < 0x20; local_10 = local_10 + 1) {
    if ((uVar1 & local_14) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Reserved_0104d5a0)[local_10]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_14 = local_14 << 1;
  }
  uVar1 = *(uint *)(DAT_0105fd90 + 0xe);
  if ((uVar1 & 0xffff) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_32_47_Reserved_for_BIOS_Vend_0104d6a0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if ((uVar1 & 0xffff0000) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_48_63_Reserved_for_System_Ve_0104d6a8);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}

