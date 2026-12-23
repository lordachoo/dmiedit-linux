// rea decompile_all
// name: FUN_01010800
// address: 0x1010800
// body: available
// range: 0x1010800-0x1011042 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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

