// rea decompile_all
// name: FUN_01029180
// address: 0x1029180
// body: available
// range: 0x1029180-0x102943b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01029180(void)

{
  size_t sVar1;
  undefined1 auStack_198 [47];
  char cStack_169;
  ulonglong local_168 [42];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_198;
  GetSystemDirectoryA((LPSTR)local_168,0x104);
  sVar1 = strlen((char *)local_168);
  if (auStack_198[sVar1 + 0x2f] != '\\') {
    FUN_0102b4c0(local_168,(ulonglong *)&DAT_01044c7c);
  }
  FUN_0102b4c0(local_168,(ulonglong *)"Powrprof.DLL");
  DAT_010615d8 = LoadLibraryA((LPCSTR)local_168);
  if (DAT_010615d8 == (HMODULE)0x0) {
    (*DAT_010670f8)("- LoadLibrary failure\n");
  }
  else if (DAT_01061584 < 6) {
    DAT_01061608 = GetProcAddress(DAT_010615d8,"GetActivePwrScheme");
    if (DAT_01061608 == (FARPROC)0x0) {
      (*DAT_010670f8)("- GetProcAddress \"GetActivePwrScheme\" failure\n");
    }
    else {
      DAT_01061610 = GetProcAddress(DAT_010615d8,"SetActivePwrScheme");
      if (DAT_01061610 == (FARPROC)0x0) {
        (*DAT_010670f8)("- GetProcAddress \"SetActivePwrScheme\" failure\n");
      }
      else {
        DAT_01061618 = GetProcAddress(DAT_010615d8,"GetCurrentPowerPolicies");
        if (DAT_01061618 == (FARPROC)0x0) {
          (*DAT_010670f8)("- GetProcAddress \"GetCurrentPowerPolicies\" failure\n");
        }
      }
    }
  }
  else {
    DAT_01061638 = GetProcAddress(DAT_010615d8,"PowerGetActiveScheme");
    if (DAT_01061638 == (FARPROC)0x0) {
      (*DAT_010670f8)("- GetProcAddress \"PowerGetActiveScheme\" failure\n");
    }
    else {
      DAT_01061640 = GetProcAddress(DAT_010615d8,"PowerSetActiveScheme");
      if (DAT_01061640 == (FARPROC)0x0) {
        (*DAT_010670f8)("- GetProcAddress \"PowerSetActiveScheme\" failure\n");
      }
      else {
        DAT_01061648 = GetProcAddress(DAT_010615d8,"PowerWriteACValueIndex");
        if (DAT_01061648 == (FARPROC)0x0) {
          (*DAT_010670f8)("- GetProcAddress \"PowerWriteACValueIndex\" failure\n");
        }
        else {
          DAT_01061650 = GetProcAddress(DAT_010615d8,"PowerWriteDCValueIndex");
          if (DAT_01061650 == (FARPROC)0x0) {
            (*DAT_010670f8)("- GetProcAddress \"PowerWriteDCValueIndex\" failure\n");
          }
          else {
            DAT_01061658 = GetProcAddress(DAT_010615d8,"PowerReadACValueIndex");
            if (DAT_01061658 == (FARPROC)0x0) {
              (*DAT_010670f8)("- GetProcAddress \"PowerReadACValueIndex\" failure\n");
            }
            else {
              DAT_01061660 = GetProcAddress(DAT_010615d8,"PowerReadDCValueIndex");
              if (DAT_01061660 == (FARPROC)0x0) {
                (*DAT_010670f8)("- GetProcAddress \"PowerReadDCValueIndex\" failure\n");
              }
            }
          }
        }
      }
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_198);
  return;
}

