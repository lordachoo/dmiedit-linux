// rea decompile_all
// name: FUN_0100a200
// address: 0x100a200
// body: available
// range: 0x100a200-0x100a43e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0100a200(void)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  int local_48;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_20;
  
  local_40 = (void *)0x0;
  local_40 = (void *)FUN_01027a00(0x10000);
  if (local_40 == (void *)0x0) {
    iVar3 = 0x22;
  }
  else {
    local_2c = 0;
    local_38 = local_40;
    while (uVar2 = FUN_01006aa0(0x105f3b0), local_2c < uVar2) {
      for (local_30 = 0; local_30 < 3; local_30 = local_30 + 1) {
        uVar6 = (ulonglong)local_30;
        plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_2c);
        iVar3 = strcmp((char *)(*(longlong *)(*plVar4 + 4) + 1),
                       *(char **)((longlong)&PTR_DAT_0104c100 + uVar6 * 0x2c));
        if (iVar3 == 0) {
          plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_2c);
          if (*(char *)(*plVar4 + 0xc) == '\0') {
            local_48 = FUN_01011eb0((undefined8 *)
                                    ((longlong)&PTR_DAT_0104c100 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104c108 + (ulonglong)local_30 * 0x2c),0,
                                    (longlong *)&local_40);
          }
          else {
            plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_2c);
            lVar1 = *plVar4;
            plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_2c);
            local_48 = FUN_01012890((undefined8 *)
                                    ((longlong)&PTR_DAT_0104c100 + (ulonglong)local_30 * 0x2c),
                                    *(int *)(&DAT_0104c108 + (ulonglong)local_30 * 0x2c),'\x01',
                                    *(ulonglong **)(*plVar4 + 0xd),*(ulonglong **)(lVar1 + 0x1a),
                                    (longlong *)&local_40);
          }
          if (local_48 != 0) {
            return local_48;
          }
          break;
        }
      }
      local_2c = local_2c + 1;
    }
    FUN_010142a0((longlong)local_38);
    FUN_01014420('\x01');
    fflush((FILE *)&DAT_0105dc20);
    FUN_01027ab0(local_38);
    local_28 = 0;
    while (uVar2 = FUN_01006aa0(0x105f3b0), local_28 < uVar2) {
      puVar5 = FUN_01006ae0((undefined8 *)&DAT_0105f3b0,local_28);
      local_20 = (void *)*puVar5;
      free(local_20);
      local_28 = local_28 + 1;
    }
    FUN_01006ab0(0x105f3b0);
    iVar3 = 0;
  }
  return iVar3;
}

