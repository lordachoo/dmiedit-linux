// rea decompile_all
// name: FUN_01005ed4
// address: 0x1005ed4
// body: available
// range: 0x1005ed4-0x1006167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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

