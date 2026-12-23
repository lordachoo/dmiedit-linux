// rea decompile_all
// name: FUN_01012890
// address: 0x1012890
// body: available
// range: 0x1012890-0x1012d43 inclusive
// range: 0x1012d49-0x1013c4c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01012890(undefined8 *param_1,int param_2,char param_3,ulonglong *param_4,ulonglong *param_5
                 ,longlong *param_6)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 uStack0000000000000000;
  char local_res10;
  undefined1 auStackY_988 [32];
  char local_948 [1024];
  int local_548;
  char local_544;
  undefined1 local_543;
  undefined1 local_542;
  char *local_540;
  undefined8 local_538;
  undefined4 local_4c8;
  char *local_4c0;
  int local_4b8;
  char local_4b4;
  int local_4b0;
  uint local_4ac;
  char local_4a8;
  int local_4a4;
  undefined4 local_4a0;
  undefined1 local_498 [16];
  undefined4 local_488;
  int local_484;
  int local_480;
  undefined1 local_478;
  undefined1 local_477 [79];
  undefined8 local_428;
  byte local_420;
  byte local_41f;
  byte local_41e;
  byte local_41d;
  byte local_41c;
  byte local_41b;
  byte local_41a;
  byte local_419;
  uint local_28;
  uint local_24;
  int local_20;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_988;
  local_478 = 0;
  puVar7 = local_477;
  for (lVar6 = 0x4f; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_538._0_1_ = '\0';
  puVar7 = (undefined1 *)((longlong)&local_538 + 1);
  for (lVar6 = 99; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_480 = 0;
  local_484 = 0;
  local_4ac = 0;
  local_548 = 0;
  local_4a0 = 0;
  local_4b0 = 0;
  local_488 = 0;
  local_4a4 = 0;
  local_4b4 = '\0';
  local_4b8 = 0;
  local_4c0 = (char *)0x0;
  local_540 = (char *)0x0;
  local_4a8 = '\0';
  local_4c8 = 0;
  if (DAT_0105f872 == '\0') {
    sprintf((char *)*param_6,"          Name              R/W  Status  Information\r\n");
    sVar3 = strlen((char *)*param_6);
    *param_6 = (sVar3 & 0xffffffff) + *param_6;
    sprintf((char *)*param_6,
            "--------------------------  ---  ------  ----------------------------------\r\n");
    sVar3 = strlen((char *)*param_6);
    *param_6 = (sVar3 & 0xffffffff) + *param_6;
    DAT_0105f872 = '\x01';
  }
  FUN_01004ab0(&local_428,0,0x400);
  FUN_0102b560((longlong)local_948,(ulonglong *)*param_1);
  FUN_0102b560((longlong)&local_428,param_4);
  local_480 = *(int *)((longlong)param_1 + 0xc);
  local_484 = *(int *)(param_1 + 2);
  sVar3 = strlen((char *)&local_428);
  local_4b0 = (int)sVar3;
  if ((param_2 == 0xb) || (param_2 == 0xc)) {
    if (param_2 == 0xb) {
      iVar1 = strcmp(local_948,"O");
      if (iVar1 == 0) {
        sprintf((char *)*param_6,"(/%s)%s       W   ",(char *)*param_1,
                *(char **)((longlong)param_1 + 0x14));
      }
      else {
        sprintf((char *)*param_6,"(/%s)%s     W   ",(char *)*param_1,
                *(char **)((longlong)param_1 + 0x14));
      }
    }
    else {
      sprintf((char *)*param_6,"(/%s)%s     W   ",(char *)*param_1,
              *(char **)((longlong)param_1 + 0x14));
    }
    sVar3 = strlen((char *)*param_6);
    *param_6 = (sVar3 & 0xffffffff) + *param_6;
    local_4b4 = '\x01';
    for (local_4ac = 0; (int)local_4ac < local_4b0; local_4ac = local_4ac + 1) {
      if (((char)local_477[(longlong)(int)local_4ac + 0x4f] < '0') ||
         ('9' < (char)local_477[(longlong)(int)local_4ac + 0x4f])) {
        local_4a4 = 1;
        break;
      }
      local_4a4 = 0;
    }
    uVar4 = thunk_FUN_01005d10((byte *)&local_428);
    local_480 = (int)uVar4;
    if (param_3 == '\0') {
      FUN_0102b560((longlong)&local_428,(ulonglong *)&DAT_01037c06);
    }
    else {
      FUN_0102b560((longlong)&local_428,param_5);
    }
  }
  else {
    iVar1 = strcmp(local_948,"U");
    if (iVar1 == 0) {
      sprintf((char *)*param_6,"(/%s)%sW   ",(char *)*param_1,*(char **)((longlong)param_1 + 0x14));
    }
    else {
      sprintf((char *)*param_6,"(/%s)%sW   ",(char *)*param_1,*(char **)((longlong)param_1 + 0x14));
    }
    sVar3 = strlen((char *)*param_6);
    *param_6 = (sVar3 & 0xffffffff) + *param_6;
    local_20 = local_484;
    if (local_484 == 1) {
      if (2 < local_4b0) {
        local_4a4 = 1;
      }
      if (local_4a4 == 0) {
        for (local_4ac = 0; (int)local_4ac < local_4b0; local_4ac = local_4ac + 1) {
          if (((((char)local_477[(longlong)(int)local_4ac + 0x4f] < '0') ||
               ('9' < (char)local_477[(longlong)(int)local_4ac + 0x4f])) &&
              (((char)local_477[(longlong)(int)local_4ac + 0x4f] < 'a' ||
               ('f' < (char)local_477[(longlong)(int)local_4ac + 0x4f])))) &&
             (((char)local_477[(longlong)(int)local_4ac + 0x4f] < 'A' ||
              ('F' < (char)local_477[(longlong)(int)local_4ac + 0x4f])))) {
            local_4a4 = 1;
            break;
          }
          local_4a4 = 0;
        }
      }
    }
    else if (local_484 == 2) {
      if (4 < local_4b0) {
        local_4a4 = 2;
      }
      if (local_4a4 == 0) {
        for (local_4ac = 0; (int)local_4ac < local_4b0; local_4ac = local_4ac + 1) {
          if (((((char)local_477[(longlong)(int)local_4ac + 0x4f] < '0') ||
               ('9' < (char)local_477[(longlong)(int)local_4ac + 0x4f])) &&
              (((char)local_477[(longlong)(int)local_4ac + 0x4f] < 'a' ||
               ('f' < (char)local_477[(longlong)(int)local_4ac + 0x4f])))) &&
             (((char)local_477[(longlong)(int)local_4ac + 0x4f] < 'A' ||
              ('F' < (char)local_477[(longlong)(int)local_4ac + 0x4f])))) {
            local_4a4 = 1;
            break;
          }
          local_4a4 = 0;
        }
      }
    }
    else if (local_484 == 4) {
      if (local_4b0 != 8) {
        local_4a4 = 2;
      }
      if (local_4a4 == 0) {
        for (local_4ac = 0; (int)local_4ac < local_4b0; local_4ac = local_4ac + 1) {
          if (((((char)local_477[(longlong)(int)local_4ac + 0x4f] < '0') ||
               ('9' < (char)local_477[(longlong)(int)local_4ac + 0x4f])) &&
              (((char)local_477[(longlong)(int)local_4ac + 0x4f] < 'a' ||
               ('f' < (char)local_477[(longlong)(int)local_4ac + 0x4f])))) &&
             (((char)local_477[(longlong)(int)local_4ac + 0x4f] < 'A' ||
              ('F' < (char)local_477[(longlong)(int)local_4ac + 0x4f])))) {
            local_4a4 = 1;
            break;
          }
          local_4a4 = 0;
        }
      }
    }
    else if (local_484 == 0x10) {
      iVar1 = strcmp(local_948,"U");
      if (iVar1 == 0) {
        puVar5 = FUN_01014120();
        memcpy(&local_428,puVar5,0x10);
        for (local_4ac = 0; (int)local_4ac < 0x10; local_4ac = local_4ac + 1) {
          sprintf((char *)&local_538,"%.2x",(uint)(byte)local_477[(longlong)(int)local_4ac + 0x4f]);
          sVar3 = strlen((char *)*param_6);
          *param_6 = (sVar3 & 0xffffffff) + *param_6;
          FUN_0102b4c0((ulonglong *)&local_478,&local_538);
        }
        local_4a4 = 0;
      }
      else {
        FUN_01030050((longlong)&local_428);
        iVar1 = strcmp((char *)&local_428,"AUTO");
        if (iVar1 == 0) {
          local_4a8 = '\x01';
          puVar5 = FUN_01014120();
          memcpy(&local_428,puVar5,0x10);
          for (local_4ac = 0; (int)local_4ac < 0x10; local_4ac = local_4ac + 1) {
            sprintf((char *)&local_538,"%.2x",(uint)(byte)local_477[(longlong)(int)local_4ac + 0x4f]
                   );
            sVar3 = strlen((char *)*param_6);
            *param_6 = (sVar3 & 0xffffffff) + *param_6;
            FUN_0102b4c0((ulonglong *)&local_478,&local_538);
          }
          local_4a4 = 0;
        }
        else {
          for (local_4ac = 0; (int)local_4ac < local_4b0; local_4ac = local_4ac + 1) {
            if (((((char)local_477[(longlong)(int)local_4ac + 0x4f] < '0') ||
                 ('9' < (char)local_477[(longlong)(int)local_4ac + 0x4f])) &&
                (((char)local_477[(longlong)(int)local_4ac + 0x4f] < 'a' ||
                 ('f' < (char)local_477[(longlong)(int)local_4ac + 0x4f])))) &&
               (((char)local_477[(longlong)(int)local_4ac + 0x4f] < 'A' ||
                ('F' < (char)local_477[(longlong)(int)local_4ac + 0x4f])))) {
              local_4a4 = 1;
              break;
            }
            local_4a4 = 0;
          }
          if (local_4a4 == 0) {
            for (local_548 = 0; local_548 < 0x10; local_548 = local_548 + 1) {
              local_498[local_548] = 0;
            }
            local_548 = 0;
            for (local_4ac = 0; (int)local_4ac < local_4b0; local_4ac = local_4ac + 2) {
              local_544 = local_477[(longlong)(int)local_4ac + 0x4f];
              local_543 = local_477[(longlong)(int)(local_4ac + 1) + 0x4f];
              local_542 = 0;
              uVar2 = FUN_01026fd0(&local_544);
              local_498[local_548] = (char)uVar2;
              local_548 = local_548 + 1;
            }
            memcpy(&local_428,local_498,0x10);
          }
        }
      }
    }
  }
  if (local_4a4 == 1) {
    sprintf((char *)*param_6,"Invalid ");
    sVar3 = strlen((char *)*param_6);
    *param_6 = (sVar3 & 0xffffffff) + *param_6;
    local_4c8 = 0xe2;
  }
  else {
    local_res10 = (char)param_2;
    local_4c0 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,local_res10);
    if ((param_2 == 3) && (local_480 == 0x15)) {
      local_28 = (uint)(byte)local_4c0[0x13];
      local_24 = (uint)(byte)local_4c0[0x14];
      local_480 = local_28 * local_24 + 0x15;
    }
    local_540 = local_4c0;
    if (local_4c0 == (char *)0x0) {
      sprintf((char *)*param_6,"Failed  ");
      sVar3 = strlen((char *)*param_6);
      *param_6 = (sVar3 & 0xffffffff) + *param_6;
      local_4c8 = 0xe2;
    }
    else if (((local_480 < (int)(uint)(byte)local_4c0[1]) || (param_2 == 0xb)) || (param_2 == 0xc))
    {
      if (((byte)local_428 == 0) && (local_484 == 0)) {
        local_428._0_1_ = 0x20;
      }
      local_540 = local_4c0 + (byte)local_4c0[1];
      if ((param_2 == 0xb) || (param_2 == 0xc)) {
        if ((int)(uint)(byte)local_4c0[4] < local_480) {
          local_4b8 = 0x12000e;
        }
        else {
          sVar3 = strlen((char *)&local_428);
          local_4b0 = (int)sVar3;
          for (local_4ac = 0x400; (int)local_4ac < local_4b0; local_4ac = local_4ac + 1) {
            local_477[(longlong)(int)local_4ac + 0x4f] = 0;
          }
        }
        if ((int)(uint)(byte)local_4c0[4] < local_480) {
          local_4b8 = 0x12000e;
        }
        else {
          local_4b8 = FUN_01026d30(&local_428,param_2,*(undefined2 *)(local_4c0 + 2),local_480,
                                   local_484);
        }
      }
      else {
        local_4ac = (uint)(byte)local_4c0[local_480];
        if (local_4b8 == 0) {
          local_4b8 = FUN_01026d30(&local_428,param_2,*(undefined2 *)(local_4c0 + 2),local_480,
                                   local_484);
        }
      }
      if (local_4a4 == 2) {
        sprintf((char *)*param_6,"Warning ");
      }
      else if (local_4b8 == 0) {
        sprintf((char *)*param_6," Done   ");
      }
      else {
        sprintf((char *)*param_6,"Failed  ");
        local_4c8 = 0xe2;
      }
      sVar3 = strlen((char *)*param_6);
      *param_6 = (sVar3 & 0xffffffff) + *param_6;
    }
    else {
      sprintf((char *)*param_6,"Failed   ");
      sVar3 = strlen((char *)*param_6);
      *param_6 = (sVar3 & 0xffffffff) + *param_6;
      local_4c8 = 0xe2;
    }
    if (local_4b4 == '\0') {
      iVar1 = strcmp(local_948,"U");
      if (iVar1 == 0) {
        sprintf((char *)*param_6,"\"%.2X%.2X%.2X%.2X",(uint)(byte)local_428,(uint)local_428._1_1_,
                (uint)local_428._2_1_,(uint)local_428._3_1_);
        sVar3 = strlen((char *)*param_6);
        *param_6 = (sVar3 & 0xffffffff) + *param_6;
        sprintf((char *)*param_6,"%.2X%.2X%.2X%.2X",(uint)local_428._4_1_,(uint)local_428._5_1_,
                (uint)local_428._6_1_,(uint)local_428._7_1_);
        sVar3 = strlen((char *)*param_6);
        *param_6 = (sVar3 & 0xffffffff) + *param_6;
        sprintf((char *)*param_6,"%.2X%.2X%.2X%.2X",(uint)local_420,(uint)local_41f,(uint)local_41e,
                (uint)local_41d);
        sVar3 = strlen((char *)*param_6);
        *param_6 = (sVar3 & 0xffffffff) + *param_6;
        sprintf((char *)*param_6,"%.2X%.2X%.2X%.2X\"\n",(uint)local_41c,(uint)local_41b,
                (uint)local_41a,(uint)local_419);
      }
      else if (local_4a8 == '\0') {
        if ((&uStack0000000000000000 == (undefined1 *)0x428) || (local_484 != 0)) {
          sprintf((char *)*param_6,"\"%s\" \n",(char *)param_4);
        }
        else {
          sprintf((char *)*param_6,"\"%s\" \n",(char *)&local_428);
        }
      }
      else {
        sprintf((char *)*param_6,"\"%.2X%.2X%.2X%.2X",(uint)(byte)local_428,(uint)local_428._1_1_,
                (uint)local_428._2_1_,(uint)local_428._3_1_);
        sVar3 = strlen((char *)*param_6);
        *param_6 = (sVar3 & 0xffffffff) + *param_6;
        sprintf((char *)*param_6,"%.2X%.2X%.2X%.2X",(uint)local_428._4_1_,(uint)local_428._5_1_,
                (uint)local_428._6_1_,(uint)local_428._7_1_);
        sVar3 = strlen((char *)*param_6);
        *param_6 = (sVar3 & 0xffffffff) + *param_6;
        sprintf((char *)*param_6,"%.2X%.2X%.2X%.2X",(uint)local_420,(uint)local_41f,(uint)local_41e,
                (uint)local_41d);
        sVar3 = strlen((char *)*param_6);
        *param_6 = (sVar3 & 0xffffffff) + *param_6;
        sprintf((char *)*param_6,"%.2X%.2X%.2X%.2X\"\n",(uint)local_41c,(uint)local_41b,
                (uint)local_41a,(uint)local_419);
      }
    }
    else if (param_5 == (ulonglong *)0x0) {
      if ((&uStack0000000000000000 == (undefined1 *)0x428) || (local_484 != 0)) {
        sprintf((char *)*param_6,"\"%s\"\n",(char *)param_4);
      }
      else {
        sprintf((char *)*param_6,"\"%s\"\n",(char *)&local_428);
      }
    }
    else if ((&uStack0000000000000000 == (undefined1 *)0x428) || (local_484 != 0)) {
      sprintf((char *)*param_6,"\"%s\" \"%s\" \n",(char *)param_4,(char *)param_5);
    }
    else {
      sprintf((char *)*param_6,"\"%s\" \"%s\" \n",(char *)param_4,(char *)&local_428);
    }
    sVar3 = strlen((char *)*param_6);
    *param_6 = (sVar3 & 0xffffffff) + *param_6;
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_988);
  return;
}

