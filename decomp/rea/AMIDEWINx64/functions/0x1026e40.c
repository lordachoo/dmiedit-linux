// rea decompile_all
// name: FUN_01026e40
// address: 0x1026e40
// body: available
// range: 0x1026e40-0x1026f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01026e40(undefined2 param_1)

{
  undefined8 uVar1;
  
  switch(param_1) {
  case 0x81:
    (*DAT_010670f8)("\nERR_DMI_UNKNOWN_FUNCTION\n");
    uVar1 = 0x120101;
    break;
  case 0x82:
    (*DAT_010670f8)("\nERR_DMI_FUNC_NOT_SUPPORTED\n");
    uVar1 = 0x120102;
    break;
  case 0x83:
    (*DAT_010670f8)("\nERR_DMI_INVALID_HANDLE\n");
    uVar1 = 0x120103;
    break;
  case 0x84:
    (*DAT_010670f8)("\nERR_DMI_BAD_PARAMETER\n");
    uVar1 = 0x120104;
    break;
  case 0x85:
    (*DAT_010670f8)("\nERR_DMI_INVALID_SUBFUNCTION\n");
    uVar1 = 0x120105;
    break;
  case 0x86:
    (*DAT_010670f8)("\nERR_DMI_NO_CHANGE\n");
    uVar1 = 0x120106;
    break;
  case 0x87:
    (*DAT_010670f8)("\nERR_DMI_ADD_STRUCTURE_0\n");
    uVar1 = 0x120107;
    break;
  default:
    uVar1 = 0x120100;
    break;
  case 0x8d:
    (*DAT_010670f8)("\nERR_DMI_READ_ONLY\n");
    uVar1 = 0x120108;
    break;
  case 0x90:
    (*DAT_010670f8)("\nERR_DMI_LOCK_NOT_SUPPORTED\n");
    uVar1 = 0x120109;
    break;
  case 0x91:
    (*DAT_010670f8)("\nERR_DMI_CURRENTLY_LOCKED\n");
    uVar1 = 0x12010a;
    break;
  case 0x92:
    (*DAT_010670f8)("\nERR_DMI_INVALID_LOCK\n");
    uVar1 = 0x12010b;
  }
  return uVar1;
}

