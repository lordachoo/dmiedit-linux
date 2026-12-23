// rea decompile_all
// name: FUN_0102ec50
// address: 0x102ec50
// body: available
// range: 0x102ec50-0x102ed85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102ec50(uint param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_68 [32];
  longlong local_48;
  LPCSTR local_40;
  int local_38;
  uint local_34 [3];
  undefined1 local_28 [8];
  ulonglong local_20;
  
  local_20 = DAT_0104a270 ^ (ulonglong)auStack_68;
  local_38 = 0;
  local_40 = (LPCSTR)0x0;
  local_48 = 0;
  local_34[0] = 0;
  puVar5 = &DAT_01045c4c;
  puVar6 = local_28;
  for (lVar4 = 5; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0102ee70((longlong *)&DAT_010616a8);
  local_40 = (LPCSTR)FUN_01027500((ulonglong)param_1,(ulonglong *)*param_2);
  if (local_40 != (LPCSTR)0x0) {
    uVar1 = FUN_01031090(local_40,&local_48,local_34);
    local_38 = (int)uVar1;
    if ((local_38 == 0) && (uVar2 = FUN_0102eda0(local_48,local_34[0]), (uVar2 & 0xff) != 0)) {
      plVar3 = FUN_01006ae0((undefined8 *)&DAT_010616a8,0);
      if (*plVar3 + 0x10U < local_48 + (ulonglong)local_34[0]) {
        plVar3 = FUN_01006ae0((undefined8 *)&DAT_010616a8,0);
        FUN_0102ee10(local_48,*plVar3 + 0x10,local_34[0]);
      }
      FUN_0102ed90();
      FUN_01027ab0(local_40);
    }
  }
  FUN_010026f0(local_20 ^ (ulonglong)auStack_68);
  return;
}

