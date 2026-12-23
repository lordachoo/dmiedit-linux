// rea decompile_all
// name: FUN_01018780
// address: 0x1018780
// body: available
// range: 0x1018780-0x101891a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01018780(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_c8 [32];
  int local_a8;
  char local_98 [128];
  int local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_0102b560((longlong)local_98,(ulonglong *)(&DAT_0105f963 + sVar2));
  DAT_0105f870 = 0;
  sVar2 = strlen(local_98);
  for (local_18 = (int)sVar2 + -1; -1 < local_18; local_18 = local_18 + -1) {
    iVar1 = toupper((int)local_98[local_18]);
    local_98[local_18] = (char)iVar1;
    if (('@' < local_98[local_18]) && (local_98[local_18] < 'G')) {
      DAT_0105f870 = DAT_0105f870 +
                     (short)(local_98[local_18] + -0x37 << ((byte)(local_a8 << 2) & 0x1f));
    }
    if (('/' < local_98[local_18]) && (local_98[local_18] < ':')) {
      DAT_0105f870 = DAT_0105f870 +
                     (short)(local_98[local_18] + -0x30 << ((byte)(local_a8 << 2) & 0x1f));
    }
    local_a8 = local_a8 + 1;
  }
  FUN_0102bab0((byte *)"Device Handle:%x\n",(ulonglong)DAT_0105f870,param_3,param_4);
  FUN_010026f0(local_10 ^ (ulonglong)auStack_c8);
  return;
}

