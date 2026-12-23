// rea decompile_all
// name: FUN_01008430
// address: 0x1008430
// body: available
// range: 0x1008430-0x1008916 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01008430(char param_1)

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
    sprintf(&local_58,"%s","/PU");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [8 Bits]                                          |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply unit group in Type 39.                |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PL");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply location in Type 39.                  |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PD");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply device name in Type 39.               |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PM");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply manufacturer in Type 39.              |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PS");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply serial number in Type 39.             |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PT");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply asset tag number in Type 39.          |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PN");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply model part number in Type 39.         |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PR");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [\"String\"]                                        |\r\n",
                    0xb,&local_58);
    (*DAT_010670f8)("|             Read/Write Power supply revision level in Type 39.            |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PP");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply max power capacity in Type 39.        |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PC");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #> [16 Bits]                                          |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply characteristics in Type 39.           |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PVH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply voltage probe handle in Type 39.      |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PDH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply cooling dev. handle in Type 39.       |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
    sprintf(&local_58,"%s","/PCH");
    FUN_01030050((longlong)&local_58);
    (*DAT_010670f8)("|%*s  <handle #>  [16 Bits]                                         |\r\n",0xb,
                    &local_58);
    (*DAT_010670f8)("|             Read/Write Power supply current probe handle in Type 39.      |\r\n"
                    ,0xb,&local_58);
    FUN_01014420('\x02');
  }
  FUN_010026f0(local_18 ^ (ulonglong)auStack_88);
  return;
}

