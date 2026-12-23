// rea decompile_all
// name: _mbsnbcmp_l
// address: 0x1035844
// body: available
// range: 0x1035844-0x10359a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _mbsnbcmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbsnbcmp_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  int iVar1;
  ulong *puVar2;
  ushort uVar3;
  ulonglong uVar4;
  size_t sVar5;
  byte *pbVar6;
  byte *pbVar7;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  char local_10;
  
  if (_MaxCount == 0) {
    return 0;
  }
  FUN_010039f4(&local_28,(longlong *)_Locale);
  if (*(int *)(local_20 + 8) == 0) {
    iVar1 = strncmp((char *)_Str1,(char *)_Str2,_MaxCount);
LAB_01035982:
    if (local_10 == '\0') {
      return iVar1;
    }
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    return iVar1;
  }
  if ((_Str1 == (uchar *)0x0) || (_Str2 == (uchar *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    FUN_01002b00();
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
    return 0x7fffffff;
  }
  do {
    uVar4 = (ulonglong)*_Str1;
    sVar5 = _MaxCount - 1;
    pbVar7 = _Str1 + 1;
    if ((*(byte *)(uVar4 + 0x1d + local_20) & 4) == 0) {
LAB_01035920:
      uVar3 = (ushort)uVar4;
      uVar4 = (ulonglong)*_Str2;
      pbVar6 = _Str2 + 1;
      if ((*(byte *)(uVar4 + 0x1d + local_20) & 4) != 0) {
        if (sVar5 == 0) {
          uVar4 = 0;
        }
        else {
          sVar5 = _MaxCount - 2;
          if (*pbVar6 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (ulonglong)CONCAT11(*_Str2,*pbVar6);
            pbVar6 = _Str2 + 2;
          }
        }
      }
    }
    else {
      if (sVar5 != 0) {
        if (*pbVar7 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulonglong)CONCAT11(*_Str1,*pbVar7);
          pbVar7 = _Str1 + 2;
        }
        goto LAB_01035920;
      }
      uVar3 = 0;
      if ((*(byte *)((ulonglong)*_Str2 + 0x1d + local_20) & 4) != 0) {
LAB_0103595f:
        if (local_10 == '\0') {
          return 0;
        }
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
        return 0;
      }
      uVar4 = (ulonglong)*_Str2;
      pbVar6 = _Str2;
    }
    if ((ushort)uVar4 != uVar3) {
      iVar1 = (-(uint)((ushort)uVar4 < uVar3) & 2) - 1;
      goto LAB_01035982;
    }
    if ((uVar3 == 0) || (_MaxCount = sVar5, _Str2 = pbVar6, _Str1 = pbVar7, sVar5 == 0))
    goto LAB_0103595f;
  } while( true );
}

