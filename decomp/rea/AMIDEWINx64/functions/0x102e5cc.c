// rea decompile_all
// name: _wctomb_s_l
// address: 0x102e5cc
// body: available
// range: 0x102e5cc-0x102e7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5046faf0b44d9da9fea9412dc53888b78cec4d6b9fd8f6229baf537488dd17b1
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This session uses Ghidra 12.2. The bridge is verified against 12.1.4; other 12.x (>=12.1) builds are accepted and the observed version is reported.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    _wctomb_s_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
_wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  ulong uVar1;
  int iVar2;
  DWORD DVar3;
  ulong *puVar4;
  BOOL local_res10 [4];
  wchar_t local_res20 [4];
  longlong local_38 [2];
  longlong local_28;
  char local_20;
  
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
LAB_0102e5fa:
    uVar1 = 0;
  }
  else {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = -1;
    }
    local_res20[0] = _WCh;
    if (0x7fffffff < _SizeInBytes) {
      puVar4 = __doserrno();
      *puVar4 = 0x16;
      FUN_01002b00();
      return 0x16;
    }
    FUN_010039f4(local_38,(longlong *)_Locale);
    if (*(int *)(local_38[0] + 0x14) == 0) {
      if ((ushort)local_res20[0] < 0x100) {
        if (_MbCh != (char *)0x0) {
          if (_SizeInBytes == 0) {
            puVar4 = __doserrno();
            *puVar4 = 0x22;
            FUN_01002b00();
            if (local_20 == '\0') {
              return 0x22;
            }
            *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
            return 0x22;
          }
          *_MbCh = (char)local_res20[0];
        }
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = 1;
        }
LAB_0102e708:
        if (local_20 != '\0') {
          *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
        }
        goto LAB_0102e5fa;
      }
      if ((_MbCh != (char *)0x0) && (_SizeInBytes != 0)) {
        FUN_01004ab0((ulonglong *)_MbCh,0,_SizeInBytes);
      }
    }
    else {
      local_res10[0] = 0;
      iVar2 = WideCharToMultiByte(*(UINT *)(local_38[0] + 4),0,local_res20,1,_MbCh,(int)_SizeInBytes
                                  ,(LPCSTR)0x0,local_res10);
      if (iVar2 == 0) {
        DVar3 = GetLastError();
        if (DVar3 == 0x7a) {
          if ((_MbCh != (char *)0x0) && (_SizeInBytes != 0)) {
            FUN_01004ab0((ulonglong *)_MbCh,0,_SizeInBytes);
          }
          puVar4 = __doserrno();
          *puVar4 = 0x22;
          FUN_01002b00();
          if (local_20 == '\0') {
            return 0x22;
          }
          *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
          return 0x22;
        }
      }
      else if (local_res10[0] == 0) {
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = iVar2;
        }
        goto LAB_0102e708;
      }
    }
    puVar4 = __doserrno();
    *puVar4 = 0x2a;
    puVar4 = __doserrno();
    uVar1 = *puVar4;
    if (local_20 != '\0') {
      *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
    }
  }
  return uVar1;
}

