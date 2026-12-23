// rea decompile_all
// name: FUN_01001e58
// address: 0x1001e58
// body: available
// range: 0x1001e58-0x1001f4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01001e58(void)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint local_res8 [2];
  uint local_res10 [2];
  
  local_res8[0] = 0;
  local_res10[0] = 0;
  if (DAT_01068698 == 0) {
    FUN_01003fa0();
  }
  DAT_0105e7c4 = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_0105e6c0,0x104);
  _DAT_0105e388 = &DAT_0105e6c0;
  if ((DAT_010686b8 == (byte *)0x0) || (pbVar4 = DAT_010686b8, *DAT_010686b8 == 0)) {
    pbVar4 = &DAT_0105e6c0;
  }
  FUN_01001c34(pbVar4,(undefined8 *)0x0,(byte *)0x0,(int *)local_res8,(int *)local_res10);
  if (((((ulonglong)local_res8[0] * 8 < 0x100000000) &&
       ((ulonglong)local_res10[0] * 8 < 0x100000000)) &&
      (uVar1 = (uint)((ulonglong)local_res8[0] * 8),
      uVar3 = (int)((ulonglong)local_res10[0] * 8) + uVar1, uVar1 <= uVar3)) &&
     (puVar2 = malloc((ulonglong)uVar3), puVar2 != (undefined8 *)0x0)) {
    FUN_01001c34(pbVar4,puVar2,(byte *)(puVar2 + (int)local_res8[0]),(int *)local_res8,
                 (int *)local_res10);
    DAT_0105e350 = local_res8[0] - 1;
    DAT_0105e358 = puVar2;
    return 0;
  }
  return 0xffffffff;
}

