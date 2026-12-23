// rea decompile_all
// name: FUN_010113d0
// address: 0x10113d0
// body: available
// range: 0x10113d0-0x1011571 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010113d0(void)

{
  UINT UVar1;
  char *pcVar2;
  int local_28;
  
  UVar1 = GetSystemFirmwareTable(0x52534d42,0,(PVOID)0x0,0);
  if (DAT_0105f8b8 != (void *)0x0) {
    FUN_01027ab0(DAT_0105f8b8);
  }
  DAT_0105f8b8 = (void *)FUN_01027a00(UVar1 & 0xffff);
  GetSystemFirmwareTable(0x52534d42,0,DAT_0105f8b8,UVar1 & 0xffff);
  DAT_0105f8a8 = (char *)((longlong)DAT_0105f8b8 + 8);
  DAT_0105f894 = *(ushort *)((longlong)DAT_0105f8b8 + 4);
  DAT_0105f881 = *(undefined1 *)((longlong)DAT_0105f8b8 + 1);
  DAT_0105f882 = *(undefined1 *)((longlong)DAT_0105f8b8 + 2);
  if ((DAT_0105f8a8 == (char *)0x0) || (DAT_0105f894 == 0)) {
    local_28 = 0x12000e;
  }
  else {
    local_28 = 0;
  }
  if (local_28 == 0) {
    pcVar2 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\0');
    if (pcVar2 == (char *)0x0) {
      local_28 = 0x12000e;
    }
    else {
      local_28 = 0;
    }
  }
  if (local_28 == 0) {
    pcVar2 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x7f');
    if (pcVar2 == (char *)0x0) {
      (*DAT_010670f8)("Warning: DMI Table length has been changed.\n");
      (*DAT_010670f8)("Please try to reboot your system!\n\n");
    }
    else {
      DAT_0105f894 = ((short)pcVar2 + 6) - (short)DAT_0105f8a8;
    }
  }
  return local_28;
}

