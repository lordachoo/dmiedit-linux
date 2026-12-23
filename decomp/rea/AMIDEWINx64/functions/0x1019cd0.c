// rea decompile_all
// name: FUN_01019cd0
// address: 0x1019cd0
// body: available
// range: 0x1019cd0-0x1019de9 inclusive
// range: 0x1019dec-0x1019df2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01019cd0(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x16,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0x15,1);
  }
  return iVar1;
}

