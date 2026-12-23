// rea decompile_all
// name: FUN_140002900
// address: 0x140002900
// body: available
// range: 0x140002900-0x140002aa4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_140002900(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 local_res8 [2];
  longlong local_res10;
  ulonglong local_res18;
  longlong local_res20;
  ulonglong local_88 [3];
  undefined1 local_70 [16];
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar2 = *(uint *)(param_1 + 1);
  local_88[1] = 0;
  local_res20 = 0;
  RtlInitUnicodeString(local_70,L"\\Device\\PhysicalMemory");
  local_58 = 0;
  local_50 = local_70;
  *param_1 = 0;
  local_60[0] = 0x30;
  local_48 = 0x240;
  local_40 = 0;
  uStack_38 = 0;
  iVar5 = ZwOpenSection(param_1,0xf001f,local_60);
  if ((-1 < iVar5) &&
     (iVar5 = ObReferenceObjectByHandle(*param_1,0xf001f,0,0,local_88 + 1,0), -1 < iVar5)) {
    local_res8[0] = 0;
    local_res10 = (ulonglong)uVar1 + (ulonglong)uVar2;
    local_res18 = (ulonglong)uVar1;
    cVar3 = HalTranslateBusAddress(1,0,uVar1,local_res8,&local_res18);
    local_res8[0] = 0;
    cVar4 = HalTranslateBusAddress(1,0,local_res10,local_res8,&local_res10);
    if (cVar3 == '\0') {
      return iVar5;
    }
    if (cVar4 == '\0') {
      return iVar5;
    }
    if ((int)(local_res10 - local_res18) == 0) {
      return iVar5;
    }
    local_88[0] = local_res18;
    local_88[2] = local_res10 - local_res18 & 0xffffffff;
    iVar5 = ZwMapViewOfSection(*param_1,0xffffffffffffffff,&local_res20,0,local_88[2],local_88,
                               local_88 + 2,1,0,0x204);
    if (-1 < iVar5) {
      local_res20 = local_res20 + (ulonglong)(uint)((int)local_res18 - (int)local_88[0]);
      *(int *)(param_1 + 2) = (int)local_res20;
      FUN_1400027e4((ulonglong)uVar1,local_res20);
      return iVar5;
    }
  }
  ZwClose(*param_1);
  return iVar5;
}

