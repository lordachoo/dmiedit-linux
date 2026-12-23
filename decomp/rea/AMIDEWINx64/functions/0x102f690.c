// rea decompile_all
// name: FUN_0102f690
// address: 0x102f690
// body: available
// range: 0x102f690-0x102fb52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0102f690(ushort param_1,longlong param_2,ushort param_3,longlong param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ushort *local_c8 [2];
  short asStack_b8 [20];
  ushort local_90;
  ushort local_8c;
  short asStack_88 [20];
  ushort local_60;
  short local_5c;
  ushort local_58;
  ushort auStack_50 [20];
  ushort local_28;
  ushort local_24;
  ushort local_20;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)local_c8;
  for (local_8c = 1; local_8c < 0x11; local_8c = local_8c + 1) {
    asStack_b8[local_8c] = 0;
  }
  for (local_8c = 0; local_8c < param_1; local_8c = local_8c + 1) {
    asStack_b8[*(byte *)(param_2 + (ulonglong)local_8c)] =
         asStack_b8[*(byte *)(param_2 + (ulonglong)local_8c)] + 1;
  }
  auStack_50[1] = 0;
  for (local_8c = 1; local_8c < 0x11; local_8c = local_8c + 1) {
    auStack_50[(int)(local_8c + 1)] =
         auStack_50[local_8c] + (asStack_b8[local_8c] << (0x10U - (char)local_8c & 0x1f));
  }
  if (auStack_50[0x11] != 0) {
    _DAT_0105dfd8 = 0;
  }
  local_5c = 0x10 - param_3;
  local_8c = 1;
  while( true ) {
    bVar2 = (byte)local_5c;
    bVar1 = (byte)param_3;
    if (param_3 < local_8c) break;
    auStack_50[local_8c] = auStack_50[local_8c] >> (bVar2 & 0x1f);
    asStack_88[local_8c] = (short)(1 << (bVar1 - (char)local_8c & 0x1f));
    local_8c = local_8c + 1;
  }
  for (; local_8c < 0x11; local_8c = local_8c + 1) {
    asStack_88[local_8c] = (short)(1 << (0x10U - (char)local_8c & 0x1f));
  }
  local_8c = (ushort)((int)(uint)auStack_50[(short)param_3 + 1] >> (bVar2 & 0x1f));
  if (local_8c != 0) {
    uVar3 = 1 << (bVar1 & 0x1f);
    local_28 = (ushort)uVar3;
    for (; (uint)local_8c != (uVar3 & 0xffff); local_8c = local_8c + 1) {
      *(undefined2 *)(param_4 + (ulonglong)local_8c * 2) = 0;
    }
  }
  local_20 = param_1;
  local_60 = (ushort)(1 << (0xf - bVar1 & 0x1f));
  for (local_24 = 0; local_24 < param_1; local_24 = local_24 + 1) {
    local_58 = (ushort)*(byte *)(param_2 + (ulonglong)local_24);
    if (local_58 != 0) {
      local_90 = auStack_50[local_58] + asStack_88[local_58];
      if (param_3 < local_58) {
        local_28 = auStack_50[local_58];
        local_c8[0] = (ushort *)
                      (param_4 + (longlong)((int)(uint)auStack_50[local_58] >> (bVar2 & 0x1f)) * 2);
        for (local_8c = local_58 - param_3; local_8c != 0; local_8c = local_8c - 1) {
          if (*local_c8[0] == 0) {
            *(undefined2 *)(&DAT_010647e0 + (ulonglong)local_20 * 2) = 0;
            *(undefined2 *)(&DAT_01063f50 + (ulonglong)local_20 * 2) = 0;
            *local_c8[0] = local_20;
            local_20 = local_20 + 1;
          }
          if ((local_28 & local_60) == 0) {
            local_c8[0] = (ushort *)(&DAT_010647e0 + (ulonglong)*local_c8[0] * 2);
          }
          else {
            local_c8[0] = (ushort *)(&DAT_01063f50 + (ulonglong)*local_c8[0] * 2);
          }
          local_28 = local_28 << 1;
        }
        *local_c8[0] = local_24;
      }
      else {
        for (local_8c = auStack_50[local_58]; local_8c < local_90; local_8c = local_8c + 1) {
          *(ushort *)(param_4 + (ulonglong)local_8c * 2) = local_24;
        }
      }
      auStack_50[local_58] = local_90;
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)local_c8);
  return;
}

