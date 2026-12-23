// rea decompile_all
// name: FUN_01034990
// address: 0x1034990
// body: available
// range: 0x1034990-0x1034c2a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_01034990(LPCSTR param_1,char *param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uchar uVar6;
  int iVar7;
  ulong *puVar8;
  uchar *puVar9;
  uchar *puVar10;
  uint uVar11;
  uint uVar12;
  uint local_res10 [2];
  
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  cVar1 = *param_2;
  while (cVar1 == ' ') {
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  }
  if (*param_2 == 'a') {
    uVar12 = 0x109;
LAB_01034a1b:
    uVar11 = DAT_01067438 | 2;
  }
  else {
    if (*param_2 != 'r') {
      if (*param_2 != 'w') goto LAB_010349e1;
      uVar12 = 0x301;
      goto LAB_01034a1b;
    }
    uVar12 = 0;
    uVar11 = DAT_01067438 | 1;
  }
  puVar9 = (uchar *)(param_2 + 1);
  bVar2 = true;
  uVar6 = *puVar9;
  if (uVar6 != '\0') {
    do {
      if (!bVar2) break;
      if ((char)uVar6 < 'T') {
        if (uVar6 == 'S') {
          if (bVar3) goto LAB_01034b17;
          bVar3 = true;
          uVar12 = uVar12 | 0x20;
        }
        else if (uVar6 != ' ') {
          if (uVar6 == '+') {
            if ((uVar12 & 2) != 0) goto LAB_01034b17;
            uVar12 = uVar12 & 0xfffffffe | 2;
            uVar11 = uVar11 & 0xfffffffc | 0x80;
          }
          else if (uVar6 == ',') {
            bVar5 = true;
LAB_01034b17:
            bVar2 = false;
          }
          else if (uVar6 == 'D') {
            if ((uVar12 & 0x40) != 0) goto LAB_01034b17;
            uVar12 = uVar12 | 0x40;
          }
          else if (uVar6 == 'N') {
            uVar12 = uVar12 | 0x80;
          }
          else {
            if (uVar6 != 'R') goto LAB_010349e1;
            if (bVar3) goto LAB_01034b17;
            bVar3 = true;
            uVar12 = uVar12 | 0x10;
          }
        }
      }
      else if (uVar6 == 'T') {
        if ((uVar12 >> 0xc & 1) != 0) goto LAB_01034b17;
        uVar12 = uVar12 | 0x1000;
      }
      else if (uVar6 == 'b') {
        if ((uVar12 & 0xc000) != 0) goto LAB_01034b17;
        uVar12 = uVar12 | 0x8000;
      }
      else if (uVar6 == 'c') {
        if (bVar4) goto LAB_01034b17;
        bVar4 = true;
        uVar11 = uVar11 | 0x4000;
      }
      else if (uVar6 == 'n') {
        if (bVar4) goto LAB_01034b17;
        bVar4 = true;
        uVar11 = uVar11 & 0xffffbfff;
      }
      else {
        if (uVar6 != 't') goto LAB_010349e1;
        if ((uVar12 & 0xc000) != 0) goto LAB_01034b17;
        uVar12 = uVar12 | 0x4000;
      }
      puVar9 = puVar9 + 1;
      uVar6 = *puVar9;
    } while (uVar6 != '\0');
    if (bVar5) {
      for (; *puVar9 == ' '; puVar9 = puVar9 + 1) {
      }
      iVar7 = FUN_010359ac("ccs=",puVar9,4);
      if (iVar7 != 0) goto LAB_010349e1;
      puVar10 = puVar9 + 4;
      iVar7 = FUN_0103583c(puVar10,(uchar *)"UTF-8");
      if (iVar7 == 0) {
        puVar9 = puVar9 + 9;
        uVar12 = uVar12 | 0x40000;
      }
      else {
        iVar7 = FUN_0103583c(puVar10,(uchar *)"UTF-16LE");
        if (iVar7 == 0) {
          puVar9 = puVar9 + 0xc;
          uVar12 = uVar12 | 0x20000;
        }
        else {
          iVar7 = FUN_0103583c(puVar10,(uchar *)"UNICODE");
          if (iVar7 != 0) goto LAB_010349e1;
          puVar9 = puVar9 + 0xb;
          uVar12 = uVar12 | 0x10000;
        }
      }
    }
  }
  for (; *puVar9 == ' '; puVar9 = puVar9 + 1) {
  }
  if (*puVar9 == '\0') {
    iVar7 = FUN_010355b8(local_res10,param_1,uVar12,param_3,0x180);
    if (iVar7 == 0) {
      _DAT_01061688 = _DAT_01061688 + 1;
      *(undefined4 *)(param_4 + 1) = 0;
      *param_4 = 0;
      param_4[2] = 0;
      param_4[5] = 0;
      *(uint *)((longlong)param_4 + 0x1c) = local_res10[0];
      *(uint *)(param_4 + 3) = uVar11;
      return param_4;
    }
    return (undefined8 *)0x0;
  }
LAB_010349e1:
  puVar8 = __doserrno();
  *puVar8 = 0x16;
  FUN_01002b00();
  return (undefined8 *)0x0;
}

