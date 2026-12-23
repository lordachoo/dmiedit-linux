// rea decompile_all
// name: FUN_0101d1f0
// address: 0x101d1f0
// body: available
// range: 0x101d1f0-0x101e77a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0101d1f0(ulonglong param_1,char *param_2,short *param_3,ulonglong param_4,longlong param_5,
            LPCSTR param_6)

{
  uchar param3;
  byte bVar1;
  byte bVar2;
  bool bVar3;
  size_t sVar4;
  undefined8 uVar5;
  char *pcVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  uint param3_00;
  int local_64;
  int local_60;
  undefined4 local_54;
  ulonglong local_50;
  int local_40;
  short *local_38;
  
  iVar9 = (int)param_4;
  local_54 = 0;
  local_60 = 0;
  DAT_0105fda0 = (wchar_t *)FUN_01027a00(0x100000);
  if (DAT_0105fda0 == (wchar_t *)0x0) {
    local_54 = 0x22;
  }
  else {
    DAT_0105fd88 = DAT_0105fda0;
    local_38 = param_3;
    while (psVar8 = local_38, local_38 < (short *)((longlong)param_3 + (ulonglong)DAT_0105f894)) {
      for (local_38 = (short *)((longlong)local_38 + (ulonglong)*(byte *)((longlong)local_38 + 1));
          *local_38 != 0; local_38 = (short *)((longlong)local_38 + sVar4)) {
        if ((char)*local_38 == '\0') {
          local_38 = (short *)((longlong)local_38 + 1);
        }
        sVar4 = strlen((char *)local_38);
      }
      local_38 = local_38 + 1;
      if ((char)*psVar8 == '\x7f') break;
      local_60 = local_60 + 1;
    }
    DAT_0105fda8 = (ulonglong *)FUN_01027a00((local_60 + 2) * 8);
    psVar8 = (short *)((longlong)(local_60 + 2) << 3);
    pcVar6 = (char *)0x0;
    FUN_01004ab0(DAT_0105fda8,0,(ulonglong)psVar8);
    local_60 = 0;
    DAT_0105fd88 = DAT_0105fda0;
    local_38 = param_3;
    while (local_38 < (short *)((longlong)param_3 + (ulonglong)DAT_0105f894)) {
      pcVar6 = (char *)(longlong)local_60;
      DAT_0105fda8[(longlong)pcVar6] = (ulonglong)local_38;
      for (local_38 = (short *)((longlong)local_38 + (ulonglong)*(byte *)((longlong)local_38 + 1));
          *local_38 != 0; local_38 = (short *)((longlong)local_38 + sVar4)) {
        if ((char)*local_38 == '\0') {
          local_38 = (short *)((longlong)local_38 + 1);
        }
        sVar4 = strlen((char *)local_38);
      }
      local_38 = local_38 + 1;
      if (*(char *)DAT_0105fda8[local_60] == '\x7f') break;
      local_60 = local_60 + 1;
    }
    if (iVar9 == 0) {
      if ((param_1 == 0) && (param_2 == (char *)0x0)) {
        if (DAT_0105f894 != 0) {
          psVar8 = (short *)PTR_s_SMBIOS_Info_0104f950;
          sprintf((char *)DAT_0105fd88,"[%s]\r\n",PTR_s_SMBIOS_Info_0104f950);
          sVar4 = strlen((char *)DAT_0105fd88);
          DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
          for (local_60 = 0; local_60 < 0x4f; local_60 = local_60 + 1) {
            sprintf((char *)DAT_0105fd88,"=");
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + 1);
          }
          pcVar6 = "\r\n";
          sprintf((char *)DAT_0105fd88,"\r\n");
          sVar4 = strlen((char *)DAT_0105fd88);
          DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
          for (local_60 = 1; local_60 < 3; local_60 = local_60 + 1) {
            sprintf((char *)DAT_0105fd88," Name : %s",
                    (&PTR_s_SMBIOS_Info_0104f950)[(longlong)local_60 * 3]);
            local_50 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (local_50 & 0xffffffff));
            for (; local_50 < 0x38; local_50 = local_50 + 1) {
              sprintf((char *)DAT_0105fd88," ");
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + 1);
            }
            psVar8 = *(short **)((longlong)local_60 * 0x18 + 0x104f958);
            sprintf((char *)DAT_0105fd88,"Style : %s\r\n",(char *)psVar8);
            sVar4 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            pcVar6 = " Data : ";
            sprintf((char *)DAT_0105fd88," Data : ");
            sVar4 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            if (local_60 == 1) {
              if ((DAT_0105f87f == '\0') && (DAT_0105f880 == '\0')) {
                param_4 = (ulonglong)(uint)DAT_0105f882;
                psVar8 = (short *)(ulonglong)(uint)DAT_0105f881;
                pcVar6 = "%d.%d\r\n\r\n";
                sprintf((char *)DAT_0105fd88,"%d.%d\r\n\r\n",(uint)DAT_0105f881,(uint)DAT_0105f882);
              }
              else {
                param_4 = (ulonglong)(DAT_010612a0 & 0xf);
                psVar8 = (short *)(ulonglong)(uint)((int)(uint)DAT_010612a0 >> 4);
                pcVar6 = "%X.%X\r\n\r\n";
                sprintf((char *)DAT_0105fd88,"%X.%X\r\n\r\n",(int)(uint)DAT_010612a0 >> 4,
                        DAT_010612a0 & 0xf);
              }
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            }
            else if (local_60 == 2) {
              psVar8 = (short *)(ulonglong)(uint)DAT_0105f894;
              pcVar6 = "%d bytes\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%d bytes\r\n\r\n",(uint)DAT_0105f894);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            }
          }
        }
      }
      else {
        psVar8 = (short *)PTR_s_SMBIOS_Header_0104f800;
        sprintf((char *)DAT_0105fd88,"[%s]\r\n",PTR_s_SMBIOS_Header_0104f800);
        sVar4 = strlen((char *)DAT_0105fd88);
        DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
        for (local_60 = 0; local_60 < 0x4f; local_60 = local_60 + 1) {
          sprintf((char *)DAT_0105fd88,"=");
          DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + 1);
        }
        pcVar6 = "\r\n";
        sprintf((char *)DAT_0105fd88,"\r\n");
        sVar4 = strlen((char *)DAT_0105fd88);
        DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
        local_64 = 0;
        DAT_0105fd90 = param_1;
        DAT_0105fd98 = (uchar *)param_2;
        if (DAT_0105f87f != '\0') {
          for (local_60 = 1; local_60 < 0xe; local_60 = local_60 + 1) {
            sprintf((char *)DAT_0105fd88," Name : %s",
                    (&PTR_s_SMBIOS_Header_0104f800)[(longlong)local_60 * 3]);
            local_50 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (local_50 & 0xffffffff));
            for (; local_50 < 0x38; local_50 = local_50 + 1) {
              sprintf((char *)DAT_0105fd88," ");
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + 1);
            }
            psVar8 = *(short **)((longlong)local_60 * 0x18 + 0x104f808);
            sprintf((char *)DAT_0105fd88,"Style : %s\r\n",(char *)psVar8);
            sVar4 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            pcVar6 = " Data : ";
            sprintf((char *)DAT_0105fd88," Data : ");
            sVar4 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            switch(local_60) {
            case 1:
              param3 = *(uchar *)(DAT_0105fd90 + 1 + (longlong)local_64);
              param_4 = (ulonglong)(uint)(int)(char)param3;
              psVar8 = (short *)(ulonglong)
                                (uint)(int)(char)*(uchar *)(DAT_0105fd90 + (longlong)local_64);
              pcVar6 = "%c%c%c%c\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%c%c%c%c\r\n\r\n",
                      *(uchar *)(DAT_0105fd90 + (longlong)local_64),param3,
                      *(uchar *)(DAT_0105fd90 + 2 + (longlong)local_64),
                      *(uchar *)(DAT_0105fd90 + 3 + (longlong)local_64));
              local_64 = local_64 + 4;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 2:
            case 6:
            case 9:
              psVar8 = (short *)(ulonglong)*(byte *)(DAT_0105fd90 + (longlong)local_64);
              pcVar6 = "%.2Xh\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%.2Xh\r\n\r\n",
                      (uint)*(byte *)(DAT_0105fd90 + (longlong)local_64));
              local_64 = local_64 + 1;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 3:
              psVar8 = (short *)(ulonglong)*(byte *)(DAT_0105fd90 + (longlong)local_64);
              pcVar6 = "%d bytes\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%d bytes\r\n\r\n",
                      (uint)*(byte *)(DAT_0105fd90 + (longlong)local_64));
              local_64 = local_64 + 1;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 4:
              bVar2 = *(byte *)(DAT_0105fd90 + 1 + (longlong)local_64);
              param_4 = (ulonglong)bVar2;
              psVar8 = (short *)(ulonglong)*(byte *)(DAT_0105fd90 + (longlong)local_64);
              pcVar6 = "%X.%X\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%X.%X\r\n\r\n",
                      (uint)*(byte *)(DAT_0105fd90 + (longlong)local_64),(uint)bVar2);
              local_64 = local_64 + 2;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 5:
            case 10:
              psVar8 = (short *)(ulonglong)*(ushort *)(DAT_0105fd90 + (longlong)local_64);
              pcVar6 = "%d bytes\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%d bytes\r\n\r\n",
                      (uint)*(ushort *)(DAT_0105fd90 + (longlong)local_64));
              local_64 = local_64 + 2;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 7:
              bVar2 = *(byte *)(DAT_0105fd90 + 3 + (longlong)local_64);
              param_4 = (ulonglong)bVar2;
              bVar1 = *(byte *)(DAT_0105fd90 + 4 + (longlong)local_64);
              psVar8 = (short *)(ulonglong)bVar1;
              pcVar6 = "%.2X %.2X %.2X %.2X %.2Xh\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%.2X %.2X %.2X %.2X %.2Xh\r\n\r\n",(uint)bVar1,
                      (uint)bVar2,(uint)*(byte *)(DAT_0105fd90 + 2 + (longlong)local_64),
                      (uint)*(byte *)(DAT_0105fd90 + 1 + (longlong)local_64),
                      (uint)*(byte *)(DAT_0105fd90 + (longlong)local_64));
              local_64 = local_64 + 5;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 8:
              bVar2 = *(byte *)(DAT_0105fd90 + 1 + (longlong)local_64);
              param_4 = (ulonglong)bVar2;
              psVar8 = (short *)(ulonglong)*(byte *)(DAT_0105fd90 + (longlong)local_64);
              pcVar6 = "%c%c%c%c%c\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%c%c%c%c%c\r\n\r\n",
                      *(byte *)(DAT_0105fd90 + (longlong)local_64),bVar2,
                      *(uchar *)(DAT_0105fd90 + 2 + (longlong)local_64),
                      *(uchar *)(DAT_0105fd90 + 3 + (longlong)local_64),
                      *(uchar *)(DAT_0105fd90 + 4 + (longlong)local_64));
              local_64 = local_64 + 5;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 0xb:
              psVar8 = (short *)(ulonglong)*(uint *)(DAT_0105fd90 + (longlong)local_64);
              pcVar6 = "%.8Xh\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%.8Xh\r\n\r\n",
                      *(uint *)(DAT_0105fd90 + (longlong)local_64));
              local_64 = local_64 + 4;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 0xc:
              psVar8 = (short *)(ulonglong)*(ushort *)(DAT_0105fd90 + (longlong)local_64);
              pcVar6 = "%d\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%d\r\n\r\n",
                      (uint)*(ushort *)(DAT_0105fd90 + (longlong)local_64));
              local_64 = local_64 + 2;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 0xd:
              param3_00 = *(byte *)(DAT_0105fd90 + (longlong)local_64) & 0xf;
              param_4 = (ulonglong)param3_00;
              uVar7 = (int)(uint)*(byte *)(DAT_0105fd90 + (longlong)local_64) >> 4;
              psVar8 = (short *)(ulonglong)uVar7;
              pcVar6 = "%X.%X\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%X.%X\r\n\r\n",uVar7,param3_00);
              local_64 = local_64 + 1;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            }
          }
        }
        if (DAT_0105f880 != '\0') {
          for (local_60 = 1; local_60 < 10; local_60 = local_60 + 1) {
            sprintf((char *)DAT_0105fd88," Name : %s",
                    (&PTR_s_SMBIOS_Header_0104f9a0)[(longlong)local_60 * 3]);
            local_50 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (local_50 & 0xffffffff));
            for (; local_50 < 0x38; local_50 = local_50 + 1) {
              sprintf((char *)DAT_0105fd88," ");
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + 1);
            }
            psVar8 = *(short **)((longlong)local_60 * 0x18 + 0x104f9a8);
            sprintf((char *)DAT_0105fd88,"Style : %s\r\n",(char *)psVar8);
            sVar4 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            pcVar6 = " Data : ";
            sprintf((char *)DAT_0105fd88," Data : ");
            sVar4 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            switch(local_60) {
            case 1:
              param_4 = (ulonglong)(uint)(int)(char)DAT_0105fd98[1];
              psVar8 = (short *)(ulonglong)(uint)(int)(char)*DAT_0105fd98;
              pcVar6 = "%c%c%c%c%c\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%c%c%c%c%c\r\n\r\n",*DAT_0105fd98,DAT_0105fd98[1],
                      DAT_0105fd98[2],DAT_0105fd98[3],DAT_0105fd98[4]);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 2:
              psVar8 = (short *)(ulonglong)DAT_0105fd98[5];
              pcVar6 = "%.2Xh\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%.2Xh\r\n\r\n",(uint)DAT_0105fd98[5]);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 3:
              psVar8 = (short *)(ulonglong)DAT_0105fd98[6];
              pcVar6 = "%d bytes\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%d bytes\r\n\r\n",(uint)DAT_0105fd98[6]);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 4:
              param_4 = (ulonglong)DAT_0105fd98[8];
              psVar8 = (short *)(ulonglong)DAT_0105fd98[7];
              pcVar6 = "%X.%X\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%X.%X\r\n\r\n",(uint)DAT_0105fd98[7],
                      (uint)DAT_0105fd98[8]);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 5:
              psVar8 = (short *)(ulonglong)DAT_0105fd98[9];
              pcVar6 = "%.2Xh\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%.2Xh\r\n\r\n",(uint)DAT_0105fd98[9]);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 6:
              psVar8 = (short *)(ulonglong)DAT_0105fd98[10];
              pcVar6 = "%.2Xh\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%.2Xh\r\n\r\n",(uint)DAT_0105fd98[10]);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 7:
              pcVar6 = "Reserved\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"Reserved\r\n\r\n");
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 8:
              psVar8 = (short *)(ulonglong)*(ushort *)(DAT_0105fd98 + 0xc);
              pcVar6 = "%d bytes\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%d bytes\r\n\r\n",(uint)*(ushort *)(DAT_0105fd98 + 0xc))
              ;
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              break;
            case 9:
              sprintf((char *)DAT_0105fd88,"%X%X%X%X",(uint)DAT_0105fd98[0x17],
                      (uint)DAT_0105fd98[0x16],(uint)DAT_0105fd98[0x15],(uint)DAT_0105fd98[0x14]);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
              param_4 = (ulonglong)DAT_0105fd98[0x12];
              psVar8 = (short *)(ulonglong)DAT_0105fd98[0x13];
              pcVar6 = "%X%X%X%Xh\r\n\r\n";
              sprintf((char *)DAT_0105fd88,"%X%X%X%Xh\r\n\r\n",(uint)DAT_0105fd98[0x13],
                      (uint)DAT_0105fd98[0x12],(uint)DAT_0105fd98[0x11],(uint)DAT_0105fd98[0x10]);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            }
          }
        }
      }
      for (local_60 = 0; DAT_0105fda8[local_60] != 0; local_60 = local_60 + 1) {
        DAT_0105fd90 = DAT_0105fda8[local_60];
        FUN_0101b770((uint)*(byte *)DAT_0105fda8[local_60],pcVar6,psVar8,param_4);
      }
    }
    else {
      for (local_40 = 0; local_40 < iVar9; local_40 = local_40 + 1) {
        local_60 = 0;
        uVar7 = (uint)*(byte *)(param_5 + local_40);
        bVar3 = false;
        for (; DAT_0105fda8[local_60] != 0; local_60 = local_60 + 1) {
          if (*(byte *)DAT_0105fda8[local_60] == uVar7) {
            DAT_0105fd90 = DAT_0105fda8[local_60];
            FUN_0101b770(uVar7,pcVar6,psVar8,param_4);
            bVar3 = true;
          }
        }
        if (!bVar3) {
          psVar8 = (short *)(ulonglong)uVar7;
          sprintf((char *)DAT_0105fd88,"[Type %.3d] -- ",uVar7);
          sVar4 = strlen((char *)DAT_0105fd88);
          DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
          if ((((uVar7 < 0x2c) || (uVar7 == 0x7e)) || (uVar7 == 0x7f)) || (uVar7 == 0xd0)) {
            if ((uVar7 == 0x7e) || (uVar7 == 0x7f)) {
              sprintf((char *)DAT_0105fd88,"%s\r\n",
                      (&PTR_s_BIOS_Information_0104d3e0)[(int)(uVar7 - 0x54)]);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            }
            if (uVar7 == 0xd0) {
              psVar8 = (short *)PTR_s_Extended_MPTable_0104d558;
              sprintf((char *)DAT_0105fd88,"%s\r\n",PTR_s_Extended_MPTable_0104d558);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            }
            else {
              psVar8 = (short *)(&PTR_s_BIOS_Information_0104d3e0)[(int)uVar7];
              sprintf((char *)DAT_0105fd88,"%s\r\n",(char *)psVar8);
              sVar4 = strlen((char *)DAT_0105fd88);
              DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
            }
            pcVar6 = "The type doesn\'t exist in SMBIOS\r\n\r\n";
            sprintf((char *)DAT_0105fd88,"The type doesn\'t exist in SMBIOS\r\n\r\n");
            sVar4 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
          }
          else {
            pcVar6 = "Unknown Type\r\n";
            sprintf((char *)DAT_0105fd88,"Unknown Type\r\n");
            sVar4 = strlen((char *)DAT_0105fd88);
            DAT_0105fd88 = (wchar_t *)((longlong)DAT_0105fd88 + (sVar4 & 0xffffffff));
          }
        }
      }
    }
    if (param_6 == (LPCSTR)0x0) {
      FUN_010142a0((longlong)DAT_0105fda0);
      FUN_01014420('\x01');
      fflush((FILE *)&DAT_0105dc20);
    }
    else {
      uVar5 = FUN_010143a0(param_6,DAT_0105fda0,(int)DAT_0105fd88 - (int)DAT_0105fda0);
      local_54 = (undefined4)uVar5;
    }
    FUN_01027ab0(DAT_0105fda0);
    FUN_01027ab0(DAT_0105fda8);
  }
  return local_54;
}

