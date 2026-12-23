// rea decompile_all
// name: raise
// address: 0x1002ebc
// body: available
// range: 0x1002ebc-0x100312c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100302b with no resolved callee; its no-return basis is unknown.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    raise
   
   Library: Visual Studio 2008 Release */

int __cdecl raise(int _SigNum)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  ulong *puVar4;
  PVOID pvVar5;
  code *pcVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  PVOID Ptr;
  undefined8 *puVar9;
  undefined4 local_res8;
  undefined8 local_30;
  
  bVar2 = false;
  local_res8 = 0;
  pvVar5 = (PVOID)0x0;
  if (_SigNum == 2) {
    puVar9 = &DAT_0105ea10;
    Ptr = DAT_0105ea10;
    goto LAB_01003008;
  }
  if (_SigNum == 4) {
LAB_01002f93:
    pvVar5 = FUN_010023fc();
    if (pvVar5 == (PVOID)0x0) {
      return -1;
    }
    uVar1 = *(ulonglong *)((longlong)pvVar5 + 0xa0);
    uVar8 = uVar1;
    do {
      if (*(int *)(uVar8 + 4) == _SigNum) break;
      uVar8 = uVar8 + 0x10;
    } while (uVar8 < (longlong)DAT_0104a22c * 0x10 + uVar1);
    if (((longlong)DAT_0104a22c * 0x10 + uVar1 <= uVar8) || (*(int *)(uVar8 + 4) != _SigNum)) {
      uVar8 = 0;
    }
    puVar9 = (undefined8 *)(uVar8 + 8);
    pcVar6 = (code *)*puVar9;
  }
  else {
    if (_SigNum == 6) {
LAB_01002f7a:
      puVar9 = &DAT_0105ea20;
      Ptr = DAT_0105ea20;
    }
    else {
      if ((_SigNum == 8) || (_SigNum == 0xb)) goto LAB_01002f93;
      if (_SigNum == 0xf) {
        puVar9 = &DAT_0105ea28;
        Ptr = DAT_0105ea28;
      }
      else {
        if (_SigNum != 0x15) {
          if (_SigNum != 0x16) {
            puVar4 = __doserrno();
            *puVar4 = 0x16;
            FUN_01002b00();
            return -1;
          }
          goto LAB_01002f7a;
        }
        puVar9 = &DAT_0105ea18;
        Ptr = DAT_0105ea18;
      }
    }
LAB_01003008:
    local_res8 = 1;
    bVar2 = true;
    pcVar6 = DecodePointer(Ptr);
  }
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    FUN_010015d4(3);
    pcVar6 = (code *)swi(3);
    iVar3 = (*pcVar6)();
    return iVar3;
  }
  if (bVar2) {
    _lock(0);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = *(undefined8 *)((longlong)pvVar5 + 0xa8);
    *(undefined8 *)((longlong)pvVar5 + 0xa8) = 0;
    if (_SigNum == 8) {
      local_res8 = *(undefined4 *)((longlong)pvVar5 + 0xb0);
      *(undefined4 *)((longlong)pvVar5 + 0xb0) = 0x8c;
    }
  }
  if (_SigNum == 8) {
    for (iVar3 = DAT_0104a220; iVar3 < DAT_0104a220 + DAT_0104a224; iVar3 = iVar3 + 1) {
      *(undefined8 *)(*(longlong *)((longlong)pvVar5 + 0xa0) + 8 + (longlong)iVar3 * 0x10) = 0;
    }
  }
  else {
    uVar7 = FUN_0100230c();
    *puVar9 = uVar7;
  }
  if (bVar2) {
    FUN_01002918(0);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,*(undefined4 *)((longlong)pvVar5 + 0xb0));
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  *(undefined8 *)((longlong)pvVar5 + 0xa8) = local_30;
  if (_SigNum == 8) {
    *(undefined4 *)((longlong)pvVar5 + 0xb0) = local_res8;
  }
  return 0;
}

