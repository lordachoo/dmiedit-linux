// rea decompile_all
// name: FUN_140001c24
// address: 0x140001c24
// body: available
// range: 0x140001c24-0x140002103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 6db49090-b2ec-4782-baf2-cc851b35cdeb, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_140001c24(uint param_1,uint *param_2,uint param_3,undefined8 *param_4,uint param_5,
                 uint *param_6,uint *param_7)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint local_28;
  undefined4 uStack_24;
  
  lVar3 = FUN_140001bec(param_1);
  if ((char)lVar3 == '\0') {
    return -0x3fffffff;
  }
  if (param_1 < 0xfa002f15) {
    if (param_1 == 0xfa002f14) {
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_3 < 0x26) {
        return -0x3ffffdfa;
      }
      uVar4 = FUN_140001b74(*param_2);
      if ((char)uVar4 == '\0') {
        return -0x3fffffff;
      }
      uVar4 = FUN_140002720(param_2);
      iVar2 = (int)uVar4;
      goto LAB_1400020d5;
    }
    if (param_1 == 0xfa002ee0) {
      if (param_4 == (undefined8 *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if ((param_5 != param_3) && (param_5 < 8)) {
        return -0x3ffffdfa;
      }
      bVar1 = FUN_1400014e0();
      if (bVar1) {
        uVar5 = FUN_1400016bc(*param_2,(undefined8 *)(param_2 + 2),(undefined8 *)(param_2 + 1));
        iVar2 = (int)uVar5;
      }
      else {
        uVar5 = FUN_140001228(param_2,param_7);
        iVar2 = (int)uVar5;
      }
    }
    else {
      if (param_1 == 0xfa002ee4) {
        if (param_2 == (uint *)0x0) {
          return -0x3ffffdfa;
        }
        uVar5 = FUN_140001318((longlong)param_2,(longlong)param_7);
        iVar2 = (int)uVar5;
LAB_140001e91:
        *param_6 = 0;
        return iVar2;
      }
      if (param_1 == 0xfa002ee8) {
        if (param_2 == (uint *)0x0) {
          return -0x3ffffdfa;
        }
        FUN_140002900((undefined8 *)param_2);
        uVar4 = FUN_140002880((ulonglong)param_2[3],(undefined8 *)&local_28);
        if ((char)uVar4 == '\0') {
          return -0x3fffffff;
        }
        *param_6 = 0x14;
        param_2[4] = local_28;
        goto LAB_140001e70;
      }
      if (param_1 == 0xfa002eec) {
        if (param_4 == (undefined8 *)0x0) {
          return -0x3ffffdfa;
        }
        if (param_2 == (uint *)0x0) {
          return -0x3ffffdfa;
        }
        if ((param_5 != param_3) && (param_5 < 0x10)) {
          return -0x3ffffdfa;
        }
        uVar4 = FUN_140001b74(*param_2);
        if ((char)uVar4 == '\0') {
          return -0x3fffffff;
        }
        iVar2 = FUN_14000238c(param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar4 = 0x10;
        *param_6 = 0x10;
        goto LAB_140001da4;
      }
      if (param_1 == 0xfa002ef0) {
        if (param_2 == (uint *)0x0) {
          return -0x3ffffdfa;
        }
        if (param_3 < 0x10) {
          return -0x3ffffdfa;
        }
        uVar4 = FUN_140001b74(*param_2);
        if ((char)uVar4 == '\0') {
          return -0x3fffffff;
        }
        uVar4 = FUN_1400024a8(param_2);
        iVar2 = (int)uVar4;
        goto LAB_140001e91;
      }
      if (param_1 != 0xfa002ef8) {
        if (param_1 == 0xfa002efc) {
          if (param_2 == (uint *)0x0) {
            return -0x3ffffdfa;
          }
          if (param_3 < 0x16) {
            return -0x3ffffdfa;
          }
          uVar4 = FUN_140001b74(*param_2);
          if ((char)uVar4 == '\0') {
            return -0x3fffffff;
          }
          uVar4 = FUN_140002250(param_2);
          *param_6 = 0x16;
          return (int)uVar4;
        }
        if (param_1 == 0xfa002f08) {
          if ((param_4 == (undefined8 *)0x0) && (param_5 < 4)) {
            return -0x3ffffdfa;
          }
          *(undefined4 *)param_4 = 5;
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
        uVar4 = FUN_140001b74(*param_2);
        if ((char)uVar4 == '\0') {
          return -0x3fffffff;
        }
        uVar4 = FUN_1400025b8(param_2);
        *param_6 = 0x26;
        return (int)uVar4;
      }
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      iVar2 = FUN_1400028bc(*(undefined8 *)param_2,(longlong)(int)param_2[4]);
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar4 = 0x14;
    *param_6 = 0x14;
  }
  else {
    if ((param_1 + 0x5ffd0e8 & 0xfffffffb) == 0) {
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_3 < 0x26) {
        return -0x3ffffdfa;
      }
      uVar4 = FUN_140001b74(*param_2);
      if ((char)uVar4 == '\0') {
        return -0x3fffffff;
      }
      uVar4 = FUN_140002668(param_2);
      iVar2 = (int)uVar4;
LAB_1400020d5:
      *param_6 = 0x26;
      return iVar2;
    }
    if (param_1 == 0xfa002f20) {
      if (param_4 == (undefined8 *)0x0) {
        return -0x3ffffdfa;
      }
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      if ((param_5 != param_3) && (param_5 < 8)) {
        return -0x3ffffdfa;
      }
      bVar1 = FUN_1400014e0();
      if (bVar1) {
        uVar5 = FUN_1400016bc(*param_2,(undefined8 *)(param_2 + 3),(undefined8 *)(param_2 + 1));
        iVar2 = (int)uVar5;
      }
      else {
        uVar5 = FUN_14000137c(param_2,(longlong)param_7);
        iVar2 = (int)uVar5;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar4 = 0x20;
      *param_6 = 0x20;
      goto LAB_140001da4;
    }
    if (param_1 == 0xfa002f24) {
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      uVar5 = FUN_140001474((longlong)param_2,(longlong)param_7);
      iVar2 = (int)uVar5;
      goto LAB_140001e91;
    }
    if (param_1 != 0xfa002f28) {
      if (param_1 != 0xfa002f2c) {
        if (param_1 != 0xfa002f34) {
          if (param_1 != 0xfa002f38) {
            return -0x3ffffff3;
          }
          bVar1 = FUN_1400014e0();
          if (!bVar1) {
            return 0;
          }
          FUN_1400017cc();
          return 0;
        }
        if (param_2 == (uint *)0x0) {
          return -0x3ffffdfa;
        }
        if (param_3 < 0x3e) {
          return -0x3ffffdfa;
        }
        uVar5 = FUN_1400018b4((ushort)*param_2);
        if ((int)uVar5 < 0) {
          return (int)uVar5;
        }
        uVar5 = FUN_1400016e4((longlong)param_2);
        *param_6 = 0x3e;
        return (int)uVar5;
      }
      if (param_2 == (uint *)0x0) {
        return -0x3ffffdfa;
      }
      iVar2 = FUN_1400028bc(*(undefined8 *)param_2,*(longlong *)(param_2 + 4));
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar4 = 0x18;
      *param_6 = 0x18;
      goto LAB_140001da4;
    }
    if (param_2 == (uint *)0x0) {
      return -0x3ffffdfa;
    }
    uVar4 = FUN_140002880((ulonglong)param_2[3],(undefined8 *)&local_28);
    if ((char)uVar4 == '\0') {
      return -0x3fffffff;
    }
    *param_6 = 0x18;
    *(ulonglong *)(param_2 + 4) = CONCAT44(uStack_24,local_28);
LAB_140001e70:
    uVar4 = (ulonglong)*param_6;
  }
LAB_140001da4:
  FUN_140002e40(param_4,(undefined8 *)param_2,uVar4);
  return 0;
}

