// rea decompile_all
// name: FUN_01013f90
// address: 0x1013f90
// body: available
// range: 0x1013f90-0x1014110 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01013f90(void)

{
  uint uVar1;
  uint local_10 [4];
  
  FUN_01013de0((uint *)&DAT_0105f840);
  DAT_0105f7fc = 0x3cb;
  DAT_0105f860 = 0x2b69;
  DAT_0105f7f4 = 0x19782;
  DAT_0105f7f8 = 0x1055;
  FUN_01013de0(local_10);
  uVar1 = DAT_0105f7fc + 7;
  if (0x26f4 < DAT_0105f7fc + 7) {
    uVar1 = DAT_0105f7fc - 0x2688;
  }
  DAT_0105f7fc = uVar1;
  uVar1 = DAT_0105f860 + 0x773;
  if (0x18696 < DAT_0105f860 + 0x773) {
    uVar1 = DAT_0105f860 - 0x15812;
  }
  DAT_0105f860 = uVar1;
  uVar1 = DAT_0105f7f4 + 0x120d3;
  if (0x36dd8 < DAT_0105f7f4 + 0x120d3) {
    uVar1 = DAT_0105f7f4 - 0x5716;
  }
  DAT_0105f7f4 = uVar1;
  DAT_0105f7f8 = (DAT_0105f7f8 +
                 (uint)(ushort)((ushort)local_10[0] ^ (ushort)(local_10[0] >> 0x10) ^
                                (ushort)local_10[1] ^ (ushort)(local_10[1] >> 0x10)) + DAT_0105f840)
                 * DAT_0105f7fc + DAT_0105f860 + DAT_0105f7f4;
  DAT_0105f848 = (ushort)((uint)DAT_0105f7f8 >> 0x10) ^ (ushort)DAT_0105f7f8 & 0x3fff;
  return;
}

