// rea decompile_all
// name: FUN_01011730
// address: 0x1011730
// body: available
// range: 0x1011730-0x1011ea9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01011730(longlong param_1,char param_2,longlong *param_3)

{
  char *pcVar1;
  size_t sVar2;
  undefined1 auStackY_a8 [32];
  short *local_78;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined4 local_50;
  char *local_48;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStackY_a8;
  local_3c = 0;
  local_18 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1c = 0;
  local_34 = 0;
  local_50 = 0;
  local_28 = 0;
  local_68 = 0;
  local_67 = 0;
  local_66 = 0;
  local_65 = 0;
  local_64 = 0;
  local_63 = 0;
  local_62 = 0;
  local_61 = 0;
  local_60 = 0;
  local_5f = 0;
  local_5e = 0;
  local_5d = 0;
  local_5c = 0;
  local_5b = 0;
  local_5a = 0;
  local_59 = 0;
  local_58 = 0;
  local_57 = 0;
  local_56 = 0;
  local_55 = 0;
  local_54 = 0;
  local_53 = 0;
  local_52 = 0;
  local_51 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  local_38 = 0;
  pcVar1 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,param_2);
  local_20 = *(int *)(param_1 + 0xc);
  local_24 = *(int *)(param_1 + 0x10);
  local_48 = pcVar1;
  FUN_0102b560((longlong)&local_68,*(ulonglong **)(param_1 + 0x1c));
  if (local_48 != (char *)0x0) {
    if ((*(int *)(param_1 + 8) == 0xb) || (*(int *)(param_1 + 8) == 0xc)) {
      local_3c = 1;
      for (local_78 = (short *)(pcVar1 + (byte)local_48[1]); *local_78 != 0;
          local_78 = (short *)((longlong)local_78 + (longlong)local_34)) {
        if ((char)*local_78 == '\0') {
          local_78 = (short *)((longlong)local_78 + 1);
        }
        sVar2 = strlen((char *)local_78);
        local_34 = (int)sVar2;
        sprintf((char *)*param_3,"%s%s\r\n",*(char **)(param_1 + 0x24),(char *)local_78);
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
        local_3c = local_3c + 1;
      }
    }
    else {
      local_14 = local_24;
      if (local_24 == 0) {
        local_1c = (uint)(byte)pcVar1[local_20];
        local_3c = 1;
        for (local_78 = (short *)(pcVar1 + (byte)local_48[1]); *local_78 != 0;
            local_78 = (short *)((longlong)local_78 + (longlong)local_34)) {
          if ((char)*local_78 == '\0') {
            local_78 = (short *)((longlong)local_78 + 1);
          }
          sVar2 = strlen((char *)local_78);
          local_34 = (int)sVar2;
          if (local_3c == local_1c) break;
          local_3c = local_3c + 1;
        }
        sprintf((char *)*param_3,"%s%s\r\n",*(char **)(param_1 + 0x24),(char *)local_78);
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
      }
      else if (local_24 == 1) {
        sprintf((char *)*param_3,"%s%.2X\r\n",*(char **)(param_1 + 0x24),
                (uint)(byte)local_48[local_20]);
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
      }
      else if (local_24 == 2) {
        sprintf((char *)*param_3,"%s%.4x\r\n",*(char **)(param_1 + 0x24),
                (uint)*(ushort *)(local_48 + local_20));
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
      }
      else if (local_24 == 4) {
        sprintf((char *)*param_3,"%s%.8X\r\n",*(char **)(param_1 + 0x24),
                *(uint *)(local_48 + local_20));
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
      }
      else if (local_24 == 0x10) {
        sprintf((char *)*param_3,"%s",*(char **)(param_1 + 0x24));
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
        sprintf((char *)*param_3,"%.2X%.2X%.2X%.2X",(uint)(byte)pcVar1[local_20],
                (uint)(byte)pcVar1[(longlong)local_20 + 1],
                (uint)(byte)pcVar1[(longlong)local_20 + 2],
                (uint)(byte)pcVar1[(longlong)local_20 + 3]);
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
        sprintf((char *)*param_3,"%.2X%.2X%.2X%.2X",(uint)(byte)pcVar1[(longlong)local_20 + 4],
                (uint)(byte)pcVar1[(longlong)local_20 + 5],
                (uint)(byte)pcVar1[(longlong)local_20 + 6],
                (uint)(byte)pcVar1[(longlong)local_20 + 7]);
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
        sprintf((char *)*param_3,"%.2X%.2X%.2X%.2X",(uint)(byte)pcVar1[(longlong)local_20 + 8],
                (uint)(byte)pcVar1[(longlong)local_20 + 9],
                (uint)(byte)pcVar1[(longlong)local_20 + 10],
                (uint)(byte)pcVar1[(longlong)local_20 + 0xb]);
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
        sprintf((char *)*param_3,"%.2X%.2X%.2X%.2X\r\n",(uint)(byte)pcVar1[(longlong)local_20 + 0xc]
                ,(uint)(byte)pcVar1[(longlong)local_20 + 0xd],
                (uint)(byte)pcVar1[(longlong)local_20 + 0xe],
                (uint)(byte)pcVar1[(longlong)local_20 + 0xf]);
        sVar2 = strlen((char *)*param_3);
        *param_3 = (sVar2 & 0xffffffff) + *param_3;
      }
    }
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStackY_a8);
  return;
}

