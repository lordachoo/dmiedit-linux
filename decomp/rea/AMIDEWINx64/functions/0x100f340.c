// rea decompile_all
// name: FUN_0100f340
// address: 0x100f340
// body: available
// range: 0x100f340-0x100f4e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0100f340(void)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  uint local_14;
  
  plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,1);
  iVar1 = strcmp(*(char **)(*plVar3 + 4),"/DUMPALL");
  if (iVar1 == 0) {
    plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,1);
    if (*(char *)(*plVar3 + 0xc) == '\0') {
      FUN_0101d1f0(DAT_0105f898,DAT_0105f8a0,DAT_0105f8a8,0,0,(LPCSTR)0x0);
    }
    else {
      plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,1);
      (*DAT_010670f8)("Creating \"%s\" file......\n",*(undefined8 *)(*plVar3 + 0xd));
      plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,1);
      FUN_0101d1f0(DAT_0105f898,DAT_0105f8a0,DAT_0105f8a8,0,0,*(LPCSTR *)(*plVar3 + 0xd));
      (*DAT_010670f8)("Done\n");
    }
  }
  else {
    FUN_0101d1f0(DAT_0105f898,DAT_0105f8a0,DAT_0105f8a8,(ulonglong)DAT_0105f6d0,0x105f670,
                 (LPCSTR)0x0);
  }
  for (local_14 = 0; uVar2 = FUN_01006aa0(0x105f6d8), local_14 < uVar2; local_14 = local_14 + 1) {
    puVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,local_14);
    free((void *)*puVar4);
  }
  FUN_01006ab0(0x105f6d8);
  return 0;
}

