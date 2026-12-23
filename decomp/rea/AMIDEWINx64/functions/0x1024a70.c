// rea decompile_all
// name: FUN_01024a70
// address: 0x1024a70
// body: available
// range: 0x1024a70-0x1024e38 inclusive
// range: 0x1024e3b-0x1024ff5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01024a70(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_38;
  short *local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if (bVar1 != 0) {
    local_58 = 5;
    sprintf(DAT_0105fd88,"\r\n");
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
    for (local_50 = 0; local_50 < bVar1; local_50 = local_50 + 1) {
      for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
        sprintf(DAT_0105fd88,"    Name  : %s",(&PTR_s_Entry_Length_0104f780)[local_10 * 3]);
        local_38 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (local_38 & 0xffffffff);
        for (; local_38 < 0x38; local_38 = local_38 + 1) {
          sprintf(DAT_0105fd88," ");
          DAT_0105fd88 = DAT_0105fd88 + 1;
        }
        sprintf(DAT_0105fd88,"Style : %s\r\n",(&PTR_s_UINT8_0104f788)[local_10 * 3]);
        sVar4 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
        sprintf(DAT_0105fd88,"    Data  : ");
        sVar4 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
        iVar3 = strcmp((&PTR_s_UINT8_0104f788)[local_10 * 3],"UINT8");
        if (iVar3 == 0) {
          sprintf(DAT_0105fd88,"%.2Xh\r\n",(uint)*(byte *)(DAT_0105fd90 + local_58));
          local_58 = local_58 + 1;
          sVar4 = strlen(DAT_0105fd88);
          DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
        }
        else {
          iVar3 = strcmp((&PTR_s_UINT8_0104f788)[local_10 * 3],"UINT16");
          if (iVar3 == 0) {
            sprintf(DAT_0105fd88,"%.4Xh\r\n",(uint)*(ushort *)(DAT_0105fd90 + local_58));
            local_58 = local_58 + 2;
            sVar4 = strlen(DAT_0105fd88);
            DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
          }
          else {
            iVar3 = strcmp((&PTR_s_UINT8_0104f788)[local_10 * 3],"STRING");
            if (iVar3 == 0) {
              bVar2 = *(byte *)(DAT_0105fd90 + local_58);
              local_20 = (short *)(DAT_0105fd90 + (ulonglong)*(byte *)(DAT_0105fd90 + 1));
              local_38 = 0;
              if ((ulonglong)bVar2 == 0) {
                sprintf(DAT_0105fd88,"NULL\r\n");
              }
              else {
                for (; *local_20 != 0; local_20 = (short *)((longlong)local_20 + sVar4)) {
                  if ((char)*local_20 == '\0') {
                    local_20 = (short *)((longlong)local_20 + 1);
                  }
                  sVar4 = strlen((char *)local_20);
                  local_38 = local_38 + 1;
                  if (local_38 == bVar2) break;
                }
                sprintf(DAT_0105fd88,"\"%s\"\r\n",(char *)local_20);
              }
              local_58 = local_58 + 1;
              sVar4 = strlen(DAT_0105fd88);
              DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
            }
            else {
              iVar3 = strcmp((&PTR_s_UINT8_0104f788)[local_10 * 3],"VARIES");
              if (iVar3 == 0) {
                bVar2 = *(byte *)(DAT_0105fd90 + local_58 + -5);
                for (local_18 = 5; local_18 < bVar2; local_18 = local_18 + 1) {
                  sprintf(DAT_0105fd88,"%.2Xh ",(uint)*(byte *)(DAT_0105fd90 + local_58));
                  local_58 = local_58 + 1;
                  sVar4 = strlen(DAT_0105fd88);
                  DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
                }
                sprintf(DAT_0105fd88,"\r\n");
                sVar4 = strlen(DAT_0105fd88);
                DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
              }
            }
          }
        }
        if ((local_50 == (longlong)(int)(bVar1 - 1)) && (local_10 == 4)) {
          return;
        }
        sprintf(DAT_0105fd88,"\r\n");
        sVar4 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
      }
    }
  }
  return;
}

