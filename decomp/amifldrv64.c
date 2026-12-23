// ==== FUN_00011008 @ 00011008

ulonglong FUN_00011008(undefined4 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint local_res8 [2];
  undefined2 local_res10;
  undefined6 uStackX_12;
  
  local_res8[0] = param_1[1];
  iVar1 = param_1[2];
  uVar7 = 1;
  if (iVar1 == 0) {
    uVar5 = FUN_000113fc(*param_1,1,(int *)local_res8,(undefined8 *)&local_res10);
    uVar6 = uVar5 & 0xffffffff;
    if ((int)uVar5 != 0) {
      return uVar6;
    }
    *(undefined1 *)(param_1 + 3) = 0;
    if (local_res8[0] == 0) {
      uVar2 = *(undefined1 *)CONCAT62(uStackX_12,local_res10);
    }
    else {
      uVar2 = in(local_res10);
    }
    *(undefined1 *)(param_1 + 3) = uVar2;
  }
  else {
    if (iVar1 == 1) {
      uVar7 = 2;
      uVar5 = FUN_000113fc(*param_1,2,(int *)local_res8,(undefined8 *)&local_res10);
      uVar6 = uVar5 & 0xffffffff;
      if ((int)uVar5 != 0) {
        return uVar6;
      }
      *(undefined2 *)(param_1 + 3) = 0;
      if (local_res8[0] == 0) {
        uVar3 = *(undefined2 *)CONCAT62(uStackX_12,local_res10);
      }
      else {
        uVar3 = in(local_res10);
      }
      *(undefined2 *)(param_1 + 3) = uVar3;
      goto LAB_000110f8;
    }
    if (iVar1 == 2) {
      uVar7 = 4;
      uVar5 = FUN_000113fc(*param_1,4,(int *)local_res8,(undefined8 *)&local_res10);
      uVar6 = uVar5 & 0xffffffff;
      if ((int)uVar5 != 0) {
        return uVar6;
      }
      param_1[3] = 0;
      if (local_res8[0] == 0) {
        uVar4 = *(undefined4 *)CONCAT62(uStackX_12,local_res10);
      }
      else {
        uVar4 = in(local_res10);
      }
      param_1[3] = uVar4;
      goto LAB_000110f8;
    }
    uVar6 = (ulonglong)local_res8[0];
    uVar7 = local_res8[0];
  }
  if ((int)uVar6 != 0) {
    return uVar6;
  }
LAB_000110f8:
  if (local_res8[0] == 0) {
    MmUnmapIoSpace(CONCAT62(uStackX_12,local_res10),uVar7);
  }
  return uVar6;
}


// ==== FUN_00011120 @ 00011120

ulonglong FUN_00011120(undefined4 *param_1)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint local_res8 [2];
  undefined2 local_res10;
  undefined6 uStackX_12;
  
  local_res8[0] = param_1[1];
  iVar1 = param_1[2];
  uVar4 = 1;
  if (iVar1 == 0) {
    uVar2 = FUN_000113fc(*param_1,1,(int *)local_res8,(undefined8 *)&local_res10);
    uVar3 = uVar2 & 0xffffffff;
    if ((int)uVar2 != 0) {
      return uVar3;
    }
    if (local_res8[0] != 0) {
      out(local_res10,*(undefined1 *)(param_1 + 3));
      goto LAB_0001121d;
    }
    *(undefined1 *)CONCAT62(uStackX_12,local_res10) = *(undefined1 *)(param_1 + 3);
    LOCK();
    UNLOCK();
LAB_00011219:
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  else {
    if (iVar1 == 1) {
      uVar4 = 2;
      uVar2 = FUN_000113fc(*param_1,2,(int *)local_res8,(undefined8 *)&local_res10);
      uVar3 = uVar2 & 0xffffffff;
      if ((int)uVar2 != 0) {
        return uVar3;
      }
      if (local_res8[0] != 0) {
        out(local_res10,*(undefined2 *)(param_1 + 3));
        goto LAB_0001121d;
      }
      *(undefined2 *)CONCAT62(uStackX_12,local_res10) = *(undefined2 *)(param_1 + 3);
    }
    else {
      if (iVar1 != 2) {
        uVar3 = (ulonglong)local_res8[0];
        uVar4 = local_res8[0];
        goto LAB_00011219;
      }
      uVar4 = 4;
      uVar2 = FUN_000113fc(*param_1,4,(int *)local_res8,(undefined8 *)&local_res10);
      uVar3 = uVar2 & 0xffffffff;
      if ((int)uVar2 != 0) {
        return uVar3;
      }
      if (local_res8[0] != 0) {
        out(local_res10,param_1[3]);
        goto LAB_0001121d;
      }
      *(undefined4 *)CONCAT62(uStackX_12,local_res10) = param_1[3];
    }
    LOCK();
    UNLOCK();
  }
LAB_0001121d:
  if (local_res8[0] == 0) {
    MmUnmapIoSpace(CONCAT62(uStackX_12,local_res10),uVar4);
  }
  return uVar3;
}


// ==== FUN_0001124c @ 0001124c

ulonglong FUN_0001124c(undefined4 *param_1)

{
  undefined4 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint local_res8 [2];
  undefined1 *local_res10;
  
  local_res8[0] = param_1[1];
  if (param_1[2] == 0) {
    uVar4 = 1;
    uVar3 = FUN_000113fc(*param_1,1,(int *)local_res8,&local_res10);
    uVar2 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) {
      return uVar2;
    }
    if (local_res8[0] != 0) {
      uVar1 = FUN_00012530((ulonglong)(uint)param_1[4],(short)local_res10,
                           (uint)*(byte *)(param_1 + 3));
      *(short *)(param_1 + 5) = (short)uVar1;
      goto LAB_0001133c;
    }
    *local_res10 = *(undefined1 *)(param_1 + 3);
    LOCK();
    UNLOCK();
  }
  else if (param_1[2] == 3) {
    uVar2 = FUN_000113fc(*param_1,1,(int *)local_res8,&local_res10);
    uVar2 = uVar2 & 0xffffffff;
    if (local_res8[0] == 0) {
      return 1;
    }
    FUN_00012640((ulonglong)(uint)param_1[4],(short)local_res10,(char)*(undefined2 *)(param_1 + 3));
    *(undefined2 *)(param_1 + 5) = 0;
    uVar4 = 1;
  }
  else {
    uVar2 = (ulonglong)local_res8[0];
    uVar4 = local_res8[0];
  }
  if ((int)uVar2 != 0) {
    return uVar2;
  }
LAB_0001133c:
  if (local_res8[0] == 0) {
    MmUnmapIoSpace(local_res10,uVar4);
  }
  return uVar2;
}


// ==== FUN_0001136c @ 0001136c

ulonglong FUN_0001136c(undefined4 *param_1)

{
  undefined2 uVar1;
  ulonglong uVar2;
  ulonglong in_CR8;
  undefined1 local_res10 [8];
  int local_res18 [2];
  undefined1 *local_res20;
  
  local_res20 = local_res10;
  local_res18[0] = 1;
  uVar2 = FUN_000113fc(*param_1,1,local_res18,&local_res20);
  if ((int)uVar2 == 0) {
    uVar1 = FUN_0001257f((int)local_res20,*(undefined1 *)(param_1 + 1),
                         (undefined4 *)((longlong)param_1 + 10));
    if (local_res18[0] == 0) {
      MmUnmapIoSpace(local_res20,1,in_CR8 & 0xff);
    }
    *(undefined2 *)(param_1 + 2) = uVar1;
  }
  return uVar2 & 0xffffffff;
}


// ==== FUN_000113fc @ 000113fc

undefined8 FUN_000113fc(undefined4 param_1,undefined4 param_2,int *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  
  cVar1 = HalTranslateBusAddress(1,0,param_1,param_3,&local_10);
  if (cVar1 == '\0') {
    uVar2 = 0xc000002e;
  }
  else {
    if (*param_3 == 0) {
      uVar2 = MmMapIoSpace(CONCAT44(uStack_c,local_10),param_2,0);
      *param_4 = uVar2;
    }
    else {
      *(undefined4 *)param_4 = local_10;
    }
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_0001147c @ 0001147c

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


// ==== FUN_00011674 @ 00011674

undefined8 FUN_00011674(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_000141bc < 2) && (lVar3 = MmAllocateContiguousMemory(*param_1,0x1fffffff), lVar3 != 0)) {
    uVar1 = MmGetPhysicalAddress(lVar3);
    uVar5 = 0;
    lVar4 = IoAllocateMdl(lVar3,*param_1,0,0,0);
    if (lVar4 != 0) {
      MmBuildMdlForNonPagedPool(lVar4);
      uVar2 = MmMapLockedPagesSpecifyCache(lVar4,1,1,0,uVar5 & 0xffffffff00000000,0x10);
      if (uVar2 != 0) {
        param_1[2] = uVar1;
        param_1[1] = uVar2;
        param_1[4] = (uint)lVar4;
        param_1[3] = (uint)lVar3;
        *param_2 = uVar1;
        param_2[1] = uVar2;
        param_2[3] = (uint)lVar4;
        param_2[2] = (uint)lVar3;
        FUN_00012488((ulonglong)uVar1,(longlong)(int)uVar2);
        return 0;
      }
      IoFreeMdl(lVar4);
    }
    MmFreeContiguousMemory(lVar3);
  }
  return 0xc0000001;
}


// ==== FUN_00011770 @ 00011770

undefined8 FUN_00011770(undefined4 *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_000141bc < 2) && (lVar2 = MmAllocateContiguousMemory(*param_1,0x1fffffff), lVar2 != 0)) {
    uVar1 = MmGetPhysicalAddress(lVar2);
    uVar5 = 0;
    lVar3 = IoAllocateMdl(lVar2,*param_1,0,0,0);
    if (lVar3 != 0) {
      MmBuildMdlForNonPagedPool(lVar3);
      lVar4 = MmMapLockedPagesSpecifyCache(lVar3,1,1,0,uVar5 & 0xffffffff00000000,0x10);
      if (lVar4 != 0) {
        param_1[3] = uVar1;
        *(longlong *)(param_1 + 1) = lVar4;
        *(longlong *)(param_1 + 6) = lVar3;
        *(longlong *)(param_1 + 4) = lVar2;
        *(uint *)(param_2 + 0x10) = uVar1;
        *(longlong *)(param_2 + 0x14) = lVar4;
        *(longlong *)(param_2 + 0x24) = lVar3;
        *(longlong *)(param_2 + 0x1c) = lVar2;
        FUN_00012488((ulonglong)uVar1,lVar4);
        return 0;
      }
      IoFreeMdl(lVar3);
    }
    MmFreeContiguousMemory(lVar2);
  }
  return 0xc0000001;
}


// ==== FUN_00011870 @ 00011870

ulonglong FUN_00011870(int param_1)

{
  int *piVar1;
  uint uVar2;
  int local_28 [10];
  
  piVar1 = local_28;
  local_28[0] = 0xb2;
  local_28[1] = 0xca0;
  local_28[2] = 0xca4;
  local_28[3] = 0xca8;
  local_28[4] = 0xcac;
  local_28[5] = 0xca2;
  local_28[6] = 0xca3;
  uVar2 = 0;
  do {
    if (param_1 == *piVar1) {
      return CONCAT71((int7)((ulonglong)piVar1 >> 8),1);
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 < 7);
  return (ulonglong)piVar1 & 0xffffffffffffff00;
}


// ==== FUN_000118d0 @ 000118d0

int FUN_000118d0(longlong param_1)

{
  int iVar1;
  longlong local_res18 [2];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  RtlInitUnicodeString(local_28,L"\\Device\\genericdrv");
  iVar1 = IoCreateDevice(param_1,0x2c,local_28,64000,0,0,local_res18);
  if (-1 < iVar1) {
    RtlInitUnicodeString(local_18,L"\\??\\genericdrv");
    iVar1 = IoCreateSymbolicLink(local_18);
    if (iVar1 < 0) {
      IoDeleteDevice();
    }
    else {
      *(code **)(param_1 + 0xe0) = FUN_000119b4;
      *(code **)(param_1 + 0x90) = FUN_000119b4;
      *(code **)(param_1 + 0x88) = FUN_000119b4;
      *(code **)(param_1 + 0x80) = FUN_000119b4;
      *(code **)(param_1 + 0x70) = FUN_000119b4;
      *(code **)(param_1 + 0x68) = FUN_00011a34;
      FUN_00012a30(*(ulonglong **)(local_res18[0] + 0x40),0,0x2c);
    }
  }
  return iVar1;
}


// ==== FUN_000119b4 @ 000119b4

int FUN_000119b4(longlong param_1,longlong param_2)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  uint local_res8 [2];
  
  puVar1 = *(uint **)(param_1 + 0x40);
  pcVar2 = *(char **)(param_2 + 0xb8);
  iVar3 = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (*pcVar2 == '\x0e') {
    local_res8[0] = 0;
    iVar3 = FUN_00011a70(*(uint *)(pcVar2 + 0x18),*(uint **)(param_2 + 0x18),
                         *(uint *)(pcVar2 + 0x10),(undefined2 *)*(uint **)(param_2 + 0x18),
                         *(uint *)(pcVar2 + 8),local_res8,puVar1);
    *(ulonglong *)(param_2 + 0x38) = (ulonglong)local_res8[0];
  }
  *(int *)(param_2 + 0x30) = iVar3;
  IofCompleteRequest(param_2,0);
  return iVar3;
}


// ==== FUN_00011a34 @ 00011a34

void FUN_00011a34(longlong param_1)

{
  undefined1 local_18 [16];
  
  RtlInitUnicodeString(local_18,L"\\??\\genericdrv");
  IoDeleteSymbolicLink(local_18);
  IoDeleteDevice(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== FUN_00011a70 @ 00011a70

int FUN_00011a70(uint param_1,uint *param_2,uint param_3,undefined2 *param_4,uint param_5,
                undefined4 *param_6,uint *param_7)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  size_t _Size;
  undefined1 local_28 [4];
  int local_24;
  undefined1 *local_20;
  
  iVar2 = 0;
  if ((((DAT_00014114 != '\0') && (param_1 != 0xfa002f08)) && (param_1 != 0xfa002f34)) &&
     (param_1 != 0xfa002f38)) {
    return -0x3fffffff;
  }
  if (0xfa002f14 < param_1) {
    if ((param_1 == 0xfa002f18) || (param_1 == 0xfa002f1c)) {
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_3 < 0x26) {
        return -0x3ffffdfa;
      }
      uVar4 = FUN_00011870(*param_2);
      if ((char)uVar4 == '\0') {
        return -0x3fffffff;
      }
      uVar4 = FUN_0001136c(param_2);
      iVar2 = (int)uVar4;
      goto LAB_000120ef;
    }
    if (param_1 == 0xfa002f20) {
      if (param_4 == (undefined2 *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if ((param_5 != param_3) && (param_5 < 8)) {
        return -0x3ffffdfa;
      }
      if (DAT_00014198 == 0) {
        uVar5 = FUN_00011770(param_2,(longlong)param_7);
        if ((int)uVar5 != 0) {
          return (int)uVar5;
        }
      }
      else {
        if (0x11000 < *param_2) {
          return -0x3ffffff3;
        }
        *(undefined8 *)(param_2 + 3) = DAT_000141a8;
        *(undefined8 *)(param_2 + 1) = DAT_000141b0;
      }
      _Size = 0x20;
    }
    else {
      if (param_1 == 0xfa002f24) {
        if (param_2 == (uint *)0x0) {
          return -0x3ffffdfa;
        }
        if (DAT_00014198 != 0) {
LAB_00011d93:
          FUN_000122fc();
          goto LAB_00011de0;
        }
        lVar7 = *(longlong *)(param_7 + 5);
        lVar8 = *(longlong *)(param_7 + 9);
        lVar9 = *(longlong *)(param_7 + 7);
LAB_00011dae:
        if (((lVar7 != 0) || (lVar8 != 0)) || (lVar9 != 0)) {
          MmUnmapLockedPages(lVar7,lVar8);
          IoFreeMdl(lVar8);
          MmFreeContiguousMemory(lVar9);
          FUN_000124c4((longlong)param_2);
        }
LAB_00011de0:
        *param_6 = 0;
        return iVar2;
      }
      if (param_1 == 0xfa002f28) {
        if (param_2 == (uint *)0x0) {
          return -0x3ffffdfa;
        }
        uVar4 = 0;
        if (DAT_000141bc == 0) {
          return -0x3fffffff;
        }
        puVar6 = &DAT_00014168;
        while (*puVar6 != (ulonglong)param_2[3]) {
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
          puVar6 = puVar6 + 2;
          if (DAT_000141bc <= uVar3) {
            return -0x3fffffff;
          }
        }
        _Size = 0x18;
        *(undefined8 *)(param_2 + 4) = (&DAT_00014170)[uVar4 * 2];
      }
      else {
        if (param_1 != 0xfa002f2c) {
          if (param_1 != 0xfa002f34) {
            if (param_1 != 0xfa002f38) {
              return -0x3ffffff3;
            }
            if (DAT_00014198 == 0) {
              return 0;
            }
            FUN_000122fc();
            return 0;
          }
          if (param_2 == (uint *)0x0) {
            return -0x3ffffdfa;
          }
          if (param_3 < 0x3e) {
            return -0x3ffffdfa;
          }
          uVar5 = FUN_000123a8((ulonglong)(ushort)*param_2,0xfa002f38);
          if ((int)uVar5 < 0) {
            return (int)uVar5;
          }
          uVar5 = FUN_0001220c((longlong)param_2);
          *param_6 = 0x3e;
          return (int)uVar5;
        }
        if (param_2 == (uint *)0x0) {
          return -0x3ffffdfa;
        }
        lVar7 = *(longlong *)(param_2 + 4);
        uVar5 = *(undefined8 *)param_2;
        iVar2 = ZwUnmapViewOfSection(0xffffffffffffffff,lVar7);
        ZwClose(uVar5);
        FUN_000124c4(lVar7);
        if (iVar2 != 0) {
          return iVar2;
        }
        _Size = 0x18;
      }
    }
LAB_00011c8e:
    *param_6 = (int)_Size;
LAB_00011c96:
    memcpy(param_4,param_2,_Size);
    return 0;
  }
  if (param_1 == 0xfa002f14) {
    if (param_2 == (uint *)0x0) {
      return -0x3ffffdfa;
    }
    if (param_3 < 0x26) {
      return -0x3ffffdfa;
    }
    uVar3 = *param_2;
    uVar4 = FUN_00011870(uVar3);
    if ((char)uVar4 == '\0') {
      return -0x3fffffff;
    }
    local_20 = local_28;
    local_24 = 1;
    uVar5 = FUN_000113fc(uVar3,1,&local_24,&local_20);
    iVar2 = (int)uVar5;
    if (iVar2 != 0) goto LAB_000120ef;
    uVar1 = FUN_000125bb((int)local_20,(short)param_2[1],(undefined4 *)((longlong)param_2 + 10));
  }
  else {
    if (param_1 == 0xfa002ee0) {
      if (param_4 == (undefined2 *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if ((param_5 != param_3) && (param_5 < 8)) {
        return -0x3ffffdfa;
      }
      if (DAT_00014198 == 0) {
        uVar5 = FUN_00011674(param_2,param_7);
        iVar2 = (int)uVar5;
LAB_00011c82:
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      else {
        if (0x11000 < *param_2) {
          return -0x3ffffff3;
        }
        *(undefined8 *)(param_2 + 2) = DAT_000141a8;
        *(undefined8 *)(param_2 + 1) = DAT_000141b0;
      }
LAB_00011c88:
      _Size = 0x14;
      goto LAB_00011c8e;
    }
    if (param_1 == 0xfa002ee4) {
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if (DAT_00014198 != 0) goto LAB_00011d93;
      lVar7 = (longlong)(int)param_7[1];
      lVar8 = (longlong)(int)param_7[3];
      lVar9 = (longlong)(int)param_7[2];
      goto LAB_00011dae;
    }
    if (param_1 == 0xfa002ee8) {
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      uVar4 = 0;
      if (DAT_000141bc != 0) {
        puVar6 = &DAT_00014168;
        do {
          if (*puVar6 == (ulonglong)param_2[3]) {
            param_2[4] = (uint)(&DAT_00014170)[uVar4 * 2];
            goto LAB_00011c88;
          }
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
          puVar6 = puVar6 + 2;
        } while (uVar3 < DAT_000141bc);
      }
      return -0x3fffffff;
    }
    if (param_1 == 0xfa002eec) {
      if (param_4 == (undefined2 *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if ((param_5 != param_3) && (param_5 < 0x10)) {
        return -0x3ffffdfa;
      }
      uVar4 = FUN_00011870(*param_2);
      if ((char)uVar4 == '\0') {
        return -0x3fffffff;
      }
      uVar4 = FUN_00011008(param_2);
      if ((int)uVar4 != 0) {
        return (int)uVar4;
      }
      _Size = 0x10;
      *param_6 = 0x10;
      goto LAB_00011c96;
    }
    if (param_1 == 0xfa002ef0) {
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_3 < 0x10) {
        return -0x3ffffdfa;
      }
      uVar4 = FUN_00011870(*param_2);
      if ((char)uVar4 == '\0') {
        return -0x3fffffff;
      }
      uVar4 = FUN_00011120(param_2);
      iVar2 = (int)uVar4;
      goto LAB_00011de0;
    }
    if (param_1 == 0xfa002ef8) {
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      uVar3 = param_2[4];
      uVar5 = *(undefined8 *)param_2;
      iVar2 = ZwUnmapViewOfSection(0xffffffffffffffff,(longlong)(int)uVar3);
      ZwClose(uVar5);
      FUN_000124c4((longlong)(int)uVar3);
      goto LAB_00011c82;
    }
    if (param_1 == 0xfa002efc) {
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_3 < 0x16) {
        return -0x3ffffdfa;
      }
      uVar4 = FUN_00011870(*param_2);
      if ((char)uVar4 == '\0') {
        return -0x3fffffff;
      }
      uVar4 = FUN_0001124c(param_2);
      *param_6 = 0x16;
      return (int)uVar4;
    }
    if (param_1 == 0xfa002f08) {
      if ((param_4 == (undefined2 *)0x0) && (param_5 < 4)) {
        return -0x3ffffdfa;
      }
      param_4[1] = 0;
      *param_4 = 5;
      *param_6 = 4;
      return 0;
    }
    if (param_1 != 0xfa002f10) {
      return -0x3ffffff3;
    }
    if (param_2 == (uint *)0x0) {
      return -0x3ffffdfa;
    }
    if (param_3 < 0x26) {
      return -0x3ffffdfa;
    }
    uVar3 = *param_2;
    uVar4 = FUN_00011870(uVar3);
    if ((char)uVar4 == '\0') {
      return -0x3fffffff;
    }
    local_20 = local_28;
    local_24 = 1;
    uVar5 = FUN_000113fc(uVar3,1,&local_24,&local_20);
    iVar2 = (int)uVar5;
    if (iVar2 != 0) goto LAB_000120ef;
    uVar1 = FUN_000125f9((int)local_20,param_2[1],(undefined4 *)((longlong)param_2 + 10));
  }
  if (local_24 == 0) {
    MmUnmapIoSpace(local_20,1);
  }
  *(undefined2 *)(param_2 + 2) = uVar1;
LAB_000120ef:
  *param_6 = 0x26;
  return iVar2;
}


// ==== FUN_00012124 @ 00012124

undefined8 FUN_00012124(undefined4 param_1,undefined4 param_2,ulonglong param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  uVar3 = param_3 & 0xffffffff;
  FUN_00012a30((ulonglong *)&DAT_00014120,0,0x30);
  *(undefined4 *)(&DAT_00014128 + uVar3 * 0x18) = param_2;
  *(undefined4 *)(&DAT_0001412c + uVar3 * 0x18) = param_1;
  iVar1 = FUN_0001147c((undefined8 *)(&DAT_00014120 + uVar3 * 0x18));
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(&DAT_00014130 + uVar3 * 0x18);
  }
  return uVar2;
}


// ==== FUN_00012194 @ 00012194

ulonglong FUN_00012194(undefined8 param_1,undefined8 param_2,void *param_3)

{
  ulonglong uVar1;
  undefined8 local_38;
  undefined1 local_2e [38];
  
  FUN_00012a30(&local_38,0,0x26);
  local_38._0_4_ = (uint)DAT_000141b8;
  local_38._4_1_ = 0xd9;
  memcpy(local_2e,param_3,0x1c);
  uVar1 = FUN_0001136c((undefined4 *)&local_38);
  if (-1 < (int)uVar1) {
    memcpy(param_3,local_2e,0x1c);
  }
  return uVar1 & 0xffffffff;
}


// ==== FUN_0001220c @ 0001220c

undefined8 FUN_0001220c(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((*(uint *)(param_1 + 2) < 0x11001) && (DAT_00014198 != 0)) {
    if ((DAT_000141a0 == (void *)0x0) &&
       (DAT_000141a0 = (void *)FUN_00012124((int)DAT_00014198,0x18,0), DAT_000141a0 != (void *)0x0))
    {
      memcpy(&DAT_00014150,DAT_000141a0,0x18);
      DAT_000141a8 = *(undefined8 *)((longlong)DAT_000141a0 + 8);
      DAT_000141b0 = FUN_00012124((int)DAT_000141a8,0x11000,1);
      if (DAT_000141b0 == 0) {
        return 0xc0000001;
      }
    }
    memcpy((void *)(param_1 + 0x26),DAT_000141a0,0x18);
    uVar2 = DAT_000141a8;
    *(longlong *)(param_1 + 0xe) = DAT_000141b0;
    lVar1 = DAT_00014198;
    *(undefined8 *)(param_1 + 6) = uVar2;
    *(longlong *)(param_1 + 0x16) = lVar1;
    *(void **)(param_1 + 0x1e) = DAT_000141a0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xc000000d;
  }
  return uVar2;
}


// ==== FUN_000122fc @ 000122fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000122fc(void)

{
  undefined *puVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  if ((DAT_000141a0 != (void *)0x0) && (DAT_000141b8 != 0)) {
    puVar1 = &DAT_00014150;
    memcpy(DAT_000141a0,&DAT_00014150,0x18);
    local_28 = 0;
    local_20 = 0;
    local_10 = 0;
    local_18 = 0xc000000200000000;
    FUN_00012194((ulonglong)DAT_000141b8,CONCAT71((int7)((ulonglong)puVar1 >> 8),0xd9),&local_28);
    _DAT_00014150 = 0;
    _DAT_00014158 = 0;
    _DAT_00014160 = 0;
    DAT_00014198 = 0;
    DAT_000141a0 = (void *)0x0;
    DAT_000141a8 = 0;
    DAT_000141b0 = 0;
    DAT_00014114 = 1;
  }
  return;
}


// ==== FUN_000123a8 @ 000123a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_000123a8(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined7 uVar2;
  int iVar3;
  ulonglong local_28 [2];
  undefined4 local_18;
  int iStack_14;
  undefined4 local_10;
  
  uVar2 = (undefined7)((ulonglong)param_2 >> 8);
  if ((DAT_00014114 == '\0') && (DAT_00014198 != 0)) {
LAB_00012479:
    uVar1 = 0;
  }
  else {
    if ((ushort)param_1 != 0) {
      _local_18 = 0xc000000100000000;
      local_28[0] = 0x1100000000000;
      _DAT_00014150 = 0;
      _DAT_00014158 = 0;
      _DAT_00014160 = 0;
      local_28[1] = 0;
      local_10 = 0;
      DAT_000141b8 = (ushort)param_1;
      FUN_00012194(param_1,CONCAT71(uVar2,0xd9),local_28);
      iVar3 = 0;
      if (iStack_14 != 0) {
        iStack_14 = -0x3fffffff;
        local_28[0] = 0x1100000000001;
        FUN_00012194((ulonglong)DAT_000141b8,CONCAT71(uVar2,0xd9),local_28);
        iVar3 = iStack_14;
      }
      DAT_00014114 = '\0';
      if (iVar3 == 0) {
        DAT_00014198 = local_28[0] >> 0x20;
        goto LAB_00012479;
      }
    }
    uVar1 = 0xc0000001;
  }
  return uVar1;
}


// ==== FUN_00012488 @ 00012488

undefined8 FUN_00012488(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_000141bc;
  if (DAT_000141bc < 2) {
    DAT_000141bc = DAT_000141bc + 1;
    (&DAT_00014168)[uVar1 * 2] = param_1;
    (&DAT_00014170)[uVar1 * 2] = param_2;
    return 0;
  }
  return 0xc0000001;
}


// ==== FUN_000124c4 @ 000124c4

void FUN_000124c4(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_000141bc != 0) {
    plVar1 = &DAT_00014170;
    do {
      if ((plVar1[-1] == param_1) || (*plVar1 == param_1)) {
        if (DAT_000141bc == 1) {
          plVar1[-1] = 0;
          *plVar1 = 0;
        }
        else {
          plVar1[-1] = (&DAT_00014168)[(ulonglong)(DAT_000141bc - 1) * 2];
          *plVar1 = (&DAT_00014170)[(ulonglong)(DAT_000141bc - 1) * 2];
        }
        DAT_000141bc = DAT_000141bc - 1;
      }
      uVar2 = uVar2 + 1;
      plVar1 = plVar1 + 2;
    } while (uVar2 < DAT_000141bc);
  }
  return;
}


// ==== FUN_00012530 @ 00012530

undefined4 FUN_00012530(undefined8 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_3;
  out(param_2,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  return param_3;
}


// ==== FUN_0001257f @ 0001257f

void FUN_0001257f(undefined4 param_1,undefined1 param_2,undefined4 *param_3)

{
  out((short)param_1,param_2);
  out(0x80,param_2);
  out(0x80,param_2);
  out(0x80,param_2);
  out(0x80,param_2);
  out(0x80,param_2);
  param_3[6] = CONCAT31((int3)((uint)param_3[6] >> 8),param_2);
  param_3[5] = param_3[5];
  param_3[4] = param_1;
  param_3[3] = param_3[3];
  param_3[1] = param_3[1];
  *param_3 = *param_3;
  return;
}


// ==== FUN_000125bb @ 000125bb

void FUN_000125bb(undefined4 param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  
  out((short)param_1,param_2);
  uVar1 = (undefined1)param_2;
  out(0x80,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  param_3[6] = CONCAT22((short)((uint)param_3[6] >> 0x10),param_2);
  param_3[5] = param_3[5];
  param_3[4] = param_1;
  param_3[3] = param_3[3];
  param_3[1] = param_3[1];
  *param_3 = *param_3;
  return;
}


// ==== FUN_000125f9 @ 000125f9

void FUN_000125f9(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  out((short)param_1,param_2);
  out(0x80,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  out(0x80,uVar1);
  param_3[6] = param_2;
  param_3[5] = param_3[5];
  param_3[4] = param_1;
  param_3[3] = param_3[3];
  param_3[1] = param_3[1];
  *param_3 = *param_3;
  return;
}


// ==== FUN_00012640 @ 00012640

undefined1 FUN_00012640(undefined8 param_1,undefined2 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  out(param_2,param_3);
  in(param_2);
  in(param_2);
  in(param_2);
  uVar1 = in(param_2);
  return uVar1;
}


// ==== FUN_000126a8 @ 000126a8

void FUN_000126a8(undefined8 param_1)

{
                    /* WARNING: Subroutine does not return */
  KeBugCheckEx(0xf7,param_1,DAT_00014100,DAT_00014108,0);
}


// ==== memcpy @ 000126e0

/* Library Function - Single Match
    memcpy
   
   Library: Visual Studio 2019 Release */

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = (longlong)_Src - (longlong)_Dst;
  if (_Src < _Dst) {
    puVar4 = (undefined8 *)((longlong)_Dst + _Size);
    puVar3 = puVar4;
    if (_Size < 8) goto LAB_000128f4;
    if (((ulonglong)puVar4 & 7) != 0) {
      if (((ulonglong)puVar4 & 1) != 0) {
        puVar4 = (undefined8 *)((longlong)puVar4 + -1);
        _Size = _Size - 1;
        *(undefined1 *)puVar4 = *(undefined1 *)(uVar5 + (longlong)puVar4);
      }
      if (((ulonglong)puVar4 & 2) != 0) {
        puVar4 = (undefined8 *)((longlong)puVar4 + -2);
        _Size = _Size - 2;
        *(undefined2 *)puVar4 = *(undefined2 *)(uVar5 + (longlong)puVar4);
      }
      if (((ulonglong)puVar4 & 4) != 0) {
        puVar4 = (undefined8 *)((longlong)puVar4 + -4);
        _Size = _Size - 4;
        *(undefined4 *)puVar4 = *(undefined4 *)(uVar5 + (longlong)puVar4);
      }
    }
    while (uVar6 = _Size >> 5, puVar3 = puVar4, uVar6 != 0) {
      if ((uVar6 < 0x2000) || (0xfffffffffffff000 < uVar5)) goto LAB_00012930;
      do {
        iVar2 = 0x20;
        do {
          puVar3 = puVar4;
          iVar2 = iVar2 + -1;
          puVar4 = puVar3 + -0x10;
        } while (iVar2 != 0);
        iVar2 = 0x40;
        puVar3 = puVar3 + 0x1f0;
        do {
          uVar1 = *(undefined8 *)((uVar5 - 0x10) + (longlong)puVar3);
          puVar3[-1] = *(undefined8 *)((uVar5 - 8) + (longlong)puVar3);
          puVar3[-2] = uVar1;
          uVar1 = *(undefined8 *)((uVar5 - 0x20) + (longlong)puVar3);
          puVar3[-3] = *(undefined8 *)((uVar5 - 0x18) + (longlong)puVar3);
          puVar3[-4] = uVar1;
          uVar1 = *(undefined8 *)((uVar5 - 0x30) + (longlong)puVar3);
          puVar4 = puVar3 + -8;
          puVar3[-5] = *(undefined8 *)((uVar5 - 0x28) + (longlong)puVar3);
          puVar3[-6] = uVar1;
          uVar1 = *(undefined8 *)(uVar5 + (longlong)puVar4);
          iVar2 = iVar2 + -1;
          puVar3[-7] = *(undefined8 *)(uVar5 + 8 + (longlong)puVar4);
          *puVar4 = uVar1;
          puVar3 = puVar4;
        } while (iVar2 != 0);
        _Size = _Size - 0x1000;
      } while (0xfff < _Size);
      LOCK();
      UNLOCK();
    }
    goto LAB_000128d7;
  }
  puVar4 = _Dst;
  if (_Size < 8) goto LAB_00012754;
  puVar3 = _Dst;
  if (((ulonglong)_Dst & 7) != 0) {
    if (((ulonglong)_Dst & 1) != 0) {
      _Size = _Size - 1;
      *(undefined1 *)_Dst = *(undefined1 *)(uVar5 + (longlong)_Dst);
      puVar3 = (undefined8 *)((longlong)_Dst + 1);
    }
    if (((ulonglong)puVar3 & 2) != 0) {
      _Size = _Size - 2;
      *(undefined2 *)puVar3 = *(undefined2 *)(uVar5 + (longlong)puVar3);
      puVar3 = (undefined8 *)((longlong)puVar3 + 2);
    }
    if (((ulonglong)puVar3 & 4) != 0) {
      _Size = _Size - 4;
      *(undefined4 *)puVar3 = *(undefined4 *)(uVar5 + (longlong)puVar3);
      puVar3 = (undefined8 *)((longlong)puVar3 + 4);
    }
  }
  while (uVar6 = _Size >> 5, puVar4 = puVar3, uVar6 != 0) {
    if ((uVar6 < 0x2000) || (uVar5 < 0x1000)) goto LAB_00012790;
    do {
      iVar2 = 0x20;
      do {
        puVar4 = puVar3;
        iVar2 = iVar2 + -1;
        puVar3 = puVar4 + 0x10;
      } while (iVar2 != 0);
      iVar2 = 0x40;
      puVar4 = puVar4 + -0x1f0;
      do {
        uVar1 = *(undefined8 *)(uVar5 + 8 + (longlong)puVar4);
        *puVar4 = *(undefined8 *)(uVar5 + (longlong)puVar4);
        puVar4[1] = uVar1;
        uVar1 = *(undefined8 *)(uVar5 + 0x18 + (longlong)puVar4);
        puVar4[2] = *(undefined8 *)(uVar5 + 0x10 + (longlong)puVar4);
        puVar4[3] = uVar1;
        uVar1 = *(undefined8 *)(uVar5 + 0x28 + (longlong)puVar4);
        puVar3 = puVar4 + 8;
        puVar4[4] = *(undefined8 *)(uVar5 + 0x20 + (longlong)puVar4);
        puVar4[5] = uVar1;
        uVar1 = *(undefined8 *)((uVar5 - 8) + (longlong)puVar3);
        iVar2 = iVar2 + -1;
        puVar4[6] = *(undefined8 *)((uVar5 - 0x10) + (longlong)puVar3);
        puVar4[7] = uVar1;
        puVar4 = puVar3;
      } while (iVar2 != 0);
      _Size = _Size - 0x1000;
    } while (0xfff < _Size);
    LOCK();
    UNLOCK();
  }
  goto LAB_00012737;
LAB_00012930:
  do {
    uVar1 = *(undefined8 *)((uVar5 - 0x10) + (longlong)puVar4);
    puVar3 = puVar4 + -4;
    puVar4[-1] = *(undefined8 *)((uVar5 - 8) + (longlong)puVar4);
    puVar4[-2] = uVar1;
    uVar1 = *(undefined8 *)(uVar5 + (longlong)puVar3);
    uVar6 = uVar6 - 1;
    puVar4[-3] = *(undefined8 *)(uVar5 + 8 + (longlong)puVar3);
    *puVar3 = uVar1;
    puVar4 = puVar3;
  } while (uVar6 != 0);
  _Size = _Size & 0x1f;
LAB_000128d7:
  uVar6 = _Size >> 3;
  if (uVar6 != 0) {
    do {
      puVar3 = puVar3 + -1;
      uVar6 = uVar6 - 1;
      *puVar3 = *(undefined8 *)(uVar5 + (longlong)puVar3);
    } while (uVar6 != 0);
    _Size = _Size & 7;
  }
LAB_000128f4:
  if (_Size == 0) {
    return _Dst;
  }
  do {
    puVar3 = (undefined8 *)((longlong)puVar3 + -1);
    _Size = _Size - 1;
    *(undefined1 *)puVar3 = *(undefined1 *)(uVar5 + (longlong)puVar3);
  } while (_Size != 0);
  return _Dst;
LAB_00012790:
  do {
    uVar1 = *(undefined8 *)(uVar5 + 8 + (longlong)puVar3);
    puVar4 = puVar3 + 4;
    *puVar3 = *(undefined8 *)(uVar5 + (longlong)puVar3);
    puVar3[1] = uVar1;
    uVar1 = *(undefined8 *)((uVar5 - 8) + (longlong)puVar4);
    uVar6 = uVar6 - 1;
    puVar3[2] = *(undefined8 *)((uVar5 - 0x10) + (longlong)puVar4);
    puVar3[3] = uVar1;
    puVar3 = puVar4;
  } while (uVar6 != 0);
  _Size = _Size & 0x1f;
LAB_00012737:
  uVar6 = _Size >> 3;
  if (uVar6 != 0) {
    do {
      *puVar4 = *(undefined8 *)(uVar5 + (longlong)puVar4);
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    _Size = _Size & 7;
  }
LAB_00012754:
  if (_Size == 0) {
    return _Dst;
  }
  do {
    *(undefined1 *)puVar4 = *(undefined1 *)(uVar5 + (longlong)puVar4);
    puVar4 = (undefined8 *)((longlong)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}


// ==== FUN_00012a30 @ 00012a30

void FUN_00012a30(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

{
  uint uVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = param_3;
  if (7 < param_3) {
    param_2 = (param_2 & 0xff) * 0x101010101010101;
    if (0x3f < param_3) {
      uVar1 = -(int)param_1 & 7;
      if (uVar1 != 0) {
        uVar3 = param_3 - uVar1;
        *param_1 = param_2;
      }
      param_1 = (ulonglong *)((ulonglong)uVar1 + (longlong)param_1);
      param_3 = uVar3 & 0x3f;
      uVar3 = uVar3 >> 6;
      if (uVar3 != 0) {
        puVar2 = param_1;
        if (uVar3 < 0x1c00) {
          do {
            *puVar2 = param_2;
            puVar2[1] = param_2;
            puVar2[2] = param_2;
            param_1 = puVar2 + 8;
            puVar2[3] = param_2;
            puVar2[4] = param_2;
            uVar3 = uVar3 - 1;
            puVar2[5] = param_2;
            puVar2[6] = param_2;
            puVar2[7] = param_2;
            puVar2 = param_1;
          } while (uVar3 != 0);
        }
        else {
          do {
            *puVar2 = param_2;
            puVar2[1] = param_2;
            puVar2[2] = param_2;
            param_1 = puVar2 + 8;
            puVar2[3] = param_2;
            puVar2[4] = param_2;
            uVar3 = uVar3 - 1;
            puVar2[5] = param_2;
            puVar2[6] = param_2;
            puVar2[7] = param_2;
            puVar2 = param_1;
          } while (uVar3 != 0);
          LOCK();
          UNLOCK();
        }
      }
    }
    uVar3 = param_3 & 7;
    for (uVar4 = param_3 >> 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_1 = param_2;
      param_1 = param_1 + 1;
    }
  }
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)param_1 = (char)param_2;
    param_1 = (ulonglong *)((longlong)param_1 + 1);
  }
  return;
}


// ==== FUN_00016008 @ 00016008

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00016008(void)

{
  if (((DAT_00014100 == 0) || (DAT_00014100 == 0x2b992ddfa232)) &&
     (DAT_00014100 = (_DAT_fffff78000000320 ^ 0x14100) & 0xffffffffffff, DAT_00014100 == 0)) {
    DAT_00014100 = 0x2b992ddfa232;
  }
  DAT_00014108 = ~DAT_00014100;
  return;
}


// ==== entry @ 00016064

void entry(longlong param_1)

{
  FUN_00016008();
  FUN_000118d0(param_1);
  return;
}


