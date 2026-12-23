// rea decompile_all
// name: FUN_01035b4c
// address: 0x1035b4c
// body: available
// range: 0x1035b4c-0x1035c09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01035b4c(uint param_1,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = (longlong)(int)param_1 >> 5;
  lVar7 = (ulonglong)(param_1 & 0x1f) * 0x38;
  lVar5 = (&DAT_01068480)[lVar6];
  bVar3 = *(byte *)(lVar5 + 8 + lVar7);
  uVar4 = *(uint *)(lVar5 + 0xc + lVar7);
  if (param_2 == 0x4000) {
    pbVar1 = (byte *)(lVar5 + 8 + lVar7);
    *pbVar1 = *pbVar1 | 0x80;
    puVar2 = (uint *)((&DAT_01068480)[lVar6] + 0xc + lVar7);
    *puVar2 = *puVar2 & 0xfffffffc;
  }
  else if (param_2 == 0x8000) {
    pbVar1 = (byte *)(lVar5 + 8 + lVar7);
    *pbVar1 = *pbVar1 & 0x7f;
  }
  else if ((param_2 == 0x10000) || (param_2 == 0x20000)) {
    pbVar1 = (byte *)(lVar5 + 8 + lVar7);
    *pbVar1 = *pbVar1 | 0x80;
    lVar5 = (&DAT_01068480)[lVar6];
    puVar2 = (uint *)(lVar5 + 0xc + lVar7);
    *puVar2 = *puVar2 & 0xfffffffe;
    puVar2 = (uint *)(lVar5 + 0xc + lVar7);
    *puVar2 = *puVar2 | 2;
  }
  else if (param_2 == 0x40000) {
    pbVar1 = (byte *)(lVar5 + 8 + lVar7);
    *pbVar1 = *pbVar1 | 0x80;
    lVar5 = (&DAT_01068480)[lVar6];
    puVar2 = (uint *)(lVar5 + 0xc + lVar7);
    *puVar2 = *puVar2 & 0xfffffffd;
    puVar2 = (uint *)(lVar5 + 0xc + lVar7);
    *puVar2 = *puVar2 | 1;
  }
  if ((bVar3 & 0x80) == 0) {
    return 0x8000;
  }
  return (-(uint)((uVar4 & 3) != 0) & 0xc000) + 0x4000;
}

