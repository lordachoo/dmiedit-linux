// rea decompile_all
// name: FUN_0102a570
// address: 0x102a570
// body: available
// range: 0x102a570-0x102a6c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_0102a570(void)

{
  BOOL BVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ushort *lpOutBuffer;
  undefined4 uVar5;
  ushort local_28;
  ushort local_26;
  DWORD local_24;
  DWORD local_20;
  
  local_28 = 0;
  local_26 = 0;
  if (DAT_01061679 == '\0') {
    local_20 = 10;
  }
  else {
    local_20 = 0xfa002f08;
  }
  lpOutBuffer = &local_28;
  BVar1 = DeviceIoControl(DAT_01061680,local_20,&local_28,4,lpOutBuffer,4,&local_24,
                          (LPOVERLAPPED)0x0);
  uVar5 = (undefined4)((ulonglong)lpOutBuffer >> 0x20);
  if (BVar1 == 0) {
    uVar3 = (*DAT_010670f8)("Checking Driver \"%s\" ...:\n\tInvalid driver version found - get version 1.10 or above.\n"
                            ,PTR_s_amifldrv_0105dbe8);
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    lVar4 = FUN_010285c0(0x10455c0);
    FUN_01031680(2,0x1045750,lVar4,0x193);
    uVar2 = (uint)local_28 * 100 + (uint)local_26;
    if (uVar2 < 500) {
      (*DAT_010670f8)("+------------------------------------------------+\n");
      (*DAT_010670f8)("| AMI Utility Driver                             |\n");
      (*DAT_010670f8)("| Copyright %d AMI. All rights reserved.       |\n",0x7e4);
      (*DAT_010670f8)("+------------------------------------------------+\n");
      uVar3 = (*DAT_010670f8)(" Checking Driver \"%s\" ...:\n\tOld driver v%d.%02d found - get version %d.%02d or above.\n"
                              ,PTR_s_amifldrv_0105dbe8,local_28,local_26,CONCAT44(uVar5,5),0);
      uVar3 = uVar3 & 0xffffffffffffff00;
    }
    else {
      uVar3 = CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
    }
  }
  return uVar3;
}

