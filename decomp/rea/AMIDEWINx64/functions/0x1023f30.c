// rea decompile_all
// name: FUN_01023f30
// address: 0x1023f30
// body: available
// range: 0x1023f30-0x1024103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01023f30(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  
  bVar2 = *(byte *)(DAT_0105fd90 + 6);
  bVar1 = bVar2 & 0x1f;
  if ((bVar1 == 0) || (8 < bVar1)) {
    if ((bVar1 < 0x10) || (0x11 < bVar1)) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f3b0);
      sVar4 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
    }
    else {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f3b0)[(int)(bVar1 - 6)]);
      sVar4 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
    }
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f3b0)[bVar1]);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  iVar3 = (int)(uint)bVar2 >> 5;
  bVar2 = (byte)iVar3;
  if ((bVar2 == 0) || (6 < bVar2)) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f3b0);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f3b0)[iVar3 + 0xb]);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  return;
}

