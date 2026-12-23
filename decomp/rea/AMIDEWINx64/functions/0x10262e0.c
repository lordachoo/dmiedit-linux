// rea decompile_all
// name: FUN_010262e0
// address: 0x10262e0
// body: available
// range: 0x10262e0-0x102640e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010263ca) */

undefined4
FUN_010262e0(void *param_1,undefined8 param_2,undefined1 param_3,undefined2 param_4,
            undefined2 param_5)

{
  ushort uVar1;
  undefined4 local_18;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x5a;
  *(longlong *)(DAT_010670c8 + 1) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x17;
  *(undefined8 *)(DAT_010670c8 + 5) = 0;
  *(undefined1 *)(DAT_010670c8 + 9) = param_3;
  *(undefined2 *)((longlong)DAT_010670c8 + 0x13) = param_4;
  *(undefined2 *)((longlong)DAT_010670c8 + 0x15) = param_5;
  memcpy((void *)((longlong)DAT_010670c8 + 0x17),param_1,0x1000);
  uVar1 = FUN_01027d90(DAT_0105dff0,0x53,DAT_010670c0,uRam00000000010670c4);
  DAT_0105db90 = (uint)uVar1;
  if (uVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = 0x120018;
  }
  return local_18;
}

