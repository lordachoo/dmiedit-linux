// rea decompile_all
// name: FUN_01014120
// address: 0x1014120
// body: available
// range: 0x1014120-0x101428f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_01014120(void)

{
  int iVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  int local_24;
  ulonglong local_20;
  
  FUN_01013f90();
  puVar2 = FUN_0102ab34(0x10);
  *puVar2 = DAT_0105f840;
  *(short *)(puVar2 + 1) = (short)DAT_0105f844;
  *(ushort *)((longlong)puVar2 + 6) = (ushort)((uint)DAT_0105f844 >> 0x10) & 0xfff;
  *(ushort *)((longlong)puVar2 + 6) = *(ushort *)((longlong)puVar2 + 6) | 0x1000;
  *(char *)((longlong)puVar2 + 9) = (char)DAT_0105f848;
  *(byte *)(puVar2 + 2) = (byte)((ushort)DAT_0105f848 >> 8) & 0x3f;
  *(byte *)(puVar2 + 2) = *(byte *)(puVar2 + 2) | 0x80;
  uVar3 = thunk_FUN_0102d4e8((ulonglong *)0x0);
  FUN_0102b620((ulong)uVar3);
  iVar1 = rand();
  FUN_01028440(iVar1 % 100);
  local_20 = FUN_01028430();
  for (local_24 = (uint)local_20 % 10 + 1; local_24 != 0; local_24 = local_24 + -1) {
    iVar1 = rand();
    FUN_01028440(iVar1 % 100);
    local_20 = FUN_01028430();
  }
  *(uint *)((longlong)puVar2 + 10) = (uint)local_20;
  *(short *)((longlong)puVar2 + 0xe) = (short)(local_20 >> 0x20);
  return puVar2;
}

