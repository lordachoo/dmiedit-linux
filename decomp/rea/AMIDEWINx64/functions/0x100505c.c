// rea decompile_all
// name: FUN_0100505c
// address: 0x100505c
// body: available
// range: 0x100505c-0x10051ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0100505c(longlong *param_1,DWORD param_2,LPCSTR param_3,int param_4,LPWORD param_5,
                 UINT param_6,undefined8 param_7,int param_8)

{
  size_t _Size;
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  LPCWSTR lpSrcStr;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined1 auStackY_68 [32];
  ulonglong local_38 [2];
  
  local_38[0] = DAT_0104a270 ^ (ulonglong)local_38;
  if (param_6 == 0) {
    param_6 = *(UINT *)(*param_1 + 4);
  }
  iVar2 = MultiByteToWideChar(param_6,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,0)
  ;
  puVar6 = auStackY_68;
  uVar7 = (ulonglong)iVar2;
  if (iVar2 == 0) goto LAB_01005195;
  if ((iVar2 < 1) || (0x7ffffffffffffff0 < uVar7)) {
    lpSrcStr = (LPCWSTR)0x0;
    puVar6 = auStackY_68;
  }
  else {
    _Size = uVar7 * 2 + 0x10;
    if (_Size < 0x401) {
      uVar3 = uVar7 * 2 + 0x1f;
      if (uVar3 <= _Size) {
        uVar3 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar3 & 0xfffffffffffffff0);
      puVar6 = auStackY_68 + lVar1;
      puVar5 = auStackY_68 + lVar1;
      puVar4 = (undefined4 *)((longlong)local_38 + lVar1);
      if (puVar4 == (undefined4 *)0x0) goto LAB_01005195;
      *puVar4 = 0xcccc;
    }
    else {
      puVar4 = malloc(_Size);
      puVar5 = auStackY_68;
      lpSrcStr = (LPCWSTR)0x0;
      puVar6 = auStackY_68;
      if (puVar4 == (undefined4 *)0x0) goto LAB_01005137;
      *puVar4 = 0xdddd;
    }
    lpSrcStr = (LPCWSTR)(puVar4 + 4);
    puVar6 = puVar5;
  }
LAB_01005137:
  if (lpSrcStr != (LPCWSTR)0x0) {
    *(undefined8 *)(puVar6 + -8) = 0x100514c;
    FUN_01004ab0((ulonglong *)lpSrcStr,0,uVar7 * 2);
    *(int *)(puVar6 + 0x28) = iVar2;
    *(LPCWSTR *)(puVar6 + 0x20) = lpSrcStr;
    *(undefined8 *)(puVar6 + -8) = 0x1005169;
    iVar2 = MultiByteToWideChar(param_6,1,param_3,param_4,*(LPWSTR *)(puVar6 + 0x20),
                                *(int *)(puVar6 + 0x28));
    if (iVar2 != 0) {
      *(undefined8 *)(puVar6 + -8) = 0x1005180;
      GetStringTypeW(param_2,lpSrcStr,iVar2,param_5);
    }
    if (*(int *)(lpSrcStr + -8) == 0xdddd) {
      *(undefined8 *)(puVar6 + -8) = 0x1005193;
      free(lpSrcStr + -8);
    }
  }
LAB_01005195:
  uVar7 = local_38[0] ^ (ulonglong)local_38;
  *(undefined8 *)(puVar6 + -8) = 0x10051a1;
  FUN_010026f0(uVar7);
  return;
}

