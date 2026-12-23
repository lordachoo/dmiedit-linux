// rea decompile_all
// name: FUN_01034db4
// address: 0x1034db4
// body: available
// range: 0x1034db4-0x103549a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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

