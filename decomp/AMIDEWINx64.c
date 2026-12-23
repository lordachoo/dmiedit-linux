// ==== FUN_01001000 @ 01001000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01001000(void)

{
  bool bVar1;
  BOOL BVar2;
  longlong lVar3;
  undefined7 extraout_var;
  undefined8 uVar4;
  bool bVar5;
  undefined1 auStack_168 [32];
  uint local_148;
  UINT local_144;
  _OSVERSIONINFOW local_138;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_168;
  local_138.dwOSVersionInfoSize = 0x114;
  BVar2 = GetVersionExW(&local_138);
  if (BVar2 != 0) {
    _DAT_0105e340 = local_138.dwBuildNumber & 0x7fff;
    if (local_138.dwPlatformId != 2) {
      _DAT_0105e340 = _DAT_0105e340 | 0x8000;
    }
    _DAT_0105e344 = local_138.dwMajorVersion * 0x100 + local_138.dwMinorVersion;
    DAT_0105e33c = local_138.dwPlatformId;
    DAT_0105e348 = local_138.dwMajorVersion;
    _DAT_0105e34c = local_138.dwMinorVersion;
    if (IMAGE_DOS_HEADER_01000000.e_magic == (char  [2])0x5a4d) {
      lVar3 = (longlong)(int)IMAGE_DOS_HEADER_01000000.e_lfanew;
      if (*(int *)(lVar3 + 0x1000000) == 0x4550) {
        if (*(short *)((longlong)IMAGE_DOS_HEADER_01000000.e_res_4_ + lVar3 + -4) == 0x20b) {
          if (*(uint *)(&UNK_01000080.field_0x4 + lVar3) < 0xf) {
            bVar5 = false;
            local_148 = 0;
          }
          else {
            bVar5 = *(int *)((longlong)
                             (IMAGE_NT_HEADERS64_010000d8.OptionalHeader.DataDirectory + -0xd) +
                            lVar3) != 0;
            local_148 = (uint)bVar5;
          }
        }
        else {
          bVar5 = false;
          local_148 = 0;
        }
      }
      else {
        bVar5 = false;
        local_148 = 0;
      }
    }
    else {
      bVar5 = false;
      local_148 = 0;
    }
    bVar1 = FUN_01002670(1);
    if ((int)CONCAT71(extraout_var,bVar1) == 0) {
      if (DAT_0105e330 != 2) {
        _FF_MSGBANNER();
      }
      FUN_01001658(0x1c);
      __crtExitProcess(0xff);
    }
    uVar4 = FUN_010025f0();
    if ((int)uVar4 == 0) {
      if (DAT_0105e330 != 2) {
        _FF_MSGBANNER();
      }
      FUN_01001658(0x10);
      __crtExitProcess(0xff);
    }
    uVar4 = FUN_01002048();
    if ((int)uVar4 < 0) {
      _amsg_exit(0x1b);
    }
    DAT_010686b8 = GetCommandLineA();
    DAT_0105e320 = FUN_01001f50();
    uVar4 = FUN_01001e58();
    if ((int)uVar4 < 0) {
      _amsg_exit(8);
    }
    uVar4 = FUN_01001afc();
    if ((int)uVar4 < 0) {
      _amsg_exit(9);
    }
    uVar4 = FUN_010013f8(1);
    if ((int)uVar4 != 0) {
      _amsg_exit((int)uVar4);
    }
    _DAT_0105e370 = DAT_0105e368;
    local_144 = FUN_010062c0(DAT_0105e350,DAT_0105e358);
    if (!bVar5) {
      FUN_010015c8(local_144);
    }
    FUN_010015e0();
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_168);
  return;
}


// ==== entry @ 0100122c

void entry(void)

{
  __security_init_cookie();
  FUN_01001000();
  return;
}


// ==== __CxxUnhandledExceptionFilter @ 01001240

/* Library Function - Single Match
    long __cdecl __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS * __ptr64)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __cdecl __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS *param_1)

{
  int iVar1;
  PEXCEPTION_RECORD pEVar2;
  code *pcVar3;
  long lVar4;
  
  pEVar2 = param_1->ExceptionRecord;
  if (((pEVar2->ExceptionCode == 0xe06d7363) && (pEVar2->NumberParameters == 4)) &&
     ((iVar1 = (int)pEVar2->ExceptionInformation[0], iVar1 == 0x19930520 ||
      (((iVar1 == 0x19930521 || (iVar1 == 0x19930522)) || (iVar1 == 0x1994000)))))) {
    terminate();
    pcVar3 = (code *)swi(3);
    lVar4 = (*pcVar3)();
    return lVar4;
  }
  return 0;
}


// ==== FUN_01001284 @ 01001284

undefined8 FUN_01001284(void)

{
  SetUnhandledExceptionFilter(__CxxUnhandledExceptionFilter);
  return 0;
}


// ==== _amsg_exit @ 0100129c

/* Library Function - Single Match
    _amsg_exit
   
   Library: Visual Studio 2008 Release */

void __cdecl _amsg_exit(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  _FF_MSGBANNER();
  FUN_01001658(param_1);
  UNRECOVERED_JUMPTABLE = DecodePointer(PTR_FUN_0104a008);
                    /* WARNING: Could not recover jumptable at 0x010012c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0xff);
  return;
}


// ==== __crtCorExitProcess @ 010012cc

/* Library Function - Single Match
    __crtCorExitProcess
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __crtCorExitProcess(int param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleW(L"mscoree.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"CorExitProcess");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)((ulonglong)(uint)param_1);
    }
  }
  return;
}


// ==== __crtExitProcess @ 01001308

/* Library Function - Single Match
    __crtExitProcess
   
   Library: Visual Studio 2008 Release */

void __cdecl __crtExitProcess(int param_1)

{
  __crtCorExitProcess(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


// ==== FUN_01001320 @ 01001320

void FUN_01001320(void)

{
  _lock(8);
  return;
}


// ==== FUN_0100132c @ 0100132c

void FUN_0100132c(void)

{
  FUN_01002918(8);
  return;
}


// ==== _initterm @ 01001338

/* Library Function - Single Match
    _initterm
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void _initterm(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 < param_2) {
    do {
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)();
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  return;
}


// ==== FUN_0100136c @ 0100136c

undefined8 FUN_0100136c(int *param_1)

{
  ulong *puVar1;
  undefined8 uVar2;
  
  if ((param_1 == (int *)0x0) || (DAT_0105e33c == 0)) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    FUN_01002b00();
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_0105e33c;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_010013b0 @ 010013b0

undefined8 FUN_010013b0(undefined4 *param_1)

{
  ulong *puVar1;
  undefined8 uVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (DAT_0105e33c == 0)) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    FUN_01002b00();
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_0105e348;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_010013f8 @ 010013f8

undefined8 FUN_010013f8(undefined4 param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if ((DAT_010686a0 != (code *)0x0) &&
     (BVar1 = _IsNonwritableInCurrentImage((PBYTE)&DAT_010686a0), BVar1 != 0)) {
    (*DAT_010686a0)(param_1);
  }
  _initp_misc_cfltcvt_tab();
  DAT_01068688 = FUN_0100230c();
  puVar3 = &DAT_01037448;
  uVar2 = 0;
  DAT_01068690 = DAT_01068688;
  do {
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((code *)*puVar3 != (code *)0x0) {
      uVar2 = (*(code *)*puVar3)();
    }
    puVar3 = puVar3 + 1;
  } while (puVar3 < &DAT_01037470);
  if ((int)uVar2 == 0) {
    for (puVar3 = &DAT_010373b0; puVar3 < &DAT_01037440; puVar3 = puVar3 + 1) {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
    }
    if ((DAT_010686b0 != (code *)0x0) &&
       (BVar1 = _IsNonwritableInCurrentImage((PBYTE)&DAT_010686b0), BVar1 != 0)) {
      (*DAT_010686b0)(0,2);
    }
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_010014c8 @ 010014c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010014c8(UINT param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  _lock(8);
  if (DAT_0105e39c != 1) {
    _DAT_0105e398 = 1;
    DAT_0105e354 = (undefined1)param_3;
    if (param_2 == 0) {
      puVar1 = DecodePointer(DAT_01068690);
      puVar2 = DecodePointer(DAT_01068688);
      if (puVar1 != (undefined8 *)0x0) {
        while (puVar2 = puVar2 + -1, puVar1 <= puVar2) {
          if ((code *)*puVar2 != (code *)0x0) {
            (*(code *)*puVar2)();
          }
        }
      }
      _initterm((undefined8 *)&DAT_01037478,(undefined8 *)&DAT_01037490);
    }
    _initterm((undefined8 *)&DAT_01037498,(undefined8 *)&DAT_010374a0);
  }
  if (param_3 == 0) {
    DAT_0105e39c = 1;
    FUN_01002918(8);
    __crtCorExitProcess(param_1);
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_01002918(8);
  return;
}


// ==== FUN_010015c8 @ 010015c8

void FUN_010015c8(UINT param_1)

{
  FUN_010014c8(param_1,0,0);
  return;
}


// ==== FUN_010015d4 @ 010015d4

void FUN_010015d4(UINT param_1)

{
  FUN_010014c8(param_1,1,0);
  return;
}


// ==== FUN_010015e0 @ 010015e0

void FUN_010015e0(void)

{
  FUN_010014c8(0,0,1);
  return;
}


// ==== FUN_01001600 @ 01001600

void FUN_01001600(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0100230c();
  FUN_01003140(uVar1);
  FUN_01001928();
  FUN_01003130(uVar1);
  FUN_01002e90(uVar1);
  FUN_01001928();
  FUN_010027e8();
  PTR_FUN_0104a008 = EncodePointer(FUN_010015d4);
  return;
}


// ==== FUN_01001658 @ 01001658

void FUN_01001658(int param_1)

{
  char cVar1;
  int iVar2;
  errno_t eVar3;
  DWORD DVar4;
  int *piVar5;
  HANDLE hFile;
  longlong lVar6;
  uint uVar7;
  char *pcVar8;
  DWORD local_res10 [2];
  
  uVar7 = 0;
  piVar5 = &DAT_0104a010;
  do {
    if (param_1 == *piVar5) break;
    uVar7 = uVar7 + 1;
    piVar5 = piVar5 + 4;
  } while (uVar7 < 0x17);
  if (uVar7 < 0x17) {
    iVar2 = _set_error_mode(3);
    if ((iVar2 != 1) && ((iVar2 = _set_error_mode(3), iVar2 != 0 || (DAT_0104a000 != 1)))) {
      if (param_1 == 0xfc) {
        return;
      }
      eVar3 = strcpy_s(&DAT_0105e3a0,0x314,"Runtime Error!\n\nProgram: ");
      if (eVar3 != 0) {
        FUN_01002a5c();
      }
      DAT_0105e4bd = 0;
      DVar4 = GetModuleFileNameA((HMODULE)0x0,&DAT_0105e3b9,0x104);
      if ((DVar4 == 0) &&
         (eVar3 = strcpy_s(&DAT_0105e3b9,0x2fb,"<program name unknown>"), eVar3 != 0)) {
        FUN_01002a5c();
      }
      eVar3 = strcat_s(&DAT_0105e3a0,0x314,&DAT_0105e3b9);
      if (eVar3 != 0) {
        FUN_01002a5c();
      }
      eVar3 = strcat_s(&DAT_0105e3a0,0x314,"\n\n");
      if (eVar3 != 0) {
        FUN_01002a5c();
      }
      eVar3 = strcat_s(&DAT_0105e3a0,0x314,
                       (&PTR_s_R6002___floating_point_support_n_0104a018)[(longlong)(int)uVar7 * 2])
      ;
      if (eVar3 != 0) {
        FUN_01002a5c();
      }
      __crtMessageBoxA(&DAT_0105e3a0,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
    hFile = GetStdHandle(0xfffffff4);
    if ((hFile != (HANDLE)0x0) && (lVar6 = -1, hFile != (HANDLE)0xffffffffffffffff)) {
      pcVar8 = (&PTR_s_R6002___floating_point_support_n_0104a018)[(longlong)(int)uVar7 * 2];
      do {
        if (lVar6 == 0) break;
        lVar6 = lVar6 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,(&PTR_s_R6002___floating_point_support_n_0104a018)[(longlong)(int)uVar7 * 2],
                ~(uint)lVar6 - 1,local_res10,(LPOVERLAPPED)0x0);
    }
  }
  return;
}


// ==== _FF_MSGBANNER @ 01001850

/* Library Function - Single Match
    _FF_MSGBANNER
   
   Library: Visual Studio 2008 Release */

void __cdecl _FF_MSGBANNER(void)

{
  int iVar1;
  
  iVar1 = _set_error_mode(3);
  if (iVar1 != 1) {
    iVar1 = _set_error_mode(3);
    if (iVar1 != 0) {
      return;
    }
    if (DAT_0104a000 != 1) {
      return;
    }
  }
  FUN_01001658(0xfc);
  FUN_01001658(0xff);
  return;
}


// ==== __GSHandlerCheck_SEH @ 01001894

/* Library Function - Single Match
    __GSHandlerCheck_SEH
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

ulonglong __GSHandlerCheck_SEH
                    (PEXCEPTION_RECORD param_1,PVOID param_2,undefined8 param_3,longlong *param_4)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  puVar1 = (uint *)param_4[7] + (ulonglong)*(uint *)param_4[7] * 4 + 1;
  __GSHandlerCheckCommon((ulonglong)param_2,(longlong)param_4,puVar1);
  uVar2 = *puVar1;
  uVar3 = 1;
  uVar4 = uVar2 & 2;
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    uVar4 = uVar2 & 1;
  }
  if (uVar4 != 0) {
    uVar3 = FUN_01002cdc(param_1,param_2,param_3,param_4);
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}


// ==== FUN_01001928 @ 01001928

void FUN_01001928(void)

{
  return;
}


// ==== _XcptFilter @ 0100192c

/* Library Function - Single Match
    _XcptFilter
   
   Library: Visual Studio 2008 Release */

int __cdecl _XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  undefined4 uVar1;
  ulong *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  PVOID pvVar5;
  ulong *puVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  
  pvVar5 = FUN_010023fc();
  if (pvVar5 != (PVOID)0x0) {
    puVar2 = *(ulong **)((longlong)pvVar5 + 0xa0);
    puVar6 = puVar2;
    do {
      if (*puVar6 == _ExceptionNum) break;
      puVar6 = puVar6 + 4;
    } while (puVar6 < puVar2 + (longlong)DAT_0104a22c * 4);
    if ((puVar2 + (longlong)DAT_0104a22c * 4 <= puVar6) || (*puVar6 != _ExceptionNum)) {
      puVar6 = (ulong *)0x0;
    }
    if ((puVar6 != (ulong *)0x0) && (pcVar3 = *(code **)(puVar6 + 2), pcVar3 != (code *)0x0)) {
      if (pcVar3 == (code *)0x5) {
        puVar6[2] = 0;
        puVar6[3] = 0;
        return 1;
      }
      if (pcVar3 != (code *)0x1) {
        uVar4 = *(undefined8 *)((longlong)pvVar5 + 0xa8);
        *(_EXCEPTION_POINTERS **)((longlong)pvVar5 + 0xa8) = _ExceptionPtr;
        if (puVar6[1] == 8) {
          uVar9 = (ulonglong)DAT_0104a220;
          if (DAT_0104a220 < DAT_0104a224 + DAT_0104a220) {
            lVar7 = uVar9 << 4;
            do {
              uVar8 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar8;
              *(undefined8 *)(lVar7 + 8 + *(longlong *)((longlong)pvVar5 + 0xa0)) = 0;
              lVar7 = lVar7 + 0x10;
            } while ((int)uVar8 < DAT_0104a220 + DAT_0104a224);
          }
          uVar1 = *(undefined4 *)((longlong)pvVar5 + 0xb0);
          if (*puVar6 == 0xc000008e) {
            *(undefined4 *)((longlong)pvVar5 + 0xb0) = 0x83;
          }
          else if (*puVar6 == 0xc0000090) {
            *(undefined4 *)((longlong)pvVar5 + 0xb0) = 0x81;
          }
          else if (*puVar6 == 0xc0000091) {
            *(undefined4 *)((longlong)pvVar5 + 0xb0) = 0x84;
          }
          else if (*puVar6 == 0xc0000093) {
            *(undefined4 *)((longlong)pvVar5 + 0xb0) = 0x85;
          }
          else if (*puVar6 == 0xc000008d) {
            *(undefined4 *)((longlong)pvVar5 + 0xb0) = 0x82;
          }
          else if (*puVar6 == 0xc000008f) {
            *(undefined4 *)((longlong)pvVar5 + 0xb0) = 0x86;
          }
          else if (*puVar6 == 0xc0000092) {
            *(undefined4 *)((longlong)pvVar5 + 0xb0) = 0x8a;
          }
          (*pcVar3)(8,*(undefined4 *)((longlong)pvVar5 + 0xb0));
          *(undefined4 *)((longlong)pvVar5 + 0xb0) = uVar1;
        }
        else {
          puVar6[2] = 0;
          puVar6[3] = 0;
          (*pcVar3)();
        }
        *(undefined8 *)((longlong)pvVar5 + 0xa8) = uVar4;
      }
      return -1;
    }
  }
  return 0;
}


// ==== FUN_01001afc @ 01001afc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01001afc(void)

{
  char cVar1;
  errno_t eVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  char cVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  longlong lVar9;
  char *pcVar10;
  
  if (DAT_01068698 == 0) {
    FUN_01003fa0();
  }
  if (DAT_0105e320 != (char *)0x0) {
    lVar6 = 0;
    lVar9 = 0;
    for (pcVar10 = DAT_0105e320; *pcVar10 != '\0'; pcVar10 = pcVar10 + ~uVar4) {
      uVar4 = 0xffffffffffffffff;
      pcVar7 = pcVar10;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar5 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar5 != '\0');
      if (*pcVar10 != '=') {
        lVar6 = lVar6 + 1;
        lVar9 = lVar9 + ~uVar4;
      }
    }
    uVar4 = lVar9 + 8 + lVar6 * 8;
    puVar3 = FUN_01003674(uVar4,1);
    if (puVar3 != (undefined8 *)0x0) {
      _DAT_010686a8 = (longlong)puVar3 + uVar4;
      pcVar10 = (char *)(puVar3 + lVar6 + 1);
      cVar5 = *DAT_0105e320;
      pcVar7 = DAT_0105e320;
      DAT_0105e368 = puVar3;
      _DAT_0105e370 = puVar3;
      if (cVar5 != '\0') {
        do {
          uVar4 = 0xffffffffffffffff;
          pcVar8 = pcVar7;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          if (cVar5 != '=') {
            *puVar3 = pcVar10;
            eVar2 = strcpy_s(pcVar10,uVar4,pcVar7);
            if (eVar2 != 0) {
              FUN_01002a5c();
            }
            pcVar10 = pcVar10 + uVar4;
            puVar3 = puVar3 + 1;
          }
          pcVar7 = pcVar7 + uVar4;
          cVar5 = *pcVar7;
        } while (cVar5 != '\0');
      }
      free(DAT_0105e320);
      DAT_0105e320 = (char *)0x0;
      *puVar3 = 0;
      _DAT_01068680 = 1;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== FUN_01001c34 @ 01001c34

void FUN_01001c34(byte *param_1,undefined8 *param_2,byte *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  
  iVar1 = *param_4;
  iVar2 = *param_5;
  *param_5 = 0;
  *param_4 = 1;
  if ((param_2 != (undefined8 *)0x0) && (0 < iVar1)) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  bVar4 = false;
  do {
    if (*param_1 == 0x22) {
      bVar4 = !bVar4;
      bVar8 = 0x22;
      pbVar7 = param_1 + 1;
    }
    else {
      *param_5 = *param_5 + 1;
      if ((param_3 != (byte *)0x0) && (*param_5 <= iVar2)) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar8 = *param_1;
      pbVar7 = param_1 + 1;
      iVar5 = _ismbblead((uint)bVar8);
      if (iVar5 != 0) {
        *param_5 = *param_5 + 1;
        if ((param_3 != (byte *)0x0) && (*param_5 <= iVar2)) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar8 == 0) {
        pbVar7 = pbVar7 + -1;
        goto LAB_01001d14;
      }
    }
    param_1 = pbVar7;
  } while ((bVar4) || ((bVar8 != 0x20 && (bVar8 != 9))));
  if (param_3 != (byte *)0x0) {
    param_3[-1] = 0;
  }
LAB_01001d14:
  bVar4 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    *param_4 = *param_4 + 1;
    if ((param_2 != (undefined8 *)0x0) && (*param_4 <= iVar1)) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar7 == 0x5c; pbVar7 = pbVar7 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar6 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar4;
        }
        uVar6 = uVar6 >> 1;
      }
      while (uVar6 != 0) {
        *param_5 = *param_5 + 1;
        uVar6 = uVar6 - 1;
        if ((param_3 != (byte *)0x0) && (*param_5 <= iVar2)) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
      }
      bVar8 = *pbVar7;
      if ((bVar8 == 0) || ((!bVar4 && ((bVar8 == 0x20 || (bVar8 == 9)))))) break;
      if (bVar3) {
        *param_5 = *param_5 + 1;
        iVar5 = _ismbblead((int)(char)*pbVar7);
        if (param_3 == (byte *)0x0) {
          if (iVar5 != 0) {
            pbVar7 = pbVar7 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if (iVar5 != 0) {
            bVar8 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *param_3 = bVar8;
            param_3 = param_3 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
      }
      pbVar7 = pbVar7 + 1;
    }
    *param_5 = *param_5 + 1;
    if ((param_3 != (byte *)0x0) && (*param_5 <= iVar2)) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
  }
  *param_4 = *param_4 + 1;
  if ((param_2 != (undefined8 *)0x0) && (*param_4 <= iVar1)) {
    *param_2 = 0;
  }
  return;
}


// ==== FUN_01001e58 @ 01001e58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01001e58(void)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint local_res8 [2];
  uint local_res10 [2];
  
  local_res8[0] = 0;
  local_res10[0] = 0;
  if (DAT_01068698 == 0) {
    FUN_01003fa0();
  }
  DAT_0105e7c4 = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_0105e6c0,0x104);
  _DAT_0105e388 = &DAT_0105e6c0;
  if ((DAT_010686b8 == (byte *)0x0) || (pbVar4 = DAT_010686b8, *DAT_010686b8 == 0)) {
    pbVar4 = &DAT_0105e6c0;
  }
  FUN_01001c34(pbVar4,(undefined8 *)0x0,(byte *)0x0,(int *)local_res8,(int *)local_res10);
  if (((((ulonglong)local_res8[0] * 8 < 0x100000000) &&
       ((ulonglong)local_res10[0] * 8 < 0x100000000)) &&
      (uVar1 = (uint)((ulonglong)local_res8[0] * 8),
      uVar3 = (int)((ulonglong)local_res10[0] * 8) + uVar1, uVar1 <= uVar3)) &&
     (puVar2 = malloc((ulonglong)uVar3), puVar2 != (undefined8 *)0x0)) {
    FUN_01001c34(pbVar4,puVar2,(byte *)(puVar2 + (int)local_res8[0]),(int *)local_res8,
                 (int *)local_res10);
    DAT_0105e350 = local_res8[0] - 1;
    DAT_0105e358 = puVar2;
    return 0;
  }
  return 0xffffffff;
}


// ==== FUN_01001f50 @ 01001f50

LPSTR FUN_01001f50(void)

{
  WCHAR WVar1;
  int cbMultiByte;
  int iVar2;
  LPWCH lpWideCharStr;
  LPSTR lpMultiByteStr;
  WCHAR *pWVar4;
  WCHAR *pWVar3;
  
  lpWideCharStr = GetEnvironmentStringsW();
  if (lpWideCharStr != (LPWCH)0x0) {
    WVar1 = *lpWideCharStr;
    pWVar3 = lpWideCharStr;
    while (WVar1 != L'\0') {
      do {
        pWVar4 = pWVar3;
        pWVar3 = pWVar4 + 1;
      } while (*pWVar3 != L'\0');
      pWVar3 = pWVar4 + 2;
      WVar1 = *pWVar3;
    }
    iVar2 = (int)((longlong)pWVar3 - (longlong)lpWideCharStr >> 1);
    cbMultiByte = WideCharToMultiByte(0,0,lpWideCharStr,iVar2 + 1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
    if ((cbMultiByte != 0) &&
       (lpMultiByteStr = malloc((longlong)cbMultiByte), lpMultiByteStr != (LPSTR)0x0)) {
      iVar2 = WideCharToMultiByte(0,0,lpWideCharStr,iVar2 + 1,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0
                                  ,(LPBOOL)0x0);
      if (iVar2 == 0) {
        free(lpMultiByteStr);
        lpMultiByteStr = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return lpMultiByteStr;
    }
    FreeEnvironmentStringsW(lpWideCharStr);
  }
  return (LPSTR)0x0;
}


// ==== FUN_01002048 @ 01002048

undefined8 FUN_01002048(void)

{
  uint *puVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  HANDLE hFile;
  UINT UVar6;
  longlong lVar7;
  uint uVar8;
  longlong *plVar9;
  int iVar10;
  byte *pbVar11;
  UINT *pUVar12;
  _STARTUPINFOW local_88;
  
  GetStartupInfoW(&local_88);
  puVar4 = FUN_01003674(0x20,0x38);
  if (puVar4 == (undefined8 *)0x0) {
LAB_0100208a:
    uVar5 = 0xffffffff;
  }
  else {
    DAT_01068470 = 0x20;
    DAT_01068480 = puVar4;
    if (puVar4 < puVar4 + 0xe0) {
      do {
        *puVar4 = 0xffffffffffffffff;
        *(undefined1 *)(puVar4 + 1) = 0;
        *(undefined1 *)((longlong)puVar4 + 9) = 10;
        *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
        *(undefined1 *)((longlong)puVar4 + 10) = 10;
        *(undefined1 *)((longlong)puVar4 + 0xb) = 10;
        puVar4 = puVar4 + 7;
      } while (puVar4 < DAT_01068480 + 0xe0);
    }
    if ((local_88.cbReserved2 != 0) && ((UINT *)local_88.lpReserved2 != (UINT *)0x0)) {
      pUVar12 = (UINT *)((longlong)local_88.lpReserved2 + 4);
      pbVar11 = (byte *)((longlong)(int)*(UINT *)local_88.lpReserved2 + (longlong)pUVar12);
      UVar6 = 0x800;
      if ((int)*(UINT *)local_88.lpReserved2 < 0x800) {
        UVar6 = *(UINT *)local_88.lpReserved2;
      }
      if ((int)DAT_01068470 < (int)UVar6) {
        plVar9 = &DAT_01068488;
        do {
          puVar4 = FUN_01003674(0x20,0x38);
          if (puVar4 == (undefined8 *)0x0) {
            UVar6 = DAT_01068470;
            break;
          }
          *plVar9 = (longlong)puVar4;
          DAT_01068470 = DAT_01068470 + 0x20;
          if (puVar4 < puVar4 + 0xe0) {
            do {
              *puVar4 = 0xffffffffffffffff;
              *(undefined1 *)(puVar4 + 1) = 0;
              *(undefined1 *)((longlong)puVar4 + 9) = 10;
              *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
              *(undefined1 *)((longlong)puVar4 + 10) = 10;
              *(undefined1 *)((longlong)puVar4 + 0xb) = 10;
              puVar4 = puVar4 + 7;
            } while (puVar4 < (undefined8 *)(*plVar9 + 0x700));
          }
          plVar9 = plVar9 + 1;
        } while ((int)DAT_01068470 < (int)UVar6);
      }
      uVar8 = 0;
      if (0 < (int)UVar6) {
        do {
          if ((((*(longlong *)pbVar11 != -1) && (*(longlong *)pbVar11 != -2)) &&
              ((*pUVar12 & 1) != 0)) &&
             (((*pUVar12 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar11), DVar2 != 0)))) {
            puVar4 = (undefined8 *)
                     ((ulonglong)(uVar8 & 0x1f) * 0x38 +
                     (longlong)(&DAT_01068480)[(longlong)(int)uVar8 >> 5]);
            *puVar4 = *(undefined8 *)pbVar11;
            *(byte *)(puVar4 + 1) = (byte)*pUVar12;
            BVar3 = InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(puVar4 + 2),4000);
            if (BVar3 == 0) goto LAB_0100208a;
            *(uint *)((longlong)puVar4 + 0xc) = *(uint *)((longlong)puVar4 + 0xc) | 4;
          }
          uVar8 = uVar8 + 1;
          pUVar12 = (UINT *)((longlong)pUVar12 + 1);
          pbVar11 = pbVar11 + 8;
        } while ((int)uVar8 < (int)UVar6);
      }
    }
    iVar10 = 0;
    lVar7 = 0;
    do {
      puVar4 = DAT_01068480;
      if ((*(longlong *)(lVar7 + (longlong)DAT_01068480) == -1) ||
         (*(longlong *)(lVar7 + (longlong)DAT_01068480) == -2)) {
        *(undefined1 *)(lVar7 + 8 + (longlong)DAT_01068480) = 0x81;
        DVar2 = 0xfffffff5 - (iVar10 != 1);
        if (iVar10 == 0) {
          DVar2 = 0xfffffff6;
        }
        hFile = GetStdHandle(DVar2);
        if (((hFile == (HANDLE)0xffffffffffffffff) || (hFile == (HANDLE)0x0)) ||
           (DVar2 = GetFileType(hFile), DVar2 == 0)) {
          pbVar11 = (byte *)(lVar7 + 8 + (longlong)puVar4);
          *pbVar11 = *pbVar11 | 0x40;
          *(undefined8 *)(lVar7 + (longlong)puVar4) = 0xfffffffffffffffe;
        }
        else {
          *(HANDLE *)(lVar7 + (longlong)puVar4) = hFile;
          if ((DVar2 & 0xff) == 2) {
            pbVar11 = (byte *)(lVar7 + 8 + (longlong)puVar4);
            *pbVar11 = *pbVar11 | 0x40;
          }
          else if ((DVar2 & 0xff) == 3) {
            pbVar11 = (byte *)(lVar7 + 8 + (longlong)puVar4);
            *pbVar11 = *pbVar11 | 8;
          }
          BVar3 = InitializeCriticalSectionAndSpinCount
                            ((LPCRITICAL_SECTION)(lVar7 + 0x10 + (longlong)puVar4),4000);
          if (BVar3 == 0) goto LAB_0100208a;
          puVar1 = (uint *)(lVar7 + 0xc + (longlong)puVar4);
          *puVar1 = *puVar1 | 4;
        }
      }
      else {
        pbVar11 = (byte *)(lVar7 + 8 + (longlong)DAT_01068480);
        *pbVar11 = *pbVar11 | 0x80;
      }
      lVar7 = lVar7 + 0x38;
      iVar10 = iVar10 + 1;
    } while (lVar7 < 0xa8);
    SetHandleCount(DAT_01068470);
    uVar5 = 0;
  }
  return uVar5;
}


// ==== EncodePointer @ 01002304

PVOID __stdcall EncodePointer(PVOID Ptr)

{
  PVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01002304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = EncodePointer(Ptr);
  return pvVar1;
}


// ==== FUN_0100230c @ 0100230c

void FUN_0100230c(void)

{
                    /* WARNING: Could not recover jumptable at 0x0100230e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EncodePointer((PVOID)0x0);
  return;
}


// ==== DecodePointer @ 01002318

PVOID __stdcall DecodePointer(PVOID Ptr)

{
  PVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01002318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = DecodePointer(Ptr);
  return pvVar1;
}


// ==== _mtterm @ 01002320

/* Library Function - Single Match
    _mtterm
   
   Library: Visual Studio 2008 Release */

void __cdecl _mtterm(void)

{
  if (DAT_0104a268 != 0xffffffff) {
    FlsFree(DAT_0104a268);
    DAT_0104a268 = 0xffffffff;
  }
  _mtdeletelocks();
  return;
}


// ==== FUN_01002348 @ 01002348

void FUN_01002348(longlong param_1,longlong param_2)

{
  *(undefined **)(param_1 + 0xa0) = &DAT_0104a180;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(code **)(param_1 + 0x2a8) = EncodePointer_exref;
  *(code **)(param_1 + 0x2b0) = DecodePointer_exref;
  *(undefined4 *)(param_1 + 200) = 1;
  *(undefined1 *)(param_1 + 0x174) = 0x43;
  *(undefined1 *)(param_1 + 0x1f7) = 0x43;
  *(int **)(param_1 + 0xb8) = &DAT_0104a680;
  LOCK();
  DAT_0104a680 = DAT_0104a680 + 1;
  UNLOCK();
  _lock(0xc);
  *(longlong *)(param_1 + 0xc0) = param_2;
  if (param_2 == 0) {
    *(undefined **)(param_1 + 0xc0) = PTR_DAT_0104ad30;
  }
  __addlocaleref(*(int **)(param_1 + 0xc0));
  FUN_01002918(0xc);
  return;
}


// ==== FUN_010023fc @ 010023fc

PVOID FUN_010023fc(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  PVOID lpFlsData;
  
  dwErrCode = GetLastError();
  lpFlsData = FlsGetValue(DAT_0104a268);
  if (lpFlsData == (PVOID)0x0) {
    lpFlsData = _calloc_crt(1,0x2d8);
    if (lpFlsData != (void *)0x0) {
      BVar1 = FlsSetValue(DAT_0104a268,lpFlsData);
      if (BVar1 == 0) {
        free(lpFlsData);
        lpFlsData = (PVOID)0x0;
      }
      else {
        FUN_01002348((longlong)lpFlsData,0);
        *(undefined8 *)((longlong)lpFlsData + 8) = 0xffffffffffffffff;
      }
    }
  }
  SetLastError(dwErrCode);
  return lpFlsData;
}


// ==== _getptd @ 01002478

/* Library Function - Single Match
    _getptd
   
   Library: Visual Studio 2008 Release */

_ptiddata __cdecl _getptd(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = FUN_010023fc();
  if (p_Var1 == (_ptiddata)0x0) {
    _amsg_exit(0x10);
  }
  return p_Var1;
}


// ==== FUN_0100249c @ 0100249c

void FUN_0100249c(void *param_1)

{
  int *piVar1;
  
  if (param_1 != (void *)0x0) {
    if (*(void **)((longlong)param_1 + 0x38) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x38));
    }
    if (*(void **)((longlong)param_1 + 0x40) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x40));
    }
    if (*(void **)((longlong)param_1 + 0x48) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x48));
    }
    if (*(void **)((longlong)param_1 + 0x50) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x50));
    }
    if (*(void **)((longlong)param_1 + 0x58) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x58));
    }
    if (*(void **)((longlong)param_1 + 0x68) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x68));
    }
    if (*(void **)((longlong)param_1 + 0x70) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x70));
    }
    if (*(void **)((longlong)param_1 + 0x78) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x78));
    }
    if (*(void **)((longlong)param_1 + 0x80) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x80));
    }
    if (*(undefined **)((longlong)param_1 + 0xa0) != &DAT_0104a180) {
      free(*(undefined **)((longlong)param_1 + 0xa0));
    }
    _lock(0xd);
    piVar1 = *(int **)((longlong)param_1 + 0xb8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((*piVar1 == 0) && (piVar1 != &DAT_0104a680)) {
        free(piVar1);
      }
    }
    FUN_01002918(0xd);
    _lock(0xc);
    piVar1 = *(int **)((longlong)param_1 + 0xc0);
    if (piVar1 != (int *)0x0) {
      __removelocaleref(piVar1);
      if (((piVar1 != (int *)PTR_DAT_0104ad30) && (piVar1 != (int *)&DAT_0104abd0)) &&
         (*piVar1 == 0)) {
        __freetlocinfo(piVar1);
      }
    }
    FUN_01002918(0xc);
    free(param_1);
  }
  return;
}


// ==== FUN_010025f0 @ 010025f0

undefined8 FUN_010025f0(void)

{
  BOOL BVar1;
  undefined8 uVar2;
  void *lpFlsData;
  
  FUN_01001600();
  uVar2 = FUN_01002804();
  if ((((int)uVar2 != 0) && (DAT_0104a268 = FlsAlloc(FUN_0100249c), DAT_0104a268 != 0xffffffff)) &&
     (lpFlsData = _calloc_crt(1,0x2d8), lpFlsData != (void *)0x0)) {
    BVar1 = FlsSetValue(DAT_0104a268,lpFlsData);
    if (BVar1 != 0) {
      FUN_01002348((longlong)lpFlsData,0);
      *(undefined8 *)((longlong)lpFlsData + 8) = 0xffffffffffffffff;
      return 1;
    }
    free(lpFlsData);
  }
  _mtterm();
  return 0;
}


// ==== FUN_01002670 @ 01002670

bool FUN_01002670(undefined4 param_1)

{
  bool bVar1;
  undefined4 local_res8 [8];
  
  local_res8[0] = param_1;
  DAT_0105e7c8 = HeapCreate(0,0x1000,0);
  bVar1 = DAT_0105e7c8 != (HANDLE)0x0;
  if (bVar1) {
    local_res8[0] = 2;
    HeapSetInformation(DAT_0105e7c8,HeapCompatibilityInformation,local_res8,4);
    local_res8[0] = 2;
    HeapSetInformation(DAT_0105e7c8,HeapCompatibilityInformation,local_res8,4);
  }
  return bVar1;
}


// ==== FUN_010026f0 @ 010026f0

void FUN_010026f0(longlong param_1)

{
  if ((param_1 == DAT_0104a270) && ((short)((ulonglong)param_1 >> 0x30) == 0)) {
    return;
  }
  FUN_01004524(param_1);
  return;
}


// ==== __security_init_cookie @ 01002710

/* Library Function - Single Match
    __security_init_cookie
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __security_init_cookie(void)

{
  _FILETIME _Var1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD DVar4;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10;
  
  local_res8.dwLowDateTime = 0;
  local_res8.dwHighDateTime = 0;
  if (DAT_0104a270 == 0x2b992ddfa232) {
    GetSystemTimeAsFileTime(&local_res8);
    _Var1 = local_res8;
    DVar2 = GetCurrentProcessId();
    DVar3 = GetCurrentThreadId();
    DVar4 = GetTickCount();
    QueryPerformanceCounter(&local_res10);
    DAT_0104a270 = (local_res10.QuadPart ^
                   (ulonglong)_Var1 ^ (ulonglong)DVar2 ^ (ulonglong)DVar3 ^ (ulonglong)DVar4) &
                   0xffffffffffff;
    if (DAT_0104a270 == 0x2b992ddfa232) {
      DAT_0104a270 = 0x2b992ddfa233;
    }
  }
  DAT_0104a278 = ~DAT_0104a270;
  return;
}


// ==== terminate @ 010027c4

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2008 Release */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = _getptd();
  if (p_Var1->_terminate != (code *)0x0) {
    (*p_Var1->_terminate)();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== FUN_010027e8 @ 010027e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010027e8(void)

{
  _DAT_0105e7d0 = EncodePointer(terminate);
  return;
}


// ==== FUN_01002804 @ 01002804

undefined8 FUN_01002804(void)

{
  BOOL BVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  puVar3 = &DAT_0104a280;
  do {
    if (*(int *)(puVar3 + 1) == 1) {
      lVar2 = (longlong)iVar4;
      iVar4 = iVar4 + 1;
      *puVar3 = (LPCRITICAL_SECTION)(&DAT_0105e7e0 + lVar2 * 0x28);
      BVar1 = InitializeCriticalSectionAndSpinCount
                        ((LPCRITICAL_SECTION)(&DAT_0105e7e0 + lVar2 * 0x28),4000);
      if (BVar1 == 0) {
        (&DAT_0104a280)[(longlong)iVar5 * 2] = 0;
        return 0;
      }
    }
    puVar3 = puVar3 + 2;
    iVar5 = iVar5 + 1;
  } while ((longlong)puVar3 < 0x104a4c0);
  return 1;
}


// ==== _mtdeletelocks @ 01002894

/* Library Function - Single Match
    _mtdeletelocks
   
   Library: Visual Studio 2008 Release */

void __cdecl _mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = &DAT_0104a280;
  puVar2 = &DAT_0104a280;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)*puVar2;
    if ((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (*(int *)(puVar2 + 1) != 1)) {
      DeleteCriticalSection(lpCriticalSection);
      free(lpCriticalSection);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 2;
  } while ((longlong)puVar2 < 0x104a4c0);
  do {
    if (((LPCRITICAL_SECTION)*puVar1 != (LPCRITICAL_SECTION)0x0) && (*(int *)(puVar1 + 1) == 1)) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    puVar1 = puVar1 + 2;
  } while ((longlong)puVar1 < 0x104a4c0);
  return;
}


// ==== FUN_01002918 @ 01002918

void FUN_01002918(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x01002929. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_0104a280)[(longlong)param_1 * 2]);
  return;
}


// ==== _mtinitlocknum @ 01002930

/* Library Function - Single Match
    _mtinitlocknum
   
   Library: Visual Studio 2008 Release */

int __cdecl _mtinitlocknum(int _LockNum)

{
  int iVar1;
  BOOL BVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  ulong *puVar3;
  longlong lVar4;
  
  lVar4 = (longlong)_LockNum;
  iVar1 = 1;
  if (DAT_0105e7c8 == 0) {
    _FF_MSGBANNER();
    FUN_01001658(0x1e);
    __crtExitProcess(0xff);
  }
  if ((&DAT_0104a280)[lVar4 * 2] == 0) {
    lpCriticalSection = malloc(0x28);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      puVar3 = __doserrno();
      *puVar3 = 0xc;
      iVar1 = 0;
    }
    else {
      _lock(10);
      if ((&DAT_0104a280)[lVar4 * 2] == 0) {
        BVar2 = InitializeCriticalSectionAndSpinCount(lpCriticalSection,4000);
        if (BVar2 == 0) {
          free(lpCriticalSection);
          puVar3 = __doserrno();
          *puVar3 = 0xc;
          iVar1 = 0;
        }
        else {
          (&DAT_0104a280)[lVar4 * 2] = lpCriticalSection;
        }
      }
      else {
        free(lpCriticalSection);
      }
      LeaveCriticalSection(DAT_0104a320);
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== _lock @ 01002a18

/* Library Function - Single Match
    _lock
   
   Library: Visual Studio 2008 Release */

void __cdecl _lock(int _File)

{
  int iVar1;
  
  if ((&DAT_0104a280)[(longlong)_File * 2] == 0) {
    iVar1 = _mtinitlocknum(_File);
    if (iVar1 == 0) {
      _amsg_exit(0x11);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01002a55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_0104a280)[(longlong)_File * 2]);
  return;
}


// ==== FUN_01002a5c @ 01002a5c

void FUN_01002a5c(void)

{
  PRUNTIME_FUNCTION FunctionEntry;
  DWORD64 local_4f8;
  ulonglong local_4f0;
  PVOID local_4e8 [2];
  undefined1 local_4d8 [152];
  DWORD64 local_3e0;
  
  RtlCaptureContext(local_4d8);
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_4f8,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_4f8,local_3e0,FunctionEntry,(PCONTEXT)local_4d8,local_4e8,&local_4f0,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  OutputDebugStringA("Invalid parameter passed to C runtime function.\n");
  return;
}


// ==== FUN_01002b00 @ 01002b00

void FUN_01002b00(void)

{
  FUN_01002a5c();
  return;
}


// ==== _get_errno_from_oserr @ 01002b18

/* Library Function - Single Match
    _get_errno_from_oserr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _get_errno_from_oserr(ulong param_1)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  
  uVar1 = 0;
  puVar3 = &DAT_0104a4c0;
  do {
    if (param_1 == *puVar3) {
      return *(int *)(&DAT_0104a4c4 + (longlong)(int)uVar1 * 8);
    }
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 2;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13 < 0x12) {
    return 0xd;
  }
  iVar2 = 0x16;
  if (param_1 - 0xbc < 0xf) {
    iVar2 = 8;
  }
  return iVar2;
}


// ==== __doserrno @ 01002b60

/* Library Function - Single Match
    __doserrno
   
   Library: Visual Studio 2008 Release */

ulong * __cdecl __doserrno(void)

{
  PVOID pvVar1;
  ulong *puVar2;
  
  pvVar1 = FUN_010023fc();
  if (pvVar1 == (PVOID)0x0) {
    puVar2 = (ulong *)&DAT_0104a628;
  }
  else {
    puVar2 = (ulong *)((longlong)pvVar1 + 0x10);
  }
  return puVar2;
}


// ==== __doserrno @ 01002b80

/* Library Function - Single Match
    __doserrno
   
   Library: Visual Studio 2008 Release */

ulong * __cdecl __doserrno(void)

{
  PVOID pvVar1;
  ulong *puVar2;
  
  pvVar1 = FUN_010023fc();
  if (pvVar1 == (PVOID)0x0) {
    puVar2 = &DAT_0104a62c;
  }
  else {
    puVar2 = (ulong *)((longlong)pvVar1 + 0x14);
  }
  return puVar2;
}


// ==== _dosmaperr @ 01002ba0

/* Library Function - Single Match
    _dosmaperr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl _dosmaperr(ulong param_1)

{
  int iVar1;
  PVOID pvVar2;
  ulong *puVar3;
  int *piVar4;
  
  pvVar2 = FUN_010023fc();
  if (pvVar2 == (PVOID)0x0) {
    puVar3 = &DAT_0104a62c;
  }
  else {
    puVar3 = (ulong *)((longlong)pvVar2 + 0x14);
  }
  *puVar3 = param_1;
  pvVar2 = FUN_010023fc();
  piVar4 = (int *)&DAT_0104a628;
  if (pvVar2 != (PVOID)0x0) {
    piVar4 = (int *)((longlong)pvVar2 + 0x10);
  }
  iVar1 = _get_errno_from_oserr(param_1);
  *piVar4 = iVar1;
  return;
}


// ==== _initp_misc_cfltcvt_tab @ 01002be8

/* Library Function - Single Match
    _initp_misc_cfltcvt_tab
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2019 Release */

void _initp_misc_cfltcvt_tab(void)

{
  undefined *puVar1;
  undefined **ppuVar2;
  longlong lVar3;
  
  ppuVar2 = &PTR_LAB_0104a630;
  lVar3 = 10;
  do {
    puVar1 = EncodePointer(*ppuVar2);
    *ppuVar2 = puVar1;
    ppuVar2 = ppuVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}


// ==== _ValidateImageBase @ 01002c20

/* Library Function - Single Match
    _ValidateImageBase
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

BOOL __cdecl _ValidateImageBase(PBYTE pImageBase)

{
  uint uVar1;
  
  if (*(short *)pImageBase != 0x5a4d) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550) {
    uVar1 = (uint)((short)*(int *)((longlong)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) ==
                  0x20b);
  }
  return uVar1;
}


// ==== _FindPESection @ 01002c50

/* Library Function - Single Match
    _FindPESection
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase +
           (ulonglong)*(ushort *)(pImageBase + (longlong)iVar1 + 0x14) + 0x18 + (longlong)iVar1);
  if (*(ushort *)(pImageBase + (longlong)iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + (longlong)iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}


// ==== _IsNonwritableInCurrentImage @ 01002c98

/* Library Function - Single Match
    _IsNonwritableInCurrentImage
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

BOOL __cdecl _IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  uint uVar2;
  PIMAGE_SECTION_HEADER p_Var3;
  IMAGE_DOS_HEADER *pImageBase;
  
  pImageBase = &IMAGE_DOS_HEADER_01000000;
  BVar1 = _ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_01000000);
  uVar2 = 0;
  if (BVar1 != 0) {
    p_Var3 = _FindPESection((PBYTE)pImageBase,(longlong)pTarget - (longlong)pImageBase);
    uVar2 = 0;
    if (p_Var3 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar2 = ~(p_Var3->Characteristics >> 0x1f) & 1;
    }
  }
  return uVar2;
}


// ==== FUN_01002cdc @ 01002cdc

undefined8
FUN_01002cdc(PEXCEPTION_RECORD param_1,PVOID param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  BOOL BVar4;
  uint *puVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  PEXCEPTION_RECORD local_38;
  undefined8 local_30;
  
  lVar1 = param_4[1];
  uVar7 = *(uint *)(param_4 + 9);
  uVar8 = (ulonglong)(int)uVar7;
  puVar2 = (uint *)param_4[7];
  uVar9 = *param_4 - lVar1;
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (uVar7 < *puVar2) {
      puVar5 = puVar2 + uVar8 * 4 + 3;
      local_38 = param_1;
      local_30 = param_3;
      do {
        if (((puVar5[-2] <= uVar9) && (uVar9 < puVar5[-1])) && (puVar5[1] != 0)) {
          if (*puVar5 != 1) {
            iVar3 = (*(code *)((ulonglong)*puVar5 + lVar1))(&local_38,param_2);
            if (iVar3 < 0) {
              return 0;
            }
            if (iVar3 < 1) goto LAB_01002def;
          }
          if (((param_1->ExceptionCode == 0xe06d7363) && (DAT_01068468 != (code *)0x0)) &&
             (BVar4 = _IsNonwritableInCurrentImage((PBYTE)&DAT_01068468), BVar4 != 0)) {
            (*DAT_01068468)(param_1,1);
          }
          FUN_01004710();
          RtlUnwindEx(param_2,(PVOID)((ulonglong)puVar5[1] + lVar1),param_1,
                      (PVOID)(longlong)(int)param_1->ExceptionCode,(PCONTEXT)param_4[5],
                      (PUNWIND_HISTORY_TABLE)param_4[8]);
          FUN_01004740();
        }
LAB_01002def:
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        puVar5 = puVar5 + 4;
      } while (uVar7 < *puVar2);
    }
  }
  else {
    uVar6 = param_4[4] - lVar1;
    if (uVar7 < *puVar2) {
      puVar5 = puVar2 + uVar8 * 4 + 2;
      do {
        if (puVar5[-1] <= uVar9) {
          uVar7 = *puVar5;
          if (uVar9 < uVar7) {
            if (((puVar5[-1] <= uVar6) && (uVar6 <= uVar7)) &&
               ((param_1->ExceptionFlags & 0x20) != 0)) {
              return 1;
            }
            if (puVar5[2] == 0) {
              *(int *)(param_4 + 9) = (int)uVar8 + 1;
              (*(code *)((ulonglong)puVar5[1] + lVar1))
                        (CONCAT71((uint7)(uint3)(uVar7 >> 8),1),param_2);
            }
            else if (uVar6 == puVar5[2]) {
              return 1;
            }
          }
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        puVar5 = puVar5 + 4;
      } while (uVar7 < *puVar2);
    }
  }
  return 1;
}


// ==== FUN_01002e90 @ 01002e90

void FUN_01002e90(undefined8 param_1)

{
  DAT_0105ea10 = param_1;
  DAT_0105ea18 = param_1;
  DAT_0105ea20 = param_1;
  DAT_0105ea28 = param_1;
  return;
}


// ==== FUN_01002eb0 @ 01002eb0

void FUN_01002eb0(void)

{
  DecodePointer(DAT_0105ea20);
  return;
}


// ==== raise @ 01002ebc

/* Library Function - Single Match
    raise
   
   Library: Visual Studio 2008 Release */

int __cdecl raise(int _SigNum)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  ulong *puVar4;
  PVOID pvVar5;
  code *pcVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  PVOID Ptr;
  undefined8 *puVar9;
  undefined4 local_res8;
  undefined8 local_30;
  
  bVar2 = false;
  local_res8 = 0;
  pvVar5 = (PVOID)0x0;
  if (_SigNum == 2) {
    puVar9 = &DAT_0105ea10;
    Ptr = DAT_0105ea10;
    goto LAB_01003008;
  }
  if (_SigNum == 4) {
LAB_01002f93:
    pvVar5 = FUN_010023fc();
    if (pvVar5 == (PVOID)0x0) {
      return -1;
    }
    uVar1 = *(ulonglong *)((longlong)pvVar5 + 0xa0);
    uVar8 = uVar1;
    do {
      if (*(int *)(uVar8 + 4) == _SigNum) break;
      uVar8 = uVar8 + 0x10;
    } while (uVar8 < (longlong)DAT_0104a22c * 0x10 + uVar1);
    if (((longlong)DAT_0104a22c * 0x10 + uVar1 <= uVar8) || (*(int *)(uVar8 + 4) != _SigNum)) {
      uVar8 = 0;
    }
    puVar9 = (undefined8 *)(uVar8 + 8);
    pcVar6 = (code *)*puVar9;
  }
  else {
    if (_SigNum == 6) {
LAB_01002f7a:
      puVar9 = &DAT_0105ea20;
      Ptr = DAT_0105ea20;
    }
    else {
      if ((_SigNum == 8) || (_SigNum == 0xb)) goto LAB_01002f93;
      if (_SigNum == 0xf) {
        puVar9 = &DAT_0105ea28;
        Ptr = DAT_0105ea28;
      }
      else {
        if (_SigNum != 0x15) {
          if (_SigNum != 0x16) {
            puVar4 = __doserrno();
            *puVar4 = 0x16;
            FUN_01002b00();
            return -1;
          }
          goto LAB_01002f7a;
        }
        puVar9 = &DAT_0105ea18;
        Ptr = DAT_0105ea18;
      }
    }
LAB_01003008:
    local_res8 = 1;
    bVar2 = true;
    pcVar6 = DecodePointer(Ptr);
  }
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    FUN_010015d4(3);
    pcVar6 = (code *)swi(3);
    iVar3 = (*pcVar6)();
    return iVar3;
  }
  if (bVar2) {
    _lock(0);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = *(undefined8 *)((longlong)pvVar5 + 0xa8);
    *(undefined8 *)((longlong)pvVar5 + 0xa8) = 0;
    if (_SigNum == 8) {
      local_res8 = *(undefined4 *)((longlong)pvVar5 + 0xb0);
      *(undefined4 *)((longlong)pvVar5 + 0xb0) = 0x8c;
    }
  }
  if (_SigNum == 8) {
    for (iVar3 = DAT_0104a220; iVar3 < DAT_0104a220 + DAT_0104a224; iVar3 = iVar3 + 1) {
      *(undefined8 *)(*(longlong *)((longlong)pvVar5 + 0xa0) + 8 + (longlong)iVar3 * 0x10) = 0;
    }
  }
  else {
    uVar7 = FUN_0100230c();
    *puVar9 = uVar7;
  }
  if (bVar2) {
    FUN_01002918(0);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,*(undefined4 *)((longlong)pvVar5 + 0xb0));
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  *(undefined8 *)((longlong)pvVar5 + 0xa8) = local_30;
  if (_SigNum == 8) {
    *(undefined4 *)((longlong)pvVar5 + 0xb0) = local_res8;
  }
  return 0;
}


// ==== FUN_01003130 @ 01003130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01003130(undefined8 param_1)

{
  _DAT_0105ea38 = param_1;
  return;
}


// ==== InitializeCriticalSectionAndSpinCount @ 01003138

BOOL __stdcall
InitializeCriticalSectionAndSpinCount(LPCRITICAL_SECTION lpCriticalSection,DWORD dwSpinCount)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01003138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = InitializeCriticalSectionAndSpinCount(lpCriticalSection,dwSpinCount);
  return BVar1;
}


// ==== FUN_01003140 @ 01003140

void FUN_01003140(undefined8 param_1)

{
  DAT_0105ea40 = param_1;
  return;
}


// ==== _callnewh @ 01003148

/* Library Function - Single Match
    _callnewh
   
   Library: Visual Studio 2008 Release */

int __cdecl _callnewh(size_t _Size)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = DecodePointer(DAT_0105ea40);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(_Size), iVar1 == 0)) {
    return 0;
  }
  return 1;
}


// ==== __crtMessageBoxA @ 0100317c

/* Library Function - Single Match
    __crtMessageBoxA
   
   Library: Visual Studio 2019 Release */

int __cdecl __crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  PVOID pvVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  undefined8 uVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  int local_res20 [2];
  uint local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [8];
  byte local_28;
  
  pvVar2 = (PVOID)FUN_0100230c();
  lVar7 = 0;
  local_res20[0] = 0;
  local_38 = 0;
  if (DAT_0105ea48 == (PVOID)0x0) {
    hModule = LoadLibraryExW(L"USER32.DLL",(HANDLE)0x0,0);
    if ((hModule == (HMODULE)0x0) ||
       (pFVar3 = GetProcAddress(hModule,"MessageBoxA"), pFVar3 == (FARPROC)0x0)) {
      return 0;
    }
    DAT_0105ea48 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_0105ea50 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetLastActivePopup");
    DAT_0105ea58 = EncodePointer(pFVar3);
    uVar4 = FUN_0100136c(local_res20);
    if ((int)uVar4 != 0) {
      FUN_01002a5c();
    }
    if (local_res20[0] == 2) {
      pFVar3 = GetProcAddress(hModule,"GetUserObjectInformationA");
      DAT_0105ea68 = EncodePointer(pFVar3);
      if (DAT_0105ea68 != (PVOID)0x0) {
        pFVar3 = GetProcAddress(hModule,"GetProcessWindowStation");
        DAT_0105ea60 = EncodePointer(pFVar3);
      }
    }
  }
  if ((DAT_0105ea60 == pvVar2) || (DAT_0105ea68 == pvVar2)) {
LAB_01003346:
    if (DAT_0105ea50 != pvVar2) {
      pcVar5 = DecodePointer(DAT_0105ea50);
      lVar7 = (*pcVar5)();
      if ((lVar7 != 0) && (DAT_0105ea58 != pvVar2)) {
        pcVar5 = DecodePointer(DAT_0105ea58);
        lVar7 = (*pcVar5)(lVar7);
      }
    }
  }
  else {
    pcVar5 = DecodePointer(DAT_0105ea60);
    lVar6 = (*pcVar5)();
    if (lVar6 != 0) {
      pcVar5 = DecodePointer(DAT_0105ea68);
      iVar1 = (*pcVar5)(lVar6,1,local_30,0xc,local_34);
      if ((iVar1 != 0) && ((local_28 & 1) != 0)) goto LAB_01003346;
    }
    uVar4 = FUN_010013b0(&local_38);
    if ((int)uVar4 != 0) {
      FUN_01002a5c();
    }
    if (local_38 < 4) {
      _UType = _UType | 0x40000;
    }
    else {
      _UType = _UType | 0x200000;
    }
  }
  pcVar5 = DecodePointer(DAT_0105ea48);
  iVar1 = (*pcVar5)(lVar7,_LpText,_LpCaption,_UType);
  return iVar1;
}


// ==== strcat_s @ 010033b0

/* Library Function - Single Match
    strcat_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl strcat_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  ulong *puVar2;
  char *pcVar3;
  ulong uVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    pcVar3 = _Dst;
    if (_Src == (char *)0x0) {
      *_Dst = '\0';
    }
    else {
      do {
        if (*pcVar3 == '\0') break;
        pcVar3 = pcVar3 + 1;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        do {
          cVar1 = *_Src;
          _Src = _Src + 1;
          *pcVar3 = cVar1;
          pcVar3 = pcVar3 + 1;
          if (cVar1 == '\0') break;
          _SizeInBytes = _SizeInBytes - 1;
        } while (_SizeInBytes != 0);
        if (_SizeInBytes != 0) {
          return 0;
        }
        *_Dst = '\0';
        puVar2 = __doserrno();
        uVar4 = 0x22;
        goto LAB_010033d5;
      }
      *_Dst = '\0';
    }
  }
  puVar2 = __doserrno();
  uVar4 = 0x16;
LAB_010033d5:
  *puVar2 = uVar4;
  FUN_01002b00();
  return uVar4;
}


// ==== strcpy_s @ 0100343c

/* Library Function - Single Match
    strcpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl strcpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  ulong *puVar2;
  ulong uVar3;
  char *pcVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    if (_Src != (char *)0x0) {
      pcVar4 = _Dst;
      do {
        cVar1 = *_Src;
        _Src = _Src + 1;
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
        if (cVar1 == '\0') break;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        return 0;
      }
      *_Dst = '\0';
      puVar2 = __doserrno();
      uVar3 = 0x22;
      goto LAB_0100345e;
    }
    *_Dst = '\0';
  }
  puVar2 = __doserrno();
  uVar3 = 0x16;
LAB_0100345e:
  *puVar2 = uVar3;
  FUN_01002b00();
  return uVar3;
}


// ==== _set_error_mode @ 010034b0

/* Library Function - Single Match
    _set_error_mode
   
   Library: Visual Studio 2008 Release */

int __cdecl _set_error_mode(int _Mode)

{
  int iVar1;
  ulong *puVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar1 = DAT_0105e330;
      DAT_0105e330 = _Mode;
      return iVar1;
    }
    if (_Mode == 3) {
      return DAT_0105e330;
    }
  }
  puVar2 = __doserrno();
  *puVar2 = 0x16;
  FUN_01002b00();
  return -1;
}


// ==== __GSHandlerCheckCommon @ 01003500

/* Library Function - Single Match
    __GSHandlerCheckCommon
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

void __GSHandlerCheckCommon(ulonglong param_1,longlong param_2,uint *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = param_1;
  if ((*param_3 & 4) != 0) {
    uVar2 = (longlong)(int)param_3[1] + param_1 & (longlong)(int)-param_3[2];
  }
  lVar1 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8) + *(longlong *)(param_2 + 8);
  if ((*(byte *)(lVar1 + 3) & 0xf) != 0) {
    param_1 = param_1 + (longlong)(int)(*(byte *)(lVar1 + 3) & 0xfffffff0);
  }
  FUN_010026f0(param_1 ^ *(ulonglong *)((longlong)(int)(*param_3 & 0xfffffff8) + uVar2));
  return;
}


// ==== __GSHandlerCheck @ 01003564

/* Library Function - Single Match
    __GSHandlerCheck
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2019 Release */

undefined8
__GSHandlerCheck(undefined8 param_1,ulonglong param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4,*(uint **)(param_4 + 0x38));
  return 1;
}


// ==== free @ 01003584

/* Library Function - Single Match
    free
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl free(void *_Memory)

{
  BOOL BVar1;
  DWORD DVar2;
  ulong uVar3;
  ulong *puVar4;
  
  if ((_Memory != (void *)0x0) && (BVar1 = HeapFree(DAT_0105e7c8,0,_Memory), BVar1 == 0)) {
    puVar4 = __doserrno();
    DVar2 = GetLastError();
    uVar3 = _get_errno_from_oserr(DVar2);
    *puVar4 = uVar3;
  }
  return;
}


// ==== _calloc_impl @ 010035c4

/* Library Function - Single Match
    _calloc_impl
   
   Library: Visual Studio 2008 Release */

LPVOID _calloc_impl(ulonglong param_1,ulonglong param_2,undefined4 *param_3)

{
  int iVar1;
  ulong *puVar2;
  LPVOID pvVar3;
  ulonglong dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffffffffffe0 / param_1)) {
    dwBytes = param_2 * param_1;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      if ((dwBytes < 0xffffffffffffffe1) &&
         (pvVar3 = HeapAlloc(DAT_0105e7c8,8,dwBytes), pvVar3 != (LPVOID)0x0)) {
        return pvVar3;
      }
      if (DAT_0105f030 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return (LPVOID)0x0;
        }
        *param_3 = 0xc;
        return (LPVOID)0x0;
      }
      iVar1 = _callnewh(dwBytes);
    } while (iVar1 != 0);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xc;
    }
  }
  else {
    puVar2 = __doserrno();
    *puVar2 = 0xc;
    FUN_01002b00();
  }
  return (LPVOID)0x0;
}


// ==== FUN_01003674 @ 01003674

LPVOID FUN_01003674(ulonglong param_1,ulonglong param_2)

{
  ulong uVar1;
  LPVOID pvVar2;
  ulong *puVar3;
  ulong local_res18 [4];
  
  local_res18[0] = 0;
  pvVar2 = _calloc_impl(param_1,param_2,local_res18);
  uVar1 = local_res18[0];
  if ((pvVar2 == (LPVOID)0x0) && (local_res18[0] != 0)) {
    puVar3 = __doserrno();
    if (puVar3 != (ulong *)0x0) {
      puVar3 = __doserrno();
      *puVar3 = uVar1;
    }
  }
  return pvVar2;
}


// ==== setSBCS @ 010036bc

/* Library Function - Single Match
    void __cdecl setSBCS(struct threadmbcinfostruct * __ptr64)
   
   Library: Visual Studio 2008 Release */

void __cdecl setSBCS(threadmbcinfostruct *param_1)

{
  longlong lVar1;
  uchar *puVar2;
  longlong lVar3;
  ushort *puVar4;
  
  puVar2 = param_1->mbctype + 4;
  lVar3 = 0x101;
  FUN_01004ab0((ulonglong *)puVar2,0,0x101);
  param_1->mbcodepage = 0;
  param_1->ismbcodepage = 0;
  param_1->mbulinfo[0] = 0;
  param_1->mbulinfo[1] = 0;
  puVar4 = param_1->mbulinfo + 2;
  for (lVar1 = 6; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  do {
    *puVar2 = puVar2[(longlong)&DAT_0104a680 - (longlong)param_1];
    puVar2 = puVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  puVar2 = param_1->mbcasemap + 4;
  lVar1 = 0x100;
  do {
    *puVar2 = puVar2[(longlong)&DAT_0104a680 - (longlong)param_1];
    puVar2 = puVar2 + 1;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}


// ==== setSBUpLow @ 01003750

/* Library Function - Single Match
    void __cdecl setSBUpLow(struct threadmbcinfostruct * __ptr64)
   
   Library: Visual Studio 2008 Release */

void __cdecl setSBUpLow(threadmbcinfostruct *param_1)

{
  byte bVar1;
  BOOL BVar2;
  uint uVar3;
  uchar *puVar4;
  int iVar5;
  ulonglong *puVar6;
  longlong lVar7;
  longlong lVar8;
  BYTE *pBVar9;
  WORD *pWVar10;
  undefined1 auStackY_588 [32];
  _cpinfo local_538;
  ulonglong local_518 [32];
  byte local_418 [256];
  byte local_318 [256];
  WORD local_218 [256];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_588;
  BVar2 = GetCPInfo(param_1->mbcodepage,&local_538);
  lVar8 = 0x100;
  if (BVar2 == 0) {
    uVar3 = 0;
    puVar4 = param_1->mbctype + 5;
    do {
      if (uVar3 - 0x41 < 0x1a) {
        *puVar4 = *puVar4 | 0x10;
        bVar1 = (char)uVar3 + 0x20;
LAB_010038f6:
        puVar4[0x100] = bVar1;
      }
      else {
        if (uVar3 - 0x61 < 0x1a) {
          *puVar4 = *puVar4 | 0x20;
          bVar1 = (char)uVar3 - 0x20;
          goto LAB_010038f6;
        }
        puVar4[0x100] = 0;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    puVar6 = local_518;
    do {
      *(char *)puVar6 = (char)uVar3;
      uVar3 = uVar3 + 1;
      puVar6 = (ulonglong *)((longlong)puVar6 + 1);
    } while (uVar3 < 0x100);
    local_518[0]._0_1_ = 0x20;
    pBVar9 = local_538.LeadByte;
    while (local_538.LeadByte[0] != 0) {
      if ((uint)local_538.LeadByte[0] <= (uint)pBVar9[1]) {
        iVar5 = (uint)pBVar9[1] - (uint)local_538.LeadByte[0];
        FUN_01004ab0((ulonglong *)((longlong)local_518 + (ulonglong)local_538.LeadByte[0]),
                     CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),0x20),(ulonglong)(iVar5 + 1));
      }
      pBVar9 = pBVar9 + 2;
      local_538.LeadByte[0] = *pBVar9;
    }
    __crtGetStringTypeA((_locale_t)0x0,1,(LPCSTR)local_518,0x100,local_218,param_1->mbcodepage,
                        *(BOOL *)param_1->mbulinfo);
    __crtLCMapStringA((_locale_t)0x0,(LPCWSTR)(ulonglong)*(uint *)param_1->mbulinfo,0x100,
                      (LPCSTR)local_518,0x100,(LPSTR)local_418,0x100,param_1->mbcodepage,0);
    __crtLCMapStringA((_locale_t)0x0,(LPCWSTR)(ulonglong)*(uint *)param_1->mbulinfo,0x200,
                      (LPCSTR)local_518,0x100,(LPSTR)local_318,0x100,param_1->mbcodepage,0);
    pWVar10 = local_218;
    puVar4 = param_1->mbctype + 5;
    lVar7 = 0;
    do {
      if ((*pWVar10 & 1) == 0) {
        if ((*pWVar10 & 2) != 0) {
          *puVar4 = *puVar4 | 0x20;
          bVar1 = local_318[lVar7];
          goto LAB_010038ae;
        }
        puVar4[0x100] = 0;
      }
      else {
        *puVar4 = *puVar4 | 0x10;
        bVar1 = local_418[lVar7];
LAB_010038ae:
        puVar4[0x100] = bVar1;
      }
      puVar4 = puVar4 + 1;
      lVar7 = lVar7 + 1;
      pWVar10 = pWVar10 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_588);
  return;
}


// ==== FUN_01003934 @ 01003934

pthreadmbcinfo FUN_01003934(void)

{
  _ptiddata p_Var1;
  pthreadmbcinfo _Memory;
  
  p_Var1 = _getptd();
  if ((((p_Var1->_ownlocale & 2) == 0) && ((DAT_0104ad60 & 1) != 0)) ||
     (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    _lock(0xd);
    _Memory = p_Var1->ptmbcinfo;
    if (_Memory != (pthreadmbcinfo)PTR_DAT_0104aab0) {
      if (_Memory != (pthreadmbcinfo)0x0) {
        LOCK();
        _Memory->refcount = _Memory->refcount + -1;
        UNLOCK();
        if ((_Memory->refcount == 0) && (_Memory != (pthreadmbcinfo)&DAT_0104a680)) {
          free(_Memory);
        }
      }
      p_Var1->ptmbcinfo = (pthreadmbcinfo)PTR_DAT_0104aab0;
      _Memory = (pthreadmbcinfo)PTR_DAT_0104aab0;
      LOCK();
      *(int *)PTR_DAT_0104aab0 = *(int *)PTR_DAT_0104aab0 + 1;
      UNLOCK();
    }
    FUN_01002918(0xd);
  }
  else {
    _Memory = p_Var1->ptmbcinfo;
  }
  if (_Memory == (pthreadmbcinfo)0x0) {
    _amsg_exit(0x20);
  }
  return _Memory;
}


// ==== FUN_010039f4 @ 010039f4

longlong * FUN_010039f4(longlong *param_1,longlong *param_2)

{
  uint *puVar1;
  longlong lVar2;
  PVOID pvVar3;
  pthreadlocinfo ptVar4;
  pthreadmbcinfo ptVar5;
  
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 == (longlong *)0x0) {
    pvVar3 = FUN_010023fc();
    param_1[2] = (longlong)pvVar3;
    if (pvVar3 == (PVOID)0x0) {
      *param_1 = (longlong)PTR_DAT_0104ad30;
      param_1[1] = (longlong)PTR_DAT_0104aab0;
    }
    else {
      *param_1 = *(longlong *)((longlong)pvVar3 + 0xc0);
      param_1[1] = *(longlong *)((longlong)pvVar3 + 0xb8);
      if ((((undefined *)*param_1 != PTR_DAT_0104ad30) &&
          ((*(byte *)((longlong)pvVar3 + 200) & 2) == 0)) && ((DAT_0104ad60 & 1) != 0)) {
        ptVar4 = FUN_01004424();
        *param_1 = (longlong)ptVar4;
      }
      if ((((undefined *)param_1[1] != PTR_DAT_0104aab0) && ((*(byte *)(param_1[2] + 200) & 2) == 0)
          ) && ((DAT_0104ad60 & 1) != 0)) {
        ptVar5 = FUN_01003934();
        param_1[1] = (longlong)ptVar5;
      }
      if ((*(byte *)(param_1[2] + 200) & 2) == 0) {
        puVar1 = (uint *)(param_1[2] + 200);
        *puVar1 = *puVar1 | 2;
        *(undefined1 *)(param_1 + 3) = 1;
      }
    }
  }
  else {
    lVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar2;
  }
  return param_1;
}


// ==== getSystemCP @ 01003ac8

/* Library Function - Single Match
    int __cdecl getSystemCP(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl getSystemCP(int param_1)

{
  UINT UVar1;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  FUN_010039f4(local_28,(longlong *)0x0);
  DAT_0105ea70 = 0;
  if (param_1 == -2) {
    DAT_0105ea70 = 1;
    UVar1 = GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_0105ea70 = 1;
    UVar1 = GetACP();
  }
  else {
    if (param_1 != -4) {
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return param_1;
    }
    DAT_0105ea70 = 1;
    UVar1 = *(UINT *)(local_28[0] + 4);
  }
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return UVar1;
}


// ==== FUN_01003b58 @ 01003b58

void FUN_01003b58(int param_1,threadmbcinfostruct *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  UINT CodePage;
  BOOL BVar4;
  undefined4 uVar5;
  UINT *pUVar6;
  BYTE *pBVar7;
  uint uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  uchar *puVar11;
  ushort *puVar12;
  longlong lVar13;
  ushort *puVar14;
  byte *pbVar15;
  longlong lVar16;
  byte *pbVar17;
  undefined1 auStack_68 [32];
  _cpinfo local_48;
  ulonglong local_30;
  
  local_30 = DAT_0104a270 ^ (ulonglong)auStack_68;
  CodePage = getSystemCP(param_1);
  uVar5 = 0;
  if (CodePage != 0) {
    uVar8 = 0;
    lVar13 = 0;
    pUVar6 = &DAT_0104aac0;
LAB_01003ba9:
    if (*pUVar6 != CodePage) goto code_r0x01003bb1;
    FUN_01004ab0((ulonglong *)(param_2->mbctype + 4),0,0x101);
    pbVar17 = &DAT_0104aab8;
    lVar16 = 4;
    pbVar15 = (byte *)(lVar13 * 0x30 + 0x104aad0);
    do {
      bVar1 = *pbVar15;
      pbVar10 = pbVar15;
      while ((bVar1 != 0 && (pbVar10[1] != 0))) {
        uVar9 = (ulonglong)*pbVar10;
        if (*pbVar10 <= pbVar10[1]) {
          puVar11 = param_2->mbctype + uVar9 + 5;
          do {
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
            *puVar11 = *puVar11 | *pbVar17;
            puVar11 = puVar11 + 1;
          } while (uVar8 <= pbVar10[1]);
        }
        pbVar10 = pbVar10 + 2;
        bVar1 = *pbVar10;
      }
      pbVar15 = pbVar15 + 8;
      pbVar17 = pbVar17 + 1;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
    param_2->mbcodepage = CodePage;
    param_2->ismbcodepage = 1;
    if (CodePage == 0x3a4) {
      uVar5 = 0x411;
    }
    else if (CodePage == 0x3a8) {
      uVar5 = 0x804;
    }
    else if (CodePage == 0x3b5) {
      uVar5 = 0x412;
    }
    else if (CodePage == 0x3b6) {
      uVar5 = 0x404;
    }
    *(undefined4 *)param_2->mbulinfo = uVar5;
    puVar12 = param_2->mbulinfo + 2;
    puVar14 = (ushort *)(lVar13 * 0x30 + 0x104aac4);
    lVar13 = 6;
    do {
      uVar2 = *puVar14;
      puVar14 = puVar14 + 1;
      *puVar12 = uVar2;
      puVar12 = puVar12 + 1;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    goto LAB_01003d7b;
  }
LAB_01003b87:
  setSBCS(param_2);
LAB_01003d85:
  FUN_010026f0(local_30 ^ (ulonglong)auStack_68);
  return;
code_r0x01003bb1:
  uVar8 = uVar8 + 1;
  lVar13 = lVar13 + 1;
  pUVar6 = pUVar6 + 0xc;
  if (4 < uVar8) goto code_r0x01003bc0;
  goto LAB_01003ba9;
code_r0x01003bc0:
  BVar4 = GetCPInfo(CodePage,&local_48);
  if (BVar4 != 0) {
    FUN_01004ab0((ulonglong *)(param_2->mbctype + 4),0,0x101);
    param_2->mbcodepage = CodePage;
    param_2->mbulinfo[0] = 0;
    param_2->mbulinfo[1] = 0;
    if (local_48.MaxCharSize < 2) {
      param_2->ismbcodepage = 0;
    }
    else {
      pBVar7 = local_48.LeadByte;
      while ((local_48.LeadByte[0] != 0 && (pBVar7[1] != 0))) {
        bVar1 = *pBVar7;
        if ((uint)bVar1 <= (uint)pBVar7[1]) {
          puVar11 = param_2->mbctype + (ulonglong)bVar1 + 5;
          uVar9 = (ulonglong)(((uint)pBVar7[1] - (uint)bVar1) + 1);
          do {
            *puVar11 = *puVar11 | 4;
            puVar11 = puVar11 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        pBVar7 = pBVar7 + 2;
        local_48.LeadByte[0] = *pBVar7;
      }
      puVar11 = param_2->mbctype + 6;
      lVar13 = 0xfe;
      do {
        *puVar11 = *puVar11 | 8;
        puVar11 = puVar11 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      iVar3 = param_2->mbcodepage;
      if (iVar3 == 0x3a4) {
        uVar5 = 0x411;
      }
      else if (iVar3 == 0x3a8) {
        uVar5 = 0x804;
      }
      else if (iVar3 == 0x3b5) {
        uVar5 = 0x412;
      }
      else if (iVar3 == 0x3b6) {
        uVar5 = 0x404;
      }
      else {
        uVar5 = 0;
      }
      *(undefined4 *)param_2->mbulinfo = uVar5;
      param_2->ismbcodepage = 1;
    }
    puVar12 = param_2->mbulinfo + 2;
    for (lVar13 = 6; lVar13 != 0; lVar13 = lVar13 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
LAB_01003d7b:
    setSBUpLow(param_2);
    goto LAB_01003d85;
  }
  if (DAT_0105ea70 == 0) goto LAB_01003d85;
  goto LAB_01003b87;
}


// ==== FUN_01003da8 @ 01003da8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01003da8(int param_1)

{
  pthreadmbcinfo ptVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  _ptiddata p_Var5;
  threadmbcinfostruct *_Dst;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = -1;
  p_Var5 = _getptd();
  FUN_01003934();
  ptVar1 = p_Var5->ptmbcinfo;
  iVar3 = getSystemCP(param_1);
  if (iVar3 == ptVar1->mbcodepage) {
    iVar4 = 0;
  }
  else {
    _Dst = malloc(0x220);
    iVar7 = 0;
    iVar8 = 0;
    if (_Dst != (threadmbcinfostruct *)0x0) {
      memcpy(_Dst,p_Var5->ptmbcinfo,0x220);
      _Dst->refcount = 0;
      iVar4 = FUN_01003b58(iVar3,_Dst);
      if (iVar4 == 0) {
        ptVar1 = p_Var5->ptmbcinfo;
        LOCK();
        ptVar1->refcount = ptVar1->refcount + -1;
        UNLOCK();
        if ((ptVar1->refcount == 0) && (p_Var5->ptmbcinfo != (pthreadmbcinfo)&DAT_0104a680)) {
          free(p_Var5->ptmbcinfo);
        }
        p_Var5->ptmbcinfo = _Dst;
        LOCK();
        _Dst->refcount = _Dst->refcount + 1;
        UNLOCK();
        if (((p_Var5->_ownlocale & 2) == 0) && ((DAT_0104ad60 & 1) != 0)) {
          _lock(0xd);
          _DAT_0105ea84 = _Dst->mbcodepage;
          _DAT_0105ea88 = _Dst->ismbcodepage;
          _DAT_0105ea8c = *(undefined4 *)_Dst->mbulinfo;
          for (iVar3 = iVar8; iVar3 < 5; iVar3 = iVar3 + 1) {
            *(ushort *)(&DAT_0105ea78 + (longlong)iVar3 * 2) = _Dst->mbulinfo[(longlong)iVar3 + 2];
          }
          for (; iVar7 < 0x101; iVar7 = iVar7 + 1) {
            (&DAT_0104a8a0)[iVar7] = _Dst->mbctype[(longlong)iVar7 + 4];
          }
          for (; puVar2 = PTR_DAT_0104aab0, iVar8 < 0x100; iVar8 = iVar8 + 1) {
            (&DAT_0104a9b0)[iVar8] = _Dst->mbcasemap[(longlong)iVar8 + 4];
          }
          LOCK();
          *(int *)PTR_DAT_0104aab0 = *(int *)PTR_DAT_0104aab0 + -1;
          UNLOCK();
          if ((*(int *)puVar2 == 0) && ((undefined4 *)PTR_DAT_0104aab0 != &DAT_0104a680)) {
            free(PTR_DAT_0104aab0);
          }
          LOCK();
          PTR_DAT_0104aab0 = (undefined *)_Dst;
          _Dst->refcount = _Dst->refcount + 1;
          UNLOCK();
          FUN_01002918(0xd);
        }
      }
      else if (iVar4 == -1) {
        if (_Dst != (threadmbcinfostruct *)&DAT_0104a680) {
          free(_Dst);
        }
        puVar6 = __doserrno();
        *puVar6 = 0x16;
      }
    }
  }
  return iVar4;
}


// ==== FUN_01003fa0 @ 01003fa0

undefined8 FUN_01003fa0(void)

{
  if (DAT_01068698 == 0) {
    FUN_01003da8(-3);
    DAT_01068698 = 1;
  }
  return 0;
}


// ==== x_ismbbtype_l @ 01003fc8

/* Library Function - Single Match
    int __cdecl x_ismbbtype_l(struct localeinfo_struct * __ptr64,unsigned int,int,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl x_ismbbtype_l(localeinfo_struct *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  char local_10;
  
  FUN_010039f4(&local_28,(longlong *)param_1);
  if ((*(byte *)((ulonglong)(param_2 & 0xff) + 0x1d + local_20) & (byte)param_4) == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*(ushort *)(*(longlong *)(local_28 + 0x140) + (ulonglong)(param_2 & 0xff) * 2) &
              param_3;
    }
    iVar2 = 0;
    if (uVar1 == 0) goto LAB_01004020;
  }
  iVar2 = 1;
LAB_01004020:
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return iVar2;
}


// ==== _ismbblead @ 01004044

/* Library Function - Single Match
    _ismbblead
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype_l((localeinfo_struct *)0x0,_C,0,4);
  return iVar1;
}


// ==== malloc @ 01004058

/* Library Function - Single Match
    malloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl malloc(size_t _Size)

{
  int iVar1;
  void *pvVar2;
  ulong *puVar3;
  SIZE_T dwBytes;
  
  if (_Size < 0xffffffffffffffe1) {
    dwBytes = 1;
    if (_Size != 0) {
      dwBytes = _Size;
    }
    do {
      if (DAT_0105e7c8 == (HANDLE)0x0) {
        _FF_MSGBANNER();
        FUN_01001658(0x1e);
        __crtExitProcess(0xff);
      }
      pvVar2 = HeapAlloc(DAT_0105e7c8,0,dwBytes);
      if (pvVar2 != (LPVOID)0x0) goto LAB_010040fe;
      if (DAT_0105f030 == 0) {
        puVar3 = __doserrno();
        *puVar3 = 0xc;
        break;
      }
      iVar1 = _callnewh(_Size);
    } while (iVar1 != 0);
    puVar3 = __doserrno();
    *puVar3 = 0xc;
  }
  else {
    _callnewh(_Size);
    puVar3 = __doserrno();
    *puVar3 = 0xc;
    pvVar2 = (void *)0x0;
  }
LAB_010040fe:
  return pvVar2;
}


// ==== __freetlocinfo @ 01004110

/* Library Function - Single Match
    __freetlocinfo
   
   Library: Visual Studio 2008 Release */

void __freetlocinfo(void *param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if ((((*(undefined ***)((longlong)param_1 + 0x128) != (undefined **)0x0) &&
       (*(undefined ***)((longlong)param_1 + 0x128) != &PTR_DAT_0104b060)) &&
      (*(int **)((longlong)param_1 + 0x110) != (int *)0x0)) &&
     (**(int **)((longlong)param_1 + 0x110) == 0)) {
    piVar1 = *(int **)((longlong)param_1 + 0x120);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      free(piVar1);
      FID_conflict___free_lconv_mon(*(longlong *)((longlong)param_1 + 0x128));
    }
    piVar1 = *(int **)((longlong)param_1 + 0x118);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      free(piVar1);
      FUN_01005638(*(undefined8 **)((longlong)param_1 + 0x128));
    }
    free(*(void **)((longlong)param_1 + 0x110));
    free(*(void **)((longlong)param_1 + 0x128));
  }
  if ((*(int **)((longlong)param_1 + 0x130) != (int *)0x0) &&
     (**(int **)((longlong)param_1 + 0x130) == 0)) {
    free((void *)(*(longlong *)((longlong)param_1 + 0x138) + -0xfe));
    free((void *)(*(longlong *)((longlong)param_1 + 0x148) + -0x80));
    free((void *)(*(longlong *)((longlong)param_1 + 0x150) + -0x80));
    free(*(void **)((longlong)param_1 + 0x130));
  }
  ppuVar2 = *(undefined ***)((longlong)param_1 + 0x158);
  if ((ppuVar2 != &PTR_DAT_0104ad80) && (*(int *)(ppuVar2 + 0x2c) == 0)) {
    __free_lc_time(ppuVar2);
    free(*(void **)((longlong)param_1 + 0x158));
  }
  puVar4 = (undefined8 *)((longlong)param_1 + 0x58);
  lVar3 = 6;
  do {
    if ((((undefined *)puVar4[-2] != &DAT_0104abc0) &&
        (piVar1 = (int *)*puVar4, piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
      free(piVar1);
    }
    if (((puVar4[-1] != 0) && (piVar1 = (int *)puVar4[1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      free(piVar1);
    }
    puVar4 = puVar4 + 4;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  free(param_1);
  return;
}


// ==== __addlocaleref @ 0100428c

/* Library Function - Single Match
    __addlocaleref
   
   Library: Visual Studio 2008 Release */

void __addlocaleref(int *param_1)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  
  LOCK();
  *param_1 = *param_1 + 1;
  UNLOCK();
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0x46);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = param_1 + 0x16;
  lVar3 = 6;
  do {
    if ((*(undefined **)(piVar2 + -4) != &DAT_0104abc0) &&
       (piVar1 = *(int **)piVar2, piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    if ((*(longlong *)(piVar2 + -2) != 0) && (piVar1 = *(int **)(piVar2 + 2), piVar1 != (int *)0x0))
    {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    piVar2 = piVar2 + 8;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  LOCK();
  *(int *)(*(longlong *)(param_1 + 0x56) + 0x160) =
       *(int *)(*(longlong *)(param_1 + 0x56) + 0x160) + 1;
  UNLOCK();
  return;
}


// ==== __removelocaleref @ 01004324

/* Library Function - Single Match
    __removelocaleref
   
   Library: Visual Studio 2008 Release */

int * __removelocaleref(int *param_1)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  
  if (param_1 != (int *)0x0) {
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    piVar2 = *(int **)(param_1 + 0x44);
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    piVar2 = *(int **)(param_1 + 0x46);
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    piVar2 = *(int **)(param_1 + 0x4c);
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    piVar2 = param_1 + 0x16;
    lVar3 = 6;
    do {
      if ((*(undefined **)(piVar2 + -4) != &DAT_0104abc0) &&
         (piVar1 = *(int **)piVar2, piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      if ((*(longlong *)(piVar2 + -2) != 0) &&
         (piVar1 = *(int **)(piVar2 + 2), piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      piVar2 = piVar2 + 8;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    LOCK();
    *(int *)(*(longlong *)(param_1 + 0x56) + 0x160) =
         *(int *)(*(longlong *)(param_1 + 0x56) + 0x160) + -1;
    UNLOCK();
  }
  return param_1;
}


// ==== _updatetlocinfoEx_nolock @ 010043cc

/* Library Function - Single Match
    _updatetlocinfoEx_nolock
   
   Library: Visual Studio 2008 Release */

int * _updatetlocinfoEx_nolock(longlong *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_2 == (int *)0x0) || (param_1 == (longlong *)0x0)) {
    param_2 = (int *)0x0;
  }
  else {
    piVar1 = (int *)*param_1;
    if (piVar1 != param_2) {
      *param_1 = (longlong)param_2;
      __addlocaleref(param_2);
      if (piVar1 != (int *)0x0) {
        piVar2 = piVar1;
        __removelocaleref(piVar1);
        if ((*piVar2 == 0) && (piVar2 != (int *)&DAT_0104abd0)) {
          __freetlocinfo(piVar1);
        }
      }
    }
  }
  return param_2;
}


// ==== FUN_01004424 @ 01004424

pthreadlocinfo FUN_01004424(void)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = _getptd();
  if ((((p_Var1->_ownlocale & 2) == 0) && ((DAT_0104ad60 & 1) != 0)) ||
     (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    _lock(0xc);
    ptVar2 = (pthreadlocinfo)
             _updatetlocinfoEx_nolock((longlong *)&p_Var1->ptlocinfo,(int *)PTR_DAT_0104ad30);
    FUN_01002918(0xc);
  }
  else {
    p_Var1 = _getptd();
    ptVar2 = p_Var1->ptlocinfo;
  }
  if (ptVar2 == (pthreadlocinfo)0x0) {
    _amsg_exit(0x20);
  }
  return ptVar2;
}


// ==== _calloc_crt @ 010044a0

/* Library Function - Single Match
    _calloc_crt
   
   Library: Visual Studio 2008 Release */

void * __cdecl _calloc_crt(size_t _Count,size_t _Size)

{
  LPVOID pvVar1;
  DWORD dwMilliseconds;
  
  dwMilliseconds = 0;
  while( true ) {
    pvVar1 = _calloc_impl(_Count,_Size,(undefined4 *)0x0);
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_0105eab8 == 0) break;
    Sleep(dwMilliseconds);
    dwMilliseconds = dwMilliseconds + 1000;
    if (DAT_0105eab8 < dwMilliseconds) {
      dwMilliseconds = 0xffffffff;
    }
    if (dwMilliseconds == 0xffffffff) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}


// ==== FUN_01004524 @ 01004524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01004524(undefined8 param_1)

{
  HANDLE hProcess;
  DWORD64 unaff_retaddr;
  undefined8 local_res8 [4];
  PVOID local_48;
  ulonglong local_40;
  PRUNTIME_FUNCTION local_38;
  DWORD64 local_30;
  DWORD64 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res8[0] = param_1;
  RtlCaptureContext(&DAT_0105eb60);
  local_30 = DAT_0105ec58;
  local_38 = RtlLookupFunctionEntry(DAT_0105ec58,&local_28,(PUNWIND_HISTORY_TABLE)0x0);
  if (local_38 == (PRUNTIME_FUNCTION)0x0) {
    _DAT_0105ebf8 = local_res8;
    DAT_0105ec58 = unaff_retaddr;
  }
  else {
    RtlVirtualUnwind(0,local_28,local_30,local_38,(PCONTEXT)&DAT_0105eb60,&local_48,&local_40,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  _DAT_0105ead0 = DAT_0105ec58;
  _DAT_0105ebe0 = local_res8[0];
  _DAT_0105eac0 = 0xc0000409;
  _DAT_0105eac4 = 1;
  local_20 = DAT_0104a270;
  local_18 = DAT_0104a278;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_01037c08);
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,0xc0000409);
  return;
}


// ==== abort @ 01004648

/* Library Function - Single Match
    abort
   
   Library: Visual Studio 2008 Release */

void __cdecl abort(void)

{
  code *pcVar1;
  longlong lVar2;
  _EXCEPTION_POINTERS local_588;
  EXCEPTION_RECORD local_578;
  _CONTEXT local_4d8;
  
  if ((DAT_0104ad50 & 1) != 0) {
    FUN_01001658(10);
  }
  lVar2 = FUN_01002eb0();
  if (lVar2 != 0) {
    raise(0x16);
  }
  if ((DAT_0104ad50 & 2) != 0) {
    RtlCaptureContext(&local_4d8);
    FUN_01004ab0((ulonglong *)&local_578,0,0x98);
    local_588.ExceptionRecord = &local_578;
    local_578.ExceptionCode = 0x40000015;
    local_588.ContextRecord = &local_4d8;
    SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
    UnhandledExceptionFilter(&local_588);
  }
  FUN_010015d4(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== FUN_01004710 @ 01004710

void FUN_01004710(void)

{
  FUN_01004730();
  return;
}


// ==== FUN_01004730 @ 01004730

void FUN_01004730(void)

{
  return;
}


// ==== FUN_01004740 @ 01004740

void FUN_01004740(void)

{
  return;
}


// ==== memcpy @ 01004760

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
    if (_Size < 8) goto LAB_01004974;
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
      if ((uVar6 < 0x2000) || (0xfffffffffffff000 < uVar5)) goto LAB_010049b0;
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
    goto LAB_01004957;
  }
  puVar4 = _Dst;
  if (_Size < 8) goto LAB_010047d4;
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
    if ((uVar6 < 0x2000) || (uVar5 < 0x1000)) goto LAB_01004810;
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
  goto LAB_010047b7;
LAB_010049b0:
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
LAB_01004957:
  uVar6 = _Size >> 3;
  if (uVar6 != 0) {
    do {
      puVar3 = puVar3 + -1;
      uVar6 = uVar6 - 1;
      *puVar3 = *(undefined8 *)(uVar5 + (longlong)puVar3);
    } while (uVar6 != 0);
    _Size = _Size & 7;
  }
LAB_01004974:
  if (_Size == 0) {
    return _Dst;
  }
  do {
    puVar3 = (undefined8 *)((longlong)puVar3 + -1);
    _Size = _Size - 1;
    *(undefined1 *)puVar3 = *(undefined1 *)(uVar5 + (longlong)puVar3);
  } while (_Size != 0);
  return _Dst;
LAB_01004810:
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
LAB_010047b7:
  uVar6 = _Size >> 3;
  if (uVar6 != 0) {
    do {
      *puVar4 = *(undefined8 *)(uVar5 + (longlong)puVar4);
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    _Size = _Size & 7;
  }
LAB_010047d4:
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


// ==== FUN_01004ab0 @ 01004ab0

void FUN_01004ab0(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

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


// ==== FUN_01004b9c @ 01004b9c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_01004b9c(longlong *param_1,LCID param_2,uint param_3,LPCSTR param_4,int param_5,
                 undefined8 param_6,int param_7,UINT param_8,int param_9)

{
  LPCWSTR pWVar1;
  size_t sVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int iVar5;
  LPCSTR pCVar6;
  ulonglong uVar7;
  LPCWSTR lpSrcStr;
  undefined1 *puVar8;
  LPCWSTR lpWideCharStr;
  int iVar9;
  undefined1 auStackY_c8 [32];
  int local_88;
  int iStack_84;
  int local_7c;
  int local_78 [2];
  LPCWSTR local_70;
  LPCWSTR local_68;
  LPCWSTR local_60;
  LPCWSTR local_58;
  LPCWSTR local_50;
  LPCWSTR local_48;
  ulonglong local_40;
  
  local_40 = DAT_0104a270 ^ (ulonglong)&local_88;
  iVar5 = param_5;
  if (0 < param_5) {
    pCVar6 = param_4;
    iVar9 = param_5;
    do {
      iVar9 = iVar9 + -1;
      if (*pCVar6 == '\0') goto LAB_01004bf8;
      pCVar6 = pCVar6 + 1;
    } while (iVar9 != 0);
    iVar9 = -1;
LAB_01004bf8:
    iVar5 = (param_5 - iVar9) + -1;
    if (iVar5 < param_5) {
      iVar5 = param_5 - iVar9;
    }
  }
  lpWideCharStr = (LPCWSTR)0x0;
  local_70 = (LPCWSTR)0x0;
  local_78[0] = 0;
  local_88 = 0;
  if (param_8 == 0) {
    param_8 = *(UINT *)(*param_1 + 4);
  }
  iVar9 = MultiByteToWideChar(param_8,(-(uint)(param_9 != 0) & 8) + 1,param_4,iVar5,(LPWSTR)0x0,0);
  puVar8 = auStackY_c8;
  local_7c = iVar9;
  if (iVar9 == 0) goto LAB_01004fa5;
  if ((iVar9 < 1) || (0xffffffffffffffe0U / (ulonglong)(longlong)iVar9 < 2)) {
    lpSrcStr = (LPCWSTR)0x0;
    puVar8 = auStackY_c8;
  }
  else {
    lVar3 = (longlong)iVar9 * 2;
    sVar2 = lVar3 + 0x10;
    if (sVar2 < 0x401) {
      uVar7 = lVar3 + 0x1f;
      if (uVar7 <= sVar2) {
        uVar7 = 0xffffffffffffff0;
      }
      lVar3 = -(uVar7 & 0xfffffffffffffff0);
      pWVar1 = (LPCWSTR)((longlong)local_78 + lVar3 + -0x10);
      local_50 = pWVar1;
      lpSrcStr = (LPCWSTR)0x0;
      puVar8 = auStackY_c8 + lVar3;
      if (pWVar1 != (LPCWSTR)0x0) {
        pWVar1[0] = L'쳌';
        pWVar1[1] = L'\0';
        lpSrcStr = (LPCWSTR)((longlong)local_78 + lVar3);
        local_50 = lpSrcStr;
        puVar8 = auStackY_c8 + lVar3;
      }
    }
    else {
      lpSrcStr = malloc(sVar2);
      local_60 = lpSrcStr;
      puVar8 = auStackY_c8;
      if (lpSrcStr != (LPCWSTR)0x0) {
        lpSrcStr[0] = L'\xdddd';
        lpSrcStr[1] = L'\0';
        lpSrcStr = lpSrcStr + 8;
        local_60 = lpSrcStr;
        puVar8 = auStackY_c8;
      }
    }
  }
  local_68 = lpSrcStr;
  if (lpSrcStr == (LPCWSTR)0x0) {
    *(undefined8 *)(puVar8 + -8) = 0x1004d3a;
    lpSrcStr = malloc((longlong)iVar9 * 2);
    local_68 = lpSrcStr;
    if (lpSrcStr == (LPCWSTR)0x0) goto LAB_01004fa5;
    local_78[0] = 1;
  }
  local_68 = lpSrcStr;
  *(int *)(puVar8 + 0x28) = iVar9;
  *(LPCWSTR *)(puVar8 + 0x20) = lpSrcStr;
  *(undefined8 *)(puVar8 + -8) = 0x1004d73;
  iVar5 = MultiByteToWideChar(param_8,1,param_4,iVar5,*(LPWSTR *)(puVar8 + 0x20),
                              *(int *)(puVar8 + 0x28));
  if (iVar5 != 0) {
    *(undefined4 *)(puVar8 + 0x28) = 0;
    *(undefined8 *)(puVar8 + 0x20) = 0;
    *(undefined8 *)(puVar8 + -8) = 0x1004da2;
    iVar5 = LCMapStringW(param_2,param_3,lpSrcStr,iVar9,*(LPWSTR *)(puVar8 + 0x20),
                         *(int *)(puVar8 + 0x28));
    iStack_84 = iVar5;
    if (iVar5 != 0) {
      if ((param_3 >> 10 & 1) == 0) {
        puVar4 = puVar8;
        if ((iVar5 < 1) || (0xffffffffffffffe0U / (ulonglong)(longlong)iVar5 < 2)) {
          lpWideCharStr = (LPCWSTR)0x0;
        }
        else {
          lVar3 = (longlong)iVar5 * 2;
          sVar2 = lVar3 + 0x10;
          if (sVar2 < 0x401) {
            uVar7 = lVar3 + 0x1f;
            if (uVar7 <= sVar2) {
              uVar7 = 0xffffffffffffff0;
            }
            *(undefined8 *)(puVar8 + -8) = 0x1004e36;
            lVar3 = -(uVar7 & 0xfffffffffffffff0);
            local_58 = (LPCWSTR)(puVar8 + lVar3 + 0x40);
            lpWideCharStr = (LPCWSTR)0x0;
            puVar4 = puVar8 + lVar3;
            if (local_58 != (LPCWSTR)0x0) {
              local_58[0] = L'쳌';
              local_58[1] = L'\0';
              lpWideCharStr = (LPCWSTR)(puVar8 + lVar3 + 0x50);
              local_58 = lpWideCharStr;
              puVar4 = puVar8 + lVar3;
            }
          }
          else {
            *(undefined8 *)(puVar8 + -8) = 0x1004e5c;
            lpWideCharStr = malloc(sVar2);
            local_48 = lpWideCharStr;
            if (lpWideCharStr != (LPCWSTR)0x0) {
              lpWideCharStr[0] = L'\xdddd';
              lpWideCharStr[1] = L'\0';
              lpWideCharStr = lpWideCharStr + 8;
              local_48 = lpWideCharStr;
            }
          }
        }
        puVar8 = puVar4;
        local_70 = lpWideCharStr;
        if (lpWideCharStr == (LPCWSTR)0x0) {
          *(undefined8 *)(puVar8 + -8) = 0x1004eba;
          lpWideCharStr = malloc((longlong)iVar5 * 2);
          if (lpWideCharStr == (LPCWSTR)0x0) goto LAB_01004f56;
          local_88 = 1;
        }
        *(int *)(puVar8 + 0x28) = iVar5;
        *(LPCWSTR *)(puVar8 + 0x20) = lpWideCharStr;
        *(undefined8 *)(puVar8 + -8) = 0x1004eec;
        iVar9 = LCMapStringW(param_2,param_3,lpSrcStr,iVar9,*(LPWSTR *)(puVar8 + 0x20),
                             *(int *)(puVar8 + 0x28));
        if (iVar9 != 0) {
          if (param_7 == 0) {
            *(undefined8 *)(puVar8 + 0x38) = 0;
            *(undefined8 *)(puVar8 + 0x30) = 0;
            *(undefined4 *)(puVar8 + 0x28) = 0;
            *(undefined8 *)(puVar8 + 0x20) = 0;
            *(undefined8 *)(puVar8 + -8) = 0x1004f21;
            WideCharToMultiByte(param_8,0,lpWideCharStr,iVar5,*(LPSTR *)(puVar8 + 0x20),
                                *(int *)(puVar8 + 0x28),*(LPCSTR *)(puVar8 + 0x30),
                                *(LPBOOL *)(puVar8 + 0x38));
          }
          else {
            *(undefined8 *)(puVar8 + 0x38) = 0;
            *(undefined8 *)(puVar8 + 0x30) = 0;
            *(int *)(puVar8 + 0x28) = param_7;
            *(undefined8 *)(puVar8 + 0x20) = param_6;
            *(undefined8 *)(puVar8 + -8) = 0x1004f53;
            WideCharToMultiByte(param_8,0,lpWideCharStr,iVar5,*(LPSTR *)(puVar8 + 0x20),
                                *(int *)(puVar8 + 0x28),*(LPCSTR *)(puVar8 + 0x30),
                                *(LPBOOL *)(puVar8 + 0x38));
          }
        }
      }
      else if ((param_7 != 0) && (iVar5 <= param_7)) {
        *(int *)(puVar8 + 0x28) = param_7;
        *(undefined8 *)(puVar8 + 0x20) = param_6;
        *(undefined8 *)(puVar8 + -8) = 0x1004df4;
        LCMapStringW(param_2,param_3,lpSrcStr,iVar9,*(LPWSTR *)(puVar8 + 0x20),
                     *(int *)(puVar8 + 0x28));
      }
    }
  }
LAB_01004f56:
  if (local_88 == 0) {
    if ((lpWideCharStr != (LPCWSTR)0x0) && (*(int *)(lpWideCharStr + -8) == 0xdddd)) {
      *(undefined8 *)(puVar8 + -8) = 0x1004f7c;
      free(lpWideCharStr + -8);
    }
  }
  else {
    *(undefined8 *)(puVar8 + -8) = 0x1004f64;
    free(lpWideCharStr);
  }
  if (local_78[0] == 0) {
    if ((lpSrcStr != (LPCWSTR)0x0) && (*(int *)(lpSrcStr + -8) == 0xdddd)) {
      *(undefined8 *)(puVar8 + -8) = 0x1004fa2;
      free(lpSrcStr + -8);
    }
  }
  else {
    *(undefined8 *)(puVar8 + -8) = 0x1004f8a;
    free(lpSrcStr);
  }
LAB_01004fa5:
  uVar7 = local_40 ^ (ulonglong)&local_88;
  *(undefined8 *)(puVar8 + -8) = 0x1004fb1;
  FUN_010026f0(uVar7);
  return;
}


// ==== __crtLCMapStringA @ 01004fc4

/* Library Function - Single Match
    __crtLCMapStringA
   
   Library: Visual Studio 2008 Release */

int __cdecl
__crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                 int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  FUN_010039f4(local_28,(longlong *)_Plocinfo);
  iVar1 = FUN_01004b9c(local_28,(LCID)_LocaleName,_DwMapFlag,_LpSrcStr,_CchSrc,_LpDestStr,_CchDest,
                       _Code_page,_BError);
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return iVar1;
}


// ==== FUN_0100505c @ 0100505c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0100505c(longlong *param_1,DWORD param_2,LPCSTR param_3,int param_4,LPWORD param_5,
                 UINT param_6,undefined8 param_7,int param_8)

{
  size_t _Size;
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  LPCWSTR lpSrcStr;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined1 auStackY_68 [32];
  ulonglong local_38 [2];
  
  local_38[0] = DAT_0104a270 ^ (ulonglong)local_38;
  if (param_6 == 0) {
    param_6 = *(UINT *)(*param_1 + 4);
  }
  iVar2 = MultiByteToWideChar(param_6,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,0)
  ;
  puVar6 = auStackY_68;
  uVar7 = (ulonglong)iVar2;
  if (iVar2 == 0) goto LAB_01005195;
  if ((iVar2 < 1) || (0x7ffffffffffffff0 < uVar7)) {
    lpSrcStr = (LPCWSTR)0x0;
    puVar6 = auStackY_68;
  }
  else {
    _Size = uVar7 * 2 + 0x10;
    if (_Size < 0x401) {
      uVar3 = uVar7 * 2 + 0x1f;
      if (uVar3 <= _Size) {
        uVar3 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar3 & 0xfffffffffffffff0);
      puVar6 = auStackY_68 + lVar1;
      puVar5 = auStackY_68 + lVar1;
      puVar4 = (undefined4 *)((longlong)local_38 + lVar1);
      if (puVar4 == (undefined4 *)0x0) goto LAB_01005195;
      *puVar4 = 0xcccc;
    }
    else {
      puVar4 = malloc(_Size);
      puVar5 = auStackY_68;
      lpSrcStr = (LPCWSTR)0x0;
      puVar6 = auStackY_68;
      if (puVar4 == (undefined4 *)0x0) goto LAB_01005137;
      *puVar4 = 0xdddd;
    }
    lpSrcStr = (LPCWSTR)(puVar4 + 4);
    puVar6 = puVar5;
  }
LAB_01005137:
  if (lpSrcStr != (LPCWSTR)0x0) {
    *(undefined8 *)(puVar6 + -8) = 0x100514c;
    FUN_01004ab0((ulonglong *)lpSrcStr,0,uVar7 * 2);
    *(int *)(puVar6 + 0x28) = iVar2;
    *(LPCWSTR *)(puVar6 + 0x20) = lpSrcStr;
    *(undefined8 *)(puVar6 + -8) = 0x1005169;
    iVar2 = MultiByteToWideChar(param_6,1,param_3,param_4,*(LPWSTR *)(puVar6 + 0x20),
                                *(int *)(puVar6 + 0x28));
    if (iVar2 != 0) {
      *(undefined8 *)(puVar6 + -8) = 0x1005180;
      GetStringTypeW(param_2,lpSrcStr,iVar2,param_5);
    }
    if (*(int *)(lpSrcStr + -8) == 0xdddd) {
      *(undefined8 *)(puVar6 + -8) = 0x1005193;
      free(lpSrcStr + -8);
    }
  }
LAB_01005195:
  uVar7 = local_38[0] ^ (ulonglong)local_38;
  *(undefined8 *)(puVar6 + -8) = 0x10051a1;
  FUN_010026f0(uVar7);
  return;
}


// ==== __crtGetStringTypeA @ 010051bc

/* Library Function - Single Match
    __crtGetStringTypeA
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl
__crtGetStringTypeA(_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,
                   LPWORD _LpCharType,int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int in_stack_00000040;
  undefined4 in_stack_ffffffffffffffcc;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  FUN_010039f4(local_28,(longlong *)_Plocinfo);
  BVar1 = FUN_0100505c(local_28,_DWInfoType,_LpSrcStr,_CchSrc,_LpCharType,_Code_page,
                       CONCAT44(in_stack_ffffffffffffffcc,_BError),in_stack_00000040);
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return BVar1;
}


// ==== __free_lc_time @ 01005248

/* Library Function - Single Match
    __free_lc_time
   
   Library: Visual Studio 2010 Release */

void __free_lc_time(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    free((void *)param_1[1]);
    free((void *)param_1[2]);
    free((void *)param_1[3]);
    free((void *)param_1[4]);
    free((void *)param_1[5]);
    free((void *)param_1[6]);
    free((void *)*param_1);
    free((void *)param_1[8]);
    free((void *)param_1[9]);
    free((void *)param_1[10]);
    free((void *)param_1[0xb]);
    free((void *)param_1[0xc]);
    free((void *)param_1[0xd]);
    free((void *)param_1[7]);
    free((void *)param_1[0xe]);
    free((void *)param_1[0xf]);
    free((void *)param_1[0x10]);
    free((void *)param_1[0x11]);
    free((void *)param_1[0x12]);
    free((void *)param_1[0x13]);
    free((void *)param_1[0x14]);
    free((void *)param_1[0x15]);
    free((void *)param_1[0x16]);
    free((void *)param_1[0x17]);
    free((void *)param_1[0x18]);
    free((void *)param_1[0x19]);
    free((void *)param_1[0x1a]);
    free((void *)param_1[0x1b]);
    free((void *)param_1[0x1c]);
    free((void *)param_1[0x1d]);
    free((void *)param_1[0x1e]);
    free((void *)param_1[0x1f]);
    free((void *)param_1[0x20]);
    free((void *)param_1[0x21]);
    free((void *)param_1[0x22]);
    free((void *)param_1[0x23]);
    free((void *)param_1[0x24]);
    free((void *)param_1[0x25]);
    free((void *)param_1[0x26]);
    free((void *)param_1[0x27]);
    free((void *)param_1[0x28]);
    free((void *)param_1[0x29]);
    free((void *)param_1[0x2a]);
    free((void *)param_1[0x2e]);
    free((void *)param_1[0x2f]);
    free((void *)param_1[0x30]);
    free((void *)param_1[0x31]);
    free((void *)param_1[0x32]);
    free((void *)param_1[0x33]);
    free((void *)param_1[0x2d]);
    free((void *)param_1[0x35]);
    free((void *)param_1[0x36]);
    free((void *)param_1[0x37]);
    free((void *)param_1[0x38]);
    free((void *)param_1[0x39]);
    free((void *)param_1[0x3a]);
    free((void *)param_1[0x34]);
    free((void *)param_1[0x3b]);
    free((void *)param_1[0x3c]);
    free((void *)param_1[0x3d]);
    free((void *)param_1[0x3e]);
    free((void *)param_1[0x3f]);
    free((void *)param_1[0x40]);
    free((void *)param_1[0x41]);
    free((void *)param_1[0x42]);
    free((void *)param_1[0x43]);
    free((void *)param_1[0x44]);
    free((void *)param_1[0x45]);
    free((void *)param_1[0x46]);
    free((void *)param_1[0x47]);
    free((void *)param_1[0x48]);
    free((void *)param_1[0x49]);
    free((void *)param_1[0x4a]);
    free((void *)param_1[0x4b]);
    free((void *)param_1[0x4c]);
    free((void *)param_1[0x4d]);
    free((void *)param_1[0x4e]);
    free((void *)param_1[0x4f]);
    free((void *)param_1[0x50]);
    free((void *)param_1[0x51]);
    free((void *)param_1[0x52]);
    free((void *)param_1[0x53]);
    free((void *)param_1[0x54]);
    free((void *)param_1[0x55]);
    free((void *)param_1[0x56]);
    free((void *)param_1[0x57]);
  }
  return;
}


// ==== FUN_01005638 @ 01005638

void FUN_01005638(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_0104b060) {
      free((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_0104b068) {
      free((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_0104b070) {
      free((undefined *)param_1[2]);
    }
    if ((undefined *)param_1[0xb] != PTR_DAT_0104b0b8) {
      free((undefined *)param_1[0xb]);
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_0104b0c0) {
      free((undefined *)param_1[0xc]);
    }
  }
  return;
}


// ==== FID_conflict:__free_lconv_mon @ 010056a4

/* Library Function - Multiple Matches With Different Base Names
    __acrt_locale_free_monetary
    __free_lconv_mon
   
   Library: Visual Studio */

void FID_conflict___free_lconv_mon(longlong param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_0104b078) {
      free(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_0104b080) {
      free(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x28) != PTR_DAT_0104b088) {
      free(*(undefined **)(param_1 + 0x28));
    }
    if (*(undefined **)(param_1 + 0x30) != PTR_DAT_0104b090) {
      free(*(undefined **)(param_1 + 0x30));
    }
    if (*(undefined **)(param_1 + 0x38) != PTR_DAT_0104b098) {
      free(*(undefined **)(param_1 + 0x38));
    }
    if (*(undefined **)(param_1 + 0x40) != PTR_DAT_0104b0a0) {
      free(*(undefined **)(param_1 + 0x40));
    }
    if (*(undefined **)(param_1 + 0x48) != PTR_DAT_0104b0a8) {
      free(*(undefined **)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x68) != PTR_DAT_0104b0c8) {
      free(*(undefined **)(param_1 + 0x68));
    }
    if (*(undefined **)(param_1 + 0x70) != PTR_DAT_0104b0d0) {
      free(*(undefined **)(param_1 + 0x70));
    }
    if (*(undefined **)(param_1 + 0x78) != PTR_DAT_0104b0d8) {
      free(*(undefined **)(param_1 + 0x78));
    }
    if (*(undefined **)(param_1 + 0x80) != PTR_DAT_0104b0e0) {
      free(*(undefined **)(param_1 + 0x80));
    }
    if (*(undefined **)(param_1 + 0x88) != PTR_DAT_0104b0e8) {
      free(*(undefined **)(param_1 + 0x88));
    }
    if (*(undefined **)(param_1 + 0x90) != PTR_DAT_0104b0f0) {
      free(*(undefined **)(param_1 + 0x90));
    }
  }
  return;
}


// ==== memcmp @ 010057c0

/* Library Function - Single Match
    memcmp
   
   Library: Visual Studio */

int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  
  lVar3 = (longlong)_Buf2 - (longlong)_Buf1;
  if (7 < _Size) {
    for (; ((ulonglong)_Buf1 & 7) != 0; _Buf1 = (void *)((longlong)_Buf1 + 1)) {
      bVar5 = (byte)*(ulonglong *)_Buf1 < *(byte *)(lVar3 + (longlong)_Buf1);
      if ((byte)*(ulonglong *)_Buf1 != *(byte *)(lVar3 + (longlong)_Buf1)) goto LAB_01005803;
      _Size = _Size - 1;
    }
    if (_Size >> 3 != 0) {
      uVar4 = _Size >> 5;
      if (uVar4 != 0) {
        do {
          uVar2 = *(ulonglong *)_Buf1;
          if (uVar2 != *(ulonglong *)(lVar3 + (longlong)_Buf1)) goto LAB_01005874;
          uVar2 = *(ulonglong *)((longlong)_Buf1 + 8);
          if (uVar2 != *(ulonglong *)(lVar3 + 8 + (longlong)_Buf1)) {
LAB_01005870:
            _Buf1 = (void *)((longlong)_Buf1 + 8);
            goto LAB_01005874;
          }
          uVar2 = *(ulonglong *)((longlong)_Buf1 + 0x10);
          if (uVar2 != *(ulonglong *)(lVar3 + 0x10 + (longlong)_Buf1)) {
LAB_0100586c:
            _Buf1 = (void *)((longlong)_Buf1 + 8);
            goto LAB_01005870;
          }
          uVar2 = *(ulonglong *)((longlong)_Buf1 + 0x18);
          if (uVar2 != *(ulonglong *)(lVar3 + 0x18 + (longlong)_Buf1)) {
            _Buf1 = (void *)((longlong)_Buf1 + 8);
            goto LAB_0100586c;
          }
          _Buf1 = (void *)((longlong)_Buf1 + 0x20);
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        _Size = _Size & 0x1f;
      }
      uVar4 = _Size >> 3;
      if (uVar4 != 0) {
        do {
          uVar2 = *(ulonglong *)_Buf1;
          if (uVar2 != *(ulonglong *)(lVar3 + (longlong)_Buf1)) {
LAB_01005874:
            uVar4 = *(ulonglong *)((longlong)_Buf1 + lVar3);
            uVar1 = (uint)((uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 |
                            (uVar2 & 0xff0000000000) >> 0x18 | (uVar2 & 0xff00000000) >> 8 |
                            (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
                            (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38) <
                          (uVar4 >> 0x38 | (uVar4 & 0xff000000000000) >> 0x28 |
                           (uVar4 & 0xff0000000000) >> 0x18 | (uVar4 & 0xff00000000) >> 8 |
                           (uVar4 & 0xff000000) << 8 | (uVar4 & 0xff0000) << 0x18 |
                           (uVar4 & 0xff00) << 0x28 | uVar4 << 0x38));
            return (1 - uVar1) - (uint)(uVar1 != 0);
          }
          _Buf1 = (void *)((longlong)_Buf1 + 8);
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        _Size = _Size & 7;
      }
    }
  }
  while( true ) {
    if (_Size == 0) {
      return 0;
    }
    bVar5 = (byte)*(ulonglong *)_Buf1 < *(byte *)(lVar3 + (longlong)_Buf1);
    if ((byte)*(ulonglong *)_Buf1 != *(byte *)(lVar3 + (longlong)_Buf1)) break;
    _Buf1 = (void *)((longlong)_Buf1 + 1);
    _Size = _Size - 1;
  }
LAB_01005803:
  return (1 - (uint)bVar5) - (uint)(bVar5 != 0);
}


// ==== strncmp @ 010058a0

/* Library Function - Single Match
    strncmp
   
   Library: Visual Studio 2008 Release */

int __cdecl strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  bool bVar6;
  
  if (_MaxCount != 0) {
    lVar5 = (longlong)_Str2 - (longlong)_Str1;
    do {
      if (((ulonglong)_Str1 & 7) == 0) {
        while (((short)_Str1 + (short)lVar5 & 0xfffU) < 0xff9) {
          uVar3 = *(ulonglong *)_Str1;
          uVar4 = *(ulonglong *)((longlong)_Str1 + lVar5);
          if (uVar3 != uVar4) break;
          _Str1 = (char *)((longlong)_Str1 + 8);
          bVar6 = _MaxCount < 8;
          _MaxCount = _MaxCount - 8;
          if (bVar6 || _MaxCount == 0) {
            return 0;
          }
          if ((((uVar3 ^ 0xffffffffffffffff ^ uVar4 + 0x7efefefefefefeff) & 0x8101010101010100) != 0
              ) && ((((((char)uVar4 == '\0' || ((char)(uVar4 >> 8) == '\0')) ||
                      ((char)(uVar4 >> 0x10) == '\0')) ||
                     (((char)(uVar4 >> 0x18) == '\0' || ((char)(uVar4 >> 0x20) == '\0')))) ||
                    (((char)(uVar4 >> 0x28) == '\0' ||
                     (((char)(uVar4 >> 0x30) == '\0' || ((char)(uVar4 >> 0x38) == '\0')))))))) {
            return 0;
          }
        }
      }
      bVar1 = (byte)*(ulonglong *)_Str1;
      bVar2 = *(byte *)((longlong)_Str1 + lVar5);
      _Str1 = (char *)((longlong)_Str1 + 1);
      if (bVar1 != bVar2) {
        return (uint)(bVar1 >= bVar2) - (uint)(bVar1 < bVar2);
      }
      _MaxCount = _MaxCount - 1;
    } while ((_MaxCount != 0) && (bVar1 != 0));
  }
  return 0;
}


// ==== realloc @ 01005958

/* Library Function - Single Match
    realloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl realloc(void *_Memory,size_t _NewSize)

{
  int iVar1;
  DWORD DVar2;
  ulong uVar3;
  void *pvVar4;
  LPVOID pvVar5;
  ulong *puVar6;
  
  if (_Memory == (void *)0x0) {
    pvVar4 = malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      free(_Memory);
    }
    else {
      do {
        if (0xffffffffffffffe0 < _NewSize) {
          _callnewh(_NewSize);
          puVar6 = __doserrno();
          *puVar6 = 0xc;
          goto LAB_010059e4;
        }
        if (_NewSize == 0) {
          _NewSize = 1;
        }
        pvVar5 = HeapReAlloc(DAT_0105e7c8,0,_Memory,_NewSize);
        if (pvVar5 != (LPVOID)0x0) {
          return pvVar5;
        }
        if (DAT_0105f030 == 0) {
          puVar6 = __doserrno();
          DVar2 = GetLastError();
          uVar3 = _get_errno_from_oserr(DVar2);
          *puVar6 = uVar3;
          return (void *)0x0;
        }
        iVar1 = _callnewh(_NewSize);
      } while (iVar1 != 0);
      puVar6 = __doserrno();
      DVar2 = GetLastError();
      uVar3 = _get_errno_from_oserr(DVar2);
      *puVar6 = uVar3;
    }
LAB_010059e4:
    pvVar4 = (void *)0x0;
  }
  return pvVar4;
}


// ==== FUN_01005a2c @ 01005a2c

void FUN_01005a2c(void)

{
  BOOL BVar1;
  uint uVar2;
  SIZE_T SVar3;
  LPVOID pvVar4;
  uint uVar5;
  uint uVar6;
  LPVOID lpAddress;
  ulonglong dwSize;
  undefined1 local_98 [16];
  ULONG local_88;
  DWORD local_84;
  _MEMORY_BASIC_INFORMATION local_80;
  _SYSTEM_INFO local_50;
  ulonglong local_20;
  
  local_20 = DAT_0104a270 ^ (ulonglong)&local_88;
  SVar3 = VirtualQuery(local_98,&local_80,0x30);
  if (SVar3 != 0) {
    GetSystemInfo(&local_50);
    local_88 = 0;
    BVar1 = SetThreadStackGuarantee(&local_88);
    uVar2 = 0;
    if ((BVar1 == 1) && (uVar2 = 0, local_88 != 0)) {
      uVar2 = local_88;
    }
    uVar6 = local_50.dwPageSize - 1;
    if (uVar2 <= uVar6 + uVar2) {
      uVar5 = uVar6 + uVar2 & ~uVar6;
      uVar2 = uVar5;
      if ((uVar5 == 0) || (uVar2 = uVar5 + local_50.dwPageSize, uVar5 <= uVar2)) {
        if (uVar2 < local_50.dwPageSize * 3) {
          uVar2 = local_50.dwPageSize * 3;
        }
        dwSize = (ulonglong)uVar2;
        lpAddress = (LPVOID)((~(ulonglong)uVar6 & (ulonglong)local_98) - dwSize);
        if (((LPVOID)((longlong)local_80.AllocationBase + (ulonglong)local_50.dwPageSize) <=
             lpAddress) && (pvVar4 = VirtualAlloc(lpAddress,dwSize,0x1000,4), pvVar4 != (LPVOID)0x0)
           ) {
          VirtualProtect(lpAddress,dwSize,0x104,&local_84);
        }
      }
    }
  }
  FUN_010026f0(local_20 ^ (ulonglong)&local_88);
  return;
}


// ==== _isleadbyte_l @ 01005b60

/* Library Function - Single Match
    _isleadbyte_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  FUN_010039f4(local_28,(longlong *)_Locale);
  uVar1 = *(ushort *)(*(longlong *)(local_28[0] + 0x140) + (ulonglong)(_C & 0xff) * 2);
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}


// ==== isleadbyte @ 01005ba8

/* Library Function - Single Match
    isleadbyte
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl isleadbyte(int _C)

{
  ushort uVar1;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  FUN_010039f4(local_28,(longlong *)0x0);
  uVar1 = *(ushort *)(*(longlong *)(local_28[0] + 0x140) + (ulonglong)(_C & 0xff) * 2);
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}


// ==== __ascii_stricmp @ 01005bf0

/* Library Function - Single Match
    __ascii_stricmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __ascii_stricmp(char *_Str1,char *_Str2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  do {
    bVar1 = *_Str1;
    uVar3 = (uint)bVar1;
    _Str1 = _Str1 + 1;
    if (bVar1 - 0x41 < 0x1a) {
      uVar3 = bVar1 + 0x20;
    }
    bVar1 = *_Str2;
    uVar2 = (uint)bVar1;
    _Str2 = _Str2 + 1;
    if (bVar1 - 0x41 < 0x1a) {
      uVar2 = bVar1 + 0x20;
    }
  } while ((uVar3 != 0) && (uVar3 == uVar2));
  return uVar3 - uVar2;
}


// ==== _stricmp_l @ 01005c2c

/* Library Function - Single Match
    _stricmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _stricmp_l(char *_Str1,char *_Str2,_locale_t _Locale)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  FUN_010039f4((longlong *)&local_28,(longlong *)_Locale);
  if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    FUN_01002b00();
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
    iVar1 = 0x7fffffff;
  }
  else if (*(int *)((longlong)&(local_28.locinfo)->lc_category[0].locale + 4) == 0) {
    iVar1 = __ascii_stricmp(_Str1,_Str2);
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
  }
  else {
    do {
      iVar1 = _tolower_l((uint)(byte)*_Str1,&local_28);
      _Str1 = _Str1 + 1;
      iVar2 = _tolower_l((uint)(byte)*_Str2,&local_28);
      _Str2 = _Str2 + 1;
      if (iVar1 == 0) break;
    } while (iVar1 == iVar2);
    iVar1 = iVar1 - iVar2;
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
  }
  return iVar1;
}


// ==== FUN_01005d10 @ 01005d10

undefined8 FUN_01005d10(byte *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (byte *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_01006168(param_1,(undefined8 *)0x0,10,1);
  }
  return uVar1;
}


// ==== thunk_FUN_01005d10 @ 01005d34

undefined8 thunk_FUN_01005d10(byte *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (byte *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_01006168(param_1,(undefined8 *)0x0,10,1);
  }
  return uVar1;
}


// ==== _tolower_l @ 01005d3c

/* Library Function - Single Match
    _tolower_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _tolower_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  CHAR local_res8;
  CHAR local_res9;
  undefined1 local_resa;
  byte local_res18;
  undefined1 local_res19;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  FUN_010039f4((longlong *)&local_28,(longlong *)_Locale);
  if ((uint)_C < 0x100) {
    if (*(int *)((longlong)&(local_28.locinfo)->pctype + 4) < 2) {
      uVar1 = (ushort)(local_28.locinfo)->locale_name[3][_C] & 1;
    }
    else {
      uVar1 = _isctype_l(_C,1,&local_28);
    }
    if (uVar1 == 0) {
LAB_01005da3:
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return _C;
    }
    uVar1 = (uint)*(byte *)((longlong)(local_28.locinfo)->locale_name[4] + (longlong)_C);
  }
  else {
    if ((*(int *)((longlong)&(local_28.locinfo)->pctype + 4) < 2) ||
       (iVar2 = _isleadbyte_l(_C >> 8 & 0xff,&local_28), iVar2 == 0)) {
      puVar3 = __doserrno();
      iVar2 = 1;
      *puVar3 = 0x2a;
      local_res9 = '\0';
      local_res8 = (CHAR)_C;
    }
    else {
      local_resa = 0;
      iVar2 = 2;
      local_res8 = (CHAR)((uint)_C >> 8);
      local_res9 = (CHAR)_C;
    }
    iVar2 = __crtLCMapStringA(&local_28,
                              (LPCWSTR)(ulonglong)
                                       *(uint *)((longlong)
                                                 &(local_28.locinfo)->lc_category[0].locale + 4),
                              0x100,&local_res8,iVar2,(LPSTR)&local_res18,3,
                              (local_28.locinfo)->lc_codepage,1);
    if (iVar2 == 0) goto LAB_01005da3;
    uVar1 = (uint)local_res18;
    if (iVar2 != 1) {
      uVar1 = (uint)CONCAT11(local_res18,local_res19);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return uVar1;
}


// ==== tolower @ 01005eac

/* Library Function - Single Match
    tolower
   
   Library: Visual Studio 2008 Release */

int __cdecl tolower(int _C)

{
  if (DAT_0105ea90 == 0) {
    if (_C - 0x41U < 0x1a) {
      _C = _C + 0x20;
    }
  }
  else {
    _C = _tolower_l(_C,(_locale_t)0x0);
  }
  return _C;
}


// ==== FUN_01005ed4 @ 01005ed4

uint FUN_01005ed4(longlong *param_1,byte *param_2,undefined8 *param_3,uint param_4,uint param_5,
                 int param_6)

{
  byte *pbVar1;
  uint uVar2;
  ulong *puVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  pthreadlocinfo ptVar8;
  uint uVar9;
  localeinfo_struct local_38;
  longlong local_28;
  char local_20;
  
  FUN_010039f4((longlong *)&local_38,param_1);
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (byte *)0x0) || ((param_4 != 0 && (((int)param_4 < 2 || (0x24 < (int)param_4))))))
  {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    FUN_01002b00();
    goto LAB_01006139;
  }
  bVar6 = *param_2;
  uVar7 = 0;
  ptVar8 = local_38.locinfo;
  pbVar1 = param_2;
  while( true ) {
    pbVar5 = pbVar1 + 1;
    if (*(int *)((longlong)&ptVar8->pctype + 4) < 2) {
      uVar2 = (ushort)ptVar8->locale_name[3][bVar6] & 8;
    }
    else {
      uVar2 = _isctype_l((uint)bVar6,8,&local_38);
      ptVar8 = local_38.locinfo;
    }
    if (uVar2 == 0) break;
    bVar6 = *pbVar5;
    pbVar1 = pbVar5;
  }
  if (bVar6 == 0x2d) {
    param_5 = param_5 | 2;
LAB_01005fb7:
    bVar6 = *pbVar5;
    pbVar5 = pbVar1 + 2;
  }
  else if (bVar6 == 0x2b) goto LAB_01005fb7;
  if ((((int)param_4 < 0) || (param_4 == 1)) || (0x24 < (int)param_4)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = param_2;
    }
LAB_01006139:
    if (local_20 != '\0') {
      *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
    }
    return 0;
  }
  if (param_4 == 0) {
    if (bVar6 != 0x30) {
      param_4 = 10;
      goto LAB_01006025;
    }
    if ((*pbVar5 != 0x78) && (*pbVar5 != 0x58)) {
      param_4 = 8;
      goto LAB_01006025;
    }
    param_4 = 0x10;
  }
  else if ((param_4 != 0x10) || (bVar6 != 0x30)) goto LAB_01006025;
  if ((*pbVar5 == 0x78) || (*pbVar5 == 0x58)) {
    bVar6 = pbVar5[1];
    pbVar5 = pbVar5 + 2;
  }
LAB_01006025:
  do {
    if ((ptVar8->locale_name[3][bVar6] & 4U) == 0) {
      if ((ptVar8->locale_name[3][bVar6] & 0x103U) == 0) {
LAB_01006091:
        pbVar5 = pbVar5 + -1;
        if ((param_5 & 8) == 0) {
          if (param_3 != (undefined8 *)0x0) {
            pbVar5 = param_2;
          }
          uVar7 = 0;
        }
        else if ((((param_5 & 4) != 0) ||
                 (((param_5 & 1) == 0 &&
                  ((((param_5 & 2) != 0 && (0x80000000 < uVar7)) ||
                   (((param_5 & 2) == 0 && (0x7fffffff < uVar7)))))))) && (param_6 == 0)) {
          puVar3 = __doserrno();
          *puVar3 = 0x22;
          if ((param_5 & 1) == 0) {
            uVar7 = ((param_5 & 2) != 0) + 0x7fffffff;
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = pbVar5;
        }
        if ((param_5 & 2) != 0) {
          uVar7 = -uVar7;
        }
        if (local_20 != '\0') {
          *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
        }
        return uVar7;
      }
      iVar4 = (int)(char)bVar6;
      if ((byte)(bVar6 + 0x9f) < 0x1a) {
        iVar4 = iVar4 + -0x20;
      }
      uVar2 = iVar4 - 0x37;
    }
    else {
      uVar2 = (int)(char)bVar6 - 0x30;
    }
    if (param_4 <= uVar2) goto LAB_01006091;
    if (((param_6 == 0) && (uVar9 = (uint)(0xffffffff / (ulonglong)param_4), uVar9 <= uVar7)) &&
       ((uVar7 != uVar9 || ((uint)(0xffffffff % (ulonglong)param_4) < uVar2)))) {
      param_5 = param_5 | 0xc;
      if (param_3 == (undefined8 *)0x0) goto LAB_01006091;
    }
    else {
      uVar7 = uVar7 * param_4 + uVar2;
      param_5 = param_5 | 8;
    }
    bVar6 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while( true );
}


// ==== FUN_01006168 @ 01006168

void FUN_01006168(byte *param_1,undefined8 *param_2,uint param_3,int param_4)

{
  undefined **ppuVar1;
  
  if (DAT_0105ea90 == 0) {
    ppuVar1 = &PTR_DAT_0104ad40;
  }
  else {
    ppuVar1 = (undefined **)0x0;
  }
  FUN_01005ed4((longlong *)ppuVar1,param_1,param_2,param_3,0,param_4);
  return;
}


// ==== _isctype_l @ 010061a0

/* Library Function - Single Match
    _isctype_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _isctype_l(int _C,int _Type,_locale_t _Locale)

{
  int iVar1;
  BOOL BVar2;
  wchar_t local_res8 [4];
  CHAR local_res20;
  CHAR local_res21;
  undefined1 local_res22;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  FUN_010039f4((longlong *)&local_28,(longlong *)_Locale);
  if (_C + 1U < 0x101) {
    local_res8[0] = (local_28.locinfo)->locale_name[3][_C];
  }
  else {
    iVar1 = _isleadbyte_l(_C >> 8 & 0xff,&local_28);
    if (iVar1 == 0) {
      local_res21 = '\0';
      iVar1 = 1;
      local_res20 = (CHAR)_C;
    }
    else {
      local_res22 = 0;
      iVar1 = 2;
      local_res20 = (CHAR)((uint)_C >> 8);
      local_res21 = (CHAR)_C;
    }
    BVar2 = __crtGetStringTypeA(&local_28,1,&local_res20,iVar1,(LPWORD)local_res8,
                                (local_28.locinfo)->lc_codepage,
                                *(BOOL *)((longlong)&(local_28.locinfo)->lc_category[0].locale + 4))
    ;
    if (BVar2 == 0) {
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return (uint)(ushort)local_res8[0] & _Type;
}


// ==== RtlVirtualUnwind @ 010062aa

PEXCEPTION_ROUTINE __stdcall
RtlVirtualUnwind(DWORD HandlerType,DWORD64 ImageBase,DWORD64 ControlPc,
                PRUNTIME_FUNCTION FunctionEntry,PCONTEXT ContextRecord,PVOID *HandlerData,
                PDWORD64 EstablisherFrame,PKNONVOLATILE_CONTEXT_POINTERS ContextPointers)

{
  PEXCEPTION_ROUTINE puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x010062aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = RtlVirtualUnwind(HandlerType,ImageBase,ControlPc,FunctionEntry,ContextRecord,HandlerData,
                            EstablisherFrame,ContextPointers);
  return puVar1;
}


// ==== RtlLookupFunctionEntry @ 010062b0

PRUNTIME_FUNCTION __stdcall
RtlLookupFunctionEntry(DWORD64 ControlPc,PDWORD64 ImageBase,PUNWIND_HISTORY_TABLE HistoryTable)

{
  PRUNTIME_FUNCTION p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x010062b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = RtlLookupFunctionEntry(ControlPc,ImageBase,HistoryTable);
  return p_Var1;
}


// ==== RtlUnwindEx @ 010062b6

void __stdcall
RtlUnwindEx(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue,
           PCONTEXT ContextRecord,PUNWIND_HISTORY_TABLE HistoryTable)

{
                    /* WARNING: Could not recover jumptable at 0x010062b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwindEx(TargetFrame,TargetIp,ExceptionRecord,ReturnValue,ContextRecord,HistoryTable);
  return;
}


// ==== FUN_010062c0 @ 010062c0

int FUN_010062c0(uint param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  uint local_18;
  char local_14 [20];
  
  local_14[0] = '\x01';
  FUN_01006480();
  FUN_01006c00();
  FUN_010069b0(0x105f138,param_1,(longlong)param_2);
  FUN_010070d0(&DAT_0105f138,local_14);
  if (local_14[0] == '\0') {
    FUN_01027470(&DAT_0105f138);
  }
  DAT_010670d0 = FUN_0102ec50(param_1,param_2);
  if (DAT_010670d0 != 0) {
    FUN_01027470(&DAT_0105f138);
  }
  DAT_010670d0 = FUN_01027390(&DAT_0105f138);
  if (DAT_010670d0 != 0) {
    FUN_01027470(&DAT_0105f138);
  }
  DAT_010670d0 = FUN_01006c80(&DAT_0105f100);
  if (DAT_010670d0 != 0) {
    FUN_01027470(&DAT_0105f138);
  }
  uVar3 = FUN_01006eb0(param_1,param_2,&DAT_0105f138,&DAT_0105f100);
  if ((uVar3 & 0xff) == 0) {
    FUN_010064c0();
    if (DAT_010670d0 != 0) {
      FUN_01006850(0,0);
    }
    iVar1 = FUN_01006aa0(0x105f138);
    if (iVar1 == 1) {
      FUN_01006850(0,0);
    }
    local_18 = 1;
    while( true ) {
      uVar2 = FUN_01006aa0(0x105f138);
      if (uVar2 <= local_18) break;
      plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f138,local_18);
      if (*(char *)(*plVar4 + 8) == '\0') {
        puVar5 = FUN_01006ae0((undefined8 *)&DAT_0105f138,local_18);
        FUN_01006850(*(longlong *)*puVar5,0);
      }
      local_18 = local_18 + 1;
    }
    FUN_01006670();
  }
  FUN_01027470(&DAT_0105f138);
  return DAT_010670d0;
}


// ==== FUN_01006480 @ 01006480

void FUN_01006480(void)

{
  FUN_0102ee70((longlong *)&DAT_0105f138);
  FUN_0102ee70((longlong *)&DAT_0105f100);
  FUN_010312d0();
  FUN_01032990();
  return;
}


// ==== FUN_010064c0 @ 010064c0

void FUN_010064c0(void)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint local_18;
  
  local_18 = 0;
  do {
    uVar1 = FUN_01006aa0(0x105f100);
    if (uVar1 <= local_18) {
      return;
    }
    plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
    if (*(longlong *)(*plVar2 + 0xc) != 0) {
      puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if (*(int *)*puVar3 != 0) {
        puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
        FUN_01007160(*(int *)*puVar3);
        lVar4 = FUN_010285c0(0x1038880);
        FUN_01031680(2,0x1038850,lVar4,0x74);
      }
      puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      DAT_010670d0 = (**(code **)(*plVar2 + 0xc))(&DAT_0105f138,*puVar3);
      puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if (*(int *)*puVar3 != 0) {
        puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
        FUN_01007160(*(int *)*puVar3);
        lVar4 = FUN_010285c0(0x1038880);
        FUN_01031680(2,0x1038820,lVar4,0x77);
      }
      if (DAT_010670d0 != 0) {
        return;
      }
      plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if ((*(char *)(*plVar2 + 0x2d) == '\x01') &&
         (plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18),
         *(char *)(*plVar2 + 0x2c) == '\x01')) {
        return;
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}


// ==== FUN_01006670 @ 01006670

void FUN_01006670(void)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint local_18;
  
  local_18 = 0;
  while( true ) {
    uVar1 = FUN_01006aa0(0x105f100);
    if (uVar1 <= local_18) {
      return;
    }
    plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
    if ((*(longlong *)(*plVar2 + 0x14) != 0) &&
       (plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18),
       *(char *)(*plVar2 + 0x2c) == '\x01')) {
      puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if (*(int *)*puVar3 != 0) {
        puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
        FUN_01007160(*(int *)*puVar3);
        lVar4 = FUN_010285c0(0x1038880);
        FUN_01031680(2,0x10388e8,lVar4,0x91);
      }
      plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      DAT_010670d0 = (**(code **)(*plVar2 + 0x14))(&DAT_0105f100);
      puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if (*(int *)*puVar3 != 0) {
        puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
        FUN_01007160(*(int *)*puVar3);
        lVar4 = FUN_010285c0(0x1038880);
        FUN_01031680(2,0x10388c0,lVar4,0x93);
      }
    }
    if (DAT_010670d0 != 0) break;
    local_18 = local_18 + 1;
  }
  plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
  if (*(longlong *)(*plVar2 + 0x24) == 0) {
    return;
  }
  plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
  (**(code **)(*plVar2 + 0x24))();
  return;
}


// ==== FUN_01006820 @ 01006820

void FUN_01006820(void)

{
  FUN_01006a40();
  FUN_01006ab0(0x105f100);
  FUN_01006f40();
  return;
}


// ==== FUN_01006850 @ 01006850

void FUN_01006850(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  uint local_18;
  
  if (DAT_01067108 == (code *)0x0) {
    local_18 = 0;
    while( true ) {
      uVar1 = FUN_01006aa0(0x105f100);
      if (uVar1 <= local_18) break;
      plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if (*(longlong *)(*plVar2 + 0x1c) != 0) {
        plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
        (**(code **)(*plVar2 + 0x1c))(1);
      }
      local_18 = local_18 + 1;
    }
    (*DAT_010670f8)(
                   "| Options:                                                                  |\n"
                   );
    local_18 = 0;
    while( true ) {
      uVar1 = FUN_01006aa0(0x105f100);
      if (uVar1 <= local_18) break;
      plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if (*(longlong *)(*plVar2 + 0x1c) != 0) {
        plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
        (**(code **)(*plVar2 + 0x1c))(0);
      }
      local_18 = local_18 + 1;
    }
    if (param_1 != 0) {
      (*DAT_010670f8)("Unknown command or option : %s\n",param_1);
    }
    if (param_2 != 0) {
      (*DAT_010670f8)("ERROR : %s",param_2);
    }
    if (param_1 != 0) {
      DAT_010670d0 = 1;
    }
  }
  else {
    (*DAT_01067108)(param_1,param_2,&DAT_0105f100);
  }
  FUN_01027470(&DAT_0105f138);
  return;
}


// ==== FUN_010069b0 @ 010069b0

void FUN_010069b0(longlong param_1,int param_2,longlong param_3)

{
  undefined8 *puVar1;
  int local_20;
  
  for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
    puVar1 = FUN_0102ab34(0x11);
    *puVar1 = *(undefined8 *)(param_3 + (longlong)local_20 * 8);
    *(undefined1 *)(puVar1 + 1) = 0;
    FUN_010072a0(param_1,(longlong)puVar1);
  }
  return;
}


// ==== FUN_01006a40 @ 01006a40

void FUN_01006a40(void)

{
  uint uVar1;
  undefined8 *puVar2;
  uint local_18;
  
  local_18 = 0;
  while( true ) {
    uVar1 = FUN_01006aa0(0x105f138);
    if (uVar1 <= local_18) break;
    puVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f138,local_18);
    free((void *)*puVar2);
    local_18 = local_18 + 1;
  }
  FUN_01006ab0(0x105f138);
  return;
}


// ==== FUN_01006aa0 @ 01006aa0

undefined4 FUN_01006aa0(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}


// ==== FUN_01006ab0 @ 01006ab0

void FUN_01006ab0(longlong param_1)

{
  bool bVar1;
  
  while( true ) {
    bVar1 = FUN_010076d0(param_1);
    if (bVar1) break;
    FUN_01006b40(param_1);
  }
  return;
}


// ==== FUN_01006ae0 @ 01006ae0

undefined8 * FUN_01006ae0(undefined8 *param_1,uint param_2)

{
  undefined8 *local_18;
  uint local_10;
  
  local_18 = param_1;
  for (local_10 = 0; (local_10 < *(uint *)(param_1 + 6) && (local_10 <= param_2));
      local_10 = local_10 + 1) {
    local_18 = (undefined8 *)*local_18;
  }
  return local_18 + 2;
}


// ==== FUN_01006b40 @ 01006b40

void FUN_01006b40(longlong param_1)

{
  void *_Memory;
  bool bVar1;
  
  bVar1 = FUN_010076d0(param_1);
  if (!bVar1) {
    _Memory = *(void **)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8);
    **(longlong **)(param_1 + 0x20) = param_1 + 0x18;
    free(_Memory);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  }
  return;
}


// ==== FUN_01006bc0 @ 01006bc0

longlong * FUN_01006bc0(longlong *param_1)

{
  FUN_0102ee70(param_1);
  return param_1;
}


// ==== FUN_01006be0 @ 01006be0

void FUN_01006be0(longlong param_1)

{
  FUN_01006ab0(param_1);
  return;
}


// ==== FUN_01006c00 @ 01006c00

void FUN_01006c00(void)

{
  undefined *local_38 [4];
  uint local_18;
  
  local_38[0] = PTR_LAB_0105dfe0;
  local_38[1] = PTR_LAB_0105dfe8;
  local_38[2] = (undefined *)DAT_010670f0;
  local_38[3] = (undefined *)0x0;
  for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
    if (local_38[local_18] != (undefined *)0x0) {
      (*(code *)local_38[local_18])();
    }
  }
  return;
}


// ==== FUN_01006c80 @ 01006c80

int FUN_01006c80(undefined8 param_1)

{
  longlong lVar1;
  undefined *local_b8 [20];
  int local_18;
  uint local_14;
  
  local_18 = 0;
  local_b8[0] = PTR_FUN_0104cad8;
  local_b8[1] = PTR_FUN_0104cad0;
  local_b8[2] = PTR_FUN_0104cac0;
  local_b8[3] = PTR_FUN_0104cab8;
  local_b8[4] = PTR_FUN_0104cab0;
  local_b8[5] = PTR_FUN_0104caa8;
  local_b8[6] = PTR_FUN_0104ca10;
  local_b8[7] = PTR_FUN_0104c8a0;
  local_b8[8] = PTR_FUN_0104c640;
  local_b8[9] = PTR_FUN_0104c2e0;
  local_b8[10] = PTR_FUN_0104c190;
  local_b8[0xb] = PTR_FUN_0104c0f0;
  local_b8[0xc] = PTR_FUN_0104be20;
  local_b8[0xd] = PTR_FUN_0104bba0;
  local_b8[0xe] = PTR_FUN_0104bb98;
  local_b8[0xf] = PTR_FUN_0104bb90;
  local_b8[0x10] = PTR_FUN_0104bb80;
  local_b8[0x11] = (undefined *)DAT_010670d8;
  local_b8[0x12] = (undefined *)0x0;
  local_14 = 0;
  do {
    if (0x12 < local_14) {
      return local_18;
    }
    if (local_b8[local_14] != (undefined *)0x0) {
      lVar1 = FUN_010285c0(0x10389c8);
      FUN_01031680(2,0x10389b0,lVar1,0x72);
      local_18 = (*(code *)local_b8[local_14])(param_1);
      lVar1 = FUN_010285c0(0x10389c8);
      FUN_01031680(2,0x1038990,lVar1,0x74);
      if (local_18 != 0) {
        return local_18;
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}


// ==== FUN_01006eb0 @ 01006eb0

longlong FUN_01006eb0(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong local_28 [2];
  uint local_18;
  
  local_28[0] = DAT_010670e0;
  local_28[1] = 0;
  local_18 = 0;
  while( true ) {
    if (1 < local_18) {
      return (ulonglong)(uint3)(local_18 >> 8) << 8;
    }
    if ((local_28[local_18] != 0) &&
       (cVar1 = (*(code *)local_28[local_18])(param_1,param_2,param_3,param_4), cVar1 != '\0'))
    break;
    local_18 = local_18 + 1;
  }
  return 1;
}


// ==== FUN_01006f40 @ 01006f40

void FUN_01006f40(void)

{
  undefined *local_38 [5];
  uint local_10;
  
  local_38[0] = PTR_FUN_0104cac8;
  local_38[1] = (undefined *)DAT_01067110;
  local_38[2] = (undefined *)DAT_010670e8;
  local_38[3] = (undefined *)DAT_01061588;
  local_38[4] = (undefined *)0x0;
  for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
    if (local_38[local_10] != (undefined *)0x0) {
      (*(code *)local_38[local_10])();
    }
  }
  return;
}


// ==== FUN_01006fc0 @ 01006fc0

int FUN_01006fc0(undefined8 param_1)

{
  char cVar1;
  int local_38;
  undefined *local_30 [3];
  uint local_18;
  
  local_38 = 0;
  local_30[0] = PTR_FUN_0105dbb8;
  local_30[1] = PTR_FUN_0105dbc0;
  local_30[2] = (undefined *)0x0;
  for (local_18 = 0; local_18 < 3; local_18 = local_18 + 1) {
    if (local_30[local_18] != (undefined *)0x0) {
      cVar1 = (*(code *)local_30[local_18])(param_1,local_38);
      if (cVar1 != '\0') {
        local_38 = local_38 + 1;
      }
    }
  }
  return local_38;
}


// ==== FUN_01007060 @ 01007060

void FUN_01007060(undefined8 param_1)

{
  undefined *local_28 [2];
  uint local_18;
  
  local_28[0] = PTR_FUN_0105dbc8;
  local_28[1] = (undefined *)0x0;
  for (local_18 = 0; local_18 < 2; local_18 = local_18 + 1) {
    if (local_28[local_18] != (undefined *)0x0) {
      (*(code *)local_28[local_18])(param_1);
    }
  }
  return;
}


// ==== FUN_010070d0 @ 010070d0

void FUN_010070d0(undefined8 param_1,char *param_2)

{
  code *local_28 [3];
  uint local_10;
  
  local_28[0] = FUN_01030870;
  local_28[1] = FUN_010073a0;
  local_28[2] = (code *)0x0;
  for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
    if ((local_28[local_10] != (code *)0x0) && (*param_2 != '\0')) {
      (*local_28[local_10])(param_1,param_2);
    }
  }
  return;
}


// ==== FUN_01007160 @ 01007160

char * FUN_01007160(int param_1)

{
  return s_EtaModuleIdBegin_0104b6c0 + (longlong)param_1 * 0x40;
}


// ==== FUN_01007180 @ 01007180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01007180(longlong param_1)

{
  _DAT_0105f170 = 0x11;
  _DAT_0105f17c = FUN_010071f0;
  _DAT_0105f184 = FUN_01007210;
  _DAT_0105f18c = FUN_01007220;
  DAT_0105f19c = 1;
  DAT_0105f19d = 0;
  FUN_010072a0(param_1,0x105f170);
  return 0;
}


// ==== FUN_010071f0 @ 010071f0

undefined8 FUN_010071f0(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x2c) = 1;
  return 0;
}


// ==== FUN_01007210 @ 01007210

undefined8 FUN_01007210(void)

{
  return 0;
}


// ==== FUN_01007220 @ 01007220

void FUN_01007220(char param_1)

{
  if (param_1 == '\0') {
    (*DAT_010670f8)(
                   "+---------------------------------------------------------------------------+\n"
                   );
    (*DAT_010670f8)(
                   "| 1. The expression enclosed by <> means it is a mandatory field.           |\n"
                   );
    (*DAT_010670f8)(
                   "| 2. The expression enclosed by [] means it is an optional field.           |\n"
                   );
    (*DAT_010670f8)(
                   "| 3. A command without parameter means it is a read command.                |\n"
                   );
    (*DAT_010670f8)(
                   "| 4. A command with necessary parameter means it is a write command.        |\n"
                   );
    (*DAT_010670f8)(
                   "| 5. The format of BIOS release date is \"mm/dd/yyyy\".                       |\n"
                   );
    (*DAT_010670f8)(
                   "+---------------------------------------------------------------------------+\n"
                   );
    FUN_01014420('\a');
  }
  return;
}


// ==== FUN_010072a0 @ 010072a0

void FUN_010072a0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = FUN_0102ab34(0x18);
  *plVar1 = param_1 + 0x18;
  plVar1[1] = *(longlong *)(param_1 + 0x20);
  **(undefined8 **)(param_1 + 0x20) = plVar1;
  *(longlong **)(param_1 + 0x20) = plVar1;
  plVar1[2] = param_2;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return;
}


// ==== FUN_01007330 @ 01007330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01007330(longlong param_1)

{
  _DAT_0105f1b0 = 6;
  _DAT_0105f1bc = FUN_01007380;
  DAT_0105f1dc = 0;
  DAT_0105f1dd = 0;
  FUN_010072a0(param_1,0x105f1b0);
  return 0;
}


// ==== FUN_01007380 @ 01007380

undefined8 FUN_01007380(void)

{
  return 0;
}


// ==== FUN_010073a0 @ 010073a0

void FUN_010073a0(undefined8 *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong *plVar4;
  uint local_18;
  
  *param_2 = 1;
  local_18 = 1;
  while( true ) {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_18) break;
    puVar2 = FUN_01006ae0(param_1,local_18);
    uVar3 = FUN_010302f0(*(undefined1 **)*puVar2,&DAT_01038bf0,'\x01');
    if (((uint)uVar3 & 0xff) == 1) {
      plVar4 = FUN_01006ae0(param_1,local_18);
      *(undefined1 *)(*plVar4 + 8) = 1;
      DAT_0104bb88 = 0xf;
    }
    local_18 = local_18 + 1;
  }
  FUN_01031730(DAT_0104bb88);
  return;
}


// ==== FUN_01007440 @ 01007440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01007440(longlong param_1)

{
  _DAT_0105f1f0 = 0xf;
  _DAT_0105f1fc = FUN_010074b0;
  _DAT_0105f204 = FUN_01007630;
  _DAT_0105f20c = &LAB_010076c0;
  DAT_0105f21c = 0;
  DAT_0105f21d = 0;
  FUN_010072a0(param_1,0x105f1f0);
  return 0;
}


// ==== FUN_010074b0 @ 010074b0

undefined8 FUN_010074b0(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  uint local_18;
  uint local_14;
  
  FUN_0102ee70((longlong *)&DAT_0105f230);
  local_18 = 1;
  do {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_18) {
      return 0;
    }
    plVar2 = FUN_01006ae0(param_1,local_18);
    if (((*(char *)(*plVar2 + 8) == '\0') &&
        (puVar3 = FUN_01006ae0(param_1,local_18), **(char **)*puVar3 != '/')) &&
       (puVar3 = FUN_01006ae0(param_1,local_18), **(char **)*puVar3 != '-')) {
      uVar1 = FUN_01006aa0((longlong)param_1);
      if (DAT_0105f874 + 2U < uVar1) {
        return 1;
      }
      for (local_14 = 1; uVar1 = FUN_01006aa0((longlong)param_1), local_14 < uVar1;
          local_14 = local_14 + 1) {
        if (local_18 != local_14) {
          puVar3 = FUN_01006ae0(param_1,local_14);
          uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_01038bf8,'\x01');
          if ((uVar4 & 0xff) == 0) {
            return 1;
          }
        }
      }
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar2 = FUN_01006ae0(param_1,local_18);
      *(undefined1 *)(*plVar2 + 8) = 1;
      puVar3 = FUN_01006ae0(param_1,local_18);
      DAT_0105f868 = *(undefined8 *)*puVar3;
    }
    local_18 = local_18 + 1;
  } while( true );
}


// ==== FUN_01007630 @ 01007630

undefined4 FUN_01007630(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint local_14;
  
  DAT_0105f87e = 1;
  uVar1 = FUN_01015120(DAT_0105f868);
  local_14 = 0;
  while( true ) {
    uVar2 = FUN_01006aa0(0x105f230);
    if (uVar2 <= local_14) break;
    puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f230,local_14);
    free((void *)*puVar3);
    local_14 = local_14 + 1;
  }
  FUN_01006ab0(0x105f230);
  return uVar1;
}


// ==== FUN_010076d0 @ 010076d0

bool FUN_010076d0(longlong param_1)

{
  return *(int *)(param_1 + 0x30) == 0;
}


// ==== FUN_01007700 @ 01007700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01007700(longlong param_1)

{
  _DAT_0105f270 = 0xe;
  _DAT_0105f27c = FUN_01007770;
  _DAT_0105f284 = FUN_010081b0;
  _DAT_0105f28c = FUN_01008430;
  DAT_0105f29c = 0;
  DAT_0105f29d = 0;
  FUN_010072a0(param_1,0x105f270);
  return 0;
}


// ==== FUN_01007770 @ 01007770

undefined8 FUN_01007770(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint local_10;
  
  FUN_0102ee70((longlong *)&DAT_0105f2b0);
  for (local_10 = 1; uVar1 = FUN_01006aa0((longlong)param_1), local_10 < uVar1;
      local_10 = local_10 + 1) {
    plVar3 = FUN_01006ae0(param_1,local_10);
    if ((*(char *)(*plVar3 + 8) == '\0') &&
       ((puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '/' ||
        (puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '-')))) {
      puVar4 = FUN_01006ae0(param_1,local_10);
      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038f1c,'\x01');
      if (((uint)uVar5 & 0xff) == 1) {
        iVar2 = FUN_01006aa0((longlong)param_1);
        uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
        if ((uVar6 & 0xff) != 0) {
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar3 = FUN_01006ae0(param_1,local_10);
          *(undefined1 *)(*plVar3 + 8) = 1;
        }
      }
      else {
        puVar4 = FUN_01006ae0(param_1,local_10);
        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038f18,'\x01');
        if (((uint)uVar5 & 0xff) == 1) {
          iVar2 = FUN_01006aa0((longlong)param_1);
          uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
          if ((uVar6 & 0xff) != 0) {
            *(undefined1 *)(param_2 + 0x2c) = 1;
            plVar3 = FUN_01006ae0(param_1,local_10);
            *(undefined1 *)(*plVar3 + 8) = 1;
          }
        }
        else {
          puVar4 = FUN_01006ae0(param_1,local_10);
          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038f14,'\x01');
          if (((uint)uVar5 & 0xff) == 1) {
            iVar2 = FUN_01006aa0((longlong)param_1);
            uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
            if ((uVar6 & 0xff) != 0) {
              *(undefined1 *)(param_2 + 0x2c) = 1;
              plVar3 = FUN_01006ae0(param_1,local_10);
              *(undefined1 *)(*plVar3 + 8) = 1;
            }
          }
          else {
            puVar4 = FUN_01006ae0(param_1,local_10);
            uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038f10,'\x01');
            if (((uint)uVar5 & 0xff) == 1) {
              iVar2 = FUN_01006aa0((longlong)param_1);
              uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
              if ((uVar6 & 0xff) != 0) {
                *(undefined1 *)(param_2 + 0x2c) = 1;
                plVar3 = FUN_01006ae0(param_1,local_10);
                *(undefined1 *)(*plVar3 + 8) = 1;
              }
            }
            else {
              puVar4 = FUN_01006ae0(param_1,local_10);
              uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038f0c,'\x01');
              if (((uint)uVar5 & 0xff) == 1) {
                iVar2 = FUN_01006aa0((longlong)param_1);
                uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
                if ((uVar6 & 0xff) != 0) {
                  *(undefined1 *)(param_2 + 0x2c) = 1;
                  plVar3 = FUN_01006ae0(param_1,local_10);
                  *(undefined1 *)(*plVar3 + 8) = 1;
                }
              }
              else {
                puVar4 = FUN_01006ae0(param_1,local_10);
                uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038f08,'\x01');
                if (((uint)uVar5 & 0xff) == 1) {
                  iVar2 = FUN_01006aa0((longlong)param_1);
                  uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
                  if ((uVar6 & 0xff) != 0) {
                    *(undefined1 *)(param_2 + 0x2c) = 1;
                    plVar3 = FUN_01006ae0(param_1,local_10);
                    *(undefined1 *)(*plVar3 + 8) = 1;
                  }
                }
                else {
                  puVar4 = FUN_01006ae0(param_1,local_10);
                  uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038f04,'\x01');
                  if (((uint)uVar5 & 0xff) == 1) {
                    iVar2 = FUN_01006aa0((longlong)param_1);
                    uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
                    if ((uVar6 & 0xff) != 0) {
                      *(undefined1 *)(param_2 + 0x2c) = 1;
                      plVar3 = FUN_01006ae0(param_1,local_10);
                      *(undefined1 *)(*plVar3 + 8) = 1;
                    }
                  }
                  else {
                    puVar4 = FUN_01006ae0(param_1,local_10);
                    uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038f00,'\x01');
                    if (((uint)uVar5 & 0xff) == 1) {
                      iVar2 = FUN_01006aa0((longlong)param_1);
                      uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
                      if ((uVar6 & 0xff) != 0) {
                        *(undefined1 *)(param_2 + 0x2c) = 1;
                        plVar3 = FUN_01006ae0(param_1,local_10);
                        *(undefined1 *)(*plVar3 + 8) = 1;
                      }
                    }
                    else {
                      puVar4 = FUN_01006ae0(param_1,local_10);
                      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038efc,'\x01');
                      if (((uint)uVar5 & 0xff) == 1) {
                        iVar2 = FUN_01006aa0((longlong)param_1);
                        uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
                        if ((uVar6 & 0xff) != 0) {
                          *(undefined1 *)(param_2 + 0x2c) = 1;
                          plVar3 = FUN_01006ae0(param_1,local_10);
                          *(undefined1 *)(*plVar3 + 8) = 1;
                        }
                      }
                      else {
                        puVar4 = FUN_01006ae0(param_1,local_10);
                        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038ef8,'\x01');
                        if (((uint)uVar5 & 0xff) == 1) {
                          iVar2 = FUN_01006aa0((longlong)param_1);
                          uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
                          if ((uVar6 & 0xff) != 0) {
                            *(undefined1 *)(param_2 + 0x2c) = 1;
                            plVar3 = FUN_01006ae0(param_1,local_10);
                            *(undefined1 *)(*plVar3 + 8) = 1;
                          }
                        }
                        else {
                          puVar4 = FUN_01006ae0(param_1,local_10);
                          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038ef0,'\x01');
                          if (((uint)uVar5 & 0xff) == 1) {
                            iVar2 = FUN_01006aa0((longlong)param_1);
                            uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
                            if ((uVar6 & 0xff) != 0) {
                              *(undefined1 *)(param_2 + 0x2c) = 1;
                              plVar3 = FUN_01006ae0(param_1,local_10);
                              *(undefined1 *)(*plVar3 + 8) = 1;
                            }
                          }
                          else {
                            puVar4 = FUN_01006ae0(param_1,local_10);
                            uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038ee8,'\x01');
                            if (((uint)uVar5 & 0xff) == 1) {
                              iVar2 = FUN_01006aa0((longlong)param_1);
                              uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
                              if ((uVar6 & 0xff) != 0) {
                                *(undefined1 *)(param_2 + 0x2c) = 1;
                                plVar3 = FUN_01006ae0(param_1,local_10);
                                *(undefined1 *)(*plVar3 + 8) = 1;
                              }
                            }
                            else {
                              puVar4 = FUN_01006ae0(param_1,local_10);
                              uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01038ee0,'\x01');
                              if (((uint)uVar5 & 0xff) == 1) {
                                iVar2 = FUN_01006aa0((longlong)param_1);
                                uVar6 = FUN_01007e20(param_1,param_2,local_10,iVar2);
                                if ((uVar6 & 0xff) != 0) {
                                  *(undefined1 *)(param_2 + 0x2c) = 1;
                                  plVar3 = FUN_01006ae0(param_1,local_10);
                                  *(undefined1 *)(*plVar3 + 8) = 1;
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
          }
        }
      }
    }
  }
  return 0;
}


// ==== FUN_01007e20 @ 01007e20

ulonglong FUN_01007e20(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  size_t sVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  int local_1c;
  
  puVar1 = FUN_0102ab34(0x22);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3 + 1);
  if ((((*(longlong *)*puVar2 == 0) ||
       (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
      (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) ||
     (param_4 <= (int)(param_3 + 1))) {
    uVar4 = (*DAT_010670f8)("Error(%s):Please enter device handle number.\n",
                            *(undefined8 *)(puVar1 + 1));
    return uVar4 & 0xffffffffffffff00;
  }
  puVar2 = FUN_01006ae0(param_1,param_3 + 1);
  sVar3 = strlen(*(char **)*puVar2);
  local_1c = 0;
  while( true ) {
    if ((int)sVar3 <= local_1c) {
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar1 + 0x1a) = *(undefined8 *)*puVar2;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar5 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar5 + 8) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 2);
      if ((((*(longlong *)*puVar2 == 0) ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '/')) ||
          (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '-')) ||
         (param_4 <= (int)(param_3 + 2))) {
        *(undefined1 *)(puVar1 + 3) = 0;
        *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      }
      else {
        *(undefined1 *)(puVar1 + 3) = 1;
        puVar2 = FUN_01006ae0(param_1,param_3 + 2);
        *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar5 = FUN_01006ae0(param_1,param_3 + 2);
        *(undefined1 *)(*plVar5 + 8) = 1;
      }
      uVar6 = FUN_010072a0(0x105f2b0,(longlong)puVar1);
      return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if ((((*(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < '0') ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
         '9' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))) &&
        ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
         *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'A' ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
         'F' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) &&
       ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
        *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'a' ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
        'f' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) break;
    local_1c = local_1c + 1;
  }
  uVar4 = (*DAT_010670f8)("Error device handle number format.\n");
  return uVar4 & 0xffffffffffffff00;
}


// ==== FUN_010081b0 @ 010081b0

int FUN_010081b0(void)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int local_48;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_20;
  
  local_48 = 0;
  DAT_0105f873 = 1;
  local_40 = (void *)0x0;
  local_40 = (void *)FUN_01027a00(0x10000);
  if (local_40 == (void *)0x0) {
    local_48 = 0x22;
  }
  else {
    local_2c = 0;
    local_38 = local_40;
    while (uVar1 = FUN_01006aa0(0x105f2b0), local_2c < uVar1) {
      for (local_30 = 0; local_30 < 0xe; local_30 = local_30 + 1) {
        uVar5 = (ulonglong)local_30;
        plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f2b0,local_2c);
        iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                       *(char **)((longlong)&PTR_DAT_0104bbb0 + uVar5 * 0x2c));
        if (iVar2 == 0) {
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f2b0,local_2c);
          if (*(char *)(*plVar3 + 0xc) == '\0') {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f2b0,local_2c);
            FUN_01011240(*(ulonglong **)(*plVar3 + 0x1a));
            local_48 = FUN_01011eb0((undefined8 *)
                                    ((longlong)&PTR_DAT_0104bbb0 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104bbb8 + (ulonglong)local_30 * 0x2c),0,
                                    (longlong *)&local_40);
          }
          else {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f2b0,local_2c);
            FUN_01011240(*(ulonglong **)(*plVar3 + 0x1a));
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f2b0,local_2c);
            local_48 = FUN_01012890((undefined8 *)
                                    ((longlong)&PTR_DAT_0104bbb0 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104bbb8 + (ulonglong)local_30 * 0x2c),'\0',
                                    *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                    (longlong *)&local_40);
          }
          if (local_48 != 0) {
            return local_48;
          }
          break;
        }
      }
      local_2c = local_2c + 1;
    }
    FUN_010142a0((longlong)local_38);
    FUN_01014420('\x01');
    fflush((FILE *)&DAT_0105dc20);
    FUN_01027ab0(local_38);
    local_28 = 0;
    while (uVar1 = FUN_01006aa0(0x105f2b0), local_28 < uVar1) {
      puVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f2b0,local_28);
      local_20 = (void *)*puVar4;
      free(local_20);
      local_28 = local_28 + 1;
    }
    FUN_01006ab0(0x105f2b0);
  }
  return local_48;
}


// ==== FUN_01008430 @ 01008430

void FUN_01008430(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 == '\0') {
    sprintf(&local_58,"%s","/PU");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 Bits]                                          |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply unit group in Type 39.                |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PL");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply location in Type 39.                  |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PD");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply device name in Type 39.               |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply manufacturer in Type 39.              |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply serial number in Type 39.             |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PT");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply asset tag number in Type 39.          |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PN");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply model part number in Type 39.         |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PR");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply revision level in Type 39.            |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PP");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply max power capacity in Type 39.        |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PC");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #> [16 Bits]                                          |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply characteristics in Type 39.           |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PVH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply voltage probe handle in Type 39.      |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PDH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply cooling dev. handle in Type 39.       |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PCH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply current probe handle in Type 39.      |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_01008920 @ 01008920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01008920(longlong param_1)

{
  _DAT_0105f2f0 = 0xd;
  _DAT_0105f2fc = FUN_01008990;
  _DAT_0105f304 = FUN_01009530;
  _DAT_0105f30c = FUN_010097b0;
  DAT_0105f31c = 0;
  DAT_0105f31d = 0;
  FUN_010072a0(param_1,0x105f2f0);
  return 0;
}


// ==== FUN_01008990 @ 01008990

undefined8 FUN_01008990(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint local_10;
  
  FUN_0102ee70((longlong *)&DAT_0105f330);
  for (local_10 = 1; uVar1 = FUN_01006aa0((longlong)param_1), local_10 < uVar1;
      local_10 = local_10 + 1) {
    plVar3 = FUN_01006ae0(param_1,local_10);
    if ((*(char *)(*plVar3 + 8) == '\0') &&
       ((puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '/' ||
        (puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '-')))) {
      puVar4 = FUN_01006ae0(param_1,local_10);
      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01039818,'\x01');
      if (((uint)uVar5 & 0xff) == 1) {
        iVar2 = FUN_01006aa0((longlong)param_1);
        uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
        if ((uVar6 & 0xff) != 0) {
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar3 = FUN_01006ae0(param_1,local_10);
          *(undefined1 *)(*plVar3 + 8) = 1;
        }
      }
      else {
        puVar4 = FUN_01006ae0(param_1,local_10);
        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01039810,'\x01');
        if (((uint)uVar5 & 0xff) == 1) {
          iVar2 = FUN_01006aa0((longlong)param_1);
          uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
          if ((uVar6 & 0xff) != 0) {
            *(undefined1 *)(param_2 + 0x2c) = 1;
            plVar3 = FUN_01006ae0(param_1,local_10);
            *(undefined1 *)(*plVar3 + 8) = 1;
          }
        }
        else {
          puVar4 = FUN_01006ae0(param_1,local_10);
          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01039808,'\x01');
          if (((uint)uVar5 & 0xff) == 1) {
            iVar2 = FUN_01006aa0((longlong)param_1);
            uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
            if ((uVar6 & 0xff) != 0) {
              *(undefined1 *)(param_2 + 0x2c) = 1;
              plVar3 = FUN_01006ae0(param_1,local_10);
              *(undefined1 *)(*plVar3 + 8) = 1;
            }
          }
          else {
            puVar4 = FUN_01006ae0(param_1,local_10);
            uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01039800,'\x01');
            if (((uint)uVar5 & 0xff) == 1) {
              iVar2 = FUN_01006aa0((longlong)param_1);
              uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
              if ((uVar6 & 0xff) != 0) {
                *(undefined1 *)(param_2 + 0x2c) = 1;
                plVar3 = FUN_01006ae0(param_1,local_10);
                *(undefined1 *)(*plVar3 + 8) = 1;
              }
            }
            else {
              puVar4 = FUN_01006ae0(param_1,local_10);
              uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_010397f8,'\x01');
              if (((uint)uVar5 & 0xff) == 1) {
                iVar2 = FUN_01006aa0((longlong)param_1);
                uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                if ((uVar6 & 0xff) != 0) {
                  *(undefined1 *)(param_2 + 0x2c) = 1;
                  plVar3 = FUN_01006ae0(param_1,local_10);
                  *(undefined1 *)(*plVar3 + 8) = 1;
                }
              }
              else {
                puVar4 = FUN_01006ae0(param_1,local_10);
                uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PBCH",'\x01');
                if (((uint)uVar5 & 0xff) == 1) {
                  iVar2 = FUN_01006aa0((longlong)param_1);
                  uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                  if ((uVar6 & 0xff) != 0) {
                    *(undefined1 *)(param_2 + 0x2c) = 1;
                    plVar3 = FUN_01006ae0(param_1,local_10);
                    *(undefined1 *)(*plVar3 + 8) = 1;
                  }
                }
                else {
                  puVar4 = FUN_01006ae0(param_1,local_10);
                  uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PBCA",'\x01');
                  if (((uint)uVar5 & 0xff) == 1) {
                    iVar2 = FUN_01006aa0((longlong)param_1);
                    uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                    if ((uVar6 & 0xff) != 0) {
                      *(undefined1 *)(param_2 + 0x2c) = 1;
                      plVar3 = FUN_01006ae0(param_1,local_10);
                      *(undefined1 *)(*plVar3 + 8) = 1;
                    }
                  }
                  else {
                    puVar4 = FUN_01006ae0(param_1,local_10);
                    uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_010397e0,'\x01');
                    if (((uint)uVar5 & 0xff) == 1) {
                      iVar2 = FUN_01006aa0((longlong)param_1);
                      uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                      if ((uVar6 & 0xff) != 0) {
                        *(undefined1 *)(param_2 + 0x2c) = 1;
                        plVar3 = FUN_01006ae0(param_1,local_10);
                        *(undefined1 *)(*plVar3 + 8) = 1;
                      }
                    }
                    else {
                      puVar4 = FUN_01006ae0(param_1,local_10);
                      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PBSV",'\x01');
                      if (((uint)uVar5 & 0xff) == 1) {
                        iVar2 = FUN_01006aa0((longlong)param_1);
                        uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                        if ((uVar6 & 0xff) != 0) {
                          *(undefined1 *)(param_2 + 0x2c) = 1;
                          plVar3 = FUN_01006ae0(param_1,local_10);
                          *(undefined1 *)(*plVar3 + 8) = 1;
                        }
                      }
                      else {
                        puVar4 = FUN_01006ae0(param_1,local_10);
                        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_010397d0,'\x01');
                        if (((uint)uVar5 & 0xff) == 1) {
                          iVar2 = FUN_01006aa0((longlong)param_1);
                          uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                          if ((uVar6 & 0xff) != 0) {
                            *(undefined1 *)(param_2 + 0x2c) = 1;
                            plVar3 = FUN_01006ae0(param_1,local_10);
                            *(undefined1 *)(*plVar3 + 8) = 1;
                          }
                        }
                        else {
                          puVar4 = FUN_01006ae0(param_1,local_10);
                          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PBSN",'\x01');
                          if (((uint)uVar5 & 0xff) == 1) {
                            iVar2 = FUN_01006aa0((longlong)param_1);
                            uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                            if ((uVar6 & 0xff) != 0) {
                              *(undefined1 *)(param_2 + 0x2c) = 1;
                              plVar3 = FUN_01006ae0(param_1,local_10);
                              *(undefined1 *)(*plVar3 + 8) = 1;
                            }
                          }
                          else {
                            puVar4 = FUN_01006ae0(param_1,local_10);
                            uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PBSD",'\x01');
                            if (((uint)uVar5 & 0xff) == 1) {
                              iVar2 = FUN_01006aa0((longlong)param_1);
                              uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                              if ((uVar6 & 0xff) != 0) {
                                *(undefined1 *)(param_2 + 0x2c) = 1;
                                plVar3 = FUN_01006ae0(param_1,local_10);
                                *(undefined1 *)(*plVar3 + 8) = 1;
                              }
                            }
                            else {
                              puVar4 = FUN_01006ae0(param_1,local_10);
                              uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PBSC",'\x01');
                              if (((uint)uVar5 & 0xff) == 1) {
                                iVar2 = FUN_01006aa0((longlong)param_1);
                                uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                                if ((uVar6 & 0xff) != 0) {
                                  *(undefined1 *)(param_2 + 0x2c) = 1;
                                  plVar3 = FUN_01006ae0(param_1,local_10);
                                  *(undefined1 *)(*plVar3 + 8) = 1;
                                }
                              }
                              else {
                                puVar4 = FUN_01006ae0(param_1,local_10);
                                uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PBCM",'\x01');
                                if (((uint)uVar5 & 0xff) == 1) {
                                  iVar2 = FUN_01006aa0((longlong)param_1);
                                  uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                                  if ((uVar6 & 0xff) != 0) {
                                    *(undefined1 *)(param_2 + 0x2c) = 1;
                                    plVar3 = FUN_01006ae0(param_1,local_10);
                                    *(undefined1 *)(*plVar3 + 8) = 1;
                                  }
                                }
                                else {
                                  puVar4 = FUN_01006ae0(param_1,local_10);
                                  uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_010397a8,'\x01')
                                  ;
                                  if (((uint)uVar5 & 0xff) == 1) {
                                    iVar2 = FUN_01006aa0((longlong)param_1);
                                    uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                                    if ((uVar6 & 0xff) != 0) {
                                      *(undefined1 *)(param_2 + 0x2c) = 1;
                                      plVar3 = FUN_01006ae0(param_1,local_10);
                                      *(undefined1 *)(*plVar3 + 8) = 1;
                                    }
                                  }
                                  else {
                                    puVar4 = FUN_01006ae0(param_1,local_10);
                                    uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PBSC",'\x01');
                                    if (((uint)uVar5 & 0xff) == 1) {
                                      iVar2 = FUN_01006aa0((longlong)param_1);
                                      uVar6 = FUN_010091a0(param_1,param_2,local_10,iVar2);
                                      if ((uVar6 & 0xff) != 0) {
                                        *(undefined1 *)(param_2 + 0x2c) = 1;
                                        plVar3 = FUN_01006ae0(param_1,local_10);
                                        *(undefined1 *)(*plVar3 + 8) = 1;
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
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


// ==== FUN_010091a0 @ 010091a0

ulonglong FUN_010091a0(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  size_t sVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  int local_1c;
  
  puVar1 = FUN_0102ab34(0x22);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3 + 1);
  if ((((*(longlong *)*puVar2 == 0) ||
       (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
      (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) ||
     (param_4 <= (int)(param_3 + 1))) {
    uVar4 = (*DAT_010670f8)("Error(%s):Please enter device handle number.\n",
                            *(undefined8 *)(puVar1 + 1));
    return uVar4 & 0xffffffffffffff00;
  }
  puVar2 = FUN_01006ae0(param_1,param_3 + 1);
  sVar3 = strlen(*(char **)*puVar2);
  local_1c = 0;
  while( true ) {
    if ((int)sVar3 <= local_1c) {
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar1 + 0x1a) = *(undefined8 *)*puVar2;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar5 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar5 + 8) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 2);
      if ((((*(longlong *)*puVar2 == 0) ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '/')) ||
          (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '-')) ||
         (param_4 <= (int)(param_3 + 2))) {
        *(undefined1 *)(puVar1 + 3) = 0;
        *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      }
      else {
        *(undefined1 *)(puVar1 + 3) = 1;
        puVar2 = FUN_01006ae0(param_1,param_3 + 2);
        *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar5 = FUN_01006ae0(param_1,param_3 + 2);
        *(undefined1 *)(*plVar5 + 8) = 1;
      }
      uVar6 = FUN_010072a0(0x105f330,(longlong)puVar1);
      return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if ((((*(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < '0') ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
         '9' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))) &&
        ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
         *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'A' ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
         'F' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) &&
       ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
        *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'a' ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
        'f' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) break;
    local_1c = local_1c + 1;
  }
  uVar4 = (*DAT_010670f8)("Error device handle number format.\n");
  return uVar4 & 0xffffffffffffff00;
}


// ==== FUN_01009530 @ 01009530

int FUN_01009530(void)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int local_48;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_20;
  
  local_48 = 0;
  DAT_0105f878 = 1;
  local_40 = (void *)0x0;
  local_40 = (void *)FUN_01027a00(0x10000);
  if (local_40 == (void *)0x0) {
    local_48 = 0x22;
  }
  else {
    local_2c = 0;
    local_38 = local_40;
    while (uVar1 = FUN_01006aa0(0x105f330), local_2c < uVar1) {
      for (local_30 = 0; local_30 < 0x10; local_30 = local_30 + 1) {
        uVar5 = (ulonglong)local_30;
        plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f330,local_2c);
        iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                       *(char **)((longlong)&PTR_DAT_0104be30 + uVar5 * 0x2c));
        if (iVar2 == 0) {
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f330,local_2c);
          if (*(char *)(*plVar3 + 0xc) == '\0') {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f330,local_2c);
            FUN_01011240(*(ulonglong **)(*plVar3 + 0x1a));
            local_48 = FUN_01011eb0((undefined8 *)
                                    ((longlong)&PTR_DAT_0104be30 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104be38 + (ulonglong)local_30 * 0x2c),0,
                                    (longlong *)&local_40);
          }
          else {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f330,local_2c);
            FUN_01011240(*(ulonglong **)(*plVar3 + 0x1a));
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f330,local_2c);
            local_48 = FUN_01012890((undefined8 *)
                                    ((longlong)&PTR_DAT_0104be30 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104be38 + (ulonglong)local_30 * 0x2c),'\0',
                                    *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                    (longlong *)&local_40);
          }
          if (local_48 != 0) {
            return local_48;
          }
          break;
        }
      }
      local_2c = local_2c + 1;
    }
    FUN_010142a0((longlong)local_38);
    FUN_01014420('\x01');
    fflush((FILE *)&DAT_0105dc20);
    FUN_01027ab0(local_38);
    local_28 = 0;
    while (uVar1 = FUN_01006aa0(0x105f330), local_28 < uVar1) {
      puVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f330,local_28);
      local_20 = (void *)*puVar4;
      free(local_20);
      local_28 = local_28 + 1;
    }
    FUN_01006ab0(0x105f330);
  }
  return local_48;
}


// ==== FUN_010097b0 @ 010097b0

void FUN_010097b0(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 == '\0') {
    sprintf(&local_58,"%s","/PBL");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Location in Type 22.                 |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Manufacturer in Type 22.             |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBD");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery ManuDate in Type 22.                 |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Serial Number in Type 22.            |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBN");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Device Name in Type 22.              |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBCH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 Bits]                                          |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Device Chemistry in Type 22.         |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBCA");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Design Capacity in Type 22.          |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBV");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Design Voltage in Type 22.           |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBSV");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery SBDS Ver. Num. in Type 22.           |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBE");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 Bits]                                          |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Maxmum Error in Type 22.             |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBSN");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery in SBDS Ser. Num. in Type 22.        |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBSD");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery in SBDS Manu. Date. in Type 22.      |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBSC");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery in SBDS Dev. Chem. in Type 22.       |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBCM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 Bits]                                          |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery in Design Cap Multi in Type 22.      |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBO");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [32 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Por. Bat. in OEM-Specific Type 22.                 |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_01009d50 @ 01009d50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01009d50(longlong param_1)

{
  _DAT_0105f370 = 0xc;
  _DAT_0105f37c = FUN_01009dc0;
  _DAT_0105f384 = FUN_0100a200;
  _DAT_0105f38c = FUN_0100a450;
  DAT_0105f39c = 0;
  DAT_0105f39d = 0;
  FUN_010072a0(param_1,0x105f370);
  return 0;
}


// ==== FUN_01009dc0 @ 01009dc0

undefined8 FUN_01009dc0(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint local_10;
  
  FUN_0102ee70((longlong *)&DAT_0105f3b0);
  local_10 = 1;
  do {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_10) {
      return 0;
    }
    plVar3 = FUN_01006ae0(param_1,local_10);
    if (*(char *)(*plVar3 + 8) == '\0') {
      puVar4 = FUN_01006ae0(param_1,local_10);
      if (**(char **)*puVar4 != '/') {
        puVar4 = FUN_01006ae0(param_1,local_10);
        if (**(char **)*puVar4 != '-') goto LAB_01009ded;
      }
      puVar4 = FUN_01006ae0(param_1,local_10);
      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01039e94,'\x01');
      if (((uint)uVar5 & 0xff) == 1) {
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar3 = FUN_01006ae0(param_1,local_10);
        *(undefined1 *)(*plVar3 + 8) = 1;
        iVar2 = FUN_01006aa0((longlong)param_1);
        FUN_01009fc0(param_1,param_2,local_10,iVar2);
      }
      else {
        puVar4 = FUN_01006ae0(param_1,local_10);
        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01039e90,'\x01');
        if (((uint)uVar5 & 0xff) == 1) {
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar3 = FUN_01006ae0(param_1,local_10);
          *(undefined1 *)(*plVar3 + 8) = 1;
          iVar2 = FUN_01006aa0((longlong)param_1);
          FUN_01009fc0(param_1,param_2,local_10,iVar2);
        }
        else {
          puVar4 = FUN_01006ae0(param_1,local_10);
          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_01039e88,'\x01');
          if (((uint)uVar5 & 0xff) == 1) {
            *(undefined1 *)(param_2 + 0x2c) = 1;
            plVar3 = FUN_01006ae0(param_1,local_10);
            *(undefined1 *)(*plVar3 + 8) = 1;
            iVar2 = FUN_01006aa0((longlong)param_1);
            FUN_01009fc0(param_1,param_2,local_10,iVar2);
          }
        }
      }
    }
LAB_01009ded:
    local_10 = local_10 + 1;
  } while( true );
}


// ==== FUN_01009fc0 @ 01009fc0

void FUN_01009fc0(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  puVar1 = FUN_0102ab34(0x22);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3 + 1);
  if ((((*(longlong *)*puVar2 == 0) ||
       (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
      (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) ||
     (param_4 <= (int)(param_3 + 1))) {
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
  }
  else {
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if (*(longlong *)*puVar2 == 0) {
      return;
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if (**(char **)*puVar2 == '/') {
      return;
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if (**(char **)*puVar2 == '-') {
      return;
    }
    if (param_4 <= (int)(param_3 + 2)) {
      return;
    }
    *(undefined1 *)(puVar1 + 3) = 1;
    *(undefined1 *)(param_2 + 0x2c) = 1;
    plVar3 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined1 *)(*plVar3 + 8) = 1;
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    *(undefined8 *)((longlong)puVar1 + 0x1a) = *(undefined8 *)*puVar2;
    *(undefined1 *)(param_2 + 0x2c) = 1;
    plVar3 = FUN_01006ae0(param_1,param_3 + 2);
    *(undefined1 *)(*plVar3 + 8) = 1;
  }
  FUN_010072a0(0x105f3b0,(longlong)puVar1);
  return;
}


// ==== FUN_0100a200 @ 0100a200

int FUN_0100a200(void)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  int local_48;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_20;
  
  local_40 = (void *)0x0;
  local_40 = (void *)FUN_01027a00(0x10000);
  if (local_40 == (void *)0x0) {
    iVar3 = 0x22;
  }
  else {
    local_2c = 0;
    local_38 = local_40;
    while (uVar2 = FUN_01006aa0(0x105f3b0), local_2c < uVar2) {
      for (local_30 = 0; local_30 < 3; local_30 = local_30 + 1) {
        uVar6 = (ulonglong)local_30;
        plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_2c);
        iVar3 = strcmp((char *)(*(longlong *)(*plVar4 + 4) + 1),
                       *(char **)((longlong)&PTR_DAT_0104c100 + uVar6 * 0x2c));
        if (iVar3 == 0) {
          plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_2c);
          if (*(char *)(*plVar4 + 0xc) == '\0') {
            local_48 = FUN_01011eb0((undefined8 *)
                                    ((longlong)&PTR_DAT_0104c100 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104c108 + (ulonglong)local_30 * 0x2c),0,
                                    (longlong *)&local_40);
          }
          else {
            plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_2c);
            lVar1 = *plVar4;
            plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_2c);
            local_48 = FUN_01012890((undefined8 *)
                                    ((longlong)&PTR_DAT_0104c100 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104c108 + (ulonglong)local_30 * 0x2c),'\x01',
                                    *(ulonglong **)(*plVar4 + 0xd),*(ulonglong **)(lVar1 + 0x1a),
                                    (longlong *)&local_40);
          }
          if (local_48 != 0) {
            return local_48;
          }
          break;
        }
      }
      local_2c = local_2c + 1;
    }
    FUN_010142a0((longlong)local_38);
    FUN_01014420('\x01');
    fflush((FILE *)&DAT_0105dc20);
    FUN_01027ab0(local_38);
    local_28 = 0;
    while (uVar2 = FUN_01006aa0(0x105f3b0), local_28 < uVar2) {
      puVar5 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_28);
      local_20 = (void *)*puVar5;
      free(local_20);
      local_28 = local_28 + 1;
    }
    FUN_01006ab0(0x105f3b0);
    iVar3 = 0;
  }
  return iVar3;
}


// ==== FUN_0100a450 @ 0100a450

void FUN_0100a450(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 == '\0') {
    sprintf(&local_58,"%s","/OS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [<Number> <\"String\">]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)(
                   "|             Read/Write OEM string in Type 11.                             |\n"
                   );
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/SCO");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [<Number> <\"String\">]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)(
                   "|             Read/Write Sys. Configuration Op. in Type 12.                 |\n"
                   );
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_0100a550 @ 0100a550

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0100a550(longlong param_1)

{
  _DAT_0105f3f0 = 0xb;
  _DAT_0105f3fc = FUN_0100a5c0;
  _DAT_0105f404 = FUN_0100a970;
  _DAT_0105f40c = FUN_0100b1c0;
  DAT_0105f41c = 0;
  DAT_0105f41d = 0;
  FUN_010072a0(param_1,0x105f3f0);
  return 0;
}


// ==== FUN_0100a5c0 @ 0100a5c0

undefined8 FUN_0100a5c0(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint local_10;
  
  FUN_0102ee70((longlong *)&DAT_0105f438);
  local_10 = 1;
  do {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_10) {
      return 0;
    }
    plVar3 = FUN_01006ae0(param_1,local_10);
    if ((*(char *)(*plVar3 + 8) == '\0') &&
       ((puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '/' ||
        (puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '-')))) {
      puVar4 = FUN_01006ae0(param_1,local_10);
      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a08c,'\x01');
      if (((uint)uVar5 & 0xff) == 1) {
        DAT_0105f430 = 0;
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar3 = FUN_01006ae0(param_1,local_10);
        *(undefined1 *)(*plVar3 + 8) = 1;
        iVar2 = FUN_01006aa0((longlong)param_1);
        FUN_0100ad40(param_1,param_2,local_10,iVar2);
      }
      else {
        puVar4 = FUN_01006ae0(param_1,local_10);
        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a084,'\x01');
        if (((uint)uVar5 & 0xff) == 1) {
          DAT_0105f430 = 0;
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar3 = FUN_01006ae0(param_1,local_10);
          *(undefined1 *)(*plVar3 + 8) = 1;
          iVar2 = FUN_01006aa0((longlong)param_1);
          FUN_0100ad40(param_1,param_2,local_10,iVar2);
        }
        else {
          puVar4 = FUN_01006ae0(param_1,local_10);
          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a07c,'\x01');
          if (((uint)uVar5 & 0xff) == 1) {
            DAT_0105f430 = 0;
            *(undefined1 *)(param_2 + 0x2c) = 1;
            plVar3 = FUN_01006ae0(param_1,local_10);
            *(undefined1 *)(*plVar3 + 8) = 1;
            iVar2 = FUN_01006aa0((longlong)param_1);
            FUN_0100ad40(param_1,param_2,local_10,iVar2);
          }
          else {
            puVar4 = FUN_01006ae0(param_1,local_10);
            uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PSNH",'\x01');
            if (((uint)uVar5 & 0xff) == 1) {
              DAT_0105f430 = 1;
              iVar2 = FUN_01006aa0((longlong)param_1);
              uVar6 = FUN_0100ad40(param_1,param_2,local_10,iVar2);
              if ((uVar6 & 0xff) == 0) {
                return 1;
              }
              *(undefined1 *)(param_2 + 0x2c) = 1;
              plVar3 = FUN_01006ae0(param_1,local_10);
              *(undefined1 *)(*plVar3 + 8) = 1;
            }
            else {
              puVar4 = FUN_01006ae0(param_1,local_10);
              uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PATH",'\x01');
              if (((uint)uVar5 & 0xff) == 1) {
                DAT_0105f430 = 1;
                iVar2 = FUN_01006aa0((longlong)param_1);
                uVar6 = FUN_0100ad40(param_1,param_2,local_10,iVar2);
                if ((uVar6 & 0xff) == 0) {
                  return 1;
                }
                *(undefined1 *)(param_2 + 0x2c) = 1;
                plVar3 = FUN_01006ae0(param_1,local_10);
                *(undefined1 *)(*plVar3 + 8) = 1;
              }
              else {
                puVar4 = FUN_01006ae0(param_1,local_10);
                uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/PPNH",'\x01');
                if (((uint)uVar5 & 0xff) == 1) {
                  DAT_0105f430 = 1;
                  iVar2 = FUN_01006aa0((longlong)param_1);
                  uVar6 = FUN_0100ad40(param_1,param_2,local_10,iVar2);
                  if ((uVar6 & 0xff) == 0) {
                    return 1;
                  }
                  *(undefined1 *)(param_2 + 0x2c) = 1;
                  plVar3 = FUN_01006ae0(param_1,local_10);
                  *(undefined1 *)(*plVar3 + 8) = 1;
                }
              }
            }
          }
        }
      }
    }
    local_10 = local_10 + 1;
  } while( true );
}


// ==== FUN_0100a970 @ 0100a970

int FUN_0100a970(void)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int local_48;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_20;
  
  local_40 = (void *)0x0;
  local_40 = (void *)FUN_01027a00(0x10000);
  if (local_40 == (void *)0x0) {
    iVar2 = 0x22;
  }
  else {
    local_2c = 0;
    local_38 = local_40;
    while (uVar1 = FUN_01006aa0(0x105f438), local_2c < uVar1) {
      plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_2c);
      if (*(char *)(*plVar3 + 0x1a) == '\0') {
        DAT_0105f87b = 0;
        for (local_30 = 0; local_30 < 3; local_30 = local_30 + 1) {
          uVar5 = (ulonglong)local_30;
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_2c);
          iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                         *(char **)((longlong)&PTR_DAT_0104c1a0 + uVar5 * 0x2c));
          if (iVar2 == 0) {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_2c);
            if (*(char *)(*plVar3 + 0xc) == '\0') {
              local_48 = FUN_01011eb0((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c1a0 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c1a8 + (ulonglong)local_30 * 0x2c),0,
                                      (longlong *)&local_40);
            }
            else {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_2c);
              local_48 = FUN_01012890((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c1a0 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c1a8 + (ulonglong)local_30 * 0x2c),'\0',
                                      *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                      (longlong *)&local_40);
            }
            if (local_48 != 0) {
              return local_48;
            }
            break;
          }
        }
      }
      else {
        DAT_0105f87b = 1;
        for (local_30 = 0; local_30 < 4; local_30 = local_30 + 1) {
          uVar5 = (ulonglong)local_30;
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_2c);
          iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                         *(char **)((longlong)&PTR_DAT_0104c230 + uVar5 * 0x2c));
          if (iVar2 == 0) {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_2c);
            if (*(char *)(*plVar3 + 0xc) == '\0') {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_2c);
              FUN_01011240(*(ulonglong **)(*plVar3 + 0x1b));
              local_48 = FUN_01011eb0((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c230 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c238 + (ulonglong)local_30 * 0x2c),0,
                                      (longlong *)&local_40);
            }
            else {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_2c);
              FUN_01011240(*(ulonglong **)(*plVar3 + 0x1b));
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_2c);
              local_48 = FUN_01012890((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c230 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c238 + (ulonglong)local_30 * 0x2c),'\0',
                                      *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                      (longlong *)&local_40);
            }
            if (local_48 != 0) {
              return local_48;
            }
            break;
          }
        }
      }
      local_2c = local_2c + 1;
    }
    FUN_010142a0((longlong)local_38);
    FUN_01014420('\x01');
    fflush((FILE *)&DAT_0105dc20);
    FUN_01027ab0(local_38);
    local_28 = 0;
    while (uVar1 = FUN_01006aa0(0x105f438), local_28 < uVar1) {
      puVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f438,local_28);
      local_20 = (void *)*puVar4;
      free(local_20);
      local_28 = local_28 + 1;
    }
    FUN_01006ab0(0x105f438);
    iVar2 = 0;
  }
  return iVar2;
}


// ==== FUN_0100ad40 @ 0100ad40

undefined8 FUN_0100ad40(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  size_t sVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int local_1c;
  
  puVar1 = FUN_0102ab34(0x23);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  if (DAT_0105f430 == '\0') {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if (((*(longlong *)*puVar2 == 0) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
       (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) {
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 0;
    }
    else {
      *(undefined1 *)(puVar1 + 3) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 0;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar3 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar3 + 8) = 1;
    }
  }
  else {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if ((((*(longlong *)*puVar2 == 0) ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) ||
       (param_4 <= (int)(param_3 + 1))) {
      uVar5 = (*DAT_010670f8)("Error(%s):Please enter device handle number.\n",
                              *(undefined8 *)(puVar1 + 1));
      return uVar5 & 0xffffffffffffff00;
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    sVar4 = strlen(*(char **)*puVar2);
    for (local_1c = 0; local_1c < (int)sVar4; local_1c = local_1c + 1) {
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      if ((((*(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < '0') ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           '9' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))) &&
          ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'A' ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           'F' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) &&
         ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
          *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'a' ||
          (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
          'f' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) {
        uVar5 = (*DAT_010670f8)("Error device handle number format.\n");
        return uVar5 & 0xffffffffffffff00;
      }
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined8 *)((longlong)puVar1 + 0x1b) = *(undefined8 *)*puVar2;
    *(undefined1 *)(param_2 + 0x2c) = 1;
    plVar3 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined1 *)(*plVar3 + 8) = 1;
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if ((((*(longlong *)*puVar2 == 0) ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '/')) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '-')) ||
       (param_4 <= (int)(param_3 + 2))) {
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 1;
    }
    else {
      *(undefined1 *)(puVar1 + 3) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 2);
      *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 1;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar3 = FUN_01006ae0(param_1,param_3 + 2);
      *(undefined1 *)(*plVar3 + 8) = 1;
    }
  }
  uVar6 = FUN_010072a0(0x105f438,(longlong)puVar1);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}


// ==== FUN_0100b1c0 @ 0100b1c0

void FUN_0100b1c0(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 == '\0') {
    sprintf(&local_58,"%s","/PSN");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Processor serial number in Type 4.     |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/PAT");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Processor asset tag in Type 4.         |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/PPN");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Processor part number in Type 4.       |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/PSNH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Processor serial number in Type 4.                 |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PATH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Processor asset tag in Type 4.                     |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PPNH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Processor part number in Type 4.                   |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_0100b3f0 @ 0100b3f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0100b3f0(longlong param_1)

{
  _DAT_0105f470 = 10;
  _DAT_0105f47c = FUN_0100b460;
  _DAT_0105f484 = FUN_0100bda0;
  _DAT_0105f48c = FUN_0100c5f0;
  DAT_0105f49c = 0;
  DAT_0105f49d = 0;
  FUN_010072a0(param_1,0x105f470);
  return 0;
}


// ==== FUN_0100b460 @ 0100b460

undefined8 FUN_0100b460(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint local_10;
  
  FUN_0102ee70((longlong *)&DAT_0105f4b8);
  for (local_10 = 1; uVar1 = FUN_01006aa0((longlong)param_1), local_10 < uVar1;
      local_10 = local_10 + 1) {
    plVar3 = FUN_01006ae0(param_1,local_10);
    if ((*(char *)(*plVar3 + 8) == '\0') &&
       ((puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '/' ||
        (puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '-')))) {
      puVar4 = FUN_01006ae0(param_1,local_10);
      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5e0,'\x01');
      if (((uint)uVar5 & 0xff) == 1) {
        DAT_0105f4b0 = 0;
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar3 = FUN_01006ae0(param_1,local_10);
        *(undefined1 *)(*plVar3 + 8) = 1;
        iVar2 = FUN_01006aa0((longlong)param_1);
        FUN_0100c170(param_1,param_2,local_10,iVar2);
      }
      else {
        puVar4 = FUN_01006ae0(param_1,local_10);
        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5dc,'\x01');
        if (((uint)uVar5 & 0xff) == 1) {
          DAT_0105f4b0 = 0;
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar3 = FUN_01006ae0(param_1,local_10);
          *(undefined1 *)(*plVar3 + 8) = 1;
          iVar2 = FUN_01006aa0((longlong)param_1);
          FUN_0100c170(param_1,param_2,local_10,iVar2);
        }
        else {
          puVar4 = FUN_01006ae0(param_1,local_10);
          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5d8,'\x01');
          if (((uint)uVar5 & 0xff) == 1) {
            DAT_0105f4b0 = 0;
            *(undefined1 *)(param_2 + 0x2c) = 1;
            plVar3 = FUN_01006ae0(param_1,local_10);
            *(undefined1 *)(*plVar3 + 8) = 1;
            iVar2 = FUN_01006aa0((longlong)param_1);
            FUN_0100c170(param_1,param_2,local_10,iVar2);
          }
          else {
            puVar4 = FUN_01006ae0(param_1,local_10);
            uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5d4,'\x01');
            if (((uint)uVar5 & 0xff) == 1) {
              DAT_0105f4b0 = 0;
              *(undefined1 *)(param_2 + 0x2c) = 1;
              plVar3 = FUN_01006ae0(param_1,local_10);
              *(undefined1 *)(*plVar3 + 8) = 1;
              iVar2 = FUN_01006aa0((longlong)param_1);
              FUN_0100c170(param_1,param_2,local_10,iVar2);
            }
            else {
              puVar4 = FUN_01006ae0(param_1,local_10);
              uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5d0,'\x01');
              if (((uint)uVar5 & 0xff) == 1) {
                DAT_0105f4b0 = 0;
                *(undefined1 *)(param_2 + 0x2c) = 1;
                plVar3 = FUN_01006ae0(param_1,local_10);
                *(undefined1 *)(*plVar3 + 8) = 1;
                iVar2 = FUN_01006aa0((longlong)param_1);
                FUN_0100c170(param_1,param_2,local_10,iVar2);
              }
              else {
                puVar4 = FUN_01006ae0(param_1,local_10);
                uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5cc,'\x01');
                if (((uint)uVar5 & 0xff) == 1) {
                  DAT_0105f4b0 = 0;
                  *(undefined1 *)(param_2 + 0x2c) = 1;
                  plVar3 = FUN_01006ae0(param_1,local_10);
                  *(undefined1 *)(*plVar3 + 8) = 1;
                  iVar2 = FUN_01006aa0((longlong)param_1);
                  FUN_0100c170(param_1,param_2,local_10,iVar2);
                }
                else {
                  puVar4 = FUN_01006ae0(param_1,local_10);
                  uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5c8,'\x01');
                  if (((uint)uVar5 & 0xff) == 1) {
                    DAT_0105f4b0 = 0;
                    *(undefined1 *)(param_2 + 0x2c) = 1;
                    plVar3 = FUN_01006ae0(param_1,local_10);
                    *(undefined1 *)(*plVar3 + 8) = 1;
                    iVar2 = FUN_01006aa0((longlong)param_1);
                    FUN_0100c170(param_1,param_2,local_10,iVar2);
                  }
                  else {
                    puVar4 = FUN_01006ae0(param_1,local_10);
                    uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5c0,'\x01');
                    if (((uint)uVar5 & 0xff) == 1) {
                      DAT_0105f4b0 = 0;
                      *(undefined1 *)(param_2 + 0x2c) = 1;
                      plVar3 = FUN_01006ae0(param_1,local_10);
                      *(undefined1 *)(*plVar3 + 8) = 1;
                      iVar2 = FUN_01006aa0((longlong)param_1);
                      FUN_0100c170(param_1,param_2,local_10,iVar2);
                    }
                    else {
                      puVar4 = FUN_01006ae0(param_1,local_10);
                      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5b8,'\x01');
                      if (((uint)uVar5 & 0xff) == 1) {
                        DAT_0105f4b0 = 0;
                        *(undefined1 *)(param_2 + 0x2c) = 1;
                        plVar3 = FUN_01006ae0(param_1,local_10);
                        *(undefined1 *)(*plVar3 + 8) = 1;
                        iVar2 = FUN_01006aa0((longlong)param_1);
                        FUN_0100c170(param_1,param_2,local_10,iVar2);
                      }
                      else {
                        puVar4 = FUN_01006ae0(param_1,local_10);
                        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5b0,'\x01');
                        if (((uint)uVar5 & 0xff) == 1) {
                          DAT_0105f4b0 = 1;
                          iVar2 = FUN_01006aa0((longlong)param_1);
                          uVar6 = FUN_0100c170(param_1,param_2,local_10,iVar2);
                          if ((uVar6 & 0xff) != 0) {
                            *(undefined1 *)(param_2 + 0x2c) = 1;
                            plVar3 = FUN_01006ae0(param_1,local_10);
                            *(undefined1 *)(*plVar3 + 8) = 1;
                          }
                        }
                        else {
                          puVar4 = FUN_01006ae0(param_1,local_10);
                          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5a8,'\x01');
                          if (((uint)uVar5 & 0xff) == 1) {
                            DAT_0105f4b0 = 1;
                            iVar2 = FUN_01006aa0((longlong)param_1);
                            uVar6 = FUN_0100c170(param_1,param_2,local_10,iVar2);
                            if ((uVar6 & 0xff) != 0) {
                              *(undefined1 *)(param_2 + 0x2c) = 1;
                              plVar3 = FUN_01006ae0(param_1,local_10);
                              *(undefined1 *)(*plVar3 + 8) = 1;
                            }
                          }
                          else {
                            puVar4 = FUN_01006ae0(param_1,local_10);
                            uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a5a0,'\x01');
                            if (((uint)uVar5 & 0xff) == 1) {
                              DAT_0105f4b0 = 1;
                              iVar2 = FUN_01006aa0((longlong)param_1);
                              uVar6 = FUN_0100c170(param_1,param_2,local_10,iVar2);
                              if ((uVar6 & 0xff) != 0) {
                                *(undefined1 *)(param_2 + 0x2c) = 1;
                                plVar3 = FUN_01006ae0(param_1,local_10);
                                *(undefined1 *)(*plVar3 + 8) = 1;
                              }
                            }
                            else {
                              puVar4 = FUN_01006ae0(param_1,local_10);
                              uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a598,'\x01');
                              if (((uint)uVar5 & 0xff) == 1) {
                                DAT_0105f4b0 = 1;
                                iVar2 = FUN_01006aa0((longlong)param_1);
                                uVar6 = FUN_0100c170(param_1,param_2,local_10,iVar2);
                                if ((uVar6 & 0xff) != 0) {
                                  *(undefined1 *)(param_2 + 0x2c) = 1;
                                  plVar3 = FUN_01006ae0(param_1,local_10);
                                  *(undefined1 *)(*plVar3 + 8) = 1;
                                }
                              }
                              else {
                                puVar4 = FUN_01006ae0(param_1,local_10);
                                uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a590,'\x01');
                                if (((uint)uVar5 & 0xff) == 1) {
                                  DAT_0105f4b0 = 1;
                                  iVar2 = FUN_01006aa0((longlong)param_1);
                                  uVar6 = FUN_0100c170(param_1,param_2,local_10,iVar2);
                                  if ((uVar6 & 0xff) != 0) {
                                    *(undefined1 *)(param_2 + 0x2c) = 1;
                                    plVar3 = FUN_01006ae0(param_1,local_10);
                                    *(undefined1 *)(*plVar3 + 8) = 1;
                                  }
                                }
                                else {
                                  puVar4 = FUN_01006ae0(param_1,local_10);
                                  uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a588,'\x01')
                                  ;
                                  if (((uint)uVar5 & 0xff) == 1) {
                                    DAT_0105f4b0 = 1;
                                    iVar2 = FUN_01006aa0((longlong)param_1);
                                    uVar6 = FUN_0100c170(param_1,param_2,local_10,iVar2);
                                    if ((uVar6 & 0xff) != 0) {
                                      *(undefined1 *)(param_2 + 0x2c) = 1;
                                      plVar3 = FUN_01006ae0(param_1,local_10);
                                      *(undefined1 *)(*plVar3 + 8) = 1;
                                    }
                                  }
                                  else {
                                    puVar4 = FUN_01006ae0(param_1,local_10);
                                    uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103a580,
                                                         '\x01');
                                    if (((uint)uVar5 & 0xff) == 1) {
                                      DAT_0105f4b0 = 1;
                                      iVar2 = FUN_01006aa0((longlong)param_1);
                                      uVar6 = FUN_0100c170(param_1,param_2,local_10,iVar2);
                                      if ((uVar6 & 0xff) != 0) {
                                        *(undefined1 *)(param_2 + 0x2c) = 1;
                                        plVar3 = FUN_01006ae0(param_1,local_10);
                                        *(undefined1 *)(*plVar3 + 8) = 1;
                                      }
                                    }
                                    else {
                                      puVar4 = FUN_01006ae0(param_1,local_10);
                                      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/CPCH",'\x01');
                                      if (((uint)uVar5 & 0xff) == 1) {
                                        DAT_0105f4b0 = 1;
                                        iVar2 = FUN_01006aa0((longlong)param_1);
                                        uVar6 = FUN_0100c170(param_1,param_2,local_10,iVar2);
                                        if ((uVar6 & 0xff) != 0) {
                                          *(undefined1 *)(param_2 + 0x2c) = 1;
                                          plVar3 = FUN_01006ae0(param_1,local_10);
                                          *(undefined1 *)(*plVar3 + 8) = 1;
                                        }
                                      }
                                      else {
                                        puVar4 = FUN_01006ae0(param_1,local_10);
                                        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/CSKH",'\x01')
                                        ;
                                        if (((uint)uVar5 & 0xff) == 1) {
                                          DAT_0105f4b0 = 1;
                                          iVar2 = FUN_01006aa0((longlong)param_1);
                                          uVar6 = FUN_0100c170(param_1,param_2,local_10,iVar2);
                                          if ((uVar6 & 0xff) != 0) {
                                            *(undefined1 *)(param_2 + 0x2c) = 1;
                                            plVar3 = FUN_01006ae0(param_1,local_10);
                                            *(undefined1 *)(*plVar3 + 8) = 1;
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
  return 0;
}


// ==== FUN_0100bda0 @ 0100bda0

int FUN_0100bda0(void)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int local_48;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_20;
  
  local_48 = 0;
  local_40 = (void *)0x0;
  local_40 = (void *)FUN_01027a00(0x10000);
  if (local_40 == (void *)0x0) {
    local_48 = 0x22;
  }
  else {
    local_2c = 0;
    local_38 = local_40;
    while (uVar1 = FUN_01006aa0(0x105f4b8), local_2c < uVar1) {
      plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_2c);
      if (*(char *)(*plVar3 + 0x1a) == '\0') {
        DAT_0105f87a = 0;
        for (local_30 = 0; local_30 < 9; local_30 = local_30 + 1) {
          uVar5 = (ulonglong)local_30;
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_2c);
          iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                         *(char **)((longlong)&PTR_DAT_0104c2f0 + uVar5 * 0x2c));
          if (iVar2 == 0) {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_2c);
            if (*(char *)(*plVar3 + 0xc) == '\0') {
              local_48 = FUN_01011eb0((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c2f0 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c2f8 + (ulonglong)local_30 * 0x2c),0,
                                      (longlong *)&local_40);
            }
            else {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_2c);
              local_48 = FUN_01012890((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c2f0 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c2f8 + (ulonglong)local_30 * 0x2c),'\0',
                                      *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                      (longlong *)&local_40);
            }
            if (local_48 != 0) {
              return local_48;
            }
            break;
          }
        }
      }
      else {
        DAT_0105f87a = 1;
        for (local_30 = 0; local_30 < 10; local_30 = local_30 + 1) {
          uVar5 = (ulonglong)local_30;
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_2c);
          iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                         *(char **)((longlong)&PTR_DAT_0104c480 + uVar5 * 0x2c));
          if (iVar2 == 0) {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_2c);
            if (*(char *)(*plVar3 + 0xc) == '\0') {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_2c);
              FUN_01011240(*(ulonglong **)(*plVar3 + 0x1b));
              local_48 = FUN_01011eb0((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c480 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c488 + (ulonglong)local_30 * 0x2c),0,
                                      (longlong *)&local_40);
            }
            else {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_2c);
              FUN_01011240(*(ulonglong **)(*plVar3 + 0x1b));
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_2c);
              local_48 = FUN_01012890((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c480 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c488 + (ulonglong)local_30 * 0x2c),'\0',
                                      *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                      (longlong *)&local_40);
            }
            if (local_48 != 0) {
              return local_48;
            }
            break;
          }
        }
      }
      local_2c = local_2c + 1;
    }
    FUN_010142a0((longlong)local_38);
    FUN_01014420('\x01');
    fflush((FILE *)&DAT_0105dc20);
    FUN_01027ab0(local_38);
    local_28 = 0;
    while (uVar1 = FUN_01006aa0(0x105f4b8), local_28 < uVar1) {
      puVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f4b8,local_28);
      local_20 = (void *)*puVar4;
      free(local_20);
      local_28 = local_28 + 1;
    }
    FUN_01006ab0(0x105f4b8);
  }
  return local_48;
}


// ==== FUN_0100c170 @ 0100c170

undefined8 FUN_0100c170(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  size_t sVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int local_1c;
  
  puVar1 = FUN_0102ab34(0x23);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  if (DAT_0105f4b0 == '\0') {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if (((*(longlong *)*puVar2 == 0) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
       (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) {
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 0;
    }
    else {
      *(undefined1 *)(puVar1 + 3) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 0;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar3 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar3 + 8) = 1;
    }
  }
  else {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if ((((*(longlong *)*puVar2 == 0) ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) ||
       (param_4 <= (int)(param_3 + 1))) {
      uVar5 = (*DAT_010670f8)("Error(%s):Please enter device handle number.\n",
                              *(undefined8 *)(puVar1 + 1));
      return uVar5 & 0xffffffffffffff00;
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    sVar4 = strlen(*(char **)*puVar2);
    for (local_1c = 0; local_1c < (int)sVar4; local_1c = local_1c + 1) {
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      if ((((*(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < '0') ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           '9' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))) &&
          ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'A' ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           'F' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) &&
         ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
          *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'a' ||
          (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
          'f' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) {
        uVar5 = (*DAT_010670f8)("Error device handle number format.\n");
        return uVar5 & 0xffffffffffffff00;
      }
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined8 *)((longlong)puVar1 + 0x1b) = *(undefined8 *)*puVar2;
    *(undefined1 *)(param_2 + 0x2c) = 1;
    plVar3 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined1 *)(*plVar3 + 8) = 1;
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if ((((*(longlong *)*puVar2 == 0) ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '/')) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '-')) ||
       (param_4 <= (int)(param_3 + 2))) {
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 1;
    }
    else {
      *(undefined1 *)(puVar1 + 3) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 2);
      *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 1;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar3 = FUN_01006ae0(param_1,param_3 + 2);
      *(undefined1 *)(*plVar3 + 8) = 1;
    }
  }
  uVar6 = FUN_010072a0(0x105f4b8,(longlong)puVar1);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}


// ==== FUN_0100c5f0 @ 0100c5f0

void FUN_0100c5f0(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 == '\0') {
    sprintf(&local_58,"%s","/CM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Chassis manufacture in Type 3.         |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/CT");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [8 Bits]    Read/Write Chassis type in Type 3.                |\r\n",0xb,
                    &local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/CV");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Chassis version in Type 3.             |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/CS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Chassis Serial number in Type 3.       |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/CA");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Chassis Tag number in Type 3.          |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/CO");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [32 Bits]   Read/Write Chassis OEM-defined value in Type 3.   |\r\n",0xb,
                    &local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/CH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [8 Bits]    Read/Write Chassis Height in Type 3.              |\r\n",0xb,
                    &local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/CPC");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [8 Bits]    Read/Write Chassis Power Cords number in Type 3.  |\r\n",0xb,
                    &local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/CSK");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Chassis SKU number in Type 3.          |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/CMH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Chassis manufacture in Type 3.                     |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/CTH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 bits]                                          |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Chassis type in Type 3.                            |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/CVH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Chassis version in Type 3.                         |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/CSH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Chassis Serial number in Type 3.                   |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/CAH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Chassis Tag number in Type 3.                      |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/COH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [32 bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Chassis OEM-defined value in Type 3.               |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/CHH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 bits]                                          |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Chassis Height in Type 3.                          |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/CPCH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 bits]                                          |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Chassis Power Cords number in Type 3.              |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/CSKH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Chassis SKU number in Type 3.                      |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_0100cbd0 @ 0100cbd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0100cbd0(longlong param_1)

{
  _DAT_0105f4f0 = 9;
  _DAT_0105f4fc = FUN_0100cc40;
  _DAT_0105f504 = FUN_0100d730;
  _DAT_0105f50c = FUN_0100db00;
  DAT_0105f51c = 0;
  DAT_0105f51d = 0;
  FUN_010072a0(param_1,0x105f4f0);
  return 0;
}


// ==== FUN_0100cc40 @ 0100cc40

undefined8 FUN_0100cc40(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint local_10;
  
  FUN_0102ee70((longlong *)&DAT_0105f538);
  for (local_10 = 1; uVar1 = FUN_01006aa0((longlong)param_1), local_10 < uVar1;
      local_10 = local_10 + 1) {
    plVar3 = FUN_01006ae0(param_1,local_10);
    if ((*(char *)(*plVar3 + 8) == '\0') &&
       ((puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '/' ||
        (puVar4 = FUN_01006ae0(param_1,local_10), **(char **)*puVar4 == '-')))) {
      puVar4 = FUN_01006ae0(param_1,local_10);
      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae58,'\x01');
      if (((uint)uVar5 & 0xff) == 1) {
        DAT_0105f530 = 0;
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar3 = FUN_01006ae0(param_1,local_10);
        *(undefined1 *)(*plVar3 + 8) = 1;
        iVar2 = FUN_01006aa0((longlong)param_1);
        FUN_0100d2b0(param_1,param_2,local_10,iVar2);
      }
      else {
        puVar4 = FUN_01006ae0(param_1,local_10);
        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae54,'\x01');
        if (((uint)uVar5 & 0xff) == 1) {
          DAT_0105f530 = 0;
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar3 = FUN_01006ae0(param_1,local_10);
          *(undefined1 *)(*plVar3 + 8) = 1;
          iVar2 = FUN_01006aa0((longlong)param_1);
          FUN_0100d2b0(param_1,param_2,local_10,iVar2);
        }
        else {
          puVar4 = FUN_01006ae0(param_1,local_10);
          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae50,'\x01');
          if (((uint)uVar5 & 0xff) == 1) {
            DAT_0105f530 = 0;
            *(undefined1 *)(param_2 + 0x2c) = 1;
            plVar3 = FUN_01006ae0(param_1,local_10);
            *(undefined1 *)(*plVar3 + 8) = 1;
            iVar2 = FUN_01006aa0((longlong)param_1);
            FUN_0100d2b0(param_1,param_2,local_10,iVar2);
          }
          else {
            puVar4 = FUN_01006ae0(param_1,local_10);
            uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae4c,'\x01');
            if (((uint)uVar5 & 0xff) == 1) {
              DAT_0105f530 = 0;
              *(undefined1 *)(param_2 + 0x2c) = 1;
              plVar3 = FUN_01006ae0(param_1,local_10);
              *(undefined1 *)(*plVar3 + 8) = 1;
              iVar2 = FUN_01006aa0((longlong)param_1);
              FUN_0100d2b0(param_1,param_2,local_10,iVar2);
            }
            else {
              puVar4 = FUN_01006ae0(param_1,local_10);
              uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae48,'\x01');
              if (((uint)uVar5 & 0xff) == 1) {
                DAT_0105f530 = 0;
                *(undefined1 *)(param_2 + 0x2c) = 1;
                plVar3 = FUN_01006ae0(param_1,local_10);
                *(undefined1 *)(*plVar3 + 8) = 1;
                iVar2 = FUN_01006aa0((longlong)param_1);
                FUN_0100d2b0(param_1,param_2,local_10,iVar2);
              }
              else {
                puVar4 = FUN_01006ae0(param_1,local_10);
                uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae40,'\x01');
                if (((uint)uVar5 & 0xff) == 1) {
                  DAT_0105f530 = 0;
                  *(undefined1 *)(param_2 + 0x2c) = 1;
                  plVar3 = FUN_01006ae0(param_1,local_10);
                  *(undefined1 *)(*plVar3 + 8) = 1;
                  iVar2 = FUN_01006aa0((longlong)param_1);
                  FUN_0100d2b0(param_1,param_2,local_10,iVar2);
                }
                else {
                  puVar4 = FUN_01006ae0(param_1,local_10);
                  uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae38,'\x01');
                  if (((uint)uVar5 & 0xff) == 1) {
                    DAT_0105f530 = 1;
                    iVar2 = FUN_01006aa0((longlong)param_1);
                    uVar6 = FUN_0100d2b0(param_1,param_2,local_10,iVar2);
                    if ((uVar6 & 0xff) != 0) {
                      *(undefined1 *)(param_2 + 0x2c) = 1;
                      plVar3 = FUN_01006ae0(param_1,local_10);
                      *(undefined1 *)(*plVar3 + 8) = 1;
                    }
                  }
                  else {
                    puVar4 = FUN_01006ae0(param_1,local_10);
                    uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae30,'\x01');
                    if (((uint)uVar5 & 0xff) == 1) {
                      DAT_0105f530 = 1;
                      iVar2 = FUN_01006aa0((longlong)param_1);
                      uVar6 = FUN_0100d2b0(param_1,param_2,local_10,iVar2);
                      if ((uVar6 & 0xff) != 0) {
                        *(undefined1 *)(param_2 + 0x2c) = 1;
                        plVar3 = FUN_01006ae0(param_1,local_10);
                        *(undefined1 *)(*plVar3 + 8) = 1;
                      }
                    }
                    else {
                      puVar4 = FUN_01006ae0(param_1,local_10);
                      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae28,'\x01');
                      if (((uint)uVar5 & 0xff) == 1) {
                        DAT_0105f530 = 1;
                        iVar2 = FUN_01006aa0((longlong)param_1);
                        uVar6 = FUN_0100d2b0(param_1,param_2,local_10,iVar2);
                        if ((uVar6 & 0xff) != 0) {
                          *(undefined1 *)(param_2 + 0x2c) = 1;
                          plVar3 = FUN_01006ae0(param_1,local_10);
                          *(undefined1 *)(*plVar3 + 8) = 1;
                        }
                      }
                      else {
                        puVar4 = FUN_01006ae0(param_1,local_10);
                        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae20,'\x01');
                        if (((uint)uVar5 & 0xff) == 1) {
                          DAT_0105f530 = 1;
                          iVar2 = FUN_01006aa0((longlong)param_1);
                          uVar6 = FUN_0100d2b0(param_1,param_2,local_10,iVar2);
                          if ((uVar6 & 0xff) != 0) {
                            *(undefined1 *)(param_2 + 0x2c) = 1;
                            plVar3 = FUN_01006ae0(param_1,local_10);
                            *(undefined1 *)(*plVar3 + 8) = 1;
                          }
                        }
                        else {
                          puVar4 = FUN_01006ae0(param_1,local_10);
                          uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,&DAT_0103ae18,'\x01');
                          if (((uint)uVar5 & 0xff) == 1) {
                            DAT_0105f530 = 1;
                            iVar2 = FUN_01006aa0((longlong)param_1);
                            uVar6 = FUN_0100d2b0(param_1,param_2,local_10,iVar2);
                            if ((uVar6 & 0xff) != 0) {
                              *(undefined1 *)(param_2 + 0x2c) = 1;
                              plVar3 = FUN_01006ae0(param_1,local_10);
                              *(undefined1 *)(*plVar3 + 8) = 1;
                            }
                          }
                          else {
                            puVar4 = FUN_01006ae0(param_1,local_10);
                            uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/BLCH",'\x01');
                            if (((uint)uVar5 & 0xff) == 1) {
                              DAT_0105f530 = 1;
                              iVar2 = FUN_01006aa0((longlong)param_1);
                              uVar6 = FUN_0100d2b0(param_1,param_2,local_10,iVar2);
                              if ((uVar6 & 0xff) != 0) {
                                *(undefined1 *)(param_2 + 0x2c) = 1;
                                plVar3 = FUN_01006ae0(param_1,local_10);
                                *(undefined1 *)(*plVar3 + 8) = 1;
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
        }
      }
    }
  }
  return 0;
}


// ==== FUN_0100d2b0 @ 0100d2b0

undefined8 FUN_0100d2b0(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  size_t sVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int local_1c;
  
  puVar1 = FUN_0102ab34(0x23);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  if (DAT_0105f530 == '\0') {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if (((*(longlong *)*puVar2 == 0) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
       (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) {
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 0;
    }
    else {
      *(undefined1 *)(puVar1 + 3) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 0;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar3 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar3 + 8) = 1;
    }
  }
  else {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if ((((*(longlong *)*puVar2 == 0) ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '/')) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar2 == '-')) ||
       (param_4 <= (int)(param_3 + 1))) {
      uVar5 = (*DAT_010670f8)("Error(%s):Please enter device handle number.\n",
                              *(undefined8 *)(puVar1 + 1));
      return uVar5 & 0xffffffffffffff00;
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    sVar4 = strlen(*(char **)*puVar2);
    for (local_1c = 0; local_1c < (int)sVar4; local_1c = local_1c + 1) {
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      if ((((*(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < '0') ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           '9' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))) &&
          ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'A' ||
           (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
           'F' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) &&
         ((puVar2 = FUN_01006ae0(param_1,param_3 + 1),
          *(char *)(*(longlong *)*puVar2 + (longlong)local_1c) < 'a' ||
          (puVar2 = FUN_01006ae0(param_1,param_3 + 1),
          'f' < *(char *)(*(longlong *)*puVar2 + (longlong)local_1c))))) {
        uVar5 = (*DAT_010670f8)("Error device handle number format.\n");
        return uVar5 & 0xffffffffffffff00;
      }
    }
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined8 *)((longlong)puVar1 + 0x1b) = *(undefined8 *)*puVar2;
    *(undefined1 *)(param_2 + 0x2c) = 1;
    plVar3 = FUN_01006ae0(param_1,param_3 + 1);
    *(undefined1 *)(*plVar3 + 8) = 1;
    puVar2 = FUN_01006ae0(param_1,param_3 + 2);
    if ((((*(longlong *)*puVar2 == 0) ||
         (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '/')) ||
        (puVar2 = FUN_01006ae0(param_1,param_3 + 2), **(char **)*puVar2 == '-')) ||
       (param_4 <= (int)(param_3 + 2))) {
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 1;
    }
    else {
      *(undefined1 *)(puVar1 + 3) = 1;
      puVar2 = FUN_01006ae0(param_1,param_3 + 2);
      *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
      *(undefined1 *)((longlong)puVar1 + 0x1a) = 1;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar3 = FUN_01006ae0(param_1,param_3 + 2);
      *(undefined1 *)(*plVar3 + 8) = 1;
    }
  }
  uVar6 = FUN_010072a0(0x105f538,(longlong)puVar1);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}


// ==== FUN_0100d730 @ 0100d730

int FUN_0100d730(void)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int local_48;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_20;
  
  local_48 = 0;
  local_40 = (void *)0x0;
  local_40 = (void *)FUN_01027a00(0x10000);
  if (local_40 == (void *)0x0) {
    local_48 = 0x22;
  }
  else {
    local_2c = 0;
    local_38 = local_40;
    while (uVar1 = FUN_01006aa0(0x105f538), local_2c < uVar1) {
      plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_2c);
      if (*(char *)(*plVar3 + 0x1a) == '\0') {
        DAT_0105f879 = 0;
        for (local_30 = 0; local_30 < 6; local_30 = local_30 + 1) {
          uVar5 = (ulonglong)local_30;
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_2c);
          iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                         *(char **)((longlong)&PTR_DAT_0104c650 + uVar5 * 0x2c));
          if (iVar2 == 0) {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_2c);
            if (*(char *)(*plVar3 + 0xc) == '\0') {
              local_48 = FUN_01011eb0((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c650 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c658 + (ulonglong)local_30 * 0x2c),0,
                                      (longlong *)&local_40);
            }
            else {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_2c);
              local_48 = FUN_01012890((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c650 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c658 + (ulonglong)local_30 * 0x2c),'\0',
                                      *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                      (longlong *)&local_40);
            }
            if (local_48 != 0) {
              return local_48;
            }
            break;
          }
        }
      }
      else {
        DAT_0105f879 = 1;
        for (local_30 = 0; local_30 < 7; local_30 = local_30 + 1) {
          uVar5 = (ulonglong)local_30;
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_2c);
          iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                         *(char **)((longlong)&PTR_DAT_0104c760 + uVar5 * 0x2c));
          if (iVar2 == 0) {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_2c);
            if (*(char *)(*plVar3 + 0xc) == '\0') {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_2c);
              FUN_01011240(*(ulonglong **)(*plVar3 + 0x1b));
              local_48 = FUN_01011eb0((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c760 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c768 + (ulonglong)local_30 * 0x2c),0,
                                      (longlong *)&local_40);
            }
            else {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_2c);
              FUN_01011240(*(ulonglong **)(*plVar3 + 0x1b));
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_2c);
              local_48 = FUN_01012890((undefined8 *)
                                      ((longlong)&PTR_DAT_0104c760 + (ulonglong)local_30 * 0x2c),
                                      *(int *)(&DAT_0104c768 + (ulonglong)local_30 * 0x2c),'\0',
                                      *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                      (longlong *)&local_40);
            }
            if (local_48 != 0) {
              return local_48;
            }
            break;
          }
        }
      }
      local_2c = local_2c + 1;
    }
    FUN_010142a0((longlong)local_38);
    FUN_01014420('\x01');
    fflush((FILE *)&DAT_0105dc20);
    FUN_01027ab0(local_38);
    local_28 = 0;
    while (uVar1 = FUN_01006aa0(0x105f538), local_28 < uVar1) {
      puVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f538,local_28);
      local_20 = (void *)*puVar4;
      free(local_20);
      local_28 = local_28 + 1;
    }
    FUN_01006ab0(0x105f538);
  }
  return local_48;
}


// ==== FUN_0100db00 @ 0100db00

void FUN_0100db00(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 == '\0') {
    sprintf(&local_58,"%s","/BM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard manufacture in Type 2.       |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BP");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard product in Type 2.           |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BV");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard version in Type 2.           |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard Serial number in Type 2.     |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BT");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard Asset Tag  in Type 2.        |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BLC");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard Loc. in Chassis  in Type 2.  |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BMH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard manufacture in Type 2.                   |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BPH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard product in Type 2.                       |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BVH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard version in Type 2.                       |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BSH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard Serial number in Type 2.                 |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BTH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard Asset Tag  in Type 2.                    |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BLCH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard Loc. in Chassis  in Type 2.              |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_0100df10 @ 0100df10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0100df10(longlong param_1)

{
  _DAT_0105f570 = 8;
  _DAT_0105f57c = FUN_0100df80;
  _DAT_0105f584 = FUN_0100e340;
  _DAT_0105f58c = FUN_0100e720;
  DAT_0105f59c = 0;
  DAT_0105f59d = 0;
  FUN_010072a0(param_1,0x105f570);
  return 0;
}


// ==== FUN_0100df80 @ 0100df80

undefined8 FUN_0100df80(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint local_10;
  
  FUN_0102ee70((longlong *)&DAT_0105f5b0);
  local_10 = 1;
  do {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_10) {
      return 0;
    }
    plVar2 = FUN_01006ae0(param_1,local_10);
    if (*(char *)(*plVar2 + 8) == '\0') {
      puVar3 = FUN_01006ae0(param_1,local_10);
      if (**(char **)*puVar3 != '/') {
        puVar3 = FUN_01006ae0(param_1,local_10);
        if (**(char **)*puVar3 != '-') goto LAB_0100dfad;
      }
      puVar3 = FUN_01006ae0(param_1,local_10);
      uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b354,'\x01');
      if (((uint)uVar4 & 0xff) == 1) {
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar2 = FUN_01006ae0(param_1,local_10);
        *(undefined1 *)(*plVar2 + 8) = 1;
        FUN_0100e5c0(param_1,param_2,local_10);
      }
      else {
        puVar3 = FUN_01006ae0(param_1,local_10);
        uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b350,'\x01');
        if (((uint)uVar4 & 0xff) == 1) {
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar2 = FUN_01006ae0(param_1,local_10);
          *(undefined1 *)(*plVar2 + 8) = 1;
          FUN_0100e5c0(param_1,param_2,local_10);
        }
        else {
          puVar3 = FUN_01006ae0(param_1,local_10);
          uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b34c,'\x01');
          if (((uint)uVar4 & 0xff) == 1) {
            *(undefined1 *)(param_2 + 0x2c) = 1;
            plVar2 = FUN_01006ae0(param_1,local_10);
            *(undefined1 *)(*plVar2 + 8) = 1;
            FUN_0100e5c0(param_1,param_2,local_10);
          }
          else {
            puVar3 = FUN_01006ae0(param_1,local_10);
            uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b348,'\x01');
            if (((uint)uVar4 & 0xff) == 1) {
              *(undefined1 *)(param_2 + 0x2c) = 1;
              plVar2 = FUN_01006ae0(param_1,local_10);
              *(undefined1 *)(*plVar2 + 8) = 1;
              FUN_0100e5c0(param_1,param_2,local_10);
            }
            else {
              puVar3 = FUN_01006ae0(param_1,local_10);
              uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b344,'\x01');
              if (((uint)uVar4 & 0xff) == 1) {
                *(undefined1 *)(param_2 + 0x2c) = 1;
                plVar2 = FUN_01006ae0(param_1,local_10);
                *(undefined1 *)(*plVar2 + 8) = 1;
                FUN_0100e5c0(param_1,param_2,local_10);
              }
              else {
                puVar3 = FUN_01006ae0(param_1,local_10);
                uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b340,'\x01');
                if (((uint)uVar4 & 0xff) == 1) {
                  *(undefined1 *)(param_2 + 0x2c) = 1;
                  plVar2 = FUN_01006ae0(param_1,local_10);
                  *(undefined1 *)(*plVar2 + 8) = 1;
                  FUN_0100e5c0(param_1,param_2,local_10);
                }
                else {
                  puVar3 = FUN_01006ae0(param_1,local_10);
                  uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b33c,'\x01');
                  if (((uint)uVar4 & 0xff) == 1) {
                    *(undefined1 *)(param_2 + 0x2c) = 1;
                    plVar2 = FUN_01006ae0(param_1,local_10);
                    *(undefined1 *)(*plVar2 + 8) = 1;
                    FUN_0100e5c0(param_1,param_2,local_10);
                  }
                  else {
                    puVar3 = FUN_01006ae0(param_1,local_10);
                    uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b338,'\x01');
                    if (((uint)uVar4 & 0xff) == 1) {
                      *(undefined1 *)(param_2 + 0x2c) = 1;
                      plVar2 = FUN_01006ae0(param_1,local_10);
                      *(undefined1 *)(*plVar2 + 8) = 1;
                      FUN_0100e5c0(param_1,param_2,local_10);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0100dfad:
    local_10 = local_10 + 1;
  } while( true );
}


// ==== FUN_0100e340 @ 0100e340

int FUN_0100e340(void)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  size_t sVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  int local_48;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_20;
  
  local_48 = 0;
  local_40 = (void *)0x0;
  local_40 = (void *)FUN_01027a00(0x10000);
  if (local_40 == (void *)0x0) {
    local_48 = 0x22;
  }
  else {
    local_2c = 0;
    local_38 = local_40;
    while (uVar1 = FUN_01006aa0(0x105f5b0), local_2c < uVar1) {
      for (local_30 = 0; local_30 < 8; local_30 = local_30 + 1) {
        uVar6 = (ulonglong)local_30;
        plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f5b0,local_2c);
        iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                       *(char **)((longlong)&PTR_DAT_0104c8b0 + uVar6 * 0x2c));
        if (iVar2 == 0) {
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f5b0,local_2c);
          if (*(char *)(*plVar3 + 0xc) == '\0') {
            local_48 = FUN_01011eb0((undefined8 *)
                                    ((longlong)&PTR_DAT_0104c8b0 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104c8b8 + (ulonglong)local_30 * 0x2c),0,
                                    (longlong *)&local_40);
          }
          else {
            if ((local_30 == 4) || (local_30 == 5)) {
              plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f5b0,local_2c);
              sVar4 = strlen(*(char **)(*plVar3 + 0xd));
              if (0x20 < sVar4) {
                (*DAT_010670f8)("Error:The size of UUID is too long.\n");
                local_48 = 0xd6;
                goto LAB_0100e50d;
              }
            }
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f5b0,local_2c);
            local_48 = FUN_01012890((undefined8 *)
                                    ((longlong)&PTR_DAT_0104c8b0 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104c8b8 + (ulonglong)local_30 * 0x2c),'\0',
                                    *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                    (longlong *)&local_40);
          }
LAB_0100e50d:
          if (local_48 != 0) {
            return local_48;
          }
          break;
        }
      }
      local_2c = local_2c + 1;
    }
    FUN_010142a0((longlong)local_38);
    FUN_01014420('\x01');
    fflush((FILE *)&DAT_0105dc20);
    FUN_01027ab0(local_38);
    local_28 = 0;
    while (uVar1 = FUN_01006aa0(0x105f5b0), local_28 < uVar1) {
      puVar5 = FUN_01006ae0((undefined8 *)&DAT_0105f5b0,local_28);
      local_20 = (void *)*puVar5;
      free(local_20);
      local_28 = local_28 + 1;
    }
    FUN_01006ab0(0x105f5b0);
  }
  return local_48;
}


// ==== FUN_0100e5c0 @ 0100e5c0

void FUN_0100e5c0(undefined8 *param_1,longlong param_2,uint param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  puVar1 = FUN_0102ab34(0x22);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3 + 1);
  if (*(longlong *)*puVar2 != 0) {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if (**(char **)*puVar2 != '/') {
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      if (**(char **)*puVar2 != '-') {
        *(undefined1 *)(puVar1 + 3) = 1;
        puVar2 = FUN_01006ae0(param_1,param_3 + 1);
        *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar3 = FUN_01006ae0(param_1,param_3 + 1);
        *(undefined1 *)(*plVar3 + 8) = 1;
        goto LAB_0100e703;
      }
    }
  }
  *(undefined1 *)(puVar1 + 3) = 0;
  *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
LAB_0100e703:
  FUN_010072a0(0x105f5b0,(longlong)puVar1);
  return;
}


// ==== FUN_0100e720 @ 0100e720

void FUN_0100e720(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 == '\0') {
    sprintf(&local_58,"%s","/SM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write System manufacture in Type 1.          |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/SP");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write System product in Type 1.              |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/SV");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write System version in Type 1.              |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/SS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write System Serial number in Type 1.        |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/SU");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [16 Bytes]  Read/Write System UUID in Type 1.                 |\r\n",0xb,
                    &local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/SU");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  AUTO Generates system UUID automatically and update Type 1.   |\r\n",0xb,
                    &local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/SK");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write System SKU number in Type 1.           |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/SF");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write System family in Type 1.               |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_0100e990 @ 0100e990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0100e990(longlong param_1)

{
  _DAT_0105f5f0 = 7;
  _DAT_0105f5fc = FUN_0100ea00;
  _DAT_0105f604 = FUN_0100ebe0;
  _DAT_0105f60c = FUN_0100ef80;
  DAT_0105f61c = 0;
  DAT_0105f61d = 0;
  FUN_010072a0(param_1,0x105f5f0);
  return 0;
}


// ==== FUN_0100ea00 @ 0100ea00

undefined8 FUN_0100ea00(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint local_10;
  
  FUN_0102ee70((longlong *)&DAT_0105f630);
  local_10 = 1;
  do {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_10) {
      return 0;
    }
    plVar2 = FUN_01006ae0(param_1,local_10);
    if (*(char *)(*plVar2 + 8) == '\0') {
      puVar3 = FUN_01006ae0(param_1,local_10);
      if (**(char **)*puVar3 != '/') {
        puVar3 = FUN_01006ae0(param_1,local_10);
        if (**(char **)*puVar3 != '-') goto LAB_0100ea2d;
      }
      puVar3 = FUN_01006ae0(param_1,local_10);
      uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b674,'\x01');
      if (((uint)uVar4 & 0xff) == 1) {
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar2 = FUN_01006ae0(param_1,local_10);
        *(undefined1 *)(*plVar2 + 8) = 1;
        FUN_0100ee20(param_1,param_2,local_10);
      }
      else {
        puVar3 = FUN_01006ae0(param_1,local_10);
        uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b670,'\x01');
        if (((uint)uVar4 & 0xff) == 1) {
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar2 = FUN_01006ae0(param_1,local_10);
          *(undefined1 *)(*plVar2 + 8) = 1;
          FUN_0100ee20(param_1,param_2,local_10);
        }
        else {
          puVar3 = FUN_01006ae0(param_1,local_10);
          uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b66c,'\x01');
          if (((uint)uVar4 & 0xff) == 1) {
            *(undefined1 *)(param_2 + 0x2c) = 1;
            plVar2 = FUN_01006ae0(param_1,local_10);
            *(undefined1 *)(*plVar2 + 8) = 1;
            FUN_0100ee20(param_1,param_2,local_10);
          }
        }
      }
    }
LAB_0100ea2d:
    local_10 = local_10 + 1;
  } while( true );
}


// ==== FUN_0100ebe0 @ 0100ebe0

int FUN_0100ebe0(void)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int local_48;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_20;
  
  local_48 = 0;
  local_40 = (void *)0x0;
  local_40 = (void *)FUN_01027a00(0x10000);
  if (local_40 == (void *)0x0) {
    local_48 = 0x22;
  }
  else {
    local_2c = 0;
    local_38 = local_40;
    while (uVar1 = FUN_01006aa0(0x105f630), local_2c < uVar1) {
      for (local_30 = 0; local_30 < 3; local_30 = local_30 + 1) {
        uVar5 = (ulonglong)local_30;
        plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f630,local_2c);
        iVar2 = strcmp((char *)(*(longlong *)(*plVar3 + 4) + 1),
                       *(char **)((longlong)&PTR_DAT_0104ca20 + uVar5 * 0x2c));
        if (iVar2 == 0) {
          plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f630,local_2c);
          if (*(char *)(*plVar3 + 0xc) == '\0') {
            local_48 = FUN_01011eb0((undefined8 *)
                                    ((longlong)&PTR_DAT_0104ca20 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104ca28 + (ulonglong)local_30 * 0x2c),0,
                                    (longlong *)&local_40);
          }
          else {
            plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f630,local_2c);
            local_48 = FUN_01012890((undefined8 *)
                                    ((longlong)&PTR_DAT_0104ca20 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104ca28 + (ulonglong)local_30 * 0x2c),'\0',
                                    *(ulonglong **)(*plVar3 + 0xd),(ulonglong *)0x0,
                                    (longlong *)&local_40);
          }
          if (local_48 != 0) {
            return local_48;
          }
          break;
        }
      }
      local_2c = local_2c + 1;
    }
    FUN_010142a0((longlong)local_38);
    FUN_01014420('\x01');
    fflush((FILE *)&DAT_0105dc20);
    FUN_01027ab0(local_38);
    local_28 = 0;
    while (uVar1 = FUN_01006aa0(0x105f630), local_28 < uVar1) {
      puVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f630,local_28);
      local_20 = (void *)*puVar4;
      free(local_20);
      local_28 = local_28 + 1;
    }
    FUN_01006ab0(0x105f630);
  }
  return local_48;
}


// ==== FUN_0100ee20 @ 0100ee20

void FUN_0100ee20(undefined8 *param_1,longlong param_2,uint param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  puVar1 = FUN_0102ab34(0x22);
  *puVar1 = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar2);
  puVar2 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)*puVar2;
  *(uint *)((longlong)puVar1 + 0x15) = param_3;
  puVar2 = FUN_01006ae0(param_1,param_3 + 1);
  if (*(longlong *)*puVar2 != 0) {
    puVar2 = FUN_01006ae0(param_1,param_3 + 1);
    if (**(char **)*puVar2 != '/') {
      puVar2 = FUN_01006ae0(param_1,param_3 + 1);
      if (**(char **)*puVar2 != '-') {
        *(undefined1 *)(puVar1 + 3) = 1;
        puVar2 = FUN_01006ae0(param_1,param_3 + 1);
        *(undefined8 *)((longlong)puVar1 + 0xd) = *(undefined8 *)*puVar2;
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar3 = FUN_01006ae0(param_1,param_3 + 1);
        *(undefined1 *)(*plVar3 + 8) = 1;
        goto LAB_0100ef63;
      }
    }
  }
  *(undefined1 *)(puVar1 + 3) = 0;
  *(undefined1 **)((longlong)puVar1 + 0xd) = &DAT_01037c06;
LAB_0100ef63:
  FUN_010072a0(0x105f630,(longlong)puVar1);
  return;
}


// ==== FUN_0100ef80 @ 0100ef80

void FUN_0100ef80(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 == '\0') {
    sprintf(&local_58,"%s","/IVN");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write BIOS vendor name in Type 0.            |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/IV");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write BIOS version in Type 0.                |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/ID");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write BIOS release date in Type 0.           |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_0100f0a0 @ 0100f0a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0100f0a0(longlong param_1)

{
  _DAT_0105f690 = 3;
  _DAT_0105f69c = FUN_0100f110;
  _DAT_0105f6a4 = FUN_0100f340;
  _DAT_0105f6ac = FUN_0100f770;
  DAT_0105f6bc = 0;
  DAT_0105f6bd = 0;
  FUN_010072a0(param_1,0x105f690);
  return 0;
}


// ==== FUN_0100f110 @ 0100f110

int FUN_0100f110(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int local_28;
  uint local_18;
  uint local_14;
  
  FUN_0102ee70((longlong *)&DAT_0105f6d8);
  local_14 = 1;
  do {
    local_28 = 0;
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_14) {
      return 0;
    }
    plVar3 = FUN_01006ae0(param_1,local_14);
    if ((*(char *)(*plVar3 + 8) == '\0') &&
       ((puVar4 = FUN_01006ae0(param_1,local_14), **(char **)*puVar4 == '/' ||
        (puVar4 = FUN_01006ae0(param_1,local_14), **(char **)*puVar4 == '-')))) {
      puVar4 = FUN_01006ae0(param_1,local_14);
      uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/DUMPALL",'\x01');
      if (((uint)uVar5 & 0xff) == 1) {
        uVar1 = FUN_01006aa0((longlong)param_1);
        if (DAT_0105f874 + 3U < uVar1) {
          return 1;
        }
        iVar2 = FUN_0100f4f0(param_1,param_2,local_14,0);
        if (iVar2 != 0) {
          return iVar2;
        }
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar3 = FUN_01006ae0(param_1,local_14);
        *(undefined1 *)(*plVar3 + 8) = 1;
      }
      else {
        puVar4 = FUN_01006ae0(param_1,local_14);
        uVar5 = FUN_010302f0(*(undefined1 **)*puVar4,"/DUMP",'\x01');
        if (((uint)uVar5 & 0xff) == 1) {
          uVar1 = FUN_01006aa0((longlong)param_1);
          if (uVar1 < DAT_0105f874 + 3U) {
            return 1;
          }
          *(undefined1 *)(param_2 + 0x2c) = 1;
          plVar3 = FUN_01006ae0(param_1,local_14);
          *(undefined1 *)(*plVar3 + 8) = 1;
          local_18 = 1;
          while ((iVar2 = FUN_01006aa0((longlong)param_1),
                 local_18 <= (uint)(iVar2 - (DAT_0105f874 + 2)) &&
                 (local_28 = FUN_0100f4f0(param_1,param_2,local_14,local_18), local_28 == 0))) {
            local_18 = local_18 + 1;
          }
          return local_28;
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}


// ==== FUN_0100f340 @ 0100f340

undefined8 FUN_0100f340(void)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  uint local_14;
  
  plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,1);
  iVar1 = strcmp(*(char **)(*plVar3 + 4),"/DUMPALL");
  if (iVar1 == 0) {
    plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,1);
    if (*(char *)(*plVar3 + 0xc) == '\0') {
      FUN_0101d1f0(DAT_0105f898,DAT_0105f8a0,DAT_0105f8a8,0,0,(LPCSTR)0x0);
    }
    else {
      plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,1);
      (*DAT_010670f8)("Creating \"%s\" file......\n",*(undefined8 *)(*plVar3 + 0xd));
      plVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,1);
      FUN_0101d1f0(DAT_0105f898,DAT_0105f8a0,DAT_0105f8a8,0,0,*(LPCSTR *)(*plVar3 + 0xd));
      (*DAT_010670f8)("Done\n");
    }
  }
  else {
    FUN_0101d1f0(DAT_0105f898,DAT_0105f8a0,DAT_0105f8a8,(ulonglong)DAT_0105f6d0,0x105f670,
                 (LPCSTR)0x0);
  }
  for (local_14 = 0; uVar2 = FUN_01006aa0(0x105f6d8), local_14 < uVar2; local_14 = local_14 + 1) {
    puVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f6d8,local_14);
    free((void *)*puVar4);
  }
  FUN_01006ab0(0x105f6d8);
  return 0;
}


// ==== FUN_0100f4f0 @ 0100f4f0

undefined4 FUN_0100f4f0(undefined8 *param_1,longlong param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 local_28;
  
  local_28 = 0;
  puVar3 = FUN_0102ab34(0x22);
  *puVar3 = param_3;
  puVar4 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar4);
  puVar4 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar3 + 1) = *(undefined8 *)*puVar4;
  *(uint *)((longlong)puVar3 + 0x15) = param_3;
  puVar4 = FUN_01006ae0(param_1,param_3);
  iVar1 = strcmp(*(char **)*puVar4,"/DUMPALL");
  if (iVar1 == 0) {
    uVar2 = FUN_01006aa0((longlong)param_1);
    if ((param_3 + 1 < uVar2) &&
       (puVar4 = FUN_01006ae0(param_1,param_3 + 1), **(char **)*puVar4 != '/')) {
      *(undefined1 *)(puVar3 + 3) = 1;
      puVar4 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar3 + 0xd) = *(undefined8 *)*puVar4;
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar5 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar5 + 8) = 1;
    }
    else {
      *(undefined1 *)(puVar3 + 3) = 0;
    }
  }
  else {
    puVar4 = FUN_01006ae0(param_1,param_3);
    iVar1 = strcmp(*(char **)*puVar4,"/DUMP");
    if (iVar1 == 0) {
      puVar4 = FUN_01006ae0(param_1,param_3 + param_4);
      if (((*(longlong *)*puVar4 == 0) ||
          (puVar4 = FUN_01006ae0(param_1,param_3 + param_4), **(char **)*puVar4 == '/')) ||
         (puVar4 = FUN_01006ae0(param_1,param_3 + param_4), **(char **)*puVar4 == '-')) {
        local_28 = 1;
      }
      else {
        *(undefined1 *)(puVar3 + 3) = 1;
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar5 = FUN_01006ae0(param_1,param_3 + param_4);
        *(undefined1 *)(*plVar5 + 8) = 1;
        puVar4 = FUN_01006ae0(param_1,param_3 + param_4);
        uVar6 = thunk_FUN_01005d10(*(byte **)*puVar4);
        (&DAT_0105f670)[DAT_0105f6d0] = (char)uVar6;
        DAT_0105f6d0 = DAT_0105f6d0 + 1;
      }
    }
    else {
      local_28 = 1;
    }
  }
  FUN_010072a0(0x105f6d8,(longlong)puVar3);
  return local_28;
}


// ==== FUN_0100f770 @ 0100f770

void FUN_0100f770(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 != '\0') {
    sprintf(&local_58,"%s","/DUMPALL");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [FileName]  Output all SMBIOS data to screen/file.            |\r\n",0xb,
                    &local_58);
    sprintf(&local_58,"%s","/DUMP");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  # [#] ...   Read Type # data.                                 |\r\n",0xb,
                    &local_58);
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_0100f840 @ 0100f840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0100f840(longlong param_1)

{
  _DAT_0105f710 = 3;
  _DAT_0105f71c = FUN_0100f8b0;
  _DAT_0105f724 = FUN_0100f9f0;
  _DAT_0105f72c = FUN_010105a0;
  DAT_0105f73c = 0;
  DAT_0105f73d = 0;
  FUN_010072a0(param_1,0x105f710);
  return 0;
}


// ==== FUN_0100f8b0 @ 0100f8b0

undefined8 FUN_0100f8b0(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint local_10;
  
  FUN_0102ee70((longlong *)&DAT_0105f760);
  local_10 = 1;
  while( true ) {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_10) {
      return 0;
    }
    plVar2 = FUN_01006ae0(param_1,local_10);
    if ((*(char *)(*plVar2 + 8) == '\0') &&
       ((puVar3 = FUN_01006ae0(param_1,local_10), **(char **)*puVar3 == '/' ||
        (puVar3 = FUN_01006ae0(param_1,local_10), **(char **)*puVar3 == '-')))) break;
    local_10 = local_10 + 1;
  }
  puVar3 = FUN_01006ae0(param_1,local_10);
  uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b848,'\x01');
  if (((uint)uVar4 & 0xff) != 1) {
    return 0;
  }
  uVar1 = FUN_01006aa0((longlong)param_1);
  if (DAT_0105f874 + 3U < uVar1) {
    return 1;
  }
  *(undefined1 *)(param_2 + 0x2c) = 1;
  plVar2 = FUN_01006ae0(param_1,local_10);
  *(undefined1 *)(*plVar2 + 8) = 1;
  FUN_01010450(param_1,param_2,local_10);
  return 0;
}


// ==== FUN_0100f9f0 @ 0100f9f0

undefined8 FUN_0100f9f0(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  wchar_t *_Str;
  undefined8 uVar3;
  undefined8 *puVar4;
  size_t sVar5;
  uint local_2c;
  wchar_t *local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  
  DAT_0105f87c = 1;
  local_28 = (wchar_t *)0x0;
  _Str = (wchar_t *)FUN_01027a00(0x10000);
  if (_Str == (wchar_t *)0x0) {
    uVar3 = 0x22;
  }
  else {
    if (DAT_0105f758 == (char *)0x0) {
      DAT_0105f758 = "Config.dms";
    }
    local_28 = _Str;
    (*DAT_010670f8)("Creating \"%s\" file... ... ");
    DAT_0105f750 = (FILE *)FUN_01030d10(DAT_0105f758);
    if (DAT_0105f750 == (FILE *)0x0) {
      (*DAT_010670f8)(&DAT_0103b860);
      uVar3 = 0x32;
    }
    else {
      local_1c = 0;
      while (uVar1 = FUN_01006aa0(0x105f760), local_1c < uVar1) {
        for (local_2c = 0; uVar1 = FUN_01006aa0((longlong)param_1), local_2c < uVar1;
            local_2c = local_2c + 1) {
          puVar4 = FUN_01006ae0(param_1,local_2c);
          if (*(int *)*puVar4 == 7) {
            sprintf((char *)local_28,"%s\r\n",PTR_s__BIOS__0104ca3c);
            sVar5 = strlen((char *)local_28);
            local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
            for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
              FUN_01011730((longlong)&PTR_DAT_0104ca20 + (ulonglong)local_20 * 0x2c,
                           (char)*(undefined4 *)(&DAT_0104ca28 + (ulonglong)local_20 * 0x2c),
                           (longlong *)&local_28);
            }
          }
          else {
            puVar4 = FUN_01006ae0(param_1,local_2c);
            if (*(int *)*puVar4 == 8) {
              sprintf((char *)local_28,"\r\n%s\r\n",PTR_s__System__0104c8cc);
              sVar5 = strlen((char *)local_28);
              local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
              for (local_20 = 0; local_20 < 8; local_20 = local_20 + 1) {
                iVar2 = strcmp(*(char **)((longlong)&PTR_DAT_0104c8b0 + (ulonglong)local_20 * 0x2c),
                               "U");
                if (iVar2 != 0) {
                  FUN_01011730((longlong)&PTR_DAT_0104c8b0 + (ulonglong)local_20 * 0x2c,
                               (char)*(undefined4 *)(&DAT_0104c8b8 + (ulonglong)local_20 * 0x2c),
                               (longlong *)&local_28);
                }
              }
            }
            else {
              puVar4 = FUN_01006ae0(param_1,local_2c);
              if (*(int *)*puVar4 == 9) {
                DAT_0105f864 = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\x02');
                sprintf((char *)local_28,"\r\n%s\r\n",PTR_s__BaseBoard__0104c66c);
                sVar5 = strlen((char *)local_28);
                local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
                for (local_20 = 0; local_20 < 6; local_20 = local_20 + 1) {
                  FUN_01011730((longlong)&PTR_DAT_0104c650 + (ulonglong)local_20 * 0x2c,
                               (char)*(undefined4 *)(&DAT_0104c658 + (ulonglong)local_20 * 0x2c),
                               (longlong *)&local_28);
                }
                for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f864; DAT_0105f890 = DAT_0105f890 + 1)
                {
                  sprintf((char *)local_28,"\r\n%s\r\n",PTR_s__BaseBoardWithHandle__0104c77c);
                  sVar5 = strlen((char *)local_28);
                  local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
                  for (local_20 = 0; local_20 < 7; local_20 = local_20 + 1) {
                    DAT_0105f879 = 1;
                    FUN_01011730((longlong)&PTR_DAT_0104c760 + (ulonglong)local_20 * 0x2c,
                                 (char)*(undefined4 *)(&DAT_0104c768 + (ulonglong)local_20 * 0x2c),
                                 (longlong *)&local_28);
                    DAT_0105f879 = 0;
                  }
                }
              }
              else {
                puVar4 = FUN_01006ae0(param_1,local_2c);
                if (*(int *)*puVar4 == 10) {
                  DAT_0105f84c = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\x03');
                  sprintf((char *)local_28,"\r\n%s\r\n",PTR_s__Chassis__0104c30c);
                  sVar5 = strlen((char *)local_28);
                  local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
                  for (local_20 = 0; local_20 < 9; local_20 = local_20 + 1) {
                    FUN_01011730((longlong)&PTR_DAT_0104c2f0 + (ulonglong)local_20 * 0x2c,
                                 (char)*(undefined4 *)(&DAT_0104c2f8 + (ulonglong)local_20 * 0x2c),
                                 (longlong *)&local_28);
                  }
                  for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f84c;
                      DAT_0105f890 = DAT_0105f890 + 1) {
                    sprintf((char *)local_28,"\r\n%s\r\n",PTR_s__ChassisWithHandle__0104c49c);
                    sVar5 = strlen((char *)local_28);
                    local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
                    for (local_20 = 0; local_20 < 10; local_20 = local_20 + 1) {
                      DAT_0105f87a = 1;
                      FUN_01011730((longlong)&PTR_DAT_0104c480 + (ulonglong)local_20 * 0x2c,
                                   (char)*(undefined4 *)(&DAT_0104c488 + (ulonglong)local_20 * 0x2c)
                                   ,(longlong *)&local_28);
                      DAT_0105f87a = 0;
                    }
                  }
                }
                else {
                  puVar4 = FUN_01006ae0(param_1,local_2c);
                  if (*(int *)*puVar4 == 0xb) {
                    DAT_0105f7f0 = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\x04');
                    sprintf((char *)local_28,"\r\n%s\r\n",PTR_s__Processor__0104c1bc);
                    sVar5 = strlen((char *)local_28);
                    local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
                    for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
                      FUN_01011730((longlong)&PTR_DAT_0104c1a0 + (ulonglong)local_20 * 0x2c,
                                   (char)*(undefined4 *)(&DAT_0104c1a8 + (ulonglong)local_20 * 0x2c)
                                   ,(longlong *)&local_28);
                    }
                    for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f7f0;
                        DAT_0105f890 = DAT_0105f890 + 1) {
                      sprintf((char *)local_28,"\r\n%s\r\n",PTR_s__ProcessorWithHandle__0104c24c);
                      sVar5 = strlen((char *)local_28);
                      local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
                      for (local_20 = 0; local_20 < 4; local_20 = local_20 + 1) {
                        DAT_0105f87b = 1;
                        FUN_01011730((longlong)&PTR_DAT_0104c230 + (ulonglong)local_20 * 0x2c,
                                     (char)*(undefined4 *)
                                            (&DAT_0104c238 + (ulonglong)local_20 * 0x2c),
                                     (longlong *)&local_28);
                        DAT_0105f87b = 0;
                      }
                    }
                  }
                  else {
                    puVar4 = FUN_01006ae0(param_1,local_2c);
                    if (*(int *)*puVar4 == 0xc) {
                      for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
                        iVar2 = strcmp(*(char **)((longlong)&PTR_DAT_0104c100 +
                                                 (ulonglong)local_20 * 0x2c),"O");
                        if (iVar2 != 0) {
                          sprintf((char *)local_28,"\r\n%s\r\n",
                                  *(char **)((longlong)&PTR_s__OemString__0104c11c +
                                            (ulonglong)local_20 * 0x2c));
                          sVar5 = strlen((char *)local_28);
                          local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
                          FUN_01011730((longlong)&PTR_DAT_0104c100 + (ulonglong)local_20 * 0x2c,
                                       (char)*(undefined4 *)
                                              (&DAT_0104c108 + (ulonglong)local_20 * 0x2c),
                                       (longlong *)&local_28);
                        }
                      }
                    }
                    else {
                      puVar4 = FUN_01006ae0(param_1,local_2c);
                      if (*(int *)*puVar4 == 0xd) {
                        DAT_0105f85c = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\x16');
                        for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f85c;
                            DAT_0105f890 = DAT_0105f890 + 1) {
                          sprintf((char *)local_28,"\r\n%s\r\n",PTR_s__PortableBattery__0104be4c);
                          sVar5 = strlen((char *)local_28);
                          local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
                          for (local_20 = 0; local_20 < 0x10; local_20 = local_20 + 1) {
                            FUN_01011730((longlong)&PTR_DAT_0104be30 + (ulonglong)local_20 * 0x2c,
                                         (char)*(undefined4 *)
                                                (&DAT_0104be38 + (ulonglong)local_20 * 0x2c),
                                         (longlong *)&local_28);
                          }
                        }
                      }
                      else {
                        puVar4 = FUN_01006ae0(param_1,local_2c);
                        if (*(int *)*puVar4 == 0xe) {
                          DAT_0105f858 = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\'');
                          for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f858;
                              DAT_0105f890 = DAT_0105f890 + 1) {
                            sprintf((char *)local_28,"\r\n%s\r\n",PTR_s__PowerSupply__0104bbcc);
                            sVar5 = strlen((char *)local_28);
                            local_28 = (wchar_t *)((longlong)local_28 + (sVar5 & 0xffffffff));
                            for (local_20 = 0; local_20 < 0xe; local_20 = local_20 + 1) {
                              FUN_01011730((longlong)&PTR_DAT_0104bbb0 + (ulonglong)local_20 * 0x2c,
                                           (char)*(undefined4 *)
                                                  (&DAT_0104bbb8 + (ulonglong)local_20 * 0x2c),
                                           (longlong *)&local_28);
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
        local_1c = local_1c + 1;
      }
      sVar5 = strlen((char *)_Str);
      FUN_01030bf0(DAT_0105f750,0,(uint)sVar5,_Str);
      FUN_01030d40(DAT_0105f750);
      (*DAT_010670f8)("Done\n");
      FUN_01027ab0(_Str);
      local_18 = 0;
      while (uVar1 = FUN_01006aa0(0x105f760), local_18 < uVar1) {
        puVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f760,local_18);
        local_10 = (void *)*puVar4;
        free(local_10);
        local_18 = local_18 + 1;
      }
      FUN_01006ab0(0x105f760);
      uVar3 = 0;
    }
  }
  return uVar3;
}


// ==== FUN_01010450 @ 01010450

void FUN_01010450(undefined8 *param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  puVar2 = FUN_0102ab34(0x22);
  *puVar2 = param_3;
  puVar3 = FUN_01006ae0(param_1,param_3);
  FUN_01030050(*(longlong *)*puVar3);
  puVar3 = FUN_01006ae0(param_1,param_3);
  *(undefined8 *)(puVar2 + 1) = *(undefined8 *)*puVar3;
  *(uint *)((longlong)puVar2 + 0x15) = param_3;
  uVar1 = FUN_01006aa0((longlong)param_1);
  if (param_3 + 1 < uVar1) {
    puVar3 = FUN_01006ae0(param_1,param_3 + 1);
    if (**(char **)*puVar3 != '/') {
      *(undefined1 *)(puVar2 + 3) = 1;
      puVar3 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined8 *)((longlong)puVar2 + 0xd) = *(undefined8 *)*puVar3;
      DAT_0105f758 = *(undefined8 *)((longlong)puVar2 + 0xd);
      *(undefined1 *)(param_2 + 0x2c) = 1;
      plVar4 = FUN_01006ae0(param_1,param_3 + 1);
      *(undefined1 *)(*plVar4 + 8) = 1;
      goto LAB_0101057c;
    }
  }
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 **)((longlong)puVar2 + 0xd) = &DAT_01037c06;
LAB_0101057c:
  FUN_010072a0(0x105f760,(longlong)puVar2);
  return;
}


// ==== FUN_010105a0 @ 010105a0

void FUN_010105a0(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 != '\0') {
    sprintf(&local_58,"%s","/DMS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [FileName]  Create configuration file.                        |\n",0xb,
                    &local_58);
    FUN_01014420('\x01');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_01010640 @ 01010640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01010640(longlong param_1)

{
  _DAT_0105f7a0 = 2;
  _DAT_0105f7ac = FUN_010106b0;
  _DAT_0105f7b4 = FUN_01010800;
  _DAT_0105f7bc = FUN_01011050;
  DAT_0105f7cc = 0;
  DAT_0105f7cd = 0;
  FUN_010072a0(param_1,0x105f7a0);
  return 0;
}


// ==== FUN_010106b0 @ 010106b0

undefined8 FUN_010106b0(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint local_18;
  
  local_18 = 1;
  while( true ) {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_18) {
      return 0;
    }
    plVar2 = FUN_01006ae0(param_1,local_18);
    if (*(char *)(*plVar2 + 8) == '\0') break;
    local_18 = local_18 + 1;
  }
  puVar3 = FUN_01006ae0(param_1,local_18);
  uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_0103b8e8,'\x01');
  if (((uint)uVar4 & 0xff) != 1) {
    return 0;
  }
  uVar1 = FUN_01006aa0((longlong)param_1);
  if (DAT_0105f874 + 3U < uVar1) {
    return 1;
  }
  *(undefined1 *)(param_2 + 0x2c) = 1;
  plVar2 = FUN_01006ae0(param_1,local_18);
  *(undefined1 *)(*plVar2 + 8) = 1;
  uVar1 = FUN_01006aa0((longlong)param_1);
  if (uVar1 <= local_18 + 1) {
    return 0;
  }
  puVar3 = FUN_01006ae0(param_1,local_18 + 1);
  if (**(char **)*puVar3 == '/') {
    return 0;
  }
  puVar3 = FUN_01006ae0(param_1,local_18 + 1);
  DAT_0105f7e0 = *(undefined8 *)*puVar3;
  *(undefined1 *)(param_2 + 0x2c) = 1;
  plVar2 = FUN_01006ae0(param_1,local_18 + 1);
  *(undefined1 *)(*plVar2 + 8) = 1;
  return 0;
}


// ==== FUN_01010800 @ 01010800

undefined8 FUN_01010800(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  size_t sVar5;
  uint local_24;
  wchar_t *local_20;
  wchar_t *local_18;
  uint local_10;
  
  local_18 = (wchar_t *)0x0;
  local_20 = (wchar_t *)0x0;
  local_10 = 0;
  DAT_0105f87d = 1;
  if (DAT_0105f7e0 != (LPCSTR)0x0) {
    (*DAT_010670f8)("Creating \"%s\" file... ... ");
    DAT_0105f850 = (FILE *)FUN_01030d10(DAT_0105f7e0);
    if (DAT_0105f850 == (FILE *)0x0) {
      (*DAT_010670f8)(&DAT_0103b860);
      return 0x32;
    }
  }
  local_20 = (wchar_t *)FUN_01027a00(0x10000);
  if (local_20 == (wchar_t *)0x0) {
    uVar3 = 0x22;
  }
  else {
    local_18 = local_20;
    for (local_24 = 0; uVar1 = FUN_01006aa0((longlong)param_1), local_24 < uVar1;
        local_24 = local_24 + 1) {
      puVar4 = FUN_01006ae0(param_1,local_24);
      if (*(int *)*puVar4 == 7) {
        for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
          FUN_01011eb0((undefined8 *)((longlong)&PTR_DAT_0104ca20 + (longlong)(int)local_10 * 0x2c),
                       *(int *)(&DAT_0104ca28 + (longlong)(int)local_10 * 0x2c),DAT_0105f7e0,
                       (longlong *)&local_20);
        }
      }
      else {
        puVar4 = FUN_01006ae0(param_1,local_24);
        if (*(int *)*puVar4 == 8) {
          for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
            iVar2 = strcmp(*(char **)((longlong)&PTR_DAT_0104c8b0 + (longlong)(int)local_10 * 0x2c),
                           "U");
            if (iVar2 != 0) {
              FUN_01011eb0((undefined8 *)
                           ((longlong)&PTR_DAT_0104c8b0 + (longlong)(int)local_10 * 0x2c),
                           *(int *)(&DAT_0104c8b8 + (longlong)(int)local_10 * 0x2c),DAT_0105f7e0,
                           (longlong *)&local_20);
            }
          }
        }
        else {
          puVar4 = FUN_01006ae0(param_1,local_24);
          if (*(int *)*puVar4 == 9) {
            DAT_0105f864 = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\x02');
            for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
              FUN_01011eb0((undefined8 *)
                           ((longlong)&PTR_DAT_0104c650 + (longlong)(int)local_10 * 0x2c),
                           *(int *)(&DAT_0104c658 + (longlong)(int)local_10 * 0x2c),DAT_0105f7e0,
                           (longlong *)&local_20);
            }
            for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f864; DAT_0105f890 = DAT_0105f890 + 1) {
              for (local_10 = 0; local_10 < 7; local_10 = local_10 + 1) {
                DAT_0105f879 = 1;
                FUN_01011eb0((undefined8 *)
                             ((longlong)&PTR_DAT_0104c760 + (longlong)(int)local_10 * 0x2c),
                             *(int *)(&DAT_0104c768 + (longlong)(int)local_10 * 0x2c),DAT_0105f7e0,
                             (longlong *)&local_20);
                DAT_0105f879 = 0;
              }
            }
          }
          else {
            puVar4 = FUN_01006ae0(param_1,local_24);
            if (*(int *)*puVar4 == 10) {
              DAT_0105f84c = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\x03');
              for (local_10 = 0; local_10 < 9; local_10 = local_10 + 1) {
                FUN_01011eb0((undefined8 *)
                             ((longlong)&PTR_DAT_0104c2f0 + (longlong)(int)local_10 * 0x2c),
                             *(int *)(&DAT_0104c2f8 + (longlong)(int)local_10 * 0x2c),DAT_0105f7e0,
                             (longlong *)&local_20);
              }
              for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f84c; DAT_0105f890 = DAT_0105f890 + 1) {
                for (local_10 = 0; local_10 < 10; local_10 = local_10 + 1) {
                  DAT_0105f87a = 1;
                  FUN_01011eb0((undefined8 *)
                               ((longlong)&PTR_DAT_0104c480 + (longlong)(int)local_10 * 0x2c),
                               *(int *)(&DAT_0104c488 + (longlong)(int)local_10 * 0x2c),DAT_0105f7e0
                               ,(longlong *)&local_20);
                  DAT_0105f87a = 0;
                }
              }
            }
            else {
              puVar4 = FUN_01006ae0(param_1,local_24);
              if (*(int *)*puVar4 == 0xb) {
                DAT_0105f7f0 = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\x04');
                for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
                  FUN_01011eb0((undefined8 *)
                               ((longlong)&PTR_DAT_0104c1a0 + (longlong)(int)local_10 * 0x2c),
                               *(int *)(&DAT_0104c1a8 + (longlong)(int)local_10 * 0x2c),DAT_0105f7e0
                               ,(longlong *)&local_20);
                }
                for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f7f0; DAT_0105f890 = DAT_0105f890 + 1)
                {
                  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
                    DAT_0105f87b = 1;
                    FUN_01011eb0((undefined8 *)
                                 ((longlong)&PTR_DAT_0104c230 + (longlong)(int)local_10 * 0x2c),
                                 *(int *)(&DAT_0104c238 + (longlong)(int)local_10 * 0x2c),
                                 DAT_0105f7e0,(longlong *)&local_20);
                    DAT_0105f87b = 0;
                  }
                }
              }
              else {
                puVar4 = FUN_01006ae0(param_1,local_24);
                if (*(int *)*puVar4 == 0xc) {
                  for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
                    iVar2 = strcmp(*(char **)((longlong)&PTR_DAT_0104c100 +
                                             (longlong)(int)local_10 * 0x2c),"O");
                    if (iVar2 != 0) {
                      FUN_01011eb0((undefined8 *)
                                   ((longlong)&PTR_DAT_0104c100 + (longlong)(int)local_10 * 0x2c),
                                   *(int *)(&DAT_0104c108 + (longlong)(int)local_10 * 0x2c),
                                   DAT_0105f7e0,(longlong *)&local_20);
                    }
                  }
                }
                else {
                  puVar4 = FUN_01006ae0(param_1,local_24);
                  if (*(int *)*puVar4 == 0xd) {
                    DAT_0105f85c = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\x16');
                    for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f85c;
                        DAT_0105f890 = DAT_0105f890 + 1) {
                      for (local_10 = 0; local_10 < 0x10; local_10 = local_10 + 1) {
                        FUN_01011eb0((undefined8 *)
                                     ((longlong)&PTR_DAT_0104be30 + (longlong)(int)local_10 * 0x2c),
                                     *(int *)(&DAT_0104be38 + (longlong)(int)local_10 * 0x2c),
                                     DAT_0105f7e0,(longlong *)&local_20);
                      }
                    }
                  }
                  else {
                    puVar4 = FUN_01006ae0(param_1,local_24);
                    if (*(int *)*puVar4 == 0xe) {
                      DAT_0105f858 = FUN_01014560(DAT_0105f8a8,DAT_0105f894,'\'');
                      for (DAT_0105f890 = 0; DAT_0105f890 < DAT_0105f858;
                          DAT_0105f890 = DAT_0105f890 + 1) {
                        for (local_10 = 0; local_10 < 0xe; local_10 = local_10 + 1) {
                          FUN_01011eb0((undefined8 *)
                                       ((longlong)&PTR_DAT_0104bbb0 + (longlong)(int)local_10 * 0x2c
                                       ),*(int *)(&DAT_0104bbb8 + (longlong)(int)local_10 * 0x2c),
                                       DAT_0105f7e0,(longlong *)&local_20);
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
    if (DAT_0105f7e0 == (LPCSTR)0x0) {
      FUN_010142a0((longlong)local_18);
      FUN_01014420('\x01');
      fflush((FILE *)&DAT_0105dc20);
    }
    else {
      sVar5 = strlen((char *)local_18);
      FUN_01030bf0(DAT_0105f850,0,(uint)sVar5,local_18);
      FUN_01030d40(DAT_0105f850);
      (*DAT_010670f8)("Done\n");
    }
    FUN_01027ab0(local_18);
    uVar3 = 0;
  }
  return uVar3;
}


// ==== FUN_01011050 @ 01011050

void FUN_01011050(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 != '\0') {
    sprintf(&local_58,"%s","/ALL");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [FileName]  Output SMBIOS string to screen/file.              |\r\n",0xb,
                    &local_58);
    FUN_01014420('\x01');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}


// ==== FUN_010110f0 @ 010110f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_010110f0(longlong param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  _DAT_0105f800 = 1;
  _DAT_0105f80c = FUN_010111a0;
  _DAT_0105f814 = FUN_010111c0;
  DAT_0105f82c = 0;
  DAT_0105f82d = 0;
  FUN_010072a0(param_1,0x105f800);
  DAT_0105dff0 = FUN_01011210();
  uVar1 = FUN_01031950(0x2800,(undefined1 *)&DAT_010670c0,(undefined1 *)&DAT_010670c8);
  if ((uVar1 & 0xff) == 0) {
    uVar2 = 0x24;
  }
  else {
    FUN_010300c0(DAT_010670c8,0,0x2800);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_010111a0 @ 010111a0

undefined8 FUN_010111a0(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x2c) = 1;
  return 0;
}


// ==== FUN_010111c0 @ 010111c0

undefined8 FUN_010111c0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  (*DAT_010670f8)("\nInitializing the SMBIOS interface.  Please wait a moment......\n");
  iVar1 = FUN_01026410();
  if (iVar1 == 0) {
    FUN_010113d0();
    uVar2 = 0;
  }
  else {
    uVar2 = 0xe0;
  }
  return uVar2;
}


// ==== FUN_01011210 @ 01011210

undefined2 FUN_01011210(void)

{
  undefined8 uVar1;
  undefined2 local_18 [12];
  
  uVar1 = FUN_01028800(local_18);
  if ((int)uVar1 != 0) {
    local_18[0] = 0xb2;
  }
  return local_18[0];
}


// ==== FUN_01011240 @ 01011240

void FUN_01011240(ulonglong *param_1)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_c8 [32];
  int local_a8;
  char local_98 [128];
  int local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  DAT_0105f870 = 0;
  if (param_1 != (ulonglong *)0x0) {
    FUN_01030050((longlong)param_1);
    FUN_0102b560((longlong)local_98,param_1);
    sVar2 = strlen(local_98);
    for (local_18 = (int)sVar2 + -1; -1 < local_18; local_18 = local_18 + -1) {
      iVar1 = toupper((int)local_98[local_18]);
      local_98[local_18] = (char)iVar1;
      if (('@' < local_98[local_18]) && (local_98[local_18] < 'G')) {
        DAT_0105f870 = DAT_0105f870 +
                       (short)(local_98[local_18] + -0x37 << ((byte)(local_a8 << 2) & 0x1f));
      }
      if (('/' < local_98[local_18]) && (local_98[local_18] < ':')) {
        DAT_0105f870 = DAT_0105f870 +
                       (short)(local_98[local_18] + -0x30 << ((byte)(local_a8 << 2) & 0x1f));
      }
      local_a8 = local_a8 + 1;
    }
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStack_c8);
  return;
}


// ==== FUN_010113d0 @ 010113d0

int FUN_010113d0(void)

{
  UINT UVar1;
  char *pcVar2;
  int local_28;
  
  UVar1 = GetSystemFirmwareTable(0x52534d42,0,(PVOID)0x0,0);
  if (DAT_0105f8b8 != (void *)0x0) {
    FUN_01027ab0(DAT_0105f8b8);
  }
  DAT_0105f8b8 = (void *)FUN_01027a00(UVar1 & 0xffff);
  GetSystemFirmwareTable(0x52534d42,0,DAT_0105f8b8,UVar1 & 0xffff);
  DAT_0105f8a8 = (char *)((longlong)DAT_0105f8b8 + 8);
  DAT_0105f894 = *(ushort *)((longlong)DAT_0105f8b8 + 4);
  DAT_0105f881 = *(undefined1 *)((longlong)DAT_0105f8b8 + 1);
  DAT_0105f882 = *(undefined1 *)((longlong)DAT_0105f8b8 + 2);
  if ((DAT_0105f8a8 == (char *)0x0) || (DAT_0105f894 == 0)) {
    local_28 = 0x12000e;
  }
  else {
    local_28 = 0;
  }
  if (local_28 == 0) {
    pcVar2 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\0');
    if (pcVar2 == (char *)0x0) {
      local_28 = 0x12000e;
    }
    else {
      local_28 = 0;
    }
  }
  if (local_28 == 0) {
    pcVar2 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x7f');
    if (pcVar2 == (char *)0x0) {
      (*DAT_010670f8)("Warning: DMI Table length has been changed.\n");
      (*DAT_010670f8)("Please try to reboot your system!\n\n");
    }
    else {
      DAT_0105f894 = ((short)pcVar2 + 6) - (short)DAT_0105f8a8;
    }
  }
  return local_28;
}


// ==== FUN_01011580 @ 01011580

char * FUN_01011580(char *param_1,ushort param_2,char param_3)

{
  char *pcVar1;
  char *local_28;
  int local_20;
  
  local_20 = 0;
  local_28 = param_1;
  do {
    if (param_1 + param_2 <= local_28) {
      return (char *)0x0;
    }
    if (*local_28 == param_3) {
      if (param_3 == '\x03') {
        if (DAT_0105f87a == '\0') {
          DAT_0104c45c = (uint)(byte)local_28[0x13] * (uint)(byte)local_28[0x14] + 0x15;
        }
        else {
          DAT_0104c618 = (uint)(byte)local_28[0x13] * (uint)(byte)local_28[0x14] + 0x15;
        }
      }
      if (((((param_3 != '\x16') && (param_3 != '\'')) &&
           ((param_3 != '\x02' || (DAT_0105f879 == '\0')))) &&
          ((param_3 != '\x03' || (DAT_0105f87a == '\0')))) &&
         ((param_3 != '\x04' || (DAT_0105f87b == '\0')))) {
        return local_28;
      }
      if ((DAT_0105f87d != '\0') || (DAT_0105f87c != '\0')) {
        if (local_20 == DAT_0105f890) {
          return local_28;
        }
        local_20 = local_20 + 1;
      }
      if ((byte)local_28[2] == DAT_0105f870) {
        return local_28;
      }
    }
    pcVar1 = FUN_01014630((longlong)local_28);
    local_28 = local_28 + ((ulonglong)pcVar1 & 0xffff);
  } while( true );
}


// ==== FUN_01011730 @ 01011730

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


// ==== FUN_01011eb0 @ 01011eb0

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


// ==== FUN_01012890 @ 01012890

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
  char local_478;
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
  local_478 = DAT_01037c06;
  puVar7 = local_477;
  for (lVar6 = 0x4f; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_538._0_1_ = DAT_01037c06;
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


// ==== FUN_01013c60 @ 01013c60

void FUN_01013c60(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = (param_1 & 0xffff) * (param_2 & 0xffff);
  *param_3 = uVar1 & 0xffff;
  uVar1 = (param_1 >> 0x10) * (param_2 & 0xffff) + (uVar1 >> 0x10);
  param_3[1] = uVar1 >> 0x10;
  uVar1 = (param_1 & 0xffff) * (param_2 >> 0x10) + (uVar1 & 0xffff);
  *param_3 = uVar1 * 0x10000 + *param_3;
  param_3[1] = (param_1 >> 0x10) * (param_2 >> 0x10) + (uVar1 >> 0x10) + param_3[1];
  return;
}


// ==== FUN_01013d50 @ 01013d50

void FUN_01013d50(undefined4 *param_1)

{
  ulonglong uVar1;
  undefined4 local_18;
  
  uVar1 = thunk_FUN_0102d4e8((ulonglong *)0x0);
  local_18 = (undefined4)uVar1;
  *param_1 = local_18;
  param_1[1] = 0;
  return;
}


// ==== FUN_01013d90 @ 01013d90

void FUN_01013d90(longlong *param_1)

{
  int local_18;
  int local_14;
  
  FUN_01013d50(&local_18);
  *param_1 = (longlong)local_18;
  *(short *)(param_1 + 1) = (short)((longlong)local_14 / 1000);
  return;
}


// ==== FUN_01013de0 @ 01013de0

void FUN_01013de0(uint *param_1)

{
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20 [2];
  ushort local_18;
  
  FUN_01013d90((longlong *)local_20);
  FUN_01013c60(local_20[0],10000000,&local_28);
  FUN_01013c60((uint)local_18,10,&local_30);
  if ((local_30 & 0x80000000) == (local_28 & 0x80000000)) {
    if ((local_30 & 0x80000000) != 0) {
      local_2c = local_2c + 1;
    }
    local_24 = local_2c + local_24;
  }
  else {
    local_24 = local_2c + local_24;
    if ((local_30 + local_28 & 0x80000000) == 0) {
      local_24 = local_24 + 1;
    }
  }
  local_28 = local_30 + local_28;
  if ((local_28 & 0x80000000) == 0) {
    if ((local_28 & 0x80000000) == 0) {
      *param_1 = local_28 + 0x13814000;
      param_1[1] = local_24 + 0x1b21dd2;
    }
    else {
      *param_1 = local_28 + 0x13814000;
      param_1[1] = local_24 + 0x1b21dd3;
    }
  }
  else {
    *param_1 = local_28 + 0x13814000;
    param_1[1] = local_24 + 0x1b21dd2;
    if ((*param_1 & 0x80000000) == 0) {
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


// ==== FUN_01013f90 @ 01013f90

void FUN_01013f90(void)

{
  uint uVar1;
  uint local_10 [4];
  
  FUN_01013de0((uint *)&DAT_0105f840);
  DAT_0105f7fc = 0x3cb;
  DAT_0105f860 = 0x2b69;
  DAT_0105f7f4 = 0x19782;
  DAT_0105f7f8 = 0x1055;
  FUN_01013de0(local_10);
  uVar1 = DAT_0105f7fc + 7;
  if (0x26f4 < DAT_0105f7fc + 7) {
    uVar1 = DAT_0105f7fc - 0x2688;
  }
  DAT_0105f7fc = uVar1;
  uVar1 = DAT_0105f860 + 0x773;
  if (0x18696 < DAT_0105f860 + 0x773) {
    uVar1 = DAT_0105f860 - 0x15812;
  }
  DAT_0105f860 = uVar1;
  uVar1 = DAT_0105f7f4 + 0x120d3;
  if (0x36dd8 < DAT_0105f7f4 + 0x120d3) {
    uVar1 = DAT_0105f7f4 - 0x5716;
  }
  DAT_0105f7f4 = uVar1;
  DAT_0105f7f8 = (DAT_0105f7f8 +
                 (uint)(ushort)((ushort)local_10[0] ^ (ushort)(local_10[0] >> 0x10) ^
                                (ushort)local_10[1] ^ (ushort)(local_10[1] >> 0x10)) + DAT_0105f840)
                 * DAT_0105f7fc + DAT_0105f860 + DAT_0105f7f4;
  DAT_0105f848 = (ushort)((uint)DAT_0105f7f8 >> 0x10) ^ (ushort)DAT_0105f7f8 & 0x3fff;
  return;
}


// ==== FUN_01014120 @ 01014120

undefined4 * FUN_01014120(void)

{
  int iVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  int local_24;
  ulonglong local_20;
  
  FUN_01013f90();
  puVar2 = FUN_0102ab34(0x10);
  *puVar2 = DAT_0105f840;
  *(short *)(puVar2 + 1) = (short)DAT_0105f844;
  *(ushort *)((longlong)puVar2 + 6) = (ushort)((uint)DAT_0105f844 >> 0x10) & 0xfff;
  *(ushort *)((longlong)puVar2 + 6) = *(ushort *)((longlong)puVar2 + 6) | 0x1000;
  *(char *)((longlong)puVar2 + 9) = (char)DAT_0105f848;
  *(byte *)(puVar2 + 2) = (byte)((ushort)DAT_0105f848 >> 8) & 0x3f;
  *(byte *)(puVar2 + 2) = *(byte *)(puVar2 + 2) | 0x80;
  uVar3 = thunk_FUN_0102d4e8((ulonglong *)0x0);
  FUN_0102b620((ulong)uVar3);
  iVar1 = rand();
  FUN_01028440(iVar1 % 100);
  local_20 = FUN_01028430();
  for (local_24 = (uint)local_20 % 10 + 1; local_24 != 0; local_24 = local_24 + -1) {
    iVar1 = rand();
    FUN_01028440(iVar1 % 100);
    local_20 = FUN_01028430();
  }
  *(uint *)((longlong)puVar2 + 10) = (uint)local_20;
  *(short *)((longlong)puVar2 + 0xe) = (short)(local_20 >> 0x20);
  return puVar2;
}


// ==== FUN_010142a0 @ 010142a0

void FUN_010142a0(longlong param_1)

{
  ushort local_18;
  uint local_14;
  
  local_14 = 0;
  local_18 = 0;
  do {
    if (*(short *)(param_1 + (ulonglong)local_14) == 0xa0d) {
      if (local_18 < 0x16) {
        (*DAT_010670f8)(&DAT_010374e8);
        local_18 = local_18 + 1;
      }
      else {
        local_18 = 0;
        FUN_0102b664((wchar_t *)"\r\n-- More --");
        FUN_01014360('\0');
      }
      local_14 = local_14 + 1;
    }
    else {
      FUN_0102b84c((int)*(char *)(param_1 + (ulonglong)local_14));
    }
    local_14 = local_14 + 1;
  } while (*(char *)(param_1 + (ulonglong)local_14) != '\0');
  return;
}


// ==== FUN_01014360 @ 01014360

uint FUN_01014360(char param_1)

{
  uint uVar1;
  
  FUN_01027e60('\x01');
  uVar1 = FUN_0102b9f8();
  FUN_01027e60(param_1);
  return uVar1;
}


// ==== FUN_010143a0 @ 010143a0

undefined8 FUN_010143a0(LPCSTR param_1,wchar_t *param_2,uint param_3)

{
  uint uVar1;
  FILE *pFVar2;
  undefined8 uVar3;
  
  pFVar2 = (FILE *)FUN_01030d10(param_1);
  if (pFVar2 == (FILE *)0x0) {
    uVar3 = 0x32;
  }
  else {
    uVar1 = FUN_01030bf0(pFVar2,0,param_3,param_2);
    FUN_01030d40(pFVar2);
    if (uVar1 == param_3) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x33;
    }
  }
  return uVar3;
}


// ==== FUN_01014420 @ 01014420

void FUN_01014420(char param_1)

{
  DAT_0105f84a = DAT_0105f84a + param_1;
  if (0x11 < DAT_0105f84a) {
    (*DAT_010670f8)("<Press any key to continue>\r");
    fflush((FILE *)&DAT_0105dc20);
    FUN_01014360('\0');
    DAT_0105f84a = 0;
  }
  return;
}


// ==== FUN_01014480 @ 01014480

undefined8 FUN_01014480(void)

{
  int iVar1;
  undefined4 extraout_var;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (DAT_0105f894 == 0) {
    iVar1 = FUN_010113d0();
    uVar2 = CONCAT44(extraout_var,iVar1);
  }
  return CONCAT62((int6)((ulonglong)uVar2 >> 0x10),DAT_0105f894);
}


// ==== FUN_010144b0 @ 010144b0

longlong FUN_010144b0(void)

{
  if (DAT_0105f8a8 == 0) {
    FUN_010113d0();
  }
  return DAT_0105f8a8;
}


// ==== FUN_010144e0 @ 010144e0

char * FUN_010144e0(char *param_1,ushort param_2,char param_3)

{
  char *pcVar1;
  char *local_18;
  
  local_18 = param_1;
  while( true ) {
    if (param_1 + param_2 <= local_18) {
      return (char *)0x0;
    }
    if (*local_18 == param_3) break;
    pcVar1 = FUN_01014630((longlong)local_18);
    local_18 = local_18 + ((ulonglong)pcVar1 & 0xffff);
  }
  return local_18;
}


// ==== FUN_01014560 @ 01014560

int FUN_01014560(char *param_1,ushort param_2,char param_3)

{
  char *pcVar1;
  char *local_28;
  int local_1c;
  
  local_1c = 0;
  for (local_28 = param_1; local_28 < param_1 + param_2;
      local_28 = local_28 + ((ulonglong)pcVar1 & 0xffff)) {
    if (*local_28 == param_3) {
      local_1c = local_1c + 1;
    }
    pcVar1 = FUN_01014630((longlong)local_28);
  }
  return local_1c;
}


// ==== FUN_010145f0 @ 010145f0

undefined1 FUN_010145f0(longlong param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// ==== FUN_01014610 @ 01014610

undefined1 FUN_01014610(longlong param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// ==== FUN_01014630 @ 01014630

char * FUN_01014630(longlong param_1)

{
  size_t sVar1;
  short *local_28;
  
  for (local_28 = (short *)(param_1 + (ulonglong)*(byte *)(param_1 + 1)); *local_28 != 0;
      local_28 = (short *)((longlong)local_28 + sVar1)) {
    if ((char)*local_28 == '\0') {
      local_28 = (short *)((longlong)local_28 + 1);
    }
    sVar1 = strlen((char *)local_28);
  }
  return (char *)((longlong)local_28 + (2 - param_1));
}


// ==== FUN_010146f0 @ 010146f0

short * FUN_010146f0(longlong param_1,byte param_2)

{
  size_t sVar1;
  short *local_28;
  uint local_14;
  
  local_14 = 0;
  if (param_2 != 0) {
    for (local_28 = (short *)(param_1 + (ulonglong)*(byte *)(param_1 + 1)); *local_28 != 0;
        local_28 = (short *)((longlong)local_28 + sVar1)) {
      if ((char)*local_28 == '\0') {
        local_28 = (short *)((longlong)local_28 + 1);
      }
      local_14 = local_14 + 1;
      if (local_14 == param_2) {
        return local_28;
      }
      sVar1 = strlen((char *)local_28);
    }
  }
  return (short *)0x0;
}


// ==== FUN_010147c0 @ 010147c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_010147c0(longlong param_1)

{
  _DAT_0105f8d0 = 5;
  _DAT_0105f8dc = FUN_01014830;
  _DAT_0105f8e4 = FUN_01014910;
  _DAT_0105f8ec = &LAB_01014920;
  DAT_0105f8fc = 0;
  DAT_0105f8fd = 0;
  FUN_010072a0(param_1,0x105f8d0);
  return 0;
}


// ==== FUN_01014830 @ 01014830

undefined8 FUN_01014830(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint local_18;
  
  local_18 = 1;
  do {
    uVar1 = FUN_01006aa0((longlong)param_1);
    if (uVar1 <= local_18) {
      return 0;
    }
    plVar2 = FUN_01006ae0(param_1,local_18);
    if (*(char *)(*plVar2 + 8) == '\0') {
      puVar3 = FUN_01006ae0(param_1,local_18);
      uVar4 = FUN_010302f0(*(undefined1 **)*puVar3,&DAT_01038bf8,'\x01');
      if (((uint)uVar4 & 0xff) == 1) {
        *(undefined1 *)(param_2 + 0x2c) = 1;
        plVar2 = FUN_01006ae0(param_1,local_18);
        *(undefined1 *)(*plVar2 + 8) = 1;
        DAT_0105f874 = DAT_0105f874 + 1;
        uVar1 = FUN_01006aa0((longlong)param_1);
        if (uVar1 < DAT_0105f874 + 2U) {
          return 1;
        }
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}


// ==== FUN_01014910 @ 01014910

undefined8 FUN_01014910(void)

{
  return 0;
}


// ==== FUN_01014930 @ 01014930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01014930(longlong param_1)

{
  _DAT_0105f910 = 0x10;
  _DAT_0105f91c = FUN_010149a0;
  _DAT_0105f924 = FUN_010149c0;
  _DAT_0105f92c = FUN_010149e0;
  DAT_0105f93c = 1;
  DAT_0105f93d = 0;
  FUN_010072a0(param_1,0x105f910);
  return 0;
}


// ==== FUN_010149a0 @ 010149a0

undefined8 FUN_010149a0(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x2c) = 1;
  return 0;
}


// ==== FUN_010149c0 @ 010149c0

undefined8 FUN_010149c0(void)

{
  FUN_01014a60();
  return 0;
}


// ==== FUN_010149e0 @ 010149e0

void FUN_010149e0(char param_1)

{
  if (param_1 != '\0') {
    (*DAT_010670f8)(
                   "+---------------------------------------------------------------------------+\n"
                   );
    FUN_01014ac0();
    (*DAT_010670f8)("|      Copyright (c) 1985-%d, American Megatrends International LLC.      |\n",
                    0x7e5);
    (*DAT_010670f8)(
                   "|         All rights reserved. Subject to AMI licensing agreement.          |\n"
                   );
    (*DAT_010670f8)(
                   "+---------------------------------------------------------------------------+\n"
                   );
    (*DAT_010670f8)(
                   "| Commands:                                                                 |\n"
                   );
    FUN_01014420('\x06');
  }
  return;
}


// ==== FUN_01014a60 @ 01014a60

void FUN_01014a60(void)

{
  (*DAT_010670f8)("+---------------------------------------------------------------------------+\n")
  ;
  FUN_01014ac0();
  (*DAT_010670f8)("|      Copyright (c) 1985-%d, American Megatrends International LLC.      |\n",
                  0x7e5);
  (*DAT_010670f8)("|         All rights reserved. Subject to AMI licensing agreement.          |\n")
  ;
  (*DAT_010670f8)("+---------------------------------------------------------------------------+\n")
  ;
  FUN_01014420('\x05');
  return;
}


// ==== FUN_01014ac0 @ 01014ac0

/* WARNING: Removing unreachable block (ram,0x01014c0b) */

void FUN_01014ac0(void)

{
  uint local_18;
  
  (*DAT_010670f8)(&DAT_0103beec);
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    (*DAT_010670f8)(&DAT_0103bee8);
  }
  (*DAT_010670f8)(&DAT_010394c8,"AMI Desktop Management Interface Edit");
  (*DAT_010670f8)(" Utility ");
  (*DAT_010670f8)(&DAT_0103bea4,&DAT_0103bea8);
  (*DAT_010670f8)(&DAT_0103be9c,&DAT_0103bea0);
  (*DAT_010670f8)(&DAT_0103be9c);
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    (*DAT_010670f8)(&DAT_0103bee8);
  }
  (*DAT_010670f8)(&DAT_0103be90);
  return;
}


// ==== FUN_01014c30 @ 01014c30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01014c30(void)

{
  bool bVar1;
  uint uVar2;
  LPWSTR pWVar3;
  size_t sVar4;
  int local_34;
  ulonglong local_28;
  undefined4 local_20;
  
  local_34 = 0;
  bVar1 = false;
  uVar2 = FUN_01030b40(_DAT_0105fd60);
  pWVar3 = (LPWSTR)FUN_01027a00(uVar2);
  if (pWVar3 == (LPWSTR)0x0) {
    local_20 = 0x22;
  }
  else {
    FUN_01030ba0(_DAT_0105fd60,0,uVar2,pWVar3);
    DAT_0105fd78 = (char *)((longlong)pWVar3 + (ulonglong)DAT_0105fd74);
    FUN_01004ab0((ulonglong *)&DAT_0105f960,0,0x400);
    for (; DAT_0105fd74 < uVar2; DAT_0105fd74 = DAT_0105fd74 + 1) {
      if ((*DAT_0105fd78 == '\r') && (DAT_0105fd78[1] == '\n')) {
        memcpy(&DAT_0105f960,DAT_0105fd78 + -(longlong)local_34,(longlong)local_34);
        DAT_0105fd74 = DAT_0105fd74 + 2;
        bVar1 = true;
        break;
      }
      DAT_0105fd78 = DAT_0105fd78 + 1;
      local_34 = local_34 + 1;
    }
    if (bVar1) {
      local_20 = 1;
      sVar4 = strlen(&DAT_0105f960);
      if ((*(char *)(sVar4 + 0x105f961) == '\n') && ((&DAT_0105f960)[sVar4] == '\r')) {
        (&DAT_0105f960)[sVar4] = 0;
        *(undefined1 *)(sVar4 + 0x105f961) = 0;
      }
      for (local_28 = 0x400; local_28 < sVar4 + 2; local_28 = local_28 + 1) {
        (&DAT_0105f960)[local_28] = 0;
      }
    }
    else {
      local_20 = 0;
    }
  }
  return local_20;
}


// ==== FUN_01014e60 @ 01014e60

undefined4 FUN_01014e60(void)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  ulonglong uVar4;
  int local_18;
  undefined4 local_14;
  
  local_14 = 1;
  if (DAT_0105fd70 == 1) {
    local_14 = 1;
  }
  else {
    iVar1 = FUN_01014c30();
    if (iVar1 == 0) {
      local_14 = 0;
    }
    else {
      local_18 = 0;
      while ((sVar3 = strlen(&DAT_0105f960), local_18 < (int)sVar3 &&
             (uVar2 = FUN_0102ba24((int)(char)(&DAT_0105f960)[local_18]), uVar2 != 0))) {
        local_18 = local_18 + 1;
      }
      sVar3 = strlen(&DAT_0105f960);
      if (local_18 == (int)sVar3) {
        DAT_0105f950 = 0x37;
        local_14 = 1;
      }
      else {
        for (local_18 = 0; local_18 < 0x36; local_18 = local_18 + 1) {
          sVar3 = strlen((&PTR_s__BIOS__0104cae0)[local_18]);
          uVar4 = FUN_01030190(&DAT_0105f960,(&PTR_s__BIOS__0104cae0)[local_18],(int)sVar3);
          if ((uVar4 & 0xff) != 0) break;
        }
        DAT_0105f950 = local_18;
        DAT_0105fd70 = 1;
      }
    }
  }
  return local_14;
}


// ==== FUN_01014f90 @ 01014f90

undefined4 FUN_01014f90(longlong param_1,int param_2)

{
  int iVar1;
  int local_18;
  undefined4 local_14;
  
  if (DAT_0105f950 == 0x37) {
    DAT_0105fd70 = 0;
    local_14 = 1;
  }
  else {
    for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
      if (*(int *)(param_1 + (longlong)local_18 * 0x14) == DAT_0105f950) {
        DAT_0105fd70 = 0;
        if ((*(longlong *)(param_1 + 0xc + (longlong)local_18 * 0x14) != 0) &&
           (*(int *)(param_1 + (longlong)local_18 * 0x14) != 0x1f)) {
          (*DAT_010670f8)(&DAT_010394c8,*(undefined8 *)(param_1 + 0xc + (longlong)local_18 * 0x14));
        }
        fflush((FILE *)&DAT_0105dc20);
        iVar1 = (**(code **)(param_1 + 4 + (longlong)local_18 * 0x14))();
        if (iVar1 == 0) {
          if ((*(longlong *)(param_1 + 0xc + (longlong)local_18 * 0x14) != 0) &&
             (*(int *)(param_1 + (longlong)local_18 * 0x14) != 0x1f)) {
            (*DAT_010670f8)("Done\r\n");
          }
        }
        else if (*(longlong *)(param_1 + 0xc + (longlong)local_18 * 0x14) != 0) {
          (*DAT_010670f8)("Failed\r\n");
        }
        fflush((FILE *)&DAT_0105dc20);
        break;
      }
    }
    if (local_18 == param_2) {
      local_14 = 0;
    }
    else {
      local_14 = 1;
    }
  }
  return local_14;
}


// ==== FUN_01015120 @ 01015120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01015120(LPCSTR param_1)

{
  int iVar1;
  undefined4 local_18;
  
  local_18 = 0;
  _DAT_0105fd60 = (FILE *)FUN_01030c40(param_1,0);
  if (_DAT_0105fd60 == (FILE *)0x0) {
    (*DAT_010670f8)("Error opening  %s\r\n",param_1);
    fflush((FILE *)&DAT_0105dc20);
    local_18 = 0xe2;
  }
  else {
    while (iVar1 = FUN_01014e60(), iVar1 != 0) {
      iVar1 = FUN_01014f90(0x104cc90,0xc);
      if (iVar1 == 0) {
        FUN_010015c8(0xffffffff);
      }
    }
  }
  if (_DAT_0105fd60 != (FILE *)0x0) {
    FUN_01030d40(_DAT_0105fd60);
  }
  return local_18;
}


// ==== FUN_010151e0 @ 010151e0

undefined8 FUN_010151e0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\0');
  if (DAT_0105fd68 == (char *)0x0) {
    uVar2 = 0x120002;
  }
  else {
    do {
      iVar1 = FUN_01014e60();
      if (iVar1 == 0) break;
      iVar1 = FUN_01014f90(0x104cd80,3);
    } while (iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_01015250 @ 01015250

undefined8 FUN_01015250(void)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x01');
  if (DAT_0105fd68 == (char *)0x0) {
    uVar2 = 0x120002;
  }
  else {
    do {
      iVar1 = FUN_01014e60();
      if (iVar1 == 0) break;
      iVar1 = FUN_01014f90(0x104cdc0,7);
    } while (iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_010152c0 @ 010152c0

undefined8 FUN_010152c0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x02');
  if (DAT_0105fd68 == (char *)0x0) {
    uVar2 = 0x120002;
  }
  else {
    do {
      iVar1 = FUN_01014e60();
      if (iVar1 == 0) break;
      iVar1 = FUN_01014f90(0x104ce50,6);
    } while (iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_01015330 @ 01015330

undefined8 FUN_01015330(void)

{
  int iVar1;
  
  DAT_0105f879 = 1;
  do {
    iVar1 = FUN_01014e60();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_01014f90(0x104ced0,7);
  } while (iVar1 != 0);
  return 0;
}


// ==== FUN_01015370 @ 01015370

undefined8 FUN_01015370(void)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  if (DAT_0105fd68 == (char *)0x0) {
    uVar2 = 0x120002;
  }
  else {
    do {
      iVar1 = FUN_01014e60();
      if (iVar1 == 0) break;
      iVar1 = FUN_01014f90(0x104cf60,9);
    } while (iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_010153e0 @ 010153e0

undefined8 FUN_010153e0(void)

{
  int iVar1;
  
  DAT_0105f87a = 1;
  do {
    iVar1 = FUN_01014e60();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_01014f90(0x104d020,10);
  } while (iVar1 != 0);
  return 0;
}


// ==== FUN_01015420 @ 01015420

undefined8 FUN_01015420(void)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x04');
  if (DAT_0105fd68 == (char *)0x0) {
    uVar2 = 0x120002;
  }
  else {
    do {
      iVar1 = FUN_01014e60();
      if (iVar1 == 0) break;
      iVar1 = FUN_01014f90(0x104d0e8,3);
    } while (iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== FUN_01015490 @ 01015490

undefined8 FUN_01015490(void)

{
  int iVar1;
  
  DAT_0105f87b = 1;
  do {
    iVar1 = FUN_01014e60();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_01014f90(0x104d130,4);
  } while (iVar1 != 0);
  return 0;
}


// ==== FUN_010154d0 @ 010154d0

undefined8 FUN_010154d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  size_t sVar2;
  ulonglong local_18;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar1 = strlen(&DAT_0105f963 + sVar1);
  if (sVar1 != 0) {
    if (4 < sVar1) {
      while (local_18 = sVar1 - 1, 3 < local_18) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar2 + sVar1 + 0x105f962) = 0;
        sVar1 = local_18;
      }
    }
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    FUN_01018780(&DAT_0105f963 + sVar1,param_2,param_3,param_4);
  }
  return 0;
}


// ==== FUN_010155c0 @ 010155c0

undefined8 FUN_010155c0(void)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  size_t sVar4;
  byte local_18;
  
  local_18 = 1;
  pcVar2 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\v');
  if (pcVar2 == (char *)0x0) {
    uVar3 = 0x120002;
  }
  else {
    while ((iVar1 = FUN_01014e60(), iVar1 != 0 && (DAT_0105f950 == 0x12))) {
      (*DAT_010670f8)("Updating OEM string #%d.....",local_18);
      fflush((FILE *)&DAT_0105dc20);
      sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
      if ((&DAT_0105f963)[sVar4] == '\0') {
        sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar4] = 0x20;
        sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f964)[sVar4] = 0;
      }
      if ((byte)pcVar2[4] < local_18) {
        (*DAT_010670f8)("Failed\r\n");
      }
      else {
        sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar4),0xb,*(undefined2 *)(pcVar2 + 2),
                             (uint)local_18,0);
        if (iVar1 == 0) {
          (*DAT_010670f8)("Done\r\n");
        }
        else {
          (*DAT_010670f8)("Failed\r\n");
        }
      }
      fflush((FILE *)&DAT_0105dc20);
      local_18 = local_18 + 1;
      DAT_0105fd70 = 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}


// ==== FUN_01015790 @ 01015790

undefined8 FUN_01015790(void)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  size_t sVar4;
  byte local_20;
  
  local_20 = 1;
  pcVar2 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\f');
  if (pcVar2 == (char *)0x0) {
    uVar3 = 0x120002;
  }
  else {
    while ((iVar1 = FUN_01014e60(), iVar1 != 0 && (DAT_0105f950 == 0x12))) {
      (*DAT_010670f8)("Updating Configuration Option #%d.....",local_20);
      fflush((FILE *)&DAT_0105dc20);
      sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
      if ((&DAT_0105f963)[sVar4] == '\0') {
        sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar4] = 0x20;
        sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f964)[sVar4] = 0;
      }
      if ((byte)pcVar2[4] < local_20) {
        (*DAT_010670f8)("Failed\r\n");
      }
      else {
        sVar4 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar4),0xc,*(undefined2 *)(pcVar2 + 2),
                             (uint)local_20,0);
        if (iVar1 == 0) {
          (*DAT_010670f8)("Done\r\n");
        }
        else {
          (*DAT_010670f8)("Failed\r\n");
        }
      }
      fflush((FILE *)&DAT_0105dc20);
      local_20 = local_20 + 1;
      DAT_0105fd70 = 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}


// ==== FUN_01015980 @ 01015980

undefined8 FUN_01015980(void)

{
  int iVar1;
  
  do {
    iVar1 = FUN_01014e60();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_01014f90(0x104d180,0x10);
  } while (iVar1 != 0);
  return 0;
}


// ==== FUN_010159c0 @ 010159c0

undefined8 FUN_010159c0(void)

{
  int iVar1;
  
  do {
    iVar1 = FUN_01014e60();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_01014f90(0x104d2c0,0xe);
  } while (iVar1 != 0);
  return 0;
}


// ==== FUN_01015a00 @ 01015a00

void FUN_01015a00(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0,*(undefined2 *)(DAT_0105fd68 + 2),4,0);
  return;
}


// ==== FUN_01015ad0 @ 01015ad0

void FUN_01015ad0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0,*(undefined2 *)(DAT_0105fd68 + 2),5,0);
  return;
}


// ==== FUN_01015ba0 @ 01015ba0

void FUN_01015ba0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0,*(undefined2 *)(DAT_0105fd68 + 2),8,0);
  return;
}


// ==== FUN_01015c70 @ 01015c70

void FUN_01015c70(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),1,*(undefined2 *)(DAT_0105fd68 + 2),4,0);
  return;
}


// ==== FUN_01015d50 @ 01015d50

void FUN_01015d50(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),1,*(undefined2 *)(DAT_0105fd68 + 2),5,0);
  return;
}


// ==== FUN_01015e30 @ 01015e30

void FUN_01015e30(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),1,*(undefined2 *)(DAT_0105fd68 + 2),6,0);
  return;
}


// ==== FUN_01015f10 @ 01015f10

void FUN_01015f10(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),1,*(undefined2 *)(DAT_0105fd68 + 2),7,0);
  return;
}


// ==== FUN_01015ff0 @ 01015ff0

void FUN_01015ff0(void)

{
  uint uVar1;
  size_t sVar2;
  undefined1 auStackY_78 [32];
  char local_48;
  undefined1 local_47;
  undefined1 local_46;
  int local_44;
  int local_40;
  ulonglong local_30 [2];
  int local_20;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_78;
  local_44 = 0;
  local_20 = 0;
  local_40 = 0;
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  local_40 = (int)sVar2;
  if (local_40 != 0) {
    if (0x20 < local_40) {
      local_40 = 0x20;
    }
    for (local_20 = 0; local_20 < 0x10; local_20 = local_20 + 1) {
      *(undefined1 *)((longlong)local_30 + (longlong)local_20) = 0;
    }
    local_20 = 0;
    for (local_44 = 0; local_44 < local_40; local_44 = local_44 + 2) {
      sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
      local_48 = (&DAT_0105f963)[(longlong)local_44 + sVar2];
      sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
      local_47 = (&DAT_0105f964)[(longlong)local_44 + sVar2];
      local_46 = 0;
      uVar1 = FUN_01026fd0(&local_48);
      *(char *)((longlong)local_30 + (longlong)local_20) = (char)uVar1;
      local_20 = local_20 + 1;
    }
    FUN_01026d30(local_30,1,*(undefined2 *)(DAT_0105fd68 + 2),8,0x10);
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_78);
  return;
}


// ==== FUN_01016190 @ 01016190

void FUN_01016190(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),1,*(undefined2 *)(DAT_0105fd68 + 2),0x19,0);
  return;
}


// ==== FUN_01016270 @ 01016270

void FUN_01016270(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),1,*(undefined2 *)(DAT_0105fd68 + 2),0x1a,0);
  return;
}


// ==== FUN_01016350 @ 01016350

void FUN_01016350(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),4,0);
  return;
}


// ==== FUN_01016430 @ 01016430

void FUN_01016430(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),5,0);
  return;
}


// ==== FUN_01016510 @ 01016510

void FUN_01016510(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),6,0);
  return;
}


// ==== FUN_010165f0 @ 010165f0

void FUN_010165f0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),7,0);
  return;
}


// ==== FUN_010166d0 @ 010166d0

void FUN_010166d0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),8,0);
  return;
}


// ==== FUN_010167b0 @ 010167b0

void FUN_010167b0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),10,0);
  return;
}


// ==== FUN_01016890 @ 01016890

undefined8 FUN_01016890(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  size_t sVar2;
  ulonglong local_18;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar1 = strlen(&DAT_0105f963 + sVar1);
  if (sVar1 != 0) {
    if (4 < sVar1) {
      while (local_18 = sVar1 - 1, 3 < local_18) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar2 + sVar1 + 0x105f962) = 0;
        sVar1 = local_18;
      }
    }
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    FUN_01018780(&DAT_0105f963 + sVar1,param_2,param_3,param_4);
  }
  return 0;
}


// ==== FUN_01016980 @ 01016980

void FUN_01016980(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x02');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),4,0);
  return;
}


// ==== FUN_01016a70 @ 01016a70

void FUN_01016a70(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x02');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),5,0);
  return;
}


// ==== FUN_01016b60 @ 01016b60

void FUN_01016b60(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x02');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),6,0);
  return;
}


// ==== FUN_01016c50 @ 01016c50

void FUN_01016c50(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x02');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),7,0);
  return;
}


// ==== FUN_01016d40 @ 01016d40

void FUN_01016d40(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x02');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),8,0);
  return;
}


// ==== FUN_01016e30 @ 01016e30

void FUN_01016e30(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x02');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),2,*(undefined2 *)(DAT_0105fd68 + 2),10,0);
  return;
}


// ==== FUN_01016f20 @ 01016f20

void FUN_01016f20(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),4,0);
  return;
}


// ==== FUN_01017000 @ 01017000

int FUN_01017000(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),3,*(undefined2 *)(DAT_0105fd68 + 2),5,
                         1);
  }
  return iVar1;
}


// ==== FUN_01017110 @ 01017110

void FUN_01017110(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),6,0);
  return;
}


// ==== FUN_010171f0 @ 010171f0

void FUN_010171f0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),7,0);
  return;
}


// ==== FUN_010172d0 @ 010172d0

void FUN_010172d0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),8,0);
  return;
}


// ==== FUN_010173b0 @ 010173b0

void FUN_010173b0(void)

{
  size_t sVar1;
  undefined1 auStackY_68 [32];
  undefined1 auStack_30 [8];
  ulonglong local_28;
  size_t local_20;
  longlong local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStackY_68;
  local_28 = 0;
  local_18 = 0;
  local_20 = 0;
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_20 = strlen(&DAT_0105f963 + sVar1);
  if (local_20 != 0) {
    sVar1 = local_20;
    if (local_20 < 9) {
      if (local_20 < 8) {
        for (local_28 = 0; local_28 < local_20; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_30[local_28] = (&DAT_0105f963)[sVar1 + local_28];
        }
        for (local_28 = 0; local_28 < 8 - local_20; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar1 + local_28] = 0x30;
        }
        local_18 = 0;
        for (local_28 = local_20; local_28 < 8; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar1 + local_28] = auStack_30[local_18];
          local_18 = local_18 + 1;
        }
      }
    }
    else {
      while (local_28 = sVar1 - 1, 7 < local_28) {
        sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar1 + local_28] = 0;
        sVar1 = local_28;
      }
    }
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),0xd,4);
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStackY_68);
  return;
}


// ==== FUN_01017620 @ 01017620

int FUN_01017620(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),3,*(undefined2 *)(DAT_0105fd68 + 2),
                         0x11,1);
  }
  return iVar1;
}


// ==== FUN_01017730 @ 01017730

int FUN_01017730(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),3,*(undefined2 *)(DAT_0105fd68 + 2),
                         0x12,1);
  }
  return iVar1;
}


// ==== FUN_01017840 @ 01017840

void FUN_01017840(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),DAT_0104c45c
               ,0);
  return;
}


// ==== FUN_01017920 @ 01017920

undefined8 FUN_01017920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  size_t sVar2;
  ulonglong local_18;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar1 = strlen(&DAT_0105f963 + sVar1);
  if (sVar1 != 0) {
    if (4 < sVar1) {
      while (local_18 = sVar1 - 1, 3 < local_18) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar2 + sVar1 + 0x105f962) = 0;
        sVar1 = local_18;
      }
    }
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    FUN_01018780(&DAT_0105f963 + sVar1,param_2,param_3,param_4);
  }
  return 0;
}


// ==== FUN_01017a10 @ 01017a10

void FUN_01017a10(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),4,0);
  return;
}


// ==== FUN_01017b00 @ 01017b00

int FUN_01017b00(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),3,*(undefined2 *)(DAT_0105fd68 + 2),5,
                         1);
  }
  return iVar1;
}


// ==== FUN_01017c30 @ 01017c30

void FUN_01017c30(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),6,0);
  return;
}


// ==== FUN_01017d20 @ 01017d20

void FUN_01017d20(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),7,0);
  return;
}


// ==== FUN_01017e10 @ 01017e10

void FUN_01017e10(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),8,0);
  return;
}


// ==== FUN_01017f00 @ 01017f00

void FUN_01017f00(void)

{
  size_t sVar1;
  undefined1 auStackY_68 [32];
  undefined1 auStack_30 [8];
  ulonglong local_28;
  size_t local_20;
  longlong local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStackY_68;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  local_28 = 0;
  local_18 = 0;
  local_20 = 0;
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_20 = strlen(&DAT_0105f963 + sVar1);
  if (local_20 != 0) {
    sVar1 = local_20;
    if (local_20 < 9) {
      if (local_20 < 8) {
        for (local_28 = 0; local_28 < local_20; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_30[local_28] = (&DAT_0105f963)[sVar1 + local_28];
        }
        for (local_28 = 0; local_28 < 8 - local_20; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar1 + local_28] = 0x30;
        }
        local_18 = 0;
        for (local_28 = local_20; local_28 < 8; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar1 + local_28] = auStack_30[local_18];
          local_18 = local_18 + 1;
        }
      }
    }
    else {
      while (local_28 = sVar1 - 1, 7 < local_28) {
        sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar1 + local_28] = 0;
        sVar1 = local_28;
      }
    }
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),0xd,4);
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStackY_68);
  return;
}


// ==== FUN_01018190 @ 01018190

int FUN_01018190(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),3,*(undefined2 *)(DAT_0105fd68 + 2),
                         0x11,1);
  }
  return iVar1;
}


// ==== FUN_010182c0 @ 010182c0

int FUN_010182c0(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),3,*(undefined2 *)(DAT_0105fd68 + 2),
                         0x12,1);
  }
  return iVar1;
}


// ==== FUN_010183f0 @ 010183f0

void FUN_010183f0(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x03');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),3,*(undefined2 *)(DAT_0105fd68 + 2),DAT_0104c618
               ,0);
  return;
}


// ==== FUN_010184e0 @ 010184e0

void FUN_010184e0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),4,*(undefined2 *)(DAT_0105fd68 + 2),0x20,0);
  return;
}


// ==== FUN_010185c0 @ 010185c0

void FUN_010185c0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),4,*(undefined2 *)(DAT_0105fd68 + 2),0x21,0);
  return;
}


// ==== FUN_010186a0 @ 010186a0

void FUN_010186a0(void)

{
  size_t sVar1;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),4,*(undefined2 *)(DAT_0105fd68 + 2),0x22,0);
  return;
}


// ==== FUN_01018780 @ 01018780

void FUN_01018780(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_c8 [32];
  int local_a8;
  char local_98 [128];
  int local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_0102b560((longlong)local_98,(ulonglong *)(&DAT_0105f963 + sVar2));
  DAT_0105f870 = 0;
  sVar2 = strlen(local_98);
  for (local_18 = (int)sVar2 + -1; -1 < local_18; local_18 = local_18 + -1) {
    iVar1 = toupper((int)local_98[local_18]);
    local_98[local_18] = (char)iVar1;
    if (('@' < local_98[local_18]) && (local_98[local_18] < 'G')) {
      DAT_0105f870 = DAT_0105f870 +
                     (short)(local_98[local_18] + -0x37 << ((byte)(local_a8 << 2) & 0x1f));
    }
    if (('/' < local_98[local_18]) && (local_98[local_18] < ':')) {
      DAT_0105f870 = DAT_0105f870 +
                     (short)(local_98[local_18] + -0x30 << ((byte)(local_a8 << 2) & 0x1f));
    }
    local_a8 = local_a8 + 1;
  }
  FUN_0102bab0((byte *)"Device Handle:%x\n",(ulonglong)DAT_0105f870,param_3,param_4);
  FUN_010026f0(local_10 ^ (ulonglong)auStack_c8);
  return;
}


// ==== FUN_01018930 @ 01018930

undefined8 FUN_01018930(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  size_t sVar2;
  ulonglong local_18;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar1 = strlen(&DAT_0105f963 + sVar1);
  if (sVar1 != 0) {
    if (4 < sVar1) {
      while (local_18 = sVar1 - 1, 3 < local_18) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar2 + sVar1 + 0x105f962) = 0;
        sVar1 = local_18;
      }
    }
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    FUN_01018780(&DAT_0105f963 + sVar1,param_2,param_3,param_4);
  }
  return 0;
}


// ==== FUN_01018a20 @ 01018a20

void FUN_01018a20(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x16,*(undefined2 *)(DAT_0105fd68 + 2),4,0);
  return;
}


// ==== FUN_01018b10 @ 01018b10

void FUN_01018b10(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x16,*(undefined2 *)(DAT_0105fd68 + 2),5,0);
  return;
}


// ==== FUN_01018c00 @ 01018c00

void FUN_01018c00(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x16,*(undefined2 *)(DAT_0105fd68 + 2),6,0);
  return;
}


// ==== FUN_01018cf0 @ 01018cf0

void FUN_01018cf0(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x16,*(undefined2 *)(DAT_0105fd68 + 2),7,0);
  return;
}


// ==== FUN_01018de0 @ 01018de0

void FUN_01018de0(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x16,*(undefined2 *)(DAT_0105fd68 + 2),8,0);
  return;
}


// ==== FUN_01018ed0 @ 01018ed0

int FUN_01018ed0(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x16,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,9,1);
  }
  return iVar1;
}


// ==== FUN_01019000 @ 01019000

int FUN_01019000(void)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [8];
  ulonglong local_20;
  size_t local_18;
  longlong local_10;
  
  local_20 = 0;
  local_10 = 0;
  local_18 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_18 = strlen(&DAT_0105f963 + sVar2);
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = local_18;
    if (local_18 < 5) {
      if (local_18 < 4) {
        for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_28[local_20] = (&DAT_0105f963)[sVar2 + local_20];
        }
        for (local_20 = 0; local_20 < 4 - local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = 0x30;
        }
        local_10 = 0;
        for (local_20 = local_18; local_20 < 4; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = auStack_28[local_10];
          local_10 = local_10 + 1;
        }
      }
    }
    else {
      while (local_20 = sVar2 - 1, 3 < local_20) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar2 + local_20] = 0;
        sVar2 = local_20;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x16,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,10,2);
  }
  return iVar1;
}


// ==== FUN_01019270 @ 01019270

int FUN_01019270(void)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [8];
  ulonglong local_20;
  size_t local_18;
  longlong local_10;
  
  local_20 = 0;
  local_10 = 0;
  local_18 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_18 = strlen(&DAT_0105f963 + sVar2);
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = local_18;
    if (local_18 < 5) {
      if (local_18 < 4) {
        for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_28[local_20] = (&DAT_0105f963)[sVar2 + local_20];
        }
        for (local_20 = 0; local_20 < 4 - local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = 0x30;
        }
        local_10 = 0;
        for (local_20 = local_18; local_20 < 4; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = auStack_28[local_10];
          local_10 = local_10 + 1;
        }
      }
    }
    else {
      while (local_20 = sVar2 - 1, 3 < local_20) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar2 + local_20] = 0;
        sVar2 = local_20;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x16,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0xc,2);
  }
  return iVar1;
}


// ==== FUN_010194e0 @ 010194e0

void FUN_010194e0(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x16,*(undefined2 *)(DAT_0105fd68 + 2),0xe,0);
  return;
}


// ==== FUN_010195d0 @ 010195d0

int FUN_010195d0(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x16,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0xf,1);
  }
  return iVar1;
}


// ==== FUN_01019700 @ 01019700

int FUN_01019700(void)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [8];
  ulonglong local_20;
  size_t local_18;
  longlong local_10;
  
  local_20 = 0;
  local_10 = 0;
  local_18 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_18 = strlen(&DAT_0105f963 + sVar2);
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = local_18;
    if (local_18 < 5) {
      if (local_18 < 4) {
        for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_28[local_20] = (&DAT_0105f963)[sVar2 + local_20];
        }
        for (local_20 = 0; local_20 < 4 - local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = 0x30;
        }
        local_10 = 0;
        for (local_20 = local_18; local_20 < 4; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = auStack_28[local_10];
          local_10 = local_10 + 1;
        }
      }
    }
    else {
      while (local_20 = sVar2 - 1, 3 < local_20) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar2 + local_20] = 0;
        sVar2 = local_20;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x16,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0x10,2);
  }
  return iVar1;
}


// ==== FUN_01019970 @ 01019970

int FUN_01019970(void)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [8];
  ulonglong local_20;
  size_t local_18;
  longlong local_10;
  
  local_20 = 0;
  local_10 = 0;
  local_18 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_18 = strlen(&DAT_0105f963 + sVar2);
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = local_18;
    if (local_18 < 5) {
      if (local_18 < 4) {
        for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_28[local_20] = (&DAT_0105f963)[sVar2 + local_20];
        }
        for (local_20 = 0; local_20 < 4 - local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = 0x30;
        }
        local_10 = 0;
        for (local_20 = local_18; local_20 < 4; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = auStack_28[local_10];
          local_10 = local_10 + 1;
        }
      }
    }
    else {
      while (local_20 = sVar2 - 1, 3 < local_20) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar2 + local_20] = 0;
        sVar2 = local_20;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x16,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0x12,2);
  }
  return iVar1;
}


// ==== FUN_01019be0 @ 01019be0

void FUN_01019be0(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x16,*(undefined2 *)(DAT_0105fd68 + 2),0x14,0);
  return;
}


// ==== FUN_01019cd0 @ 01019cd0

int FUN_01019cd0(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x16,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0x15,1);
  }
  return iVar1;
}


// ==== FUN_01019e00 @ 01019e00

void FUN_01019e00(void)

{
  size_t sVar1;
  undefined1 auStackY_68 [32];
  undefined1 auStack_30 [8];
  ulonglong local_28;
  size_t local_20;
  longlong local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStackY_68;
  local_28 = 0;
  local_18 = 0;
  local_20 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\x16');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_20 = strlen(&DAT_0105f963 + sVar1);
  if (local_20 != 0) {
    sVar1 = local_20;
    if (local_20 < 9) {
      if (local_20 < 8) {
        for (local_28 = 0; local_28 < local_20; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_30[local_28] = (&DAT_0105f963)[sVar1 + local_28];
        }
        for (local_28 = 0; local_28 < 8 - local_20; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar1 + local_28] = 0x30;
        }
        local_18 = 0;
        for (local_28 = local_20; local_28 < 8; local_28 = local_28 + 1) {
          sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar1 + local_28] = auStack_30[local_18];
          local_18 = local_18 + 1;
        }
      }
    }
    else {
      while (local_28 = sVar1 - 1, 7 < local_28) {
        sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar1 + local_28] = 0;
        sVar1 = local_28;
      }
    }
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x16,*(undefined2 *)(DAT_0105fd68 + 2),0x16,4)
    ;
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStackY_68);
  return;
}


// ==== FUN_0101a090 @ 0101a090

undefined8 FUN_0101a090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  size_t sVar2;
  ulonglong local_18;
  
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar1 = strlen(&DAT_0105f963 + sVar1);
  if (sVar1 != 0) {
    if (4 < sVar1) {
      while (local_18 = sVar1 - 1, 3 < local_18) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar2 + sVar1 + 0x105f962) = 0;
        sVar1 = local_18;
      }
    }
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    FUN_01018780(&DAT_0105f963 + sVar1,param_2,param_3,param_4);
  }
  return 0;
}


// ==== FUN_0101a180 @ 0101a180

int FUN_0101a180(void)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ulonglong local_18;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  sVar2 = strlen(&DAT_0105f963 + sVar2);
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (2 < sVar2) {
      while (local_18 = sVar2 - 1, 1 < local_18) {
        sVar3 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        *(undefined1 *)(sVar3 + sVar2 + 0x105f962) = 0;
        sVar2 = local_18;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x27,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,4,1);
  }
  return iVar1;
}


// ==== FUN_0101a2b0 @ 0101a2b0

void FUN_0101a2b0(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x27,*(undefined2 *)(DAT_0105fd68 + 2),5,0);
  return;
}


// ==== FUN_0101a3a0 @ 0101a3a0

void FUN_0101a3a0(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x27,*(undefined2 *)(DAT_0105fd68 + 2),6,0);
  return;
}


// ==== FUN_0101a490 @ 0101a490

void FUN_0101a490(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x27,*(undefined2 *)(DAT_0105fd68 + 2),7,0);
  return;
}


// ==== FUN_0101a580 @ 0101a580

void FUN_0101a580(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x27,*(undefined2 *)(DAT_0105fd68 + 2),8,0);
  return;
}


// ==== FUN_0101a670 @ 0101a670

void FUN_0101a670(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x27,*(undefined2 *)(DAT_0105fd68 + 2),9,0);
  return;
}


// ==== FUN_0101a760 @ 0101a760

void FUN_0101a760(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x27,*(undefined2 *)(DAT_0105fd68 + 2),10,0);
  return;
}


// ==== FUN_0101a850 @ 0101a850

void FUN_0101a850(void)

{
  size_t sVar1;
  
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  if ((&DAT_0105f963)[sVar1] == '\0') {
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f963)[sVar1] = 0x20;
    sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    (&DAT_0105f964)[sVar1] = 0;
  }
  sVar1 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar1),0x27,*(undefined2 *)(DAT_0105fd68 + 2),0xb,0);
  return;
}


// ==== FUN_0101a940 @ 0101a940

int FUN_0101a940(void)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [8];
  ulonglong local_20;
  size_t local_18;
  longlong local_10;
  
  local_20 = 0;
  local_10 = 0;
  local_18 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_18 = strlen(&DAT_0105f963 + sVar2);
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = local_18;
    if (local_18 < 5) {
      if (local_18 < 4) {
        for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_28[local_20] = (&DAT_0105f963)[sVar2 + local_20];
        }
        for (local_20 = 0; local_20 < 4 - local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = 0x30;
        }
        local_10 = 0;
        for (local_20 = local_18; local_20 < 4; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = auStack_28[local_10];
          local_10 = local_10 + 1;
        }
      }
    }
    else {
      while (local_20 = sVar2 - 1, 3 < local_20) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar2 + local_20] = 0;
        sVar2 = local_20;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x27,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0xc,2);
  }
  return iVar1;
}


// ==== FUN_0101abb0 @ 0101abb0

int FUN_0101abb0(void)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [8];
  ulonglong local_20;
  size_t local_18;
  longlong local_10;
  
  local_20 = 0;
  local_10 = 0;
  local_18 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_18 = strlen(&DAT_0105f963 + sVar2);
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = local_18;
    if (local_18 < 5) {
      if (local_18 < 4) {
        for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_28[local_20] = (&DAT_0105f963)[sVar2 + local_20];
        }
        for (local_20 = 0; local_20 < 4 - local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = 0x30;
        }
        local_10 = 0;
        for (local_20 = local_18; local_20 < 4; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = auStack_28[local_10];
          local_10 = local_10 + 1;
        }
      }
    }
    else {
      while (local_20 = sVar2 - 1, 3 < local_20) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar2 + local_20] = 0;
        sVar2 = local_20;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x27,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0xe,2);
  }
  return iVar1;
}


// ==== FUN_0101ae20 @ 0101ae20

int FUN_0101ae20(void)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [8];
  ulonglong local_20;
  size_t local_18;
  longlong local_10;
  
  local_20 = 0;
  local_10 = 0;
  local_18 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_18 = strlen(&DAT_0105f963 + sVar2);
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = local_18;
    if (local_18 < 5) {
      if (local_18 < 4) {
        for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_28[local_20] = (&DAT_0105f963)[sVar2 + local_20];
        }
        for (local_20 = 0; local_20 < 4 - local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = 0x30;
        }
        local_10 = 0;
        for (local_20 = local_18; local_20 < 4; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = auStack_28[local_10];
          local_10 = local_10 + 1;
        }
      }
    }
    else {
      while (local_20 = sVar2 - 1, 3 < local_20) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar2 + local_20] = 0;
        sVar2 = local_20;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x27,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0x10,2);
  }
  return iVar1;
}


// ==== FUN_0101b090 @ 0101b090

int FUN_0101b090(void)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [8];
  ulonglong local_20;
  size_t local_18;
  longlong local_10;
  
  local_20 = 0;
  local_10 = 0;
  local_18 = 0;
  DAT_0105fd68 = FUN_01011580(DAT_0105f8a8,DAT_0105f894,'\'');
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_18 = strlen(&DAT_0105f963 + sVar2);
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = local_18;
    if (local_18 < 5) {
      if (local_18 < 4) {
        for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_28[local_20] = (&DAT_0105f963)[sVar2 + local_20];
        }
        for (local_20 = 0; local_20 < 4 - local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = 0x30;
        }
        local_10 = 0;
        for (local_20 = local_18; local_20 < 4; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = auStack_28[local_10];
          local_10 = local_10 + 1;
        }
      }
    }
    else {
      while (local_20 = sVar2 - 1, 3 < local_20) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar2 + local_20] = 0;
        sVar2 = local_20;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x27,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0x12,2);
  }
  return iVar1;
}


// ==== FUN_0101b300 @ 0101b300

int FUN_0101b300(void)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [8];
  ulonglong local_20;
  size_t local_18;
  longlong local_10;
  
  local_20 = 0;
  local_10 = 0;
  local_18 = 0;
  sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
  local_18 = strlen(&DAT_0105f963 + sVar2);
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = local_18;
    if (local_18 < 5) {
      if (local_18 < 4) {
        for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          auStack_28[local_20] = (&DAT_0105f963)[sVar2 + local_20];
        }
        for (local_20 = 0; local_20 < 4 - local_18; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = 0x30;
        }
        local_10 = 0;
        for (local_20 = local_18; local_20 < 4; local_20 = local_20 + 1) {
          sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
          (&DAT_0105f963)[sVar2 + local_20] = auStack_28[local_10];
          local_10 = local_10 + 1;
        }
      }
    }
    else {
      while (local_20 = sVar2 - 1, 3 < local_20) {
        sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
        (&DAT_0105f963)[sVar2 + local_20] = 0;
        sVar2 = local_20;
      }
    }
    sVar2 = strlen((&PTR_s__BIOS__0104cae0)[DAT_0105f950]);
    iVar1 = FUN_01026d30((ulonglong *)(&DAT_0105f963 + sVar2),0x27,*(undefined2 *)(DAT_0105fd68 + 2)
                         ,0x14,2);
  }
  return iVar1;
}


// ==== FUN_0101b550 @ 0101b550

void FUN_0101b550(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  int local_18;
  
  sprintf(DAT_0105fd88,"[Type %.3d] -- ",param_1);
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  if ((int)param_1 < 0x2c) {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_BIOS_Information_0104d3e0)[(int)param_1]);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else if (param_1 == 0x7e) {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Inactive_0104d540);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else if (param_1 == 0x7f) {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_End_of_Table_0104d548);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else if (param_1 == 0xd0) {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Extended_MPTable_0104d550);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else {
    sprintf(DAT_0105fd88,"Unknown Type\r\n");
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  for (local_18 = 0; local_18 < 0x4f; local_18 = local_18 + 1) {
    sprintf(DAT_0105fd88,"=");
    DAT_0105fd88 = DAT_0105fd88 + 1;
  }
  sprintf(DAT_0105fd88,"\r\n");
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  return;
}


// ==== FUN_0101b770 @ 0101b770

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


// ==== FUN_0101d1f0 @ 0101d1f0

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


// ==== FUN_0101e7e0 @ 0101e7e0

void FUN_0101e7e0(void)

{
  size_t sVar1;
  
  sprintf(DAT_0105fd88,"            -- ");
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  return;
}


// ==== FUN_0101e830 @ 0101e830

void FUN_0101e830(void)

{
  size_t sVar1;
  
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%d KB\r\n",(*(byte *)(DAT_0105fd90 + 9) + 1) * 0x40);
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  return;
}


// ==== FUN_0101e890 @ 0101e890

void FUN_0101e890(void)

{
  uint uVar1;
  size_t sVar2;
  uint local_14;
  int local_10;
  
  local_14 = 1;
  uVar1 = *(uint *)(DAT_0105fd90 + 10);
  for (local_10 = 0; local_10 < 0x20; local_10 = local_10 + 1) {
    if ((uVar1 & local_14) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Reserved_0104d5a0)[local_10]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_14 = local_14 << 1;
  }
  uVar1 = *(uint *)(DAT_0105fd90 + 0xe);
  if ((uVar1 & 0xffff) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_32_47_Reserved_for_BIOS_Vend_0104d6a0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if ((uVar1 & 0xffff0000) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_48_63_Reserved_for_System_Ve_0104d6a8);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101e9f0 @ 0101e9f0

void FUN_0101e9f0(void)

{
  ushort uVar1;
  size_t sVar2;
  ushort local_18;
  int local_10;
  
  local_18 = 1;
  uVar1 = *(ushort *)(DAT_0105fd90 + 0x12);
  local_10 = 0;
  while( true ) {
    if (0xf < local_10) {
      return;
    }
    if (0xc < local_10) break;
    if ((uVar1 & local_18) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_ACPI_is_supported_0104d6b0)[local_10]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_18 = local_18 << 1;
    local_10 = local_10 + 1;
  }
  if ((uVar1 & 0xf800) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_13_15_Reserved_0104d718);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_0101eb10 @ 0101eb10

void FUN_0101eb10(void)

{
  ushort uVar1;
  uint param2;
  size_t sVar2;
  
  uVar1 = *(ushort *)(DAT_0105fd90 + 0x18) & 0xc000;
  param2 = *(ushort *)(DAT_0105fd90 + 0x18) & 0x3fff;
  if (uVar1 == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%d MB\r\n",param2);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (uVar1 == 0x4000) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%d GB\r\n",param2);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101ec00 @ 0101ec00

void FUN_0101ec00(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x18);
  if (bVar1 < 9) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Reserved_0104d720)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104d768);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101ecb0 @ 0101ecb0

void FUN_0101ecb0(void)

{
  byte bVar1;
  size_t sVar2;
  int local_18;
  byte local_13;
  
  local_13 = 1;
  bVar1 = *(byte *)(DAT_0105fd90 + 9);
  local_18 = 0;
  while( true ) {
    if (7 < local_18) {
      return;
    }
    if (4 < local_18) break;
    if ((bVar1 & local_13) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_the_board_is_a_hosting_bo_0104d770)[local_18]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_13 = local_13 << 1;
    local_18 = local_18 + 1;
  }
  if ((bVar1 & 0xe0) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_05_07_Reserved_0104d798);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_0101edc0 @ 0101edc0

void FUN_0101edc0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0xd);
  if (bVar1 < 0xe) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d7a0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104d7a0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101ee70 @ 0101ee70

void FUN_0101ee70(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  if (bVar1 < 0x25) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d810)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104d810);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101ef20 @ 0101ef20

void FUN_0101ef20(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 9);
  if (bVar1 < 7) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d568)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104d568);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101efd0 @ 0101efd0

void FUN_0101efd0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 10);
  if (bVar1 < 7) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d568)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104d568);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101f080 @ 0101f080

void FUN_0101f080(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0xb);
  if (bVar1 < 7) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d568)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104d568);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101f130 @ 0101f130

void FUN_0101f130(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0xc);
  if (bVar1 < 6) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d938)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104d938);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101f1e0 @ 0101f1e0

void FUN_0101f1e0(void)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  int local_28;
  ushort local_20;
  ushort local_18;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x14);
  bVar2 = *(byte *)(DAT_0105fd90 + 0x13);
  local_28 = 0x15;
  if (bVar2 != 0) {
    for (local_20 = 0; local_20 < bVar2; local_20 = local_20 + 1) {
      for (local_18 = 0; local_18 < 3; local_18 = local_18 + 1) {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%.2X.%s : %.2Xh\r\n",(uint)local_20,
                (&PTR_s_Contained_Element_Type_0104d968)[local_18],
                (uint)*(byte *)(DAT_0105fd90 + local_28 + (ulonglong)local_18));
        sVar3 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar3 & 0xffffffff);
      }
      local_28 = local_28 + (uint)bVar1;
    }
  }
  return;
}


// ==== FUN_0101f300 @ 0101f300

void FUN_0101f300(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  if (bVar1 < 7) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d980)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104d980);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101f3b0 @ 0101f3b0

void FUN_0101f3b0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 6);
  if (bVar1 < 0x16) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if ((bVar1 < 0x18) || (0x58 < bVar1)) {
    if ((bVar1 < 0x60) || (0x6b < bVar1)) {
      if (bVar1 == 0x70) {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Hobbit_Family_0104dd08);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
      else if ((bVar1 < 0x78) || (0x7a < bVar1)) {
        if (bVar1 == 0x80) {
          FUN_0101e7e0();
          sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Weitek_0104dd28);
          sVar2 = strlen(DAT_0105fd88);
          DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
        }
        else if ((bVar1 < 0x82) || (0x96 < bVar1)) {
          if ((bVar1 < 0xa0) || (0xcf < bVar1)) {
            if ((bVar1 < 0xd2) || (0xdb < bVar1)) {
              if ((bVar1 < 0xdd) || (0xe0 < bVar1)) {
                if ((bVar1 < 0xe4) || (0xef < bVar1)) {
                  if ((bVar1 == 0xfa) || (bVar1 == 0xfb)) {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x33)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                  else if ((bVar1 == 0xfe) || (bVar1 == 0xff)) {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x35)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                  else {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"Not defined\r\n");
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                }
                else {
                  FUN_0101e7e0();
                  sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x29)])
                  ;
                  sVar2 = strlen(DAT_0105fd88);
                  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                }
              }
              else {
                FUN_0101e7e0();
                sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x26)]);
                sVar2 = strlen(DAT_0105fd88);
                DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
              }
            }
            else {
              FUN_0101e7e0();
              sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x25)]);
              sVar2 = strlen(DAT_0105fd88);
              DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
            }
          }
          else {
            FUN_0101e7e0();
            sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x23)]);
            sVar2 = strlen(DAT_0105fd88);
            DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
          }
        }
        else {
          FUN_0101e7e0();
          sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x1a)]);
          sVar2 = strlen(DAT_0105fd88);
          DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
        }
      }
      else {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x14)]);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
    }
    else {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 9)]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 2)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101f980 @ 0101f980

void FUN_0101f980(void)

{
  byte bVar1;
  size_t sVar2;
  int local_18;
  byte local_13;
  
  local_13 = 1;
  bVar1 = *(byte *)(DAT_0105fd90 + 0x11);
  if ((bVar1 & 0x80) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_07_Set_to_0_legacy_mode_for_p_0104e108);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    for (local_18 = 0; local_18 < 7; local_18 = local_18 + 1) {
      if ((bVar1 & local_13) != 0) {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_5V_0104e0d0)[local_18]);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
      local_13 = local_13 << 1;
    }
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_07_Set_to_1__the_remaining_s_0104e110);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"Current voltage = %d.%d V\r\n",(bVar1 & 0x7f) / 10,(bVar1 & 0x7f) % 10);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101fb30 @ 0101fb30

void FUN_0101fb30(void)

{
  size_t sVar1;
  
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%d MHz\r\n",(uint)*(ushort *)(DAT_0105fd90 + 0x12));
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  return;
}


// ==== FUN_0101fb90 @ 0101fb90

void FUN_0101fb90(void)

{
  size_t sVar1;
  
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%d MHz\r\n",(uint)*(ushort *)(DAT_0105fd90 + 0x14));
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  return;
}


// ==== FUN_0101fbf0 @ 0101fbf0

void FUN_0101fbf0(void)

{
  size_t sVar1;
  
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%d MHz\r\n",(uint)*(ushort *)(DAT_0105fd90 + 0x16));
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  return;
}


// ==== FUN_0101fc50 @ 0101fc50

void FUN_0101fc50(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x18);
  if ((bVar1 & 0x40) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Other_0104e178);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_06_CPU_Socket_Populated_0104e180);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Unknown_0104e140)[bVar1 & 7]);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_0101fd50 @ 0101fd50

void FUN_0101fd50(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x19);
  if (bVar1 < 0x3d) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104e190)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"Not defined\r\n");
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_0101fe00 @ 0101fe00

void FUN_0101fe00(void)

{
  ushort uVar1;
  size_t sVar2;
  ushort local_18;
  int local_14;
  
  uVar1 = *(ushort *)(DAT_0105fd90 + 0x26);
  local_18 = 1;
  local_14 = 0;
  while( true ) {
    if (0xf < local_14) {
      return;
    }
    if (7 < local_14) break;
    if ((uVar1 & local_18) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Reserved_0104e390)[local_14]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_18 = local_18 << 1;
    local_14 = local_14 + 1;
  }
  if ((uVar1 & 0xfff8) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_08_15_Reserved_0104e3d0);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_0101ff20 @ 0101ff20

void FUN_0101ff20(void)

{
  ushort uVar1;
  size_t sVar2;
  
  uVar1 = *(ushort *)(DAT_0105fd90 + 0x28);
  if (uVar1 < 0x16) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[uVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if ((uVar1 < 0x18) || (0x58 < uVar1)) {
    if ((uVar1 < 0x60) || (0x6b < uVar1)) {
      if (uVar1 == 0x70) {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Hobbit_Family_0104dd08);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
      else if ((uVar1 < 0x78) || (0x7a < uVar1)) {
        if (uVar1 == 0x80) {
          FUN_0101e7e0();
          sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Weitek_0104dd28);
          sVar2 = strlen(DAT_0105fd88);
          DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
        }
        else if ((uVar1 < 0x82) || (0x96 < uVar1)) {
          if ((uVar1 < 0xa0) || (0xcf < uVar1)) {
            if ((uVar1 < 0xd2) || (0xdb < uVar1)) {
              if ((uVar1 < 0xdd) || (0xe0 < uVar1)) {
                if ((uVar1 < 0xe4) || (0xef < uVar1)) {
                  if ((uVar1 == 0xfa) || (uVar1 == 0xfb)) {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x33)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                  else if ((uVar1 == 0xfe) || (uVar1 == 0xff)) {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x35)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                  else if ((uVar1 == 0x100) || (uVar1 == 0x101)) {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x35)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                  else if ((uVar1 == 0x104) || (uVar1 == 0x105)) {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x37)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                  else if ((uVar1 == 0x118) || (uVar1 == 0x119)) {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x49)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                  else if ((uVar1 < 300) || (0x12e < uVar1)) {
                    if (uVar1 == 0x140) {
                      FUN_0101e7e0();
                      sprintf(DAT_0105fd88,"%s\r\n",PTR_s_WinChip_0104e090);
                      sVar2 = strlen(DAT_0105fd88);
                      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                    }
                    else if (uVar1 == 0x15e) {
                      FUN_0101e7e0();
                      sprintf(DAT_0105fd88,"%s\r\n",PTR_DAT_0104e098);
                      sVar2 = strlen(DAT_0105fd88);
                      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                    }
                    else if (uVar1 == 500) {
                      FUN_0101e7e0();
                      sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Video_Processor_0104e0a0);
                      sVar2 = strlen(DAT_0105fd88);
                      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                    }
                    else {
                      FUN_0101e7e0();
                      sprintf(DAT_0105fd88,"Not defined\r\n");
                      sVar2 = strlen(DAT_0105fd88);
                      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                    }
                  }
                  else {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x5b)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                }
                else {
                  FUN_0101e7e0();
                  sprintf(DAT_0105fd88,"%s\r\n",
                          (&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x29)]);
                  sVar2 = strlen(DAT_0105fd88);
                  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                }
              }
              else {
                FUN_0101e7e0();
                sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x26)])
                ;
                sVar2 = strlen(DAT_0105fd88);
                DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
              }
            }
            else {
              FUN_0101e7e0();
              sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x25)]);
              sVar2 = strlen(DAT_0105fd88);
              DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
            }
          }
          else {
            FUN_0101e7e0();
            sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x23)]);
            sVar2 = strlen(DAT_0105fd88);
            DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
          }
        }
        else {
          FUN_0101e7e0();
          sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x1a)]);
          sVar2 = strlen(DAT_0105fd88);
          DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
        }
      }
      else {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 0x14)]);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
    }
    else {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 9)]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(ushort)(uVar1 - 2)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01020800 @ 01020800

void FUN_01020800(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if (bVar1 < 9) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104e410)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104e410);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010208b0 @ 010208b0

void FUN_010208b0(void)

{
  byte bVar1;
  size_t sVar2;
  int local_18;
  byte local_13;
  
  local_13 = 1;
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  local_18 = 0;
  while( true ) {
    if (7 < local_18) {
      return;
    }
    if (5 < local_18) break;
    if ((bVar1 & local_13) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Other_0104e458)[local_18]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_13 = local_13 << 1;
    local_18 = local_18 + 1;
  }
  if ((bVar1 & 0xc0) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Other_0104e458);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_010209c0 @ 010209c0

void FUN_010209c0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 6);
  if (bVar1 < 8) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104e4c0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104e4c0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01020a70 @ 01020a70

void FUN_01020a70(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 7);
  if (bVar1 < 8) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104e4c0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104e4c0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01020b20 @ 01020b20

void FUN_01020b20(void)

{
  size_t sVar1;
  int local_18;
  int local_10;
  
  local_10 = 1;
  for (local_18 = 0; local_18 < (int)(uint)*(byte *)(DAT_0105fd90 + 8); local_18 = local_18 + 1) {
    local_10 = local_10 << 1;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%d MB\r\n",local_10);
  sVar1 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  return;
}


// ==== FUN_01020bc0 @ 01020bc0

void FUN_01020bc0(void)

{
  ushort uVar1;
  size_t sVar2;
  ushort local_18;
  int local_10;
  
  local_18 = 1;
  uVar1 = *(ushort *)(DAT_0105fd90 + 9);
  local_10 = 0;
  while( true ) {
    if (0xf < local_10) {
      return;
    }
    if (4 < local_10) break;
    if ((uVar1 & local_18) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Other_0104e500)[local_10]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_18 = local_18 << 1;
    local_10 = local_10 + 1;
  }
  if ((uVar1 & 0xffe0) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_05_15_Reserved_0104e528);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01020ce0 @ 01020ce0

void FUN_01020ce0(void)

{
  ushort uVar1;
  size_t sVar2;
  ushort local_18;
  int local_10;
  
  local_18 = 1;
  uVar1 = *(ushort *)(DAT_0105fd90 + 0xb);
  local_10 = 0;
  while( true ) {
    if (0xf < local_10) {
      return;
    }
    if (10 < local_10) break;
    if ((uVar1 & local_18) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Other_0104e530)[local_10]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_18 = local_18 << 1;
    local_10 = local_10 + 1;
  }
  if ((uVar1 & 0xf800) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_11_15_Reserved_0104e588);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01020e00 @ 01020e00

void FUN_01020e00(void)

{
  byte bVar1;
  size_t sVar2;
  int local_18;
  byte local_13;
  
  local_13 = 1;
  bVar1 = *(byte *)(DAT_0105fd90 + 0xd);
  local_18 = 0;
  while( true ) {
    if (2 < local_18) {
      return;
    }
    if (2 < local_18) break;
    if ((bVar1 & local_13) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_5V_0104e590)[local_18]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_13 = local_13 << 1;
    local_18 = local_18 + 1;
  }
  if ((bVar1 & 0xf8) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_03_07_Reserved_0104e5a8);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01020f10 @ 01020f10

void FUN_01020f10(void)

{
  byte bVar1;
  size_t sVar2;
  int local_14;
  byte local_f;
  
  local_f = 1;
  bVar1 = *(byte *)(DAT_0105fd90 + (int)((uint)*(byte *)(DAT_0105fd90 + 0xe) * 2 + 0xf));
  local_14 = 0;
  while( true ) {
    if (7 < local_14) {
      return;
    }
    if (5 < local_14) break;
    if ((bVar1 & local_f) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Other_0104e458)[local_14]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_f = local_f << 1;
    local_14 = local_14 + 1;
  }
  if ((bVar1 & 0xc0) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Other_0104e458);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01021040 @ 01021040

void FUN_01021040(void)

{
  ushort uVar1;
  size_t sVar2;
  ushort local_18;
  int local_10;
  
  local_18 = 1;
  uVar1 = *(ushort *)(DAT_0105fd90 + 7);
  local_10 = 0;
  while( true ) {
    if (0xf < local_10) {
      return;
    }
    if (10 < local_10) break;
    if ((uVar1 & local_18) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Other_0104e5b0)[local_10]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_18 = local_18 << 1;
    local_10 = local_10 + 1;
  }
  if ((uVar1 & 0xf800) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_11_15_Reserved_0104e588);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01021160 @ 01021160

void FUN_01021160(void)

{
  byte bVar1;
  size_t sVar2;
  int local_14;
  int local_10;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 9);
  local_14 = 1;
  for (local_10 = 0; local_10 < (int)(uint)(bVar1 & 0x7f); local_10 = local_10 + 1) {
    local_14 = local_14 << 1;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%d MB\r\n",local_14);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  if (bVar1 == 0x7d) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%d MB [Not determinable]\r\n",local_14);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x7e) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%d MB [Module is installed, but no memory has been enbaled]\r\n",local_14)
    ;
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x7f) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%d [Not installed]\r\n",local_14);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if ((bVar1 & 0x80) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"single-bank connection\r\n");
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"double-bank connection\r\n");
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01021380 @ 01021380

void FUN_01021380(void)

{
  byte bVar1;
  size_t sVar2;
  int local_14;
  int local_10;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 10);
  local_14 = 1;
  for (local_10 = 0; local_10 < (int)(uint)(bVar1 & 0x7f); local_10 = local_10 + 1) {
    local_14 = local_14 << 1;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%d MB\r\n",local_14);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  if (bVar1 == 0x7d) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%d MB [Not determinable]\r\n",local_14);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x7e) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%d MB [Module is installed, but no memory has been enbaled]\r\n",local_14)
    ;
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x7f) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%d [Not installed]\r\n",local_14);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if ((bVar1 & 0x80) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"single-bank connection\r\n");
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"double-bank connection\r\n");
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010215a0 @ 010215a0

void FUN_010215a0(void)

{
  byte bVar1;
  size_t sVar2;
  int local_18;
  byte local_13;
  
  local_13 = 1;
  bVar1 = *(byte *)(DAT_0105fd90 + 0xb);
  local_18 = 0;
  while( true ) {
    if (7 < local_18) {
      return;
    }
    if (2 < local_18) break;
    if ((bVar1 & local_13) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Uncorrectable_errors_rece_0104e610)[local_18]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_13 = local_13 << 1;
    local_18 = local_18 + 1;
  }
  if ((bVar1 & 0xf8) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_03_07_Reserved_0104e628);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_010216b0 @ 010216b0

void FUN_010216b0(void)

{
  ushort uVar1;
  size_t sVar2;
  
  uVar1 = *(ushort *)(DAT_0105fd90 + 5);
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s%d\r\n",PTR_s_Cache_Level___0104e630,(uVar1 & 7) + 1);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  if ((uVar1 & 8) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Cache_Socketed_Not_Socketed_0104e640);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Cache_Socketed_Socketed_0104e638);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",
          (&PTR_s_Cache_Level___0104e630)[(ushort)(((ushort)((int)(uint)uVar1 >> 5) & 3) + 3)]);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  if ((uVar1 & 0x80) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_At_boot_time_Disable_0104e670);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_At_boot_time_Enable_0104e668);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Cache_Level___0104e630)[(ushort)((uVar1 >> 8 & 3) + 9)]);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  if ((uVar1 & 0xfc10) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_04_10_15_Reserved_0104e698);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01021960 @ 01021960

void FUN_01021960(void)

{
  ushort uVar1;
  size_t sVar2;
  
  uVar1 = *(ushort *)(DAT_0105fd90 + 7);
  if ((uVar1 & 0x8000) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s%d]\r\n",PTR_s_1K_granularity__Max_Size__0104e6a8,uVar1 & 0x7fff);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s%d]\r\n",PTR_s_64K_granularity__Max_Size__0104e6a0,uVar1 & 0x7fff);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01021a30 @ 01021a30

void FUN_01021a30(void)

{
  ushort uVar1;
  size_t sVar2;
  
  uVar1 = *(ushort *)(DAT_0105fd90 + 9);
  if ((uVar1 & 0x8000) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s%d]\r\n",PTR_s_1K_granularity__Max_Size__0104e6a8,uVar1 & 0x7fff);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s%d]\r\n",PTR_s_64K_granularity__Max_Size__0104e6a0,uVar1 & 0x7fff);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01021b00 @ 01021b00

void FUN_01021b00(void)

{
  ushort uVar1;
  size_t sVar2;
  ushort local_18;
  int local_10;
  
  local_18 = 1;
  uVar1 = *(ushort *)(DAT_0105fd90 + 0xb);
  local_10 = 0;
  while( true ) {
    if (0xf < local_10) {
      return;
    }
    if (6 < local_10) break;
    if ((uVar1 & local_18) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Other_0104e6b0)[local_10]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_18 = local_18 << 1;
    local_10 = local_10 + 1;
  }
  if ((uVar1 & 0xff80) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_07_15_Reserved_0104e6e8);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01021c20 @ 01021c20

void FUN_01021c20(void)

{
  ushort uVar1;
  size_t sVar2;
  ushort local_18;
  int local_10;
  
  local_18 = 1;
  uVar1 = *(ushort *)(DAT_0105fd90 + 0xd);
  local_10 = 0;
  while( true ) {
    if (0xf < local_10) {
      return;
    }
    if (6 < local_10) break;
    if ((uVar1 & local_18) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Other_0104e6b0)[local_10]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_18 = local_18 << 1;
    local_10 = local_10 + 1;
  }
  if ((uVar1 & 0xff80) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_07_15_Reserved_0104e6e8);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01021d40 @ 01021d40

void FUN_01021d40(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x10);
  if (bVar1 < 7) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9b8)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104d9b8);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01021df0 @ 01021df0

void FUN_01021df0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x11);
  if (bVar1 < 6) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104e6f0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104e6f0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01021ea0 @ 01021ea0

void FUN_01021ea0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x12);
  if (bVar1 < 0xf) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104e720)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104e720);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01021f50 @ 01021f50

void FUN_01021f50(void)

{
  uint uVar1;
  size_t sVar2;
  
  uVar1 = *(uint *)(DAT_0105fd90 + 0x13);
  if ((uVar1 & 0x80000000) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s%d]\r\n",PTR_s_1K_granularity__Max_Size__0104e6a8,uVar1 & 0x7fffffff);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s%d]\r\n",PTR_s_64K_granularity__Max_Size__0104e6a0,uVar1 & 0x7fffffff);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01022010 @ 01022010

void FUN_01022010(void)

{
  uint uVar1;
  size_t sVar2;
  
  uVar1 = *(uint *)(DAT_0105fd90 + 0x17);
  if ((uVar1 & 0x80000000) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s%d]\r\n",PTR_s_1K_granularity__Max_Size__0104e6a8,uVar1 & 0x7fffffff);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s%d]\r\n",PTR_s_64K_granularity__Max_Size__0104e6a0,uVar1 & 0x7fffffff);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010220d0 @ 010220d0

void FUN_010220d0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  if (bVar1 < 0x24) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_DAT_0104e7a0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if ((bVar1 < 0xa0) || (0xa4 < bVar1)) {
    if (bVar1 == 0xff) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Other_0104e8e8);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    else {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"Not defined\r\n");
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_DAT_0104e7a0)[(int)(bVar1 - 0x7c)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01022240 @ 01022240

void FUN_01022240(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 7);
  if (bVar1 < 0x24) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_DAT_0104e7a0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if ((bVar1 < 0xa0) || (0xa4 < bVar1)) {
    if (bVar1 == 0xff) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Other_0104e8e8);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    else {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"Not defined\r\n");
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_DAT_0104e7a0)[(int)(bVar1 - 0x7c)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010223b0 @ 010223b0

void FUN_010223b0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 8);
  FUN_0101e7e0();
  if (bVar1 == 0xff) {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Other_0104ea20);
  }
  else if ((bVar1 == 0xa0) || (bVar1 == 0xa1)) {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_DAT_0104e900)[(int)(bVar1 - 0x7e)]);
  }
  else if (bVar1 < 0x22) {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_DAT_0104e900)[bVar1]);
  }
  else {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104ea28);
  }
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_010224c0 @ 010224c0

void FUN_010224c0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  FUN_0101e7e0();
  if (bVar1 < 0x24) {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104ea30)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if ((bVar1 < 0xa0) || (0xb6 < bVar1)) {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104ea30);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104ea30)[(byte)(bVar1 + 0x84)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010225e0 @ 010225e0

void FUN_010225e0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 6);
  FUN_0101e7e0();
  if (bVar1 < 0xf) {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104ec10)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104ec10);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01022690 @ 01022690

void FUN_01022690(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 7);
  FUN_0101e7e0();
  if (bVar1 < 6) {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104ec88)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    sprintf(DAT_0105fd88,"Not defined\r\n");
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01022740 @ 01022740

void FUN_01022740(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 8);
  FUN_0101e7e0();
  if (bVar1 < 5) {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104e0a8)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104e0a8);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010227f0 @ 010227f0

void FUN_010227f0(void)

{
  byte bVar1;
  size_t sVar2;
  int local_18;
  byte local_13;
  
  local_13 = 1;
  bVar1 = *(byte *)(DAT_0105fd90 + 0xb);
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    if ((bVar1 & local_13) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_0_Characteristics_Unknown_0104ecc0)[local_18]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_13 = local_13 << 1;
  }
  return;
}


// ==== FUN_010228a0 @ 010228a0

void FUN_010228a0(void)

{
  byte bVar1;
  size_t sVar2;
  int local_18;
  byte local_13;
  
  local_13 = 1;
  bVar1 = *(byte *)(DAT_0105fd90 + 0xc);
  local_18 = 0;
  while( true ) {
    if (6 < local_18) {
      return;
    }
    if (2 < local_18) break;
    if ((bVar1 & local_13) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_0_PCI_slot_supports_PME__sig_0104ed00)[local_18]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_13 = local_13 << 1;
    local_18 = local_18 + 1;
  }
  if ((bVar1 & 0xf8) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_3_7_Reserved_0104ed18);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_010229b0 @ 010229b0

void FUN_010229b0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x10);
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"Device Number:%02X\r\n",bVar1 & 0xf8);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"Function Number:%02X\r\n",bVar1 & 7);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01022a60 @ 01022a60

void FUN_01022a60(void)

{
  byte bVar1;
  size_t sVar2;
  byte local_18;
  int local_14;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x12);
  local_18 = 0x13;
  if (bVar1 != 0) {
    for (local_14 = 0; local_14 < (int)(uint)bVar1; local_14 = local_14 + 1) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s : %.4Xh\r\n",local_14,PTR_s_Segment_Group_Number_0104ed20,
              (uint)*(ushort *)(DAT_0105fd90 + (ulonglong)local_18));
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s : %.2Xh\r\n",local_14,PTR_s_Bus_Number_0104ed28,
              (uint)*(byte *)(DAT_0105fd90 + 2 + (ulonglong)local_18));
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s : %.2Xh\r\n",local_14,PTR_s_Device_Function_Number_0104ed30,
              (uint)*(byte *)(DAT_0105fd90 + 3 + (ulonglong)local_18));
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s : %.2Xh\r\n",local_14,PTR_s_Data_bus_width_0104ed38,
              (uint)*(byte *)(DAT_0105fd90 + 4 + (ulonglong)local_18));
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      local_18 = local_18 + 5;
    }
  }
  return;
}


// ==== FUN_01022c30 @ 01022c30

void FUN_01022c30(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + DAT_0105fd80);
  if ((bVar1 & 0x80) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Device_Disabled_0104ed40);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Device_Enabled_0104ed48);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  bVar1 = bVar1 & 0x7f;
  if (bVar1 < 0xb) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Device_Disabled_0104ed40)[(int)(bVar1 + 2)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104ed50);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01022d90 @ 01022d90

void FUN_01022d90(void)

{
  size_t sVar1;
  
  if ((*(byte *)(DAT_0105fd90 + 5) & 1) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_The_Current_Language_strings_use_0104edb0);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_The_Current_Language_strings_use_0104eda8);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  return;
}


// ==== FUN_01022e40 @ 01022e40

void FUN_01022e40(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if (bVar1 < 0xb) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104edc0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if ((bVar1 < 0xa0) || (0xa3 < bVar1)) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104edc0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104edc0)[(byte)(bVar1 + 0x6b)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01022f70 @ 01022f70

void FUN_01022f70(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  if (bVar1 < 8) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104ee40)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104ee40);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01023020 @ 01023020

void FUN_01023020(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 6);
  if (bVar1 < 8) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104ee80)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104ee80);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010230d0 @ 010230d0

void FUN_010230d0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0xe);
  if (bVar1 < 0x10) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104eec0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104eec0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01023180 @ 01023180

void FUN_01023180(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x12);
  if (bVar1 < 0x1f) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104ef40)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104ef40);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01023230 @ 01023230

void FUN_01023230(void)

{
  ushort uVar1;
  size_t sVar2;
  ushort local_18;
  int local_10;
  
  local_18 = 1;
  uVar1 = *(ushort *)(DAT_0105fd90 + 0x13);
  local_10 = 0;
  while( true ) {
    if (0xf < local_10) {
      return;
    }
    if (0xf < local_10) break;
    if ((uVar1 & local_18) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Reserved_0104f040)[local_10]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_18 = local_18 << 1;
    local_10 = local_10 + 1;
  }
  if ((uVar1 & 0xe000) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_00_Reserved_0104f040);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01023350 @ 01023350

void FUN_01023350(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x28);
  FUN_0101e7e0();
  if (bVar1 < 8) {
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f0c0)[bVar1]);
  }
  else {
    sprintf(DAT_0105fd88,"Not defined\r\n");
  }
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_010233e0 @ 010233e0

void FUN_010233e0(void)

{
  ushort uVar1;
  size_t sVar2;
  ushort local_18;
  int local_14;
  
  uVar1 = *(ushort *)(DAT_0105fd90 + 0x29);
  local_18 = 1;
  local_14 = 0;
  while( true ) {
    if (0xf < local_14) {
      return;
    }
    if (5 < local_14) break;
    if ((uVar1 & local_18) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Reserved_0104f100)[local_14]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_18 = local_18 << 1;
    local_14 = local_14 + 1;
  }
  if ((uVar1 & 0xffc0) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f130);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01023500 @ 01023500

void FUN_01023500(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if (bVar1 < 0xf) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f130)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f130);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010235b0 @ 010235b0

void FUN_010235b0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  if (bVar1 < 5) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104e118)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104e118);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01023660 @ 01023660

void FUN_01023660(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 6);
  if (bVar1 < 6) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f1a8)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f1a8);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01023710 @ 01023710

void FUN_01023710(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if (bVar1 < 10) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f1e0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f1e0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010237c0 @ 010237c0

void FUN_010237c0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  if (bVar1 < 9) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f230)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if ((bVar1 < 0xa0) || (0xa2 < bVar1)) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f230);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f230)[(int)(bVar1 - 0x97)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010238e0 @ 010238e0

void FUN_010238e0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 9);
  if (bVar1 < 9) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f290)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f290);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01023990 @ 01023990

void FUN_01023990(void)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0x12);
  bVar2 = *(byte *)(DAT_0105fd90 + 0x13);
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%d/%d/%d\r\n",(int)(uint)bVar1 >> 5,bVar1 & 0x1f,
          ((int)(uint)bVar2 >> 1) + 0x7bc);
  sVar3 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar3 & 0xffffffff);
  return;
}


// ==== FUN_01023a20 @ 01023a20

void FUN_01023a20(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if ((bVar1 & 1) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Status_The_system_reset_is_not_e_0104f2e0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Status_The_system_reset_is_enabl_0104f2e8);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if (((int)(uint)bVar1 >> 1 & 3U) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",
            (&PTR_s_Status_The_system_reset_is_not_e_0104f2e0)
            [(int)(((byte)((int)(uint)bVar1 >> 1) & 3) + 1)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if (((int)(uint)bVar1 >> 3 & 3U) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",
            (&PTR_s_Status_The_system_reset_is_not_e_0104f2e0)
            [(int)(((byte)((int)(uint)bVar1 >> 3) & 3) + 4)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if ((bVar1 & 0x20) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_System_doesn_t_contain_a_watchdo_0104f320);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_System_contains_a_watchdog_timer_0104f328);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01023c20 @ 01023c20

void FUN_01023c20(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Front_Panel_Reset_Status_Disable_0104f330)[bVar1 & 3]);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",
          (&PTR_s_Front_Panel_Reset_Status_Disable_0104f330)
          [(int)(((byte)((int)(uint)bVar1 >> 2) & 3) + 4)]);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",
          (&PTR_s_Front_Panel_Reset_Status_Disable_0104f330)
          [(int)(((byte)((int)(uint)bVar1 >> 4) & 3) + 8)]);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",
          (&PTR_s_Front_Panel_Reset_Status_Disable_0104f330)[((int)(uint)bVar1 >> 6) + 0xc]);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_01023db0 @ 01023db0

void FUN_01023db0(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  
  bVar2 = *(byte *)(DAT_0105fd90 + 5);
  bVar1 = bVar2 & 0x1f;
  if ((bVar1 == 0) || (0xb < bVar1)) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f440);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f440)[bVar1]);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  iVar3 = (int)(uint)bVar2 >> 5;
  bVar2 = (byte)iVar3;
  if ((bVar2 == 0) || (6 < bVar2)) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f440);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f440)[iVar3 + 0xf]);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  return;
}


// ==== FUN_01023f30 @ 01023f30

void FUN_01023f30(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  
  bVar2 = *(byte *)(DAT_0105fd90 + 6);
  bVar1 = bVar2 & 0x1f;
  if ((bVar1 == 0) || (8 < bVar1)) {
    if ((bVar1 < 0x10) || (0x11 < bVar1)) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f3b0);
      sVar4 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
    }
    else {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f3b0)[(int)(bVar1 - 6)]);
      sVar4 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
    }
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f3b0)[bVar1]);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  iVar3 = (int)(uint)bVar2 >> 5;
  bVar2 = (byte)iVar3;
  if ((bVar2 == 0) || (6 < bVar2)) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f3b0);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f3b0)[iVar3 + 0xb]);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  return;
}


// ==== FUN_01024110 @ 01024110

void FUN_01024110(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  
  bVar2 = *(byte *)(DAT_0105fd90 + 5);
  bVar1 = bVar2 & 0x1f;
  if ((bVar1 == 0) || (0xf < bVar1)) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f440);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f440)[bVar1]);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  iVar3 = (int)(uint)bVar2 >> 5;
  bVar2 = (byte)iVar3;
  if ((bVar2 == 0) || (6 < bVar2)) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f440);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f440)[iVar3 + 0xf]);
    sVar4 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar4 & 0xffffffff);
  }
  return;
}


// ==== FUN_01024290 @ 01024290

void FUN_01024290(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 10);
  if ((bVar1 < 9) || (0x7f < bVar1)) {
    if ((bVar1 < 0x80) || (0xbf < bVar1)) {
      if (bVar1 < 0xc0) {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_No_errors_detected_0104f4f0)[bVar1]);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
      else {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Product_spec__implementations__0104f548);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
    }
    else {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Vendor_OEM_spec__implementations_0104f540);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Reserved_0104f538);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01024400 @ 01024400

void FUN_01024400(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  if (bVar1 < 0xe) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f550)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f550);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010244b0 @ 010244b0

void FUN_010244b0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 10);
  if (bVar1 < 6) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f5c0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f5c0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01024560 @ 01024560

void FUN_01024560(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if (bVar1 < 5) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104f5f0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f5f0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01024610 @ 01024610

void FUN_01024610(void)

{
  byte bVar1;
  size_t sVar2;
  ushort local_14;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 7);
  for (local_14 = 0; local_14 < bVar1; local_14 = local_14 + 1) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%.2X.%s : %.2Xh\r\n",(uint)local_14,PTR_s_Memory_Device_Load_0104f620,
            (uint)*(byte *)(DAT_0105fd90 + 7 + (longlong)(int)((uint)local_14 * 3)));
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%.2X.%s : %.4Xh\r\n",(uint)local_14,PTR_s_Memory_Device_Handle_0104f628,
            (uint)*(ushort *)(DAT_0105fd90 + 8 + (longlong)(int)((uint)local_14 * 3)));
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01024730 @ 01024730

void FUN_01024730(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if (bVar1 < 5) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Unknown_0104f630)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"Not defined\r\n");
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010247e0 @ 010247e0

void FUN_010247e0(void)

{
  ushort uVar1;
  size_t sVar2;
  
  uVar1 = *(ushort *)(DAT_0105fd90 + 0xe);
  if ((uVar1 & 1) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Power_supply_is_hot_replaceable_0104f660);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if ((uVar1 & 2) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Power_supply_is_present_0104f668);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if ((uVar1 & 4) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Power_supply_is_unplugged_from_t_0104f670);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if (((int)(uint)uVar1 >> 3 & 0xfU) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",
            (&PTR_s_Power_supply_is_hot_replaceable_0104f660)
            [(int)(((ushort)((int)(uint)uVar1 >> 3) & 0xf) + 2)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if (((int)(uint)uVar1 >> 6 & 7U) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",
            (&PTR_s_Power_supply_is_hot_replaceable_0104f660)
            [(int)(((ushort)((int)(uint)uVar1 >> 6) & 7) + 8)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if (((int)(uint)uVar1 >> 9 & 0xfU) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",
            (&PTR_s_Power_supply_is_hot_replaceable_0104f660)
            [(int)(((ushort)((int)(uint)uVar1 >> 9) & 0xf) + 0xd)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  if ((uVar1 & 0xc000) != 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Reserved_0104f710);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01024a70 @ 01024a70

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


// ==== FUN_01025000 @ 01025000

void FUN_01025000(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 5);
  if ((bVar1 & 0x80) == 0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Device_Disabled_0104ed40);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Device_Enabled_0104ed48);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  bVar1 = bVar1 & 0x7f;
  if (bVar1 < 0xb) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Device_Disabled_0104ed40)[(int)(bVar1 + 2)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104ed50);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_01025160 @ 01025160

void FUN_01025160(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 4);
  if (bVar1 < 0x40) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_MCTP_Host_Interfaces_0104f718);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x40) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Network_Host_Interface_0104f720);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0xf0) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_OEM_defined_0104f728);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Reserved_0104f730);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010252b0 @ 010252b0

void FUN_010252b0(void)

{
  byte bVar1;
  size_t sVar2;
  byte local_18;
  int local_14;
  byte local_10;
  int local_c;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 6 + (ulonglong)*(byte *)(DAT_0105fd90 + 5));
  local_18 = *(byte *)(DAT_0105fd90 + 5) + 7;
  local_10 = 0;
  if (bVar1 != 0) {
    for (local_14 = 0; local_14 < (int)(uint)bVar1; local_14 = local_14 + 1) {
      for (local_c = 0; local_c < 2; local_c = local_c + 1) {
        local_10 = *(byte *)(DAT_0105fd90 + (ulonglong)local_18);
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"[%d]%s : %.2Xh\r\n",local_14,(&PTR_s_Protocol_Type_0104e378)[local_c],
                (uint)local_10);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
        local_18 = local_18 + 1;
      }
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"[%d]%s :",local_14,PTR_s_Protocol_Type_Specific_Data_0104e388);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      for (local_c = 0; local_c < (int)(uint)local_10; local_c = local_c + 1) {
        sprintf(DAT_0105fd88," %.2X",
                (uint)*(byte *)(DAT_0105fd90 + (ulonglong)local_18 + (longlong)local_c));
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
      sprintf(DAT_0105fd88,"h\r\n");
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      local_18 = local_18 + local_10;
    }
  }
  return;
}


// ==== FUN_010254c0 @ 010254c0

void FUN_010254c0(void)

{
  ulonglong uVar1;
  size_t sVar2;
  int local_28;
  ulonglong local_20;
  
  uVar1 = *(ulonglong *)(DAT_0105fd90 + 0x13);
  local_20 = 1;
  local_28 = 0;
  while( true ) {
    if (0x3f < local_28) {
      return;
    }
    if (5 < local_28) break;
    if ((uVar1 & local_20) != 0) {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Bit_00_Reserved__0104e3d8)[local_28]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
    local_20 = local_20 << 1;
    local_28 = local_28 + 1;
  }
  if ((uVar1 & 0xffffffffffffffc0) == 0) {
    return;
  }
  FUN_0101e7e0();
  sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Bit_06_63_Reserved__0104e408);
  sVar2 = strlen(DAT_0105fd88);
  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  return;
}


// ==== FUN_010255e0 @ 010255e0

void FUN_010255e0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 8);
  if (bVar1 == 0x536) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Spartan_1_1_1Gb___Dell_EqualLogi_0104f740);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x537) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Spartan_1_1_10Gb___Dell_EqualLog_0104f748);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x538) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Derby_1_1_1Gb___Dell_PowerVault_N_0104f750);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x539) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Reveille_1_0_10Gb___Dell_Compell_0104f758);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if (bVar1 == 0x52b) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Reveille___Dell_Compellent_FS850_0104f760);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Not_defined_0104f738);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010257d0 @ 010257d0

void FUN_010257d0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 0xd);
  if (bVar1 < 5) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_Implement_0104e488)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if ((bVar1 < 5) || (0xfe < bVar1)) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Reserved_0104e4b8);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Available_for_assignment_0104e4b0);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}


// ==== FUN_010258f0 @ 010258f0

void FUN_010258f0(void)

{
  size_t sVar1;
  
  if ((*(byte *)(DAT_0105fd90 + 0xd) & 1) == 1) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Energy_Smart_0104f770);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Standard_0104f768);
    sVar1 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar1 & 0xffffffff);
  }
  return;
}


// ==== FUN_010259a0 @ 010259a0

void FUN_010259a0(char *param_1)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_118 [32];
  longlong local_f8;
  undefined4 local_f0;
  _OSVERSIONINFOA local_d8;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_38 = 0;
  local_28 = 0;
  local_34 = 0;
  local_2c = 0;
  local_30 = 0;
  local_f0 = 0;
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  sVar2 = strlen(param_1);
  local_2c = (int)sVar2;
  FUN_01004ab0((ulonglong *)&local_d8,0,0x94);
  local_d8.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_d8);
  if (DAT_0105fe80 == 0) {
    DAT_0105fe80 = FUN_01027900(0xf0000,0x10000);
  }
  if (DAT_0105fe80 != 0) {
    for (local_38 = 0; local_38 < 0xffff; local_38 = local_38 + 1) {
      iVar1 = memcmp((void *)(DAT_0105fe80 + (ulonglong)local_38),param_1,(longlong)local_2c);
      if (iVar1 == 0) {
        local_f8 = DAT_0105fe80 + (ulonglong)local_38;
        break;
      }
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_118);
  return;
}


// ==== FUN_01025b40 @ 01025b40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01025b40(void)

{
  if (_DAT_010670c0 != 0) {
    FUN_010319d0();
  }
  if (DAT_01061298 != 0) {
    FUN_010319d0();
    DAT_01061298 = 0;
    _DAT_01061290 = 0;
  }
  if (DAT_0105fe80 != 0) {
    FUN_01027a40();
  }
  if (DAT_0105f8b8 != (void *)0x0) {
    FUN_01027ab0(DAT_0105f8b8);
  }
  _DAT_010670c0 = 0;
  DAT_010670c8 = 0;
  DAT_0105fe80 = 0;
  DAT_0105f8b8 = (void *)0x0;
  return;
}


// ==== FUN_01025c00 @ 01025c00

int FUN_01025c00(undefined1 *param_1,undefined2 *param_2,undefined2 *param_3,undefined4 *param_4,
                undefined2 *param_5,undefined2 param_6)

{
  short sVar1;
  int local_18;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x50;
  *(int *)(DAT_010670c8 + 1) = DAT_010670c0 + 0x18;
  *(int *)(DAT_010670c8 + 3) = DAT_010670c0 + 0x1c;
  *(int *)(DAT_010670c8 + 5) = DAT_010670c0 + 0x20;
  *(int *)(DAT_010670c8 + 7) = DAT_010670c0 + 0x24;
  *(int *)(DAT_010670c8 + 9) = DAT_010670c0 + 0x28;
  DAT_010670c8[0xb] = param_6;
  sVar1 = FUN_01027d90(DAT_0105dff0,0x50,DAT_010670c0,0);
  if (sVar1 == 0x50) {
    local_18 = 0x50;
  }
  else if (sVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = 0x120016;
  }
  if (local_18 == 0) {
    *param_1 = *(undefined1 *)(DAT_010670c8 + 0xc);
    *param_2 = DAT_010670c8[0xe];
    *param_3 = DAT_010670c8[0x10];
    *param_4 = *(undefined4 *)(DAT_010670c8 + 0x12);
    *param_5 = DAT_010670c8[0x14];
  }
  return local_18;
}


// ==== FUN_01025d90 @ 01025d90

int FUN_01025d90(undefined2 *param_1,void *param_2,undefined2 param_3,undefined2 param_4)

{
  short sVar1;
  int local_14;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x51;
  *(int *)(DAT_010670c8 + 1) = DAT_010670c0 + 0x11;
  *(int *)(DAT_010670c8 + 3) = DAT_010670c0 + 0x13;
  DAT_010670c8[5] = param_3;
  DAT_010670c8[6] = param_4;
  *(undefined2 *)((longlong)DAT_010670c8 + 0x11) = *param_1;
  sVar1 = FUN_01027d90(DAT_0105dff0,0x51,DAT_010670c0,0);
  if (sVar1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = 0x120017;
  }
  if (local_14 == 0) {
    *param_1 = *(undefined2 *)((longlong)DAT_010670c8 + 0x11);
    memcpy(param_2,(void *)((longlong)DAT_010670c8 + 0x13),(ulonglong)DAT_010612a8);
  }
  return local_14;
}


// ==== FUN_01025ec0 @ 01025ec0

undefined4
FUN_01025ec0(void *param_1,undefined8 param_2,undefined1 param_3,undefined2 param_4,
            undefined2 param_5)

{
  ushort uVar1;
  undefined4 local_18;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x52;
  *(int *)(DAT_010670c8 + 1) = DAT_010670c0 + 0xf;
  *(undefined4 *)(DAT_010670c8 + 3) = 0;
  *(undefined1 *)(DAT_010670c8 + 5) = param_3;
  *(undefined2 *)((longlong)DAT_010670c8 + 0xb) = param_4;
  *(undefined2 *)((longlong)DAT_010670c8 + 0xd) = param_5;
  memcpy((void *)((longlong)DAT_010670c8 + 0xf),param_1,0x1000);
  uVar1 = FUN_01027d90(DAT_0105dff0,0x52,DAT_010670c0,0);
  DAT_0105db90 = (uint)uVar1;
  if (uVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = 0x120018;
  }
  return local_18;
}


// ==== FUN_01025fc0 @ 01025fc0

/* WARNING: Removing unreachable block (ram,0x010260be) */
/* WARNING: Removing unreachable block (ram,0x010260f5) */

uint FUN_01025fc0(undefined1 *param_1,undefined2 *param_2,undefined2 *param_3,undefined8 *param_4,
                 undefined2 *param_5,undefined2 param_6)

{
  ushort uVar1;
  uint local_18;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x58;
  *(longlong *)(DAT_010670c8 + 1) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x2c;
  *(longlong *)(DAT_010670c8 + 5) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x34;
  *(longlong *)(DAT_010670c8 + 9) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x3c;
  *(longlong *)(DAT_010670c8 + 0xd) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x44;
  *(longlong *)(DAT_010670c8 + 0x11) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x4c;
  DAT_010670c8[0x15] = param_6;
  uVar1 = FUN_01027d90(DAT_0105dff0,0x53,DAT_010670c0,uRam00000000010670c4);
  local_18 = (uint)uVar1;
  if (local_18 == 0) {
    local_18 = 0;
  }
  if (local_18 == 0) {
    *param_1 = *(undefined1 *)(DAT_010670c8 + 0x16);
    *param_2 = DAT_010670c8[0x1a];
    *param_3 = DAT_010670c8[0x1e];
    *param_4 = *(undefined8 *)(DAT_010670c8 + 0x22);
    *param_5 = DAT_010670c8[0x26];
  }
  return local_18;
}


// ==== FUN_01026180 @ 01026180

/* WARNING: Removing unreachable block (ram,0x01026261) */

int FUN_01026180(undefined2 *param_1,void *param_2,undefined2 param_3,undefined2 param_4)

{
  short sVar1;
  int local_14;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x59;
  *(longlong *)(DAT_010670c8 + 1) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x19;
  *(longlong *)(DAT_010670c8 + 5) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x1b;
  DAT_010670c8[9] = param_3;
  DAT_010670c8[10] = param_4;
  *(undefined2 *)((longlong)DAT_010670c8 + 0x19) = *param_1;
  sVar1 = FUN_01027d90(DAT_0105dff0,0x53,DAT_010670c0,uRam00000000010670c4);
  if (sVar1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = 0x120017;
  }
  if (local_14 == 0) {
    *param_1 = *(undefined2 *)((longlong)DAT_010670c8 + 0x19);
    memcpy(param_2,(void *)((longlong)DAT_010670c8 + 0x1b),(ulonglong)DAT_010612a8);
  }
  return local_14;
}


// ==== FUN_010262e0 @ 010262e0

/* WARNING: Removing unreachable block (ram,0x010263ca) */

undefined4
FUN_010262e0(void *param_1,undefined8 param_2,undefined1 param_3,undefined2 param_4,
            undefined2 param_5)

{
  ushort uVar1;
  undefined4 local_18;
  
  FUN_010300c0((undefined1 *)DAT_010670c8,0,0x2800);
  *DAT_010670c8 = 0x5a;
  *(longlong *)(DAT_010670c8 + 1) = CONCAT44(uRam00000000010670c4,DAT_010670c0) + 0x17;
  *(undefined8 *)(DAT_010670c8 + 5) = 0;
  *(undefined1 *)(DAT_010670c8 + 9) = param_3;
  *(undefined2 *)((longlong)DAT_010670c8 + 0x13) = param_4;
  *(undefined2 *)((longlong)DAT_010670c8 + 0x15) = param_5;
  memcpy((void *)((longlong)DAT_010670c8 + 0x17),param_1,0x1000);
  uVar1 = FUN_01027d90(DAT_0105dff0,0x53,DAT_010670c0,uRam00000000010670c4);
  DAT_0105db90 = (uint)uVar1;
  if (uVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = 0x120018;
  }
  return local_18;
}


// ==== FUN_01026410 @ 01026410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01026410(void)

{
  undefined4 local_18;
  
  local_18 = 0;
  DAT_010612a4 = 0;
  FUN_01025c00(&DAT_010612a0,&DAT_010612a4,&DAT_010612a8,(undefined4 *)&DAT_010612b0,&DAT_010612b8,
               DAT_010612bc);
  if (DAT_010612a4 == 0) {
    FUN_01025fc0(&DAT_010612a0,&DAT_010612a4,&DAT_010612a8,&DAT_010612b0,&DAT_010612b8,DAT_010612bc)
    ;
    if (DAT_010612a4 == 0) {
      FUN_01025b40();
      local_18 = 0x12000f;
    }
    else {
      DAT_0105f880 = 1;
    }
  }
  else {
    DAT_0105f87f = 1;
  }
  _DAT_010612c4 = DAT_010612a8 + 0xc;
  DAT_010612c0 = (short)(DAT_010612b0 >> 4);
  return local_18;
}


// ==== FUN_01026500 @ 01026500

int FUN_01026500(void *param_1,undefined2 param_2)

{
  undefined2 local_res10 [12];
  int local_18;
  
  local_18 = 0;
  local_res10[0] = param_2;
  if (DAT_0105f87f == '\0') {
    if (DAT_0105f880 != '\0') {
      local_18 = FUN_01026180(local_res10,param_1,DAT_010612c0,DAT_010612bc);
    }
  }
  else {
    local_18 = FUN_01025d90(local_res10,param_1,DAT_010612c0,DAT_010612bc);
  }
  if (local_18 != 0) {
    local_18 = 0x120002;
  }
  return local_18;
}


// ==== FUN_010265a0 @ 010265a0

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


// ==== FUN_010269c0 @ 010269c0

int FUN_010269c0(ulonglong *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined1 *_Memory;
  undefined1 *puVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined1 local_res18;
  ulonglong *local_38;
  int local_28;
  
  _Memory = FUN_01003674((longlong)(int)(DAT_010612a8 + 0x400),4);
  if (_Memory == (undefined1 *)0x0) {
    local_28 = 0x120001;
  }
  else {
    if (DAT_010612b8 == 0) {
      DAT_010612b8 = DAT_010612a4 * DAT_010612a8;
    }
    puVar2 = _Memory + 0xc;
    local_28 = FUN_01026500(puVar2,param_2);
    if (local_28 == 0) {
      local_38 = (ulonglong *)FUN_01027130((ushort)(byte)puVar2[param_3],(longlong)puVar2);
      if (local_38 == (ulonglong *)0x0) {
        local_38 = param_1;
      }
      else {
        FUN_0102b560((longlong)local_38,param_1);
      }
      sVar3 = strlen((char *)local_38);
      memcpy(_Memory + 0x10,local_38,sVar3 + 1);
      strlen((char *)param_1);
      *_Memory = 5;
      local_res18 = (undefined1)param_3;
      _Memory[1] = local_res18;
      *(undefined4 *)(_Memory + 2) = 0;
      *(undefined4 *)(_Memory + 6) = 0;
      sVar3 = strlen(_Memory + 0x10);
      *(short *)(_Memory + 10) = (short)sVar3 + 1;
      if (param_4 == 1) {
        *_Memory = 0;
        uVar1 = FUN_01026fd0((char *)param_1);
        *(uint *)(_Memory + 6) = uVar1;
        *(undefined2 *)(_Memory + 10) = 1;
      }
      else if (param_4 == 2) {
        *_Memory = 1;
        uVar1 = FUN_01026fd0((char *)param_1);
        *(uint *)(_Memory + 6) = uVar1;
        *(undefined2 *)(_Memory + 10) = 2;
      }
      else if (param_4 == 4) {
        *_Memory = 2;
        uVar1 = FUN_01026fd0((char *)param_1);
        *(uint *)(_Memory + 6) = uVar1;
        *(undefined2 *)(_Memory + 10) = 4;
      }
      else if (param_4 == 0x10) {
        *_Memory = 6;
        *(undefined4 *)(_Memory + 6) = 0;
        *(undefined2 *)(_Memory + 10) = 0x10;
        memcpy(_Memory + 0x10,param_1,0x10);
      }
      if (DAT_0105f87f == '\0') {
        if (DAT_0105f880 != '\0') {
          local_28 = FUN_010262e0(_Memory,0,1,DAT_010612c0,DAT_010612bc);
        }
      }
      else {
        local_28 = FUN_01025ec0(_Memory,0,1,DAT_010612c0,DAT_010612bc);
      }
      if (DAT_0105db90 != 0) {
        uVar4 = FUN_01026e40((short)DAT_0105db90);
        local_28 = (int)uVar4;
      }
    }
  }
  if (_Memory != (undefined1 *)0x0) {
    free(_Memory);
  }
  return local_28;
}


// ==== FUN_01026d30 @ 01026d30

int FUN_01026d30(ulonglong *param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  size_t sVar1;
  int local_18;
  int local_10;
  
  sVar1 = strlen((char *)param_1);
  if ((DAT_010612a0 == 0) || (0x26 < DAT_010612a0)) {
    for (local_10 = 0x400; local_10 < (int)sVar1; local_10 = local_10 + 1) {
      *(undefined1 *)((longlong)param_1 + (longlong)local_10) = 0;
    }
  }
  else {
    for (local_10 = 0x40; local_10 < (int)sVar1; local_10 = local_10 + 1) {
      *(undefined1 *)((longlong)param_1 + (longlong)local_10) = 0;
    }
  }
  if ((param_2 == 0xb) || (param_2 == 0xc)) {
    local_18 = FUN_010265a0(param_1,param_3,param_4);
  }
  else {
    local_18 = FUN_010269c0(param_1,param_3,param_4,param_5);
  }
  return local_18;
}


// ==== FUN_01026e40 @ 01026e40

undefined8 FUN_01026e40(undefined2 param_1)

{
  undefined8 uVar1;
  
  switch(param_1) {
  case 0x81:
    (*DAT_010670f8)("\nERR_DMI_UNKNOWN_FUNCTION\n");
    uVar1 = 0x120101;
    break;
  case 0x82:
    (*DAT_010670f8)("\nERR_DMI_FUNC_NOT_SUPPORTED\n");
    uVar1 = 0x120102;
    break;
  case 0x83:
    (*DAT_010670f8)("\nERR_DMI_INVALID_HANDLE\n");
    uVar1 = 0x120103;
    break;
  case 0x84:
    (*DAT_010670f8)("\nERR_DMI_BAD_PARAMETER\n");
    uVar1 = 0x120104;
    break;
  case 0x85:
    (*DAT_010670f8)("\nERR_DMI_INVALID_SUBFUNCTION\n");
    uVar1 = 0x120105;
    break;
  case 0x86:
    (*DAT_010670f8)("\nERR_DMI_NO_CHANGE\n");
    uVar1 = 0x120106;
    break;
  case 0x87:
    (*DAT_010670f8)("\nERR_DMI_ADD_STRUCTURE_0\n");
    uVar1 = 0x120107;
    break;
  default:
    uVar1 = 0x120100;
    break;
  case 0x8d:
    (*DAT_010670f8)("\nERR_DMI_READ_ONLY\n");
    uVar1 = 0x120108;
    break;
  case 0x90:
    (*DAT_010670f8)("\nERR_DMI_LOCK_NOT_SUPPORTED\n");
    uVar1 = 0x120109;
    break;
  case 0x91:
    (*DAT_010670f8)("\nERR_DMI_CURRENTLY_LOCKED\n");
    uVar1 = 0x12010a;
    break;
  case 0x92:
    (*DAT_010670f8)("\nERR_DMI_INVALID_LOCK\n");
    uVar1 = 0x12010b;
  }
  return uVar1;
}


// ==== FUN_01026fd0 @ 01026fd0

uint FUN_01026fd0(char *param_1)

{
  size_t sVar1;
  ulonglong local_28;
  uint local_20;
  
  local_20 = 0;
  sVar1 = strlen(param_1);
  for (local_28 = 0; local_28 < sVar1; local_28 = local_28 + 1) {
    if ((param_1[local_28] < '0') || ('9' < param_1[local_28])) {
      if ((param_1[local_28] < 'a') || ('f' < param_1[local_28])) {
        if (('@' < param_1[local_28]) && (param_1[local_28] < 'G')) {
          local_20 = local_20 | (int)param_1[local_28] - 0x37U;
        }
      }
      else {
        local_20 = local_20 | (int)param_1[local_28] - 0x57U;
      }
    }
    else {
      local_20 = local_20 | (int)param_1[local_28] - 0x30U;
    }
    if (local_28 != sVar1 - 1) {
      local_20 = local_20 << 4;
    }
  }
  return local_20;
}


// ==== FUN_01027130 @ 01027130

longlong FUN_01027130(ushort param_1,longlong param_2)

{
  longlong lVar1;
  ushort local_18;
  ushort local_14;
  
  lVar1 = param_2 + (ulonglong)*(byte *)(param_2 + 1);
  local_14 = 0;
  local_18 = 0;
  while( true ) {
    if ((int)(param_1 - 1) <= (int)(uint)local_18) {
      return lVar1 + (ulonglong)local_14;
    }
    for (; *(char *)(lVar1 + (ulonglong)local_14) != '\0'; local_14 = local_14 + 1) {
    }
    local_14 = local_14 + 1;
    if (*(char *)(lVar1 + (ulonglong)local_14) == '\0') break;
    local_18 = local_18 + 1;
  }
  return 0;
}


// ==== FUN_010271e0 @ 010271e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_010271e0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = FUN_0102bbe4(&DAT_010613e5,param_1,(va_list)&local_res10);
  DAT_010613e0 = 0;
  _DAT_010613e1 = uVar1;
  FUN_010289e0(&DAT_010613e0);
  return uVar1;
}


// ==== FUN_01027260 @ 01027260

undefined8 FUN_01027260(void)

{
  bool bVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,"AFUWIN.{5b5b8120-cd0e-11d9-b61b-0001294c3bd8}");
  DVar2 = GetLastError();
  if (DVar2 == 0xb7) {
    uVar3 = 0x61;
  }
  else {
    DAT_01061584 = FUN_01027800();
    if (DAT_01061584 < 6) {
      SetThreadExecutionState(0x80000001);
    }
    else {
      SetThreadExecutionState(0x80000041);
    }
    bVar1 = FUN_01028970();
    if (bVar1) {
      DAT_010670f8 = FUN_010271e0;
    }
    FUN_01029180();
    uVar3 = 0;
  }
  return uVar3;
}


// ==== FUN_010272f0 @ 010272f0

void FUN_010272f0(UINT param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  SetThreadExecutionState(0x80000000);
  if (DAT_010615f0 != 0) {
    DAT_010615f0 = 0;
    uVar1 = FUN_01028c90();
    if ((int)uVar1 == 0) {
      lVar2 = FUN_010285c0(0x1044a80);
      FUN_01031680(2,0x10449e0,lVar2,0x54);
    }
    else {
      lVar2 = FUN_010285c0(0x1044a80);
      FUN_01031680(2,0x1044a30,lVar2,0x52);
    }
  }
  FUN_010015c8(param_1);
  return;
}


// ==== FUN_01027390 @ 01027390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01027390(undefined8 param_1)

{
  int iVar1;
  ulonglong uVar2;
  HANDLE hProcess;
  
  uVar2 = FUN_010331f0();
  if ((uVar2 & 0xff) == 0) {
    iVar1 = 0x49;
  }
  else {
    FUN_01004ab0((ulonglong *)&DAT_010614f0,0,0x94);
    _DAT_010614f0 = 0x94;
    GetVersionExA((LPOSVERSIONINFOA)&DAT_010614f0);
    if (DAT_01061500 == 2) {
      hProcess = GetCurrentProcess();
      SetProcessAffinityMask(hProcess,1);
    }
    FUN_01027260();
    SetConsoleCtrlHandler((PHANDLER_ROUTINE)&LAB_01027460,1);
    iVar1 = FUN_01006fc0(param_1);
    if (iVar1 == 0) {
      iVar1 = 0x10;
    }
    else {
      uVar2 = FUN_010278b0();
      if ((uVar2 & 0xff) == 0) {
        iVar1 = 0x20;
      }
      else if (DAT_010670d0 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = DAT_010670d0;
      }
    }
  }
  return iVar1;
}


// ==== FUN_01027470 @ 01027470

void FUN_01027470(undefined8 param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_158 [48];
  undefined1 local_128;
  undefined1 local_127 [271];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_158;
  local_128 = 0;
  puVar2 = local_127;
  for (lVar1 = 0x103; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (DAT_010670d0 != 0) {
    DAT_010670d0 = (*DAT_01067100)(DAT_010670d0);
  }
  FUN_01006820();
  FUN_01007060(param_1);
  FUN_010272f0(DAT_010670d0);
  FUN_010026f0(local_18 ^ (ulonglong)auStack_158);
  return;
}


// ==== FUN_01027500 @ 01027500

void FUN_01027500(undefined8 param_1,ulonglong *param_2)

{
  size_t sVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 auStack_168 [32];
  char *local_148;
  char *local_138;
  CHAR local_128;
  undefined1 local_127 [255];
  char *local_28;
  char *local_20;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_168;
  local_138 = (char *)0x0;
  local_20 = (char *)0x0;
  local_128 = '\0';
  puVar3 = local_127;
  for (lVar2 = 0xfe; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  sVar1 = strlen((char *)param_2);
  local_28 = (char *)FUN_01027a00((int)sVar1 + 0x100);
  local_138 = strstr((char *)param_2,".exe");
  local_20 = strstr((char *)param_2,".EXE");
  if ((local_138 == (char *)0x0) && (local_20 == (char *)0x0)) {
    GetCurrentDirectoryA(0xff,&local_128);
    sprintf(local_28,"%s\\%s.exe",&local_128,(char *)param_2);
  }
  else {
    FUN_0102b560((longlong)local_28,param_2);
  }
  lVar2 = FUN_010285c0(0x1044a80);
  local_148 = local_28;
  FUN_01031680(2,0x1044ad8,lVar2,0x9d);
  FUN_010026f0(local_18 ^ (ulonglong)auStack_168);
  return;
}


// ==== FUN_01027660 @ 01027660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01027660(void)

{
  char cVar1;
  DWORD DVar2;
  HMODULE hModule;
  ulonglong uVar3;
  uint local_18;
  
  DAT_010613d4 = 0;
  hModule = GetModuleHandleA((LPCSTR)0x0);
  DVar2 = GetModuleFileNameA(hModule,&DAT_010612d0,0x104);
  if (DVar2 != 0) {
    local_18 = FUN_0102ffa0(0x10612d0);
    do {
      local_18 = local_18 - 1;
      if (local_18 == 0) break;
    } while ((&DAT_010612d0)[local_18] != '\\');
    (&DAT_010612d0)[local_18] = 0;
    cVar1 = FUN_010277f0();
    if (cVar1 == '\0') {
      if ((uint)(DAT_010614f4 * 100 + _DAT_010614f8) < 0x25a) {
        FUN_0102b4c0((ulonglong *)&DAT_010612d0,(ulonglong *)"\\amifldrv32.sys");
      }
      else {
        FUN_0102b4c0((ulonglong *)&DAT_010612d0,(ulonglong *)"\\amigendrv32.sys");
      }
      uVar3 = FUN_0102ea50("@W32",&DAT_010612d0,'\x01');
      DAT_010613d4 = (undefined1)uVar3;
    }
    else {
      if ((uint)(DAT_010614f4 * 100 + _DAT_010614f8) < 0x25a) {
        FUN_0102b4c0((ulonglong *)&DAT_010612d0,(ulonglong *)"\\amifldrv64.sys");
      }
      else {
        FUN_0102b4c0((ulonglong *)&DAT_010612d0,(ulonglong *)"\\amigendrv64.sys");
      }
      uVar3 = FUN_0102ea50("@W64",&DAT_010612d0,'\x01');
      DAT_010613d4 = (undefined1)uVar3;
    }
  }
  return;
}


// ==== FUN_010277c0 @ 010277c0

void FUN_010277c0(void)

{
  if (DAT_010613d4 != '\0') {
    DeleteFileA(&DAT_010612d0);
  }
  return;
}


// ==== FUN_010277f0 @ 010277f0

undefined1 FUN_010277f0(void)

{
  return 1;
}


// ==== FUN_01027800 @ 01027800

undefined4 FUN_01027800(void)

{
  return DAT_010614f4;
}


// ==== FUN_01027810 @ 01027810

void FUN_01027810(void)

{
  undefined1 auStackY_168 [32];
  HKEY local_138 [2];
  char local_128 [272];
  LSTATUS local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStackY_168;
  sprintf(local_128,"SYSTEM\\ControlSet001\\Control\\MININT");
  local_18 = RegOpenKeyExA((HKEY)0xffffffff80000002,local_128,0,0x20019,local_138);
  FUN_010026f0(local_10 ^ (ulonglong)auStackY_168);
  return;
}


// ==== FUN_010278b0 @ 010278b0

undefined8 FUN_010278b0(void)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (DAT_01061590 == '\0') {
    uVar2 = 1;
  }
  else {
    FUN_010321c0();
    bVar1 = FUN_01031830();
    if (bVar1) {
      DAT_01061588 = &DAT_010278a0;
      uVar2 = 0x1027801;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


// ==== FUN_01027900 @ 01027900

undefined8 FUN_01027900(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined8 local_18 [3];
  
  uVar1 = FUN_01029e70(param_1,param_2,local_18);
  if ((uVar1 & 0xff) == 0) {
    local_18[0] = 0;
  }
  return local_18[0];
}


// ==== FUN_01027940 @ 01027940

undefined8 FUN_01027940(undefined4 param_1,ulonglong *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  uint local_10 [4];
  
  uVar1 = FUN_01029d50(param_1,local_10);
  *param_2 = (ulonglong)local_10[0];
  *param_3 = uVar1;
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}


// ==== FUN_01027990 @ 01027990

longlong FUN_01027990(uint param_1,ulonglong *param_2,longlong *param_3)

{
  char cVar1;
  undefined8 uVar2;
  uint7 uVar4;
  longlong lVar3;
  
  cVar1 = FUN_01031cd0();
  if (cVar1 == '\0') {
    lVar3 = FUN_01027940(param_1,param_2,param_3);
  }
  else {
    uVar2 = FUN_01031f50(param_1,param_2,param_3);
    uVar4 = (uint7)((ulonglong)uVar2 >> 8);
    if ((int)uVar2 == 0) {
      lVar3 = CONCAT71(uVar4,1);
    }
    else {
      lVar3 = (ulonglong)uVar4 << 8;
    }
  }
  return lVar3;
}


// ==== FUN_01027a00 @ 01027a00

void FUN_01027a00(uint param_1)

{
  FUN_01003674((ulonglong)param_1 / 4 + 1,4);
  return;
}


// ==== FUN_01027a40 @ 01027a40

undefined1 FUN_01027a40(void)

{
  return 1;
}


// ==== FUN_01027a60 @ 01027a60

undefined8 FUN_01027a60(undefined4 param_1)

{
  char cVar1;
  longlong lVar2;
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  cVar1 = FUN_01031cd0();
  lVar2 = 0;
  if (cVar1 == '\0') {
    FUN_010300c0(local_28,0,0x20);
    local_1c = param_1;
    lVar2 = FUN_01029df0(local_28);
  }
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}


// ==== FUN_01027ab0 @ 01027ab0

undefined1 FUN_01027ab0(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(param_1);
  }
  return 1;
}


// ==== FUN_01027ae0 @ 01027ae0

undefined1 FUN_01027ae0(ushort param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14;
  
  local_14 = 0;
  FUN_01029f30((uint)param_1,1,(undefined4 *)local_18,0);
  return local_18[0];
}


// ==== FUN_01027b20 @ 01027b20

undefined2 FUN_01027b20(ushort param_1)

{
  undefined2 local_18 [2];
  undefined1 local_14;
  
  local_14 = 0;
  FUN_01029f30((uint)param_1,1,(undefined4 *)local_18,1);
  return local_18[0];
}


// ==== FUN_01027b60 @ 01027b60

undefined4 FUN_01027b60(ushort param_1)

{
  undefined4 local_18;
  undefined1 local_14;
  
  local_14 = 0;
  FUN_01029f30((uint)param_1,1,&local_18,2);
  return local_18;
}


// ==== FUN_01027ba0 @ 01027ba0

void FUN_01027ba0(ushort param_1,byte param_2,uint *param_3)

{
  FUN_01031d00(param_3,param_2);
  FUN_0102a170(param_1,param_2,(undefined1 *)param_3);
  FUN_01031e50((undefined1 *)param_3);
  return;
}


// ==== FUN_01027bf0 @ 01027bf0

void FUN_01027bf0(ushort param_1,byte param_2)

{
  uint local_28 [3];
  undefined4 local_1c;
  
  FUN_010300c0((undefined1 *)local_28,0,0x1c);
  local_1c = DAT_010670c0;
  FUN_01027ba0(param_1,param_2,local_28);
  return;
}


// ==== FUN_01027c40 @ 01027c40

void FUN_01027c40(ushort param_1,undefined2 param_2,undefined1 *param_3)

{
  FUN_0102a270(param_1,param_2,param_3);
  return;
}


// ==== FUN_01027c80 @ 01027c80

void FUN_01027c80(ushort param_1,undefined2 param_2)

{
  undefined1 local_28 [40];
  
  FUN_010300c0(local_28,0,0x1c);
  FUN_01027c40(param_1,param_2,local_28);
  return;
}


// ==== FUN_01027cc0 @ 01027cc0

void FUN_01027cc0(ushort param_1,undefined4 param_2,undefined1 *param_3)

{
  FUN_0102a370(param_1,param_2,param_3);
  return;
}


// ==== FUN_01027cf0 @ 01027cf0

void FUN_01027cf0(ushort param_1,byte param_2)

{
  uint local_28 [10];
  
  FUN_010300c0((undefined1 *)local_28,0,0x1c);
  FUN_01027ba0(param_1,param_2,local_28);
  return;
}


// ==== FUN_01027d30 @ 01027d30

undefined2 FUN_01027d30(ushort param_1,byte param_2,undefined4 param_3)

{
  uint local_28 [3];
  undefined4 local_1c;
  undefined2 local_10;
  
  FUN_010300c0((undefined1 *)local_28,0,0x1c);
  local_1c = param_3;
  FUN_01027ba0(param_1,param_2,local_28);
  return local_10;
}


// ==== FUN_01027d90 @ 01027d90

undefined2 FUN_01027d90(ushort param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint local_28 [3];
  undefined4 local_1c;
  undefined4 local_14;
  undefined2 local_10;
  
  FUN_010300c0((undefined1 *)local_28,0,0x1c);
  local_1c = param_3;
  local_14 = param_4;
  FUN_01027ba0(param_1,param_2,local_28);
  return local_10;
}


// ==== FUN_01027df0 @ 01027df0

void FUN_01027df0(byte param_1)

{
  FUN_01027bf0(0x70,param_1);
  FUN_01027ae0(0x71);
  return;
}


// ==== FUN_01027e20 @ 01027e20

void FUN_01027e20(byte param_1,byte param_2)

{
  FUN_01027bf0(0x70,param_1);
  FUN_01027bf0(0x71,param_2);
  return;
}


// ==== FUN_01027e60 @ 01027e60

void FUN_01027e60(char param_1)

{
  uint local_18;
  uint local_14;
  
  local_18 = (uint)(param_1 == '\0');
  BlockInput(local_18);
  local_14 = (uint)(param_1 == '\0');
  SystemParametersInfoA(0x61,local_14,(PVOID)0x0,0);
  return;
}


// ==== FUN_01027ed0 @ 01027ed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01027ed0(void)

{
  char cVar1;
  BOOL BVar2;
  HANDLE ProcessHandle;
  size_t sVar3;
  longlong lVar4;
  undefined1 auStackY_328 [32];
  HANDLE local_2f8;
  char cStack_2e9;
  ulonglong local_2e8 [42];
  _TOKEN_PRIVILEGES local_198;
  _LUID local_188;
  HMODULE local_180;
  FARPROC local_178;
  char cStack_169;
  ulonglong local_168 [42];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_328;
  cVar1 = FUN_01029990();
  if (cVar1 == '\0') {
    GetWindowsDirectoryA((LPSTR)local_168,0x104);
    sVar3 = strlen((char *)local_168);
    if (*(char *)((longlong)local_168 + (sVar3 - 1)) != '\\') {
      FUN_0102b4c0(local_168,(ulonglong *)&DAT_01044c7c);
    }
    FUN_0102b4c0(local_168,(ulonglong *)"RUNDLL32.EXE");
    ShellExecuteA((HWND)0x0,"open",(LPCSTR)local_168,"shell32.dll,SHExitWindowsEx 2",(LPCSTR)0x0,0);
  }
  else {
    ProcessHandle = GetCurrentProcess();
    BVar2 = OpenProcessToken(ProcessHandle,0x28,&local_2f8);
    if (BVar2 == 0) {
      _DAT_01061594 = 0x91;
    }
    else {
      BVar2 = LookupPrivilegeValueA((LPCSTR)0x0,"SeShutdownPrivilege",&local_188);
      if (BVar2 == 0) {
        _DAT_01061594 = 0x91;
      }
      else {
        local_198.PrivilegeCount = 1;
        local_198.Privileges[0].Luid.LowPart = local_188.LowPart;
        local_198.Privileges[0].Luid.HighPart = local_188.HighPart;
        local_198.Privileges[0].Attributes = 2;
        AdjustTokenPrivileges(local_2f8,0,&local_198,0x10,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
        (*DAT_010670f8)(
                       "WARNING : System must reboot to have the changes take effect! Starting Reboot!"
                       );
        ExitWindowsEx(6,0);
        CloseHandle(local_2f8);
        cVar1 = FUN_01027810();
        if (cVar1 != '\0') {
          GetSystemDirectoryA((LPSTR)local_2e8,0x104);
          sVar3 = strlen((char *)local_2e8);
          if (*(char *)((longlong)local_2e8 + (sVar3 - 1)) != '\\') {
            FUN_0102b4c0(local_2e8,(ulonglong *)&DAT_01044c7c);
          }
          FUN_0102b4c0(local_2e8,(ulonglong *)"NTDLL.DLL");
          local_180 = LoadLibraryA((LPCSTR)local_2e8);
          if (local_180 != (HMODULE)0x0) {
            local_178 = GetProcAddress(local_180,"NtShutdownSystem");
            if (local_178 == (FARPROC)0x0) {
              lVar4 = FUN_010285c0(0x1044c00);
              FUN_01031680(2,0x1044bd8,lVar4,0x164);
            }
            else {
              (*local_178)(1);
            }
            FreeLibrary(local_180);
          }
        }
      }
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_328);
  return;
}


// ==== FUN_01028160 @ 01028160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01028160(void)

{
  char cVar1;
  BOOL BVar2;
  HANDLE ProcessHandle;
  size_t sVar3;
  longlong lVar4;
  undefined1 auStackY_328 [32];
  HANDLE local_2f8;
  char cStack_2e9;
  ulonglong local_2e8 [42];
  _TOKEN_PRIVILEGES local_198;
  _LUID local_188;
  HMODULE local_180;
  FARPROC local_178;
  char cStack_169;
  ulonglong local_168 [42];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_328;
  cVar1 = FUN_01029990();
  if (cVar1 == '\0') {
    GetWindowsDirectoryA((LPSTR)local_168,0x104);
    sVar3 = strlen((char *)local_168);
    if (*(char *)((longlong)local_168 + (sVar3 - 1)) != '\\') {
      FUN_0102b4c0(local_168,(ulonglong *)&DAT_01044c7c);
    }
    FUN_0102b4c0(local_168,(ulonglong *)"RUNDLL32.EXE");
    ShellExecuteA((HWND)0x0,"open",(LPCSTR)local_168,"shell32.dll,SHExitWindowsEx 1",(LPCSTR)0x0,0);
  }
  else {
    ProcessHandle = GetCurrentProcess();
    BVar2 = OpenProcessToken(ProcessHandle,0x28,&local_2f8);
    if (BVar2 == 0) {
      _DAT_01061594 = 0x90;
    }
    else {
      BVar2 = LookupPrivilegeValueA((LPCSTR)0x0,"SeShutdownPrivilege",&local_188);
      if (BVar2 == 0) {
        _DAT_01061594 = 0x90;
      }
      else {
        local_198.PrivilegeCount = 1;
        local_198.Privileges[0].Luid.LowPart = local_188.LowPart;
        local_198.Privileges[0].Luid.HighPart = local_188.HighPart;
        local_198.Privileges[0].Attributes = 2;
        AdjustTokenPrivileges(local_2f8,0,&local_198,0x10,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
        (*DAT_010670f8)(
                       "WARNING : System must shutdown to have the changes take effect! Starting Shutdown!"
                       );
        ExitWindowsEx(5,0);
        CloseHandle(local_2f8);
        cVar1 = FUN_01027810();
        if (cVar1 != '\0') {
          GetSystemDirectoryA((LPSTR)local_2e8,0x104);
          sVar3 = strlen((char *)local_2e8);
          if (*(char *)((longlong)local_2e8 + (sVar3 - 1)) != '\\') {
            FUN_0102b4c0(local_2e8,(ulonglong *)&DAT_01044c7c);
          }
          FUN_0102b4c0(local_2e8,(ulonglong *)"NTDLL.DLL");
          local_180 = LoadLibraryA((LPCSTR)local_2e8);
          if (local_180 == (HMODULE)0x0) {
            lVar4 = FUN_010285c0(0x1044c00);
            FUN_01031680(2,0x1044d08,lVar4,0x1b0);
            _DAT_01061594 = 0x90;
          }
          else {
            local_178 = GetProcAddress(local_180,"NtShutdownSystem");
            if (local_178 == (FARPROC)0x0) {
              lVar4 = FUN_010285c0(0x1044c00);
              FUN_01031680(2,0x1044bd8,lVar4,0x1ab);
            }
            else {
              (*local_178)(2);
            }
            FreeLibrary(local_180);
          }
        }
      }
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_328);
  return;
}


// ==== FUN_01028430 @ 01028430

ulonglong FUN_01028430(void)

{
  ulonglong uVar1;
  undefined8 in_RAX;
  
  uVar1 = rdtsc();
  return CONCAT44((int)((ulonglong)in_RAX >> 0x20),(int)uVar1) | uVar1 & 0xffffffff00000000;
}


// ==== FUN_01028440 @ 01028440

void FUN_01028440(DWORD param_1)

{
  Sleep(param_1);
  return;
}


// ==== FUN_01028460 @ 01028460

void FUN_01028460(LPCSTR param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  undefined1 auStack_258 [32];
  DWORD local_238;
  LPSTR local_230 [3];
  CHAR local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_258;
  local_238 = 0;
  if ((((param_1 != (LPCSTR)0x0) && (param_2 != (undefined1 *)0x0)) && (param_3 != 0)) &&
     ((local_238 = GetFullPathNameA(param_1,0x200,local_218,local_230), local_238 != 0 &&
      (uVar1 = FUN_0102ffa0((longlong)local_230[0]), uVar1 + 1 <= param_3)))) {
    uVar1 = FUN_0102ffa0((longlong)local_230[0]);
    FUN_01030120(param_2,local_230[0],uVar1);
    uVar1 = FUN_0102ffa0((longlong)local_230[0]);
    param_2[uVar1] = 0;
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_258);
  return;
}


// ==== FUN_01028550 @ 01028550

LPSTR FUN_01028550(LPCSTR param_1)

{
  DWORD DVar1;
  LPSTR lpBuffer;
  
  lpBuffer = (LPSTR)FUN_01027a00(0x104);
  if (lpBuffer == (LPSTR)0x0) {
    lpBuffer = (LPSTR)0x0;
  }
  else {
    DVar1 = GetFullPathNameA(param_1,0x104,lpBuffer,(LPSTR *)0x0);
    if (DVar1 == 0) {
      FUN_01027ab0(lpBuffer);
      lpBuffer = (LPSTR)0x0;
    }
  }
  return lpBuffer;
}


// ==== FUN_010285c0 @ 010285c0

longlong FUN_010285c0(longlong param_1)

{
  longlong lVar1;
  uint local_14;
  
  local_14 = FUN_0102ffa0(param_1);
  if (local_14 == 0) {
    lVar1 = 0;
  }
  else {
    do {
      local_14 = local_14 - 1;
      if (local_14 == 0) {
        return param_1;
      }
    } while (*(char *)(param_1 + (ulonglong)local_14) != '\\');
    lVar1 = param_1 + 1 + (ulonglong)local_14;
  }
  return lVar1;
}


// ==== FUN_01028630 @ 01028630

undefined8 FUN_01028630(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  
  DAT_01061590 = '\0';
  if (param_2 == 0) {
    DAT_01061590 = FUN_01029a80();
  }
  if ((DAT_01061590 == '\0') || (uVar1 = FUN_0102a570(), (uVar1 & 0xff) == 0)) {
    return 0;
  }
  return 1;
}


// ==== FUN_01028680 @ 01028680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_01028680(void)

{
  undefined1 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined2 local_18 [12];
  
  DAT_010615d6 = 0;
  if (DAT_01061590 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_01028800(local_18);
    if ((int)uVar2 == 0) {
      FUN_010300c0(&DAT_01061598,0,0x3e);
      _DAT_01061598 = local_18[0];
      _DAT_0106159a = 0x11000;
      uVar3 = FUN_0102a470(&DAT_01061598);
      if ((uVar3 & 0xff) == 0) {
        FUN_010300c0(&DAT_01061598,0,0x3e);
      }
      else {
        DAT_010615d6 = 1;
      }
      uVar1 = DAT_010615d6;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


// ==== FUN_01028730 @ 01028730

void FUN_01028730(void)

{
  if (DAT_01061590 != '\0') {
    FUN_01029d00();
  }
  return;
}


// ==== FUN_01028760 @ 01028760

char FUN_01028760(undefined8 *param_1,undefined1 *param_2,undefined8 *param_3,undefined1 *param_4,
                 undefined1 *param_5)

{
  if (DAT_010615d6 != '\0') {
    *param_1 = DAT_0106159e;
    *param_3 = DAT_010615ae;
    FUN_01030120(param_5,&DAT_010615be,0x18);
    FUN_01030120(param_2,&DAT_010615a6,8);
    FUN_01030120(param_4,&DAT_010615b6,8);
  }
  return DAT_010615d6;
}


// ==== FUN_01028800 @ 01028800

undefined8 FUN_01028800(undefined2 *param_1)

{
  uint uVar1;
  uint uVar2;
  PVOID pvVar3;
  longlong lVar4;
  
  *param_1 = 0;
  uVar1 = FUN_010288d0(0x50434146,(PVOID)0x0,0);
  pvVar3 = (PVOID)FUN_01027a00(uVar1);
  uVar2 = FUN_010288d0(0x50434146,pvVar3,uVar1);
  if (uVar1 <= uVar2) {
    *param_1 = *(undefined2 *)((longlong)pvVar3 + 0x30);
    lVar4 = FUN_010285c0(0x1044db0);
    FUN_01031680(2,0x1044d88,lVar4,0x10);
  }
  if (pvVar3 != (PVOID)0x0) {
    FUN_01027ab0(pvVar3);
  }
  return 0;
}


// ==== FUN_010288d0 @ 010288d0

void FUN_010288d0(DWORD param_1,PVOID param_2,DWORD param_3)

{
  GetSystemFirmwareTable(0x41435049,param_1,param_2,param_3);
  return;
}


// ==== FUN_01028900 @ 01028900

bool FUN_01028900(void)

{
  DAT_0105dbd0 = CreateNamedPipeA("\\\\.\\Pipe\\UC2MessagePool",3,6,0xff,0x105,0x105,0,
                                  (LPSECURITY_ATTRIBUTES)0x0);
  return DAT_0105dbd0 != (HANDLE)0xffffffffffffffff;
}


// ==== FUN_01028970 @ 01028970

bool FUN_01028970(void)

{
  DAT_0105dbd0 = CreateFileA("\\\\.\\Pipe\\UC2MessagePool",0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3
                             ,0,(HANDLE)0x0);
  return DAT_0105dbd0 != (HANDLE)0xffffffffffffffff;
}


// ==== FUN_010289e0 @ 010289e0

ulonglong FUN_010289e0(LPCVOID param_1)

{
  BOOL BVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  DWORD local_18;
  undefined1 local_13;
  
  local_18 = 0;
  if (param_1 == (LPCVOID)0x0) {
    uVar2 = in_RAX & 0xffffffffffffff00;
  }
  else {
    BVar1 = WriteFile(DAT_0105dbd0,param_1,0x105,&local_18,(LPOVERLAPPED)0x0);
    uVar2 = 0;
    if (((char)BVar1 == '\0') || (uVar2 = (ulonglong)local_18, uVar2 != 0x105)) {
      local_13 = 0;
    }
    else {
      local_13 = 1;
    }
    uVar2 = CONCAT71((int7)(uVar2 >> 8),local_13);
  }
  return uVar2;
}


// ==== FUN_01028a60 @ 01028a60

ulonglong FUN_01028a60(LPVOID param_1)

{
  BOOL BVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  DWORD local_18;
  byte local_13;
  
  local_18 = 0;
  if (param_1 == (LPVOID)0x0) {
    uVar2 = in_RAX & 0xffffffffffffff00;
  }
  else {
    BVar1 = ReadFile(DAT_0105dbd0,param_1,0x105,&local_18,(LPOVERLAPPED)0x0);
    if (((char)BVar1 == '\0') || (local_18 == 0)) {
      local_13 = 0;
    }
    else {
      local_13 = 1;
    }
    uVar2 = (ulonglong)local_13;
  }
  return uVar2;
}


// ==== FUN_01028ae0 @ 01028ae0

void FUN_01028ae0(void)

{
  CloseHandle(DAT_0105dbd0);
  return;
}


// ==== FUN_01028b00 @ 01028b00

void FUN_01028b00(int param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    if (DAT_010615f0 != 0) {
      if (((DAT_01061584 < 6) && (DAT_010615f4 == 0)) && (DAT_010615f8 != (HANDLE)0x0)) {
        CloseHandle(DAT_010615f8);
        DAT_010615f8 = (HANDLE)0x0;
      }
      DAT_010615f0 = 0;
      uVar2 = FUN_01028c90();
      if ((int)uVar2 == 0) {
        lVar1 = FUN_010285c0(0x1044ed0);
        FUN_01031680(2,0x10449e0,lVar1,0x5b);
      }
      else {
        lVar1 = FUN_010285c0(0x1044ed0);
        FUN_01031680(2,0x1044a30,lVar1,0x59);
      }
    }
  }
  else {
    if (((DAT_01061584 < 6) && (DAT_010615f4 == 0)) &&
       (DAT_010615f8 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_010295c0,&DAT_0105dbd8,0,
                                    (LPDWORD)0x0), DAT_010615f8 == (HANDLE)0x0)) {
      (*DAT_010670f8)("\nERROR: Could not Create the Thread handler\n");
    }
    if (DAT_010615f0 == 0) {
      DAT_010615f0 = FUN_01028dd0();
      if (DAT_010615f0 == 0) {
        lVar1 = FUN_010285c0(0x1044ed0);
        FUN_01031680(2,0x1044e30,lVar1,0x47);
      }
      else {
        lVar1 = FUN_010285c0(0x1044ed0);
        FUN_01031680(2,0x1044e80,lVar1,0x45);
      }
    }
  }
  return;
}


// ==== FUN_01028c90 @ 01028c90

undefined8 FUN_01028c90(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (DAT_01061584 < 6) {
    if ((DAT_01061620 == 0) || (DAT_01061628 == 0)) {
      uVar3 = 0;
    }
    else {
      cVar1 = (*DAT_01061610)(DAT_01061600,DAT_01061620,DAT_01061628);
      if (cVar1 == '\0') {
        (*DAT_010670f8)("- Restore the Power Button action failure\n");
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  else if ((DAT_0105dbdc == 0xff) || (DAT_0105dbe0 == 0xff)) {
    uVar3 = 0;
  }
  else {
    iVar2 = (*DAT_01061648)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8,DAT_0105dbdc);
    if (iVar2 == 0) {
      iVar2 = (*DAT_01061650)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8,DAT_0105dbe0);
      if (iVar2 == 0) {
        iVar2 = (*DAT_01061640)(0,DAT_01061630);
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        else {
          (*DAT_010670f8)("- PowerSetActiveScheme failure\n");
          uVar3 = 0;
        }
      }
      else {
        (*DAT_010670f8)("- Power Write DCValueIndex data failure\n");
        uVar3 = 0;
      }
    }
    else {
      (*DAT_010670f8)("- Power Write ACValueIndex data failure\n");
      uVar3 = 0;
    }
  }
  return uVar3;
}


// ==== FUN_01028dd0 @ 01028dd0

void FUN_01028dd0(void)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_1d8 [32];
  undefined4 *local_1b8;
  undefined1 local_198 [4];
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined1 local_d8 [144];
  void *local_48;
  void *local_40;
  void *local_38;
  void *local_30;
  void *local_28;
  void *local_20;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_1d8;
  if (DAT_01061584 < 6) {
    cVar1 = (*DAT_01061608)(&DAT_01061600);
    if (cVar1 == '\0') {
      (*DAT_010670f8)("- GetActivePwrScheme data failure\n");
    }
    else {
      cVar1 = (*DAT_01061618)(local_198,local_d8);
      if (cVar1 == '\0') {
        (*DAT_010670f8)("- GetCurrentPowerPolicies data failure\n");
      }
      else {
        if (DAT_01061620 != (void *)0x0) {
          local_48 = DAT_01061620;
          free(DAT_01061620);
        }
        if (DAT_01061628 != (void *)0x0) {
          local_40 = DAT_01061628;
          free(DAT_01061628);
        }
        DAT_01061620 = FUN_0102ab34(0xc0);
        local_38 = DAT_01061620;
        DAT_01061628 = FUN_0102ab34(0x90);
        local_30 = DAT_01061628;
        cVar1 = (*DAT_01061618)(DAT_01061620,DAT_01061628);
        if (cVar1 == '\0') {
          if (DAT_01061620 != (void *)0x0) {
            local_28 = DAT_01061620;
            free(DAT_01061620);
            DAT_01061620 = (void *)0x0;
          }
          if (DAT_01061628 != (void *)0x0) {
            local_20 = DAT_01061628;
            free(DAT_01061628);
            DAT_01061628 = (void *)0x0;
          }
          (*DAT_010670f8)("- GetCurrentPowerPolicies data failure\n");
        }
        else {
          local_194 = 0;
          local_190 = 0x20000000;
          local_18c = 4;
          local_188 = 0;
          local_184 = 0x20000000;
          local_180 = 4;
          local_17c = 0;
          local_178 = 0x20000000;
          local_174 = 4;
          local_170 = 0;
          local_16c = 0x20000000;
          local_168 = 4;
          cVar1 = (*DAT_01061610)(DAT_01061600,local_198,local_d8);
          if (cVar1 == '\0') {
            (*DAT_010670f8)("- SetActivePwrScheme failure\n");
          }
        }
      }
    }
  }
  else {
    iVar2 = (*DAT_01061638)(0,&DAT_01061630);
    if (iVar2 == 0) {
      local_1b8 = &DAT_0105dbdc;
      iVar2 = (*DAT_01061658)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8);
      if (iVar2 == 0) {
        local_1b8 = &DAT_0105dbe0;
        iVar2 = (*DAT_01061658)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8);
        if (iVar2 == 0) {
          local_1b8 = (undefined4 *)((ulonglong)local_1b8 & 0xffffffff00000000);
          iVar2 = (*DAT_01061648)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8);
          if (iVar2 == 0) {
            local_1b8 = (undefined4 *)((ulonglong)local_1b8 & 0xffffffff00000000);
            iVar2 = (*DAT_01061650)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8);
            if (iVar2 == 0) {
              iVar2 = (*DAT_01061640)(0,DAT_01061630);
              if (iVar2 != 0) {
                (*DAT_010670f8)("- PowerSetActiveScheme failure\n");
              }
            }
            else {
              (*DAT_010670f8)("- Power Write DCValueIndex data failure\n");
            }
          }
          else {
            (*DAT_010670f8)("- Power Write ACValueIndex data failure\n");
          }
        }
        else {
          (*DAT_010670f8)("- PowerReadACValueIndex data failure\n");
        }
      }
      else {
        (*DAT_010670f8)("- PowerReadACValueIndex data failure\n");
      }
    }
    else {
      (*DAT_010670f8)("- PowerGetActiveScheme failure\n");
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_1d8);
  return;
}


// ==== FUN_01029180 @ 01029180

void FUN_01029180(void)

{
  size_t sVar1;
  undefined1 auStack_198 [47];
  char cStack_169;
  ulonglong local_168 [42];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_198;
  GetSystemDirectoryA((LPSTR)local_168,0x104);
  sVar1 = strlen((char *)local_168);
  if (auStack_198[sVar1 + 0x2f] != '\\') {
    FUN_0102b4c0(local_168,(ulonglong *)&DAT_01044c7c);
  }
  FUN_0102b4c0(local_168,(ulonglong *)"Powrprof.DLL");
  DAT_010615d8 = LoadLibraryA((LPCSTR)local_168);
  if (DAT_010615d8 == (HMODULE)0x0) {
    (*DAT_010670f8)("- LoadLibrary failure\n");
  }
  else if (DAT_01061584 < 6) {
    DAT_01061608 = GetProcAddress(DAT_010615d8,"GetActivePwrScheme");
    if (DAT_01061608 == (FARPROC)0x0) {
      (*DAT_010670f8)("- GetProcAddress \"GetActivePwrScheme\" failure\n");
    }
    else {
      DAT_01061610 = GetProcAddress(DAT_010615d8,"SetActivePwrScheme");
      if (DAT_01061610 == (FARPROC)0x0) {
        (*DAT_010670f8)("- GetProcAddress \"SetActivePwrScheme\" failure\n");
      }
      else {
        DAT_01061618 = GetProcAddress(DAT_010615d8,"GetCurrentPowerPolicies");
        if (DAT_01061618 == (FARPROC)0x0) {
          (*DAT_010670f8)("- GetProcAddress \"GetCurrentPowerPolicies\" failure\n");
        }
      }
    }
  }
  else {
    DAT_01061638 = GetProcAddress(DAT_010615d8,"PowerGetActiveScheme");
    if (DAT_01061638 == (FARPROC)0x0) {
      (*DAT_010670f8)("- GetProcAddress \"PowerGetActiveScheme\" failure\n");
    }
    else {
      DAT_01061640 = GetProcAddress(DAT_010615d8,"PowerSetActiveScheme");
      if (DAT_01061640 == (FARPROC)0x0) {
        (*DAT_010670f8)("- GetProcAddress \"PowerSetActiveScheme\" failure\n");
      }
      else {
        DAT_01061648 = GetProcAddress(DAT_010615d8,"PowerWriteACValueIndex");
        if (DAT_01061648 == (FARPROC)0x0) {
          (*DAT_010670f8)("- GetProcAddress \"PowerWriteACValueIndex\" failure\n");
        }
        else {
          DAT_01061650 = GetProcAddress(DAT_010615d8,"PowerWriteDCValueIndex");
          if (DAT_01061650 == (FARPROC)0x0) {
            (*DAT_010670f8)("- GetProcAddress \"PowerWriteDCValueIndex\" failure\n");
          }
          else {
            DAT_01061658 = GetProcAddress(DAT_010615d8,"PowerReadACValueIndex");
            if (DAT_01061658 == (FARPROC)0x0) {
              (*DAT_010670f8)("- GetProcAddress \"PowerReadACValueIndex\" failure\n");
            }
            else {
              DAT_01061660 = GetProcAddress(DAT_010615d8,"PowerReadDCValueIndex");
              if (DAT_01061660 == (FARPROC)0x0) {
                (*DAT_010670f8)("- GetProcAddress \"PowerReadDCValueIndex\" failure\n");
              }
            }
          }
        }
      }
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_198);
  return;
}


// ==== FUN_01029450 @ 01029450

void FUN_01029450(void)

{
  if (DAT_01061620 != (void *)0x0) {
    free(DAT_01061620);
  }
  if (DAT_01061628 != (void *)0x0) {
    free(DAT_01061628);
  }
  if (DAT_01061630 != (HLOCAL)0x0) {
    LocalFree(DAT_01061630);
  }
  if (DAT_010615d8 != (HMODULE)0x0) {
    FreeLibrary(DAT_010615d8);
  }
  return;
}


// ==== FUN_010294d0 @ 010294d0

void FUN_010294d0(void)

{
  WNDCLASSEXA local_58;
  
  local_58.cbSize = 0x50;
  local_58.style = 3;
  local_58.lpfnWndProc = FUN_01029560;
  local_58.cbClsExtra = 0;
  local_58.cbWndExtra = 0;
  local_58.hInstance = GetModuleHandleA((LPCSTR)0x0);
  local_58.hIcon = (HICON)0x0;
  local_58.hCursor = (HCURSOR)0x0;
  local_58.hbrBackground = (HBRUSH)0x6;
  local_58.lpszMenuName = (LPCSTR)0x0;
  local_58.lpszClassName = "AFUWIN BackGround Detector Window";
  local_58.hIconSm = (HICON)0x0;
  RegisterClassExA(&local_58);
  return;
}


// ==== FUN_01029560 @ 01029560

LRESULT FUN_01029560(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if ((param_2 == 0x218) && (param_3 == 0)) {
    LVar1 = 0x424d5144;
  }
  else {
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  }
  return LVar1;
}


// ==== FUN_010295c0 @ 010295c0

undefined4 FUN_010295c0(void)

{
  BOOL BVar1;
  HMODULE hInstance;
  HWND pHVar2;
  tagMSG local_40;
  
  FUN_010294d0();
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  pHVar2 = CreateWindowExA(0,"AFUWIN BackGround Detector Window",(LPCSTR)0x0,0xcf0000,-0x80000000,
                           -0x80000000,-0x80000000,-0x80000000,(HWND)0x0,(HMENU)0x0,hInstance,
                           (LPVOID)0x0);
  if (pHVar2 == (HWND)0x0) {
    MessageBoxA((HWND)0x0,"Could not Create the AFUWIN BackGround Detector Window","Failed",0x10);
    local_40.wParam._0_4_ = 0;
  }
  else {
    while (BVar1 = GetMessageA(&local_40,(HWND)0x0,0,0), BVar1 != 0) {
      TranslateMessage(&local_40);
      DispatchMessageA(&local_40);
    }
  }
  return (undefined4)local_40.wParam;
}


// ==== FUN_010296a0 @ 010296a0

void FUN_010296a0(char param_1)

{
  size_t sVar1;
  INT_PTR IVar2;
  char *pcVar3;
  undefined1 auStack_198 [47];
  char cStack_169;
  ulonglong local_168 [42];
  uint local_18;
  DWORD local_14;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_198;
  local_18 = 0;
  GetSystemDirectoryA((LPSTR)local_168,0x104);
  sVar1 = strlen((char *)local_168);
  if (auStack_198[sVar1 + 0x2f] != '\\') {
    FUN_0102b4c0(local_168,(ulonglong *)&DAT_01044c7c);
  }
  FUN_0102b4c0(local_168,(ulonglong *)"PowrProf.dll");
  DAT_010615e0 = LoadLibraryA((LPCSTR)local_168);
  if (DAT_010615e0 == (HMODULE)0x0) {
    (*DAT_010670f8)("- LoadLibrary failure\n");
  }
  else {
    DAT_01061668 = GetProcAddress(DAT_010615e0,"SetSuspendState");
    if (DAT_01061668 == (FARPROC)0x0) {
      (*DAT_010670f8)("- GetProcAddress \"SetSuspendState\" failure\n");
    }
    else {
      if (param_1 == '\x01') {
        pcVar3 = " Run Hibernate;\n";
        (*DAT_010670f8)(" Run Hibernate;\n");
        IVar2 = (*DAT_01061668)(CONCAT71((int7)((ulonglong)pcVar3 >> 8),1),0,0);
        local_18 = (uint)IVar2 & 0xff;
      }
      else if (param_1 == '\x02') {
        (*DAT_010670f8)(" Run Suspended;\n");
        IVar2 = (*DAT_01061668)(0,0,0);
        local_18 = (uint)IVar2 & 0xff;
      }
      if (local_18 == 0) {
        local_14 = 0;
        local_14 = GetLastError();
        (*DAT_010670f8)(" LastError = 0x%x, %d\n",local_14);
      }
    }
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStack_198);
  return;
}


// ==== FUN_01029840 @ 01029840

void FUN_01029840(void)

{
  size_t sVar1;
  INT_PTR IVar2;
  undefined1 auStack_198 [47];
  char cStack_169;
  ulonglong local_168 [42];
  int local_18;
  DWORD local_14;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_198;
  local_18 = 0;
  GetSystemDirectoryA((LPSTR)local_168,0x104);
  sVar1 = strlen((char *)local_168);
  if (auStack_198[sVar1 + 0x2f] != '\\') {
    FUN_0102b4c0(local_168,(ulonglong *)&DAT_01044c7c);
  }
  FUN_0102b4c0(local_168,(ulonglong *)"Kernel32.dll");
  DAT_010615e8 = LoadLibraryA((LPCSTR)local_168);
  if (DAT_010615e8 == (HMODULE)0x0) {
    (*DAT_010670f8)("- LoadLibrary failure\n");
  }
  else {
    DAT_01061670 = GetProcAddress(DAT_010615e8,"SetSystemPowerState");
    if (DAT_01061670 == (FARPROC)0x0) {
      (*DAT_010670f8)("- GetProcAddress \"SetSystemPowerState\" failure\n");
    }
    else {
      (*DAT_010670f8)(" Run System Suspended;\n");
      IVar2 = (*DAT_01061670)(1,0);
      local_18 = (int)IVar2;
      if (local_18 == 0) {
        local_14 = 0;
        local_14 = GetLastError();
        (*DAT_010670f8)(" LastError = 0x%x, %d\n",local_14);
      }
    }
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStack_198);
  return;
}


// ==== FUN_01029990 @ 01029990

void FUN_01029990(void)

{
  undefined1 auStack_e8 [48];
  _OSVERSIONINFOA local_b8;
  undefined1 local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_e8;
  FUN_01004ab0((ulonglong *)&local_b8,0,0x94);
  local_b8.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_b8);
  local_18 = local_b8.dwPlatformId == 2;
  FUN_010026f0(local_10 ^ (ulonglong)auStack_e8);
  return;
}


// ==== FUN_01029a10 @ 01029a10

void FUN_01029a10(void)

{
  undefined1 auStack_e8 [48];
  _OSVERSIONINFOA local_b8;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_e8;
  FUN_01004ab0((ulonglong *)&local_b8,0,0x94);
  local_b8.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_b8);
  FUN_010026f0(local_18 ^ (ulonglong)auStack_e8);
  return;
}


// ==== FUN_01029a80 @ 01029a80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01029a80(void)

{
  DWORD DVar1;
  HMODULE hModule;
  ulonglong uVar2;
  undefined1 auStackY_298 [32];
  HANDLE local_258 [2];
  ulonglong local_248 [34];
  char *local_138;
  ulonglong local_128 [34];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_298;
  DAT_01061679 = FUN_01029990();
  DAT_01061678 = FUN_010277f0();
  PTR_s_amifldrv_0105dbe8 = s_amifldrv_01045530;
  hModule = GetModuleHandleA((LPCSTR)0x0);
  DVar1 = GetModuleFileNameA(hModule,(LPSTR)local_128,0x104);
  if ((DVar1 != 0) && (local_138 = strrchr((char *)local_128,0x5c), local_138 != (char *)0x0)) {
    local_138[1] = '\0';
    if ((DAT_01061679 != '\0') && (0x259 < (uint)(DAT_010614f4 * 100 + _DAT_010614f8))) {
      PTR_s_amifldrv_0105dbe8 = s_amigendrv_01045540;
    }
    FUN_0102b4c0(local_128,(ulonglong *)PTR_s_amifldrv_0105dbe8);
    if (DAT_01061679 == '\0') {
      FUN_0102b560((longlong)local_248,(ulonglong *)&DAT_01045570);
      FUN_0102b4c0(local_248,(ulonglong *)PTR_s_amifldrv_0105dbe8);
      FUN_0102b4c0(local_248,(ulonglong *)&DAT_01045568);
      local_258[0] = CreateFileA((LPCSTR)local_248,0,0,(LPSECURITY_ATTRIBUTES)0x0,0,0,(HANDLE)0x0);
      if (local_258[0] == (HANDLE)0xffffffffffffffff) {
        FUN_0102b560((longlong)local_248,(ulonglong *)&DAT_01045570);
        FUN_0102b4c0(local_248,(ulonglong *)"GENERICDRV");
        local_258[0] = CreateFileA((LPCSTR)local_248,0,0,(LPSECURITY_ATTRIBUTES)0x0,0,0x4000000,
                                   (HANDLE)0x0);
      }
      if (local_258[0] == (HANDLE)0xffffffffffffffff) goto LAB_01029cda;
    }
    else {
      if (DAT_01061678 == '\0') {
        FUN_0102b4c0(local_128,(ulonglong *)"32.sys");
      }
      else {
        FUN_0102b4c0(local_128,(ulonglong *)"64.sys");
      }
      FUN_0102aa50("GENERICDRV");
      uVar2 = FUN_0102aab0("GENERICDRV",(LPCSTR)local_128,local_258);
      if ((uVar2 & 0xff) == 0) goto LAB_01029cda;
    }
    if (local_258[0] == (HANDLE)0xffffffffffffffff) {
      MessageBoxA((HWND)0x0,"DRIVER LOADING FAILED","",0);
    }
    else {
      DAT_01061680 = local_258[0];
    }
  }
LAB_01029cda:
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_298);
  return;
}


// ==== FUN_01029d00 @ 01029d00

void FUN_01029d00(void)

{
  if (DAT_01061680 != (HANDLE)0x0) {
    if (DAT_01061679 == '\0') {
      CloseHandle(DAT_01061680);
    }
    else {
      CloseHandle(DAT_01061680);
      FUN_0102aa50("GENERICDRV");
    }
  }
  return;
}


// ==== FUN_01029d50 @ 01029d50

undefined8 FUN_01029d50(undefined4 param_1,undefined4 *param_2)

{
  BOOL BVar1;
  DWORD local_38 [2];
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  DWORD local_10;
  
  if (DAT_01061679 == '\0') {
    local_10 = 3;
  }
  else {
    local_10 = 0xfa002f20;
  }
  local_30 = param_1;
  BVar1 = DeviceIoControl(DAT_01061680,local_10,&local_30,0x20,&local_30,0x20,local_38,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    local_2c = 0;
  }
  else {
    *param_2 = local_24;
  }
  return local_2c;
}


// ==== FUN_01029df0 @ 01029df0

longlong FUN_01029df0(LPVOID param_1)

{
  BOOL BVar1;
  undefined4 extraout_var;
  uint7 uVar3;
  longlong lVar2;
  DWORD local_18;
  DWORD local_14;
  
  if (DAT_01061679 == '\0') {
    local_14 = 4;
  }
  else {
    local_14 = 0xfa002f24;
  }
  BVar1 = DeviceIoControl(DAT_01061680,local_14,param_1,8,param_1,8,&local_18,(LPOVERLAPPED)0x0);
  uVar3 = (uint7)(CONCAT44(extraout_var,BVar1) >> 8);
  if (BVar1 == 0) {
    lVar2 = (ulonglong)uVar3 << 8;
  }
  else {
    lVar2 = CONCAT71(uVar3,1);
  }
  return lVar2;
}


// ==== FUN_01029e70 @ 01029e70

ulonglong FUN_01029e70(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  DWORD local_38 [2];
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  DWORD local_18;
  
  if (DAT_01061679 == '\0') {
    local_18 = 1;
  }
  else {
    local_18 = 0xfa002f28;
  }
  local_28 = param_2;
  local_24 = param_1;
  BVar1 = DeviceIoControl(DAT_01061680,local_18,local_30,0x18,local_30,0x18,local_38,
                          (LPOVERLAPPED)0x0);
  if ((BVar1 == 0) || (local_38[0] == 0)) {
    uVar2 = CONCAT44(extraout_var,BVar1) & 0xffffffffffffff00;
  }
  else {
    *param_3 = local_20;
    uVar2 = CONCAT71((int7)((ulonglong)local_20 >> 8),1);
  }
  return uVar2;
}


// ==== FUN_01029f30 @ 01029f30

ulonglong FUN_01029f30(undefined4 param_1,byte param_2,undefined4 *param_3,undefined4 param_4)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  DWORD local_18;
  DWORD local_14;
  
  local_24 = (uint)param_2;
  if (DAT_01061679 == '\0') {
    local_14 = 5;
  }
  else {
    local_14 = 0xfa002eec;
  }
  local_28 = param_1;
  local_20 = param_4;
  BVar1 = DeviceIoControl(DAT_01061680,local_14,&local_28,0x10,&local_28,0x10,&local_18,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    uVar2 = CONCAT44(extraout_var,BVar1) & 0xffffffffffffff00;
  }
  else {
    *param_3 = local_1c;
    uVar2 = CONCAT71((uint7)(uint3)((uint)local_1c >> 8),1);
  }
  return uVar2;
}


// ==== FUN_01029ff0 @ 01029ff0

longlong FUN_01029ff0(undefined4 param_1,byte param_2,undefined4 *param_3,int param_4)

{
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 uVar1;
  uint7 uVar3;
  longlong lVar2;
  int local_48;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  DWORD local_30 [2];
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  DWORD local_10;
  
  if (DAT_01061679 == '\0') {
    if (param_4 == 0) {
      local_10 = 7;
    }
    else {
      local_10 = 6;
    }
  }
  else if (param_4 == 0) {
    local_10 = 0xfa002efc;
  }
  else {
    local_10 = 0xfa002ef0;
  }
  if (param_4 == 0) {
    local_24 = (uint)param_2;
    local_20 = 0;
    local_1c = *(undefined1 *)param_3;
    local_18 = DAT_010670c0;
    local_28 = param_1;
    local_48 = DeviceIoControl(DAT_01061680,local_10,&local_28,0x16,&local_28,0x16,local_30,
                               (LPOVERLAPPED)0x0);
    uVar1 = CONCAT44(extraout_var,local_48);
  }
  else {
    local_3c = (uint)param_2;
    local_34 = *param_3;
    local_40 = param_1;
    local_38 = param_4;
    local_48 = DeviceIoControl(DAT_01061680,local_10,&local_40,0x10,&local_40,0x10,local_30,
                               (LPOVERLAPPED)0x0);
    uVar1 = CONCAT44(extraout_var_00,local_48);
  }
  uVar3 = (uint7)((ulonglong)uVar1 >> 8);
  if (local_48 == 0) {
    lVar2 = (ulonglong)uVar3 << 8;
  }
  else {
    lVar2 = CONCAT71(uVar3,1);
  }
  return lVar2;
}


// ==== FUN_0102a170 @ 0102a170

undefined2 FUN_0102a170(ushort param_1,undefined1 param_2,undefined1 *param_3)

{
  BOOL BVar1;
  longlong lVar2;
  uint local_38;
  undefined1 local_34;
  undefined2 local_30;
  undefined1 local_2e [30];
  DWORD local_10;
  DWORD local_c;
  
  local_c = 0xfa002f1c;
  local_38 = (uint)param_1;
  local_30 = 0;
  local_34 = param_2;
  FUN_01030120(local_2e,param_3,0x1c);
  BVar1 = DeviceIoControl(DAT_01061680,local_c,&local_38,0x26,&local_38,0x26,&local_10,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    lVar2 = FUN_010285c0(0x10455c0);
    FUN_01031680(2,0x1045588,lVar2,0x128);
    local_30 = 0;
  }
  else {
    FUN_01030120(param_3,local_2e,0x1c);
  }
  return local_30;
}


// ==== FUN_0102a270 @ 0102a270

undefined2 FUN_0102a270(ushort param_1,undefined2 param_2,undefined1 *param_3)

{
  BOOL BVar1;
  longlong lVar2;
  uint local_38;
  undefined2 local_34;
  undefined2 local_30;
  undefined1 local_2e [30];
  DWORD local_10;
  DWORD local_c;
  
  local_c = 0xfa002f14;
  local_38 = (uint)param_1;
  local_30 = 0;
  local_34 = param_2;
  FUN_01030120(local_2e,param_3,0x1c);
  BVar1 = DeviceIoControl(DAT_01061680,local_c,&local_38,0x26,&local_38,0x26,&local_10,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    lVar2 = FUN_010285c0(0x10455c0);
    FUN_01031680(2,0x1045588,lVar2,0x140);
    local_30 = 0;
  }
  else {
    FUN_01030120(param_3,local_2e,0x1c);
  }
  return local_30;
}


// ==== FUN_0102a370 @ 0102a370

undefined2 FUN_0102a370(ushort param_1,undefined4 param_2,undefined1 *param_3)

{
  BOOL BVar1;
  longlong lVar2;
  uint local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined1 local_2e [30];
  DWORD local_10;
  DWORD local_c;
  
  local_c = 0xfa002f10;
  local_38 = (uint)param_1;
  local_30 = 0;
  local_34 = param_2;
  FUN_01030120(local_2e,param_3,0x1c);
  BVar1 = DeviceIoControl(DAT_01061680,local_c,&local_38,0x26,&local_38,0x26,&local_10,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    lVar2 = FUN_010285c0(0x10455c0);
    FUN_01031680(2,0x1045588,lVar2,0x158);
    local_30 = 0;
  }
  else {
    FUN_01030120(param_3,local_2e,0x1c);
  }
  return local_30;
}


// ==== FUN_0102a470 @ 0102a470

longlong FUN_0102a470(LPVOID param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 extraout_var;
  uint7 uVar3;
  DWORD local_18;
  BOOL local_14;
  undefined4 local_10;
  
  local_10 = 0xfa002f34;
  local_14 = DeviceIoControl(DAT_01061680,0xfa002f34,param_1,0x3e,param_1,0x3e,&local_18,
                             (LPOVERLAPPED)0x0);
  lVar2 = FUN_010285c0(0x10455c0);
  uVar1 = FUN_01031680(2,0x1045620,lVar2,0x16d);
  uVar3 = (uint7)(CONCAT44(extraout_var,uVar1) >> 8);
  if (local_14 == 0) {
    lVar2 = (ulonglong)uVar3 << 8;
  }
  else {
    lVar2 = CONCAT71(uVar3,1);
  }
  return lVar2;
}


// ==== FUN_0102a520 @ 0102a520

void FUN_0102a520(void)

{
  DeviceIoControl(DAT_01061680,0xfa002f38,(LPVOID)0x0,0,(LPVOID)0x0,0,(LPDWORD)0x0,(LPOVERLAPPED)0x0
                 );
  return;
}


// ==== FUN_0102a570 @ 0102a570

ulonglong FUN_0102a570(void)

{
  BOOL BVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ushort *lpOutBuffer;
  undefined4 uVar5;
  ushort local_28;
  ushort local_26;
  DWORD local_24;
  DWORD local_20;
  
  local_28 = 0;
  local_26 = 0;
  if (DAT_01061679 == '\0') {
    local_20 = 10;
  }
  else {
    local_20 = 0xfa002f08;
  }
  lpOutBuffer = &local_28;
  BVar1 = DeviceIoControl(DAT_01061680,local_20,&local_28,4,lpOutBuffer,4,&local_24,
                          (LPOVERLAPPED)0x0);
  uVar5 = (undefined4)((ulonglong)lpOutBuffer >> 0x20);
  if (BVar1 == 0) {
    uVar3 = (*DAT_010670f8)("Checking Driver \"%s\" ...:\n\tInvalid driver version found - get version 1.10 or above.\n"
                            ,PTR_s_amifldrv_0105dbe8);
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    lVar4 = FUN_010285c0(0x10455c0);
    FUN_01031680(2,0x1045750,lVar4,0x193);
    uVar2 = (uint)local_28 * 100 + (uint)local_26;
    if (uVar2 < 500) {
      (*DAT_010670f8)("+------------------------------------------------+\n");
      (*DAT_010670f8)("| AMI Utility Driver                             |\n");
      (*DAT_010670f8)("| Copyright %d AMI. All rights reserved.       |\n",0x7e4);
      (*DAT_010670f8)("+------------------------------------------------+\n");
      uVar3 = (*DAT_010670f8)(" Checking Driver \"%s\" ...:\n\tOld driver v%d.%02d found - get version %d.%02d or above.\n"
                              ,PTR_s_amifldrv_0105dbe8,local_28,local_26,CONCAT44(uVar5,5),0);
      uVar3 = uVar3 & 0xffffffffffffff00;
    }
    else {
      uVar3 = CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
    }
  }
  return uVar3;
}


// ==== FUN_0102a6d0 @ 0102a6d0

undefined8 FUN_0102a6d0(SC_HANDLE param_1,LPCSTR param_2,LPCSTR param_3)

{
  BOOL BVar1;
  SC_HANDLE hSCObject;
  undefined8 uVar2;
  undefined4 extraout_var;
  
  hSCObject = CreateServiceA(param_1,param_2,param_2,0xf01ff,1,3,1,param_3,(LPCSTR)0x0,(LPDWORD)0x0,
                             (LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0);
  if (hSCObject == (SC_HANDLE)0x0) {
    uVar2 = 0;
  }
  else {
    BVar1 = CloseServiceHandle(hSCObject);
    uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
  }
  return uVar2;
}


// ==== FUN_0102a790 @ 0102a790

undefined8 FUN_0102a790(SC_HANDLE param_1,LPCSTR param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  SC_HANDLE hService;
  undefined4 extraout_var;
  undefined1 local_f;
  
  hService = OpenServiceA(param_1,param_2,0xf01ff);
  if (hService == (SC_HANDLE)0x0) {
    return 0;
  }
  BVar1 = StartServiceA(hService,0,(LPCSTR *)0x0);
  if ((BVar1 == 0) && (DVar2 = GetLastError(), DVar2 != 0x420)) {
    local_f = 0;
  }
  else {
    local_f = 1;
  }
  BVar1 = CloseServiceHandle(hService);
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),local_f);
}


// ==== FUN_0102a820 @ 0102a820

void FUN_0102a820(LPCSTR param_1,undefined8 *param_2)

{
  DWORD DVar1;
  undefined1 auStackY_b8 [32];
  HANDLE local_78;
  CHAR local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_b8;
  wsprintfA(local_58,"\\\\.\\Global\\%s");
  local_78 = CreateFileA(local_58,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if ((local_78 != (HANDLE)0xffffffffffffffff) ||
     ((DVar1 = GetLastError(), DVar1 == 2 &&
      (local_78 = CreateFileA(param_1,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0),
      local_78 != (HANDLE)0xffffffffffffffff)))) {
    if (param_2 == (undefined8 *)0x0) {
      CloseHandle(local_78);
    }
    else {
      *param_2 = local_78;
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_b8);
  return;
}


// ==== FUN_0102a950 @ 0102a950

bool FUN_0102a950(SC_HANDLE param_1,LPCSTR param_2)

{
  SC_HANDLE hService;
  bool bVar1;
  _SERVICE_STATUS local_30;
  int local_10;
  
  hService = OpenServiceA(param_1,param_2,0xf01ff);
  if (hService == (SC_HANDLE)0x0) {
    bVar1 = false;
  }
  else {
    local_10 = ControlService(hService,1,&local_30);
    CloseServiceHandle(hService);
    bVar1 = local_10 == 1;
  }
  return bVar1;
}


// ==== FUN_0102a9d0 @ 0102a9d0

bool FUN_0102a9d0(SC_HANDLE param_1,LPCSTR param_2)

{
  BOOL BVar1;
  SC_HANDLE hService;
  bool bVar2;
  
  hService = OpenServiceA(param_1,param_2,0xf01ff);
  if (hService == (SC_HANDLE)0x0) {
    bVar2 = false;
  }
  else {
    BVar1 = DeleteService(hService);
    CloseServiceHandle(hService);
    bVar2 = BVar1 == 1;
  }
  return bVar2;
}


// ==== FUN_0102aa50 @ 0102aa50

undefined1 FUN_0102aa50(LPCSTR param_1)

{
  SC_HANDLE hSCObject;
  
  hSCObject = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,0xf003f);
  FUN_0102a950(hSCObject,param_1);
  FUN_0102a9d0(hSCObject,param_1);
  CloseServiceHandle(hSCObject);
  return 1;
}


// ==== FUN_0102aab0 @ 0102aab0

undefined8 FUN_0102aab0(LPCSTR param_1,LPCSTR param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  BOOL BVar2;
  SC_HANDLE hSCObject;
  undefined4 extraout_var;
  
  hSCObject = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,0xf003f);
  FUN_0102a9d0(hSCObject,param_1);
  FUN_0102a6d0(hSCObject,param_1,param_2);
  FUN_0102a790(hSCObject,param_1);
  uVar1 = FUN_0102a820(param_1,param_3);
  BVar2 = CloseServiceHandle(hSCObject);
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar2) >> 8),uVar1);
}


// ==== FUN_0102ab34 @ 0102ab34

void * FUN_0102ab34(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  return (void *)0x0;
}


// ==== free @ 0102ab70

void __cdecl free(void *_Memory)

{
  BOOL BVar1;
  DWORD DVar2;
  ulong uVar3;
  ulong *puVar4;
  
  if ((_Memory != (void *)0x0) && (BVar1 = HeapFree(DAT_0105e7c8,0,_Memory), BVar1 == 0)) {
    puVar4 = __doserrno();
    DVar2 = GetLastError();
    uVar3 = _get_errno_from_oserr(DVar2);
    *puVar4 = uVar3;
  }
  return;
}


// ==== __onexitinit @ 0102ab78

/* Library Function - Single Match
    __onexitinit
   
   Library: Visual Studio 2008 Release */

undefined4 __onexitinit(void)

{
  undefined4 uVar1;
  undefined8 *Ptr;
  
  Ptr = FUN_01003674(0x20,8);
  DAT_01068688 = EncodePointer(Ptr);
  DAT_01068690 = DAT_01068688;
  if (Ptr == (undefined8 *)0x0) {
    uVar1 = 0x18;
  }
  else {
    *Ptr = 0;
    uVar1 = 0;
  }
  return uVar1;
}


// ==== FUN_0102abbc @ 0102abbc

undefined8 FUN_0102abbc(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 *_Memory;
  undefined8 *puVar2;
  size_t sVar3;
  PVOID Ptr;
  size_t sVar4;
  undefined8 uVar5;
  
  FUN_01001320();
  uVar5 = 0;
  if ((DAT_01068690 == (PVOID)0x0) || (DAT_01068688 == (PVOID)0x0)) goto LAB_0102aca6;
  _Memory = DecodePointer(DAT_01068690);
  puVar2 = DecodePointer(DAT_01068688);
  if (puVar2 < _Memory) goto LAB_0102aca6;
  uVar1 = ((longlong)puVar2 - (longlong)_Memory) + 8;
  if (uVar1 < 8) goto LAB_0102aca6;
  sVar3 = _msize(_Memory);
  if (sVar3 < uVar1) {
    sVar4 = 0x1000;
    if (sVar3 < 0x1000) {
      sVar4 = sVar3;
    }
    if (sVar4 + sVar3 < sVar3) {
LAB_0102ac62:
      if (sVar3 + 0x20 < sVar3) goto LAB_0102aca6;
      Ptr = realloc(_Memory,sVar3 + 0x20);
      if (Ptr == (void *)0x0) goto LAB_0102aca6;
    }
    else {
      Ptr = realloc(_Memory,sVar4 + sVar3);
      if (Ptr == (void *)0x0) goto LAB_0102ac62;
    }
    puVar2 = (undefined8 *)((longlong)Ptr + ((longlong)puVar2 - (longlong)_Memory >> 3) * 8);
    DAT_01068690 = EncodePointer(Ptr);
  }
  *puVar2 = param_1;
  DAT_01068688 = EncodePointer(puVar2 + 1);
  uVar5 = param_1;
LAB_0102aca6:
  FUN_0100132c();
  return uVar5;
}


// ==== FUN_0102acd0 @ 0102acd0

int FUN_0102acd0(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_0102abbc(param_1);
  return (lVar1 != 0) - 1;
}


// ==== strlen @ 0102ad00

/* Library Function - Single Match
    strlen
   
   Library: Visual Studio */

size_t __cdecl strlen(char *_Str)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  
  lVar3 = -(longlong)_Str;
  while (((ulonglong)_Str & 7) != 0) {
    uVar1 = *(ulonglong *)_Str;
    _Str = (char *)((longlong)_Str + 1);
    if ((char)uVar1 == '\0') goto LAB_0102ad78;
  }
  do {
    do {
      puVar2 = (ulonglong *)_Str;
      _Str = (char *)(puVar2 + 1);
    } while (((~*puVar2 ^ *puVar2 + 0x7efefefefefefeff) & 0x8101010101010100) == 0);
    uVar1 = *puVar2;
    if ((char)uVar1 == '\0') {
      return (size_t)(char *)(lVar3 + -8 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)(char *)(lVar3 + -7 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x10) == '\0') {
      return (size_t)(char *)(lVar3 + -6 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x18) == '\0') {
      return (size_t)(char *)(lVar3 + -5 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x20) == '\0') {
      return (size_t)(char *)(lVar3 + -4 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x28) == '\0') {
      return (size_t)(char *)(lVar3 + -3 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x30) == '\0') {
      return (size_t)(char *)(lVar3 + -2 + (longlong)_Str);
    }
  } while ((char)(uVar1 >> 0x38) != '\0');
LAB_0102ad78:
  return (size_t)(char *)(lVar3 + -1 + (longlong)_Str);
}


// ==== _flush @ 0102ada8

/* Library Function - Single Match
    _flush
   
   Library: Visual Studio 2008 Release */

int __cdecl _flush(FILE *_File)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  if (((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) &&
     (uVar3 = *(int *)&_File->_ptr - *(int *)&_File->_base, 0 < (int)uVar3)) {
    uVar1 = _fileno(_File);
    uVar1 = FUN_0102c394(uVar1,(wchar_t *)_File->_base,uVar3);
    if (uVar1 == uVar3) {
      if ((char)_File->_flag < '\0') {
        _File->_flag = _File->_flag & 0xfffffffd;
      }
    }
    else {
      _File->_flag = _File->_flag | 0x20;
      iVar2 = -1;
    }
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return iVar2;
}


// ==== _fflush_nolock @ 0102ae24

/* Library Function - Single Match
    _fflush_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _fflush_nolock(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    iVar1 = _flush(_File);
    if (iVar1 == 0) {
      if (((uint)_File->_flag >> 0xe & 1) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = _fileno(_File);
        iVar1 = _commit(iVar1);
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


// ==== flsall @ 0102ae6c

/* Library Function - Single Match
    flsall
   
   Library: Visual Studio 2008 Release */

int flsall(int param_1)

{
  longlong lVar1;
  FILE *_File;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = 0;
  iVar3 = 0;
  _lock(1);
  for (iVar4 = 0; iVar4 < DAT_01068460; iVar4 = iVar4 + 1) {
    lVar6 = (longlong)iVar4;
    if ((*(longlong *)(DAT_01067440 + lVar6 * 8) != 0) &&
       (lVar1 = *(longlong *)(DAT_01067440 + lVar6 * 8), (*(byte *)(lVar1 + 0x18) & 0x83) != 0)) {
      FUN_0102b110(iVar4,lVar1);
      _File = *(FILE **)(DAT_01067440 + lVar6 * 8);
      if ((_File->_flag & 0x83) != 0) {
        if (param_1 == 1) {
          iVar2 = _fflush_nolock(_File);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if (((param_1 == 0) && ((_File->_flag & 2) != 0)) &&
                (iVar2 = _fflush_nolock(_File), iVar2 == -1)) {
          iVar3 = -1;
        }
      }
      FUN_0102b188(iVar4,*(longlong *)(DAT_01067440 + lVar6 * 8));
    }
  }
  FUN_01002918(1);
  if (param_1 == 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


// ==== fflush @ 0102af60

/* Library Function - Single Match
    fflush
   
   Library: Visual Studio 2008 Release */

int __cdecl fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    FUN_0102b0bc(&_File->_ptr);
    iVar1 = _fflush_nolock(_File);
    FUN_0102b134(&_File->_ptr);
  }
  return iVar1;
}


// ==== FUN_0102afa4 @ 0102afa4

void FUN_0102afa4(void)

{
  flsall(1);
  return;
}


// ==== __initstdio @ 0102afb0

/* Library Function - Single Match
    __initstdio
   
   Library: Visual Studio 2008 Release */

undefined8 __initstdio(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  lVar5 = 0x14;
  if (DAT_01068460 == 0) {
    DAT_01068460 = 0x200;
  }
  else if (DAT_01068460 < 0x14) {
    DAT_01068460 = 0x14;
  }
  DAT_01067440 = FUN_01003674((longlong)DAT_01068460,8);
  if (DAT_01067440 == (LPVOID)0x0) {
    DAT_01068460 = 0x14;
    DAT_01067440 = FUN_01003674(0x14,8);
    if (DAT_01067440 == (LPVOID)0x0) {
      return 0x1a;
    }
  }
  lVar2 = 0;
  ppuVar3 = &PTR_DAT_0105dbf0;
  do {
    *(undefined ***)(lVar2 + (longlong)DAT_01067440) = ppuVar3;
    ppuVar3 = ppuVar3 + 6;
    lVar2 = lVar2 + 8;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  lVar5 = 0;
  puVar4 = &DAT_0105dc0c;
  lVar2 = 3;
  do {
    lVar1 = *(longlong *)((ulonglong)((uint)lVar5 & 0x1f) * 0x38 + (&DAT_01068480)[lVar5 >> 5]);
    if (((lVar1 == -1) || (lVar1 == -2)) || (lVar1 == 0)) {
      *puVar4 = 0xfffffffe;
    }
    lVar5 = lVar5 + 1;
    puVar4 = puVar4 + 0xc;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return 0;
}


// ==== __endstdio @ 0102b094

/* Library Function - Single Match
    __endstdio
   
   Library: Visual Studio 2008 Release */

void __cdecl __endstdio(void)

{
  FUN_0102afa4();
  if (DAT_0105e354 != '\0') {
    _fcloseall();
  }
  free(DAT_01067440);
  return;
}


// ==== FUN_0102b0bc @ 0102b0bc

void FUN_0102b0bc(undefined **param_1)

{
  if ((param_1 < &PTR_DAT_0105dbf0) || (&DAT_0105df80 < param_1)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  }
  else {
    _lock((int)((longlong)(param_1 + -0x20bb7e) / 0x30) + 0x10);
  }
  return;
}


// ==== FUN_0102b110 @ 0102b110

void FUN_0102b110(int param_1,longlong param_2)

{
  if (param_1 < 0x14) {
    _lock(param_1 + 0x10);
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x30));
  }
  return;
}


// ==== FUN_0102b134 @ 0102b134

void FUN_0102b134(undefined **param_1)

{
  if ((param_1 < &PTR_DAT_0105dbf0) || (&DAT_0105df80 < param_1)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  }
  else {
    FUN_01002918((int)((longlong)(param_1 + -0x20bb7e) / 0x30) + 0x10);
  }
  return;
}


// ==== FUN_0102b188 @ 0102b188

void FUN_0102b188(int param_1,longlong param_2)

{
  if (param_1 < 0x14) {
    FUN_01002918(param_1 + 0x10);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x30));
  }
  return;
}


// ==== strcmp @ 0102b1c0

/* Library Function - Single Match
    strcmp
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2019 */

int __cdecl strcmp(char *_Str1,char *_Str2)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = (longlong)_Str2 - (longlong)_Str1;
  if (((ulonglong)_Str1 & 7) == 0) goto LAB_0102b1f0;
  do {
    do {
      bVar1 = (byte)*(ulonglong *)_Str1;
      bVar2 = *(byte *)((longlong)_Str1 + lVar5);
      if (bVar1 != bVar2) {
        return (uint)(bVar1 >= bVar2) - (uint)(bVar1 < bVar2);
      }
      _Str1 = (char *)((longlong)_Str1 + 1);
      if (bVar1 == 0) {
        return 0;
      }
    } while (((ulonglong)_Str1 & 7) != 0);
LAB_0102b1f0:
    while (((short)_Str1 + (short)lVar5 & 0xfffU) < 0xff9) {
      uVar3 = *(ulonglong *)_Str1;
      uVar4 = *(ulonglong *)((longlong)_Str1 + lVar5);
      if (uVar3 != uVar4) break;
      _Str1 = (char *)((longlong)_Str1 + 8);
      if ((((uVar3 ^ 0xffffffffffffffff ^ uVar4 + 0x7efefefefefefeff) & 0x8101010101010100) != 0) &&
         ((((((char)uVar4 == '\0' || ((char)(uVar4 >> 8) == '\0')) ||
            ((char)(uVar4 >> 0x10) == '\0')) ||
           (((char)(uVar4 >> 0x18) == '\0' || ((char)(uVar4 >> 0x20) == '\0')))) ||
          (((char)(uVar4 >> 0x28) == '\0' ||
           (((char)(uVar4 >> 0x30) == '\0' || ((char)(uVar4 >> 0x38) == '\0')))))))) {
        return 0;
      }
    }
  } while( true );
}


// ==== sprintf @ 0102b270

/* Library Function - Single Match
    sprintf
   
   Library: Visual Studio 2008 Release */

int __cdecl sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  ulong *puVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  FILE local_38;
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  if ((_Format == (char *)0x0) || (_Dest == (char *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  else {
    local_38._cnt = 0x7fffffff;
    local_38._flag = 0x42;
    local_38._ptr = _Dest;
    local_38._base = _Dest;
    iVar1 = FUN_0102c96c(&local_38,(byte *)_Format,(longlong *)0x0,(wchar_t *)&local_res18);
    local_38._cnt = local_38._cnt + -1;
    if (local_38._cnt < 0) {
      FUN_0102c6c4(0,&local_38);
    }
    else {
      *local_38._ptr = '\0';
    }
  }
  return iVar1;
}


// ==== _toupper_l @ 0102b30c

/* Library Function - Single Match
    _toupper_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _toupper_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  CHAR local_res8;
  CHAR local_res9;
  undefined1 local_resa;
  byte local_res18;
  undefined1 local_res19;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  FUN_010039f4((longlong *)&local_28,(longlong *)_Locale);
  if ((uint)_C < 0x100) {
    if (*(int *)((longlong)&(local_28.locinfo)->pctype + 4) < 2) {
      uVar1 = (ushort)(local_28.locinfo)->locale_name[3][_C] & 2;
    }
    else {
      uVar1 = _isctype_l(_C,2,&local_28);
    }
    if (uVar1 == 0) {
LAB_0102b374:
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return _C;
    }
    uVar1 = (uint)*(byte *)((longlong)(local_28.locinfo)->locale_name[5] + (longlong)_C);
  }
  else {
    if ((*(int *)((longlong)&(local_28.locinfo)->pctype + 4) < 2) ||
       (iVar2 = _isleadbyte_l(_C >> 8 & 0xff,&local_28), iVar2 == 0)) {
      puVar3 = __doserrno();
      iVar2 = 1;
      *puVar3 = 0x2a;
      local_res9 = '\0';
      local_res8 = (CHAR)_C;
    }
    else {
      local_resa = 0;
      iVar2 = 2;
      local_res8 = (CHAR)((uint)_C >> 8);
      local_res9 = (CHAR)_C;
    }
    iVar2 = __crtLCMapStringA(&local_28,
                              (LPCWSTR)(ulonglong)
                                       *(uint *)((longlong)
                                                 &(local_28.locinfo)->lc_category[0].locale + 4),
                              0x200,&local_res8,iVar2,(LPSTR)&local_res18,3,
                              (local_28.locinfo)->lc_codepage,1);
    if (iVar2 == 0) goto LAB_0102b374;
    uVar1 = (uint)local_res18;
    if (iVar2 != 1) {
      uVar1 = (uint)CONCAT11(local_res18,local_res19);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return uVar1;
}


// ==== toupper @ 0102b480

/* Library Function - Single Match
    toupper
   
   Library: Visual Studio 2008 Release */

int __cdecl toupper(int _C)

{
  if (DAT_0105ea90 == 0) {
    if (_C - 0x61U < 0x1a) {
      _C = _C + -0x20;
    }
  }
  else {
    _C = _toupper_l(_C,(_locale_t)0x0);
  }
  return _C;
}


// ==== FUN_0102b4c0 @ 0102b4c0

ulonglong * FUN_0102b4c0(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  char cVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  longlong lVar5;
  
  for (puVar3 = param_1; ((ulonglong)puVar3 & 7) != 0; puVar3 = (ulonglong *)((longlong)puVar3 + 1))
  {
    if ((char)*puVar3 == '\0') goto LAB_0102b563;
  }
  while( true ) {
    do {
      puVar4 = puVar3;
      uVar1 = *puVar4;
      puVar3 = puVar4 + 1;
    } while (((uVar1 ^ 0xffffffffffffffff ^ uVar1 + 0x7efefefefefefeff) & 0x8101010101010100) == 0);
    puVar3 = puVar4;
    if ((((((char)uVar1 == '\0') ||
          (puVar3 = (ulonglong *)((longlong)puVar4 + 1), (char)(uVar1 >> 8) == '\0')) ||
         (puVar3 = (ulonglong *)((longlong)puVar4 + 2), (char)(uVar1 >> 0x10) == '\0')) ||
        ((puVar3 = (ulonglong *)((longlong)puVar4 + 3), (char)(uVar1 >> 0x18) == '\0' ||
         (puVar3 = (ulonglong *)((longlong)puVar4 + 4), (char)(uVar1 >> 0x20) == '\0')))) ||
       ((puVar3 = (ulonglong *)((longlong)puVar4 + 5), (char)(uVar1 >> 0x28) == '\0' ||
        ((puVar3 = (ulonglong *)((longlong)puVar4 + 6), (char)(uVar1 >> 0x30) == '\0' ||
         (puVar3 = (ulonglong *)((longlong)puVar4 + 7), (char)(uVar1 >> 0x38) == '\0')))))) break;
    puVar3 = puVar4 + 1;
  }
LAB_0102b563:
  lVar5 = (longlong)puVar3 - (longlong)param_2;
  while( true ) {
    if (((ulonglong)param_2 & 7) == 0) {
      while( true ) {
        while (uVar1 = *param_2,
              ((uVar1 ^ 0xffffffffffffffff ^ uVar1 + 0x7efefefefefefeff) & 0x8101010101010100) == 0)
        {
          *(ulonglong *)(lVar5 + (longlong)param_2) = uVar1;
          param_2 = param_2 + 1;
        }
        *(char *)(lVar5 + (longlong)param_2) = (char)uVar1;
        if (((((char)uVar1 == '\0') ||
             (cVar2 = (char)(uVar1 >> 8), *(char *)((longlong)param_2 + lVar5 + 1) = cVar2,
             cVar2 == '\0')) ||
            (cVar2 = (char)(uVar1 >> 0x10), *(char *)((longlong)param_2 + lVar5 + 2) = cVar2,
            cVar2 == '\0')) ||
           (((cVar2 = (char)(uVar1 >> 0x18), *(char *)((longlong)param_2 + lVar5 + 3) = cVar2,
             cVar2 == '\0' ||
             (cVar2 = (char)(uVar1 >> 0x20), *(char *)((longlong)param_2 + lVar5 + 4) = cVar2,
             cVar2 == '\0')) ||
            ((cVar2 = (char)(uVar1 >> 0x28), *(char *)((longlong)param_2 + lVar5 + 5) = cVar2,
             cVar2 == '\0' ||
             ((cVar2 = (char)(uVar1 >> 0x30), *(char *)((longlong)param_2 + lVar5 + 6) = cVar2,
              cVar2 == '\0' ||
              (cVar2 = (char)(uVar1 >> 0x38), *(char *)((longlong)param_2 + lVar5 + 7) = cVar2,
              cVar2 == '\0')))))))) break;
        param_2 = param_2 + 1;
      }
      return param_1;
    }
    uVar1 = *param_2;
    *(char *)(lVar5 + (longlong)param_2) = (char)uVar1;
    if ((char)uVar1 == '\0') break;
    param_2 = (ulonglong *)((longlong)param_2 + 1);
  }
  return param_1;
}


// ==== FUN_0102b560 @ 0102b560

longlong FUN_0102b560(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = param_1 - (longlong)param_2;
  while( true ) {
    if (((ulonglong)param_2 & 7) == 0) {
      while( true ) {
        while (uVar1 = *param_2,
              ((uVar1 ^ 0xffffffffffffffff ^ uVar1 + 0x7efefefefefefeff) & 0x8101010101010100) == 0)
        {
          *(ulonglong *)(lVar3 + (longlong)param_2) = uVar1;
          param_2 = param_2 + 1;
        }
        *(char *)(lVar3 + (longlong)param_2) = (char)uVar1;
        if ((((((char)uVar1 == '\0') ||
              (cVar2 = (char)(uVar1 >> 8), *(char *)((longlong)param_2 + lVar3 + 1) = cVar2,
              cVar2 == '\0')) ||
             (cVar2 = (char)(uVar1 >> 0x10), *(char *)((longlong)param_2 + lVar3 + 2) = cVar2,
             cVar2 == '\0')) ||
            ((cVar2 = (char)(uVar1 >> 0x18), *(char *)((longlong)param_2 + lVar3 + 3) = cVar2,
             cVar2 == '\0' ||
             (cVar2 = (char)(uVar1 >> 0x20), *(char *)((longlong)param_2 + lVar3 + 4) = cVar2,
             cVar2 == '\0')))) ||
           ((cVar2 = (char)(uVar1 >> 0x28), *(char *)((longlong)param_2 + lVar3 + 5) = cVar2,
            cVar2 == '\0' ||
            ((cVar2 = (char)(uVar1 >> 0x30), *(char *)((longlong)param_2 + lVar3 + 6) = cVar2,
             cVar2 == '\0' ||
             (cVar2 = (char)(uVar1 >> 0x38), *(char *)((longlong)param_2 + lVar3 + 7) = cVar2,
             cVar2 == '\0')))))) break;
        param_2 = param_2 + 1;
      }
      return param_1;
    }
    uVar1 = *param_2;
    *(char *)(lVar3 + (longlong)param_2) = (char)uVar1;
    if ((char)uVar1 == '\0') break;
    param_2 = (ulonglong *)((longlong)param_2 + 1);
  }
  return param_1;
}


// ==== thunk_FUN_0102d4e8 @ 0102b618

ulonglong thunk_FUN_0102d4e8(ulonglong *param_1)

{
  ulonglong uVar1;
  _FILETIME a_StackX_8 [4];
  
  GetSystemTimeAsFileTime(a_StackX_8);
  uVar1 = ((longlong)a_StackX_8[0] + 0xfe624e212ac18000U) / 10000000;
  if (param_1 != (ulonglong *)0x0) {
    *param_1 = uVar1;
  }
  return uVar1;
}


// ==== FUN_0102b620 @ 0102b620

void FUN_0102b620(ulong param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = _getptd();
  p_Var1->_holdrand = param_1;
  return;
}


// ==== rand @ 0102b638

/* Library Function - Single Match
    rand
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
   Visual Studio 2012 Release */

int __cdecl rand(void)

{
  _ptiddata p_Var1;
  uint uVar2;
  
  p_Var1 = _getptd();
  uVar2 = p_Var1->_holdrand * 0x343fd + 0x269ec3;
  p_Var1->_holdrand = uVar2;
  return uVar2 >> 0x10 & 0x7fff;
}


// ==== FUN_0102b664 @ 0102b664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0102b664(wchar_t *param_1)

{
  wchar_t wVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined *puVar9;
  wchar_t *pwVar10;
  undefined *puVar11;
  
  uVar4 = 0xffffffff;
  if (param_1 == (wchar_t *)0x0) {
    puVar5 = __doserrno();
    *puVar5 = 0x16;
    FUN_01002b00();
    return 0xffffffff;
  }
  if ((DAT_0105dc38 & 0x40) == 0) {
    iVar2 = _fileno((FILE *)&DAT_0105dc20);
    if ((iVar2 == -1) || (iVar2 = _fileno((FILE *)&DAT_0105dc20), iVar2 == -2)) {
      puVar11 = &DAT_0104a230;
    }
    else {
      iVar2 = _fileno((FILE *)&DAT_0105dc20);
      uVar3 = _fileno((FILE *)&DAT_0105dc20);
      puVar11 = (undefined *)
                ((ulonglong)(uVar3 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar2 >> 5]);
    }
    puVar9 = &DAT_0104a230;
    if ((puVar11[0xc] & 3) == 0) {
      iVar2 = _fileno((FILE *)&DAT_0105dc20);
      if ((iVar2 != -1) && (iVar2 = _fileno((FILE *)&DAT_0105dc20), iVar2 != -2)) {
        iVar2 = _fileno((FILE *)&DAT_0105dc20);
        uVar3 = _fileno((FILE *)&DAT_0105dc20);
        puVar9 = (undefined *)
                 ((ulonglong)(uVar3 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar2 >> 5]);
      }
      if ((puVar9[0xc] & 8) == 0) goto LAB_0102b7a7;
    }
    puVar5 = __doserrno();
    *puVar5 = 0x16;
    FUN_01002b00();
    uVar4 = 0xffffffff;
  }
  else {
LAB_0102b7a7:
    FUN_0102b110(1,0x105dc20);
    uVar6 = FUN_0102d530((FILE *)&DAT_0105dc20);
    uVar8 = 0xffffffffffffffff;
    pwVar10 = param_1;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      wVar1 = *pwVar10;
      pwVar10 = (wchar_t *)((longlong)pwVar10 + 1);
    } while ((char)wVar1 != '\0');
    uVar7 = FUN_0102d638(param_1,1,~uVar8 - 1,(FILE *)&DAT_0105dc20);
    if (uVar7 == ~uVar8 - 1) {
      _DAT_0105dc28 = _DAT_0105dc28 + -1;
      if (_DAT_0105dc28 < 0) {
        FUN_0102c6c4(10,(FILE *)&DAT_0105dc20);
      }
      else {
        *DAT_0105dc20 = 10;
        DAT_0105dc20 = DAT_0105dc20 + 1;
      }
      uVar4 = 0;
    }
    _ftbuf((int)uVar6,(FILE *)&DAT_0105dc20);
    FUN_0102b188(1,0x105dc20);
  }
  return uVar4;
}


// ==== FUN_0102b84c @ 0102b84c

void FUN_0102b84c(uint param_1)

{
  FUN_0102d848(param_1,(FILE *)&DAT_0105dc20);
  return;
}


// ==== _getextendedkeycode @ 0102b858

/* Library Function - Single Match
    _getextendedkeycode
   
   Library: Visual Studio 2008 Release */

char * _getextendedkeycode(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  char *pcVar4;
  short *psVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((uVar1 >> 8 & 1) == 0) {
    uVar3 = (ulonglong)*(ushort *)(param_1 + 8);
    if ((uVar1 & 3) == 0) {
      if ((uVar1 & 0xc) == 0) {
        if ((uVar1 & 0x10) == 0) {
          pcVar4 = &DAT_01045890 + uVar3 * 8;
        }
        else {
          pcVar4 = &DAT_01045892 + uVar3 * 8;
        }
      }
      else {
        pcVar4 = &DAT_01045894 + uVar3 * 8;
      }
    }
    else {
      pcVar4 = &DAT_01045896 + uVar3 * 8;
    }
    if (((*pcVar4 != '\0') && (*pcVar4 != -0x20)) || (pcVar4[1] == '\0')) {
      pcVar4 = (char *)0x0;
    }
    return pcVar4;
  }
  uVar6 = 0;
  psVar5 = &DAT_01045810;
  while (*psVar5 != *(short *)(param_1 + 8)) {
    uVar6 = uVar6 + 1;
    psVar5 = psVar5 + 5;
    if (0xb < uVar6) {
      return (char *)0x0;
    }
  }
  lVar2 = (longlong)(int)uVar6;
  if ((uVar1 & 3) != 0) {
    return &UNK_01045818 + lVar2 * 10;
  }
  if ((uVar1 & 0xc) != 0) {
    return &UNK_01045816 + lVar2 * 10;
  }
  if ((uVar1 & 0x10) == 0) {
    return &UNK_01045812 + lVar2 * 10;
  }
  return &UNK_01045814 + lVar2 * 10;
}


// ==== FUN_0102b908 @ 0102b908

uint FUN_0102b908(void)

{
  uint uVar1;
  BOOL BVar2;
  byte *pbVar3;
  DWORD local_res8 [2];
  DWORD local_res10 [2];
  _INPUT_RECORD local_28;
  
  uVar1 = DAT_0105dfb0;
  local_res10[0] = 0;
  if (DAT_0105dfb0 == 0xffffffff) {
    if (DAT_0105dfc8 == (HANDLE)0xfffffffffffffffe) {
      __initconin();
    }
    if (DAT_0105dfc8 == (HANDLE)0xffffffffffffffff) {
      uVar1 = 0xffffffff;
    }
    else {
      GetConsoleMode(DAT_0105dfc8,local_res10);
      SetConsoleMode(DAT_0105dfc8,0);
      do {
        do {
          BVar2 = ReadConsoleInputA(DAT_0105dfc8,&local_28,1,local_res8);
          if ((BVar2 == 0) || (local_res8[0] == 0)) {
            uVar1 = 0xffffffff;
            goto LAB_0102b9d3;
          }
        } while ((local_28.EventType != 1) || (local_28.Event.KeyEvent.bKeyDown == 0));
        uVar1 = (uint)(byte)local_28.Event.MouseEvent.dwControlKeyState._2_1_;
        if (local_28.Event.MouseEvent.dwControlKeyState._2_1_ != 0) goto LAB_0102b9d3;
        pbVar3 = (byte *)_getextendedkeycode((longlong)&local_28.Event);
      } while (pbVar3 == (byte *)0x0);
      uVar1 = (uint)*pbVar3;
      DAT_0105dfb0 = (uint)pbVar3[1];
LAB_0102b9d3:
      if (local_res10[0] != 0) {
        SetConsoleMode(DAT_0105dfc8,local_res10[0]);
      }
    }
  }
  else {
    DAT_0105dfb0 = 0xffffffff;
    uVar1 = uVar1 & 0xff;
  }
  return uVar1;
}


// ==== FUN_0102b9f8 @ 0102b9f8

uint FUN_0102b9f8(void)

{
  uint uVar1;
  
  _lock(3);
  uVar1 = FUN_0102b908();
  FUN_01002918(3);
  return uVar1;
}


// ==== FUN_0102ba24 @ 0102ba24

uint FUN_0102ba24(uint param_1)

{
  uint uVar1;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  if (DAT_0105ea90 == 0) {
    uVar1 = param_1 & 0xff;
    if (param_1 == 0xffffffff) {
      uVar1 = 0xffffffff;
    }
    uVar1 = *(ushort *)(PTR_DAT_0104ad10 + (longlong)(int)uVar1 * 2) & 8;
  }
  else {
    FUN_010039f4((longlong *)&local_28,(longlong *)0x0);
    if (*(int *)((longlong)&(local_28.locinfo)->pctype + 4) < 2) {
      uVar1 = (ushort)(local_28.locinfo)->locale_name[3][(int)param_1] & 8;
    }
    else {
      uVar1 = _isctype_l(param_1,8,&local_28);
    }
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
  }
  return uVar1;
}


// ==== FUN_0102bab0 @ 0102bab0

undefined4 FUN_0102bab0(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  ulong *puVar2;
  undefined8 uVar3;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (param_1 == (byte *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0102b110(1,0x105dc20);
    uVar3 = FUN_0102d530((FILE *)&DAT_0105dc20);
    uVar1 = FUN_0102c96c((FILE *)&DAT_0105dc20,param_1,(longlong *)0x0,(wchar_t *)&local_res10);
    _ftbuf((int)uVar3,(FILE *)&DAT_0105dc20);
    FUN_0102b188(1,0x105dc20);
  }
  return uVar1;
}


// ==== _vsprintf_l @ 0102bb64

/* Library Function - Single Match
    _vsprintf_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _vsprintf_l(char *_DstBuf,char *_Format,_locale_t param_3,va_list _ArgList)

{
  int iVar1;
  ulong *puVar2;
  FILE local_38;
  
  if ((_Format == (char *)0x0) || (_DstBuf == (char *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  else {
    local_38._cnt = 0x7fffffff;
    local_38._flag = 0x42;
    local_38._ptr = _DstBuf;
    local_38._base = _DstBuf;
    iVar1 = FUN_0102c96c(&local_38,(byte *)_Format,(longlong *)param_3,(wchar_t *)_ArgList);
    local_38._cnt = local_38._cnt + -1;
    if (local_38._cnt < 0) {
      FUN_0102c6c4(0,&local_38);
    }
    else {
      *local_38._ptr = '\0';
    }
  }
  return iVar1;
}


// ==== FUN_0102bbe4 @ 0102bbe4

void FUN_0102bbe4(char *param_1,char *param_2,va_list param_3)

{
  _vsprintf_l(param_1,param_2,(_locale_t)0x0,param_3);
  return;
}


// ==== strstr @ 0102bbf0

/* Library Function - Single Match
    strstr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2019 Release */

char * __cdecl strstr(char *_Str,char *_SubStr)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  
  if (*_SubStr == '\0') {
    return _Str;
  }
  cVar1 = *_Str;
  if (cVar1 != '\0') {
    lVar3 = (longlong)_Str - (longlong)_SubStr;
    pcVar2 = _SubStr;
joined_r0x0102bc15:
    do {
      if (cVar1 != '\0') {
        if (*pcVar2 == '\0') {
          return _Str;
        }
        if (pcVar2[lVar3] == *pcVar2) {
          cVar1 = (pcVar2 + 1)[lVar3];
          pcVar2 = pcVar2 + 1;
          goto joined_r0x0102bc15;
        }
      }
      if (*pcVar2 == '\0') {
        return _Str;
      }
      _Str = _Str + 1;
      lVar3 = lVar3 + 1;
      cVar1 = *_Str;
      pcVar2 = _SubStr;
    } while (cVar1 != '\0');
  }
  return (char *)0x0;
}


// ==== strrchr @ 0102bc4c

/* Library Function - Single Match
    strrchr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2019 Release */

char * __cdecl strrchr(char *_Str,int _Ch)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = _Str;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  do {
    pcVar2 = pcVar2 + -1;
    if (pcVar2 == _Str) break;
  } while (*pcVar2 != (char)_Ch);
  pcVar3 = (char *)0x0;
  if (*pcVar2 == (char)_Ch) {
    pcVar3 = pcVar2;
  }
  return pcVar3;
}


// ==== _msize @ 0102bc74

/* Library Function - Single Match
    _msize
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _msize(void *_Memory)

{
  ulong *puVar1;
  size_t sVar2;
  
  if (_Memory == (void *)0x0) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    FUN_01002b00();
    sVar2 = 0xffffffffffffffff;
  }
  else {
    sVar2 = HeapSize(DAT_0105e7c8,0,_Memory);
  }
  return sVar2;
}


// ==== FUN_0102bcbc @ 0102bcbc

void FUN_0102bcbc(uint param_1,wchar_t *param_2,uint param_3)

{
  wchar_t wVar1;
  int iVar2;
  BOOL BVar3;
  UINT UVar4;
  DWORD nNumberOfBytesToWrite;
  ulong uVar5;
  ulong *puVar6;
  _ptiddata p_Var7;
  undefined8 uVar8;
  ulonglong uVar9;
  wchar_t *pwVar10;
  int iVar11;
  longlong lVar12;
  wchar_t *pwVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  wchar_t *pwVar17;
  int iVar18;
  longlong lVar19;
  bool bVar20;
  undefined1 auStackY_628 [32];
  wchar_t local_5e8 [2];
  int local_5e4;
  uint local_5e0;
  DWORD local_5dc;
  UINT local_5d8 [2];
  longlong local_5d0;
  CHAR local_5c8 [16];
  wchar_t local_5b8 [520];
  wchar_t local_1a8 [176];
  ulonglong local_48;
  
  local_48 = DAT_0104a270 ^ (ulonglong)auStackY_628;
  uVar15 = 0;
  local_5e4 = 0;
  if (param_3 == 0) goto LAB_0102c368;
  if (param_2 != (wchar_t *)0x0) {
    lVar12 = (longlong)(int)param_1 >> 5;
    lVar19 = (ulonglong)(param_1 & 0x1f) * 0x38;
    uVar16 = *(uint *)(lVar19 + 0xc + (&DAT_01068480)[lVar12]) & 3;
    local_5d0 = lVar12;
    if (((uVar16 != 2) && (uVar16 != 1)) || ((~param_3 & 1) != 0)) {
      if ((*(byte *)(lVar19 + 8 + (&DAT_01068480)[lVar12]) & 0x20) != 0) {
        _lseeki64_nolock(param_1,0,2);
      }
      iVar2 = _isatty(param_1);
      iVar18 = (int)param_2;
      if ((iVar2 == 0) || ((*(byte *)(lVar19 + 8 + (&DAT_01068480)[lVar12]) & 0x80) == 0)) {
LAB_0102c012:
        if ((*(byte *)(lVar19 + 8 + (&DAT_01068480)[lVar12]) & 0x80) == 0) {
          BVar3 = WriteFile(*(HANDLE *)(lVar19 + (&DAT_01068480)[lVar12]),param_2,param_3,&local_5e0
                            ,(LPOVERLAPPED)0x0);
          if (BVar3 == 0) {
LAB_0102c1c0:
            uVar5 = GetLastError();
          }
          else {
            uVar5 = 0;
            uVar15 = local_5e0;
          }
LAB_0102be52:
          if (uVar15 != 0) goto LAB_0102c368;
          goto LAB_0102be5a;
        }
        uVar5 = 0;
        if (uVar16 == 0) {
          pwVar10 = param_2;
          if (param_3 != 0) {
            do {
              pwVar17 = local_5b8;
              uVar9 = 0;
              do {
                if (param_3 <= (uint)((int)pwVar10 - iVar18)) break;
                wVar1 = *pwVar10;
                pwVar10 = (wchar_t *)((longlong)pwVar10 + 1);
                if ((char)wVar1 == '\n') {
                  *(char *)pwVar17 = '\r';
                  pwVar17 = (wchar_t *)((longlong)pwVar17 + 1);
                  uVar9 = uVar9 + 1;
                }
                uVar9 = uVar9 + 1;
                *(char *)pwVar17 = (char)wVar1;
                pwVar17 = (wchar_t *)((longlong)pwVar17 + 1);
              } while (uVar9 < 0x400);
              BVar3 = WriteFile(*(HANDLE *)(lVar19 + (&DAT_01068480)[local_5d0]),local_5b8,
                                (int)pwVar17 - (int)local_5b8,&local_5e0,(LPOVERLAPPED)0x0);
              if (BVar3 == 0) goto LAB_0102c1c0;
              uVar15 = uVar15 + local_5e0;
            } while (((longlong)pwVar17 - (longlong)local_5b8 <= (longlong)(int)local_5e0) &&
                    ((uint)((int)pwVar10 - iVar18) < param_3));
            goto LAB_0102be52;
          }
        }
        else if (uVar16 == 2) {
          pwVar10 = param_2;
          if (param_3 != 0) {
            do {
              pwVar17 = local_5b8;
              uVar9 = 0;
              do {
                if (param_3 <= (uint)((int)pwVar10 - iVar18)) break;
                wVar1 = *pwVar10;
                pwVar13 = pwVar10 + 1;
                if (wVar1 == L'\n') {
                  if (0x3fd < uVar9) break;
                  *pwVar17 = L'\r';
                  pwVar17 = pwVar17 + 1;
                  uVar9 = uVar9 + 2;
                }
                uVar9 = uVar9 + 2;
                *pwVar17 = wVar1;
                pwVar17 = pwVar17 + 1;
                pwVar10 = pwVar13;
              } while (uVar9 < 0x3ff);
              BVar3 = WriteFile(*(HANDLE *)(lVar19 + (&DAT_01068480)[local_5d0]),local_5b8,
                                (int)pwVar17 - (int)local_5b8,&local_5e0,(LPOVERLAPPED)0x0);
              if (BVar3 == 0) goto LAB_0102c1c0;
              uVar15 = uVar15 + local_5e0;
            } while ((((longlong)pwVar17 - (longlong)local_5b8 <= (longlong)(int)local_5e0) &&
                     (local_5e0 != 0)) && ((uint)((int)pwVar10 - iVar18) < param_3));
            goto LAB_0102be52;
          }
        }
        else {
          pwVar10 = param_2;
          uVar5 = 0;
          if (param_3 != 0) {
            do {
              pwVar17 = local_1a8;
              uVar9 = 0;
              do {
                if (param_3 <= (uint)((int)pwVar10 - iVar18)) break;
                wVar1 = *pwVar10;
                pwVar13 = pwVar10 + 1;
                if (wVar1 == L'\n') {
                  if (0x150 < uVar9) break;
                  *pwVar17 = L'\r';
                  pwVar17 = pwVar17 + 1;
                  uVar9 = uVar9 + 2;
                }
                uVar9 = uVar9 + 2;
                *pwVar17 = wVar1;
                pwVar17 = pwVar17 + 1;
                pwVar10 = pwVar13;
              } while (uVar9 < 0x152);
              iVar2 = WideCharToMultiByte(0xfde9,0,local_1a8,((int)pwVar17 - (int)local_1a8) / 2,
                                          (LPSTR)local_5b8,0x2ab,(LPCSTR)0x0,(LPBOOL)0x0);
              if (iVar2 == 0) goto LAB_0102bffc;
              iVar11 = 0;
              do {
                BVar3 = WriteFile(*(HANDLE *)(lVar19 + (&DAT_01068480)[local_5d0]),
                                  (LPCVOID)((longlong)local_5b8 + (longlong)iVar11),iVar2 - iVar11,
                                  &local_5e0,(LPOVERLAPPED)0x0);
                if (BVar3 == 0) {
                  uVar5 = GetLastError();
                  break;
                }
                iVar11 = iVar11 + local_5e0;
              } while (iVar11 < iVar2);
              if (iVar11 < iVar2) break;
              uVar15 = (int)pwVar10 - iVar18;
            } while (uVar15 < param_3);
            goto LAB_0102be4d;
          }
        }
      }
      else {
        p_Var7 = _getptd();
        iVar2 = *(int *)((longlong)&p_Var7->ptlocinfo->lc_category[0].locale + 4);
        BVar3 = GetConsoleMode(*(HANDLE *)(lVar19 + (&DAT_01068480)[lVar12]),local_5d8);
        if ((BVar3 == 0) || ((iVar2 == 0 && (uVar16 == 0)))) goto LAB_0102c012;
        UVar4 = GetConsoleCP();
        local_5dc = 0;
        local_5d8[0] = UVar4;
        if (param_3 != 0) {
          pwVar10 = param_2;
          uVar14 = uVar15;
          do {
            uVar15 = uVar14;
            if (uVar16 == 0) {
              bVar20 = (char)*pwVar10 == '\n';
              UVar4 = (UINT)bVar20;
              iVar2 = isleadbyte((int)(char)*pwVar10);
              if (iVar2 == 0) {
                iVar2 = FUN_0102dd2c(local_5e8,(char *)pwVar10,1);
                if (iVar2 == -1) break;
              }
              else {
                if (((longlong)(((ulonglong)param_3 - (longlong)pwVar10) + (longlong)param_2) < 2)
                   || (iVar2 = FUN_0102dd2c(local_5e8,(char *)pwVar10,2), iVar2 == -1)) break;
                pwVar10 = (wchar_t *)((longlong)pwVar10 + 1);
              }
              pwVar10 = (wchar_t *)((longlong)pwVar10 + 1);
              nNumberOfBytesToWrite =
                   WideCharToMultiByte(local_5d8[0],0,local_5e8,1,local_5c8,5,(LPCSTR)0x0,
                                       (LPBOOL)0x0);
              if (nNumberOfBytesToWrite == 0) break;
              BVar3 = WriteFile(*(HANDLE *)(lVar19 + (&DAT_01068480)[local_5d0]),local_5c8,
                                nNumberOfBytesToWrite,&local_5dc,(LPOVERLAPPED)0x0);
              if (BVar3 == 0) goto LAB_0102bffc;
              uVar14 = uVar14 + local_5dc;
              if ((int)local_5dc < (int)nNumberOfBytesToWrite) break;
              uVar15 = uVar14;
              if (bVar20) {
                local_5c8[0] = '\r';
                BVar3 = WriteFile(*(HANDLE *)(lVar19 + (&DAT_01068480)[local_5d0]),local_5c8,1,
                                  &local_5dc,(LPOVERLAPPED)0x0);
                if (BVar3 == 0) goto LAB_0102bffc;
                if ((int)local_5dc < 1) break;
                local_5e4 = local_5e4 + 1;
                uVar15 = uVar14 + 1;
              }
            }
            else {
              if ((uVar16 == 1) || (uVar16 == 2)) {
                local_5e8[0] = *pwVar10;
                UVar4 = (UINT)(local_5e8[0] == L'\n');
                pwVar10 = pwVar10 + 1;
              }
              if ((uVar16 == 1) || (uVar16 == 2)) {
                uVar8 = FUN_0102db5c(local_5e8[0]);
                if ((wchar_t)uVar8 != local_5e8[0]) goto LAB_0102bffc;
                uVar15 = uVar14 + 1;
                if (UVar4 != 0) {
                  local_5e8[0] = L'\r';
                  uVar8 = FUN_0102db5c(0xd);
                  if ((wchar_t)uVar8 != local_5e8[0]) goto LAB_0102bffc;
                  local_5e4 = local_5e4 + 1;
                  uVar15 = uVar14 + 2;
                }
              }
            }
            uVar14 = uVar15;
          } while ((uint)((int)pwVar10 - iVar18) < param_3);
          uVar15 = uVar14;
          uVar5 = local_5dc;
          goto LAB_0102be4d;
        }
        uVar5 = 0;
LAB_0102be5a:
        if (uVar5 != 0) {
          if (uVar5 == 5) {
            puVar6 = __doserrno();
            *puVar6 = 9;
            puVar6 = __doserrno();
            *puVar6 = 5;
          }
          else {
            _dosmaperr(uVar5);
          }
          goto LAB_0102c368;
        }
      }
      if (((*(byte *)(lVar19 + 8 + (&DAT_01068480)[local_5d0]) & 0x40) == 0) ||
         ((char)*param_2 != '\x1a')) {
        puVar6 = __doserrno();
        *puVar6 = 0x1c;
        puVar6 = __doserrno();
        *puVar6 = 0;
      }
      goto LAB_0102c368;
    }
  }
  puVar6 = __doserrno();
  *puVar6 = 0;
  puVar6 = __doserrno();
  *puVar6 = 0x16;
  FUN_01002b00();
LAB_0102c368:
  FUN_010026f0(local_48 ^ (ulonglong)auStackY_628);
  return;
LAB_0102bffc:
  uVar5 = GetLastError();
LAB_0102be4d:
  goto LAB_0102be52;
}


// ==== FUN_0102c394 @ 0102c394

undefined4 FUN_0102c394(uint param_1,wchar_t *param_2,uint param_3)

{
  undefined4 uVar1;
  ulong *puVar2;
  longlong lVar3;
  
  if (param_1 == 0xfffffffe) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    uVar1 = 0xffffffff;
  }
  else if (((int)param_1 < 0) || (DAT_01068470 <= param_1)) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    FUN_01002b00();
    uVar1 = 0xffffffff;
  }
  else {
    lVar3 = (ulonglong)(param_1 & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
      puVar2 = __doserrno();
      *puVar2 = 0;
      puVar2 = __doserrno();
      *puVar2 = 9;
      FUN_01002b00();
      uVar1 = 0xffffffff;
    }
    else {
      FUN_0102e160(param_1);
      if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
        puVar2 = __doserrno();
        *puVar2 = 9;
        puVar2 = __doserrno();
        *puVar2 = 0;
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = FUN_0102bcbc(param_1,param_2,param_3);
      }
      _unlock_fhandle(param_1);
    }
  }
  return uVar1;
}


// ==== _fileno @ 0102c4c8

/* Library Function - Single Match
    _fileno
   
   Library: Visual Studio 2008 Release */

int __cdecl _fileno(FILE *_File)

{
  int iVar1;
  ulong *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  else {
    iVar1 = _File->_file;
  }
  return iVar1;
}


// ==== _commit @ 0102c500

/* Library Function - Single Match
    _commit
   
   Library: Visual Studio 2008 Release */

int __cdecl _commit(int _FileHandle)

{
  BOOL BVar1;
  DWORD DVar2;
  ulong *puVar3;
  HANDLE hFile;
  int iVar4;
  longlong lVar5;
  
  if (_FileHandle == -2) {
    puVar3 = __doserrno();
    *puVar3 = 9;
    return -1;
  }
  if ((_FileHandle < 0) || (DAT_01068470 <= (uint)_FileHandle)) {
    puVar3 = __doserrno();
    *puVar3 = 9;
    FUN_01002b00();
    return -1;
  }
  lVar5 = (ulonglong)(_FileHandle & 0x1f) * 0x38;
  if ((*(byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 + lVar5) & 1) == 0) {
    puVar3 = __doserrno();
    *puVar3 = 9;
    FUN_01002b00();
    return -1;
  }
  FUN_0102e160(_FileHandle);
  if ((*(byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 + lVar5) & 1) != 0) {
    hFile = (HANDLE)FUN_0102e0d0(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    iVar4 = 0;
    if (DVar2 == 0) goto LAB_0102c5d7;
    puVar3 = __doserrno();
    *puVar3 = DVar2;
  }
  puVar3 = __doserrno();
  *puVar3 = 9;
  iVar4 = -1;
LAB_0102c5d7:
  _unlock_fhandle(_FileHandle);
  return iVar4;
}


// ==== _fcloseall @ 0102c614

/* Library Function - Single Match
    _fcloseall
   
   Library: Visual Studio 2008 Release */

int __cdecl _fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  _lock(1);
  for (iVar2 = 3; iVar2 < DAT_01068460; iVar2 = iVar2 + 1) {
    lVar4 = (longlong)iVar2;
    if (*(longlong *)(DAT_01067440 + lVar4 * 8) != 0) {
      _File = *(FILE **)(DAT_01067440 + lVar4 * 8);
      if ((_File->_flag & 0x83) != 0) {
        iVar1 = fclose(_File);
        if (iVar1 != -1) {
          iVar3 = iVar3 + 1;
        }
      }
      if (0x13 < iVar2) {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(DAT_01067440 + lVar4 * 8) + 0x30));
        free(*(void **)(DAT_01067440 + lVar4 * 8));
        *(undefined8 *)(DAT_01067440 + lVar4 * 8) = 0;
      }
    }
  }
  FUN_01002918(1);
  return iVar3;
}


// ==== FUN_0102c6c4 @ 0102c6c4

ulonglong FUN_0102c6c4(undefined4 param_1,FILE *param_2)

{
  uint _FileHandle;
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  longlong lVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 local_res8 [2];
  
  local_res8[0] = param_1;
  _FileHandle = _fileno(param_2);
  uVar6 = param_2->_flag;
  if ((uVar6 & 0x82) == 0) {
    puVar3 = __doserrno();
    *puVar3 = 9;
  }
  else if ((uVar6 & 0x40) == 0) {
    uVar2 = 0;
    if ((uVar6 & 1) != 0) {
      param_2->_cnt = 0;
      if ((uVar6 & 0x10) == 0) {
        param_2->_flag = uVar6 | 0x20;
        return 0xffffffff;
      }
      param_2->_ptr = param_2->_base;
      param_2->_flag = uVar6 & 0xfffffffe;
    }
    uVar6 = param_2->_flag;
    param_2->_cnt = 0;
    param_2->_flag = uVar6 & 0xffffffef | 2;
    if (((uVar6 & 0x10c) == 0) &&
       (((param_2 != (FILE *)&DAT_0105dc20 && (param_2 != (FILE *)&DAT_0105dc50)) ||
        (iVar1 = _isatty(_FileHandle), iVar1 == 0)))) {
      FUN_0102e558(&param_2->_ptr);
    }
    if ((param_2->_flag & 0x108U) == 0) {
      uVar6 = 1;
      uVar2 = FUN_0102c394(_FileHandle,(wchar_t *)local_res8,1);
    }
    else {
      uVar6 = *(int *)&param_2->_ptr - *(int *)&param_2->_base;
      param_2->_ptr = (char *)((longlong)param_2->_base + 1);
      param_2->_cnt = param_2->_bufsiz + -1;
      if ((int)uVar6 < 1) {
        if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
          puVar5 = &DAT_0104a230;
        }
        else {
          puVar5 = (undefined *)
                   ((ulonglong)(_FileHandle & 0x1f) * 0x38 +
                   (&DAT_01068480)[(longlong)(int)_FileHandle >> 5]);
        }
        if (((puVar5[8] & 0x20) != 0) && (lVar4 = _lseeki64(_FileHandle,0,2), lVar4 == -1))
        goto LAB_0102c6fc;
      }
      else {
        uVar2 = FUN_0102c394(_FileHandle,(wchar_t *)param_2->_base,uVar6);
      }
      *param_2->_base = (byte)local_res8[0];
    }
    if (uVar2 == uVar6) {
      return (ulonglong)(byte)local_res8[0];
    }
  }
  else {
    puVar3 = __doserrno();
    *puVar3 = 0x22;
  }
LAB_0102c6fc:
  param_2->_flag = param_2->_flag | 0x20;
  return 0xffffffff;
}


// ==== write_char @ 0102c850

/* Library Function - Single Match
    write_char
   
   Library: Visual Studio 2008 Release */

void write_char(byte param_1,FILE *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (((param_2->_flag & 0x40) == 0) || (param_2->_base != (char *)0x0)) {
    piVar1 = &param_2->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar3 = FUN_0102c6c4((int)(char)param_1,param_2);
      uVar2 = (uint)uVar3;
    }
    else {
      *param_2->_ptr = param_1;
      param_2->_ptr = param_2->_ptr + 1;
      uVar2 = (uint)param_1;
    }
    if (uVar2 == 0xffffffff) {
      *param_3 = -1;
    }
    else {
      *param_3 = *param_3 + 1;
    }
  }
  else {
    *param_3 = *param_3 + 1;
  }
  return;
}


// ==== write_multi_char @ 0102c898

/* Library Function - Single Match
    write_multi_char
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2019 Release */

void write_multi_char(byte param_1,int param_2,FILE *param_3,int *param_4)

{
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      write_char(param_1,param_3,param_4);
      if (*param_4 == -1) {
        return;
      }
    } while (0 < param_2);
  }
  return;
}


// ==== write_string @ 0102c8ec

/* Library Function - Single Match
    write_string
   
   Library: Visual Studio 2008 Release */

void write_string(byte *param_1,int param_2,FILE *param_3,int *param_4)

{
  ulong *puVar1;
  
  if (((param_3->_flag & 0x40) == 0) || (param_3->_base != (char *)0x0)) {
    while (0 < param_2) {
      param_2 = param_2 + -1;
      write_char(*param_1,param_3,param_4);
      param_1 = param_1 + 1;
      if (*param_4 == -1) {
        puVar1 = __doserrno();
        if (*puVar1 != 0x2a) {
          return;
        }
        write_char(0x3f,param_3,param_4);
      }
    }
  }
  else {
    *param_4 = *param_4 + param_2;
  }
  return;
}


// ==== FUN_0102c96c @ 0102c96c

/* WARNING: Removing unreachable block (ram,0x0102ce94) */
/* WARNING: Removing unreachable block (ram,0x0102cfcd) */
/* WARNING: Removing unreachable block (ram,0x0102cfd2) */
/* WARNING: Removing unreachable block (ram,0x0102cfdb) */

void FUN_0102c96c(FILE *param_1,byte *param_2,longlong *param_3,wchar_t *param_4)

{
  byte bVar1;
  ushort uVar2;
  wchar_t wVar3;
  ushort *puVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  char cVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  errno_t eVar23;
  ulong *puVar24;
  undefined7 extraout_var;
  code *pcVar25;
  uint uVar26;
  wchar_t *pwVar27;
  longlong lVar28;
  undefined *puVar29;
  char *pcVar30;
  wchar_t *pwVar31;
  byte bVar32;
  FILE *pFVar33;
  int iVar34;
  ulonglong uVar35;
  byte *pbVar36;
  undefined *puVar37;
  uint uVar38;
  uint uVar39;
  undefined1 auStack_308 [32];
  undefined8 local_2e8;
  undefined4 local_2e0;
  localeinfo_struct *local_2d8;
  int local_2c8;
  uint local_2c4;
  uint local_2c0;
  byte local_2bc;
  char local_2bb;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  undefined4 local_2a8;
  byte *local_2a0;
  undefined4 local_298;
  FILE *local_290;
  localeinfo_struct local_288;
  longlong local_278;
  char local_270;
  wchar_t *local_268;
  int local_260 [2];
  wchar_t *local_258 [2];
  undefined1 local_248 [511];
  char local_49 [9];
  ulonglong local_40;
  
  local_40 = DAT_0104a270 ^ (ulonglong)auStack_308;
  local_2a8 = 0;
  uVar38 = 0;
  bVar15 = false;
  local_2b4 = 0;
  uVar22 = 0;
  uVar39 = 0;
  local_2c0 = 0;
  local_298 = 0;
  local_2b0 = 0;
  local_2b8 = 0;
  local_2a0 = param_2;
  local_290 = param_1;
  FUN_010039f4((longlong *)&local_288,param_3);
  if (param_1 == (FILE *)0x0) {
    puVar24 = __doserrno();
    *puVar24 = 0x16;
    local_2e8 = 0;
    FUN_01002b00();
    if (local_270 != '\0') {
      *(uint *)(local_278 + 200) = *(uint *)(local_278 + 200) & 0xfffffffd;
    }
    goto LAB_0102d2b7;
  }
  if ((param_1->_flag & 0x40) == 0) {
    iVar20 = _fileno(param_1);
    puVar29 = &DAT_0104a230;
    if ((iVar20 == -1) || (iVar20 = _fileno(param_1), iVar20 == -2)) {
      puVar37 = &DAT_0104a230;
    }
    else {
      iVar20 = _fileno(param_1);
      uVar21 = _fileno(param_1);
      puVar37 = (undefined *)
                ((ulonglong)(uVar21 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar20 >> 5]);
    }
    if ((puVar37[0xc] & 3) == 0) {
      iVar20 = _fileno(param_1);
      if ((iVar20 != -1) && (iVar20 = _fileno(param_1), iVar20 != -2)) {
        iVar20 = _fileno(param_1);
        uVar21 = _fileno(param_1);
        puVar29 = (undefined *)
                  ((ulonglong)(uVar21 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar20 >> 5]);
      }
      if ((puVar29[0xc] & 8) == 0) goto LAB_0102cb2f;
    }
  }
  else {
LAB_0102cb2f:
    if (local_2a0 != (byte *)0x0) {
      bVar32 = *local_2a0;
      iVar20 = 0;
      local_2c8 = 0;
      local_2c4 = 0;
      local_268 = (wchar_t *)0x0;
      if (bVar32 != 0) {
        pwVar31 = local_258[0];
        pbVar36 = local_2a0;
        iVar34 = 0;
        bVar6 = false;
        bVar7 = false;
        bVar9 = false;
        bVar12 = false;
        bVar13 = false;
        bVar17 = false;
        do {
          bVar16 = false;
          bVar14 = false;
          bVar11 = false;
          bVar10 = false;
          bVar8 = false;
          bVar18 = false;
          local_2a0 = pbVar36 + 1;
          uVar21 = 0;
          if (iVar20 < 0) break;
          if ((byte)(bVar32 - 0x20) < 0x59) {
            uVar26 = (int)(char)(&DAT_01045b50)[(char)bVar32] & 0xf;
          }
          else {
            uVar26 = uVar21;
          }
          local_2ac = (int)(char)(&DAT_01045b70)[(longlong)iVar34 + (longlong)(int)uVar26 * 8] >> 4;
          if (local_2ac == 0) {
LAB_0102d395:
            local_2b8 = 0;
            iVar20 = _isleadbyte_l((uint)bVar32,&local_288);
            if (iVar20 != 0) {
              write_char(bVar32,param_1,&local_2c8);
              bVar32 = *local_2a0;
              local_2a0 = local_2a0 + 1;
              if (bVar32 == 0) {
                puVar24 = __doserrno();
                goto LAB_0102caf1;
              }
            }
            write_char(bVar32,param_1,&local_2c8);
            iVar20 = local_2c8;
LAB_0102d27a:
            pbVar36 = local_2a0;
            bVar18 = bVar6;
            bVar8 = bVar7;
            bVar10 = bVar9;
            bVar11 = bVar12;
            bVar14 = bVar13;
            bVar16 = bVar17;
          }
          else if (local_2ac == 1) {
            local_298 = 0;
            local_2b0 = 0;
            local_2b4 = 0;
            local_2c0 = 0;
            uVar22 = 0xffffffff;
            uVar39 = 0xffffffff;
            local_2b8 = 0;
            pbVar36 = local_2a0;
            uVar38 = 0;
            bVar15 = false;
          }
          else {
            bVar8 = bVar7;
            bVar10 = bVar9;
            bVar14 = bVar13;
            if (local_2ac == 2) {
              if (bVar32 == 0x20) {
                bVar16 = true;
                pbVar36 = local_2a0;
                bVar18 = bVar6;
                bVar11 = bVar12;
              }
              else if (bVar32 == 0x23) {
                pbVar36 = local_2a0;
                bVar18 = bVar6;
                bVar11 = bVar12;
                bVar15 = true;
                bVar16 = bVar17;
              }
              else if (bVar32 == 0x2b) {
                pbVar36 = local_2a0;
                bVar18 = bVar6;
                bVar11 = true;
                bVar16 = bVar17;
              }
              else if (bVar32 == 0x2d) {
                pbVar36 = local_2a0;
                bVar18 = bVar6;
                uVar38 = uVar38 | 4;
                bVar11 = bVar12;
                bVar16 = bVar17;
              }
              else {
                pbVar36 = local_2a0;
                bVar18 = bVar6;
                bVar11 = bVar12;
                bVar16 = bVar17;
                if (bVar32 == 0x30) {
                  uVar38 = uVar38 | 8;
                }
              }
            }
            else if (local_2ac == 3) {
              if (bVar32 == 0x2a) {
                local_2b4 = *(int *)param_4;
                param_4 = param_4 + 4;
                pbVar36 = local_2a0;
                bVar18 = bVar6;
                bVar11 = bVar12;
                bVar16 = bVar17;
                if (-1 < local_2b4) goto LAB_0102d290;
                uVar38 = uVar38 | 4;
                local_2b4 = -local_2b4;
              }
              else {
                local_2b4 = (char)bVar32 + -0x30 + local_2b4 * 10;
              }
              pbVar36 = local_2a0;
              bVar18 = bVar6;
              bVar11 = bVar12;
              bVar16 = bVar17;
            }
            else if (local_2ac == 4) {
              pbVar36 = local_2a0;
              uVar39 = uVar21;
              uVar22 = uVar21;
              bVar18 = bVar6;
              bVar11 = bVar12;
              bVar16 = bVar17;
            }
            else if (local_2ac == 5) {
              if (bVar32 == 0x2a) {
                uVar39 = *(uint *)param_4;
                param_4 = param_4 + 4;
                pbVar36 = local_2a0;
                uVar22 = uVar39;
                bVar18 = bVar6;
                bVar11 = bVar12;
                bVar16 = bVar17;
                if ((int)uVar39 < 0) {
                  uVar39 = 0xffffffff;
                  uVar22 = 0xffffffff;
                }
              }
              else {
                uVar39 = (char)bVar32 + -0x30 + uVar39 * 10;
                pbVar36 = local_2a0;
                uVar22 = uVar39;
                bVar18 = bVar6;
                bVar11 = bVar12;
                bVar16 = bVar17;
              }
            }
            else if (local_2ac == 6) {
              if (bVar32 == 0x49) {
                bVar1 = *local_2a0;
                bVar7 = true;
                if ((bVar1 == 0x36) && (pbVar36[2] == 0x34)) {
                  pbVar36 = pbVar36 + 3;
                  bVar18 = bVar6;
                  bVar8 = true;
                  bVar11 = bVar12;
                  bVar16 = bVar17;
                }
                else if ((bVar1 == 0x33) && (pbVar36[2] == 0x32)) {
                  pbVar36 = pbVar36 + 3;
                  bVar18 = bVar6;
                  bVar8 = false;
                  bVar11 = bVar12;
                  bVar16 = bVar17;
                }
                else {
                  pbVar36 = local_2a0;
                  bVar18 = bVar6;
                  bVar8 = bVar7;
                  bVar11 = bVar12;
                  bVar16 = bVar17;
                  if (bVar1 != 100) {
                    if (bVar1 != 0x69) {
                      if (bVar1 != 0x6f) {
                        if (bVar1 != 0x75) {
                          if (bVar1 != 0x78) {
                            if (bVar1 != 0x58) {
                              local_2ac = 0;
                              goto LAB_0102d395;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else if (bVar32 == 0x68) {
                pbVar36 = local_2a0;
                bVar18 = bVar6;
                uVar38 = uVar38 | 0x20;
                bVar11 = bVar12;
                bVar16 = bVar17;
              }
              else if (bVar32 == 0x6c) {
                if (*local_2a0 == 0x6c) {
                  pbVar36 = pbVar36 + 2;
                  bVar18 = true;
                  bVar11 = bVar12;
                  bVar16 = bVar17;
                }
                else {
                  pbVar36 = local_2a0;
                  bVar18 = bVar6;
                  uVar38 = uVar38 | 0x10;
                  bVar11 = bVar12;
                  bVar16 = bVar17;
                }
              }
              else {
                pbVar36 = local_2a0;
                bVar18 = bVar6;
                bVar11 = bVar12;
                bVar16 = bVar17;
                if (bVar32 == 0x77) {
                  uVar38 = uVar38 | 0x800;
                }
              }
            }
            else {
              pbVar36 = local_2a0;
              bVar18 = bVar6;
              bVar11 = bVar12;
              bVar16 = bVar17;
              if (local_2ac == 7) {
                if ((char)bVar32 < 'e') {
                  if (bVar32 == 100) {
LAB_0102ced1:
                    bVar13 = true;
LAB_0102ced5:
                    iVar20 = 10;
                    goto LAB_0102cedb;
                  }
                  if (bVar32 == 0x41) {
LAB_0102cd97:
                    local_298 = 1;
                    bVar32 = bVar32 + 0x20;
                    goto LAB_0102cda3;
                  }
                  if (bVar32 == 0x43) {
                    if ((uVar38 & 0x830) == 0) {
                      uVar38 = uVar38 | 0x800;
                    }
LAB_0102cd3e:
                    if ((uVar38 & 0x810) == 0) {
                      local_2c4 = 1;
                      local_248[0] = (char)*param_4;
                    }
                    else {
                      eVar23 = wctomb_s((int *)&local_2c4,local_248,0x200,*param_4);
                      if (eVar23 != 0) {
                        local_2b0 = 1;
                      }
                    }
                    pwVar31 = (wchar_t *)local_248;
                    param_4 = param_4 + 4;
                    goto LAB_0102d0fa;
                  }
                  if ((bVar32 == 0x45) || (bVar32 == 0x47)) goto LAB_0102cd97;
                  if (bVar32 == 0x53) {
                    if ((uVar38 & 0x830) == 0) {
                      uVar38 = uVar38 | 0x800;
                    }
LAB_0102ccf3:
                    pwVar31 = *(wchar_t **)param_4;
                    uVar21 = uVar39;
                    if (uVar39 == 0xffffffff) {
                      uVar21 = 0x7fffffff;
                    }
                    param_4 = param_4 + 4;
                    if ((uVar38 & 0x810) == 0) {
                      if (pwVar31 == (wchar_t *)0x0) {
                        pwVar31 = (wchar_t *)PTR_DAT_0105dfb8;
                      }
                      for (pwVar27 = pwVar31;
                          (uVar21 != 0 && (uVar21 = uVar21 - 1, (char)*pwVar27 != '\0'));
                          pwVar27 = (wchar_t *)((longlong)pwVar27 + 1)) {
                      }
                      local_2c4 = (int)pwVar27 - (int)pwVar31;
                    }
                    else {
                      local_2b8 = 1;
                      if (pwVar31 == (wchar_t *)0x0) {
                        pwVar31 = (wchar_t *)PTR_u__null__0105dfc0;
                      }
                      for (pwVar27 = pwVar31;
                          (uVar21 != 0 && (uVar21 = uVar21 - 1, *pwVar27 != L'\0'));
                          pwVar27 = pwVar27 + 1) {
                      }
                      local_2c4 = (uint)((longlong)pwVar27 - (longlong)pwVar31 >> 1);
                    }
                    goto LAB_0102d0fa;
                  }
                  if (bVar32 == 0x58) goto LAB_0102ce64;
                  if (bVar32 == 0x5a) {
                    puVar4 = *(ushort **)param_4;
                    if ((puVar4 == (ushort *)0x0) ||
                       (pwVar31 = *(wchar_t **)(puVar4 + 4), pwVar31 == (wchar_t *)0x0)) {
                      lVar28 = -1;
                      pcVar30 = PTR_DAT_0105dfb8;
                      do {
                        if (lVar28 == 0) break;
                        lVar28 = lVar28 + -1;
                        cVar19 = *pcVar30;
                        pcVar30 = pcVar30 + 1;
                      } while (cVar19 != '\0');
                      uVar21 = (uint)lVar28;
                      pwVar31 = (wchar_t *)PTR_DAT_0105dfb8;
                      goto LAB_0102d0f2;
                    }
                    uVar2 = *puVar4;
                    if (puVar4[1] < uVar2) goto LAB_0102caea;
                    if (uVar38 >> 0xb == 0) {
                      local_2b8 = 0;
                      local_2c4 = (uint)uVar2;
                      param_4 = param_4 + 4;
                    }
                    else {
                      if (((~uVar2 & 1) == 0) || ((~(uint)pwVar31 & 1) == 0)) goto LAB_0102caea;
                      local_2b8 = 1;
                      local_2c4 = (uint)(uVar2 >> 1);
                      param_4 = param_4 + 4;
                    }
                  }
                  else {
                    if (bVar32 == 0x61) goto LAB_0102cda3;
                    if (bVar32 == 99) goto LAB_0102cd3e;
                  }
LAB_0102d0fa:
                  pFVar33 = local_290;
                  if (local_2b0 == 0) {
                    if (bVar13) {
                      if (bVar9) {
                        local_2bc = 0x2d;
                      }
                      else if (bVar12) {
                        local_2bc = 0x2b;
                      }
                      else {
                        if (!bVar17) goto LAB_0102d140;
                        local_2bc = 0x20;
                      }
                      local_2c0 = 1;
                    }
LAB_0102d140:
                    uVar21 = local_2c0;
                    iVar34 = (local_2b4 - local_2c4) - local_2c0;
                    if ((uVar38 & 0xc) == 0) {
                      write_multi_char(0x20,iVar34,local_290,&local_2c8);
                    }
                    write_string(&local_2bc,uVar21,pFVar33,&local_2c8);
                    if (((uVar38 & 8) != 0) && ((uVar38 & 4) == 0)) {
                      write_multi_char(0x30,iVar34,pFVar33,&local_2c8);
                    }
                    if ((local_2b8 == 0) || ((int)local_2c4 < 1)) {
                      write_string((byte *)pwVar31,local_2c4,pFVar33,&local_2c8);
                    }
                    else {
                      pwVar27 = pwVar31;
                      uVar21 = local_2c4;
                      do {
                        wVar3 = *pwVar27;
                        uVar21 = uVar21 - 1;
                        pwVar27 = pwVar27 + 1;
                        eVar23 = wctomb_s(local_260,local_49 + 1,6,wVar3);
                        if ((eVar23 != 0) || (local_260[0] == 0)) {
                          local_2c8 = -1;
                          pFVar33 = local_290;
                          goto LAB_0102d232;
                        }
                        write_string((byte *)(local_49 + 1),local_260[0],local_290,&local_2c8);
                      } while (uVar21 != 0);
                      pFVar33 = local_290;
                    }
LAB_0102d232:
                    iVar20 = local_2c8;
                    if ((-1 < local_2c8) && ((uVar38 & 4) != 0)) {
                      write_multi_char(0x20,iVar34,pFVar33,&local_2c8);
                      goto LAB_0102d251;
                    }
                  }
                }
                else {
                  if ((char)bVar32 < 'e') goto LAB_0102d0fa;
                  if ((char)bVar32 < 'h') {
LAB_0102cda3:
                    pwVar31 = (wchar_t *)local_248;
                    iVar20 = 0x200;
                    if ((int)uVar39 < 0) {
                      uVar39 = 6;
                      uVar22 = 6;
                    }
                    else if (uVar39 == 0) {
                      if (bVar32 == 0x67) {
                        uVar39 = 1;
                        uVar22 = 1;
                      }
                    }
                    else {
                      if (0x200 < (int)uVar39) {
                        uVar39 = 0x200;
                      }
                      uVar22 = uVar39;
                      if (0xa3 < (int)uVar39) {
                        local_268 = malloc((longlong)(int)(uVar39 + 0x15d));
                        if (local_268 == (wchar_t *)0x0) {
                          uVar22 = 0xa3;
                          uVar39 = 0xa3;
                        }
                        else {
                          pwVar31 = local_268;
                          iVar20 = uVar39 + 0x15d;
                        }
                      }
                    }
                    local_258[0] = *(wchar_t **)param_4;
                    pcVar25 = DecodePointer(PTR_LAB_0104a660);
                    local_2d8 = &local_288;
                    local_2e0 = local_298;
                    local_2e8 = CONCAT44(local_2e8._4_4_,uVar39);
                    (*pcVar25)(local_258,pwVar31,(longlong)iVar20);
                    if ((bVar15) && (uVar39 == 0)) {
                      pcVar25 = DecodePointer(PTR_LAB_0104a678);
                      (*pcVar25)(pwVar31,&local_288);
                    }
                    if ((bVar32 == 0x67) && (!bVar15)) {
                      pcVar25 = DecodePointer(PTR_LAB_0104a670);
                      (*pcVar25)(pwVar31,&local_288);
                    }
                    if ((char)*pwVar31 == '-') {
                      bVar9 = true;
                      pwVar31 = (wchar_t *)((longlong)pwVar31 + 1);
                    }
                    bVar13 = true;
                    lVar28 = -1;
                    pwVar27 = pwVar31;
                    do {
                      if (lVar28 == 0) break;
                      lVar28 = lVar28 + -1;
                      wVar3 = *pwVar27;
                      pwVar27 = (wchar_t *)((longlong)pwVar27 + 1);
                    } while ((char)wVar3 != '\0');
                    uVar21 = (uint)lVar28;
LAB_0102d0f2:
                    local_2c4 = ~uVar21 - 1;
LAB_0102d0f6:
                    param_4 = param_4 + 4;
                    iVar20 = local_2c8;
                    goto LAB_0102d0fa;
                  }
                  if (bVar32 == 0x69) goto LAB_0102ced1;
                  if (bVar32 != 0x6e) {
                    if (bVar32 == 0x6f) {
                      iVar20 = 8;
LAB_0102cedb:
                      iVar34 = iVar20;
                    }
                    else {
                      if (bVar32 == 0x70) {
                        uVar22 = 0x10;
                        uVar39 = 0x10;
                        bVar7 = true;
LAB_0102ce64:
                        local_2a8 = 7;
                      }
                      else {
                        if (bVar32 == 0x73) goto LAB_0102ccf3;
                        if (bVar32 == 0x75) goto LAB_0102ced5;
                        if (bVar32 != 0x78) goto LAB_0102d0fa;
                        local_2a8 = 0x27;
                      }
                      iVar34 = 0x10;
                      iVar20 = 0x10;
                      if (-1 < bVar12) goto LAB_0102cedb;
                      local_2bb = (char)local_2a8 + 'Q';
                      local_2bc = 0x30;
                      local_2c0 = 2;
                    }
                    if ((bVar7) || (bVar6)) {
                      uVar35 = *(ulonglong *)param_4;
                    }
                    else if ((uVar38 & 0x20) == 0) {
                      if (bVar13) {
                        uVar35 = (ulonglong)*(int *)param_4;
                      }
                      else {
                        uVar35 = (ulonglong)*(uint *)param_4;
                      }
                    }
                    else if (bVar13) {
                      uVar35 = (ulonglong)*param_4;
                    }
                    else {
                      uVar35 = (ulonglong)(ushort)*param_4;
                    }
                    if ((bVar13) && ((longlong)uVar35 < 0)) {
                      uVar35 = -uVar35;
                      bVar9 = true;
                    }
                    if ((!bVar7) && (!bVar6)) {
                      uVar35 = uVar35 & 0xffffffff;
                    }
                    if ((int)uVar39 < 0) {
                      uVar22 = 1;
                    }
                    else {
                      uVar38 = uVar38 & 0xfffffff7;
                      if (0x200 < (int)uVar39) {
                        uVar22 = 0x200;
                      }
                    }
                    pcVar30 = local_49;
                    local_2c0 = -(uint)(uVar35 != 0) & local_2c0;
                    for (; (uVar39 = uVar22 - 1, 0 < (int)uVar22 || (uVar35 != 0));
                        uVar35 = uVar35 / (ulonglong)(longlong)iVar34) {
                      uVar22 = (int)(uVar35 % (ulonglong)(longlong)iVar34) + 0x30;
                      cVar19 = (char)uVar22;
                      if (0x39 < uVar22) {
                        cVar19 = cVar19 + (char)local_2a8;
                      }
                      *pcVar30 = cVar19;
                      pcVar30 = pcVar30 + -1;
                      uVar22 = uVar39;
                    }
                    local_2c4 = (int)local_49 - (int)pcVar30;
                    pwVar31 = (wchar_t *)(pcVar30 + 1);
                    uVar22 = uVar39;
                    goto LAB_0102d0f6;
                  }
                  piVar5 = *(int **)param_4;
                  param_4 = param_4 + 4;
                  bVar18 = FUN_0102e5b4();
                  if ((int)CONCAT71(extraout_var,bVar18) == 0) goto LAB_0102caea;
                  if ((uVar38 & 0x20) == 0) {
                    *piVar5 = local_2c8;
                  }
                  else {
                    *(short *)piVar5 = (short)local_2c8;
                  }
                  local_2b0 = 1;
LAB_0102d251:
                  iVar20 = local_2c8;
                }
                if (local_268 != (wchar_t *)0x0) {
                  free(local_268);
                  local_268 = (wchar_t *)0x0;
                }
                param_1 = local_290;
                goto LAB_0102d27a;
              }
            }
          }
LAB_0102d290:
          bVar32 = *pbVar36;
          iVar34 = local_2ac;
          bVar6 = bVar18;
          bVar7 = bVar8;
          bVar9 = bVar10;
          bVar12 = bVar11;
          bVar13 = bVar14;
          bVar17 = bVar16;
        } while (bVar32 != 0);
      }
      if (local_270 != '\0') {
        *(uint *)(local_278 + 200) = *(uint *)(local_278 + 200) & 0xfffffffd;
      }
      goto LAB_0102d2b7;
    }
  }
LAB_0102caea:
  puVar24 = __doserrno();
LAB_0102caf1:
  *puVar24 = 0x16;
  local_2e8 = 0;
  FUN_01002b00();
  if (local_270 != '\0') {
    *(uint *)(local_278 + 200) = *(uint *)(local_278 + 200) & 0xfffffffd;
  }
LAB_0102d2b7:
  FUN_010026f0(local_40 ^ (ulonglong)auStack_308);
  return;
}


// ==== FUN_0102d4e8 @ 0102d4e8

ulonglong FUN_0102d4e8(ulonglong *param_1)

{
  ulonglong uVar1;
  _FILETIME local_res8 [4];
  
  GetSystemTimeAsFileTime(local_res8);
  uVar1 = ((longlong)local_res8[0] + 0xfe624e212ac18000U) / 10000000;
  if (param_1 != (ulonglong *)0x0) {
    *param_1 = uVar1;
  }
  return uVar1;
}


// ==== FUN_0102d530 @ 0102d530

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0102d530(FILE *param_1)

{
  char *pcVar1;
  int iVar2;
  void *pvVar3;
  
  iVar2 = _fileno(param_1);
  iVar2 = _isatty(iVar2);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1 == (FILE *)&DAT_0105dc20) {
    iVar2 = 0;
  }
  else {
    if (param_1 != (FILE *)&DAT_0105dc50) {
      return 0;
    }
    iVar2 = 1;
  }
  _DAT_01061688 = _DAT_01061688 + 1;
  if ((param_1->_flag & 0x10cU) != 0) {
    return 0;
  }
  if ((&DAT_01061690)[iVar2] == 0) {
    pvVar3 = malloc(0x1000);
    (&DAT_01061690)[iVar2] = pvVar3;
    if (pvVar3 == (void *)0x0) {
      param_1->_base = (char *)&param_1->_charbuf;
      param_1->_ptr = (char *)&param_1->_charbuf;
      param_1->_bufsiz = 2;
      param_1->_cnt = 2;
      goto LAB_0102d5dc;
    }
  }
  pcVar1 = (char *)(&DAT_01061690)[iVar2];
  param_1->_bufsiz = 0x1000;
  param_1->_cnt = 0x1000;
  param_1->_base = pcVar1;
  param_1->_ptr = pcVar1;
LAB_0102d5dc:
  param_1->_flag = param_1->_flag | 0x1102;
  return 1;
}


// ==== _ftbuf @ 0102d600

/* Library Function - Single Match
    _ftbuf
   
   Library: Visual Studio 2008 Release */

void __cdecl _ftbuf(int _Flag,FILE *_File)

{
  if ((_Flag != 0) && (((uint)_File->_flag >> 0xc & 1) != 0)) {
    _flush(_File);
    _File->_flag = _File->_flag & 0xffffeeff;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
  }
  return;
}


// ==== FUN_0102d638 @ 0102d638

ulonglong FUN_0102d638(wchar_t *param_1,ulonglong param_2,ulonglong param_3,FILE *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  size_t _Size;
  
  uVar7 = param_2 * param_3;
  if (uVar7 == 0) {
    param_3 = 0;
  }
  else {
    uVar6 = uVar7;
    if ((param_4->_flag & 0x10cU) == 0) {
      uVar8 = 0x1000;
    }
    else {
      uVar8 = param_4->_bufsiz;
    }
    do {
      uVar2 = param_4->_flag & 0x108;
      uVar5 = (uint)uVar6;
      if (uVar2 == 0) {
LAB_0102d6d0:
        if (uVar8 <= uVar6) {
          if ((uVar2 != 0) && (iVar3 = _flush(param_4), iVar3 != 0)) goto LAB_0102d72c;
          if (uVar8 != 0) {
            uVar5 = uVar5 - (int)(uVar6 % (ulonglong)uVar8);
          }
          uVar2 = _fileno(param_4);
          uVar2 = FUN_0102c394(uVar2,param_1,uVar5);
          if (uVar2 != 0xffffffff) {
            uVar1 = uVar2;
            if (uVar5 < uVar2) {
              uVar1 = uVar5;
            }
            uVar6 = uVar6 - uVar1;
            param_1 = (wchar_t *)((longlong)param_1 + (ulonglong)uVar1);
            if (uVar5 <= uVar2) goto LAB_0102d77a;
          }
LAB_0102d728:
          param_4->_flag = param_4->_flag | 0x20;
LAB_0102d72c:
          return (uVar7 - uVar6) / param_2;
        }
        uVar4 = FUN_0102c6c4((int)(char)*param_1,param_4);
        if ((int)uVar4 == -1) goto LAB_0102d72c;
        param_1 = (wchar_t *)((longlong)param_1 + 1);
        uVar6 = uVar6 - 1;
        uVar8 = 1;
        if (0 < param_4->_bufsiz) {
          uVar8 = param_4->_bufsiz;
        }
      }
      else {
        uVar1 = param_4->_cnt;
        _Size = (size_t)uVar1;
        if (uVar1 == 0) goto LAB_0102d6d0;
        if ((int)uVar1 < 0) goto LAB_0102d728;
        if (uVar6 < _Size) {
          _Size = uVar6 & 0xffffffff;
        }
        memcpy(param_4->_ptr,param_1,_Size);
        param_4->_cnt = param_4->_cnt - (int)_Size;
        param_4->_ptr = param_4->_ptr + _Size;
        uVar6 = uVar6 - _Size;
        param_1 = (wchar_t *)((longlong)param_1 + _Size);
      }
LAB_0102d77a:
    } while (uVar6 != 0);
  }
  return param_3;
}


// ==== FUN_0102d78c @ 0102d78c

ulonglong FUN_0102d78c(wchar_t *param_1,ulonglong param_2,ulonglong param_3,FILE *param_4)

{
  ulong *puVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (param_2 * param_3 != 0) {
    if (param_4 == (FILE *)0x0) {
      puVar1 = __doserrno();
      *puVar1 = 0;
      FUN_01002b00();
      uVar2 = 0;
    }
    else if (param_1 == (wchar_t *)0x0) {
      puVar1 = __doserrno();
      *puVar1 = 0;
      FUN_01002b00();
      uVar2 = 0;
    }
    else {
      FUN_0102b0bc(&param_4->_ptr);
      uVar2 = FUN_0102d638(param_1,param_2,param_3,param_4);
      FUN_0102b134(&param_4->_ptr);
    }
  }
  return uVar2;
}


// ==== FUN_0102d848 @ 0102d848

uint FUN_0102d848(uint param_1,FILE *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulong *puVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *puVar8;
  
  uVar6 = 0;
  if (param_2 == (FILE *)0x0) {
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    FUN_01002b00();
    return 0xffffffff;
  }
  FUN_0102b0bc(&param_2->_ptr);
  if ((param_2->_flag & 0x40) == 0) {
    iVar2 = _fileno(param_2);
    if ((iVar2 == -1) || (iVar2 = _fileno(param_2), iVar2 == -2)) {
      puVar7 = &DAT_0104a230;
    }
    else {
      iVar2 = _fileno(param_2);
      uVar3 = _fileno(param_2);
      puVar7 = (undefined *)
               ((ulonglong)(uVar3 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar2 >> 5]);
    }
    puVar8 = &DAT_0104a230;
    if ((puVar7[0xc] & 3) == 0) {
      iVar2 = _fileno(param_2);
      if ((iVar2 != -1) && (iVar2 = _fileno(param_2), iVar2 != -2)) {
        iVar2 = _fileno(param_2);
        uVar3 = _fileno(param_2);
        puVar8 = (undefined *)
                 ((ulonglong)(uVar3 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar2 >> 5]);
      }
      if ((puVar8[0xc] & 8) == 0) goto LAB_0102d986;
    }
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    FUN_01002b00();
    uVar6 = 0xffffffff;
  }
LAB_0102d986:
  if (uVar6 == 0) {
    piVar1 = &param_2->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar5 = FUN_0102c6c4(param_1,param_2);
      uVar6 = (uint)uVar5;
    }
    else {
      *param_2->_ptr = (char)param_1;
      uVar6 = param_1 & 0xff;
      param_2->_ptr = param_2->_ptr + 1;
    }
  }
  FUN_0102b134(&param_2->_ptr);
  return uVar6;
}


// ==== __initconin @ 0102d9d0

/* Library Function - Single Match
    __initconin
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __cdecl __initconin(void)

{
  DAT_0105dfc8 = CreateFileW(L"CONIN$",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}


// ==== __initconout @ 0102da0c

/* Library Function - Single Match
    __initconout
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __cdecl __initconout(void)

{
  DAT_0105dfd0 = CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}


// ==== __termcon @ 0102da48

/* Library Function - Single Match
    __termcon
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __termcon(void)

{
  if ((DAT_0105dfd0 != (HANDLE)0xffffffffffffffff) && (DAT_0105dfd0 != (HANDLE)0xfffffffffffffffe))
  {
    CloseHandle(DAT_0105dfd0);
  }
  if ((DAT_0105dfc8 != (HANDLE)0xffffffffffffffff) && (DAT_0105dfc8 != (HANDLE)0xfffffffffffffffe))
  {
    CloseHandle(DAT_0105dfc8);
  }
  return;
}


// ==== FUN_0102da84 @ 0102da84

undefined4 FUN_0102da84(undefined *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  ulong *puVar2;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0102b0bc((undefined **)&DAT_0105dc20);
    uVar3 = FUN_0102d530((FILE *)&DAT_0105dc20);
    uVar1 = (*(code *)param_1)(&DAT_0105dc20,param_2,param_3,param_4);
    _ftbuf((int)uVar3,(FILE *)&DAT_0105dc20);
    FUN_0102b134((undefined **)&DAT_0105dc20);
  }
  return uVar1;
}


// ==== FUN_0102db44 @ 0102db44

void FUN_0102db44(longlong param_1,undefined8 param_2)

{
  FUN_0102da84(FUN_0102c96c,param_1,0,param_2);
  return;
}


// ==== FUN_0102db5c @ 0102db5c

undefined8 FUN_0102db5c(undefined2 param_1)

{
  BOOL BVar1;
  undefined4 extraout_var;
  undefined2 local_res8 [4];
  DWORD local_res10 [6];
  
  local_res8[0] = param_1;
  if (DAT_0105dfd0 == (HANDLE)0xfffffffffffffffe) {
    __initconout();
  }
  if (DAT_0105dfd0 != (HANDLE)0xffffffffffffffff) {
    BVar1 = WriteConsoleW(DAT_0105dfd0,local_res8,1,local_res10,(LPVOID)0x0);
    if (BVar1 != 0) {
      return CONCAT62((int6)(CONCAT44(extraout_var,BVar1) >> 0x10),local_res8[0]);
    }
  }
  return 0xffff;
}


// ==== _mbtowc_l @ 0102dbb8

/* Library Function - Single Match
    _mbtowc_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  int iVar1;
  ulong *puVar2;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    if (*_SrcCh != '\0') {
      FUN_010039f4((longlong *)&local_28,(longlong *)_Locale);
      if (*(int *)((longlong)&(local_28.locinfo)->lc_category[0].locale + 4) == 0) {
        if (_DstCh != (wchar_t *)0x0) {
          *_DstCh = (ushort)(byte)*_SrcCh;
        }
LAB_0102dc28:
        if (local_10 != '\0') {
          *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
        }
        return 1;
      }
      iVar1 = _isleadbyte_l((uint)(byte)*_SrcCh,&local_28);
      if (iVar1 == 0) {
        iVar1 = MultiByteToWideChar((local_28.locinfo)->lc_codepage,9,_SrcCh,1,_DstCh,
                                    (uint)(_DstCh != (wchar_t *)0x0));
        if (iVar1 != 0) goto LAB_0102dc28;
      }
      else {
        iVar1 = *(int *)((longlong)&(local_28.locinfo)->pctype + 4);
        if ((((1 < iVar1) && (iVar1 <= (int)_SrcSizeInBytes)) &&
            (iVar1 = MultiByteToWideChar((local_28.locinfo)->lc_codepage,9,_SrcCh,iVar1,_DstCh,
                                         (uint)(_DstCh != (wchar_t *)0x0)), iVar1 != 0)) ||
           (((ulonglong)(longlong)*(int *)((longlong)&(local_28.locinfo)->pctype + 4) <=
             _SrcSizeInBytes && (_SrcCh[1] != '\0')))) {
          iVar1 = *(int *)((longlong)&(local_28.locinfo)->pctype + 4);
          if (local_10 == '\0') {
            return iVar1;
          }
          *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
          return iVar1;
        }
      }
      puVar2 = __doserrno();
      *puVar2 = 0x2a;
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return -1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
  return 0;
}


// ==== FUN_0102dd2c @ 0102dd2c

void FUN_0102dd2c(wchar_t *param_1,char *param_2,size_t param_3)

{
  _mbtowc_l(param_1,param_2,param_3,(_locale_t)0x0);
  return;
}


// ==== _isatty @ 0102dd34

/* Library Function - Single Match
    _isatty
   
   Library: Visual Studio 2008 Release */

int __cdecl _isatty(int _FileHandle)

{
  ulong *puVar1;
  
  if (_FileHandle == -2) {
    puVar1 = __doserrno();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_01068470)) {
      return (int)*(char *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 +
                           (ulonglong)(_FileHandle & 0x1f) * 0x38) & 0x40;
    }
    puVar1 = __doserrno();
    *puVar1 = 9;
    FUN_01002b00();
  }
  return 0;
}


// ==== _lseeki64_nolock @ 0102dda4

/* Library Function - Single Match
    _lseeki64_nolock
   
   Library: Visual Studio 2008 Release */

longlong __cdecl _lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  DWORD DVar2;
  HANDLE hFile;
  ulong *puVar3;
  undefined8 local_res10;
  
  local_res10 = _Offset;
  hFile = (HANDLE)FUN_0102e0d0(_FileHandle);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    puVar3 = __doserrno();
    *puVar3 = 9;
LAB_0102ddd1:
    local_res10 = -1;
  }
  else {
    DVar2 = SetFilePointer(hFile,(LONG)local_res10,(PLONG)((longlong)&local_res10 + 4),_Origin);
    local_res10 = CONCAT44(local_res10._4_4_,DVar2);
    if (DVar2 == 0xffffffff) {
      DVar2 = GetLastError();
      if (DVar2 != 0) {
        _dosmaperr(DVar2);
        goto LAB_0102ddd1;
      }
    }
    pbVar1 = (byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 +
                     (ulonglong)(_FileHandle & 0x1f) * 0x38);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return local_res10;
}


// ==== _lseeki64 @ 0102de3c

/* Library Function - Single Match
    _lseeki64
   
   Library: Visual Studio 2008 Release */

longlong __cdecl _lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  ulong *puVar1;
  longlong lVar2;
  
  if (_FileHandle == -2) {
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
    lVar2 = -1;
  }
  else if ((_FileHandle < 0) || (DAT_01068470 <= (uint)_FileHandle)) {
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
    FUN_01002b00();
    lVar2 = -1;
  }
  else {
    lVar2 = (ulonglong)(_FileHandle & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 + lVar2) & 1) == 0) {
      puVar1 = __doserrno();
      *puVar1 = 0;
      puVar1 = __doserrno();
      *puVar1 = 9;
      FUN_01002b00();
      lVar2 = -1;
    }
    else {
      FUN_0102e160(_FileHandle);
      if ((*(byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 + lVar2) & 1) == 0) {
        puVar1 = __doserrno();
        *puVar1 = 9;
        puVar1 = __doserrno();
        *puVar1 = 0;
        lVar2 = -1;
      }
      else {
        lVar2 = _lseeki64_nolock(_FileHandle,_Offset,_Origin);
      }
      _unlock_fhandle(_FileHandle);
    }
  }
  return lVar2;
}


// ==== _set_osfhnd @ 0102df74

/* Library Function - Single Match
    _set_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl _set_osfhnd(int param_1,intptr_t param_2)

{
  ulong *puVar1;
  DWORD nStdHandle;
  longlong lVar2;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_01068470)) {
    lVar2 = (ulonglong)(param_1 & 0x1f) * 0x38;
    if (*(longlong *)(lVar2 + (&DAT_01068480)[(longlong)param_1 >> 5]) == -1) {
      if (DAT_0104a000 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0102dfeb;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)param_2);
      }
LAB_0102dfeb:
      *(intptr_t *)(lVar2 + (&DAT_01068480)[(longlong)param_1 >> 5]) = param_2;
      return 0;
    }
  }
  puVar1 = __doserrno();
  *puVar1 = 9;
  puVar1 = __doserrno();
  *puVar1 = 0;
  return -1;
}


// ==== _free_osfhnd @ 0102e024

/* Library Function - Single Match
    _free_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl _free_osfhnd(int param_1)

{
  ulong *puVar1;
  DWORD nStdHandle;
  longlong lVar2;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_01068470)) {
    lVar2 = (ulonglong)(param_1 & 0x1f) * 0x38;
    if (((*(byte *)((&DAT_01068480)[(longlong)param_1 >> 5] + 8 + lVar2) & 1) != 0) &&
       (*(longlong *)((&DAT_01068480)[(longlong)param_1 >> 5] + lVar2) != -1)) {
      if (DAT_0104a000 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0102e09c;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0102e09c:
      *(undefined8 *)(lVar2 + (&DAT_01068480)[(longlong)param_1 >> 5]) = 0xffffffffffffffff;
      return 0;
    }
  }
  puVar1 = __doserrno();
  *puVar1 = 9;
  puVar1 = __doserrno();
  *puVar1 = 0;
  return -1;
}


// ==== FUN_0102e0d0 @ 0102e0d0

undefined8 FUN_0102e0d0(uint param_1)

{
  ulong *puVar1;
  longlong lVar2;
  
  if (param_1 != 0xffffffff) {
    if (((param_1 != 0xfffffffe) && (-1 < (int)param_1)) && (param_1 < DAT_01068470)) {
      lVar2 = (ulonglong)(param_1 & 0x1f) * 0x38;
      if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar2) & 1) == 0) {
        puVar1 = __doserrno();
        *puVar1 = 0;
        puVar1 = __doserrno();
        *puVar1 = 9;
        FUN_01002b00();
        return 0xffffffffffffffff;
      }
      return *(undefined8 *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + lVar2);
    }
    puVar1 = __doserrno();
    *puVar1 = 0;
  }
  puVar1 = __doserrno();
  *puVar1 = 9;
  return 0xffffffffffffffff;
}


// ==== FUN_0102e160 @ 0102e160

byte FUN_0102e160(uint param_1)

{
  uint *puVar1;
  longlong lVar2;
  BOOL BVar3;
  longlong lVar4;
  bool bVar5;
  
  lVar4 = (ulonglong)(param_1 & 0x1f) * 0x38;
  lVar2 = (&DAT_01068480)[(longlong)(int)param_1 >> 5];
  bVar5 = true;
  if ((*(byte *)(lVar4 + 0xc + lVar2) & 4) == 0) {
    _lock(10);
    if ((*(byte *)(lVar4 + 0xc + lVar2) & 4) == 0) {
      BVar3 = InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(lVar4 + 0x10 + lVar2),4000)
      ;
      bVar5 = BVar3 != 0;
      puVar1 = (uint *)(lVar4 + 0xc + lVar2);
      *puVar1 = *puVar1 | 4;
    }
    FUN_01002918(10);
  }
  if (bVar5) {
    EnterCriticalSection
              ((LPCRITICAL_SECTION)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 0x10 + lVar4));
  }
  return bVar5;
}


// ==== _unlock_fhandle @ 0102e208

/* Library Function - Single Match
    _unlock_fhandle
   
   Library: Visual Studio 2008 Release */

void __cdecl _unlock_fhandle(int _Filehandle)

{
                    /* WARNING: Could not recover jumptable at 0x0102e229. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_01068480)[(longlong)_Filehandle >> 5] + 0x10 +
             (ulonglong)(_Filehandle & 0x1f) * 0x38));
  return;
}


// ==== FUN_0102e230 @ 0102e230

uint FUN_0102e230(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  BOOL BVar4;
  undefined8 *puVar5;
  undefined7 extraout_var;
  uint uVar6;
  
  uVar6 = 0xffffffff;
  bVar1 = false;
  iVar3 = _mtinitlocknum(0xb);
  if (iVar3 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    _lock(0xb);
    for (iVar3 = 0; iVar3 < 0x40; iVar3 = iVar3 + 1) {
      puVar5 = (undefined8 *)(&DAT_01068480)[iVar3];
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = FUN_01003674(0x20,0x38);
        if (puVar5 != (undefined8 *)0x0) {
          (&DAT_01068480)[iVar3] = puVar5;
          DAT_01068470 = DAT_01068470 + 0x20;
          for (; puVar5 < (undefined8 *)((&DAT_01068480)[iVar3] + 0x700); puVar5 = puVar5 + 7) {
            *(undefined1 *)(puVar5 + 1) = 0;
            *puVar5 = 0xffffffffffffffff;
            *(undefined1 *)((longlong)puVar5 + 9) = 10;
            *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
            *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
          }
          uVar6 = iVar3 << 5;
          *(undefined1 *)((&DAT_01068480)[(longlong)(int)uVar6 >> 5] + 8) = 1;
          bVar2 = FUN_0102e160(uVar6);
          if ((int)CONCAT71(extraout_var,bVar2) == 0) {
            uVar6 = 0xffffffff;
          }
        }
        break;
      }
      for (; puVar5 < (undefined8 *)((&DAT_01068480)[iVar3] + 0x700); puVar5 = puVar5 + 7) {
        if ((*(byte *)(puVar5 + 1) & 1) == 0) {
          if ((*(byte *)((longlong)puVar5 + 0xc) & 4) == 0) {
            _lock(10);
            if ((*(byte *)((longlong)puVar5 + 0xc) & 4) == 0) {
              BVar4 = InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(puVar5 + 2),4000);
              if (BVar4 == 0) {
                bVar1 = true;
              }
              else {
                *(uint *)((longlong)puVar5 + 0xc) = *(uint *)((longlong)puVar5 + 0xc) | 4;
              }
            }
            FUN_01002918(10);
          }
          if ((bVar1) ||
             (EnterCriticalSection((LPCRITICAL_SECTION)(puVar5 + 2)),
             (*(byte *)(puVar5 + 1) & 1) == 0)) {
            if (!bVar1) {
              *(undefined1 *)(puVar5 + 1) = 1;
              *puVar5 = 0xffffffffffffffff;
              uVar6 = (int)(((longlong)puVar5 - (&DAT_01068480)[iVar3]) / 0x38) + iVar3 * 0x20;
              break;
            }
          }
          else {
            LeaveCriticalSection((LPCRITICAL_SECTION)(puVar5 + 2));
          }
        }
      }
      if (uVar6 != 0xffffffff) break;
    }
    FUN_01002918(0xb);
  }
  return uVar6;
}


// ==== _fclose_nolock @ 0102e454

/* Library Function - Single Match
    _fclose_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _fclose_nolock(FILE *_File)

{
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  ulonglong uVar4;
  
  iVar1 = -1;
  if (_File == (FILE *)0x0) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  else {
    if ((_File->_flag & 0x83) != 0) {
      iVar1 = _flush(_File);
      _freebuf(_File);
      uVar2 = _fileno(_File);
      uVar4 = FUN_0102e8ac(uVar2);
      if ((int)uVar4 < 0) {
        iVar1 = -1;
      }
      else if (_File->_tmpfname != (char *)0x0) {
        free(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
    _File->_flag = 0;
  }
  return iVar1;
}


// ==== fclose @ 0102e4e0

/* Library Function - Single Match
    fclose
   
   Library: Visual Studio 2008 Release */

int __cdecl fclose(FILE *_File)

{
  int iVar1;
  ulong *puVar2;
  
  iVar1 = -1;
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  else if ((_File->_flag & 0x40) == 0) {
    FUN_0102b0bc(&_File->_ptr);
    iVar1 = _fclose_nolock(_File);
    FUN_0102b134(&_File->_ptr);
  }
  else {
    _File->_flag = 0;
  }
  return iVar1;
}


// ==== FUN_0102e558 @ 0102e558

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0102e558(undefined8 *param_1)

{
  LPVOID pvVar1;
  
  _DAT_01061688 = _DAT_01061688 + 1;
  pvVar1 = FUN_01003674(1,0x1000);
  param_1[2] = pvVar1;
  if (pvVar1 == (LPVOID)0x0) {
    *(uint *)(param_1 + 3) = *(uint *)(param_1 + 3) | 4;
    *(undefined4 *)((longlong)param_1 + 0x24) = 2;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[2] = param_1 + 4;
  }
  else {
    *(uint *)(param_1 + 3) = *(uint *)(param_1 + 3) | 8;
    *(undefined4 *)((longlong)param_1 + 0x24) = 0x1000;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = param_1[2];
  return;
}


// ==== FUN_0102e5b4 @ 0102e5b4

bool FUN_0102e5b4(void)

{
  return DAT_010616a0 == (DAT_0104a270 | 1);
}


// ==== _wctomb_s_l @ 0102e5cc

/* Library Function - Single Match
    _wctomb_s_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
_wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  ulong uVar1;
  int iVar2;
  DWORD DVar3;
  ulong *puVar4;
  BOOL local_res10 [4];
  wchar_t local_res20 [4];
  longlong local_38 [2];
  longlong local_28;
  char local_20;
  
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
LAB_0102e5fa:
    uVar1 = 0;
  }
  else {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = -1;
    }
    local_res20[0] = _WCh;
    if (0x7fffffff < _SizeInBytes) {
      puVar4 = __doserrno();
      *puVar4 = 0x16;
      FUN_01002b00();
      return 0x16;
    }
    FUN_010039f4(local_38,(longlong *)_Locale);
    if (*(int *)(local_38[0] + 0x14) == 0) {
      if ((ushort)local_res20[0] < 0x100) {
        if (_MbCh != (char *)0x0) {
          if (_SizeInBytes == 0) {
            puVar4 = __doserrno();
            *puVar4 = 0x22;
            FUN_01002b00();
            if (local_20 == '\0') {
              return 0x22;
            }
            *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
            return 0x22;
          }
          *_MbCh = (char)local_res20[0];
        }
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = 1;
        }
LAB_0102e708:
        if (local_20 != '\0') {
          *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
        }
        goto LAB_0102e5fa;
      }
      if ((_MbCh != (char *)0x0) && (_SizeInBytes != 0)) {
        FUN_01004ab0((ulonglong *)_MbCh,0,_SizeInBytes);
      }
    }
    else {
      local_res10[0] = 0;
      iVar2 = WideCharToMultiByte(*(UINT *)(local_38[0] + 4),0,local_res20,1,_MbCh,(int)_SizeInBytes
                                  ,(LPCSTR)0x0,local_res10);
      if (iVar2 == 0) {
        DVar3 = GetLastError();
        if (DVar3 == 0x7a) {
          if ((_MbCh != (char *)0x0) && (_SizeInBytes != 0)) {
            FUN_01004ab0((ulonglong *)_MbCh,0,_SizeInBytes);
          }
          puVar4 = __doserrno();
          *puVar4 = 0x22;
          FUN_01002b00();
          if (local_20 == '\0') {
            return 0x22;
          }
          *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
          return 0x22;
        }
      }
      else if (local_res10[0] == 0) {
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = iVar2;
        }
        goto LAB_0102e708;
      }
    }
    puVar4 = __doserrno();
    *puVar4 = 0x2a;
    puVar4 = __doserrno();
    uVar1 = *puVar4;
    if (local_20 != '\0') {
      *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
    }
  }
  return uVar1;
}


// ==== wctomb_s @ 0102e7dc

/* Library Function - Single Match
    wctomb_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  
  eVar1 = _wctomb_s_l(_SizeConverted,_MbCh,_SizeInBytes,_WCh,(_locale_t)0x0);
  return eVar1;
}


// ==== FUN_0102e7f0 @ 0102e7f0

undefined8 FUN_0102e7f0(uint param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  longlong lVar3;
  longlong lVar4;
  HANDLE hObject;
  undefined8 uVar5;
  
  lVar3 = FUN_0102e0d0(param_1);
  if (lVar3 != -1) {
    if (((param_1 == 1) && ((*(byte *)(DAT_01068480 + 0x78) & 1) != 0)) ||
       ((param_1 == 2 && ((*(byte *)(DAT_01068480 + 0x40) & 1) != 0)))) {
      lVar3 = FUN_0102e0d0(2);
      lVar4 = FUN_0102e0d0(1);
      if (lVar4 == lVar3) goto LAB_0102e860;
    }
    hObject = (HANDLE)FUN_0102e0d0(param_1);
    BVar1 = CloseHandle(hObject);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      goto LAB_0102e862;
    }
  }
LAB_0102e860:
  DVar2 = 0;
LAB_0102e862:
  _free_osfhnd(param_1);
  *(undefined1 *)
   ((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + (ulonglong)(param_1 & 0x1f) * 0x38) = 0;
  if (DVar2 == 0) {
    uVar5 = 0;
  }
  else {
    _dosmaperr(DVar2);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


// ==== FUN_0102e8ac @ 0102e8ac

ulonglong FUN_0102e8ac(uint param_1)

{
  ulong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = 0xffffffff;
  if (param_1 == 0xffffffff) {
    puVar1 = __doserrno();
    *puVar1 = 9;
    puVar1 = __doserrno();
    *puVar1 = 0;
    uVar2 = 0xffffffff;
  }
  else if (param_1 == 0xfffffffe) {
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
    uVar2 = 0xffffffff;
  }
  else if (((int)param_1 < 0) || (DAT_01068470 <= param_1)) {
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
    FUN_01002b00();
    uVar2 = 0xffffffff;
  }
  else {
    lVar3 = (ulonglong)(param_1 & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
      puVar1 = __doserrno();
      *puVar1 = 0;
      puVar1 = __doserrno();
      *puVar1 = 9;
      FUN_01002b00();
      uVar2 = 0xffffffff;
    }
    else {
      FUN_0102e160(param_1);
      if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
        puVar1 = __doserrno();
        *puVar1 = 9;
      }
      else {
        uVar2 = FUN_0102e7f0(param_1);
        uVar2 = uVar2 & 0xffffffff;
      }
      _unlock_fhandle(param_1);
    }
  }
  return uVar2;
}


// ==== _freebuf @ 0102e9e0

/* Library Function - Single Match
    _freebuf
   
   Library: Visual Studio 2008 Release */

void __cdecl _freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83) != 0) && ((_File->_flag & 8) != 0)) {
    free(_File->_base);
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}


// ==== FUN_0102ea20 @ 0102ea20

void FUN_0102ea20(undefined1 *param_1,void *param_2)

{
  FUN_0102eec0(param_1,param_2);
  return;
}


// ==== FUN_0102ea50 @ 0102ea50

ulonglong FUN_0102ea50(char *param_1,LPCSTR param_2,char param_3)

{
  uint uVar1;
  uint7 extraout_var;
  uint7 uVar3;
  ulonglong uVar2;
  longlong local_38;
  FILE *local_30;
  wchar_t *local_28;
  wchar_t *local_20;
  uint local_18;
  uint local_14;
  uint local_10;
  
  local_20 = (wchar_t *)0x0;
  local_28 = (wchar_t *)0x0;
  local_28 = (wchar_t *)FUN_0102eba0(param_1,&local_38);
  if ((local_28 == (wchar_t *)0x0) || (local_38 == 0)) {
    return (ulonglong)local_28 & 0xffffffffffffff00;
  }
  local_14 = *(uint *)(local_38 + 0x14);
  local_10 = *(uint *)(local_38 + 0x10);
  if ((local_14 != local_10) && (param_3 != '\0')) {
    local_20 = (wchar_t *)FUN_01027a00(local_14 + 0x8000);
    if (local_20 == (wchar_t *)0x0) {
      return 0;
    }
    uVar1 = FUN_0102ea20((undefined1 *)local_20,local_28 + -4);
    if (local_14 != uVar1) {
      FUN_01027ab0(local_20);
      return (ulonglong)extraout_var << 8;
    }
    local_28 = local_20;
  }
  local_30 = (FILE *)FUN_01030c40(param_2,1);
  local_18 = FUN_01030bf0(local_30,0,local_14,local_28);
  if (local_30 != (FILE *)0x0) {
    FUN_01030d40(local_30);
  }
  if (local_20 != (wchar_t *)0x0) {
    FUN_01027ab0(local_20);
  }
  uVar3 = (uint7)(uint3)(local_14 >> 8);
  if (local_18 == local_14) {
    uVar2 = CONCAT71(uVar3,1);
  }
  else {
    uVar2 = (ulonglong)uVar3 << 8;
  }
  return uVar2;
}


// ==== FUN_0102eba0 @ 0102eba0

longlong FUN_0102eba0(char *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong *plVar4;
  uint local_18;
  
  *param_2 = 0;
  local_18 = 0;
  while( true ) {
    uVar1 = FUN_01006aa0(0x10616a8);
    if (uVar1 <= local_18) {
      return 0;
    }
    puVar2 = FUN_01006ae0((undefined8 *)&DAT_010616a8,local_18);
    uVar3 = FUN_01030190(param_1,(char *)*puVar2,4);
    if ((uVar3 & 0xff) != 0) break;
    local_18 = local_18 + 1;
  }
  puVar2 = FUN_01006ae0((undefined8 *)&DAT_010616a8,local_18);
  *param_2 = *puVar2;
  plVar4 = FUN_01006ae0((undefined8 *)&DAT_010616a8,local_18);
  return *plVar4 + 0x18;
}


// ==== FUN_0102ec50 @ 0102ec50

void FUN_0102ec50(uint param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_68 [32];
  longlong local_48;
  LPCSTR local_40;
  int local_38;
  uint local_34 [3];
  undefined1 local_28 [8];
  ulonglong local_20;
  
  local_20 = DAT_0104a270 ^ (ulonglong)auStack_68;
  local_38 = 0;
  local_40 = (LPCSTR)0x0;
  local_48 = 0;
  local_34[0] = 0;
  puVar5 = &DAT_01045c4c;
  puVar6 = local_28;
  for (lVar4 = 5; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0102ee70((longlong *)&DAT_010616a8);
  local_40 = (LPCSTR)FUN_01027500((ulonglong)param_1,(ulonglong *)*param_2);
  if (local_40 != (LPCSTR)0x0) {
    uVar1 = FUN_01031090(local_40,&local_48,local_34);
    local_38 = (int)uVar1;
    if ((local_38 == 0) && (uVar2 = FUN_0102eda0(local_48,local_34[0]), (uVar2 & 0xff) != 0)) {
      plVar3 = FUN_01006ae0((undefined8 *)&DAT_010616a8,0);
      if (*plVar3 + 0x10U < local_48 + (ulonglong)local_34[0]) {
        plVar3 = FUN_01006ae0((undefined8 *)&DAT_010616a8,0);
        FUN_0102ee10(local_48,*plVar3 + 0x10,local_34[0]);
      }
      FUN_0102ed90();
      FUN_01027ab0(local_40);
    }
  }
  FUN_010026f0(local_20 ^ (ulonglong)auStack_68);
  return;
}


// ==== FUN_0102ed90 @ 0102ed90

void FUN_0102ed90(void)

{
  return;
}


// ==== FUN_0102eda0 @ 0102eda0

undefined8 FUN_0102eda0(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  uint local_18;
  
  local_18 = param_2 & 0xfffffff0;
  while( true ) {
    if (local_18 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + (ulonglong)local_18) == 0x46415540) break;
    local_18 = local_18 - 0x10;
  }
  uVar1 = FUN_010072a0(0x10616a8,param_1 + (ulonglong)local_18);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}


// ==== FUN_0102ee10 @ 0102ee10

void FUN_0102ee10(longlong param_1,ulonglong param_2,uint param_3)

{
  ulonglong local_res10;
  
  local_res10 = param_2;
  do {
    FUN_010072a0(0x10616a8,local_res10);
    local_res10 = local_res10 + *(uint *)(local_res10 + 4);
  } while (local_res10 < param_1 + (ulonglong)param_3);
  return;
}


// ==== FUN_0102ee70 @ 0102ee70

void FUN_0102ee70(longlong *param_1)

{
  param_1[1] = 0;
  *param_1 = (longlong)(param_1 + 3);
  param_1[4] = (longlong)param_1;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== FUN_0102eec0 @ 0102eec0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0102eec0(undefined1 *param_1,void *param_2)

{
  undefined1 *local_res8;
  ushort local_18;
  uint local_10;
  
  DAT_010647d8 = 0;
  DAT_01061920 = 0;
  DAT_010647cc = 0;
  DAT_01061718 = 0;
  _DAT_01061708 = 0;
  DAT_01063b44 = 0;
  DAT_01063f4c = 0;
  DAT_01061710 = param_1;
  DAT_01061928 = param_2;
  memcpy(&DAT_010647d4,param_2,4);
  memcpy(&DAT_010647d0,(void *)((longlong)DAT_01061928 + 4),4);
  DAT_010647d4 = DAT_010647d4 + -8;
  DAT_01061928 = (void *)((longlong)DAT_01061928 + 8);
  FUN_0102f1f0(0x10);
  local_res8 = param_1;
  for (; DAT_010647d0 != 0; DAT_010647d0 = DAT_010647d0 - (local_10 & 0xffff)) {
    if (DAT_010647d0 < 0x2001) {
      local_10 = DAT_010647d0;
    }
    else {
      local_10 = 0x2000;
    }
    FUN_0102f050((ushort)local_10);
    for (local_18 = 0; local_18 < (ushort)local_10; local_18 = local_18 + 1) {
      *local_res8 = (&DAT_01064fe0)[local_18];
      local_res8 = local_res8 + 1;
    }
  }
  return (longlong)local_res8 - (longlong)DAT_01061710;
}


// ==== FUN_0102f050 @ 0102f050

void FUN_0102f050(ushort param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined1 local_18;
  ushort local_14;
  
  local_14 = 0;
  do {
    DAT_010647d8 = DAT_010647d8 + -1;
    if (DAT_010647d8 < 0) {
      do {
        while (uVar1 = FUN_0102f300(), uVar1 < 0x100) {
          local_18 = (undefined1)uVar1;
          (&DAT_01064fe0)[local_14] = local_18;
          local_14 = local_14 + 1;
          if (local_14 == param_1) {
            return;
          }
        }
        DAT_010647d8 = uVar1 - 0xfd;
        uVar2 = FUN_0102fdd0();
        DAT_01063f4c = (local_14 - (short)uVar2) - 1 & 0x1fff;
        while (DAT_010647d8 = DAT_010647d8 + -1, -1 < DAT_010647d8) {
          (&DAT_01064fe0)[local_14] = (&DAT_01064fe0)[DAT_01063f4c];
          DAT_01063f4c = DAT_01063f4c + 1 & 0x1fff;
          local_14 = local_14 + 1;
          if (local_14 == param_1) {
            return;
          }
        }
      } while( true );
    }
    (&DAT_01064fe0)[local_14] = (&DAT_01064fe0)[DAT_01063f4c];
    DAT_01063f4c = DAT_01063f4c + 1 & 0x1fff;
    local_14 = local_14 + 1;
  } while (local_14 != param_1);
  return;
}


// ==== FUN_0102f1f0 @ 0102f1f0

void FUN_0102f1f0(short param_1)

{
  short local_res8;
  
  DAT_010647cc = DAT_010647cc << ((byte)param_1 & 0x1f);
  local_res8 = param_1;
  while (DAT_01061920 < local_res8) {
    local_res8 = local_res8 - DAT_01061920;
    DAT_010647cc = DAT_010647cc | DAT_01061718 << ((byte)local_res8 & 0x1f);
    if (DAT_010647d4 == 0) {
      DAT_01061718 = 0;
    }
    else {
      DAT_010647d4 = DAT_010647d4 + -1;
      DAT_01061718 = (ushort)*DAT_01061928;
      DAT_01061928 = DAT_01061928 + 1;
    }
    DAT_01061920 = 8;
  }
  DAT_01061920 = DAT_01061920 - local_res8;
  DAT_010647cc = DAT_010647cc | (ushort)((int)(uint)DAT_01061718 >> ((byte)DAT_01061920 & 0x1f));
  return;
}


// ==== FUN_0102f300 @ 0102f300

ushort FUN_0102f300(void)

{
  ushort local_18;
  ushort local_14;
  
  if (DAT_01063b44 == 0) {
    DAT_01063b44 = FUN_0102f410(0x10);
    FUN_0102f460(0x13,5,3);
    FUN_0102fb60();
    FUN_0102f460(0xe,4,-1);
  }
  DAT_01063b44 = DAT_01063b44 + -1;
  local_14 = *(ushort *)(&DAT_01061930 + (longlong)((int)(uint)DAT_010647cc >> 4) * 2);
  if (0x1fd < local_14) {
    local_18 = 8;
    do {
      if ((DAT_010647cc & local_18) == 0) {
        local_14 = *(ushort *)(&DAT_010647e0 + (ulonglong)local_14 * 2);
      }
      else {
        local_14 = *(ushort *)(&DAT_01063f50 + (ulonglong)local_14 * 2);
      }
      local_18 = local_18 >> 1;
    } while (0x1fd < local_14);
  }
  FUN_0102f1f0((ushort)(byte)(&DAT_01061720)[local_14]);
  return local_14;
}


// ==== FUN_0102f410 @ 0102f410

undefined2 FUN_0102f410(short param_1)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_010647cc;
  FUN_0102f1f0(param_1);
  return (short)((int)uVar1 >> (0x10U - (char)param_1 & 0x1f));
}


// ==== FUN_0102f460 @ 0102f460

void FUN_0102f460(ushort param_1,short param_2,short param_3)

{
  short sVar1;
  undefined2 uVar2;
  short local_24;
  ushort local_20;
  short local_1c;
  short local_14;
  
  sVar1 = FUN_0102f410(param_2);
  if (sVar1 == 0) {
    uVar2 = FUN_0102f410(param_2);
    for (local_24 = 0; local_24 < (short)param_1; local_24 = local_24 + 1) {
      (&DAT_01063b30)[local_24] = 0;
    }
    for (local_24 = 0; local_24 < 0x100; local_24 = local_24 + 1) {
      *(undefined2 *)(&DAT_01063930 + (longlong)local_24 * 2) = uVar2;
    }
  }
  else {
    local_24 = 0;
    while (local_24 < sVar1) {
      local_1c = (short)((int)(uint)DAT_010647cc >> 0xd);
      if (local_1c == 7) {
        for (local_20 = 0x1000; (local_20 & DAT_010647cc) != 0; local_20 = local_20 >> 1) {
          local_1c = local_1c + 1;
        }
      }
      if (local_1c < 7) {
        local_14 = 3;
      }
      else {
        local_14 = local_1c + -3;
      }
      FUN_0102f1f0(local_14);
      (&DAT_01063b30)[local_24] = (undefined1)local_1c;
      local_24 = local_24 + 1;
      if (local_24 == param_3) {
        local_1c = FUN_0102f410(2);
        while (local_1c = local_1c + -1, -1 < local_1c) {
          (&DAT_01063b30)[local_24] = 0;
          local_24 = local_24 + 1;
        }
      }
    }
    for (; local_24 < (short)param_1; local_24 = local_24 + 1) {
      (&DAT_01063b30)[local_24] = 0;
    }
    FUN_0102f690(param_1,0x1063b30,8,0x1063930);
  }
  return;
}


// ==== FUN_0102f690 @ 0102f690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0102f690(ushort param_1,longlong param_2,ushort param_3,longlong param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ushort *local_c8 [2];
  short asStack_b8 [20];
  ushort local_90;
  ushort local_8c;
  short asStack_88 [20];
  ushort local_60;
  short local_5c;
  ushort local_58;
  ushort auStack_50 [20];
  ushort local_28;
  ushort local_24;
  ushort local_20;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)local_c8;
  for (local_8c = 1; local_8c < 0x11; local_8c = local_8c + 1) {
    asStack_b8[local_8c] = 0;
  }
  for (local_8c = 0; local_8c < param_1; local_8c = local_8c + 1) {
    asStack_b8[*(byte *)(param_2 + (ulonglong)local_8c)] =
         asStack_b8[*(byte *)(param_2 + (ulonglong)local_8c)] + 1;
  }
  auStack_50[1] = 0;
  for (local_8c = 1; local_8c < 0x11; local_8c = local_8c + 1) {
    auStack_50[(int)(local_8c + 1)] =
         auStack_50[local_8c] + (asStack_b8[local_8c] << (0x10U - (char)local_8c & 0x1f));
  }
  if (auStack_50[0x11] != 0) {
    _DAT_0105dfd8 = 0;
  }
  local_5c = 0x10 - param_3;
  local_8c = 1;
  while( true ) {
    bVar2 = (byte)local_5c;
    bVar1 = (byte)param_3;
    if (param_3 < local_8c) break;
    auStack_50[local_8c] = auStack_50[local_8c] >> (bVar2 & 0x1f);
    asStack_88[local_8c] = (short)(1 << (bVar1 - (char)local_8c & 0x1f));
    local_8c = local_8c + 1;
  }
  for (; local_8c < 0x11; local_8c = local_8c + 1) {
    asStack_88[local_8c] = (short)(1 << (0x10U - (char)local_8c & 0x1f));
  }
  local_8c = (ushort)((int)(uint)auStack_50[(short)param_3 + 1] >> (bVar2 & 0x1f));
  if (local_8c != 0) {
    uVar3 = 1 << (bVar1 & 0x1f);
    local_28 = (ushort)uVar3;
    for (; (uint)local_8c != (uVar3 & 0xffff); local_8c = local_8c + 1) {
      *(undefined2 *)(param_4 + (ulonglong)local_8c * 2) = 0;
    }
  }
  local_20 = param_1;
  local_60 = (ushort)(1 << (0xf - bVar1 & 0x1f));
  for (local_24 = 0; local_24 < param_1; local_24 = local_24 + 1) {
    local_58 = (ushort)*(byte *)(param_2 + (ulonglong)local_24);
    if (local_58 != 0) {
      local_90 = auStack_50[local_58] + asStack_88[local_58];
      if (param_3 < local_58) {
        local_28 = auStack_50[local_58];
        local_c8[0] = (ushort *)
                      (param_4 + (longlong)((int)(uint)auStack_50[local_58] >> (bVar2 & 0x1f)) * 2);
        for (local_8c = local_58 - param_3; local_8c != 0; local_8c = local_8c - 1) {
          if (*local_c8[0] == 0) {
            *(undefined2 *)(&DAT_010647e0 + (ulonglong)local_20 * 2) = 0;
            *(undefined2 *)(&DAT_01063f50 + (ulonglong)local_20 * 2) = 0;
            *local_c8[0] = local_20;
            local_20 = local_20 + 1;
          }
          if ((local_28 & local_60) == 0) {
            local_c8[0] = (ushort *)(&DAT_010647e0 + (ulonglong)*local_c8[0] * 2);
          }
          else {
            local_c8[0] = (ushort *)(&DAT_01063f50 + (ulonglong)*local_c8[0] * 2);
          }
          local_28 = local_28 << 1;
        }
        *local_c8[0] = local_24;
      }
      else {
        for (local_8c = auStack_50[local_58]; local_8c < local_90; local_8c = local_8c + 1) {
          *(ushort *)(param_4 + (ulonglong)local_8c * 2) = local_24;
        }
      }
      auStack_50[local_58] = local_90;
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)local_c8);
  return;
}


// ==== FUN_0102fb60 @ 0102fb60

void FUN_0102fb60(void)

{
  short sVar1;
  undefined2 uVar2;
  short local_14;
  ushort local_10;
  short local_c;
  
  sVar1 = FUN_0102f410(9);
  if (sVar1 == 0) {
    uVar2 = FUN_0102f410(9);
    for (local_14 = 0; local_14 < 0x1fe; local_14 = local_14 + 1) {
      (&DAT_01061720)[local_14] = 0;
    }
    for (local_14 = 0; local_14 < 0x1000; local_14 = local_14 + 1) {
      *(undefined2 *)(&DAT_01061930 + (longlong)local_14 * 2) = uVar2;
    }
  }
  else {
    local_14 = 0;
    while (local_14 < sVar1) {
      local_c = *(short *)(&DAT_01063930 + (longlong)((int)(uint)DAT_010647cc >> 8) * 2);
      if (0x12 < local_c) {
        local_10 = 0x80;
        do {
          if ((DAT_010647cc & local_10) == 0) {
            local_c = *(short *)(&DAT_010647e0 + (longlong)local_c * 2);
          }
          else {
            local_c = *(short *)(&DAT_01063f50 + (longlong)local_c * 2);
          }
          local_10 = local_10 >> 1;
        } while (0x12 < local_c);
      }
      FUN_0102f1f0((ushort)(byte)(&DAT_01063b30)[local_c]);
      if (local_c < 3) {
        if (local_c == 0) {
          local_c = 1;
        }
        else if (local_c == 1) {
          local_c = FUN_0102f410(4);
          local_c = local_c + 3;
        }
        else {
          local_c = FUN_0102f410(9);
          local_c = local_c + 0x14;
        }
        while (local_c = local_c + -1, -1 < local_c) {
          (&DAT_01061720)[local_14] = 0;
          local_14 = local_14 + 1;
        }
      }
      else {
        (&DAT_01061720)[local_14] = (char)local_c + -2;
        local_14 = local_14 + 1;
      }
    }
    for (; local_14 < 0x1fe; local_14 = local_14 + 1) {
      (&DAT_01061720)[local_14] = 0;
    }
    FUN_0102f690(0x1fe,0x1061720,0xc,0x1061930);
  }
  return;
}


// ==== FUN_0102fdd0 @ 0102fdd0

undefined8 FUN_0102fdd0(void)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  ushort local_18;
  ushort local_14;
  
  local_14 = *(ushort *)(&DAT_01063930 + (longlong)((int)(uint)DAT_010647cc >> 8) * 2);
  if (0xd < local_14) {
    local_18 = 0x80;
    do {
      if ((DAT_010647cc & local_18) == 0) {
        local_14 = *(ushort *)(&DAT_010647e0 + (ulonglong)local_14 * 2);
      }
      else {
        local_14 = *(ushort *)(&DAT_01063f50 + (ulonglong)local_14 * 2);
      }
      local_18 = local_18 >> 1;
    } while (0xd < local_14);
  }
  FUN_0102f1f0((ushort)(byte)(&DAT_01063b30)[local_14]);
  uVar3 = 0;
  if (local_14 != 0) {
    uVar1 = FUN_0102f410(local_14 - 1);
    uVar2 = (1 << ((char)local_14 - 1U & 0x1f)) + (uint)uVar1;
    uVar3 = (ulonglong)uVar2;
    local_14 = (ushort)uVar2;
  }
  return CONCAT62((int6)(uVar3 >> 0x10),local_14);
}


// ==== FUN_0102fec0 @ 0102fec0

undefined4 FUN_0102fec0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  char *local_18;
  
  local_18 = param_1;
  if (*param_1 == 'X') {
    local_18 = param_1 + 1;
  }
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = FUN_0102db44((longlong)local_18,&local_res10);
  fflush((FILE *)&DAT_0105dc20);
  return uVar1;
}


// ==== FUN_0102ff50 @ 0102ff50

int FUN_0102ff50(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_01033340(param_1);
  pcVar2 = FUN_01031c00(iVar1);
  (*DAT_010670f8)("%x - %s\n",iVar1,pcVar2);
  return iVar1;
}


// ==== FUN_0102ffa0 @ 0102ffa0

uint FUN_0102ffa0(longlong param_1)

{
  uint local_18;
  
  for (local_18 = 0; *(char *)(param_1 + (ulonglong)local_18) != '\0'; local_18 = local_18 + 1) {
  }
  return local_18;
}


// ==== FUN_0102ffe0 @ 0102ffe0

void FUN_0102ffe0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  uint local_18;
  
  if (param_1 != 0) {
    for (local_18 = 0; uVar1 = FUN_0102ffa0(param_1), local_18 < uVar1; local_18 = local_18 + 1) {
      iVar2 = tolower((int)*(char *)(param_1 + (ulonglong)local_18));
      *(char *)(param_1 + (ulonglong)local_18) = (char)iVar2;
    }
  }
  return;
}


// ==== FUN_01030050 @ 01030050

void FUN_01030050(longlong param_1)

{
  uint uVar1;
  int iVar2;
  uint local_18;
  
  if (param_1 != 0) {
    for (local_18 = 0; uVar1 = FUN_0102ffa0(param_1), local_18 < uVar1; local_18 = local_18 + 1) {
      iVar2 = toupper((int)*(char *)(param_1 + (ulonglong)local_18));
      *(char *)(param_1 + (ulonglong)local_18) = (char)iVar2;
    }
  }
  return;
}


// ==== FUN_010300c0 @ 010300c0

void FUN_010300c0(undefined1 *param_1,undefined1 param_2,int param_3)

{
  int local_res18;
  undefined1 *local_18;
  
  local_18 = param_1;
  for (local_res18 = param_3; local_res18 != 0; local_res18 = local_res18 + -1) {
    *local_18 = param_2;
    local_18 = local_18 + 1;
  }
  return;
}


// ==== FUN_01030120 @ 01030120

void FUN_01030120(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  int local_res18;
  undefined1 *local_18;
  undefined1 *local_10;
  
  local_18 = param_1;
  local_10 = param_2;
  for (local_res18 = param_3; local_res18 != 0; local_res18 = local_res18 + -1) {
    *local_18 = *local_10;
    local_10 = local_10 + 1;
    local_18 = local_18 + 1;
  }
  return;
}


// ==== FUN_01030190 @ 01030190

undefined8 FUN_01030190(char *param_1,char *param_2,int param_3)

{
  int local_res18;
  char *local_18;
  char *local_10;
  
  local_res18 = param_3;
  local_18 = param_1;
  local_10 = param_2;
  while( true ) {
    if (local_res18 == 0) {
      return CONCAT71((int7)((ulonglong)param_2 >> 8),1);
    }
    if (*local_18 != *local_10) break;
    local_res18 = local_res18 + -1;
    local_10 = local_10 + 1;
    param_2 = local_18 + 1;
    local_18 = param_2;
  }
  return 0;
}


// ==== FUN_01030210 @ 01030210

void FUN_01030210(undefined1 *param_1,undefined1 *param_2)

{
  uint local_18;
  
  local_18 = 0;
  if (param_2 != (undefined1 *)0x0) {
    local_18 = FUN_0102ffa0((longlong)param_2);
  }
  if ((local_18 != 0) && (param_1 != (undefined1 *)0x0)) {
    FUN_01030120(param_1,param_2,local_18);
    param_1[local_18] = 0;
  }
  return;
}


// ==== FUN_01030280 @ 01030280

int FUN_01030280(char *param_1,char *param_2)

{
  char *local_res8;
  char *local_res10;
  
  local_res10 = param_2;
  for (local_res8 = param_1; (*local_res8 != '\0' && (*local_res8 == *local_res10));
      local_res8 = local_res8 + 1) {
    local_res10 = local_res10 + 1;
  }
  return (int)*local_res8 - (int)*local_res10;
}


// ==== FUN_010302f0 @ 010302f0

undefined8 FUN_010302f0(undefined1 *param_1,undefined1 *param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_var;
  uint local_18;
  uint local_14;
  
  FUN_010300c0(&DAT_01066fe0,0,0x41);
  FUN_010300c0(&DAT_01067030,0,0x41);
  uVar1 = FUN_0102ffa0((longlong)param_1);
  if (uVar1 < 0x41) {
    local_18 = FUN_0102ffa0((longlong)param_1);
  }
  else {
    local_18 = 0x40;
  }
  FUN_01030120(&DAT_01066fe0,param_1,local_18);
  uVar1 = FUN_0102ffa0((longlong)param_2);
  if (uVar1 < 0x41) {
    local_14 = FUN_0102ffa0((longlong)param_2);
  }
  else {
    local_14 = 0x40;
  }
  FUN_01030120(&DAT_01067030,param_2,local_14);
  if (param_3 == '\x01') {
    FUN_0102ffe0(0x1066fe0);
    FUN_0102ffe0(0x1067030);
  }
  iVar2 = FUN_01030280(&DAT_01066fe0,&DAT_01067030);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),iVar2 == 0);
}


// ==== FUN_01030400 @ 01030400

bool FUN_01030400(undefined1 *param_1,undefined1 *param_2,int param_3,char param_4)

{
  uint uVar1;
  undefined8 uVar2;
  uint local_18;
  uint local_14;
  
  FUN_010300c0(&DAT_01066fe0,0,0x41);
  FUN_010300c0(&DAT_01067030,0,0x41);
  uVar1 = FUN_0102ffa0((longlong)param_1);
  if (uVar1 < 0x41) {
    local_18 = FUN_0102ffa0((longlong)param_1);
  }
  else {
    local_18 = 0x40;
  }
  FUN_01030120(&DAT_01066fe0,param_1,local_18);
  uVar1 = FUN_0102ffa0((longlong)param_2);
  if (uVar1 < 0x41) {
    local_14 = FUN_0102ffa0((longlong)param_2);
  }
  else {
    local_14 = 0x40;
  }
  FUN_01030120(&DAT_01067030,param_2,local_14);
  if (param_4 == '\x01') {
    FUN_0102ffe0(0x1066fe0);
    FUN_0102ffe0(0x1067030);
  }
  uVar2 = FUN_01030190(&DAT_01066fe0,&DAT_01067030,param_3);
  return ((uint)uVar2 & 0xff) == 1;
}


// ==== FUN_01030520 @ 01030520

int FUN_01030520(longlong param_1,uint param_2)

{
  byte local_18;
  uint local_14;
  
  local_18 = 0;
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    local_18 = local_18 + *(char *)(param_1 + (ulonglong)local_14);
  }
  return -(uint)local_18;
}


// ==== FUN_01030580 @ 01030580

char * FUN_01030580(char *param_1,uint param_2,char *param_3,uint param_4)

{
  ulonglong uVar1;
  char *local_18;
  
  local_18 = param_1;
  while( true ) {
    if (param_1 + param_2 <= local_18 + param_4) {
      return (char *)0x0;
    }
    uVar1 = FUN_01030190(local_18,param_3,param_4);
    if ((uVar1 & 0xff) != 0) break;
    local_18 = local_18 + 1;
  }
  return local_18;
}


// ==== FUN_01030600 @ 01030600

longlong FUN_01030600(char *param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *local_res8;
  uint local_18;
  
  local_18 = 0;
  local_res8 = param_1;
  while (cVar1 = *local_res8, local_res8 = local_res8 + 1, cVar1 != '\0') {
    local_18 = local_18 + 1;
  }
  *param_2 = 0;
  pcVar4 = local_res8 + -(ulonglong)(local_18 + 1);
  local_res8 = pcVar4;
  do {
    if (local_18 == 0) {
      return CONCAT71((int7)((ulonglong)pcVar4 >> 8),1);
    }
    if ((*local_res8 < '0') || ('9' < *local_res8)) {
      if ((*local_res8 < 'a') || ('f' < *local_res8)) {
        uVar3 = (uint)*local_res8;
        if (((int)uVar3 < 0x41) || (uVar3 = (uint)*local_res8, 0x46 < (int)uVar3)) {
          return (ulonglong)(uVar3 >> 8) << 8;
        }
        cVar1 = *local_res8;
        iVar2 = FUN_01030790(param_3,local_18 - 1);
        *param_2 = (cVar1 + -0x37) * iVar2 + *param_2;
      }
      else {
        cVar1 = *local_res8;
        iVar2 = FUN_01030790(param_3,local_18 - 1);
        *param_2 = (cVar1 + -0x57) * iVar2 + *param_2;
      }
    }
    else {
      cVar1 = *local_res8;
      iVar2 = FUN_01030790(param_3,local_18 - 1);
      *param_2 = (cVar1 + -0x30) * iVar2 + *param_2;
    }
    local_res8 = local_res8 + 1;
    local_18 = local_18 - 1;
    pcVar4 = (char *)(ulonglong)local_18;
  } while( true );
}


// ==== FUN_01030790 @ 01030790

int FUN_01030790(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_01030790(param_1,param_2 + -1);
    iVar1 = param_1 * iVar1;
  }
  return iVar1;
}


// ==== FUN_010307d0 @ 010307d0

undefined8 FUN_010307d0(uint param_1,longlong param_2,uint param_3)

{
  ulonglong uVar1;
  uint local_res8;
  uint local_res18;
  uint local_18;
  
  for (local_18 = 0; uVar1 = (ulonglong)param_3, local_res8 = param_1, local_res18 = param_3,
      local_18 < param_3; local_18 = local_18 + 1) {
    *(undefined1 *)(param_2 + (ulonglong)local_18) = 0x30;
  }
  while (local_res18 != 0) {
    local_res18 = local_res18 - 1;
    *(char *)(param_2 + (ulonglong)local_res18) =
         *(char *)(param_2 + (ulonglong)local_res18) + (char)((ulonglong)local_res8 % 10);
    uVar1 = (ulonglong)local_res8 / 10;
    local_res8 = (uint)uVar1;
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}


// ==== FUN_01030870 @ 01030870

void FUN_01030870(void)

{
  return;
}


// ==== FUN_010308d0 @ 010308d0

ulonglong FUN_010308d0(longlong param_1,uint param_2,char param_3)

{
  ulonglong uVar1;
  uint local_18;
  
  (*DAT_010670f8)("-------------------------------------------------------------");
  if (param_3 == '\0') {
    (*DAT_010670f8)(&DAT_0103b860);
  }
  else {
    (*DAT_010670f8)("  ----------------\n");
  }
  for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
    if (local_18 % 0x10 == 0) {
      (*DAT_010670f8)(" %08X :",local_18);
    }
    (*DAT_010670f8)(" %02X");
    if (local_18 % 0x10 == 7) {
      (*DAT_010670f8)(&DAT_01045c64);
    }
    if (local_18 % 0x10 == 0xf) {
      if (param_3 != '\0') {
        FUN_01030a60(param_1 + (ulonglong)(local_18 - 0xf),0x10);
      }
      (*DAT_010670f8)(&DAT_0103b860);
    }
  }
  if ((param_2 % 0x10 != 0) && (param_3 != '\0')) {
    FUN_01030a60(param_1 + (ulonglong)(local_18 - param_2 % 0x10),param_2 % 0x10);
  }
  uVar1 = (ulonglong)param_2 / 0x10;
  if (param_2 % 0x10 != 0) {
    uVar1 = (*DAT_010670f8)(&DAT_0103b860);
  }
  return uVar1;
}


// ==== FUN_01030a60 @ 01030a60

void FUN_01030a60(longlong param_1,uint param_2)

{
  int local_18;
  uint local_14;
  
  if (param_2 < 8) {
    (*DAT_010670f8)("     ");
  }
  else {
    (*DAT_010670f8)(&DAT_01045cd8);
  }
  for (local_18 = 0x10 - param_2; local_18 != 0; local_18 = local_18 + -1) {
    (*DAT_010670f8)(&DAT_01045cd4);
  }
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    if ((*(byte *)(param_1 + (ulonglong)local_14) < 0x21) ||
       (0x7e < *(byte *)(param_1 + (ulonglong)local_14))) {
      (*DAT_010670f8)(&DAT_01037c00);
    }
    else {
      (*DAT_010670f8)(&DAT_01045cd0,*(undefined1 *)(param_1 + (ulonglong)local_14));
    }
  }
  return;
}


// ==== FUN_01030b40 @ 01030b40

long FUN_01030b40(FILE *param_1)

{
  long _Offset;
  long lVar1;
  
  _Offset = ftell(param_1);
  fseek(param_1,0,2);
  lVar1 = ftell(param_1);
  fseek(param_1,_Offset,0);
  return lVar1;
}


// ==== FUN_01030ba0 @ 01030ba0

void FUN_01030ba0(FILE *param_1,long param_2,uint param_3,LPWSTR param_4)

{
  fseek(param_1,param_2,0);
  FUN_010339f4(param_4,1,(ulonglong)param_3,param_1);
  return;
}


// ==== FUN_01030bf0 @ 01030bf0

void FUN_01030bf0(FILE *param_1,long param_2,uint param_3,wchar_t *param_4)

{
  fseek(param_1,param_2,0);
  FUN_0102d78c(param_4,1,(ulonglong)param_3,param_1);
  return;
}


// ==== FUN_01030c40 @ 01030c40

void FUN_01030c40(LPCSTR param_1,int param_2)

{
  uint uVar1;
  undefined1 auStack_68 [40];
  char local_40 [32];
  undefined8 local_20;
  int local_18;
  ulonglong local_10;
  
  local_10 = DAT_0104a270 ^ (ulonglong)auStack_68;
  uVar1 = FUN_0102ffa0((longlong)param_1);
  if (uVar1 != 0) {
    local_18 = param_2;
    if (param_2 == 0) {
      FUN_0102b560((longlong)local_40,(ulonglong *)&DAT_01045cec);
    }
    else if (param_2 == 1) {
      FUN_0102b560((longlong)local_40,(ulonglong *)&DAT_01045ce8);
    }
    else if (param_2 == 2) {
      FUN_0102b560((longlong)local_40,(ulonglong *)&DAT_01045ce4);
    }
    else {
      FUN_0102b560((longlong)local_40,(ulonglong *)&DAT_01045cec);
    }
    local_20 = FUN_01033b34(param_1,local_40);
  }
  FUN_010026f0(local_10 ^ (ulonglong)auStack_68);
  return;
}


// ==== FUN_01030d10 @ 01030d10

undefined8 FUN_01030d10(LPCSTR param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01033b34(param_1,"w+b");
  return uVar1;
}


// ==== FUN_01030d40 @ 01030d40

void FUN_01030d40(FILE *param_1)

{
  fclose(param_1);
  return;
}


// ==== FUN_01030d60 @ 01030d60

ulonglong FUN_01030d60(char *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_var_01;
  ulonglong uVar3;
  FILE *pFVar4;
  LPWSTR pWVar5;
  uint7 extraout_var;
  uint7 extraout_var_00;
  uint7 uVar6;
  
  uVar1 = FUN_0102ffa0((longlong)param_1);
  uVar2 = FUN_0102ffa0((longlong)param_2);
  if ((uVar1 == 0) || (uVar2 == 0)) {
    uVar3 = CONCAT44(extraout_var_01,uVar2) & 0xffffffffffffff00;
  }
  else {
    if ((uVar1 == uVar2) && (uVar3 = FUN_01030190(param_1,param_2,uVar1), (uVar3 & 0xff) != 0)) {
      return 0;
    }
    pFVar4 = (FILE *)FUN_01030c40(param_2,0);
    if (pFVar4 == (FILE *)0x0) {
      DAT_010670d0 = 0x30;
      uVar3 = 0;
    }
    else {
      uVar1 = FUN_01030b40(pFVar4);
      pWVar5 = (LPWSTR)FUN_01027a00(uVar1);
      if (pWVar5 == (LPWSTR)0x0) {
        uVar3 = FUN_01030d40(pFVar4);
        DAT_010670d0 = 0x22;
        uVar3 = uVar3 & 0xffffffffffffff00;
      }
      else {
        uVar2 = FUN_01030ba0(pFVar4,0,uVar1,pWVar5);
        FUN_01030d40(pFVar4);
        if (uVar2 == uVar1) {
          pFVar4 = (FILE *)FUN_01030c40(param_1,1);
          if (pFVar4 == (FILE *)0x0) {
            FUN_01027ab0(pWVar5);
            DAT_010670d0 = 0x30;
            uVar3 = (ulonglong)extraout_var_00 << 8;
          }
          else {
            uVar2 = FUN_01030bf0(pFVar4,0,uVar1,pWVar5);
            FUN_01030d40(pFVar4);
            FUN_01027ab0(pWVar5);
            uVar6 = (uint7)(uint3)(uVar1 >> 8);
            if (uVar2 == uVar1) {
              uVar3 = CONCAT71(uVar6,1);
            }
            else {
              uVar3 = (ulonglong)uVar6 << 8;
            }
          }
        }
        else {
          FUN_01027ab0(pWVar5);
          DAT_010670d0 = 0x31;
          uVar3 = (ulonglong)extraout_var << 8;
        }
      }
    }
  }
  return uVar3;
}


// ==== FUN_01030f00 @ 01030f00

void FUN_01030f00(undefined1 *param_1,undefined4 *param_2)

{
  uint local_30 [2];
  longlong *local_28;
  longlong *local_20;
  longlong *local_18;
  
  local_30[0] = 0;
  local_28 = (longlong *)FUN_01030f90(param_1,param_2,local_30);
  if (local_28 != (longlong *)0x0) {
    local_20 = local_28;
    if (local_28 == (longlong *)0x0) {
      local_18 = (longlong *)0x0;
    }
    else {
      local_18 = FUN_01031470(local_28,1);
    }
    FUN_01031540((undefined8 *)&DAT_01067118,local_30[0]);
  }
  return;
}


// ==== FUN_01030f90 @ 01030f90

undefined8 FUN_01030f90(undefined1 *param_1,undefined4 *param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong local_38 [3];
  uint local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  FUN_01031300(local_38,param_1);
  local_20 = 0;
  while( true ) {
    uVar2 = FUN_01006aa0(0x1067118);
    if (uVar2 <= local_20) {
      local_10 = 0;
      FUN_01031390(local_38);
      return local_10;
    }
    puVar3 = FUN_01006ae0((undefined8 *)&DAT_01067118,local_20);
    bVar1 = FUN_01031430((undefined8 *)*puVar3,local_38);
    if (bVar1) break;
    local_20 = local_20 + 1;
  }
  plVar4 = FUN_01006ae0((undefined8 *)&DAT_01067118,local_20);
  *param_2 = *(undefined4 *)(*plVar4 + 0x10);
  if (param_3 != (uint *)0x0) {
    *param_3 = local_20;
  }
  puVar3 = FUN_01006ae0((undefined8 *)&DAT_01067118,local_20);
  local_18 = *puVar3;
  FUN_01031390(local_38);
  return local_18;
}


// ==== FUN_01031090 @ 01031090

undefined8 FUN_01031090(LPCSTR param_1,longlong *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  FILE *pFVar4;
  undefined8 uVar5;
  
  lVar3 = FUN_01030f90(param_1,param_3,(uint *)0x0);
  if (lVar3 == 0) {
    pFVar4 = (FILE *)FUN_01030c40(param_1,0);
    if (pFVar4 == (FILE *)0x0) {
      uVar5 = 0x30;
    }
    else {
      uVar1 = FUN_01030b40(pFVar4);
      lVar3 = FUN_01027a00(uVar1 + 1);
      *param_2 = lVar3;
      if (*param_2 == 0) {
        FUN_01030d40(pFVar4);
        uVar5 = 0x22;
      }
      else {
        uVar2 = FUN_01030ba0(pFVar4,0,uVar1,(LPWSTR)*param_2);
        if (uVar2 == uVar1) {
          FUN_010311c0(param_1,*param_2,uVar1);
          *param_3 = uVar1;
          FUN_01030d40(pFVar4);
          uVar5 = 0;
        }
        else {
          FUN_01030d40(pFVar4);
          FUN_01027ab0((void *)*param_2);
          uVar5 = 0x31;
        }
      }
    }
  }
  else {
    *param_2 = *(longlong *)(lVar3 + 8);
    uVar5 = 0;
  }
  return uVar5;
}


// ==== FUN_010311c0 @ 010311c0

void FUN_010311c0(undefined1 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 *local_18;
  
  puVar1 = FUN_0102ab34(0x14);
  if (puVar1 == (undefined8 *)0x0) {
    local_18 = (undefined8 *)0x0;
  }
  else {
    local_18 = FUN_010314b0(puVar1,param_1,param_2,param_3);
  }
  FUN_010072a0(0x1067118,(longlong)local_18);
  return;
}


// ==== FUN_01031240 @ 01031240

void FUN_01031240(void)

{
  uint uVar1;
  undefined8 *puVar2;
  uint local_28;
  
  for (local_28 = 0; uVar1 = FUN_01006aa0(0x1067118), local_28 < uVar1; local_28 = local_28 + 1) {
    puVar2 = FUN_01006ae0((undefined8 *)&DAT_01067118,local_28);
    if ((longlong *)*puVar2 != (longlong *)0x0) {
      FUN_01031470((longlong *)*puVar2,1);
    }
  }
  FUN_01006ab0(0x1067118);
  return;
}


// ==== FUN_010312d0 @ 010312d0

void FUN_010312d0(void)

{
  DAT_01067110 = FUN_01031240;
  FUN_0102ee70((longlong *)&DAT_01067118);
  return;
}


// ==== FUN_01031300 @ 01031300

undefined8 * FUN_01031300(undefined8 *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  
  uVar1 = FUN_0102ffa0((longlong)param_2);
  puVar2 = (undefined1 *)FUN_01027a00(uVar1 + 1);
  uVar1 = FUN_0102ffa0((longlong)param_2);
  FUN_010300c0(puVar2,0,uVar1 + 1);
  FUN_01030210(puVar2,param_2);
  *param_1 = puVar2;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return param_1;
}


// ==== FUN_01031390 @ 01031390

void FUN_01031390(longlong *param_1)

{
  longlong lVar1;
  
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    lVar1 = FUN_010285c0(0x1045d30);
    FUN_01031680(2,0x1045cf8,lVar1,0x119);
    FUN_01027ab0((void *)*param_1);
    FUN_01027ab0((void *)param_1[1]);
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


// ==== FUN_01031430 @ 01031430

bool FUN_01031430(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = strcmp((char *)*param_1,(char *)*param_2);
  return iVar1 == 0;
}


// ==== FUN_01031470 @ 01031470

longlong * FUN_01031470(longlong *param_1,uint param_2)

{
  FUN_01031390(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}


// ==== FUN_010314b0 @ 010314b0

undefined8 *
FUN_010314b0(undefined8 *param_1,undefined1 *param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  
  uVar1 = FUN_0102ffa0((longlong)param_2);
  puVar2 = (undefined1 *)FUN_01027a00(uVar1 + 1);
  uVar1 = FUN_0102ffa0((longlong)param_2);
  FUN_010300c0(puVar2,0,uVar1 + 1);
  FUN_01030210(puVar2,param_2);
  *param_1 = puVar2;
  param_1[1] = param_3;
  *(undefined4 *)(param_1 + 2) = param_4;
  return param_1;
}


// ==== FUN_01031540 @ 01031540

void FUN_01031540(undefined8 *param_1,uint param_2)

{
  longlong *local_18;
  
  local_18 = FUN_010315f0(param_1,param_2);
  if (local_18 == param_1 + 3) {
    if (*(int *)(param_1 + 6) == 0) {
      return;
    }
    local_18 = (longlong *)local_18[1];
  }
  *(longlong *)local_18[1] = *local_18;
  *(longlong *)(*local_18 + 8) = local_18[1];
  free(local_18);
  *(int *)(param_1 + 6) = *(int *)(param_1 + 6) + -1;
  return;
}


// ==== FUN_010315f0 @ 010315f0

undefined8 * FUN_010315f0(undefined8 *param_1,uint param_2)

{
  undefined8 *local_28;
  uint local_20;
  undefined8 *local_18;
  
  if (*(int *)(param_1 + 6) == 0) {
    local_18 = param_1 + 3;
  }
  else {
    local_28 = param_1;
    for (local_20 = 0; (local_28 != (undefined8 *)0x0 && (local_20 <= param_2));
        local_20 = local_20 + 1) {
      local_28 = (undefined8 *)*local_28;
    }
    if (local_28 == (undefined8 *)0x0) {
      local_18 = param_1 + 3;
    }
    else {
      local_18 = local_28;
    }
  }
  return local_18;
}


// ==== FUN_01031680 @ 01031680

undefined4 FUN_01031680(uint param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  undefined4 local_10;
  
  local_10 = 0;
  if ((param_1 & DAT_0105e000) != 0) {
    local_res18 = param_3;
    local_res20 = param_4;
    local_10 = FUN_01033d18((FILE *)PTR_DAT_0105dff8,param_2,&local_res18);
    fflush((FILE *)PTR_DAT_0105dff8);
  }
  return local_10;
}


// ==== FUN_01031700 @ 01031700

bool FUN_01031700(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    PTR_DAT_0105dff8 = param_1;
  }
  return param_1 != (undefined *)0x0;
}


// ==== FUN_01031730 @ 01031730

void FUN_01031730(uint param_1)

{
  DAT_0105e000 = param_1 | 1;
  return;
}


// ==== FUN_01031750 @ 01031750

void FUN_01031750(uint param_1,longlong param_2,uint param_3,char param_4)

{
  if ((param_1 & DAT_0105e000) != 0) {
    DAT_01067150 = DAT_010670f8;
    DAT_010670f8 = FUN_010317c0;
    FUN_010308d0(param_2,param_3,param_4);
    DAT_010670f8 = (code *)DAT_01067150;
  }
  return;
}


// ==== FUN_010317c0 @ 010317c0

undefined4 FUN_010317c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = FUN_01033d18((FILE *)PTR_DAT_0105dff8,param_1,&local_res10);
  fflush((FILE *)PTR_DAT_0105dff8);
  return uVar1;
}


// ==== FUN_01031830 @ 01031830

bool FUN_01031830(void)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  longlong local_48;
  longlong local_40;
  undefined1 local_38 [40];
  
  DAT_01067160 = 0x11000;
  DAT_01067168 = 0;
  do {
    FUN_01027990(DAT_01067160,&DAT_01067170,&DAT_01067168);
    if (DAT_01067168 != 0) break;
    DAT_01067160 = DAT_01067160 - 0x1000;
  } while (0x1000 < DAT_01067160);
  local_48 = DAT_01067168;
  local_40 = DAT_01067168 + (ulonglong)DAT_01067160;
  FUN_01031ac0((longlong *)&DAT_01067180);
  plVar2 = &local_48;
  puVar3 = local_38;
  for (lVar1 = 0x10; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = (char)*plVar2;
    plVar2 = (longlong *)((longlong)plVar2 + 1);
    puVar3 = puVar3 + 1;
  }
  FUN_010319e0(0x1067180,local_38);
  return DAT_01067168 != 0;
}


// ==== FUN_01031910 @ 01031910

void FUN_01031910(void)

{
  if (DAT_01067170 != 0) {
    FUN_01027a60((int)DAT_01067170);
    FUN_01031a90(0x1067180);
  }
  return;
}


// ==== FUN_01031950 @ 01031950

longlong FUN_01031950(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint7 uVar3;
  longlong lVar1;
  undefined8 uVar2;
  
  uVar3 = (uint7)(uint3)(DAT_01067160 >> 8);
  if (DAT_01067160 < param_1) {
    DAT_010670d0 = 0x22;
    lVar1 = (ulonglong)uVar3 << 8;
  }
  else if (DAT_01067170 == 0) {
    lVar1 = (ulonglong)uVar3 << 8;
  }
  else {
    FUN_01030120(param_2,(undefined1 *)&DAT_01067170,8);
    uVar2 = FUN_01030120(param_3,(undefined1 *)&DAT_01067168,8);
    lVar1 = CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
  }
  return lVar1;
}


// ==== FUN_010319d0 @ 010319d0

undefined1 FUN_010319d0(void)

{
  return 1;
}


// ==== FUN_010319e0 @ 010319e0

void FUN_010319e0(longlong param_1,undefined1 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 local_28 [24];
  
  plVar1 = FUN_0102ab34(0x20);
  *plVar1 = param_1 + 0x20;
  plVar1[1] = *(longlong *)(param_1 + 0x28);
  **(undefined8 **)(param_1 + 0x28) = plVar1;
  *(longlong **)(param_1 + 0x28) = plVar1;
  puVar3 = local_28;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar3 = local_28;
  plVar1 = plVar1 + 2;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *(undefined1 *)plVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    plVar1 = (longlong *)((longlong)plVar1 + 1);
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  return;
}


// ==== FUN_01031a90 @ 01031a90

void FUN_01031a90(longlong param_1)

{
  bool bVar1;
  
  while( true ) {
    bVar1 = FUN_01031b90(param_1);
    if (bVar1) break;
    FUN_01031b10(param_1);
  }
  return;
}


// ==== FUN_01031ac0 @ 01031ac0

void FUN_01031ac0(longlong *param_1)

{
  param_1[1] = 0;
  *param_1 = (longlong)(param_1 + 4);
  param_1[5] = (longlong)param_1;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


// ==== FUN_01031b10 @ 01031b10

void FUN_01031b10(longlong param_1)

{
  void *_Memory;
  bool bVar1;
  
  bVar1 = FUN_01031b90(param_1);
  if (!bVar1) {
    _Memory = *(void **)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 8);
    **(longlong **)(param_1 + 0x28) = param_1 + 0x20;
    free(_Memory);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
  }
  return;
}


// ==== FUN_01031b90 @ 01031b90

bool FUN_01031b90(longlong param_1)

{
  return *(int *)(param_1 + 0x40) == 0;
}


// ==== FUN_01031bc0 @ 01031bc0

longlong * FUN_01031bc0(longlong *param_1)

{
  FUN_01031ac0(param_1);
  return param_1;
}


// ==== FUN_01031be0 @ 01031be0

void FUN_01031be0(longlong param_1)

{
  FUN_01031a90(param_1);
  return;
}


// ==== FUN_01031c00 @ 01031c00

char * FUN_01031c00(int param_1)

{
  uint local_18;
  
  local_18 = 0;
  while( true ) {
    if (DAT_01046a78 <= local_18) {
      return s_Unknown_Error____0105e1f0;
    }
    if (param_1 == *(int *)(PTR_DAT_01046a70 + (ulonglong)local_18 * 0x10)) break;
    local_18 = local_18 + 1;
  }
  return *(char **)(PTR_DAT_01046a70 + (ulonglong)local_18 * 0x10 + 8);
}


// ==== FUN_01031c70 @ 01031c70

char * FUN_01031c70(int param_1)

{
  uint local_18;
  
  local_18 = 0;
  while( true ) {
    if (0x1d < local_18) {
      return s_Unknown_Error____0105e1f0;
    }
    if (param_1 == *(int *)(&DAT_0105e010 + (ulonglong)local_18 * 0x10)) break;
    local_18 = local_18 + 1;
  }
  return (&PTR_s_EFI_SUCCESS_0105e018)[(ulonglong)local_18 * 2];
}


// ==== FUN_01031cd0 @ 01031cd0

undefined1 FUN_01031cd0(void)

{
  undefined1 local_18;
  
  if ((DAT_010671e0 == 0) || (DAT_010671e8 == 0)) {
    local_18 = 0;
  }
  else {
    local_18 = 1;
  }
  return local_18;
}


// ==== FUN_01031d00 @ 01031d00

void FUN_01031d00(uint *param_1,byte param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  
  puVar1 = DAT_010671e8;
  DAT_01067200 = 0;
  if (DAT_010671e8 != (undefined1 *)0x0) {
    if ((DAT_010671e8 != (undefined1 *)0x0) && (DAT_010671d0 != 0)) {
      FUN_01030120(DAT_010671e8,&DAT_010671c8,0x18);
    }
    uVar2 = FUN_010324f0();
    if ((((1 < uVar2) && (puVar1 != (undefined1 *)0x0)) &&
        (*(int *)(DAT_010671e8 + 0x10) != -0x3fffffff)) &&
       ((*(int *)(DAT_010671e8 + 0x10) != -0x3ffffffe &&
        (*(int *)(DAT_010671e8 + 0x10) != -0x3ffffffd)))) {
      *(undefined4 *)(puVar1 + 0x10) = 0xc0000004;
      *(uint *)(puVar1 + 0x18) = (uint)param_2;
      *(ulonglong *)(puVar1 + 0x20) = (ulonglong)param_1[6];
      *(ulonglong *)(puVar1 + 0x28) = (ulonglong)param_1[3];
      *(ulonglong *)(puVar1 + 0x30) = (ulonglong)param_1[5];
      *(ulonglong *)(puVar1 + 0x38) = (ulonglong)param_1[4];
      *(ulonglong *)(puVar1 + 0x40) = (ulonglong)param_1[1];
      *(ulonglong *)(puVar1 + 0x48) = (ulonglong)*param_1;
      DAT_01067200 = 1;
    }
  }
  return;
}


// ==== FUN_01031e50 @ 01031e50

void FUN_01031e50(undefined1 *param_1)

{
  longlong lVar1;
  ushort uVar2;
  
  lVar1 = DAT_010671e8;
  if (((DAT_010671e8 != 0) && (uVar2 = FUN_010324f0(), 1 < uVar2)) && (DAT_01067200 != '\0')) {
    FUN_01030120(param_1 + 0x18,(undefined1 *)(lVar1 + 0x20),4);
    FUN_01030120(param_1 + 0xc,(undefined1 *)(lVar1 + 0x28),4);
    FUN_01030120(param_1 + 0x14,(undefined1 *)(lVar1 + 0x30),4);
    FUN_01030120(param_1 + 0x10,(undefined1 *)(lVar1 + 0x38),4);
    FUN_01030120(param_1 + 4,(undefined1 *)(lVar1 + 0x40),4);
    FUN_01030120(param_1,(undefined1 *)(lVar1 + 0x48),4);
  }
  return;
}


// ==== FUN_01031f50 @ 01031f50

undefined8 FUN_01031f50(uint param_1,undefined8 *param_2,longlong *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((DAT_0105e204 < param_1) || (DAT_010671e0 == 0)) {
    uVar1 = 0x22;
  }
  else {
    if ((DAT_010671e0 != 0) && (DAT_010671e8 == (undefined1 *)0x0)) {
      DAT_010671e8 = (undefined1 *)FUN_01027900((int)DAT_010671e0,0x18);
      lVar2 = FUN_010285c0(0x1046030);
      FUN_01031680(4,0x1046000,lVar2,0x5c);
      if (DAT_010671e8 != (undefined1 *)0x0) {
        FUN_01030120(&DAT_010671c8,DAT_010671e8,0x18);
        DAT_010671f0 = *(undefined8 *)(DAT_010671e8 + 8);
        DAT_010671f8 = FUN_01027900((int)DAT_010671f0,DAT_0105e204);
        if (DAT_010671f8 == 0) {
          return 0x26;
        }
      }
    }
    *param_2 = DAT_010671f0;
    *param_3 = DAT_010671f8;
    lVar2 = FUN_010285c0(0x1046030);
    FUN_01031680(4,0x1045fd8,lVar2,0x6a);
    uVar1 = 0;
  }
  return uVar1;
}


// ==== FUN_010320c0 @ 010320c0

void FUN_010320c0(void)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  uint local_28 [5];
  undefined4 local_14;
  
  if (DAT_010671e8 != (undefined1 *)0x0) {
    lVar3 = FUN_010285c0(0x1046030);
    FUN_01031680(4,0x1046098,lVar3,0x75);
    FUN_01030120(DAT_010671e8,&DAT_010671c8,0x18);
    FUN_010300c0((undefined1 *)local_28,0,0x1c);
    uVar1 = FUN_010324f0();
    if (1 < uVar1) {
      *(undefined4 *)(DAT_010671e8 + 0x10) = 0xc0000002;
    }
    local_14 = 0xc0000002;
    iVar2 = FUN_01032530();
    FUN_01027ba0(DAT_0105dff0,(byte)iVar2,local_28);
    DAT_010671e0 = 0;
    DAT_010671e8 = (undefined1 *)0x0;
    DAT_010671f0 = 0;
    DAT_010671f8 = 0;
    FUN_010300c0(&DAT_010671c8,0,0x18);
  }
  return;
}


// ==== FUN_010321c0 @ 010321c0

ulonglong FUN_010321c0(void)

{
  undefined1 *puVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 extraout_var;
  uint local_30;
  uint local_2c;
  int local_1c;
  int local_10;
  int local_c;
  
  cVar2 = FUN_01028760(&DAT_010671f0,(undefined1 *)&DAT_010671f8,&DAT_010671e0,
                       (undefined1 *)&DAT_010671e8,&DAT_010671c8);
  if (cVar2 == '\0') {
    FUN_010300c0(&DAT_010671c8,0,0x18);
    FUN_01032570((longlong *)&DAT_010671e0,(longlong *)&DAT_010671e8);
    puVar1 = DAT_010671e8;
    if (DAT_010671e8 != (undefined1 *)0x0) {
      *(undefined4 *)(DAT_010671e8 + 0x10) = 0xc0000001;
      *(uint *)(puVar1 + 0x18) = DAT_0105e204;
      *(undefined4 *)(puVar1 + 0x1c) = 0;
    }
    FUN_010300c0((undefined1 *)&local_30,0,0x1c);
    local_1c = -0x3fffffff;
    local_30 = 0;
    local_2c = DAT_0105e204;
    iVar4 = FUN_01032530();
    FUN_01027ba0(DAT_0105dff0,(byte)iVar4,&local_30);
    uVar3 = FUN_010324f0();
    if ((uVar3 < 2) || (DAT_010671e8 == (undefined1 *)0x0)) {
      local_10 = local_1c;
    }
    else {
      local_10 = *(int *)(DAT_010671e8 + 0x10);
    }
    lVar7 = FUN_010285c0(0x1046030);
    FUN_01031680(4,0x1046118,lVar7,0xab);
    puVar1 = DAT_010671e8;
    if ((DAT_010671e8 == (undefined1 *)0x0) || (*(int *)(DAT_010671e8 + 0x10) != 0)) {
      if (local_1c == 0) {
        DAT_010671e0 = (ulonglong)local_2c;
        uVar6 = CONCAT71((uint7)(uint3)(local_2c >> 8),1);
      }
      else {
        if (DAT_010671e8 != (undefined1 *)0x0) {
          *(undefined4 *)(DAT_010671e8 + 0x10) = 0xc0000001;
          *(uint *)(puVar1 + 0x18) = DAT_0105e204;
          *(undefined4 *)(puVar1 + 0x1c) = 1;
        }
        local_1c = -0x3fffffff;
        local_30 = 1;
        local_2c = DAT_0105e204;
        iVar4 = FUN_01032530();
        FUN_01027ba0(DAT_0105dff0,(byte)iVar4,&local_30);
        uVar3 = FUN_010324f0();
        if ((uVar3 < 2) || (DAT_010671e8 == (undefined1 *)0x0)) {
          local_c = local_1c;
        }
        else {
          local_c = *(int *)(DAT_010671e8 + 0x10);
        }
        lVar7 = FUN_010285c0(0x1046030);
        FUN_01031680(4,0x10460f0,lVar7,0xca);
        if ((DAT_010671e8 == (undefined1 *)0x0) || (*(int *)(DAT_010671e8 + 0x10) != 0)) {
          if (local_1c == 0) {
            DAT_010671e0 = (ulonglong)local_2c;
            uVar6 = CONCAT71((uint7)(uint3)(local_2c >> 8),1);
          }
          else {
            lVar7 = FUN_010285c0(0x1046030);
            uVar5 = FUN_01031680(4,0x10460c0,lVar7,0xd9);
            uVar6 = CONCAT44(extraout_var,uVar5) & 0xffffffffffffff00;
          }
        }
        else {
          FUN_01030120(&DAT_010671c8,DAT_010671e8,0x18);
          DAT_010671f0 = *(undefined8 *)(DAT_010671e8 + 8);
          DAT_010671f8 = FUN_01027900((int)DAT_010671f0,DAT_0105e204);
          uVar6 = CONCAT71((int7)((ulonglong)DAT_010671f8 >> 8),1);
        }
      }
    }
    else {
      FUN_01030120(&DAT_010671c8,DAT_010671e8,0x18);
      DAT_010671f0 = *(undefined8 *)(DAT_010671e8 + 8);
      DAT_010671f8 = FUN_01027900((int)DAT_010671f0,DAT_0105e204);
      uVar6 = CONCAT71((int7)((ulonglong)DAT_010671f8 >> 8),1);
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}


// ==== FUN_010324f0 @ 010324f0

undefined2 FUN_010324f0(void)

{
  undefined2 uVar1;
  
  if (DAT_01067358 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_01067246;
  }
  return uVar1;
}


// ==== FUN_01032530 @ 01032530

int FUN_01032530(void)

{
  int local_18;
  
  if ((DAT_01067358 == '\0') || (DAT_01067250 == 0)) {
    local_18 = 0xd9;
  }
  else {
    local_18 = DAT_01067250;
  }
  return local_18;
}


// ==== FUN_01032570 @ 01032570

undefined8 FUN_01032570(longlong *param_1,longlong *param_2)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  DAT_01067358 = 0;
  *param_1 = 0;
  *param_2 = 0;
  FUN_010300c0((undefined1 *)&DAT_01067210,0,0x148);
  lVar3 = FUN_010285c0(0x10461a0);
  uVar7 = 99;
  FUN_01031680(4,0x1046170,lVar3,99);
  uVar6 = 0x148;
  uVar2 = FUN_010288d0(0x49464555,&DAT_01067210,0x148);
  if (uVar2 < 0x149) {
    puVar5 = &DAT_01067234;
    puVar4 = &DAT_0105e208;
    cVar1 = FUN_01032960(&DAT_0105e208,(char *)&DAT_01067234);
    if (cVar1 != '\0') {
      FUN_010326d0(puVar4,puVar5,uVar6,uVar7);
      *param_1 = DAT_01067248;
      lVar3 = FUN_01027900((int)*param_1,0x18);
      *param_2 = lVar3;
      DAT_01067358 = 1;
    }
  }
  lVar3 = FUN_010285c0(0x10461a0);
  FUN_01031680(4,0x1046138,lVar3,0x76);
  if ((*param_1 == 0) || (*param_2 == 0)) {
    uVar6 = 0xe5;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


// ==== FUN_010326d0 @ 010326d0

void FUN_010326d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  
  FUN_01031680(4,0x1046440,param_3,param_4);
  FUN_01031680(4,0x1046420,(ulonglong)DAT_01067210,param_4);
  FUN_01031680(4,0x1046400,(ulonglong)DAT_01067214,param_4);
  FUN_01031680(4,0x10463e0,(ulonglong)DAT_01067218,param_4);
  FUN_01031680(4,0x10463c0,(ulonglong)DAT_01067219,param_4);
  FUN_01031680(4,0x1046390,(ulonglong)DAT_0106721a,(ulonglong)DAT_0106721b);
  uVar1 = (ulonglong)DAT_01067221;
  FUN_01031680(4,0x1046358,(ulonglong)DAT_01067220,uVar1);
  FUN_01031680(4,0x1046338,(ulonglong)DAT_01067228,uVar1);
  FUN_01031680(4,0x1046318,(ulonglong)DAT_0106722c,uVar1);
  FUN_01031680(4,0x10462f8,(ulonglong)DAT_01067230,uVar1);
  uVar1 = (ulonglong)DAT_01067238;
  FUN_01031680(4,0x10462b0,(ulonglong)DAT_01067234,uVar1);
  FUN_01031680(4,0x1046290,(ulonglong)DAT_01067244,uVar1);
  FUN_01031680(4,0x1046270,(ulonglong)DAT_01067246,uVar1);
  FUN_01031680(4,0x1046248,DAT_01067248,uVar1);
  FUN_01031680(4,0x1046228,(ulonglong)DAT_01067250,uVar1);
  FUN_01031680(4,0x1046208,(ulonglong)DAT_01067254,uVar1);
  return;
}


// ==== FUN_01032960 @ 01032960

void FUN_01032960(char *param_1,char *param_2)

{
  FUN_01030190(param_1,param_2,0x10);
  return;
}


// ==== FUN_01032990 @ 01032990

void FUN_01032990(void)

{
  FUN_01032e90((longlong *)&DAT_01067360);
  return;
}


// ==== FUN_010329b0 @ 010329b0

void FUN_010329b0(char *param_1,longlong param_2)

{
  uint uVar1;
  char *pcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_118 [48];
  undefined1 local_e8 [32];
  longlong local_c8 [8];
  uint local_88;
  undefined1 local_80 [88];
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_118;
  local_88 = 0;
  do {
    uVar1 = FUN_01032e70(0x1067360);
    if (uVar1 <= local_88) {
      FUN_01032c30((longlong)local_e8);
      FUN_0102ee70(local_c8);
      uVar1 = FUN_0102ffa0((longlong)param_1);
      if (uVar1 < 0x20) {
        uVar1 = FUN_0102ffa0((longlong)param_1);
        FUN_01030120(local_e8,param_1,uVar1);
        local_28 = local_80;
        puVar5 = FUN_01032c80(local_28,local_e8);
        FUN_01032d40(0x1067360,(longlong)puVar5);
        local_20 = 0;
        FUN_01032c60((longlong)local_e8);
      }
      else {
        local_1c = 0xe5;
        FUN_01032c60((longlong)local_e8);
      }
LAB_01032b29:
      FUN_010026f0(local_18 ^ (ulonglong)auStack_118);
      return;
    }
    uVar1 = FUN_0102ffa0((longlong)param_1);
    pcVar2 = (char *)FUN_01032e10((undefined8 *)&DAT_01067360,local_88);
    uVar3 = FUN_01030190(param_1,pcVar2,uVar1);
    if ((uVar3 & 0xff) != 0) {
      puVar4 = FUN_01032e10((undefined8 *)&DAT_01067360,local_88);
      FUN_010072a0((longlong)(puVar4 + 4),param_2);
      goto LAB_01032b29;
    }
    local_88 = local_88 + 1;
  } while( true );
}


// ==== FUN_01032b50 @ 01032b50

undefined8 FUN_01032b50(char *param_1,undefined8 param_2)

{
  uint uVar1;
  char *pcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  uint local_18;
  uint local_14;
  
  local_18 = 0;
  while( true ) {
    uVar1 = FUN_01032e70(0x1067360);
    if (uVar1 <= local_18) {
      return 0;
    }
    uVar1 = FUN_0102ffa0((longlong)param_1);
    pcVar2 = (char *)FUN_01032e10((undefined8 *)&DAT_01067360,local_18);
    uVar3 = FUN_01030190(param_1,pcVar2,uVar1);
    if ((uVar3 & 0xff) != 0) break;
    local_18 = local_18 + 1;
  }
  local_14 = 0;
  while( true ) {
    puVar4 = FUN_01032e10((undefined8 *)&DAT_01067360,local_18);
    uVar1 = FUN_01006aa0((longlong)(puVar4 + 4));
    if (uVar1 <= local_14) break;
    puVar4 = FUN_01032e10((undefined8 *)&DAT_01067360,local_18);
    puVar4 = FUN_01006ae0(puVar4 + 4,local_14);
    (*(code *)*puVar4)(param_2);
    local_14 = local_14 + 1;
  }
  return 0;
}


// ==== FUN_01032c30 @ 01032c30

longlong FUN_01032c30(longlong param_1)

{
  FUN_01006bc0((longlong *)(param_1 + 0x20));
  return param_1;
}


// ==== FUN_01032c60 @ 01032c60

void FUN_01032c60(longlong param_1)

{
  FUN_01006be0(param_1 + 0x20);
  return;
}


// ==== FUN_01032c80 @ 01032c80

undefined1 * FUN_01032c80(undefined1 *param_1,undefined1 *param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = param_2;
  puVar3 = param_1;
  for (lVar1 = 0x20; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_01032cd0((longlong *)(param_1 + 0x20),(undefined8 *)(param_2 + 0x20));
  return param_1;
}


// ==== FUN_01032cd0 @ 01032cd0

longlong * FUN_01032cd0(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong *plVar2;
  uint local_18;
  
  FUN_0102ee70(param_1);
  local_18 = 0;
  while( true ) {
    uVar1 = FUN_01006aa0((longlong)param_2);
    if (uVar1 <= local_18) break;
    plVar2 = FUN_01006ae0(param_2,local_18);
    FUN_010072a0((longlong)param_1,*plVar2);
    local_18 = local_18 + 1;
  }
  return param_1;
}


// ==== FUN_01032d40 @ 01032d40

void FUN_01032d40(longlong param_1,longlong param_2)

{
  void *pvVar1;
  longlong *local_10;
  
  pvVar1 = FUN_0102ab34(0x68);
  if (pvVar1 == (void *)0x0) {
    local_10 = (longlong *)0x0;
  }
  else {
    local_10 = (longlong *)FUN_01032ee0((longlong)pvVar1);
  }
  *local_10 = param_1 + 0x68;
  local_10[1] = *(longlong *)(param_1 + 0x70);
  **(undefined8 **)(param_1 + 0x70) = local_10;
  *(longlong **)(param_1 + 0x70) = local_10;
  FUN_01032f10((longlong)(local_10 + 2),param_2);
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  FUN_01032c60(param_2);
  return;
}


// ==== FUN_01032e10 @ 01032e10

undefined8 * FUN_01032e10(undefined8 *param_1,uint param_2)

{
  undefined8 *local_18;
  uint local_10;
  
  local_18 = param_1;
  for (local_10 = 0; (local_10 < *(uint *)(param_1 + 0x1a) && (local_10 <= param_2));
      local_10 = local_10 + 1) {
    local_18 = (undefined8 *)*local_18;
  }
  return local_18 + 2;
}


// ==== FUN_01032e70 @ 01032e70

undefined4 FUN_01032e70(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0xd0);
}


// ==== FUN_01032e90 @ 01032e90

void FUN_01032e90(longlong *param_1)

{
  param_1[1] = 0;
  *param_1 = (longlong)(param_1 + 0xd);
  param_1[0xe] = (longlong)param_1;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


// ==== FUN_01032ee0 @ 01032ee0

longlong FUN_01032ee0(longlong param_1)

{
  FUN_01032c30(param_1 + 0x10);
  return param_1;
}


// ==== FUN_01032f10 @ 01032f10

longlong FUN_01032f10(longlong param_1,longlong param_2)

{
  uint local_18;
  
  for (local_18 = 0; local_18 < 0x20; local_18 = local_18 + 1) {
    *(undefined1 *)(param_1 + (ulonglong)local_18) = *(undefined1 *)(param_2 + (ulonglong)local_18);
  }
  FUN_01032f80((undefined8 *)(param_1 + 0x20),(undefined8 *)(param_2 + 0x20));
  return param_1;
}


// ==== FUN_01032f80 @ 01032f80

undefined8 * FUN_01032f80(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong *plVar2;
  uint local_18;
  
  if (param_1 != param_2) {
    if (*(int *)(param_1 + 6) != 0) {
      FUN_01006ab0((longlong)param_1);
    }
    for (local_18 = 0; uVar1 = FUN_01006aa0((longlong)param_2), local_18 < uVar1;
        local_18 = local_18 + 1) {
      plVar2 = FUN_01006ae0(param_2,local_18);
      FUN_010072a0((longlong)param_1,*plVar2);
    }
    param_2 = param_1;
  }
  return param_2;
}


// ==== FUN_01033010 @ 01033010

longlong * FUN_01033010(longlong *param_1)

{
  FUN_01032ee0((longlong)param_1);
  FUN_01032ee0((longlong)(param_1 + 0xd));
  FUN_01032e90(param_1);
  return param_1;
}


// ==== FUN_01033050 @ 01033050

void FUN_01033050(CControlBarInfo *param_1)

{
  FUN_010330a0((longlong)param_1);
  CControlBarInfo::~CControlBarInfo(param_1 + 0x68);
  CControlBarInfo::~CControlBarInfo(param_1);
  return;
}


// ==== ~CControlBarInfo @ 01033080

/* Library Function - Single Match
    public: __cdecl CControlBarInfo::~CControlBarInfo(void) __ptr64
   
   Library: Visual Studio 2008 Debug */

void __thiscall CControlBarInfo::~CControlBarInfo(CControlBarInfo *this)

{
  FUN_01032c60((longlong)(this + 0x10));
  return;
}


// ==== FUN_010330a0 @ 010330a0

void FUN_010330a0(longlong param_1)

{
  bool bVar1;
  
  while( true ) {
    bVar1 = FUN_01033180(param_1);
    if (bVar1) break;
    FUN_010330d0(param_1);
  }
  return;
}


// ==== FUN_010330d0 @ 010330d0

void FUN_010330d0(longlong param_1)

{
  CControlBarInfo *this;
  bool bVar1;
  
  bVar1 = FUN_01033180(param_1);
  if (!bVar1) {
    this = *(CControlBarInfo **)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 8);
    **(longlong **)(param_1 + 0x70) = param_1 + 0x68;
    if (this != (CControlBarInfo *)0x0) {
      CControlBarInfo::_scalar_deleting_destructor_(this,1);
    }
    *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
  }
  return;
}


// ==== FUN_01033180 @ 01033180

bool FUN_01033180(longlong param_1)

{
  return *(int *)(param_1 + 0xd0) == 0;
}


// ==== `scalar_deleting_destructor' @ 010331b0

/* Library Function - Single Match
    public: void * __ptr64 __cdecl CControlBarInfo::`scalar deleting destructor'(unsigned int)
   __ptr64
   
   Library: Visual Studio 2008 Debug */

void * __thiscall CControlBarInfo::_scalar_deleting_destructor_(CControlBarInfo *this,uint param_1)

{
  ~CControlBarInfo(this);
  if ((param_1 & 1) != 0) {
    free(this);
  }
  return this;
}


// ==== FUN_010331f0 @ 010331f0

undefined8 FUN_010331f0(void)

{
  undefined8 uVar1;
  
  FUN_01028800(&DAT_0105dff0);
  FUN_01033280(0x1067024,0x1046460,0x30,5);
  FUN_010332e0(0x10670a0,0x1046468,0x30,5);
  FUN_01033280(0x1067078,0x1046478,0x7c,0x27);
  uVar1 = FUN_01030120(&DAT_010670b0,&DAT_010464a0,0x10);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}


// ==== FUN_01033280 @ 01033280

void FUN_01033280(longlong param_1,longlong param_2,byte param_3,uint param_4)

{
  uint local_18;
  
  for (local_18 = 0; local_18 < param_4; local_18 = local_18 + 1) {
    *(byte *)(param_1 + (ulonglong)local_18) = *(byte *)(param_2 + (ulonglong)local_18) ^ param_3;
  }
  return;
}


// ==== FUN_010332e0 @ 010332e0

void FUN_010332e0(longlong param_1,longlong param_2,byte param_3,uint param_4)

{
  uint local_18;
  
  for (local_18 = 0; local_18 < param_4; local_18 = local_18 + 1) {
    *(ushort *)(param_1 + (ulonglong)local_18 * 2) =
         *(ushort *)(param_2 + (ulonglong)local_18 * 2) ^ (ushort)param_3;
  }
  return;
}


// ==== FUN_01033340 @ 01033340

undefined4 FUN_01033340(undefined4 param_1)

{
  return param_1;
}


// ==== _fseek_nolock @ 0103334c

/* Library Function - Single Match
    _fseek_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _fseek_nolock(FILE *_File,long _Offset,int _Origin)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong *puVar4;
  
  if ((_File->_flag & 0x83U) == 0) {
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    iVar3 = -1;
  }
  else {
    _File->_flag = _File->_flag & 0xffffffef;
    if (_Origin == 1) {
      lVar2 = _ftell_nolock(_File);
      _Origin = 0;
      _Offset = _Offset + lVar2;
    }
    _flush(_File);
    uVar1 = _File->_flag;
    if ((char)uVar1 < '\0') {
      _File->_flag = uVar1 & 0xfffffffc;
    }
    else if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 >> 10 & 1) == 0)) {
      _File->_bufsiz = 0x200;
    }
    iVar3 = _fileno(_File);
    lVar2 = _lseek(iVar3,_Offset,_Origin);
    iVar3 = (lVar2 != -1) - 1;
  }
  return iVar3;
}


// ==== fseek @ 01033400

/* Library Function - Single Match
    fseek
   
   Library: Visual Studio 2008 Release */

int __cdecl fseek(FILE *_File,long _Offset,int _Origin)

{
  int iVar1;
  ulong *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  else if (((_Origin == 0) || (_Origin == 1)) || (_Origin == 2)) {
    FUN_0102b0bc(&_File->_ptr);
    iVar1 = _fseek_nolock(_File,_Offset,_Origin);
    FUN_0102b134(&_File->_ptr);
  }
  else {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    iVar1 = -1;
  }
  return iVar1;
}


// ==== _ftell_nolock @ 010334b0

/* Library Function - Single Match
    _ftell_nolock
   
   Library: Visual Studio 2008 Release */

long __cdecl _ftell_nolock(FILE *_File)

{
  uint _FileHandle;
  long _Offset;
  long lVar1;
  ulong *puVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    return -1;
  }
  _FileHandle = _fileno(_File);
  if (_File->_cnt < 0) {
    _File->_cnt = 0;
  }
  _Offset = _lseek(_FileHandle,0,1);
  if (_Offset < 0) {
    return -1;
  }
  uVar7 = _File->_flag;
  if ((uVar7 & 0x108) == 0) {
    return _Offset - _File->_cnt;
  }
  iVar6 = *(int *)&_File->_ptr - *(int *)&_File->_base;
  lVar3 = (longlong)(int)_FileHandle >> 5;
  if ((uVar7 & 3) == 0) {
    if (-1 < (char)uVar7) {
      puVar2 = __doserrno();
      *puVar2 = 0x16;
      return -1;
    }
  }
  else if ((*(byte *)((&DAT_01068480)[lVar3] + 8 + (ulonglong)(_FileHandle & 0x1f) * 0x38) & 0x80)
           != 0) {
    for (pcVar4 = _File->_base; pcVar4 < _File->_ptr; pcVar4 = pcVar4 + 1) {
      if (*pcVar4 == '\n') {
        iVar6 = iVar6 + 1;
      }
    }
  }
  if (_Offset == 0) {
    return iVar6;
  }
  if ((uVar7 & 1) == 0) goto LAB_01033650;
  if (_File->_cnt == 0) {
    iVar6 = 0;
    goto LAB_01033650;
  }
  uVar7 = (*(int *)&_File->_ptr - *(int *)&_File->_base) + _File->_cnt;
  lVar8 = (ulonglong)(_FileHandle & 0x1f) * 0x38;
  if ((*(byte *)(lVar8 + 8 + (&DAT_01068480)[lVar3]) & 0x80) != 0) {
    lVar1 = _lseek(_FileHandle,0,2);
    if (lVar1 == _Offset) {
      pcVar4 = _File->_base;
      pcVar5 = pcVar4 + uVar7;
      for (; pcVar4 < pcVar5; pcVar4 = pcVar4 + 1) {
        if (*pcVar4 == '\n') {
          uVar7 = uVar7 + 1;
        }
      }
      if (((uint)_File->_flag >> 0xd & 1) != 0) {
LAB_0103364c:
        uVar7 = uVar7 + 1;
      }
    }
    else {
      lVar1 = _lseek(_FileHandle,_Offset,0);
      if (lVar1 < 0) {
        return -1;
      }
      if (((0x200 < uVar7) || ((_File->_flag & 8) == 0)) ||
         (uVar7 = 0x200, ((uint)_File->_flag >> 10 & 1) != 0)) {
        uVar7 = _File->_bufsiz;
      }
      if ((*(byte *)(lVar8 + 8 + (&DAT_01068480)[lVar3]) & 4) != 0) goto LAB_0103364c;
    }
  }
  _Offset = _Offset - uVar7;
LAB_01033650:
  return iVar6 + _Offset;
}


// ==== ftell @ 01033674

/* Library Function - Single Match
    ftell
   
   Library: Visual Studio 2008 Release */

long __cdecl ftell(FILE *_File)

{
  long lVar1;
  ulong *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    lVar1 = -1;
  }
  else {
    FUN_0102b0bc(&_File->_ptr);
    lVar1 = _ftell_nolock(_File);
    FUN_0102b134(&_File->_ptr);
  }
  return lVar1;
}


// ==== FUN_010336dc @ 010336dc

ulonglong FUN_010336dc(LPWSTR param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                      FILE *param_5)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong _DstSize;
  uint local_res8;
  LPWSTR local_res10;
  
  if ((param_3 == 0) || (param_4 == 0)) {
LAB_01033879:
    param_4 = 0;
  }
  else {
    uVar5 = param_3 * param_4;
    if ((param_5->_flag & 0x10cU) == 0) {
      uVar4 = 0x1000;
    }
    else {
      uVar4 = (ulonglong)(uint)param_5->_bufsiz;
    }
    local_res8 = (uint)uVar4;
    uVar6 = uVar5;
    _DstSize = param_2;
    local_res10 = param_1;
    if (uVar5 != 0) {
      do {
        if ((param_5->_flag & 0x10cU) == 0) {
LAB_010337b1:
          if (uVar6 < uVar4) {
            iVar2 = _filbuf(param_5);
            if (iVar2 == -1) goto LAB_01033897;
            if (_DstSize != 0) {
              *(char *)local_res10 = (char)iVar2;
              local_res8 = param_5->_bufsiz;
              uVar6 = uVar6 - 1;
              local_res10 = (LPWSTR)((longlong)local_res10 + 1);
              _DstSize = _DstSize - 1;
              goto LAB_0103382e;
            }
          }
          else {
            uVar7 = uVar6 & 0xffffffff;
            if ((int)uVar4 != 0) {
              uVar7 = (ulonglong)((uint)uVar6 - (int)(uVar6 % uVar4));
            }
            if (uVar7 <= _DstSize) {
              uVar1 = _fileno(param_5);
              uVar1 = FUN_010347c4(uVar1,local_res10,(uint)uVar7);
              if (uVar1 == 0) {
                param_5->_flag = param_5->_flag | 0x10;
                goto LAB_01033897;
              }
              if (uVar1 != 0xffffffff) {
                uVar4 = (ulonglong)uVar1;
                goto LAB_0103379d;
              }
              goto LAB_01033893;
            }
          }
LAB_01033846:
          if (param_2 != 0xffffffffffffffff) {
            FUN_01004ab0((ulonglong *)param_1,0,param_2);
          }
          puVar3 = __doserrno();
          *puVar3 = 0x22;
          FUN_01002b00();
          goto LAB_01033879;
        }
        uVar1 = param_5->_cnt;
        if (uVar1 == 0) goto LAB_010337b1;
        if ((int)uVar1 < 0) {
LAB_01033893:
          param_5->_flag = param_5->_flag | 0x20;
LAB_01033897:
          return (uVar5 - uVar6) / param_3;
        }
        if (uVar6 < (ulonglong)(longlong)(int)uVar1) {
          uVar1 = (uint)uVar6;
        }
        if (_DstSize < uVar1) goto LAB_01033846;
        memcpy_s(local_res10,_DstSize,param_5->_ptr,(ulonglong)uVar1);
        param_5->_cnt = param_5->_cnt - uVar1;
        uVar4 = (ulonglong)uVar1;
        param_5->_ptr = param_5->_ptr + uVar4;
LAB_0103379d:
        uVar6 = uVar6 - uVar4;
        local_res10 = (LPWSTR)((longlong)local_res10 + uVar4);
        _DstSize = _DstSize - uVar4;
LAB_0103382e:
        uVar4 = (ulonglong)local_res8;
      } while (uVar6 != 0);
    }
  }
  return param_4;
}


// ==== FUN_010338ac @ 010338ac

ulonglong FUN_010338ac(LPWSTR param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                      FILE *param_5)

{
  ulong *puVar1;
  ulonglong uVar2;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    uVar2 = 0;
  }
  else if (param_1 == (LPWSTR)0x0) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    FUN_01002b00();
    uVar2 = 0;
  }
  else {
    if ((param_5 == (FILE *)0x0) || (0xffffffffffffffff / param_3 < param_4)) {
      if (param_2 != 0xffffffffffffffff) {
        FUN_01004ab0((ulonglong *)param_1,0,param_2);
      }
      if (param_5 == (FILE *)0x0) {
        puVar1 = __doserrno();
        *puVar1 = 0x16;
        FUN_01002b00();
        return 0;
      }
      if (0xffffffffffffffff / param_3 < param_4) {
        puVar1 = __doserrno();
        *puVar1 = 0x16;
        FUN_01002b00();
        return 0;
      }
    }
    FUN_0102b0bc(&param_5->_ptr);
    uVar2 = FUN_010336dc(param_1,param_2,param_3,param_4,param_5);
    FUN_0102b134(&param_5->_ptr);
  }
  return uVar2;
}


// ==== FUN_010339f4 @ 010339f4

void FUN_010339f4(LPWSTR param_1,ulonglong param_2,ulonglong param_3,FILE *param_4)

{
  FUN_010338ac(param_1,0xffffffffffffffff,param_2,param_3,param_4);
  return;
}


// ==== FUN_01033a14 @ 01033a14

undefined8 * FUN_01033a14(LPCSTR param_1,char *param_2,int param_3)

{
  ulong *puVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined1 *local_18;
  
  local_18 = auStack_48;
  if (param_1 == (LPCSTR)0x0) {
    local_18 = auStack_48;
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    puVar3 = (undefined8 *)0x0;
  }
  else if (param_2 == (char *)0x0) {
    local_18 = auStack_48;
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    local_28 = 0;
    FUN_01002b00();
    puVar3 = (undefined8 *)0x0;
  }
  else if (*param_2 == '\0') {
    local_18 = auStack_48;
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    local_28 = 0;
    FUN_01002b00();
    puVar3 = (undefined8 *)0x0;
  }
  else {
    ppuVar2 = (undefined **)FUN_01034c2c();
    if (ppuVar2 == (undefined **)0x0) {
      puVar1 = __doserrno();
      *puVar1 = 0x18;
      puVar3 = (undefined8 *)0x0;
    }
    else if (*param_1 == '\0') {
      puVar1 = __doserrno();
      *puVar1 = 0x16;
      FUN_01034d90(local_18,(PVOID)0x1033afb);
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = FUN_01034990(param_1,param_2,param_3,ppuVar2);
      FUN_0102b134(ppuVar2);
    }
  }
  return puVar3;
}


// ==== FUN_01033b34 @ 01033b34

void FUN_01033b34(LPCSTR param_1,char *param_2)

{
  FUN_01033a14(param_1,param_2,0x40);
  return;
}


// ==== FUN_01033b40 @ 01033b40

int FUN_01033b40(undefined *param_1,FILE *param_2,longlong param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  
  iVar3 = 0;
  if (param_2 == (FILE *)0x0) {
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    FUN_01002b00();
    return -1;
  }
  if (param_3 == 0) {
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    FUN_01002b00();
    return -1;
  }
  FUN_0102b0bc(&param_2->_ptr);
  if ((param_2->_flag & 0x40) == 0) {
    iVar1 = _fileno(param_2);
    if ((iVar1 == -1) || (iVar1 = _fileno(param_2), iVar1 == -2)) {
      puVar7 = &DAT_0104a230;
    }
    else {
      iVar1 = _fileno(param_2);
      uVar2 = _fileno(param_2);
      puVar7 = (undefined *)
               ((ulonglong)(uVar2 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar1 >> 5]);
    }
    puVar6 = &DAT_0104a230;
    if ((puVar7[0xc] & 3) == 0) {
      iVar1 = _fileno(param_2);
      if ((iVar1 != -1) && (iVar1 = _fileno(param_2), iVar1 != -2)) {
        iVar1 = _fileno(param_2);
        uVar2 = _fileno(param_2);
        puVar6 = (undefined *)
                 ((ulonglong)(uVar2 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar1 >> 5]);
      }
      if ((puVar6[0xc] & 8) == 0) goto LAB_01033cc4;
    }
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    FUN_01002b00();
    iVar3 = -1;
  }
LAB_01033cc4:
  if (iVar3 == 0) {
    uVar5 = FUN_0102d530(param_2);
    iVar3 = (*(code *)param_1)(param_2,param_3,param_4,param_5);
    _ftbuf((int)uVar5,param_2);
  }
  FUN_0102b134(&param_2->_ptr);
  return iVar3;
}


// ==== FUN_01033d18 @ 01033d18

void FUN_01033d18(FILE *param_1,longlong param_2,undefined8 param_3)

{
  FUN_01033b40(FUN_0102c96c,param_1,param_2,0,param_3);
  return;
}


// ==== _lseek_nolock @ 01033d3c

/* Library Function - Single Match
    _lseek_nolock
   
   Library: Visual Studio 2008 Release */

long __cdecl _lseek_nolock(int _FileHandle,long _Offset,int _Origin)

{
  byte *pbVar1;
  DWORD DVar2;
  ulong uVar3;
  HANDLE hFile;
  ulong *puVar4;
  
  hFile = (HANDLE)FUN_0102e0d0(_FileHandle);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    puVar4 = __doserrno();
    *puVar4 = 9;
  }
  else {
    DVar2 = SetFilePointer(hFile,_Offset,(PLONG)0x0,_Origin);
    if (DVar2 == 0xffffffff) {
      uVar3 = GetLastError();
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      pbVar1 = (byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 +
                       (ulonglong)(_FileHandle & 0x1f) * 0x38);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
    _dosmaperr(uVar3);
  }
  return -1;
}


// ==== _lseek @ 01033dd4

/* Library Function - Single Match
    _lseek
   
   Library: Visual Studio 2008 Release */

long __cdecl _lseek(int _FileHandle,long _Offset,int _Origin)

{
  long lVar1;
  ulong *puVar2;
  longlong lVar3;
  
  if (_FileHandle == -2) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    lVar1 = -1;
  }
  else if ((_FileHandle < 0) || (DAT_01068470 <= (uint)_FileHandle)) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    FUN_01002b00();
    lVar1 = -1;
  }
  else {
    lVar3 = (ulonglong)(_FileHandle & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
      puVar2 = __doserrno();
      *puVar2 = 0;
      puVar2 = __doserrno();
      *puVar2 = 9;
      FUN_01002b00();
      lVar1 = -1;
    }
    else {
      FUN_0102e160(_FileHandle);
      if ((*(byte *)((&DAT_01068480)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
        puVar2 = __doserrno();
        *puVar2 = 9;
        puVar2 = __doserrno();
        *puVar2 = 0;
        lVar1 = -1;
      }
      else {
        lVar1 = _lseek_nolock(_FileHandle,_Offset,_Origin);
      }
      _unlock_fhandle(_FileHandle);
    }
  }
  return lVar1;
}


// ==== _filbuf @ 01033f08

/* Library Function - Single Match
    _filbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl _filbuf(FILE *_File)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  undefined *puVar5;
  
  if (_File == (FILE *)0x0) {
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    FUN_01002b00();
  }
  else {
    uVar2 = _File->_flag;
    if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
      if ((uVar2 & 2) == 0) {
        _File->_flag = uVar2 | 1;
        if ((uVar2 & 0x10c) == 0) {
          FUN_0102e558(&_File->_ptr);
        }
        else {
          _File->_ptr = _File->_base;
        }
        uVar2 = _fileno(_File);
        iVar3 = FUN_010347c4(uVar2,(LPWSTR)_File->_base,_File->_bufsiz);
        _File->_cnt = iVar3;
        if ((iVar3 != 0) && (iVar3 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar3 = _fileno(_File);
            if ((iVar3 == -1) || (iVar3 = _fileno(_File), iVar3 == -2)) {
              puVar5 = &DAT_0104a230;
            }
            else {
              iVar3 = _fileno(_File);
              uVar2 = _fileno(_File);
              puVar5 = (undefined *)
                       ((ulonglong)(uVar2 & 0x1f) * 0x38 + (&DAT_01068480)[(longlong)iVar3 >> 5]);
            }
            if ((puVar5[8] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8) != 0)) &&
             (((uint)_File->_flag >> 10 & 1) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -1;
          bVar1 = *_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
          return (uint)bVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar2 | 0x20;
      }
    }
  }
  return -1;
}


// ==== FUN_01034064 @ 01034064

int FUN_01034064(uint param_1,LPWSTR param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  LPWSTR pWVar4;
  WCHAR WVar5;
  BOOL BVar6;
  int iVar7;
  DWORD DVar8;
  ulong *puVar9;
  LPWSTR lpMultiByteStr;
  int iVar10;
  LPWSTR pWVar11;
  uint nNumberOfBytesToRead;
  size_t _Size;
  LPWSTR pWVar12;
  ulonglong uVar13;
  int cbMultiByte;
  longlong lVar14;
  WCHAR *pWVar15;
  longlong lVar16;
  uint uVar17;
  char local_res18 [8];
  undefined2 local_res20;
  DWORD local_68;
  int local_64;
  uint local_60;
  ulonglong local_58;
  
  local_64 = -2;
  local_58 = CONCAT44(local_58._4_4_,param_3);
  if (param_1 == 0xfffffffe) {
    puVar9 = __doserrno();
    *puVar9 = 0;
    puVar9 = __doserrno();
    *puVar9 = 9;
    return -1;
  }
  if ((-1 < (int)param_1) && (param_1 < DAT_01068470)) {
    lVar16 = (longlong)(int)param_1 >> 5;
    lVar14 = (ulonglong)(param_1 & 0x1f) * 0x38;
    bVar2 = *(byte *)((&DAT_01068480)[lVar16] + 8 + lVar14);
    if ((bVar2 & 1) != 0) {
      cbMultiByte = 0;
      if ((param_3 == 0) || ((bVar2 & 2) != 0)) {
        return 0;
      }
      if (param_2 == (LPWSTR)0x0) {
LAB_01034109:
        puVar9 = __doserrno();
        *puVar9 = 0;
        puVar9 = __doserrno();
        *puVar9 = 0x16;
        goto LAB_0103479c;
      }
      uVar17 = *(uint *)((&DAT_01068480)[lVar16] + 0xc + lVar14) & 3;
      local_60 = uVar17;
      if (uVar17 == 1) {
        if ((~param_3 & 1) == 0) goto LAB_01034109;
        _Size = (size_t)(param_3 >> 1);
        if (param_3 >> 1 < 4) {
          _Size = 4;
        }
        param_3 = (uint)_Size;
        lpMultiByteStr = malloc(_Size);
        if (lpMultiByteStr == (LPWSTR)0x0) {
          puVar9 = __doserrno();
          *puVar9 = 0xc;
          puVar9 = __doserrno();
          *puVar9 = 8;
          return -1;
        }
      }
      else {
        if (uVar17 == 2) {
          if ((~param_3 & 1) == 0) goto LAB_01034109;
          param_3 = param_3 & 0xfffffffe;
        }
        lpMultiByteStr = param_2;
      }
      pWVar11 = lpMultiByteStr;
      nNumberOfBytesToRead = param_3;
      if ((((*(byte *)((&DAT_01068480)[lVar16] + 8 + lVar14) & 0x48) != 0) &&
          (bVar2 = *(byte *)((&DAT_01068480)[lVar16] + 9 + lVar14), bVar2 != 10)) && (param_3 != 0))
      {
        *(byte *)lpMultiByteStr = bVar2;
        nNumberOfBytesToRead = param_3 - 1;
        pWVar11 = (LPWSTR)((longlong)lpMultiByteStr + 1);
        cbMultiByte = 1;
        *(undefined1 *)((&DAT_01068480)[lVar16] + 9 + lVar14) = 10;
        if (((uVar17 != 0) &&
            (bVar2 = *(byte *)((&DAT_01068480)[lVar16] + 10 + lVar14), bVar2 != 10)) &&
           (nNumberOfBytesToRead != 0)) {
          *(byte *)pWVar11 = bVar2;
          nNumberOfBytesToRead = param_3 - 2;
          pWVar11 = lpMultiByteStr + 1;
          cbMultiByte = 2;
          *(undefined1 *)((&DAT_01068480)[lVar16] + 10 + lVar14) = 10;
          if (((uVar17 == 1) &&
              (bVar2 = *(byte *)((&DAT_01068480)[lVar16] + 0xb + lVar14), bVar2 != 10)) &&
             (nNumberOfBytesToRead != 0)) {
            *(byte *)pWVar11 = bVar2;
            pWVar11 = (LPWSTR)((longlong)lpMultiByteStr + 3);
            cbMultiByte = 3;
            nNumberOfBytesToRead = param_3 - 3;
            *(undefined1 *)((&DAT_01068480)[lVar16] + 0xb + lVar14) = 10;
          }
        }
      }
      BVar6 = ReadFile(*(HANDLE *)((&DAT_01068480)[lVar16] + lVar14),pWVar11,nNumberOfBytesToRead,
                       &local_68,(LPOVERLAPPED)0x0);
      if (((BVar6 == 0) || ((int)local_68 < 0)) ||
         ((ulonglong)nNumberOfBytesToRead < (ulonglong)(longlong)(int)local_68)) {
        DVar8 = GetLastError();
        if (DVar8 == 5) {
          puVar9 = __doserrno();
          *puVar9 = 9;
          puVar9 = __doserrno();
          *puVar9 = 5;
        }
        else {
          if (DVar8 == 0x6d) {
            iVar7 = 0;
            goto LAB_01034730;
          }
          _dosmaperr(DVar8);
        }
LAB_01034474:
        iVar7 = -1;
      }
      else {
        cbMultiByte = cbMultiByte + local_68;
        lVar3 = (&DAT_01068480)[lVar16];
        iVar7 = -2;
        if ((*(byte *)(lVar3 + 8 + lVar14) & 0x80) == 0) goto LAB_01034730;
        iVar7 = (int)lpMultiByteStr;
        if (uVar17 == 2) {
          if ((local_68 == 0) || (*lpMultiByteStr != L'\n')) {
            pbVar1 = (byte *)(lVar3 + 8 + lVar14);
            *pbVar1 = *pbVar1 & 0xfb;
          }
          else {
            pbVar1 = (byte *)(lVar3 + 8 + lVar14);
            *pbVar1 = *pbVar1 | 4;
          }
          local_58 = (ulonglong)cbMultiByte;
          lVar3 = local_58 - 1;
          uVar13 = local_58;
          pWVar11 = lpMultiByteStr;
          pWVar15 = lpMultiByteStr;
joined_r0x01034586:
          if (pWVar15 < (WCHAR *)(lVar3 + (longlong)lpMultiByteStr)) {
            WVar5 = *pWVar15;
            if (WVar5 == L'\x1a') {
              if ((*(byte *)((&DAT_01068480)[lVar16] + 8 + lVar14) & 0x40) == 0) {
                pbVar1 = (byte *)((&DAT_01068480)[lVar16] + 8 + lVar14);
                *pbVar1 = *pbVar1 | 2;
              }
              else {
                *pWVar11 = *pWVar15;
                pWVar11 = pWVar11 + 1;
              }
              goto LAB_0103471e;
            }
            if (WVar5 != L'\r') {
              *pWVar11 = WVar5;
              pWVar11 = pWVar11 + 1;
              pWVar15 = pWVar15 + 1;
              goto joined_r0x01034586;
            }
            if ((WCHAR *)((uVar13 - 2) + (longlong)lpMultiByteStr) <= pWVar15) {
              pWVar15 = pWVar15 + 1;
              BVar6 = ReadFile(*(HANDLE *)((&DAT_01068480)[lVar16] + lVar14),&local_res20,2,
                               &local_68,(LPOVERLAPPED)0x0);
              if (((BVar6 == 0) && (DVar8 = GetLastError(), DVar8 != 0)) || (local_68 == 0)) {
LAB_010346e5:
                *pWVar11 = L'\r';
              }
              else if ((*(byte *)((&DAT_01068480)[lVar16] + 8 + lVar14) & 0x48) == 0) {
                if ((pWVar11 != lpMultiByteStr) || (local_res20 != 10)) {
                  _lseeki64_nolock(param_1,-2,1);
                  uVar13 = local_58;
                  if (local_res20 != 10) goto LAB_010346e5;
                  goto joined_r0x01034586;
                }
LAB_01034657:
                *pWVar11 = L'\n';
              }
              else {
                if (local_res20 == 10) goto LAB_01034657;
                *pWVar11 = L'\r';
                *(undefined1 *)((&DAT_01068480)[lVar16] + 9 + lVar14) = (undefined1)local_res20;
                *(undefined1 *)((&DAT_01068480)[lVar16] + 10 + lVar14) = local_res20._1_1_;
                *(undefined1 *)((&DAT_01068480)[lVar16] + 0xb + lVar14) = 10;
              }
              pWVar11 = pWVar11 + 1;
              uVar13 = local_58;
              goto joined_r0x01034586;
            }
            if (pWVar15[1] == L'\n') {
              *pWVar11 = L'\n';
              pWVar11 = pWVar11 + 1;
              pWVar15 = pWVar15 + 2;
            }
            else {
              *pWVar11 = L'\r';
              pWVar11 = pWVar11 + 1;
              pWVar15 = pWVar15 + 1;
            }
            goto joined_r0x01034586;
          }
LAB_0103471e:
          cbMultiByte = (int)pWVar11 - iVar7;
        }
        else {
          if ((local_68 == 0) || ((byte)*lpMultiByteStr != 10)) {
            pbVar1 = (byte *)(lVar3 + 8 + lVar14);
            *pbVar1 = *pbVar1 & 0xfb;
          }
          else {
            pbVar1 = (byte *)(lVar3 + 8 + lVar14);
            *pbVar1 = *pbVar1 | 4;
          }
          pWVar11 = lpMultiByteStr;
          pWVar12 = lpMultiByteStr;
          while (pWVar4 = pWVar12,
                pWVar4 < (LPWSTR)((longlong)cbMultiByte + (longlong)lpMultiByteStr)) {
            bVar2 = (byte)*pWVar4;
            if (bVar2 == 0x1a) {
              if ((*(byte *)((&DAT_01068480)[lVar16] + 8 + lVar14) & 0x40) == 0) {
                pbVar1 = (byte *)((&DAT_01068480)[lVar16] + 8 + lVar14);
                *pbVar1 = *pbVar1 | 2;
              }
              else {
                *(byte *)pWVar11 = (byte)*pWVar4;
                pWVar11 = (LPWSTR)((longlong)pWVar11 + 1);
              }
              break;
            }
            if (bVar2 == 0xd) {
              if (pWVar4 < (LPWSTR)(((longlong)cbMultiByte + (longlong)lpMultiByteStr) - 1U)) {
                if (*(byte *)((longlong)pWVar4 + 1) == 10) {
                  pWVar12 = pWVar4 + 1;
                  goto LAB_010343a9;
                }
                goto LAB_010343de;
              }
              pWVar12 = (LPWSTR)((longlong)pWVar4 + 1);
              BVar6 = ReadFile(*(HANDLE *)((&DAT_01068480)[lVar16] + lVar14),local_res18,1,&local_68
                               ,(LPOVERLAPPED)0x0);
              if (((BVar6 == 0) && (DVar8 = GetLastError(), DVar8 != 0)) || (local_68 == 0))
              goto LAB_010343de;
              if ((*(byte *)((&DAT_01068480)[lVar16] + 8 + lVar14) & 0x48) != 0) {
                if (local_res18[0] == '\n') goto LAB_010343a9;
                *(byte *)pWVar11 = 0xd;
                *(char *)((&DAT_01068480)[lVar16] + 9 + lVar14) = local_res18[0];
                goto LAB_010343e1;
              }
              if ((pWVar11 == lpMultiByteStr) && (local_res18[0] == '\n')) {
LAB_010343a9:
                *(byte *)pWVar11 = 10;
                goto LAB_010343e1;
              }
              _lseeki64_nolock(param_1,-1,1);
              if (local_res18[0] != '\n') {
LAB_010343de:
                pWVar12 = (LPWSTR)((longlong)pWVar4 + 1);
                *(byte *)pWVar11 = 0xd;
LAB_010343e1:
                pWVar11 = (LPWSTR)((longlong)pWVar11 + 1);
              }
            }
            else {
              *(byte *)pWVar11 = bVar2;
              pWVar11 = (LPWSTR)((longlong)pWVar11 + 1);
              pWVar12 = (LPWSTR)((longlong)pWVar4 + 1);
            }
          }
          cbMultiByte = (int)pWVar11 - iVar7;
          if ((local_60 == 1) && (cbMultiByte != 0)) {
            if ((*(byte *)((longlong)pWVar11 + -1) & 0x80) != 0) {
              iVar10 = 1;
              for (pWVar11 = (LPWSTR)((longlong)pWVar11 + -1);
                  (((&DAT_0105e220)[(byte)*pWVar11] == '\0' && (iVar10 < 5)) &&
                  (lpMultiByteStr <= pWVar11)); pWVar11 = (LPWSTR)((longlong)pWVar11 + -1)) {
                iVar10 = iVar10 + 1;
              }
              if ((char)(&DAT_0105e220)[(byte)*pWVar11] == 0) {
                puVar9 = __doserrno();
                *puVar9 = 0x2a;
                goto LAB_01034474;
              }
              if ((char)(&DAT_0105e220)[(byte)*pWVar11] + 1 == iVar10) {
                pWVar11 = (LPWSTR)((longlong)pWVar11 + (longlong)iVar10);
              }
              else if ((*(byte *)((&DAT_01068480)[lVar16] + 8 + lVar14) & 0x48) == 0) {
                _lseeki64_nolock(param_1,(longlong)-iVar10,1);
              }
              else {
                pWVar12 = (LPWSTR)((longlong)pWVar11 + 1);
                *(byte *)((&DAT_01068480)[lVar16] + 9 + lVar14) = (byte)*pWVar11;
                if (1 < iVar10) {
                  bVar2 = *(byte *)pWVar12;
                  pWVar12 = pWVar11 + 1;
                  *(byte *)((&DAT_01068480)[lVar16] + 10 + lVar14) = bVar2;
                }
                if (iVar10 == 3) {
                  WVar5 = *pWVar12;
                  pWVar12 = (LPWSTR)((longlong)pWVar12 + 1);
                  *(byte *)((&DAT_01068480)[lVar16] + 0xb + lVar14) = (byte)WVar5;
                }
                pWVar11 = (LPWSTR)((longlong)pWVar12 - (longlong)iVar10);
              }
            }
            uVar13 = local_58 & 0xffffffff;
            cbMultiByte = (int)pWVar11 - iVar7;
            iVar7 = MultiByteToWideChar(0xfde9,0,(LPCSTR)lpMultiByteStr,cbMultiByte,param_2,
                                        (uint)local_58 >> 1);
            if ((iVar7 == 0) || (uVar13 < (ulonglong)((longlong)iVar7 * 2))) {
              DVar8 = GetLastError();
              _dosmaperr(DVar8);
              iVar7 = -1;
            }
            else {
              cbMultiByte = iVar7 * 2;
              iVar7 = local_64;
            }
            goto LAB_01034730;
          }
        }
        iVar7 = local_64;
      }
LAB_01034730:
      if (lpMultiByteStr != param_2) {
        free(lpMultiByteStr);
      }
      if (iVar7 == -2) {
        iVar7 = cbMultiByte;
      }
      return iVar7;
    }
  }
  puVar9 = __doserrno();
  *puVar9 = 0;
  puVar9 = __doserrno();
  *puVar9 = 9;
LAB_0103479c:
  FUN_01002b00();
  return -1;
}


// ==== FUN_010347c4 @ 010347c4

int FUN_010347c4(uint param_1,LPWSTR param_2,uint param_3)

{
  int iVar1;
  ulong *puVar2;
  longlong lVar3;
  
  if (param_1 == 0xfffffffe) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    iVar1 = -1;
  }
  else if (((int)param_1 < 0) || (DAT_01068470 <= param_1)) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    FUN_01002b00();
    iVar1 = -1;
  }
  else {
    lVar3 = (ulonglong)(param_1 & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
      puVar2 = __doserrno();
      *puVar2 = 0;
      puVar2 = __doserrno();
      *puVar2 = 9;
      FUN_01002b00();
      iVar1 = -1;
    }
    else {
      FUN_0102e160(param_1);
      if ((*(byte *)((&DAT_01068480)[(longlong)(int)param_1 >> 5] + 8 + lVar3) & 1) == 0) {
        puVar2 = __doserrno();
        *puVar2 = 9;
        puVar2 = __doserrno();
        *puVar2 = 0;
        iVar1 = -1;
      }
      else {
        iVar1 = FUN_01034064(param_1,param_2,param_3);
      }
      _unlock_fhandle(param_1);
    }
  }
  return iVar1;
}


// ==== memcpy_s @ 010348f8

/* Library Function - Single Match
    memcpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  ulong *puVar1;
  ulong uVar2;
  
  if (_MaxCount == 0) {
LAB_01034915:
    uVar2 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_0103491e:
      puVar1 = __doserrno();
      uVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        memcpy(_Dst,_Src,_MaxCount);
        goto LAB_01034915;
      }
      FUN_01004ab0(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_0103491e;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      puVar1 = __doserrno();
      uVar2 = 0x22;
    }
    *puVar1 = uVar2;
    FUN_01002b00();
  }
  return uVar2;
}


// ==== FUN_01034990 @ 01034990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_01034990(LPCSTR param_1,char *param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uchar uVar6;
  int iVar7;
  ulong *puVar8;
  uchar *puVar9;
  uchar *puVar10;
  uint uVar11;
  uint uVar12;
  uint local_res10 [2];
  
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  cVar1 = *param_2;
  while (cVar1 == ' ') {
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  }
  if (*param_2 == 'a') {
    uVar12 = 0x109;
LAB_01034a1b:
    uVar11 = DAT_01067438 | 2;
  }
  else {
    if (*param_2 != 'r') {
      if (*param_2 != 'w') goto LAB_010349e1;
      uVar12 = 0x301;
      goto LAB_01034a1b;
    }
    uVar12 = 0;
    uVar11 = DAT_01067438 | 1;
  }
  puVar9 = (uchar *)(param_2 + 1);
  bVar2 = true;
  uVar6 = *puVar9;
  if (uVar6 != '\0') {
    do {
      if (!bVar2) break;
      if ((char)uVar6 < 'T') {
        if (uVar6 == 'S') {
          if (bVar3) goto LAB_01034b17;
          bVar3 = true;
          uVar12 = uVar12 | 0x20;
        }
        else if (uVar6 != ' ') {
          if (uVar6 == '+') {
            if ((uVar12 & 2) != 0) goto LAB_01034b17;
            uVar12 = uVar12 & 0xfffffffe | 2;
            uVar11 = uVar11 & 0xfffffffc | 0x80;
          }
          else if (uVar6 == ',') {
            bVar5 = true;
LAB_01034b17:
            bVar2 = false;
          }
          else if (uVar6 == 'D') {
            if ((uVar12 & 0x40) != 0) goto LAB_01034b17;
            uVar12 = uVar12 | 0x40;
          }
          else if (uVar6 == 'N') {
            uVar12 = uVar12 | 0x80;
          }
          else {
            if (uVar6 != 'R') goto LAB_010349e1;
            if (bVar3) goto LAB_01034b17;
            bVar3 = true;
            uVar12 = uVar12 | 0x10;
          }
        }
      }
      else if (uVar6 == 'T') {
        if ((uVar12 >> 0xc & 1) != 0) goto LAB_01034b17;
        uVar12 = uVar12 | 0x1000;
      }
      else if (uVar6 == 'b') {
        if ((uVar12 & 0xc000) != 0) goto LAB_01034b17;
        uVar12 = uVar12 | 0x8000;
      }
      else if (uVar6 == 'c') {
        if (bVar4) goto LAB_01034b17;
        bVar4 = true;
        uVar11 = uVar11 | 0x4000;
      }
      else if (uVar6 == 'n') {
        if (bVar4) goto LAB_01034b17;
        bVar4 = true;
        uVar11 = uVar11 & 0xffffbfff;
      }
      else {
        if (uVar6 != 't') goto LAB_010349e1;
        if ((uVar12 & 0xc000) != 0) goto LAB_01034b17;
        uVar12 = uVar12 | 0x4000;
      }
      puVar9 = puVar9 + 1;
      uVar6 = *puVar9;
    } while (uVar6 != '\0');
    if (bVar5) {
      for (; *puVar9 == ' '; puVar9 = puVar9 + 1) {
      }
      iVar7 = FUN_010359ac("ccs=",puVar9,4);
      if (iVar7 != 0) goto LAB_010349e1;
      puVar10 = puVar9 + 4;
      iVar7 = FUN_0103583c(puVar10,(uchar *)"UTF-8");
      if (iVar7 == 0) {
        puVar9 = puVar9 + 9;
        uVar12 = uVar12 | 0x40000;
      }
      else {
        iVar7 = FUN_0103583c(puVar10,(uchar *)"UTF-16LE");
        if (iVar7 == 0) {
          puVar9 = puVar9 + 0xc;
          uVar12 = uVar12 | 0x20000;
        }
        else {
          iVar7 = FUN_0103583c(puVar10,(uchar *)"UNICODE");
          if (iVar7 != 0) goto LAB_010349e1;
          puVar9 = puVar9 + 0xb;
          uVar12 = uVar12 | 0x10000;
        }
      }
    }
  }
  for (; *puVar9 == ' '; puVar9 = puVar9 + 1) {
  }
  if (*puVar9 == '\0') {
    iVar7 = FUN_010355b8(local_res10,param_1,uVar12,param_3,0x180);
    if (iVar7 == 0) {
      _DAT_01061688 = _DAT_01061688 + 1;
      *(undefined4 *)(param_4 + 1) = 0;
      *param_4 = 0;
      param_4[2] = 0;
      param_4[5] = 0;
      *(uint *)((longlong)param_4 + 0x1c) = local_res10[0];
      *(uint *)(param_4 + 3) = uVar11;
      return param_4;
    }
    return (undefined8 *)0x0;
  }
LAB_010349e1:
  puVar8 = __doserrno();
  *puVar8 = 0x16;
  FUN_01002b00();
  return (undefined8 *)0x0;
}


// ==== FUN_01034c2c @ 01034c2c

undefined8 * FUN_01034c2c(void)

{
  undefined8 *puVar1;
  int iVar2;
  BOOL BVar3;
  void *pvVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  
  puVar5 = (undefined8 *)0x0;
  _lock(1);
  iVar7 = 0;
  do {
    if (DAT_01068460 <= iVar7) {
LAB_01034d44:
      if (puVar5 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined4 *)(puVar5 + 3) = 0;
        puVar5[2] = 0;
        *puVar5 = 0;
        puVar5[5] = 0;
        *(undefined4 *)((longlong)puVar5 + 0x1c) = 0xffffffff;
      }
      FUN_01002918(1);
      return puVar5;
    }
    lVar6 = (longlong)iVar7;
    if (*(longlong *)(DAT_01067440 + lVar6 * 8) == 0) {
      lVar6 = (longlong)iVar7;
      pvVar4 = malloc(0x58);
      *(void **)(DAT_01067440 + lVar6 * 8) = pvVar4;
      if (*(longlong *)(DAT_01067440 + lVar6 * 8) != 0) {
        BVar3 = InitializeCriticalSectionAndSpinCount
                          ((LPCRITICAL_SECTION)(*(longlong *)(DAT_01067440 + lVar6 * 8) + 0x30),4000
                          );
        if (BVar3 == 0) {
          free(*(void **)(DAT_01067440 + lVar6 * 8));
          *(undefined8 *)(DAT_01067440 + lVar6 * 8) = 0;
        }
        else {
          EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(DAT_01067440 + lVar6 * 8) + 0x30))
          ;
          puVar5 = *(undefined8 **)(DAT_01067440 + lVar6 * 8);
        }
      }
      goto LAB_01034d44;
    }
    if ((*(byte *)(*(longlong *)(DAT_01067440 + lVar6 * 8) + 0x18) & 0x83) == 0) {
      if (iVar7 - 3U < 0x11) {
        iVar2 = _mtinitlocknum(iVar7 + 0x10);
        if (iVar2 == 0) goto LAB_01034d44;
      }
      FUN_0102b110(iVar7,*(longlong *)(DAT_01067440 + lVar6 * 8));
      puVar1 = *(undefined8 **)(DAT_01067440 + lVar6 * 8);
      if ((*(byte *)(puVar1 + 3) & 0x83) == 0) {
        puVar5 = puVar1;
        goto LAB_01034d44;
      }
      FUN_0102b188(iVar7,(longlong)puVar1);
    }
    iVar7 = iVar7 + 1;
  } while( true );
}


// ==== FUN_01034d90 @ 01034d90

void FUN_01034d90(PVOID param_1,PVOID param_2)

{
  undefined1 auStackY_4d8 [32];
  
  RtlUnwindEx(param_1,param_2,(PEXCEPTION_RECORD)0x0,(PVOID)0x0,(PCONTEXT)auStackY_4d8,
              (PUNWIND_HISTORY_TABLE)0x0);
  return;
}


// ==== FUN_01034db4 @ 01034db4

ulong FUN_01034db4(undefined4 *param_1,uint *param_2,LPCSTR param_3,uint param_4,int param_5,
                  byte param_6)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulong *puVar9;
  HANDLE hFile;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  DWORD dwFlagsAndAttributes;
  uint dwCreationDisposition;
  DWORD DVar13;
  byte bVar14;
  byte bVar15;
  bool bVar16;
  char local_res20;
  char local_68;
  byte local_67;
  uint local_64;
  uint local_60;
  int local_5c;
  _SECURITY_ATTRIBUTES local_58;
  
  local_58.nLength = 0x18;
  dwCreationDisposition = 1;
  local_60 = 0;
  local_5c = 0;
  local_res20 = '\0';
  local_58.lpSecurityDescriptor = (LPVOID)0x0;
  bVar16 = (param_4 & 0x80) == 0;
  if (bVar16) {
    bVar14 = 0;
  }
  else {
    bVar14 = 0x10;
  }
  local_58.bInheritHandle = (BOOL)bVar16;
  uVar8 = FUN_01035c0c(&local_60);
  if ((int)uVar8 != 0) {
    FUN_01002a5c();
  }
  uVar8 = FUN_0100136c(&local_5c);
  if ((int)uVar8 != 0) {
    FUN_01002a5c();
  }
  if (((param_4 >> 0xf & 1) == 0) && (((param_4 & 0x74000) != 0 || (local_60 != 0x8000)))) {
    bVar14 = bVar14 | 0x80;
  }
  uVar11 = param_4 & 3;
  if (uVar11 == 0) {
    local_64 = 0x80000000;
  }
  else if (uVar11 == 1) {
    local_64 = 0x40000000;
  }
  else {
    if (uVar11 != 2) goto LAB_01034e8f;
    local_64 = 0xc0000000;
  }
  iVar6 = 2;
  if (param_5 == 0x10) {
    DVar13 = 0;
  }
  else if (param_5 == 0x20) {
    DVar13 = 1;
  }
  else if (param_5 == 0x30) {
    DVar13 = 2;
  }
  else if (param_5 == 0x40) {
    DVar13 = 3;
  }
  else {
    if (param_5 != 0x80) goto LAB_01034e8f;
    DVar13 = (DWORD)(local_64 == 0x80000000);
  }
  uVar11 = param_4 & 0x700;
  if (uVar11 == 0) {
LAB_01034f6c:
    dwCreationDisposition = 3;
  }
  else if (uVar11 == 0x100) {
    dwCreationDisposition = 4;
  }
  else if (uVar11 == 0x200) {
LAB_01034f5c:
    dwCreationDisposition = 5;
  }
  else if (uVar11 == 0x300) {
    dwCreationDisposition = 2;
  }
  else {
    if (uVar11 == 0x400) goto LAB_01034f6c;
    if (uVar11 != 0x500) {
      if (uVar11 == 0x600) goto LAB_01034f5c;
      if (uVar11 != 0x700) {
LAB_01034e8f:
        puVar9 = __doserrno();
        *puVar9 = 0;
        *param_2 = 0xffffffff;
        puVar9 = __doserrno();
        *puVar9 = 0x16;
        FUN_01002b00();
        return 0x16;
      }
    }
  }
  dwFlagsAndAttributes = 0x80;
  if (((param_4 >> 8 & 1) != 0) &&
     (dwFlagsAndAttributes = 0x80, (~DAT_0105e338 & param_6 & 0x80) == 0)) {
    dwFlagsAndAttributes = 1;
  }
  if ((param_4 & 0x40) != 0) {
    local_64 = local_64 | 0x10000;
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x4000000;
    if (local_5c == 2) {
      DVar13 = DVar13 | 4;
    }
  }
  if ((param_4 >> 0xc & 1) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x100;
  }
  if ((param_4 & 0x20) == 0) {
    if ((param_4 & 0x10) != 0) {
      dwFlagsAndAttributes = dwFlagsAndAttributes | 0x10000000;
    }
  }
  else {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x8000000;
  }
  uVar3 = FUN_0102e230();
  uVar11 = local_64;
  *param_2 = uVar3;
  if (uVar3 == 0xffffffff) {
    puVar9 = __doserrno();
    *puVar9 = 0;
    *param_2 = 0xffffffff;
    puVar9 = __doserrno();
    *puVar9 = 0x18;
    puVar9 = __doserrno();
    return *puVar9;
  }
  *param_1 = 1;
  hFile = CreateFileA(param_3,local_64,DVar13,&local_58,dwCreationDisposition,dwFlagsAndAttributes,
                      (HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    pbVar1 = (byte *)((&DAT_01068480)[(longlong)(int)*param_2 >> 5] + 8 +
                     (ulonglong)(*param_2 & 0x1f) * 0x38);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  else {
    DVar13 = GetFileType(hFile);
    if (DVar13 != 0) {
      if (DVar13 == 2) {
        bVar14 = bVar14 | 0x40;
      }
      else if (DVar13 == 3) {
        bVar14 = bVar14 | 8;
      }
      iVar4 = _set_osfhnd(*param_2,(intptr_t)hFile);
      if (iVar4 == -1) {
        CloseHandle(hFile);
        return 0xffffffff;
      }
      bVar15 = bVar14 | 1;
      *(byte *)((&DAT_01068480)[(longlong)(int)*param_2 >> 5] + 8 +
               (ulonglong)(*param_2 & 0x1f) * 0x38) = bVar15;
      puVar2 = (uint *)((&DAT_01068480)[(longlong)(int)*param_2 >> 5] + 0xc +
                       (ulonglong)(*param_2 & 0x1f) * 0x38);
      *puVar2 = *puVar2 & 0xfffffffc;
      local_67 = bVar14 & 0x48;
      if (local_67 == 0) {
        if (-1 < (char)bVar15) goto LAB_01035493;
        if ((param_4 & 2) == 0) goto LAB_010351b9;
        lVar5 = _lseek_nolock(*param_2,-1,2);
        if (lVar5 == -1) {
          puVar9 = __doserrno();
          if (*puVar9 == 0x83) goto LAB_010351b9;
        }
        else {
          local_68 = '\0';
          iVar4 = FUN_01034064(*param_2,(LPWSTR)&local_68,1);
          if ((((iVar4 != 0) || (local_68 != '\x1a')) ||
              (iVar4 = _chsize_nolock(*param_2,(longlong)lVar5), iVar4 != -1)) &&
             (lVar5 = _lseek_nolock(*param_2,0,0), lVar5 != -1)) goto LAB_010351b9;
        }
      }
      else {
LAB_010351b9:
        if (-1 < (char)bVar15) {
LAB_01035493:
          local_res20 = '\0';
          goto LAB_010352a1;
        }
        if ((param_4 & 0x74000) == 0) {
          if ((local_60 & 0x74000) == 0) {
            param_4 = param_4 | 0x4000;
          }
          else {
            param_4 = param_4 | local_60 & 0x74000;
          }
        }
        uVar3 = param_4 & 0x74000;
        if (uVar3 == 0x4000) {
          local_res20 = '\0';
        }
        else if ((uVar3 == 0x10000) || (uVar3 == 0x14000)) {
          if ((param_4 & 0x301) == 0x301) goto LAB_0103522c;
        }
        else if ((uVar3 == 0x20000) || (uVar3 == 0x24000)) {
LAB_0103522c:
          local_res20 = '\x02';
        }
        else if ((uVar3 == 0x40000) || (uVar3 == 0x44000)) {
          local_res20 = '\x01';
        }
        if (((param_4 & 0x70000) == 0) || (local_64 = 0, (bVar14 & 0x40) != 0)) goto LAB_010352a1;
        uVar11 = uVar11 & 0xc0000000;
        if (uVar11 == 0x40000000) {
          if (dwCreationDisposition == 0) goto LAB_010352a1;
          if (2 < dwCreationDisposition) {
            if (dwCreationDisposition < 5) {
              lVar10 = _lseeki64_nolock(*param_2,0,2);
              if (lVar10 == 0) goto LAB_01035434;
              lVar10 = _lseeki64_nolock(*param_2,0,0);
              bVar16 = lVar10 == -1;
              goto LAB_01035429;
            }
LAB_0103528f:
            if (dwCreationDisposition != 5) goto LAB_010352a1;
          }
LAB_01035434:
          iVar4 = 0;
          if (local_res20 == '\x01') {
            local_64 = 0xbfbbef;
            iVar6 = 3;
          }
          else {
            if (local_res20 != '\x02') goto LAB_010352a1;
            local_64 = 0xfeff;
          }
          do {
            iVar7 = FUN_0102c394(*param_2,(wchar_t *)((longlong)&local_64 + (longlong)iVar4),
                                 iVar6 - iVar4);
            if (iVar7 == -1) goto LAB_01035167;
            iVar4 = iVar4 + iVar7;
          } while (iVar4 < iVar6);
LAB_010352a1:
          lVar12 = (ulonglong)(*param_2 & 0x1f) * 0x38;
          lVar10 = (&DAT_01068480)[(longlong)(int)*param_2 >> 5];
          puVar2 = (uint *)(lVar10 + 0xc + lVar12);
          *puVar2 = *puVar2 & 0xfffffffc;
          puVar2 = (uint *)(lVar10 + 0xc + lVar12);
          *puVar2 = *puVar2 | (int)local_res20;
          lVar12 = (ulonglong)(*param_2 & 0x1f) * 0x38;
          lVar10 = (&DAT_01068480)[(longlong)(int)*param_2 >> 5];
          puVar2 = (uint *)(lVar10 + 0xc + lVar12);
          *puVar2 = *puVar2 & 0xfffffff7;
          puVar2 = (uint *)(lVar10 + 0xc + lVar12);
          *puVar2 = *puVar2 | param_4 >> 0xd & 8;
          if (local_67 != 0) {
            return 0;
          }
          if ((param_4 & 8) == 0) {
            return 0;
          }
          pbVar1 = (byte *)((&DAT_01068480)[(longlong)(int)*param_2 >> 5] + 8 +
                           (ulonglong)(*param_2 & 0x1f) * 0x38);
          *pbVar1 = *pbVar1 | 0x20;
          return 0;
        }
        if (uVar11 != 0x80000000) {
          if ((uVar11 != 0xc0000000) || (dwCreationDisposition == 0)) goto LAB_010352a1;
          if (2 < dwCreationDisposition) {
            if (4 < dwCreationDisposition) goto LAB_0103528f;
            lVar10 = _lseeki64_nolock(*param_2,0,2);
            if (lVar10 != 0) {
              lVar10 = _lseeki64_nolock(*param_2,0,0);
              if (lVar10 == -1) goto LAB_01035167;
              goto LAB_0103535f;
            }
          }
          goto LAB_01035434;
        }
LAB_0103535f:
        iVar6 = FUN_01034064(*param_2,(LPWSTR)&local_64,3);
        if (iVar6 == -1) goto LAB_01035167;
        if (iVar6 == 2) {
LAB_01035395:
          if ((local_64 & 0xffff) == 0xfffe) {
            FUN_0102e7f0(*param_2);
            puVar9 = __doserrno();
            *puVar9 = 0x16;
            return 0x16;
          }
          if ((local_64 & 0xffff) == 0xfeff) {
            lVar5 = _lseek_nolock(*param_2,2,0);
            if (lVar5 != -1) {
              local_res20 = '\x02';
              goto LAB_010352a1;
            }
            goto LAB_01035167;
          }
        }
        else if (iVar6 == 3) {
          if (local_64 == 0xbfbbef) {
            local_res20 = '\x01';
            goto LAB_010352a1;
          }
          goto LAB_01035395;
        }
        lVar5 = _lseek_nolock(*param_2,0,0);
        bVar16 = lVar5 == -1;
LAB_01035429:
        if (!bVar16) goto LAB_010352a1;
      }
LAB_01035167:
      FUN_0102e7f0(*param_2);
      goto LAB_0103506d;
    }
    pbVar1 = (byte *)((&DAT_01068480)[(longlong)(int)*param_2 >> 5] + 8 +
                     (ulonglong)(*param_2 & 0x1f) * 0x38);
    *pbVar1 = *pbVar1 & 0xfe;
    CloseHandle(hFile);
  }
  DVar13 = GetLastError();
  _dosmaperr(DVar13);
LAB_0103506d:
  puVar9 = __doserrno();
  return *puVar9;
}


// ==== FUN_0103549c @ 0103549c

ulong FUN_0103549c(LPCSTR param_1,uint param_2,int param_3,ulonglong param_4,uint *param_5,
                  int param_6)

{
  byte *pbVar1;
  ulong uVar2;
  ulong *puVar3;
  int local_18;
  ulong local_14;
  
  local_18 = 0;
  if (param_5 == (uint *)0x0) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    FUN_01002b00();
    uVar2 = 0x16;
  }
  else {
    *param_5 = 0xffffffff;
    if (param_1 == (LPCSTR)0x0) {
      puVar3 = __doserrno();
      *puVar3 = 0x16;
      FUN_01002b00();
      uVar2 = 0x16;
    }
    else if ((param_6 == 0) || ((param_4 & 0xfffffe7f) == 0)) {
      uVar2 = FUN_01034db4(&local_18,param_5,param_1,param_2,param_3,(byte)param_4);
      if (local_18 != 0) {
        if (uVar2 != 0) {
          pbVar1 = (byte *)((&DAT_01068480)[(longlong)(int)*param_5 >> 5] + 8 +
                           (ulonglong)(*param_5 & 0x1f) * 0x38);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        local_14 = uVar2;
        _unlock_fhandle(*param_5);
      }
      if (uVar2 != 0) {
        *param_5 = 0xffffffff;
      }
    }
    else {
      puVar3 = __doserrno();
      *puVar3 = 0x16;
      FUN_01002b00();
      uVar2 = 0x16;
    }
  }
  return uVar2;
}


// ==== FUN_010355b8 @ 010355b8

void FUN_010355b8(uint *param_1,LPCSTR param_2,uint param_3,int param_4,uint param_5)

{
  FUN_0103549c(param_2,param_3,param_4,(ulonglong)param_5,param_1,1);
  return;
}


// ==== _mbsicmp_l @ 010355ec

/* Library Function - Single Match
    _mbsicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbsicmp_l(uchar *_Str1,uchar *_Str2,_locale_t _Locale)

{
  int iVar1;
  ulong *puVar2;
  ulonglong uVar3;
  pthreadmbcinfo ptVar4;
  ushort uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte local_res8;
  undefined1 local_res9;
  localeinfo_struct local_38;
  longlong local_28;
  char local_20;
  
  FUN_010039f4((longlong *)&local_38,(longlong *)_Locale);
  if ((_Str1 == (uchar *)0x0) || (_Str2 == (uchar *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
LAB_0103563c:
    if (local_20 != '\0') {
      *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
    }
    iVar1 = 0x7fffffff;
  }
  else {
    ptVar4 = local_38.mbcinfo;
    if ((local_38.mbcinfo)->ismbcodepage == 0) {
      iVar1 = _stricmp_l((char *)_Str1,(char *)_Str2,&local_38);
LAB_0103580f:
      if (local_20 != '\0') {
        *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
      }
    }
    else {
      do {
        uVar6 = (ulonglong)*_Str1;
        pbVar8 = _Str1 + 1;
        if ((ptVar4->mbctype[uVar6 + 5] & 4) != 0) {
          if (*pbVar8 == 0) {
            uVar6 = 0;
            goto LAB_01035730;
          }
          iVar1 = __crtLCMapStringA(&local_38,(LPCWSTR)(ulonglong)*(uint *)ptVar4->mbulinfo,0x200,
                                    (LPCSTR)_Str1,2,(LPSTR)&local_res8,2,ptVar4->mbcodepage,1);
          if (iVar1 == 1) {
            uVar6 = (ulonglong)local_res8;
LAB_01035714:
            pbVar8 = _Str1 + 2;
            ptVar4 = local_38.mbcinfo;
            goto LAB_01035730;
          }
          if (iVar1 == 2) {
            uVar6 = (ulonglong)CONCAT11(local_res8,local_res9);
            goto LAB_01035714;
          }
LAB_010357f8:
          puVar2 = __doserrno();
          *puVar2 = 0x16;
          goto LAB_0103563c;
        }
        if ((ptVar4->mbctype[uVar6 + 5] & 0x10) != 0) {
          uVar6 = (ulonglong)ptVar4->mbcasemap[uVar6 + 4];
        }
LAB_01035730:
        uVar3 = (ulonglong)*_Str2;
        pbVar7 = _Str2 + 1;
        if ((ptVar4->mbctype[uVar3 + 5] & 4) == 0) {
          if ((ptVar4->mbctype[uVar3 + 5] & 0x10) != 0) {
            uVar3 = (ulonglong)ptVar4->mbcasemap[uVar3 + 4];
          }
        }
        else if (*pbVar7 == 0) {
          uVar3 = 0;
        }
        else {
          iVar1 = __crtLCMapStringA(&local_38,(LPCWSTR)(ulonglong)*(uint *)ptVar4->mbulinfo,0x200,
                                    (LPCSTR)_Str2,2,(LPSTR)&local_res8,2,ptVar4->mbcodepage,1);
          if (iVar1 == 1) {
            uVar3 = (ulonglong)local_res8;
          }
          else {
            if (iVar1 != 2) goto LAB_010357f8;
            uVar3 = (ulonglong)CONCAT11(local_res8,local_res9);
          }
          pbVar7 = _Str2 + 2;
          ptVar4 = local_38.mbcinfo;
        }
        uVar5 = (ushort)uVar6;
        if ((ushort)uVar3 != uVar5) {
          iVar1 = (-(uint)((ushort)uVar3 < uVar5) & 2) - 1;
          goto LAB_0103580f;
        }
        _Str2 = pbVar7;
        _Str1 = pbVar8;
      } while (uVar5 != 0);
      if (local_20 != '\0') {
        *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ==== FUN_0103583c @ 0103583c

void FUN_0103583c(uchar *param_1,uchar *param_2)

{
  _mbsicmp_l(param_1,param_2,(_locale_t)0x0);
  return;
}


// ==== _mbsnbcmp_l @ 01035844

/* Library Function - Single Match
    _mbsnbcmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbsnbcmp_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  int iVar1;
  ulong *puVar2;
  ushort uVar3;
  ulonglong uVar4;
  size_t sVar5;
  byte *pbVar6;
  byte *pbVar7;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  char local_10;
  
  if (_MaxCount == 0) {
    return 0;
  }
  FUN_010039f4(&local_28,(longlong *)_Locale);
  if (*(int *)(local_20 + 8) == 0) {
    iVar1 = strncmp((char *)_Str1,(char *)_Str2,_MaxCount);
LAB_01035982:
    if (local_10 == '\0') {
      return iVar1;
    }
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    return iVar1;
  }
  if ((_Str1 == (uchar *)0x0) || (_Str2 == (uchar *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
    return 0x7fffffff;
  }
  do {
    uVar4 = (ulonglong)*_Str1;
    sVar5 = _MaxCount - 1;
    pbVar7 = _Str1 + 1;
    if ((*(byte *)(uVar4 + 0x1d + local_20) & 4) == 0) {
LAB_01035920:
      uVar3 = (ushort)uVar4;
      uVar4 = (ulonglong)*_Str2;
      pbVar6 = _Str2 + 1;
      if ((*(byte *)(uVar4 + 0x1d + local_20) & 4) != 0) {
        if (sVar5 == 0) {
          uVar4 = 0;
        }
        else {
          sVar5 = _MaxCount - 2;
          if (*pbVar6 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (ulonglong)CONCAT11(*_Str2,*pbVar6);
            pbVar6 = _Str2 + 2;
          }
        }
      }
    }
    else {
      if (sVar5 != 0) {
        if (*pbVar7 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulonglong)CONCAT11(*_Str1,*pbVar7);
          pbVar7 = _Str1 + 2;
        }
        goto LAB_01035920;
      }
      uVar3 = 0;
      if ((*(byte *)((ulonglong)*_Str2 + 0x1d + local_20) & 4) != 0) {
LAB_0103595f:
        if (local_10 == '\0') {
          return 0;
        }
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
        return 0;
      }
      uVar4 = (ulonglong)*_Str2;
      pbVar6 = _Str2;
    }
    if ((ushort)uVar4 != uVar3) {
      iVar1 = (-(uint)((ushort)uVar4 < uVar3) & 2) - 1;
      goto LAB_01035982;
    }
    if ((uVar3 == 0) || (_MaxCount = sVar5, _Str2 = pbVar6, _Str1 = pbVar7, sVar5 == 0))
    goto LAB_0103595f;
  } while( true );
}


// ==== FUN_010359ac @ 010359ac

void FUN_010359ac(uchar *param_1,uchar *param_2,size_t param_3)

{
  _mbsnbcmp_l(param_1,param_2,param_3,(_locale_t)0x0);
  return;
}


// ==== _chsize_nolock @ 010359b4

/* Library Function - Single Match
    _chsize_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _chsize_nolock(int _FileHandle,longlong _Size)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  longlong _Offset;
  longlong lVar5;
  HANDLE pvVar6;
  wchar_t *lpMem;
  ulong *puVar7;
  longlong lVar8;
  uint uVar9;
  
  lVar8 = 0;
  _Offset = _lseeki64_nolock(_FileHandle,0,1);
  if ((_Offset == -1) || (lVar5 = _lseeki64_nolock(_FileHandle,0,2), lVar5 == -1))
  goto LAB_01035a3c;
  lVar5 = _Size - lVar5;
  if (lVar5 < 1) {
    if (lVar5 < 0) {
      lVar8 = _lseeki64_nolock(_FileHandle,_Size,0);
      if (lVar8 == -1) goto LAB_01035a3c;
      pvVar6 = (HANDLE)FUN_0102e0d0(_FileHandle);
      BVar3 = SetEndOfFile(pvVar6);
      if (BVar3 == 0) {
        puVar7 = __doserrno();
        *puVar7 = 0xd;
        puVar7 = __doserrno();
        DVar4 = GetLastError();
        *puVar7 = DVar4;
        lVar8 = -1;
        goto LAB_01035b24;
      }
    }
  }
  else {
    pvVar6 = GetProcessHeap();
    lpMem = HeapAlloc(pvVar6,8,0x1000);
    if (lpMem == (wchar_t *)0x0) {
      puVar7 = __doserrno();
      *puVar7 = 0xc;
      goto LAB_01035a3c;
    }
    iVar1 = FUN_01035b4c(_FileHandle,0x8000);
    do {
      uVar9 = (uint)lVar5;
      if (0xfff < lVar5) {
        uVar9 = 0x1000;
      }
      iVar2 = FUN_0102bcbc(_FileHandle,lpMem,uVar9);
      if (iVar2 == -1) {
        puVar7 = __doserrno();
        if (*puVar7 == 5) {
          puVar7 = __doserrno();
          *puVar7 = 0xd;
        }
        lVar8 = -1;
        break;
      }
      lVar5 = lVar5 - iVar2;
    } while (0 < lVar5);
    FUN_01035b4c(_FileHandle,iVar1);
    pvVar6 = GetProcessHeap();
    HeapFree(pvVar6,0,lpMem);
LAB_01035b24:
    if (lVar8 == -1) goto LAB_01035a3c;
  }
  lVar8 = _lseeki64_nolock(_FileHandle,_Offset,0);
  if (lVar8 != -1) {
    return 0;
  }
LAB_01035a3c:
  puVar7 = __doserrno();
  return *puVar7;
}


// ==== FUN_01035b4c @ 01035b4c

int FUN_01035b4c(uint param_1,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = (longlong)(int)param_1 >> 5;
  lVar7 = (ulonglong)(param_1 & 0x1f) * 0x38;
  lVar5 = (&DAT_01068480)[lVar6];
  bVar3 = *(byte *)(lVar5 + 8 + lVar7);
  uVar4 = *(uint *)(lVar5 + 0xc + lVar7);
  if (param_2 == 0x4000) {
    pbVar1 = (byte *)(lVar5 + 8 + lVar7);
    *pbVar1 = *pbVar1 | 0x80;
    puVar2 = (uint *)((&DAT_01068480)[lVar6] + 0xc + lVar7);
    *puVar2 = *puVar2 & 0xfffffffc;
  }
  else if (param_2 == 0x8000) {
    pbVar1 = (byte *)(lVar5 + 8 + lVar7);
    *pbVar1 = *pbVar1 & 0x7f;
  }
  else if ((param_2 == 0x10000) || (param_2 == 0x20000)) {
    pbVar1 = (byte *)(lVar5 + 8 + lVar7);
    *pbVar1 = *pbVar1 | 0x80;
    lVar5 = (&DAT_01068480)[lVar6];
    puVar2 = (uint *)(lVar5 + 0xc + lVar7);
    *puVar2 = *puVar2 & 0xfffffffe;
    puVar2 = (uint *)(lVar5 + 0xc + lVar7);
    *puVar2 = *puVar2 | 2;
  }
  else if (param_2 == 0x40000) {
    pbVar1 = (byte *)(lVar5 + 8 + lVar7);
    *pbVar1 = *pbVar1 | 0x80;
    lVar5 = (&DAT_01068480)[lVar6];
    puVar2 = (uint *)(lVar5 + 0xc + lVar7);
    *puVar2 = *puVar2 & 0xfffffffd;
    puVar2 = (uint *)(lVar5 + 0xc + lVar7);
    *puVar2 = *puVar2 | 1;
  }
  if ((bVar3 & 0x80) == 0) {
    return 0x8000;
  }
  return (-(uint)((uVar4 & 3) != 0) & 0xc000) + 0x4000;
}


// ==== FUN_01035c0c @ 01035c0c

undefined8 FUN_01035c0c(undefined4 *param_1)

{
  ulong *puVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    FUN_01002b00();
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_0106743c;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== __chkstk @ 01035c60

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}


// ==== FUN_01035cae @ 01035cae

void FUN_01035cae(_EXCEPTION_POINTERS *param_1)

{
  _XcptFilter(param_1->ExceptionRecord->ExceptionCode,param_1);
  return;
}


// ==== FUN_01035cca @ 01035cca

void FUN_01035cca(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x50) != 0) {
    FUN_01002918(8);
  }
  return;
}


// ==== FUN_01035ce9 @ 01035ce9

void FUN_01035ce9(void)

{
  FUN_01002918(0xd);
  return;
}


// ==== FUN_01035d09 @ 01035d09

void FUN_01035d09(void)

{
  FUN_01002918(0xc);
  return;
}


// ==== FUN_01035d22 @ 01035d22

void FUN_01035d22(void)

{
  LeaveCriticalSection(DAT_0104a320);
  return;
}


// ==== FUN_01035d3e @ 01035d3e

bool FUN_01035d3e(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}


// ==== FUN_01035d5f @ 01035d5f

void FUN_01035d5f(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x70) != 0) {
    FUN_01002918(0);
  }
  return;
}


// ==== FUN_01035d7b @ 01035d7b

void FUN_01035d7b(void)

{
  FUN_01002918(0xd);
  return;
}


// ==== FUN_01035d94 @ 01035d94

void FUN_01035d94(void)

{
  FUN_01002918(0xc);
  return;
}


// ==== FUN_01035dad @ 01035dad

void FUN_01035dad(void)

{
  FUN_0100132c();
  return;
}


// ==== FUN_01035dc1 @ 01035dc1

void FUN_01035dc1(undefined8 param_1,longlong param_2)

{
  FUN_0102b188(*(int *)(param_2 + 0x20),
               *(longlong *)(DAT_01067440 + (longlong)*(int *)(param_2 + 0x20) * 8));
  return;
}


// ==== FUN_01035df1 @ 01035df1

void FUN_01035df1(void)

{
  FUN_01002918(1);
  return;
}


// ==== FUN_01035e0a @ 01035e0a

void FUN_01035e0a(undefined8 param_1,longlong param_2)

{
  FUN_0102b134(*(undefined ***)(param_2 + 0x30));
  return;
}


// ==== FUN_01035e22 @ 01035e22

void FUN_01035e22(void)

{
  FUN_0102b188(1,0x105dc20);
  return;
}


// ==== FUN_01035e46 @ 01035e46

void FUN_01035e46(void)

{
  FUN_01002918(3);
  return;
}


// ==== FUN_01035e5f @ 01035e5f

void FUN_01035e5f(void)

{
  FUN_0102b188(1,0x105dc20);
  return;
}


// ==== FUN_01035e7f @ 01035e7f

void FUN_01035e7f(undefined8 param_1,longlong param_2)

{
  _unlock_fhandle(*(int *)(param_2 + 0x50));
  return;
}


// ==== FUN_01035e96 @ 01035e96

void FUN_01035e96(undefined8 param_1,longlong param_2)

{
  FUN_0102b134(*(undefined ***)(param_2 + 0x58));
  return;
}


// ==== FUN_01035eae @ 01035eae

void FUN_01035eae(void)

{
  FUN_0102b134((undefined **)&DAT_0105dc20);
  return;
}


// ==== FUN_01035ec9 @ 01035ec9

void FUN_01035ec9(void)

{
  FUN_01002918(10);
  return;
}


// ==== FUN_01035ee2 @ 01035ee2

void FUN_01035ee2(void)

{
  FUN_01002918(10);
  return;
}


// ==== FUN_01035f02 @ 01035f02

void FUN_01035f02(void)

{
  FUN_01002918(0xb);
  return;
}


// ==== FUN_01035f1b @ 01035f1b

void FUN_01035f1b(undefined8 param_1,longlong param_2)

{
  FUN_0102b134(*(undefined ***)(param_2 + 0x40));
  return;
}


// ==== FUN_01035f33 @ 01035f33

void FUN_01035f33(undefined8 param_1,longlong param_2)

{
  FUN_0102b134(*(undefined ***)(param_2 + 0x60));
  return;
}


// ==== FUN_01035f4b @ 01035f4b

void FUN_01035f4b(undefined8 param_1,longlong param_2)

{
  FUN_0102b134(*(undefined ***)(param_2 + 0x50));
  return;
}


// ==== FUN_01035f63 @ 01035f63

void FUN_01035f63(undefined8 param_1,longlong param_2)

{
  FUN_0102b134(*(undefined ***)(param_2 + 0x68));
  return;
}


// ==== FUN_01035f7b @ 01035f7b

void FUN_01035f7b(undefined8 param_1,longlong param_2)

{
  _unlock_fhandle(*(int *)(param_2 + 0x60));
  return;
}


// ==== FUN_01035f92 @ 01035f92

void FUN_01035f92(void)

{
  FUN_01002918(1);
  return;
}


// ==== FUN_01035fab @ 01035fab

void FUN_01035fab(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  if (*(int *)(param_2 + 0x40) != 0) {
    if (*(int *)(param_2 + 0x44) == 0) {
      puVar2 = *(uint **)(param_2 + 0x80);
    }
    else {
      puVar2 = *(uint **)(param_2 + 0x80);
      pbVar1 = (byte *)((&DAT_01068480)[(longlong)(int)*puVar2 >> 5] + 8 +
                       (ulonglong)(*puVar2 & 0x1f) * 0x38);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    _unlock_fhandle(*puVar2);
  }
  return;
}


// ==== FUN_01036000 @ 01036000

void FUN_01036000(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f138);
  FUN_0102acd0(FUN_01036330);
  return;
}


// ==== FUN_01036030 @ 01036030

void FUN_01036030(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f100);
  FUN_0102acd0(FUN_01036350);
  return;
}


// ==== FUN_01036060 @ 01036060

void FUN_01036060(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f230);
  FUN_0102acd0(FUN_01036370);
  return;
}


// ==== FUN_01036090 @ 01036090

void FUN_01036090(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f2b0);
  FUN_0102acd0(FUN_01036390);
  return;
}


// ==== FUN_010360c0 @ 010360c0

void FUN_010360c0(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f330);
  FUN_0102acd0(FUN_010363b0);
  return;
}


// ==== FUN_010360f0 @ 010360f0

void FUN_010360f0(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f3b0);
  FUN_0102acd0(FUN_010363d0);
  return;
}


// ==== FUN_01036120 @ 01036120

void FUN_01036120(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f438);
  FUN_0102acd0(FUN_010363f0);
  return;
}


// ==== FUN_01036150 @ 01036150

void FUN_01036150(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f4b8);
  FUN_0102acd0(FUN_01036410);
  return;
}


// ==== FUN_01036180 @ 01036180

void FUN_01036180(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f538);
  FUN_0102acd0(FUN_01036430);
  return;
}


// ==== FUN_010361b0 @ 010361b0

void FUN_010361b0(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f5b0);
  FUN_0102acd0(FUN_01036450);
  return;
}


// ==== FUN_010361e0 @ 010361e0

void FUN_010361e0(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f630);
  FUN_0102acd0(FUN_01036470);
  return;
}


// ==== FUN_01036210 @ 01036210

void FUN_01036210(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f6d8);
  FUN_0102acd0(FUN_01036490);
  return;
}


// ==== FUN_01036240 @ 01036240

void FUN_01036240(void)

{
  FUN_01006bc0((longlong *)&DAT_0105f760);
  FUN_0102acd0(FUN_010364b0);
  return;
}


// ==== FUN_01036270 @ 01036270

void FUN_01036270(void)

{
  FUN_01006bc0((longlong *)&DAT_010616a8);
  FUN_0102acd0(FUN_010364d0);
  return;
}


// ==== FUN_010362a0 @ 010362a0

void FUN_010362a0(void)

{
  FUN_01006bc0((longlong *)&DAT_01067118);
  FUN_0102acd0(FUN_010364f0);
  return;
}


// ==== FUN_010362d0 @ 010362d0

void FUN_010362d0(void)

{
  FUN_01031bc0((longlong *)&DAT_01067180);
  FUN_0102acd0(FUN_01036510);
  return;
}


// ==== FUN_01036300 @ 01036300

void FUN_01036300(void)

{
  FUN_01033010((longlong *)&DAT_01067360);
  FUN_0102acd0(FUN_01036530);
  return;
}


// ==== FUN_01036330 @ 01036330

void FUN_01036330(void)

{
  FUN_01006be0(0x105f138);
  return;
}


// ==== FUN_01036350 @ 01036350

void FUN_01036350(void)

{
  FUN_01006be0(0x105f100);
  return;
}


// ==== FUN_01036370 @ 01036370

void FUN_01036370(void)

{
  FUN_01006be0(0x105f230);
  return;
}


// ==== FUN_01036390 @ 01036390

void FUN_01036390(void)

{
  FUN_01006be0(0x105f2b0);
  return;
}


// ==== FUN_010363b0 @ 010363b0

void FUN_010363b0(void)

{
  FUN_01006be0(0x105f330);
  return;
}


// ==== FUN_010363d0 @ 010363d0

void FUN_010363d0(void)

{
  FUN_01006be0(0x105f3b0);
  return;
}


// ==== FUN_010363f0 @ 010363f0

void FUN_010363f0(void)

{
  FUN_01006be0(0x105f438);
  return;
}


// ==== FUN_01036410 @ 01036410

void FUN_01036410(void)

{
  FUN_01006be0(0x105f4b8);
  return;
}


// ==== FUN_01036430 @ 01036430

void FUN_01036430(void)

{
  FUN_01006be0(0x105f538);
  return;
}


// ==== FUN_01036450 @ 01036450

void FUN_01036450(void)

{
  FUN_01006be0(0x105f5b0);
  return;
}


// ==== FUN_01036470 @ 01036470

void FUN_01036470(void)

{
  FUN_01006be0(0x105f630);
  return;
}


// ==== FUN_01036490 @ 01036490

void FUN_01036490(void)

{
  FUN_01006be0(0x105f6d8);
  return;
}


// ==== FUN_010364b0 @ 010364b0

void FUN_010364b0(void)

{
  FUN_01006be0(0x105f760);
  return;
}


// ==== FUN_010364d0 @ 010364d0

void FUN_010364d0(void)

{
  FUN_01006be0(0x10616a8);
  return;
}


// ==== FUN_010364f0 @ 010364f0

void FUN_010364f0(void)

{
  FUN_01006be0(0x1067118);
  return;
}


// ==== FUN_01036510 @ 01036510

void FUN_01036510(void)

{
  FUN_01031be0(0x1067180);
  return;
}


// ==== FUN_01036530 @ 01036530

void FUN_01036530(void)

{
  FUN_01033050((CControlBarInfo *)&DAT_01067360);
  return;
}


