// rea decompile_all
// name: FUN_01006c80
// address: 0x1006c80
// body: available
// range: 0x1006c80-0x1006e9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01006c80(undefined8 param_1)

{
  longlong lVar1;
  undefined *local_b8 [20];
  int local_18;
  uint local_14;
  
  local_18 = 0;
  local_b8[0] = PTR_FUN_0104cad8;
  local_b8[1] = PTR_FUN_0104cad0;
  local_b8[2] = PTR_FUN_0104cac0;
  local_b8[3] = PTR_FUN_0104cab8;
  local_b8[4] = PTR_FUN_0104cab0;
  local_b8[5] = PTR_FUN_0104caa8;
  local_b8[6] = PTR_FUN_0104ca10;
  local_b8[7] = PTR_FUN_0104c8a0;
  local_b8[8] = PTR_FUN_0104c640;
  local_b8[9] = PTR_FUN_0104c2e0;
  local_b8[10] = PTR_FUN_0104c190;
  local_b8[0xb] = PTR_FUN_0104c0f0;
  local_b8[0xc] = PTR_FUN_0104be20;
  local_b8[0xd] = PTR_FUN_0104bba0;
  local_b8[0xe] = PTR_FUN_0104bb98;
  local_b8[0xf] = PTR_FUN_0104bb90;
  local_b8[0x10] = PTR_FUN_0104bb80;
  local_b8[0x11] = (undefined *)DAT_010670d8;
  local_b8[0x12] = (undefined *)0x0;
  local_14 = 0;
  do {
    if (0x12 < local_14) {
      return local_18;
    }
    if (local_b8[local_14] != (undefined *)0x0) {
      lVar1 = FUN_010285c0(0x10389c8);
      FUN_01031680(2,0x10389b0,lVar1,0x72);
      local_18 = (*(code *)local_b8[local_14])(param_1);
      lVar1 = FUN_010285c0(0x10389c8);
      FUN_01031680(2,0x1038990,lVar1,0x74);
      if (local_18 != 0) {
        return local_18;
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}

