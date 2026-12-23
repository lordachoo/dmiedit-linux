// rea decompile_all
// name: FUN_0100f9f0
// address: 0x100f9f0
// body: available
// range: 0x100f9f0-0x1010443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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

