// rea decompile_all
// name: FUN_01011580
// address: 0x1011580
// body: available
// range: 0x1011580-0x101171e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_01011580(char *param_1,ushort param_2,char param_3)

{
  char *pcVar1;
  char *local_28;
  int local_20;
  
  local_20 = 0;
  local_28 = param_1;
  do {
    if (param_1 + param_2 <= local_28) {
      return (char *)0x0;
    }
    if (*local_28 == param_3) {
      if (param_3 == '\x03') {
        if (DAT_0105f87a == '\0') {
          DAT_0104c45c = (uint)(byte)local_28[0x13] * (uint)(byte)local_28[0x14] + 0x15;
        }
        else {
          DAT_0104c618 = (uint)(byte)local_28[0x13] * (uint)(byte)local_28[0x14] + 0x15;
        }
      }
      if (((((param_3 != '\x16') && (param_3 != '\'')) &&
           ((param_3 != '\x02' || (DAT_0105f879 == '\0')))) &&
          ((param_3 != '\x03' || (DAT_0105f87a == '\0')))) &&
         ((param_3 != '\x04' || (DAT_0105f87b == '\0')))) {
        return local_28;
      }
      if ((DAT_0105f87d != '\0') || (DAT_0105f87c != '\0')) {
        if (local_20 == DAT_0105f890) {
          return local_28;
        }
        local_20 = local_20 + 1;
      }
      if ((byte)local_28[2] == DAT_0105f870) {
        return local_28;
      }
    }
    pcVar1 = FUN_01014630((longlong)local_28);
    local_28 = local_28 + ((ulonglong)pcVar1 & 0xffff);
  } while( true );
}

