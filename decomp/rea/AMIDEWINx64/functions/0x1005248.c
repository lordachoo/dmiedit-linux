// rea decompile_all
// name: __free_lc_time
// address: 0x1005248
// body: available
// range: 0x1005248-0x1005635 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    __free_lc_time
   
   Library: Visual Studio 2010 Release */

void __free_lc_time(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    free((void *)param_1[1]);
    free((void *)param_1[2]);
    free((void *)param_1[3]);
    free((void *)param_1[4]);
    free((void *)param_1[5]);
    free((void *)param_1[6]);
    free((void *)*param_1);
    free((void *)param_1[8]);
    free((void *)param_1[9]);
    free((void *)param_1[10]);
    free((void *)param_1[0xb]);
    free((void *)param_1[0xc]);
    free((void *)param_1[0xd]);
    free((void *)param_1[7]);
    free((void *)param_1[0xe]);
    free((void *)param_1[0xf]);
    free((void *)param_1[0x10]);
    free((void *)param_1[0x11]);
    free((void *)param_1[0x12]);
    free((void *)param_1[0x13]);
    free((void *)param_1[0x14]);
    free((void *)param_1[0x15]);
    free((void *)param_1[0x16]);
    free((void *)param_1[0x17]);
    free((void *)param_1[0x18]);
    free((void *)param_1[0x19]);
    free((void *)param_1[0x1a]);
    free((void *)param_1[0x1b]);
    free((void *)param_1[0x1c]);
    free((void *)param_1[0x1d]);
    free((void *)param_1[0x1e]);
    free((void *)param_1[0x1f]);
    free((void *)param_1[0x20]);
    free((void *)param_1[0x21]);
    free((void *)param_1[0x22]);
    free((void *)param_1[0x23]);
    free((void *)param_1[0x24]);
    free((void *)param_1[0x25]);
    free((void *)param_1[0x26]);
    free((void *)param_1[0x27]);
    free((void *)param_1[0x28]);
    free((void *)param_1[0x29]);
    free((void *)param_1[0x2a]);
    free((void *)param_1[0x2e]);
    free((void *)param_1[0x2f]);
    free((void *)param_1[0x30]);
    free((void *)param_1[0x31]);
    free((void *)param_1[0x32]);
    free((void *)param_1[0x33]);
    free((void *)param_1[0x2d]);
    free((void *)param_1[0x35]);
    free((void *)param_1[0x36]);
    free((void *)param_1[0x37]);
    free((void *)param_1[0x38]);
    free((void *)param_1[0x39]);
    free((void *)param_1[0x3a]);
    free((void *)param_1[0x34]);
    free((void *)param_1[0x3b]);
    free((void *)param_1[0x3c]);
    free((void *)param_1[0x3d]);
    free((void *)param_1[0x3e]);
    free((void *)param_1[0x3f]);
    free((void *)param_1[0x40]);
    free((void *)param_1[0x41]);
    free((void *)param_1[0x42]);
    free((void *)param_1[0x43]);
    free((void *)param_1[0x44]);
    free((void *)param_1[0x45]);
    free((void *)param_1[0x46]);
    free((void *)param_1[0x47]);
    free((void *)param_1[0x48]);
    free((void *)param_1[0x49]);
    free((void *)param_1[0x4a]);
    free((void *)param_1[0x4b]);
    free((void *)param_1[0x4c]);
    free((void *)param_1[0x4d]);
    free((void *)param_1[0x4e]);
    free((void *)param_1[0x4f]);
    free((void *)param_1[0x50]);
    free((void *)param_1[0x51]);
    free((void *)param_1[0x52]);
    free((void *)param_1[0x53]);
    free((void *)param_1[0x54]);
    free((void *)param_1[0x55]);
    free((void *)param_1[0x56]);
    free((void *)param_1[0x57]);
  }
  return;
}

