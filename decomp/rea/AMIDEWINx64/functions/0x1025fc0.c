// rea decompile_all
// name: FUN_01025fc0
// address: 0x1025fc0
// body: available
// range: 0x1025fc0-0x1026174 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010260be) */
/* WARNING: Removing unreachable block (ram,0x010260f5) */

uint FUN_01025fc0(undefined1 *param_1,undefined2 *param_2,undefined2 *param_3,undefined8 *param_4,
                 undefined2 *param_5,undefined2 param_6)

{
  ushort uVar1;
  uint local_18;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x58;
  *(longlong *)(DAT_010670c8 + 1) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x2c;
  *(longlong *)(DAT_010670c8 + 5) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x34;
  *(longlong *)(DAT_010670c8 + 9) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x3c;
  *(longlong *)(DAT_010670c8 + 0xd) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x44;
  *(longlong *)(DAT_010670c8 + 0x11) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x4c;
  DAT_010670c8[0x15] = param_6;
  uVar1 = FUN_01027d90(DAT_0105dff0,0x53,DAT_010670c0,uRam00000000010670c4);
  local_18 = (uint)uVar1;
  if (local_18 == 0) {
    local_18 = 0;
  }
  if (local_18 == 0) {
    *param_1 = *(undefined1 *)(DAT_010670c8 + 0x16);
    *param_2 = DAT_010670c8[0x1a];
    *param_3 = DAT_010670c8[0x1e];
    *param_4 = *(undefined8 *)(DAT_010670c8 + 0x22);
    *param_5 = DAT_010670c8[0x26];
  }
  return local_18;
}

