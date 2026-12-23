// rea decompile_all
// name: FUN_010269c0
// address: 0x10269c0
// body: available
// range: 0x10269c0-0x1026d22 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010269c0(ulonglong *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined1 *_Memory;
  undefined1 *puVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined1 local_res18;
  ulonglong *local_38;
  int local_28;
  
  _Memory = FUN_01003674((longlong)(int)(DAT_010612a8 + 0x400),4);
  if (_Memory == (undefined1 *)0x0) {
    local_28 = 0x120001;
  }
  else {
    if (DAT_010612b8 == 0) {
      DAT_010612b8 = DAT_010612a4 * DAT_010612a8;
    }
    puVar2 = _Memory + 0xc;
    local_28 = FUN_01026500(puVar2,param_2);
    if (local_28 == 0) {
      local_38 = (ulonglong *)FUN_01027130((ushort)(byte)puVar2[param_3],(longlong)puVar2);
      if (local_38 == (ulonglong *)0x0) {
        local_38 = param_1;
      }
      else {
        FUN_0102b560((longlong)local_38,param_1);
      }
      sVar3 = strlen((char *)local_38);
      memcpy(_Memory + 0x10,local_38,sVar3 + 1);
      strlen((char *)param_1);
      *_Memory = 5;
      local_res18 = (undefined1)param_3;
      _Memory[1] = local_res18;
      *(undefined4 *)(_Memory + 2) = 0;
      *(undefined4 *)(_Memory + 6) = 0;
      sVar3 = strlen(_Memory + 0x10);
      *(short *)(_Memory + 10) = (short)sVar3 + 1;
      if (param_4 == 1) {
        *_Memory = 0;
        uVar1 = FUN_01026fd0((char *)param_1);
        *(uint *)(_Memory + 6) = uVar1;
        *(undefined2 *)(_Memory + 10) = 1;
      }
      else if (param_4 == 2) {
        *_Memory = 1;
        uVar1 = FUN_01026fd0((char *)param_1);
        *(uint *)(_Memory + 6) = uVar1;
        *(undefined2 *)(_Memory + 10) = 2;
      }
      else if (param_4 == 4) {
        *_Memory = 2;
        uVar1 = FUN_01026fd0((char *)param_1);
        *(uint *)(_Memory + 6) = uVar1;
        *(undefined2 *)(_Memory + 10) = 4;
      }
      else if (param_4 == 0x10) {
        *_Memory = 6;
        *(undefined4 *)(_Memory + 6) = 0;
        *(undefined2 *)(_Memory + 10) = 0x10;
        memcpy(_Memory + 0x10,param_1,0x10);
      }
      if (DAT_0105f87f == '\0') {
        if (DAT_0105f880 != '\0') {
          local_28 = FUN_010262e0(_Memory,0,1,DAT_010612c0,DAT_010612bc);
        }
      }
      else {
        local_28 = FUN_01025ec0(_Memory,0,1,DAT_010612c0,DAT_010612bc);
      }
      if (DAT_0105db90 != 0) {
        uVar4 = FUN_01026e40((short)DAT_0105db90);
        local_28 = (int)uVar4;
      }
    }
  }
  if (_Memory != (undefined1 *)0x0) {
    free(_Memory);
  }
  return local_28;
}

