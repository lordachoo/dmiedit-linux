// rea decompile_all
// name: FUN_01015790
// address: 0x1015790
// body: available
// range: 0x1015790-0x1015971 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01015790(void)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  size_t sVar4;
  byte local_20;
  
  local_20 = 1;
  pcVar2 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\f');
  if (pcVar2 == (char *)0x0) {
    uVar3 = 0x120002;
  }
  else {
    while ((iVar1 = FUN_01014e60(), iVar1 != 0 && (DAT_0105f950 == 0x12))) {
      (*DAT_010670f8)("Updating Configuration Option #%d.....",local_20);
      fflush((FILE *)&DAT_0105dc20);
      sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
      if ((&DAT_0105f963)[sVar4] == '\0') {
        sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar4] = 0x20;
        sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f964)[sVar4] = 0;
      }
      if ((byte)pcVar2[4] < local_20) {
        (*DAT_010670f8)("Failed\r\n");
      }
      else {
        sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar4),0xc,*(undefined2 *)(pcVar2 + 2),
                             (uint)local_20,0);
        if (iVar1 == 0) {
          (*DAT_010670f8)("Done\r\n");
        }
        else {
          (*DAT_010670f8)("Failed\r\n");
        }
      }
      fflush((FILE *)&DAT_0105dc20);
      local_20 = local_20 + 1;
      DAT_0105fd70 = 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}

