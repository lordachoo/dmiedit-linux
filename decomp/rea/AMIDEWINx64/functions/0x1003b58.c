// rea decompile_all
// name: FUN_01003b58
// address: 0x1003b58
// body: available
// range: 0x1003b58-0x1003da5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01003b58(int param_1,threadmbcinfostruct *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  UINT CodePage;
  BOOL BVar4;
  undefined4 uVar5;
  UINT *pUVar6;
  BYTE *pBVar7;
  uint uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  uchar *puVar11;
  ushort *puVar12;
  longlong lVar13;
  ushort *puVar14;
  byte *pbVar15;
  longlong lVar16;
  byte *pbVar17;
  undefined1 auStack_68 [32];
  _cpinfo local_48;
  ulonglong local_30;
  
  local_30 = DAT_0104a270 ^ (ulonglong)auStack_68;
  CodePage = getSystemCP(param_1);
  uVar5 = 0;
  if (CodePage != 0) {
    uVar8 = 0;
    lVar13 = 0;
    pUVar6 = &DAT_0104aac0;
LAB_01003ba9:
    if (*pUVar6 != CodePage) goto code_r0x01003bb1;
    FUN_01004ab0((ulonglong *)(param_2->mbctype + 4),0,0x101);
    pbVar17 = &DAT_0104aab8;
    lVar16 = 4;
    pbVar15 = (byte *)(lVar13 * 0x30 + 0x104aad0);
    do {
      bVar1 = *pbVar15;
      pbVar10 = pbVar15;
      while ((bVar1 != 0 && (pbVar10[1] != 0))) {
        uVar9 = (ulonglong)*pbVar10;
        if (*pbVar10 <= pbVar10[1]) {
          puVar11 = param_2->mbctype + uVar9 + 5;
          do {
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
            *puVar11 = *puVar11 | *pbVar17;
            puVar11 = puVar11 + 1;
          } while (uVar8 <= pbVar10[1]);
        }
        pbVar10 = pbVar10 + 2;
        bVar1 = *pbVar10;
      }
      pbVar15 = pbVar15 + 8;
      pbVar17 = pbVar17 + 1;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
    param_2->mbcodepage = CodePage;
    param_2->ismbcodepage = 1;
    if (CodePage == 0x3a4) {
      uVar5 = 0x411;
    }
    else if (CodePage == 0x3a8) {
      uVar5 = 0x804;
    }
    else if (CodePage == 0x3b5) {
      uVar5 = 0x412;
    }
    else if (CodePage == 0x3b6) {
      uVar5 = 0x404;
    }
    *(undefined4 *)param_2->mbulinfo = uVar5;
    puVar12 = param_2->mbulinfo + 2;
    puVar14 = (ushort *)(lVar13 * 0x30 + 0x104aac4);
    lVar13 = 6;
    do {
      uVar2 = *puVar14;
      puVar14 = puVar14 + 1;
      *puVar12 = uVar2;
      puVar12 = puVar12 + 1;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    goto LAB_01003d7b;
  }
LAB_01003b87:
  setSBCS(param_2);
LAB_01003d85:
  FUN_010026f0(local_30 ^ (ulonglong)auStack_68);
  return;
code_r0x01003bb1:
  uVar8 = uVar8 + 1;
  lVar13 = lVar13 + 1;
  pUVar6 = pUVar6 + 0xc;
  if (4 < uVar8) goto code_r0x01003bc0;
  goto LAB_01003ba9;
code_r0x01003bc0:
  BVar4 = GetCPInfo(CodePage,&local_48);
  if (BVar4 != 0) {
    FUN_01004ab0((ulonglong *)(param_2->mbctype + 4),0,0x101);
    param_2->mbcodepage = CodePage;
    param_2->mbulinfo[0] = 0;
    param_2->mbulinfo[1] = 0;
    if (local_48.MaxCharSize < 2) {
      param_2->ismbcodepage = 0;
    }
    else {
      pBVar7 = local_48.LeadByte;
      while ((local_48.LeadByte[0] != 0 && (pBVar7[1] != 0))) {
        bVar1 = *pBVar7;
        if ((uint)bVar1 <= (uint)pBVar7[1]) {
          puVar11 = param_2->mbctype + (ulonglong)bVar1 + 5;
          uVar9 = (ulonglong)(((uint)pBVar7[1] - (uint)bVar1) + 1);
          do {
            *puVar11 = *puVar11 | 4;
            puVar11 = puVar11 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        pBVar7 = pBVar7 + 2;
        local_48.LeadByte[0] = *pBVar7;
      }
      puVar11 = param_2->mbctype + 6;
      lVar13 = 0xfe;
      do {
        *puVar11 = *puVar11 | 8;
        puVar11 = puVar11 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      iVar3 = param_2->mbcodepage;
      if (iVar3 == 0x3a4) {
        uVar5 = 0x411;
      }
      else if (iVar3 == 0x3a8) {
        uVar5 = 0x804;
      }
      else if (iVar3 == 0x3b5) {
        uVar5 = 0x412;
      }
      else if (iVar3 == 0x3b6) {
        uVar5 = 0x404;
      }
      else {
        uVar5 = 0;
      }
      *(undefined4 *)param_2->mbulinfo = uVar5;
      param_2->ismbcodepage = 1;
    }
    puVar12 = param_2->mbulinfo + 2;
    for (lVar13 = 6; lVar13 != 0; lVar13 = lVar13 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
LAB_01003d7b:
    setSBUpLow(param_2);
    goto LAB_01003d85;
  }
  if (DAT_0105ea70 == 0) goto LAB_01003d85;
  goto LAB_01003b87;
}

