// rea decompile_all
// name: FUN_0102abbc
// address: 0x102abbc
// body: available
// range: 0x102abbc-0x102accc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0102abbc(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 *_Memory;
  undefined8 *puVar2;
  size_t sVar3;
  PVOID Ptr;
  size_t sVar4;
  undefined8 uVar5;
  
  FUN_01001320();
  uVar5 = 0;
  if ((DAT_01068690 == (PVOID)0x0) || (DAT_01068688 == (PVOID)0x0)) goto LAB_0102aca6;
  _Memory = DecodePointer(DAT_01068690);
  puVar2 = DecodePointer(DAT_01068688);
  if (puVar2 < _Memory) goto LAB_0102aca6;
  uVar1 = ((longlong)puVar2 - (longlong)_Memory) + 8;
  if (uVar1 < 8) goto LAB_0102aca6;
  sVar3 = _msize(_Memory);
  if (sVar3 < uVar1) {
    sVar4 = 0x1000;
    if (sVar3 < 0x1000) {
      sVar4 = sVar3;
    }
    if (sVar4 + sVar3 < sVar3) {
LAB_0102ac62:
      if (sVar3 + 0x20 < sVar3) goto LAB_0102aca6;
      Ptr = realloc(_Memory,sVar3 + 0x20);
      if (Ptr == (void *)0x0) goto LAB_0102aca6;
    }
    else {
      Ptr = realloc(_Memory,sVar4 + sVar3);
      if (Ptr == (void *)0x0) goto LAB_0102ac62;
    }
    puVar2 = (undefined8 *)((longlong)Ptr + ((longlong)puVar2 - (longlong)_Memory >> 3) * 8);
    DAT_01068690 = EncodePointer(Ptr);
  }
  *puVar2 = param_1;
  DAT_01068688 = EncodePointer(puVar2 + 1);
  uVar5 = param_1;
LAB_0102aca6:
  FUN_0100132c();
  return uVar5;
}

