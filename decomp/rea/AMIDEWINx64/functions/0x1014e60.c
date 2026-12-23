// rea decompile_all
// name: FUN_01014e60
// address: 0x1014e60
// body: available
// range: 0x1014e60-0x1014f7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01014e60(void)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  ulonglong uVar4;
  int local_18;
  undefined4 local_14;
  
  local_14 = 1;
  if (DAT_0105fd70 == 1) {
    local_14 = 1;
  }
  else {
    iVar1 = FUN_01014c30();
    if (iVar1 == 0) {
      local_14 = 0;
    }
    else {
      local_18 = 0;
      while ((sVar3 = strlen(&DAT_0105f960), local_18 < (int)sVar3 &&
             (uVar2 = FUN_0102ba24((int)(char)(&DAT_0105f960)[local_18]), uVar2 != 0))) {
        local_18 = local_18 + 1;
      }
      sVar3 = strlen(&DAT_0105f960);
      if (local_18 == (int)sVar3) {
        DAT_0105f950 = 0x37;
        local_14 = 1;
      }
      else {
        for (local_18 = 0; local_18 < 0x36; local_18 = local_18 + 1) {
          sVar3 = strlen((&PTR_s__BIOS__0104cae0)[local_18]);
          uVar4 = FUN_01030190(&DAT_0105f960,(&PTR_s__BIOS__0104cae0)[local_18],(int)sVar3);
          if ((uVar4 & 0xff) != 0) break;
        }
        DAT_0105f950 = local_18;
        DAT_0105fd70 = 1;
      }
    }
  }
  return local_14;
}

