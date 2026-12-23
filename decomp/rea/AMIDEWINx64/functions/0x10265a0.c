// rea decompile_all
// name: FUN_010265a0
// address: 0x10265a0
// body: available
// range: 0x10265a0-0x10269af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010265a0(ulonglong *param_1,undefined2 param_2,int param_3)

{
  size_t sVar1;
  ushort local_res18;
  undefined1 auStackY_98 [32];
  ulonglong local_50 [2];
  ulonglong *local_40;
  undefined1 *local_38;
  int local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  uint local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_98;
  local_30 = 0;
  local_2c = 0;
  local_1c = 0;
  local_20 = 0;
  local_28 = (undefined1 *)0x0;
  local_40 = (ulonglong *)0x0;
  local_38 = (undefined1 *)0x0;
  local_28 = FUN_01003674((longlong)(int)(DAT_010612a8 + 0x400),4);
  if (local_28 == (undefined1 *)0x0) {
    local_30 = 0x120001;
  }
  else {
    if (DAT_010612b8 == 0) {
      DAT_010612b8 = DAT_010612a4 * DAT_010612a8;
    }
    if (local_30 == 0) {
      local_38 = local_28 + 0xc;
      local_30 = FUN_01026500(local_38,param_2);
      local_20 = (uint)(byte)local_38[4];
      if ((int)local_20 < param_3) {
        local_30 = 0x12000e;
      }
      else if (local_30 == 0) {
        *local_28 = 0;
        local_28[1] = 4;
        *(undefined4 *)(local_28 + 2) = 0;
        *(int *)(local_28 + 6) = param_3;
        *(undefined2 *)(local_28 + 10) = 1;
        if (DAT_0105f87f == '\0') {
          if (DAT_0105f880 != '\0') {
            local_30 = FUN_010262e0(local_28,0,1,DAT_010612c0,DAT_010612bc);
          }
        }
        else {
          local_30 = FUN_01025ec0(local_28,0,1,DAT_010612c0,DAT_010612bc);
        }
        if (local_30 == 0) {
          local_res18 = (ushort)param_3;
          local_40 = (ulonglong *)FUN_01027130(local_res18,(longlong)local_38);
          if (local_40 == (ulonglong *)0x0) {
            local_40 = param_1;
          }
          else {
            FUN_0102b560((longlong)local_40,param_1);
          }
          sVar1 = strlen((char *)local_40);
          memcpy(local_38 + 4,local_40,sVar1 + 1);
          *local_28 = 5;
          *(undefined4 *)(local_28 + 6) = 0;
          *(undefined4 *)(local_28 + 2) = 0;
          sVar1 = strlen(local_38 + 4);
          *(short *)(local_28 + 10) = (short)sVar1 + 1;
          if (DAT_0105f87f == '\0') {
            if (DAT_0105f880 != '\0') {
              local_30 = FUN_010262e0(local_28,0,1,DAT_010612c0,DAT_010612bc);
            }
          }
          else {
            local_30 = FUN_01025ec0(local_28,0,1,DAT_010612c0,DAT_010612bc);
          }
        }
        if (local_30 == 0) {
          FUN_01004ab0(local_50,0,10);
          sprintf((char *)local_50,"%d",local_20);
          sVar1 = strlen((char *)local_50);
          memcpy(local_28 + 0x10,local_50,sVar1 + 1);
          *local_28 = 0;
          local_28[1] = 4;
          *(undefined4 *)(local_28 + 2) = 0;
          *(uint *)(local_28 + 6) = local_20;
          *(undefined2 *)(local_28 + 10) = 1;
          if (DAT_0105f87f == '\0') {
            if (DAT_0105f880 != '\0') {
              local_30 = FUN_010262e0(local_28,0,1,DAT_010612c0,DAT_010612bc);
            }
          }
          else {
            local_30 = FUN_01025ec0(local_28,0,1,DAT_010612c0,DAT_010612bc);
          }
        }
      }
    }
  }
  if (local_28 != (undefined1 *)0x0) {
    free(local_28);
  }
  local_28 = (undefined1 *)0x0;
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_98);
  return;
}

