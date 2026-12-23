// rea decompile_all
// name: FUN_0001147c
// address: 0x1147c
// body: available
// range: 0x1147c-0x1166c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0001147c(undefined8 *param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 local_res8 [2];
  longlong local_res10;
  ulonglong local_res18;
  ulonglong local_res20;
  longlong local_88 [3];
  undefined1 local_70 [16];
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar6 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
  uVar1 = *(uint *)(param_1 + 1);
  local_88[1] = 0;
  local_88[0] = 0;
  RtlInitUnicodeString(local_70,L"\\Device\\PhysicalMemory");
  local_58 = 0;
  local_40 = 0;
  local_38 = 0;
  *param_1 = 0;
  local_50 = local_70;
  local_60[0] = 0x30;
  local_48 = 0x240;
  iVar4 = ZwOpenSection(param_1,0xf001f,local_60);
  if ((-1 < iVar4) &&
     (iVar4 = ObReferenceObjectByHandle(*param_1,0xf001f,0,0,local_88 + 1,0), -1 < iVar4)) {
    local_res8[0] = 0;
    local_res10 = uVar6 + uVar1;
    local_res18 = uVar6;
    cVar2 = HalTranslateBusAddress(1,0,uVar6,local_res8,&local_res18);
    local_res8[0] = 0;
    cVar3 = HalTranslateBusAddress(1,0,local_res10,local_res8,&local_res10);
    if (cVar2 == '\0') {
      return iVar4;
    }
    if (cVar3 == '\0') {
      return iVar4;
    }
    if ((int)(local_res10 - local_res18) == 0) {
      return iVar4;
    }
    local_res20 = local_res18;
    local_88[2] = local_res10 - local_res18 & 0xffffffff;
    iVar4 = ZwMapViewOfSection(*param_1,0xffffffffffffffff,local_88,0,local_88[2],&local_res20,
                               local_88 + 2,1,0,0x204);
    if (-1 < iVar4) {
      lVar5 = local_88[0] + (ulonglong)(uint)((int)local_res18 - (int)local_res20);
      param_1[2] = lVar5;
      FUN_00012488(uVar6,lVar5);
      return iVar4;
    }
  }
  ZwClose(*param_1);
  return iVar4;
}

