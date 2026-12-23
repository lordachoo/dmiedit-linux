// rea decompile_all
// name: AuxKlibGetSystemFirmwareTable
// address: 0x140007000
// body: available
// range: 0x140007000-0x140007107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    AuxKlibGetSystemFirmwareTable
   
   Library: Visual Studio 2019 Release */

int AuxKlibGetSystemFirmwareTable
              (undefined4 param_1,undefined4 param_2,undefined8 *param_3,int param_4,
              undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int local_res18 [2];
  
  local_res18[0] = 0;
  if ((param_3 == (undefined8 *)0x0) && (param_4 != 0)) {
    iVar1 = -0x3ffffff3;
  }
  else {
    puVar2 = (undefined4 *)ExAllocatePoolWithQuotaTag(1,param_4 + 0x10,0x4b787541);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x3fffff66;
    }
    else {
      puVar2[3] = param_4;
      *puVar2 = param_1;
      puVar2[1] = 1;
      puVar2[2] = param_2;
      iVar1 = ZwQuerySystemInformation(0x4c,puVar2,param_4 + 0x10,local_res18);
      if ((((iVar1 + 0x80000000U & 0x80000000) != 0) || (iVar1 == -0x3fffffdd)) &&
         (param_5 != (undefined4 *)0x0)) {
        *param_5 = puVar2[3];
      }
      if ((-1 < iVar1) && (param_3 != (undefined8 *)0x0)) {
        FUN_140002e40(param_3,(undefined8 *)(puVar2 + 4),(ulonglong)(local_res18[0] - 0x10));
      }
      ExFreePoolWithTag(puVar2,0);
    }
  }
  return iVar1;
}

