// rea decompile_all
// name: FUN_01004b9c
// address: 0x1004b9c
// body: available
// range: 0x1004b9c-0x1004d00 inclusive
// range: 0x1004d2a-0x1004e7f inclusive
// range: 0x1004eaa-0x1004fc0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_01004b9c(longlong *param_1,LCID param_2,uint param_3,LPCSTR param_4,int param_5,
                 undefined8 param_6,int param_7,UINT param_8,int param_9)

{
  LPCWSTR pWVar1;
  size_t sVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int iVar5;
  LPCSTR pCVar6;
  ulonglong uVar7;
  LPCWSTR lpSrcStr;
  undefined1 *puVar8;
  LPCWSTR lpWideCharStr;
  int iVar9;
  undefined1 auStackY_c8 [32];
  int local_88;
  int iStack_84;
  int local_7c;
  int local_78 [2];
  LPCWSTR local_70;
  LPCWSTR local_68;
  LPCWSTR local_60;
  LPCWSTR local_58;
  LPCWSTR local_50;
  LPCWSTR local_48;
  ulonglong local_40;
  
  local_40 = DAT_0104a270 ^ (ulonglong)&local_88;
  iVar5 = param_5;
  if (0 < param_5) {
    pCVar6 = param_4;
    iVar9 = param_5;
    do {
      iVar9 = iVar9 + -1;
      if (*pCVar6 == '\0') goto LAB_01004bf8;
      pCVar6 = pCVar6 + 1;
    } while (iVar9 != 0);
    iVar9 = -1;
LAB_01004bf8:
    iVar5 = (param_5 - iVar9) + -1;
    if (iVar5 < param_5) {
      iVar5 = param_5 - iVar9;
    }
  }
  lpWideCharStr = (LPCWSTR)0x0;
  local_70 = (LPCWSTR)0x0;
  local_78[0] = 0;
  local_88 = 0;
  if (param_8 == 0) {
    param_8 = *(UINT *)(*param_1 + 4);
  }
  iVar9 = MultiByteToWideChar(param_8,(-(uint)(param_9 != 0) & 8) + 1,param_4,iVar5,(LPWSTR)0x0,0);
  puVar8 = auStackY_c8;
  local_7c = iVar9;
  if (iVar9 == 0) goto LAB_01004fa5;
  if ((iVar9 < 1) || (0xffffffffffffffe0U / (ulonglong)(longlong)iVar9 < 2)) {
    lpSrcStr = (LPCWSTR)0x0;
    puVar8 = auStackY_c8;
  }
  else {
    lVar3 = (longlong)iVar9 * 2;
    sVar2 = lVar3 + 0x10;
    if (sVar2 < 0x401) {
      uVar7 = lVar3 + 0x1f;
      if (uVar7 <= sVar2) {
        uVar7 = 0xffffffffffffff0;
      }
      lVar3 = -(uVar7 & 0xfffffffffffffff0);
      pWVar1 = (LPCWSTR)((longlong)local_78 + lVar3 + -0x10);
      local_50 = pWVar1;
      lpSrcStr = (LPCWSTR)0x0;
      puVar8 = auStackY_c8 + lVar3;
      if (pWVar1 != (LPCWSTR)0x0) {
        pWVar1[0] = L'쳌';
        pWVar1[1] = L'\0';
        lpSrcStr = (LPCWSTR)((longlong)local_78 + lVar3);
        local_50 = lpSrcStr;
        puVar8 = auStackY_c8 + lVar3;
      }
    }
    else {
      lpSrcStr = malloc(sVar2);
      local_60 = lpSrcStr;
      puVar8 = auStackY_c8;
      if (lpSrcStr != (LPCWSTR)0x0) {
        lpSrcStr[0] = L'\xdddd';
        lpSrcStr[1] = L'\0';
        lpSrcStr = lpSrcStr + 8;
        local_60 = lpSrcStr;
        puVar8 = auStackY_c8;
      }
    }
  }
  local_68 = lpSrcStr;
  if (lpSrcStr == (LPCWSTR)0x0) {
    *(undefined8 *)(puVar8 + -8) = 0x1004d3a;
    lpSrcStr = malloc((longlong)iVar9 * 2);
    local_68 = lpSrcStr;
    if (lpSrcStr == (LPCWSTR)0x0) goto LAB_01004fa5;
    local_78[0] = 1;
  }
  local_68 = lpSrcStr;
  *(int *)(puVar8 + 0x28) = iVar9;
  *(LPCWSTR *)(puVar8 + 0x20) = lpSrcStr;
  *(undefined8 *)(puVar8 + -8) = 0x1004d73;
  iVar5 = MultiByteToWideChar(param_8,1,param_4,iVar5,*(LPWSTR *)(puVar8 + 0x20),
                              *(int *)(puVar8 + 0x28));
  if (iVar5 != 0) {
    *(undefined4 *)(puVar8 + 0x28) = 0;
    *(undefined8 *)(puVar8 + 0x20) = 0;
    *(undefined8 *)(puVar8 + -8) = 0x1004da2;
    iVar5 = LCMapStringW(param_2,param_3,lpSrcStr,iVar9,*(LPWSTR *)(puVar8 + 0x20),
                         *(int *)(puVar8 + 0x28));
    iStack_84 = iVar5;
    if (iVar5 != 0) {
      if ((param_3 >> 10 & 1) == 0) {
        puVar4 = puVar8;
        if ((iVar5 < 1) || (0xffffffffffffffe0U / (ulonglong)(longlong)iVar5 < 2)) {
          lpWideCharStr = (LPCWSTR)0x0;
        }
        else {
          lVar3 = (longlong)iVar5 * 2;
          sVar2 = lVar3 + 0x10;
          if (sVar2 < 0x401) {
            uVar7 = lVar3 + 0x1f;
            if (uVar7 <= sVar2) {
              uVar7 = 0xffffffffffffff0;
            }
            *(undefined8 *)(puVar8 + -8) = 0x1004e36;
            lVar3 = -(uVar7 & 0xfffffffffffffff0);
            local_58 = (LPCWSTR)(puVar8 + lVar3 + 0x40);
            lpWideCharStr = (LPCWSTR)0x0;
            puVar4 = puVar8 + lVar3;
            if (local_58 != (LPCWSTR)0x0) {
              local_58[0] = L'쳌';
              local_58[1] = L'\0';
              lpWideCharStr = (LPCWSTR)(puVar8 + lVar3 + 0x50);
              local_58 = lpWideCharStr;
              puVar4 = puVar8 + lVar3;
            }
          }
          else {
            *(undefined8 *)(puVar8 + -8) = 0x1004e5c;
            lpWideCharStr = malloc(sVar2);
            local_48 = lpWideCharStr;
            if (lpWideCharStr != (LPCWSTR)0x0) {
              lpWideCharStr[0] = L'\xdddd';
              lpWideCharStr[1] = L'\0';
              lpWideCharStr = lpWideCharStr + 8;
              local_48 = lpWideCharStr;
            }
          }
        }
        puVar8 = puVar4;
        local_70 = lpWideCharStr;
        if (lpWideCharStr == (LPCWSTR)0x0) {
          *(undefined8 *)(puVar8 + -8) = 0x1004eba;
          lpWideCharStr = malloc((longlong)iVar5 * 2);
          if (lpWideCharStr == (LPCWSTR)0x0) goto LAB_01004f56;
          local_88 = 1;
        }
        *(int *)(puVar8 + 0x28) = iVar5;
        *(LPCWSTR *)(puVar8 + 0x20) = lpWideCharStr;
        *(undefined8 *)(puVar8 + -8) = 0x1004eec;
        iVar9 = LCMapStringW(param_2,param_3,lpSrcStr,iVar9,*(LPWSTR *)(puVar8 + 0x20),
                             *(int *)(puVar8 + 0x28));
        if (iVar9 != 0) {
          if (param_7 == 0) {
            *(undefined8 *)(puVar8 + 0x38) = 0;
            *(undefined8 *)(puVar8 + 0x30) = 0;
            *(undefined4 *)(puVar8 + 0x28) = 0;
            *(undefined8 *)(puVar8 + 0x20) = 0;
            *(undefined8 *)(puVar8 + -8) = 0x1004f21;
            WideCharToMultiByte(param_8,0,lpWideCharStr,iVar5,*(LPSTR *)(puVar8 + 0x20),
                                *(int *)(puVar8 + 0x28),*(LPCSTR *)(puVar8 + 0x30),
                                *(LPBOOL *)(puVar8 + 0x38));
          }
          else {
            *(undefined8 *)(puVar8 + 0x38) = 0;
            *(undefined8 *)(puVar8 + 0x30) = 0;
            *(int *)(puVar8 + 0x28) = param_7;
            *(undefined8 *)(puVar8 + 0x20) = param_6;
            *(undefined8 *)(puVar8 + -8) = 0x1004f53;
            WideCharToMultiByte(param_8,0,lpWideCharStr,iVar5,*(LPSTR *)(puVar8 + 0x20),
                                *(int *)(puVar8 + 0x28),*(LPCSTR *)(puVar8 + 0x30),
                                *(LPBOOL *)(puVar8 + 0x38));
          }
        }
      }
      else if ((param_7 != 0) && (iVar5 <= param_7)) {
        *(int *)(puVar8 + 0x28) = param_7;
        *(undefined8 *)(puVar8 + 0x20) = param_6;
        *(undefined8 *)(puVar8 + -8) = 0x1004df4;
        LCMapStringW(param_2,param_3,lpSrcStr,iVar9,*(LPWSTR *)(puVar8 + 0x20),
                     *(int *)(puVar8 + 0x28));
      }
    }
  }
LAB_01004f56:
  if (local_88 == 0) {
    if ((lpWideCharStr != (LPCWSTR)0x0) && (*(int *)(lpWideCharStr + -8) == 0xdddd)) {
      *(undefined8 *)(puVar8 + -8) = 0x1004f7c;
      free(lpWideCharStr + -8);
    }
  }
  else {
    *(undefined8 *)(puVar8 + -8) = 0x1004f64;
    free(lpWideCharStr);
  }
  if (local_78[0] == 0) {
    if ((lpSrcStr != (LPCWSTR)0x0) && (*(int *)(lpSrcStr + -8) == 0xdddd)) {
      *(undefined8 *)(puVar8 + -8) = 0x1004fa2;
      free(lpSrcStr + -8);
    }
  }
  else {
    *(undefined8 *)(puVar8 + -8) = 0x1004f8a;
    free(lpSrcStr);
  }
LAB_01004fa5:
  uVar7 = local_40 ^ (ulonglong)&local_88;
  *(undefined8 *)(puVar8 + -8) = 0x1004fb1;
  FUN_010026f0(uVar7);
  return;
}

