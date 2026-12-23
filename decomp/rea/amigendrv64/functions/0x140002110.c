// rea decompile_all
// name: FUN_140002110
// address: 0x140002110
// body: available
// range: 0x140002110-0x140002186 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_140002110(longlong param_1,longlong param_2)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  uint local_res8 [2];
  
  puVar1 = *(uint **)(param_1 + 0x40);
  iVar3 = 0;
  pcVar2 = *(char **)(param_2 + 0xb8);
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (*pcVar2 == '\x0e') {
    local_res8[0] = 0;
    iVar3 = FUN_140001c24(*(uint *)(pcVar2 + 0x18),*(uint **)(param_2 + 0x18),
                          *(uint *)(pcVar2 + 0x10),(undefined8 *)*(uint **)(param_2 + 0x18),
                          *(uint *)(pcVar2 + 8),local_res8,puVar1);
    *(ulonglong *)(param_2 + 0x38) = (ulonglong)local_res8[0];
  }
  *(int *)(param_2 + 0x30) = iVar3;
  IofCompleteRequest(param_2,0);
  return iVar3;
}

