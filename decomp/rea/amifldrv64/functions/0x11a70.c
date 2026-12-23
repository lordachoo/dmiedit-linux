// rea decompile_all
// name: FUN_00011a70
// address: 0x11a70
// body: available
// range: 0x11a70-0x1211b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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

