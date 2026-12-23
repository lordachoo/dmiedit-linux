// rea decompile_all
// name: FUN_01007770
// address: 0x1007770
// body: available
// range: 0x1007770-0x1007e16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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

