// rea decompile_all
// name: FUN_01034c2c
// address: 0x1034c2c
// body: available
// range: 0x1034c2c-0x1034d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_01034c2c(void)

{
  undefined8 *puVar1;
  int iVar2;
  BOOL BVar3;
  void *pvVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  
  puVar5 = (undefined8 *)0x0;
  _lock(1);
  iVar7 = 0;
  do {
    if (DAT_01068460 <= iVar7) {
LAB_01034d44:
      if (puVar5 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined4 *)(puVar5 + 3) = 0;
        puVar5[2] = 0;
        *puVar5 = 0;
        puVar5[5] = 0;
        *(undefined4 *)((longlong)puVar5 + 0x1c) = 0xffffffff;
      }
      FUN_01002918(1);
      return puVar5;
    }
    lVar6 = (longlong)iVar7;
    if (*(longlong *)(DAT_01067440 + lVar6 * 8) == 0) {
      lVar6 = (longlong)iVar7;
      pvVar4 = malloc(0x58);
      *(void **)(DAT_01067440 + lVar6 * 8) = pvVar4;
      if (*(longlong *)(DAT_01067440 + lVar6 * 8) != 0) {
        BVar3 = InitializeCriticalSectionAndSpinCount
                          ((LPCRITICAL_SECTION)(*(longlong *)(DAT_01067440 + lVar6 * 8) + 0x30),4000
                          );
        if (BVar3 == 0) {
          free(*(void **)(DAT_01067440 + lVar6 * 8));
          *(undefined8 *)(DAT_01067440 + lVar6 * 8) = 0;
        }
        else {
          EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(DAT_01067440 + lVar6 * 8) + 0x30))
          ;
          puVar5 = *(undefined8 **)(DAT_01067440 + lVar6 * 8);
        }
      }
      goto LAB_01034d44;
    }
    if ((*(byte *)(*(longlong *)(DAT_01067440 + lVar6 * 8) + 0x18) & 0x83) == 0) {
      if (iVar7 - 3U < 0x11) {
        iVar2 = _mtinitlocknum(iVar7 + 0x10);
        if (iVar2 == 0) goto LAB_01034d44;
      }
      FUN_0102b110(iVar7,*(longlong *)(DAT_01067440 + lVar6 * 8));
      puVar1 = *(undefined8 **)(DAT_01067440 + lVar6 * 8);
      if ((*(byte *)(puVar1 + 3) & 0x83) == 0) {
        puVar5 = puVar1;
        goto LAB_01034d44;
      }
      FUN_0102b188(iVar7,(longlong)puVar1);
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

