// rea decompile_all
// name: FUN_01011eb0
// address: 0x1011eb0
// body: available
// range: 0x1011eb0-0x1012887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01011eb0(undefined8 *param_1,int param_2,undefined8 param_3,longlong *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  size_t sVar7;
  char local_res10;
  short *local_48;
  uint local_2c;
  undefined4 local_20;
  
  local_20 = 0;
  if (DAT_0105f872 == '\0') {
    sprintf((char *)*param_4,"          Name              R/W  Status  Information\r\n");
    sVar5 = strlen((char *)*param_4);
    *param_4 = (sVar5 & 0xffffffff) + *param_4;
    sprintf((char *)*param_4,
            "--------------------------  ---  ------  ----------------------------------\r\n");
    sVar5 = strlen((char *)*param_4);
    *param_4 = (sVar5 & 0xffffffff) + *param_4;
    DAT_0105f872 = '\x01';
  }
  local_res10 = (char)param_2;
  pcVar6 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,local_res10);
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 2);
  if ((param_2 == 0xb) || (param_2 == 0xc)) {
    if (pcVar6 == (char *)0x0) {
      if (param_2 == 0xb) {
        sprintf((char *)*param_4,"(/%s)%s R  Invalid \r\n",(char *)*param_1,
                *(char **)((longlong)param_1 + 0x14));
      }
      else {
        sprintf((char *)*param_4,"(/%s)%s R  Invalid \r\n",(char *)*param_1,
                *(char **)((longlong)param_1 + 0x14));
      }
      sVar5 = strlen((char *)*param_4);
      *param_4 = (sVar5 & 0xffffffff) + *param_4;
    }
    else {
      local_2c = 1;
      for (local_48 = (short *)(pcVar6 + (byte)pcVar6[1]); *local_48 != 0;
          local_48 = (short *)((longlong)local_48 + (longlong)(int)sVar5)) {
        if ((char)*local_48 == '\0') {
          local_48 = (short *)((longlong)local_48 + 1);
        }
        sVar5 = strlen((char *)local_48);
        if (param_2 == 0xb) {
          sprintf((char *)*param_4,"(/%s)%s#%d   R    Done   \"%s\"\r\n",(char *)*param_1,
                  *(char **)((longlong)param_1 + 0x14),local_2c,(char *)local_48);
        }
        else {
          sprintf((char *)*param_4,"(/%s)%s#%d   R    Done   \"%s\"\r\n",(char *)*param_1,
                  *(char **)((longlong)param_1 + 0x14),local_2c,(char *)local_48);
        }
        sVar7 = strlen((char *)*param_4);
        *param_4 = (sVar7 & 0xffffffff) + *param_4;
        local_2c = local_2c + 1;
      }
      for (local_2c = local_2c + -1; (int)local_2c < (int)(uint)(byte)pcVar6[4];
          local_2c = local_2c + 1) {
        if (param_2 == 0xb) {
          sprintf((char *)*param_4,"(/%s)%s#%d R  Done  <empty>\r\n",(char *)*param_1,
                  *(char **)((longlong)param_1 + 0x14),local_2c);
        }
        else {
          sprintf((char *)*param_4,"(/%s)%s#%d R  Done  <empty>\r\n",(char *)*param_1,
                  *(char **)((longlong)param_1 + 0x14),local_2c);
        }
        sVar5 = strlen((char *)*param_4);
        *param_4 = (sVar5 & 0xffffffff) + *param_4;
      }
    }
  }
  else if (pcVar6 == (char *)0x0) {
    sprintf((char *)*param_4,"(/%s)%sR  Invalid \n",(char *)*param_1,
            *(char **)((longlong)param_1 + 0x14));
    sVar5 = strlen((char *)*param_4);
    *param_4 = (sVar5 & 0xffffffff) + *param_4;
    local_20 = 0xe1;
  }
  else if (iVar2 < (int)(uint)(byte)pcVar6[1]) {
    if (*(int *)((longlong)param_1 + 0xc) == 2) {
      iVar4 = strcmp("PH",(char *)*param_1);
      if (iVar4 == 0) {
        sprintf((char *)*param_4,"SystemPowerSupplyHandle = ");
      }
      else {
        iVar4 = strcmp("PBH",(char *)*param_1);
        if (iVar4 == 0) {
          sprintf((char *)*param_4,"PortableBatteryHandle = ");
        }
        else {
          iVar4 = strcmp("BH",(char *)*param_1);
          if (iVar4 == 0) {
            sprintf((char *)*param_4,"BaseBoardHandle = ");
          }
          else {
            iVar4 = strcmp("CH",(char *)*param_1);
            if (iVar4 == 0) {
              sprintf((char *)*param_4,"ChassishHandle = ");
            }
            else {
              iVar4 = strcmp("PIH",(char *)*param_1);
              if (iVar4 == 0) {
                sprintf((char *)*param_4,"ProcessorHandle = ");
              }
            }
          }
        }
      }
    }
    else {
      sprintf((char *)*param_4,"(/%s)%sR    Done   ",(char *)*param_1,
              *(char **)((longlong)param_1 + 0x14));
    }
    sVar5 = strlen((char *)*param_4);
    *param_4 = (sVar5 & 0xffffffff) + *param_4;
    if (iVar3 == 0) {
      bVar1 = pcVar6[iVar2];
      local_2c = 1;
      for (local_48 = (short *)(pcVar6 + (byte)pcVar6[1]); *local_48 != 0;
          local_48 = (short *)((longlong)local_48 + (longlong)(int)sVar5)) {
        if ((char)*local_48 == '\0') {
          local_48 = (short *)((longlong)local_48 + 1);
        }
        sVar5 = strlen((char *)local_48);
        if (local_2c == bVar1) break;
        local_2c = local_2c + 1;
      }
      sprintf((char *)*param_4,"\"%s\"\r\n",(char *)local_48);
    }
    else if (iVar3 == 1) {
      sprintf((char *)*param_4,"\"%02Xh\"\r\n",(uint)(byte)pcVar6[iVar2]);
    }
    else if (iVar3 == 2) {
      sprintf((char *)*param_4,"\"%04Xh\"\r\n",(uint)*(ushort *)(pcVar6 + iVar2));
    }
    else if (iVar3 == 4) {
      sprintf((char *)*param_4,"\"%08Xh\"\r\n",*(uint *)(pcVar6 + iVar2));
    }
    else if (iVar3 == 0x10) {
      sprintf((char *)*param_4,"\"%02X%02X%02X%02X",(uint)(byte)pcVar6[iVar2],
              (uint)(byte)pcVar6[(longlong)iVar2 + 1],(uint)(byte)pcVar6[(longlong)iVar2 + 2],
              (uint)(byte)pcVar6[(longlong)iVar2 + 3]);
      sVar5 = strlen((char *)*param_4);
      *param_4 = (sVar5 & 0xffffffff) + *param_4;
      sprintf((char *)*param_4,"%02X%02X%02X%02X",(uint)(byte)pcVar6[(longlong)iVar2 + 4],
              (uint)(byte)pcVar6[(longlong)iVar2 + 5],(uint)(byte)pcVar6[(longlong)iVar2 + 6],
              (uint)(byte)pcVar6[(longlong)iVar2 + 7]);
      sVar5 = strlen((char *)*param_4);
      *param_4 = (sVar5 & 0xffffffff) + *param_4;
      sprintf((char *)*param_4,"%02X%02X%02X%02X",(uint)(byte)pcVar6[(longlong)iVar2 + 8],
              (uint)(byte)pcVar6[(longlong)iVar2 + 9],(uint)(byte)pcVar6[(longlong)iVar2 + 10],
              (uint)(byte)pcVar6[(longlong)iVar2 + 0xb]);
      sVar5 = strlen((char *)*param_4);
      *param_4 = (sVar5 & 0xffffffff) + *param_4;
      sprintf((char *)*param_4,"%02X%02X%02X%02Xh\"\r\n",(uint)(byte)pcVar6[(longlong)iVar2 + 0xc],
              (uint)(byte)pcVar6[(longlong)iVar2 + 0xd],(uint)(byte)pcVar6[(longlong)iVar2 + 0xe],
              (uint)(byte)pcVar6[(longlong)iVar2 + 0xf]);
    }
    sVar5 = strlen((char *)*param_4);
    *param_4 = (sVar5 & 0xffffffff) + *param_4;
  }
  else {
    sprintf((char *)*param_4,"(/%s)%sR  Invalid \r\n",(char *)*param_1,
            *(char **)((longlong)param_1 + 0x14));
    sVar5 = strlen((char *)*param_4);
    *param_4 = (sVar5 & 0xffffffff) + *param_4;
  }
  return local_20;
}

