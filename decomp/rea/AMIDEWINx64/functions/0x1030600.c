// rea decompile_all
// name: FUN_01030600
// address: 0x1030600
// body: available
// range: 0x1030600-0x103077b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_01030600(char *param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *local_res8;
  uint local_18;
  
  local_18 = 0;
  local_res8 = param_1;
  while (cVar1 = *local_res8, local_res8 = local_res8 + 1, cVar1 != '\0') {
    local_18 = local_18 + 1;
  }
  *param_2 = 0;
  pcVar4 = local_res8 + -(ulonglong)(local_18 + 1);
  local_res8 = pcVar4;
  do {
    if (local_18 == 0) {
      return CONCAT71((int7)((ulonglong)pcVar4 >> 8),1);
    }
    if ((*local_res8 < '0') || ('9' < *local_res8)) {
      if ((*local_res8 < 'a') || ('f' < *local_res8)) {
        uVar3 = (uint)*local_res8;
        if (((int)uVar3 < 0x41) || (uVar3 = (uint)*local_res8, 0x46 < (int)uVar3)) {
          return (ulonglong)(uVar3 >> 8) << 8;
        }
        cVar1 = *local_res8;
        iVar2 = FUN_01030790(param_3,local_18 - 1);
        *param_2 = (cVar1 + -0x37) * iVar2 + *param_2;
      }
      else {
        cVar1 = *local_res8;
        iVar2 = FUN_01030790(param_3,local_18 - 1);
        *param_2 = (cVar1 + -0x57) * iVar2 + *param_2;
      }
    }
    else {
      cVar1 = *local_res8;
      iVar2 = FUN_01030790(param_3,local_18 - 1);
      *param_2 = (cVar1 + -0x30) * iVar2 + *param_2;
    }
    local_res8 = local_res8 + 1;
    local_18 = local_18 - 1;
    pcVar4 = (char *)(ulonglong)local_18;
  } while( true );
}

