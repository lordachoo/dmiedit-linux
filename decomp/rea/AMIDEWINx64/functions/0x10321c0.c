// rea decompile_all
// name: FUN_010321c0
// address: 0x10321c0
// body: available
// range: 0x10321c0-0x10324a9 inclusive
// range: 0x10324ac-0x10324ee inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_010321c0(void)

{
  undefined1 *puVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 extraout_var;
  uint local_30;
  uint local_2c;
  int local_1c;
  int local_10;
  int local_c;
  
  cVar2 = FUN_01028760(&DAT_010671f0,(undefined1 *)&DAT_010671f8,&DAT_010671e0,
                       (undefined1 *)&DAT_010671e8,&DAT_010671c8);
  if (cVar2 == '\0') {
    FUN_010300c0(&DAT_010671c8,0,0x18);
    FUN_01032570((longlong *)&DAT_010671e0,(longlong *)&DAT_010671e8);
    puVar1 = DAT_010671e8;
    if (DAT_010671e8 != (undefined1 *)0x0) {
      *(undefined4 *)(DAT_010671e8 + 0x10) = 0xc0000001;
      *(uint *)(puVar1 + 0x18) = DAT_0105e204;
      *(undefined4 *)(puVar1 + 0x1c) = 0;
    }
    FUN_010300c0((undefined1 *)&local_30,0,0x1c);
    local_1c = -0x3fffffff;
    local_30 = 0;
    local_2c = DAT_0105e204;
    iVar4 = FUN_01032530();
    FUN_01027ba0(DAT_0105dff0,(byte)iVar4,&local_30);
    uVar3 = FUN_010324f0();
    if ((uVar3 < 2) || (DAT_010671e8 == (undefined1 *)0x0)) {
      local_10 = local_1c;
    }
    else {
      local_10 = *(int *)(DAT_010671e8 + 0x10);
    }
    lVar7 = FUN_010285c0(0x1046030);
    FUN_01031680(4,0x1046118,lVar7,0xab);
    puVar1 = DAT_010671e8;
    if ((DAT_010671e8 == (undefined1 *)0x0) || (*(int *)(DAT_010671e8 + 0x10) != 0)) {
      if (local_1c == 0) {
        DAT_010671e0 = (ulonglong)local_2c;
        uVar6 = CONCAT71((uint7)(uint3)(local_2c >> 8),1);
      }
      else {
        if (DAT_010671e8 != (undefined1 *)0x0) {
          *(undefined4 *)(DAT_010671e8 + 0x10) = 0xc0000001;
          *(uint *)(puVar1 + 0x18) = DAT_0105e204;
          *(undefined4 *)(puVar1 + 0x1c) = 1;
        }
        local_1c = -0x3fffffff;
        local_30 = 1;
        local_2c = DAT_0105e204;
        iVar4 = FUN_01032530();
        FUN_01027ba0(DAT_0105dff0,(byte)iVar4,&local_30);
        uVar3 = FUN_010324f0();
        if ((uVar3 < 2) || (DAT_010671e8 == (undefined1 *)0x0)) {
          local_c = local_1c;
        }
        else {
          local_c = *(int *)(DAT_010671e8 + 0x10);
        }
        lVar7 = FUN_010285c0(0x1046030);
        FUN_01031680(4,0x10460f0,lVar7,0xca);
        if ((DAT_010671e8 == (undefined1 *)0x0) || (*(int *)(DAT_010671e8 + 0x10) != 0)) {
          if (local_1c == 0) {
            DAT_010671e0 = (ulonglong)local_2c;
            uVar6 = CONCAT71((uint7)(uint3)(local_2c >> 8),1);
          }
          else {
            lVar7 = FUN_010285c0(0x1046030);
            uVar5 = FUN_01031680(4,0x10460c0,lVar7,0xd9);
            uVar6 = CONCAT44(extraout_var,uVar5) & 0xffffffffffffff00;
          }
        }
        else {
          FUN_01030120(&DAT_010671c8,DAT_010671e8,0x18);
          DAT_010671f0 = *(undefined8 *)(DAT_010671e8 + 8);
          DAT_010671f8 = FUN_01027900((int)DAT_010671f0,DAT_0105e204);
          uVar6 = CONCAT71((int7)((ulonglong)DAT_010671f8 >> 8),1);
        }
      }
    }
    else {
      FUN_01030120(&DAT_010671c8,DAT_010671e8,0x18);
      DAT_010671f0 = *(undefined8 *)(DAT_010671e8 + 8);
      DAT_010671f8 = FUN_01027900((int)DAT_010671f0,DAT_0105e204);
      uVar6 = CONCAT71((int7)((ulonglong)DAT_010671f8 >> 8),1);
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}

