// rea decompile_all
// name: FUN_0102bcbc
// address: 0x102bcbc
// body: available
// range: 0x102bcbc-0x102c392 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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

