// rea decompile_all
// name: FUN_010215a0
// address: 0x10215a0
// body: available
// range: 0x10215a0-0x10216a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010215a0(void)

{
  byte bVar1;
  size_t sVar2;
  int local_18;
  byte local_13;
  
  local_13 = 1;
  bVar1 = *(byte *)(DAT_0105fd90 + 0xb);
  local_18 = 0;
  while( true ) {
    if (7 < local_18) {
      return;
    }
    if (2 < local_18) break;
    if ((bVar1 & local_13) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Uncorrectable_errors_rece_0104e610)[local_18]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_13 = local_13 << 1;
    local_18 = local_18 + 1;
  }
  if ((bVar1 & 0xf8) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_03_07_Reserved_0104e628);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}

