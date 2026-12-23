// rea decompile_all
// name: FUN_01014f90
// address: 0x1014f90
// body: available
// range: 0x1014f90-0x1015116 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01014f90(longlong param_1,int param_2)

{
  int iVar1;
  int local_18;
  undefined4 local_14;
  
  if (DAT_0105f950 == 0x37) {
    DAT_0105fd70 = 0;
    local_14 = 1;
  }
  else {
    for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
      if (*(int *)(param_1 + (longlong)local_18 * 0x14) == DAT_0105f950) {
        DAT_0105fd70 = 0;
        if ((*(longlong *)(param_1 + 0xc + (longlong)local_18 * 0x14) != 0) &&
           (*(int *)(param_1 + (longlong)local_18 * 0x14) != 0x1f)) {
          (*DAT_010670f8)(&DAT_010394c8,*(undefined8 *)(param_1 + 0xc + (longlong)local_18 * 0x14));
        }
        fflush((FILE *)&DAT_0105dc20);
        iVar1 = (**(code **)(param_1 + 4 + (longlong)local_18 * 0x14))();
        if (iVar1 == 0) {
          if ((*(longlong *)(param_1 + 0xc + (longlong)local_18 * 0x14) != 0) &&
             (*(int *)(param_1 + (longlong)local_18 * 0x14) != 0x1f)) {
            (*DAT_010670f8)("Done\r\n");
          }
        }
        else if (*(longlong *)(param_1 + 0xc + (longlong)local_18 * 0x14) != 0) {
          (*DAT_010670f8)("Failed\r\n");
        }
        fflush((FILE *)&DAT_0105dc20);
        break;
      }
    }
    if (local_18 == param_2) {
      local_14 = 0;
    }
    else {
      local_14 = 1;
    }
  }
  return local_14;
}

