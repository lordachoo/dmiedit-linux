// rea decompile_all
// name: FUN_01001658
// address: 0x1001658
// body: available
// range: 0x1001658-0x100184d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01001658(int param_1)

{
  char cVar1;
  int iVar2;
  errno_t eVar3;
  DWORD DVar4;
  int *piVar5;
  HANDLE hFile;
  longlong lVar6;
  uint uVar7;
  char *pcVar8;
  DWORD local_res10 [2];
  
  uVar7 = 0;
  piVar5 = &DAT_0104a010;
  do {
    if (param_1 == *piVar5) break;
    uVar7 = uVar7 + 1;
    piVar5 = piVar5 + 4;
  } while (uVar7 < 0x17);
  if (uVar7 < 0x17) {
    iVar2 = _set_error_mode(3);
    if ((iVar2 != 1) && ((iVar2 = _set_error_mode(3), iVar2 != 0 || (DAT_0104a000 != 1)))) {
      if (param_1 == 0xfc) {
        return;
      }
      eVar3 = strcpy_s(&DAT_0105e3a0,0x314,"Runtime Error!\n\nProgram: ");
      if (eVar3 != 0) {
        FUN_01002a5c();
      }
      DAT_0105e4bd = 0;
      DVar4 = GetModuleFileNameA((HMODULE)0x0,&DAT_0105e3b9,0x104);
      if ((DVar4 == 0) &&
         (eVar3 = strcpy_s(&DAT_0105e3b9,0x2fb,"<program name unknown>"), eVar3 != 0)) {
        FUN_01002a5c();
      }
      eVar3 = strcat_s(&DAT_0105e3a0,0x314,&DAT_0105e3b9);
      if (eVar3 != 0) {
        FUN_01002a5c();
      }
      eVar3 = strcat_s(&DAT_0105e3a0,0x314,"\n\n");
      if (eVar3 != 0) {
        FUN_01002a5c();
      }
      eVar3 = strcat_s(&DAT_0105e3a0,0x314,
                       (&PTR_s_R6002___floating_point_support_n_0104a018)[(longlong)(int)uVar7 * 2])
      ;
      if (eVar3 != 0) {
        FUN_01002a5c();
      }
      __crtMessageBoxA(&DAT_0105e3a0,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
    hFile = GetStdHandle(0xfffffff4);
    if ((hFile != (HANDLE)0x0) && (lVar6 = -1, hFile != (HANDLE)0xffffffffffffffff)) {
      pcVar8 = (&PTR_s_R6002___floating_point_support_n_0104a018)[(longlong)(int)uVar7 * 2];
      do {
        if (lVar6 == 0) break;
        lVar6 = lVar6 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,(&PTR_s_R6002___floating_point_support_n_0104a018)[(longlong)(int)uVar7 * 2],
                ~(uint)lVar6 - 1,local_res10,(LPOVERLAPPED)0x0);
    }
  }
  return;
}

