// rea decompile_all
// name: FUN_010062c0
// address: 0x10062c0
// body: available
// range: 0x10062c0-0x100646a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010062c0(uint param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  uint local_18;
  char local_14 [20];
  
  local_14[0] = '\x01';
  FUN_01006480();
  FUN_01006c00();
  FUN_010069b0(0x105f138,param_1,(longlong)param_2);
  FUN_010070d0(&DAT_0105f138,local_14);
  if (local_14[0] == '\0') {
    FUN_01027470(&DAT_0105f138);
  }
  DAT_010670d0 = FUN_0102ec50(param_1,param_2);
  if (DAT_010670d0 != 0) {
    FUN_01027470(&DAT_0105f138);
  }
  DAT_010670d0 = FUN_01027390(&DAT_0105f138);
  if (DAT_010670d0 != 0) {
    FUN_01027470(&DAT_0105f138);
  }
  DAT_010670d0 = FUN_01006c80(&DAT_0105f100);
  if (DAT_010670d0 != 0) {
    FUN_01027470(&DAT_0105f138);
  }
  uVar3 = FUN_01006eb0(param_1,param_2,&DAT_0105f138,&DAT_0105f100);
  if ((uVar3 & 0xff) == 0) {
    FUN_010064c0();
    if (DAT_010670d0 != 0) {
      FUN_01006850(0,0);
    }
    iVar1 = FUN_01006aa0(0x105f138);
    if (iVar1 == 1) {
      FUN_01006850(0,0);
    }
    local_18 = 1;
    while( true ) {
      uVar2 = FUN_01006aa0(0x105f138);
      if (uVar2 <= local_18) break;
      plVar4 = FUN_01006ae0((undefined8 *)&DAT_0105f138,local_18);
      if (*(char *)(*plVar4 + 8) == '\0') {
        puVar5 = FUN_01006ae0((undefined8 *)&DAT_0105f138,local_18);
        FUN_01006850(*(longlong *)*puVar5,0);
      }
      local_18 = local_18 + 1;
    }
    FUN_01006670();
  }
  FUN_01027470(&DAT_0105f138);
  return DAT_010670d0;
}

