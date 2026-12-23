// rea decompile_all
// name: FUN_01034064
// address: 0x1034064
// body: available
// range: 0x1034064-0x10347c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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

