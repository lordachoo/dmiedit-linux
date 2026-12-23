// rea decompile_all
// name: FUN_0101f3b0
// address: 0x101f3b0
// body: available
// range: 0x101f3b0-0x101f978 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101f3b0(void)

{
  byte bVar1;
  size_t sVar2;
  
  bVar1 = *(byte *)(DAT_0105fd90 + 6);
  if (bVar1 < 0x16) {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[bVar1]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  else if ((bVar1 < 0x18) || (0x58 < bVar1)) {
    if ((bVar1 < 0x60) || (0x6b < bVar1)) {
      if (bVar1 == 0x70) {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Hobbit_Family_0104dd08);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
      else if ((bVar1 < 0x78) || (0x7a < bVar1)) {
        if (bVar1 == 0x80) {
          FUN_0101e7e0();
          sprintf(DAT_0105fd88,"%s\r\n",PTR_s_Weitek_0104dd28);
          sVar2 = strlen(DAT_0105fd88);
          DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
        }
        else if ((bVar1 < 0x82) || (0x96 < bVar1)) {
          if ((bVar1 < 0xa0) || (0xcf < bVar1)) {
            if ((bVar1 < 0xd2) || (0xdb < bVar1)) {
              if ((bVar1 < 0xdd) || (0xe0 < bVar1)) {
                if ((bVar1 < 0xe4) || (0xef < bVar1)) {
                  if ((bVar1 == 0xfa) || (bVar1 == 0xfb)) {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x33)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                  else if ((bVar1 == 0xfe) || (bVar1 == 0xff)) {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"%s\r\n",
                            (&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x35)]);
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                  else {
                    FUN_0101e7e0();
                    sprintf(DAT_0105fd88,"Not defined\r\n");
                    sVar2 = strlen(DAT_0105fd88);
                    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                  }
                }
                else {
                  FUN_0101e7e0();
                  sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x29)])
                  ;
                  sVar2 = strlen(DAT_0105fd88);
                  DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
                }
              }
              else {
                FUN_0101e7e0();
                sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x26)]);
                sVar2 = strlen(DAT_0105fd88);
                DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
              }
            }
            else {
              FUN_0101e7e0();
              sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x25)]);
              sVar2 = strlen(DAT_0105fd88);
              DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
            }
          }
          else {
            FUN_0101e7e0();
            sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x23)]);
            sVar2 = strlen(DAT_0105fd88);
            DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
          }
        }
        else {
          FUN_0101e7e0();
          sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x1a)]);
          sVar2 = strlen(DAT_0105fd88);
          DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
        }
      }
      else {
        FUN_0101e7e0();
        sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 0x14)]);
        sVar2 = strlen(DAT_0105fd88);
        DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
      }
    }
    else {
      FUN_0101e7e0();
      sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 9)]);
      sVar2 = strlen(DAT_0105fd88);
      DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
    }
  }
  else {
    FUN_0101e7e0();
    sprintf(DAT_0105fd88,"%s\r\n",(&PTR_s_Not_defined_0104d9f0)[(byte)(bVar1 - 2)]);
    sVar2 = strlen(DAT_0105fd88);
    DAT_0105fd88 = DAT_0105fd88 + (sVar2 & 0xffffffff);
  }
  return;
}

