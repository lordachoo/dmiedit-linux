// rea decompile_all
// name: FUN_0001136c
// address: 0x1136c
// body: available
// range: 0x1136c-0x113f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; The Ghidra Program references PDB amifldrv64.pdb (GUID 50dbae3c-7457-4b05-91ce-473634c89117, age (hex) 3, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_0001136c(undefined4 *param_1)

{
  undefined2 uVar1;
  ulonglong uVar2;
  ulonglong in_CR8;
  undefined1 local_res10 [8];
  int local_res18 [2];
  undefined1 *local_res20;
  
  local_res20 = local_res10;
  local_res18[0] = 1;
  uVar2 = FUN_000113fc(*param_1,1,local_res18,&local_res20);
  if ((int)uVar2 == 0) {
    uVar1 = FUN_0001257f((int)local_res20,*(undefined1 *)(param_1 + 1),
                         (undefined4 *)((longlong)param_1 + 10));
    if (local_res18[0] == 0) {
      MmUnmapIoSpace(local_res20,1,in_CR8 & 0xff);
    }
    *(undefined2 *)(param_1 + 2) = uVar1;
  }
  return uVar2 & 0xffffffff;
}

