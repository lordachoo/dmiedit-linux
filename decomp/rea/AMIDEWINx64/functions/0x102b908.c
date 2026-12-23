// rea decompile_all
// name: FUN_0102b908
// address: 0x102b908
// body: available
// range: 0x102b908-0x102b9f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0102b908(void)

{
  uint uVar1;
  BOOL BVar2;
  byte *pbVar3;
  DWORD local_res8 [2];
  DWORD local_res10 [2];
  _INPUT_RECORD local_28;
  
  uVar1 = DAT_0105dfb0;
  local_res10[0] = 0;
  if (DAT_0105dfb0 == 0xffffffff) {
    if (DAT_0105dfc8 == (HANDLE)0xfffffffffffffffe) {
      __initconin();
    }
    if (DAT_0105dfc8 == (HANDLE)0xffffffffffffffff) {
      uVar1 = 0xffffffff;
    }
    else {
      GetConsoleMode(DAT_0105dfc8,local_res10);
      SetConsoleMode(DAT_0105dfc8,0);
      do {
        do {
          BVar2 = ReadConsoleInputA(DAT_0105dfc8,&local_28,1,local_res8);
          if ((BVar2 == 0) || (local_res8[0] == 0)) {
            uVar1 = 0xffffffff;
            goto LAB_0102b9d3;
          }
        } while ((local_28.EventType != 1) || (local_28.Event.KeyEvent.bKeyDown == 0));
        uVar1 = (uint)(byte)local_28.Event.MouseEvent.dwControlKeyState._2_1_;
        if (local_28.Event.MouseEvent.dwControlKeyState._2_1_ != 0) goto LAB_0102b9d3;
        pbVar3 = (byte *)_getextendedkeycode((longlong)&local_28.Event);
      } while (pbVar3 == (byte *)0x0);
      uVar1 = (uint)*pbVar3;
      DAT_0105dfb0 = (uint)pbVar3[1];
LAB_0102b9d3:
      if (local_res10[0] != 0) {
        SetConsoleMode(DAT_0105dfc8,local_res10[0]);
      }
    }
  }
  else {
    DAT_0105dfb0 = 0xffffffff;
    uVar1 = uVar1 & 0xff;
  }
  return uVar1;
}

