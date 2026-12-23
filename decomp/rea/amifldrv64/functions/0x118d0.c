// rea decompile_all
// name: FUN_000118d0
// address: 0x118d0
// body: available
// range: 0x118d0-0x119aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000118d0(longlong param_1)

{
  int iVar1;
  longlong local_res18 [2];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  RtlInitUnicodeString(local_28,L"\\Device\\genericdrv");
  iVar1 = IoCreateDevice(param_1,0x2c,local_28,64000,0,0,local_res18);
  if (-1 < iVar1) {
    RtlInitUnicodeString(local_18,L"\\??\\genericdrv");
    iVar1 = IoCreateSymbolicLink(local_18);
    if (iVar1 < 0) {
      IoDeleteDevice();
    }
    else {
      *(code **)(param_1 + 0xe0) = FUN_000119b4;
      *(code **)(param_1 + 0x90) = FUN_000119b4;
      *(code **)(param_1 + 0x88) = FUN_000119b4;
      *(code **)(param_1 + 0x80) = FUN_000119b4;
      *(code **)(param_1 + 0x70) = FUN_000119b4;
      *(code **)(param_1 + 0x68) = FUN_00011a34;
      FUN_00012a30(*(ulonglong **)(local_res18[0] + 0x40),0,0x2c);
    }
  }
  return iVar1;
}

