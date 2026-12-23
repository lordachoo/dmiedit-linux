// rea decompile_all
// name: FUN_0102c96c
// address: 0x102c96c
// body: available
// range: 0x102c96c-0x102d4e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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

