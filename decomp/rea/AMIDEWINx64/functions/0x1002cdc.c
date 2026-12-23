// rea decompile_all
// name: FUN_01002cdc
// address: 0x1002cdc
// body: available
// range: 0x1002cdc-0x1002e8e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_01002cdc(PEXCEPTION_RECORD param_1,PVOID param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  BOOL BVar4;
  uint *puVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  PEXCEPTION_RECORD local_38;
  undefined8 local_30;
  
  lVar1 = param_4[1];
  uVar7 = *(uint *)(param_4 + 9);
  uVar8 = (ulonglong)(int)uVar7;
  puVar2 = (uint *)param_4[7];
  uVar9 = *param_4 - lVar1;
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (uVar7 < *puVar2) {
      puVar5 = puVar2 + uVar8 * 4 + 3;
      local_38 = param_1;
      local_30 = param_3;
      do {
        if (((puVar5[-2] <= uVar9) && (uVar9 < puVar5[-1])) && (puVar5[1] != 0)) {
          if (*puVar5 != 1) {
            iVar3 = (*(code *)((ulonglong)*puVar5 + lVar1))(&local_38,param_2);
            if (iVar3 < 0) {
              return 0;
            }
            if (iVar3 < 1) goto LAB_01002def;
          }
          if (((param_1->ExceptionCode == 0xe06d7363) && (DAT_01068468 != (code *)0x0)) &&
             (BVar4 = _IsNonwritableInCurrentImage((PBYTE)&DAT_01068468), BVar4 != 0)) {
            (*DAT_01068468)(param_1,1);
          }
          FUN_01004710();
          RtlUnwindEx(param_2,(PVOID)((ulonglong)puVar5[1] + lVar1),param_1,
                      (PVOID)(longlong)(int)param_1->ExceptionCode,(PCONTEXT)param_4[5],
                      (PUNWIND_HISTORY_TABLE)param_4[8]);
          FUN_01004740();
        }
LAB_01002def:
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        puVar5 = puVar5 + 4;
      } while (uVar7 < *puVar2);
    }
  }
  else {
    uVar6 = param_4[4] - lVar1;
    if (uVar7 < *puVar2) {
      puVar5 = puVar2 + uVar8 * 4 + 2;
      do {
        if (puVar5[-1] <= uVar9) {
          uVar7 = *puVar5;
          if (uVar9 < uVar7) {
            if (((puVar5[-1] <= uVar6) && (uVar6 <= uVar7)) &&
               ((param_1->ExceptionFlags & 0x20) != 0)) {
              return 1;
            }
            if (puVar5[2] == 0) {
              *(int *)(param_4 + 9) = (int)uVar8 + 1;
              (*(code *)((ulonglong)puVar5[1] + lVar1))
                        (CONCAT71((uint7)(uint3)(uVar7 >> 8),1),param_2);
            }
            else if (uVar6 == puVar5[2]) {
              return 1;
            }
          }
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        puVar5 = puVar5 + 4;
      } while (uVar7 < *puVar2);
    }
  }
  return 1;
}

