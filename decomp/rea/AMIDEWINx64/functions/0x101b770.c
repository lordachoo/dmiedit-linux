// rea decompile_all
// name: FUN_0101b770
// address: 0x101b770
// body: available
// range: 0x101b770-0x101cdd7 inclusive
// range: 0x101cdda-0x101d1e8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0101c711) */
/* WARNING: Removing unreachable block (ram,0x0101c725) */
/* WARNING: Removing unreachable block (ram,0x0101c739) */
/* WARNING: Removing unreachable block (ram,0x0101c744) */

void FUN_0101b770(uint param_1,undefined8 param_2,short *param_3,ulonglong param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short *psVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  undefined **local_68;
  uint local_60;
  uint local_54;
  short *local_48;
  int local_40;
  
  FUN_0101b550(param_1,0,param_3,param_4);
  if (DAT_0105fd90 != 0) {
    local_40 = 0;
    local_60 = 1;
    if (param_1 == 0xd0) {
      local_68 = &PTR_s_Struc__Length_0105a710;
    }
    else if (param_1 == 0x7f) {
      local_68 = &PTR_s_Struc__Length_0105a350;
    }
    else if (param_1 == 0x7e) {
      local_68 = &PTR_s_Struc__Length_01059f90;
    }
    else if ((int)param_1 < 0x2c) {
      local_68 = &PTR_s_Struc__Length_0104fa90 + (longlong)(int)param_1 * 0x78;
    }
    else {
      local_68 = &PTR_s_Struc__Length_0105aad0;
    }
    while ((int)local_60 < (int)(uint)*(byte *)(DAT_0105fd90 + 1)) {
      DAT_0105fd80 = local_60;
      if (((param_1 == 10) && (5 < (int)local_60)) &&
         (uVar7 = (int)(local_60 - 2) >> 0x1f, (local_60 - 2 & 1 ^ uVar7) == uVar7)) {
        FUN_0101b550(10,0,param_3,param_4);
        local_40 = local_40 + -2;
        sprintf(DAT_0105fd88,"    Name  : %s",*local_68);
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        for (local_54 = (uint)sVar6; (int)local_54 < 0x38; local_54 = local_54 + 1) {
          sprintf(DAT_0105fd88," ");
          DAT_0105fd88 = DAT_0105fd88 + 1;
        }
        sprintf(DAT_0105fd88,"Style : %s\r\n",local_68[1]);
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sprintf(DAT_0105fd88,"    Data  : ");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sprintf(DAT_0105fd88,"%.2Xh\r\n",(uint)*(byte *)(DAT_0105fd90 + 1));
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sprintf(DAT_0105fd88,"\r\n");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sprintf(DAT_0105fd88,"    Name  : %s",local_68[3]);
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        for (local_54 = (uint)sVar6; (int)local_54 < 0x38; local_54 = local_54 + 1) {
          sprintf(DAT_0105fd88," ");
          DAT_0105fd88 = DAT_0105fd88 + 1;
        }
        sprintf(DAT_0105fd88,"Style : %s\r\n",local_68[4]);
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sprintf(DAT_0105fd88,"    Data  : ");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        param_3 = (short *)(ulonglong)*(byte *)(DAT_0105fd90 + 2);
        sprintf(DAT_0105fd88,"%.4Xh\r\n",(uint)*(byte *)(DAT_0105fd90 + 2));
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sprintf(DAT_0105fd88,"\r\n");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
      }
      else if (((param_1 == 0x2a) && (local_60 == 5)) && (DAT_010612a0 < 0x32)) {
        local_68[(longlong)local_40 * 3] = "MC Host Interface Data";
        local_68[(longlong)local_40 * 3 + 1] = "BYTEs";
        local_68[(longlong)local_40 * 3 + 2] = (undefined *)0x0;
      }
      if (local_68[(longlong)local_40 * 3] == (undefined *)0x0) {
        sprintf(DAT_0105fd88,"    Name  : Unknown Field");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        for (local_54 = (uint)sVar6; (int)local_54 < 0x38; local_54 = local_54 + 1) {
          sprintf(DAT_0105fd88," ");
          DAT_0105fd88 = DAT_0105fd88 + 1;
        }
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sprintf(DAT_0105fd88,"Style : BYTEs\r\n");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sprintf(DAT_0105fd88,"    Data  : ");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        for (local_54 = local_60; (int)local_54 < (int)(uint)*(byte *)(DAT_0105fd90 + 1);
            local_54 = local_54 + 1) {
          param_3 = (short *)(ulonglong)*(byte *)(DAT_0105fd90 + (int)local_54);
          sprintf(DAT_0105fd88,"%.2X ",(uint)*(byte *)(DAT_0105fd90 + (int)local_54));
          DAT_0105fd88 = DAT_0105fd88 + 1;
        }
        sprintf(DAT_0105fd88,"\r\n");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        local_60 = (uint)*(byte *)(DAT_0105fd90 + 1);
      }
      else {
        sprintf(DAT_0105fd88,"    Name  : %s",local_68[(longlong)local_40 * 3]);
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        for (local_54 = (uint)sVar6; (int)local_54 < 0x38; local_54 = local_54 + 1) {
          sprintf(DAT_0105fd88," ");
          DAT_0105fd88 = DAT_0105fd88 + 1;
        }
        local_48 = (short *)local_68[(longlong)local_40 * 3 + 1];
        sprintf(DAT_0105fd88,"Style : %s\r\n",(char *)local_48);
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sprintf(DAT_0105fd88,"    Data  : ");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"UINT8");
        if (iVar5 == 0) {
          local_48 = (short *)(ulonglong)*(byte *)(DAT_0105fd90 + (int)local_60);
          sprintf(DAT_0105fd88,"%.2Xh\r\n",(uint)*(byte *)(DAT_0105fd90 + (int)local_60));
          local_60 = local_60 + 1;
          sVar6 = strlen(DAT_0105fd88);
          DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        }
        else {
          iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"UINT16");
          if (iVar5 == 0) {
            local_48 = (short *)(ulonglong)*(ushort *)(DAT_0105fd90 + (int)local_60);
            sprintf(DAT_0105fd88,"%.4Xh\r\n",(uint)*(ushort *)(DAT_0105fd90 + (int)local_60));
            local_60 = local_60 + 2;
            sVar6 = strlen(DAT_0105fd88);
            DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
          }
          else {
            iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"UINT32");
            if (iVar5 == 0) {
              local_48 = (short *)(ulonglong)*(uint *)(DAT_0105fd90 + (int)local_60);
              sprintf(DAT_0105fd88,"%.8Xh\r\n",*(uint *)(DAT_0105fd90 + (int)local_60));
              local_60 = local_60 + 4;
              sVar6 = strlen(DAT_0105fd88);
              DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
            }
            else {
              iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"QWORD");
              if (iVar5 == 0) {
                sprintf(DAT_0105fd88,"%.2X%.2X %.2X%.2X ",
                        (uint)*(byte *)(DAT_0105fd90 + 7 + (longlong)(int)local_60),
                        (uint)*(byte *)(DAT_0105fd90 + 6 + (longlong)(int)local_60),
                        (uint)*(byte *)(DAT_0105fd90 + 5 + (longlong)(int)local_60),
                        (uint)*(byte *)(DAT_0105fd90 + 4 + (longlong)(int)local_60));
                sVar6 = strlen(DAT_0105fd88);
                DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                bVar1 = *(byte *)(DAT_0105fd90 + 2 + (longlong)(int)local_60);
                param_4 = (ulonglong)bVar1;
                bVar2 = *(byte *)(DAT_0105fd90 + 3 + (longlong)(int)local_60);
                local_48 = (short *)(ulonglong)bVar2;
                sprintf(DAT_0105fd88,"%.2X%.2X %.2X%.2Xh\r\n",(uint)bVar2,(uint)bVar1,
                        (uint)*(byte *)(DAT_0105fd90 + 1 + (longlong)(int)local_60),
                        (uint)*(byte *)(DAT_0105fd90 + (int)local_60));
                local_60 = local_60 + 8;
                sVar6 = strlen(DAT_0105fd88);
                DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
              }
              else {
                iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"6 BYTEs");
                if (iVar5 == 0) {
                  bVar1 = *(byte *)(DAT_0105fd90 + 4 + (longlong)(int)local_60);
                  param_4 = (ulonglong)bVar1;
                  bVar2 = *(byte *)(DAT_0105fd90 + 5 + (longlong)(int)local_60);
                  local_48 = (short *)(ulonglong)bVar2;
                  sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2X %.2X %.2Xh\r\n",(uint)bVar2,(uint)bVar1,
                          (uint)*(byte *)(DAT_0105fd90 + 3 + (longlong)(int)local_60),
                          (uint)*(byte *)(DAT_0105fd90 + 2 + (longlong)(int)local_60),
                          (uint)*(byte *)(DAT_0105fd90 + 1 + (longlong)(int)local_60),
                          (uint)*(byte *)(DAT_0105fd90 + (int)local_60));
                  local_60 = local_60 + 6;
                  sVar6 = strlen(DAT_0105fd88);
                  DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                }
                else {
                  iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"10 BYTEs");
                  if (iVar5 == 0) {
                    sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2X ",
                            (uint)*(byte *)(DAT_0105fd90 + 9 + (longlong)(int)local_60),
                            (uint)*(byte *)(DAT_0105fd90 + 8 + (longlong)(int)local_60),
                            (uint)*(byte *)(DAT_0105fd90 + 7 + (longlong)(int)local_60),
                            (uint)*(byte *)(DAT_0105fd90 + 6 + (longlong)(int)local_60));
                    sVar6 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                    sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2X ",
                            (uint)*(byte *)(DAT_0105fd90 + 5 + (longlong)(int)local_60),
                            (uint)*(byte *)(DAT_0105fd90 + 4 + (longlong)(int)local_60),
                            (uint)*(byte *)(DAT_0105fd90 + 3 + (longlong)(int)local_60),
                            (uint)*(byte *)(DAT_0105fd90 + 2 + (longlong)(int)local_60));
                    sVar6 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                    param_4 = (ulonglong)*(byte *)(DAT_0105fd90 + (int)local_60);
                    bVar1 = *(byte *)(DAT_0105fd90 + 1 + (longlong)(int)local_60);
                    local_48 = (short *)(ulonglong)bVar1;
                    sprintf(DAT_0105fd88,"%.2X %.2X\r\n",(uint)bVar1,
                            (uint)*(byte *)(DAT_0105fd90 + (int)local_60));
                    local_60 = local_60 + 10;
                    sVar6 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                  }
                  else {
                    iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"15 BYTEs");
                    if (iVar5 == 0) {
                      sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2X ",
                              (uint)*(byte *)(DAT_0105fd90 + (int)local_60),
                              (uint)*(byte *)(DAT_0105fd90 + 1 + (longlong)(int)local_60),
                              (uint)*(byte *)(DAT_0105fd90 + 2 + (longlong)(int)local_60),
                              (uint)*(byte *)(DAT_0105fd90 + 3 + (longlong)(int)local_60));
                      sVar6 = strlen(DAT_0105fd88);
                      DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                      sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2X ",
                              (uint)*(byte *)(DAT_0105fd90 + 4 + (longlong)(int)local_60),
                              (uint)*(byte *)(DAT_0105fd90 + 5 + (longlong)(int)local_60),
                              (uint)*(byte *)(DAT_0105fd90 + 6 + (longlong)(int)local_60),
                              (uint)*(byte *)(DAT_0105fd90 + 7 + (longlong)(int)local_60));
                      sVar6 = strlen(DAT_0105fd88);
                      DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                      sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2X ",
                              (uint)*(byte *)(DAT_0105fd90 + 8 + (longlong)(int)local_60),
                              (uint)*(byte *)(DAT_0105fd90 + 9 + (longlong)(int)local_60),
                              (uint)*(byte *)(DAT_0105fd90 + 10 + (longlong)(int)local_60),
                              (uint)*(byte *)(DAT_0105fd90 + 0xb + (longlong)(int)local_60));
                      sVar6 = strlen(DAT_0105fd88);
                      DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                      bVar1 = *(byte *)(DAT_0105fd90 + 0xd + (longlong)(int)local_60);
                      param_4 = (ulonglong)bVar1;
                      bVar2 = *(byte *)(DAT_0105fd90 + 0xc + (longlong)(int)local_60);
                      local_48 = (short *)(ulonglong)bVar2;
                      sprintf(DAT_0105fd88,"%.2X %.2X %.2Xh\r\n",(uint)bVar2,(uint)bVar1,
                              (uint)*(byte *)(DAT_0105fd90 + 0xe + (longlong)(int)local_60));
                      local_60 = local_60 + 0xf;
                      sVar6 = strlen(DAT_0105fd88);
                      DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                    }
                    else {
                      iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"16 BYTEs");
                      if (iVar5 == 0) {
                        sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2X ",
                                (uint)*(byte *)(DAT_0105fd90 + (int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 1 + (longlong)(int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 2 + (longlong)(int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 3 + (longlong)(int)local_60));
                        sVar6 = strlen(DAT_0105fd88);
                        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                        sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2X ",
                                (uint)*(byte *)(DAT_0105fd90 + 4 + (longlong)(int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 5 + (longlong)(int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 6 + (longlong)(int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 7 + (longlong)(int)local_60));
                        sVar6 = strlen(DAT_0105fd88);
                        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                        sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2X ",
                                (uint)*(byte *)(DAT_0105fd90 + 8 + (longlong)(int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 9 + (longlong)(int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 10 + (longlong)(int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 0xb + (longlong)(int)local_60));
                        sVar6 = strlen(DAT_0105fd88);
                        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                        bVar1 = *(byte *)(DAT_0105fd90 + 0xd + (longlong)(int)local_60);
                        param_4 = (ulonglong)bVar1;
                        bVar2 = *(byte *)(DAT_0105fd90 + 0xc + (longlong)(int)local_60);
                        local_48 = (short *)(ulonglong)bVar2;
                        sprintf(DAT_0105fd88,"%.2X %.2X %.2X %.2Xh\r\n",(uint)bVar2,(uint)bVar1,
                                (uint)*(byte *)(DAT_0105fd90 + 0xe + (longlong)(int)local_60),
                                (uint)*(byte *)(DAT_0105fd90 + 0xf + (longlong)(int)local_60));
                        local_60 = local_60 + 0x10;
                        sVar6 = strlen(DAT_0105fd88);
                        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                      }
                      else {
                        iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"BYTEs");
                        if (iVar5 == 0) {
                          bVar1 = *(byte *)(DAT_0105fd90 + 1);
                          if ((param_1 == 3) && (local_60 == 0x15)) {
                            uVar7 = (uint)*(byte *)(DAT_0105fd90 + 0x13);
                            bVar1 = *(byte *)(DAT_0105fd90 + 0x14);
                            if (uVar7 == 0) {
                              sprintf(DAT_0105fd88,"None\r\n");
                              sVar6 = strlen(DAT_0105fd88);
                              DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                            }
                            else {
                              for (local_54 = local_60; (int)local_54 < (int)(uVar7 * bVar1 + 0x15);
                                  local_54 = local_54 + 1) {
                                local_48 = (short *)(ulonglong)
                                                    *(byte *)(DAT_0105fd90 + (int)local_54);
                                sprintf(DAT_0105fd88,"%.2X ",
                                        (uint)*(byte *)(DAT_0105fd90 + (int)local_54));
                                sVar6 = strlen(DAT_0105fd88);
                                DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                              }
                              local_60 = bVar1 * uVar7 + 0x15;
                              sprintf(DAT_0105fd88,"\r\n");
                              sVar6 = strlen(DAT_0105fd88);
                              DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                            }
                          }
                          else if ((param_1 == 9) && (local_60 == 0x13)) {
                            uVar7 = (uint)*(byte *)(DAT_0105fd90 + 0x12);
                            if (uVar7 == 0) {
                              sprintf(DAT_0105fd88,"None\r\n");
                              sVar6 = strlen(DAT_0105fd88);
                              DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                            }
                            else {
                              for (local_54 = local_60; (int)local_54 < (int)(uVar7 * 5 + 0x13);
                                  local_54 = local_54 + 1) {
                                local_48 = (short *)(ulonglong)
                                                    *(byte *)(DAT_0105fd90 + (int)local_54);
                                sprintf(DAT_0105fd88,"%.2X ",
                                        (uint)*(byte *)(DAT_0105fd90 + (int)local_54));
                                sVar6 = strlen(DAT_0105fd88);
                                DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                              }
                              local_60 = uVar7 * 5 + 0x13;
                              sprintf(DAT_0105fd88,"\r\n");
                              sVar6 = strlen(DAT_0105fd88);
                              DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                            }
                          }
                          else if ((param_1 == 0x2a) && (local_60 == 6)) {
                            uVar7 = (uint)*(byte *)(DAT_0105fd90 + 5);
                            if (uVar7 == 0) {
                              sprintf(DAT_0105fd88,"None\r\n");
                              sVar6 = strlen(DAT_0105fd88);
                              DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                              local_60 = 7;
                            }
                            else {
                              for (local_54 = local_60; (int)local_54 < (int)(uVar7 + 6);
                                  local_54 = local_54 + 1) {
                                local_48 = (short *)(ulonglong)
                                                    *(byte *)(DAT_0105fd90 + (int)local_54);
                                sprintf(DAT_0105fd88,"%.2X ",
                                        (uint)*(byte *)(DAT_0105fd90 + (int)local_54));
                                sVar6 = strlen(DAT_0105fd88);
                                DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                              }
                              local_60 = uVar7 + 6;
                              sprintf(DAT_0105fd88,"\r\n");
                              sVar6 = strlen(DAT_0105fd88);
                              DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                            }
                          }
                          else {
                            for (local_54 = local_60; (int)local_54 < (int)(uint)bVar1;
                                local_54 = local_54 + 1) {
                              local_48 = (short *)(ulonglong)*(byte *)(DAT_0105fd90 + (int)local_54)
                              ;
                              sprintf(DAT_0105fd88,"%.2X ",
                                      (uint)*(byte *)(DAT_0105fd90 + (int)local_54));
                              sVar6 = strlen(DAT_0105fd88);
                              DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                            }
                            local_60 = (uint)bVar1;
                            sprintf(DAT_0105fd88,"\r\n");
                            sVar6 = strlen(DAT_0105fd88);
                            DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                          }
                        }
                        else {
                          iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"WORDs");
                          if (iVar5 == 0) {
                            iVar5 = strcmp(local_68[(longlong)local_40 * 3],"M.M. Conf. Handles");
                            if (iVar5 == 0) {
                              for (local_54 = 0;
                                  (int)local_54 < (int)(uint)*(byte *)(DAT_0105fd90 + 0xe);
                                  local_54 = local_54 + 1) {
                                uVar3 = *(ushort *)
                                         (DAT_0105fd90 + (int)local_60 +
                                         (longlong)(int)(local_54 << 1));
                                local_48 = (short *)(ulonglong)uVar3;
                                sprintf(DAT_0105fd88,"%.4X ",(uint)uVar3);
                                sVar6 = strlen(DAT_0105fd88);
                                DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                              }
                              local_60 = local_60 + (uint)*(byte *)(DAT_0105fd90 + 0xe) * 2;
                            }
                            else {
                              for (local_54 = local_60;
                                  (int)local_54 < (int)(uint)*(byte *)(DAT_0105fd90 + 1);
                                  local_54 = local_54 + 2) {
                                local_48 = (short *)(ulonglong)
                                                    *(ushort *)(DAT_0105fd90 + (int)local_54);
                                sprintf(DAT_0105fd88,"%.4X ",
                                        (uint)*(ushort *)(DAT_0105fd90 + (int)local_54));
                                sVar6 = strlen(DAT_0105fd88);
                                DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                              }
                              local_60 = (uint)*(byte *)(DAT_0105fd90 + 1);
                            }
                            sprintf(DAT_0105fd88,"\r\n");
                            sVar6 = strlen(DAT_0105fd88);
                            DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                          }
                          else {
                            iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"STRING");
                            if (iVar5 == 0) {
                              bVar1 = *(byte *)(DAT_0105fd90 + (int)local_60);
                              local_54 = 0;
                              psVar4 = (short *)(DAT_0105fd90 +
                                                (ulonglong)*(byte *)(DAT_0105fd90 + 1));
                              if (bVar1 == 0) {
                                sprintf(DAT_0105fd88,"NULL\r\n");
                              }
                              else {
                                while (local_48 = psVar4, *local_48 != 0) {
                                  if ((char)*local_48 == '\0') {
                                    local_48 = (short *)((longlong)local_48 + 1);
                                  }
                                  sVar6 = strlen((char *)local_48);
                                  local_54 = local_54 + 1;
                                  if (local_54 == bVar1) break;
                                  psVar4 = (short *)((longlong)local_48 + (longlong)(int)sVar6);
                                }
                                sprintf(DAT_0105fd88,"\"%s\"\r\n",(char *)local_48);
                              }
                              local_60 = local_60 + 1;
                              sVar6 = strlen(DAT_0105fd88);
                              DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar5 = strcmp(local_68[(longlong)local_40 * 3 + 1],"ENTRYS");
        if (iVar5 == 0) {
          local_48 = (short *)(ulonglong)*(byte *)(DAT_0105fd90 + (int)local_60);
          sprintf(DAT_0105fd88,"%.2Xh\r\n",(uint)*(byte *)(DAT_0105fd90 + (int)local_60));
          local_60 = (uint)*(byte *)(DAT_0105fd90 + 1);
          sVar6 = strlen(DAT_0105fd88);
          DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        }
        if (local_68[(longlong)local_40 * 3 + 2] != (undefined *)0x0) {
          (*(code *)local_68[(longlong)local_40 * 3 + 2])();
        }
        local_40 = local_40 + 1;
        sprintf(DAT_0105fd88,"\r\n");
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        param_3 = local_48;
      }
    }
    if ((param_1 == 0xb) || (param_1 == 0xc)) {
      local_60 = 5;
      for (local_54 = 1; (int)local_54 <= (int)(uint)*(byte *)(DAT_0105fd90 + 4);
          local_54 = local_54 + 1) {
        sprintf(DAT_0105fd88,"    String#%d  : %s\r\n",local_54,
                (char *)(DAT_0105fd90 + (int)local_60));
        sVar6 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar6 & 0xffffffff);
        sVar6 = strlen((char *)(DAT_0105fd90 + (int)local_60));
        local_60 = local_60 + (int)sVar6 + 1;
        if (*(char *)(DAT_0105fd90 + (int)local_60) == '\0') {
          while (local_54 = local_54 + 1, (int)local_54 <= (int)(uint)*(byte *)(DAT_0105fd90 + 4)) {
            sprintf(DAT_0105fd88,"    String#%d  : <empty>\r\n",local_54);
          }
          return;
        }
      }
    }
  }
  return;
}

