// rea decompile_all
// name: FUN_01015ff0
// address: 0x1015ff0
// body: available
// range: 0x1015ff0-0x101616b inclusive
// range: 0x101616e-0x1016181 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01015ff0(void)

{
  uint uVar1;
  size_t sVar2;
  undefined1 auStackY_78 [32];
  char local_48;
  undefined1 local_47;
  undefined1 local_46;
  int local_44;
  int local_40;
  ulonglong local_30 [2];
  int local_20;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_78;
  local_44 = 0;
  local_20 = 0;
  local_40 = 0;
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  local_40 = (int)sVar2;
  if (local_40 != 0) {
    if (0x20 < local_40) {
      local_40 = 0x20;
    }
    for (local_20 = 0; local_20 < 0x10; local_20 = local_20 + 1) {
      *(undefined1 *)((longlong)local_30 + (longlong)local_20) = 0;
    }
    local_20 = 0;
    for (local_44 = 0; local_44 < local_40; local_44 = local_44 + 2) {
      sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
      local_48 = (&DAT_0105f963)[(longlong)local_44 + sVar2];
      sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
      local_47 = (&DAT_0105f964)[(longlong)local_44 + sVar2];
      local_46 = 0;
      uVar1 = FUN_01026fd0(&local_48);
      *(char *)((longlong)local_30 + (longlong)local_20) = (char)uVar1;
      local_20 = local_20 + 1;
    }
    FUN_01026d30(local_30,1,*(undefined2 *)(DAT_0105fd68 + 2),8,0x10);
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_78);
  return;
}

