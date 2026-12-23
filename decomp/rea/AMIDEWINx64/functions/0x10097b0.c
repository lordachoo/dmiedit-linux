// rea decompile_all
// name: FUN_010097b0
// address: 0x10097b0
// body: available
// range: 0x10097b0-0x1009d4a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010097b0(char param_1)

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
    sprintf(&local_58,"%s","/PBL");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Location in Type 22.                 |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Manufacturer in Type 22.             |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBD");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery ManuDate in Type 22.                 |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Serial Number in Type 22.            |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBN");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Device Name in Type 22.              |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBCH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 Bits]                                          |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Device Chemistry in Type 22.         |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBCA");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Design Capacity in Type 22.          |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBV");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Design Voltage in Type 22.           |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBSV");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery SBDS Ver. Num. in Type 22.           |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBE");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 Bits]                                          |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery Maxmum Error in Type 22.             |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBSN");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery in SBDS Ser. Num. in Type 22.        |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBSD");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery in SBDS Manu. Date. in Type 22.      |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBSC");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery in SBDS Dev. Chem. in Type 22.       |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBCM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 Bits]                                          |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Port. Battery in Design Cap Multi in Type 22.      |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PBO");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [32 Bits]                                         |\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Por. Bat. in OEM-Specific Type 22.                 |\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}

