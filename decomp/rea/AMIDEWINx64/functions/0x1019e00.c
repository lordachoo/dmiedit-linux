// rea decompile_all
// name: FUN_01019e00
// address: 0x1019e00
// body: available
// range: 0x1019e00-0x101a06f inclusive
// range: 0x101a072-0x101a085 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01019e00(void)

{
  size_t sVar1;
  undefined1 auStackY_68 [32];
  undefined1 auStack_30 [8];
  ulonglong local_28;
  size_t local_20;
  longlong local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStackY_68;
  local_28 = 0;
  local_18 = 0;
  local_20 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_20 = strlen(&DAT_0105f963 + sVar1);
  if (local_20 != 0) {
    sVar1 = local_20;
    if (local_20 < 9) {
      if (local_20 < 8) {
        for (local_28 = 0; local_28 < local_20; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_30[local_28] = (&DAT_0105f963)[sVar1 + local_28];
        }
        for (local_28 = 0; local_28 < 8 - local_20; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar1 + local_28] = 0x30;
        }
        local_18 = 0;
        for (local_28 = local_20; local_28 < 8; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar1 + local_28] = auStack_30[local_18];
          local_18 = local_18 + 1;
        }
      }
    }
    else {
      while (local_28 = sVar1 - 1, 7 < local_28) {
        sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar1 + local_28] = 0;
        sVar1 = local_28;
      }
    }
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x16,*(undefined2 *)(DAT_0105fd68 + 2),0x16,4)
    ;
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStackY_68);
  return;
}

