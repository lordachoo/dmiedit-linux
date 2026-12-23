// rea decompile_all
// name: FUN_01028dd0
// address: 0x1028dd0
// body: available
// range: 0x1028dd0-0x1028e4b inclusive
// range: 0x1028e51-0x1028ff9 inclusive
// range: 0x1028ffc-0x102900f inclusive
// range: 0x1029015-0x102914b inclusive
// range: 0x102914e-0x1029174 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01028dd0(void)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_1d8 [32];
  undefined4 *local_1b8;
  undefined1 local_198 [4];
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined1 local_d8 [144];
  void *local_48;
  void *local_40;
  void *local_38;
  void *local_30;
  void *local_28;
  void *local_20;
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_1d8;
  if (DAT_01061584 < 6) {
    cVar1 = (*DAT_01061608)(&DAT_01061600);
    if (cVar1 == '\0') {
      (*DAT_010670f8)("- GetActivePwrScheme data failure\n");
    }
    else {
      cVar1 = (*DAT_01061618)(local_198,local_d8);
      if (cVar1 == '\0') {
        (*DAT_010670f8)("- GetCurrentPowerPolicies data failure\n");
      }
      else {
        if (DAT_01061620 != (void *)0x0) {
          local_48 = DAT_01061620;
          free(DAT_01061620);
        }
        if (DAT_01061628 != (void *)0x0) {
          local_40 = DAT_01061628;
          free(DAT_01061628);
        }
        DAT_01061620 = FUN_0102ab34(0xc0);
        local_38 = DAT_01061620;
        DAT_01061628 = FUN_0102ab34(0x90);
        local_30 = DAT_01061628;
        cVar1 = (*DAT_01061618)(DAT_01061620,DAT_01061628);
        if (cVar1 == '\0') {
          if (DAT_01061620 != (void *)0x0) {
            local_28 = DAT_01061620;
            free(DAT_01061620);
            DAT_01061620 = (void *)0x0;
          }
          if (DAT_01061628 != (void *)0x0) {
            local_20 = DAT_01061628;
            free(DAT_01061628);
            DAT_01061628 = (void *)0x0;
          }
          (*DAT_010670f8)("- GetCurrentPowerPolicies data failure\n");
        }
        else {
          local_194 = 0;
          local_190 = 0x20000000;
          local_18c = 4;
          local_188 = 0;
          local_184 = 0x20000000;
          local_180 = 4;
          local_17c = 0;
          local_178 = 0x20000000;
          local_174 = 4;
          local_170 = 0;
          local_16c = 0x20000000;
          local_168 = 4;
          cVar1 = (*DAT_01061610)(DAT_01061600,local_198,local_d8);
          if (cVar1 == '\0') {
            (*DAT_010670f8)("- SetActivePwrScheme failure\n");
          }
        }
      }
    }
  }
  else {
    iVar2 = (*DAT_01061638)(0,&DAT_01061630);
    if (iVar2 == 0) {
      local_1b8 = &DAT_0105dbdc;
      iVar2 = (*DAT_01061658)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8);
      if (iVar2 == 0) {
        local_1b8 = &DAT_0105dbe0;
        iVar2 = (*DAT_01061658)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8);
        if (iVar2 == 0) {
          local_1b8 = (undefined4 *)((ulonglong)local_1b8 & 0xffffffff00000000);
          iVar2 = (*DAT_01061648)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8);
          if (iVar2 == 0) {
            local_1b8 = (undefined4 *)((ulonglong)local_1b8 & 0xffffffff00000000);
            iVar2 = (*DAT_01061650)(0,DAT_01061630,&DAT_010457e8,&DAT_010457f8);
            if (iVar2 == 0) {
              iVar2 = (*DAT_01061640)(0,DAT_01061630);
              if (iVar2 != 0) {
                (*DAT_010670f8)("- PowerSetActiveScheme failure\n");
              }
            }
            else {
              (*DAT_010670f8)("- Power Write DCValueIndex data failure\n");
            }
          }
          else {
            (*DAT_010670f8)("- Power Write ACValueIndex data failure\n");
          }
        }
        else {
          (*DAT_010670f8)("- PowerReadACValueIndex data failure\n");
        }
      }
      else {
        (*DAT_010670f8)("- PowerReadACValueIndex data failure\n");
      }
    }
    else {
      (*DAT_010670f8)("- PowerGetActiveScheme failure\n");
    }
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_1d8);
  return;
}

