// rea decompile_all
// name: FUN_010064c0
// address: 0x10064c0
// body: available
// range: 0x10064c0-0x1006669 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010064c0(void)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint local_18;
  
  local_18 = 0;
  do {
    uVar1 = FUN_01006aa0(0x105f100);
    if (uVar1 <= local_18) {
      return;
    }
    plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
    if (*(longlong *)(*plVar2 + 0xc) != 0) {
      puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if (*(int *)*puVar3 != 0) {
        puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
        FUN_01007160(*(int *)*puVar3);
        lVar4 = FUN_010285c0(0x1038880);
        FUN_01031680(2,0x1038850,lVar4,0x74);
      }
      puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      DAT_010670d0 = (**(code **)(*plVar2 + 0xc))(&DAT_0105f138,*puVar3);
      puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if (*(int *)*puVar3 != 0) {
        puVar3 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
        FUN_01007160(*(int *)*puVar3);
        lVar4 = FUN_010285c0(0x1038880);
        FUN_01031680(2,0x1038820,lVar4,0x77);
      }
      if (DAT_010670d0 != 0) {
        return;
      }
      plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18);
      if ((*(char *)(*plVar2 + 0x2d) == '\x01') &&
         (plVar2 = FUN_01006ae0((undefined8 *)&DAT_0105f100,local_18),
         *(char *)(*plVar2 + 0x2c) == '\x01')) {
        return;
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}

