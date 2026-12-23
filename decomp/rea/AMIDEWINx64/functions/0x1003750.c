// rea decompile_all
// name: setSBUpLow
// address: 0x1003750
// body: available
// range: 0x1003750-0x1003932 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    void __cdecl setSBUpLow(struct threadmbcinfostruct * __ptr64)
   
   Library: Visual Studio 2008 Release */

void __cdecl setSBUpLow(threadmbcinfostruct *param_1)

{
  byte bVar1;
  BOOL BVar2;
  uint uVar3;
  uchar *puVar4;
  int iVar5;
  ulonglong *puVar6;
  longlong lVar7;
  longlong lVar8;
  BYTE *pBVar9;
  WORD *pWVar10;
  undefined1 auStackY_588 [32];
  _cpinfo local_538;
  ulonglong local_518 [32];
  byte local_418 [256];
  byte local_318 [256];
  WORD local_218 [256];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStackY_588;
  BVar2 = GetCPInfo(param_1->mbcodepage,&local_538);
  lVar8 = 0x100;
  if (BVar2 == 0) {
    uVar3 = 0;
    puVar4 = param_1->mbctype + 5;
    do {
      if (uVar3 - 0x41 < 0x1a) {
        *puVar4 = *puVar4 | 0x10;
        bVar1 = (char)uVar3 + 0x20;
LAB_010038f6:
        puVar4[0x100] = bVar1;
      }
      else {
        if (uVar3 - 0x61 < 0x1a) {
          *puVar4 = *puVar4 | 0x20;
          bVar1 = (char)uVar3 - 0x20;
          goto LAB_010038f6;
        }
        puVar4[0x100] = 0;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    puVar6 = local_518;
    do {
      *(char *)puVar6 = (char)uVar3;
      uVar3 = uVar3 + 1;
      puVar6 = (ulonglong *)((longlong)puVar6 + 1);
    } while (uVar3 < 0x100);
    local_518[0]._0_1_ = 0x20;
    pBVar9 = local_538.LeadByte;
    while (local_538.LeadByte[0] != 0) {
      if ((uint)local_538.LeadByte[0] <= (uint)pBVar9[1]) {
        iVar5 = (uint)pBVar9[1] - (uint)local_538.LeadByte[0];
        FUN_01004ab0((ulonglong *)((longlong)local_518 + (ulonglong)local_538.LeadByte[0]),
                     CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),0x20),(ulonglong)(iVar5 + 1));
      }
      pBVar9 = pBVar9 + 2;
      local_538.LeadByte[0] = *pBVar9;
    }
    __crtGetStringTypeA((_locale_t)0x0,1,(LPCSTR)local_518,0x100,local_218,param_1->mbcodepage,
                        *(BOOL *)param_1->mbulinfo);
    __crtLCMapStringA((_locale_t)0x0,(LPCWSTR)(ulonglong)*(uint *)param_1->mbulinfo,0x100,
                      (LPCSTR)local_518,0x100,(LPSTR)local_418,0x100,param_1->mbcodepage,0);
    __crtLCMapStringA((_locale_t)0x0,(LPCWSTR)(ulonglong)*(uint *)param_1->mbulinfo,0x200,
                      (LPCSTR)local_518,0x100,(LPSTR)local_318,0x100,param_1->mbcodepage,0);
    pWVar10 = local_218;
    puVar4 = param_1->mbctype + 5;
    lVar7 = 0;
    do {
      if ((*pWVar10 & 1) == 0) {
        if ((*pWVar10 & 2) != 0) {
          *puVar4 = *puVar4 | 0x20;
          bVar1 = local_318[lVar7];
          goto LAB_010038ae;
        }
        puVar4[0x100] = 0;
      }
      else {
        *puVar4 = *puVar4 | 0x10;
        bVar1 = local_418[lVar7];
LAB_010038ae:
        puVar4[0x100] = bVar1;
      }
      puVar4 = puVar4 + 1;
      lVar7 = lVar7 + 1;
      pWVar10 = pWVar10 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStackY_588);
  return;
}

