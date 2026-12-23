// rea decompile_all
// name: FUN_0100db00
// address: 0x100db00
// body: available
// range: 0x100db00-0x100df02 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100db00(char param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [48];
  char local_58;
  undefined1 local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_0104a270 ^ (ulonglong)auStack_88;
  local_58 = '\0';
  puVar2 = local_57;
  for (lVar1 = 0x3f; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (param_1 == '\0') {
    sprintf(&local_58,"%s","/BM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard manufacture in Type 2.       |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BP");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard product in Type 2.           |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BV");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard version in Type 2.           |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard Serial number in Type 2.     |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BT");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard Asset Tag  in Type 2.        |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BLC");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  [\"String\"]  Read/Write Baseboard Loc. in Chassis  in Type 2.  |\r\n",
                    0xb,&local_58);
    FUN_01014420('\x01');
    sprintf(&local_58,"%s","/BMH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard manufacture in Type 2.                   |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BPH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard product in Type 2.                       |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BVH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard version in Type 2.                       |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BSH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard Serial number in Type 2.                 |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BTH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard Asset Tag  in Type 2.                    |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/BLCH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Baseboard Loc. in Chassis  in Type 2.              |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}

