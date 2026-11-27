/* SpaceEngine decompilation, addresses 0x140000000-0x14000ffff */

/* 140001000  CSingletonCriticalSection::vfunction1  size=38 */

/* [analysis] engine; 38 bytes, 12 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

CSingletonCriticalSection * __thiscall
CSingletonCriticalSection::vfunction1(CSingletonCriticalSection *this,byte param_1)

{
  this->vftablePtr = &vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00();
  }
  return this;
}



/* 140001030  FUN_140001030  size=346 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 346 bytes, 91 instrs, 18 branches; api: GetProcAddress (KERNEL32.DLL);
   resolves: nvapi_QueryInterface, nvapi_pepQueryInterface; text: "nvapi_QueryInterface"
   "nvapi_pepQueryInterface"; callers: 1, callees: 1 */

int FUN_140001030(HMODULE param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    if ((param_2 == 1) &&
       (_DAT_1408058d0 = GetProcAddress(param_1,"nvapi_pepQueryInterface"),
       _DAT_1408058d0 == (FARPROC)0x0)) {
      return -1;
    }
    goto LAB_14000116e;
  }
  DAT_1408058c8 = GetProcAddress(param_1,"nvapi_QueryInterface");
  if (DAT_1408058c8 == (FARPROC)0x0) {
    return -1;
  }
  DAT_1408058b8 = (code *)(*DAT_1408058c8)(0xad298d3f);
  if (DAT_1408058c8 == (FARPROC)0x0) {
    DAT_1408058c0 = (code *)0x0;
  }
  else {
    DAT_1408058c0 = (code *)(*DAT_1408058c8)(0x150e828);
  }
  if (param_3 == 0) {
    if (DAT_1408058c0 == (code *)0x0) {
      return -1;
    }
    iVar1 = (*DAT_1408058c0)();
  }
  else {
    if (param_3 != 1) {
      return -1;
    }
    if (DAT_1408058b8 == (code *)0x0) {
      return -3;
    }
    iVar1 = (*DAT_1408058b8)(1);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  if (DAT_1408058c8 == (FARPROC)0x0) {
    DAT_1408058d8 = 0;
LAB_140001120:
    DAT_1408058e0 = 0;
  }
  else {
    DAT_1408058d8 = (*DAT_1408058c8)(0x33c7358c);
    if (DAT_1408058c8 == (FARPROC)0x0) goto LAB_140001120;
    DAT_1408058e0 = (*DAT_1408058c8)(0x593e8644);
  }
  if ((DAT_1408058d8 == 0) || (DAT_1408058e0 != 0)) {
    DAT_1408058d8 = 0;
    DAT_1408058e0 = 0;
  }
LAB_14000116e:
  FUN_1405f43a0(&DAT_140805930,0,0x9b8);
  return 0;
}



/* 140001190  FUN_140001190  size=224 */

/* [analysis] win32-platform; 224 bytes, 62 instrs, 8 branches; api: FreeLibrary (KERNEL32.DLL);
   resolves: nvapi64.dll; text: "nvapi64.dll" "nvpowerapi.dll"; callers: 1, callees: 2 */

int FUN_140001190(int param_1,int param_2)

{
  int iVar1;
  HMODULE hLibModule;
  wchar_t *pwVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_1;
  if (param_2 == 0) {
    lVar3 = 0;
  }
  else {
    if (param_2 != 1) {
      return -3;
    }
    lVar3 = 1;
  }
  if (*(longlong *)(&DAT_1408058e8 + lVar4 * 8) == 0) {
    pwVar2 = L"nvpowerapi.dll";
    if (param_1 == 0) {
      pwVar2 = L"nvapi64.dll";
    }
    hLibModule = (HMODULE)FUN_140004010(pwVar2,0);
    if (hLibModule == (HMODULE)0x0) {
      return -2;
    }
    iVar1 = FUN_140001030(hLibModule,param_1,param_2);
    if (iVar1 != 0) {
      FreeLibrary(hLibModule);
      return iVar1;
    }
    *(HMODULE *)(&DAT_1408058e8 + lVar4 * 8) = hLibModule;
    (&DAT_140805920)[lVar4] = 1;
    (&DAT_1408058a8)[lVar3 * 3] = 1;
    (&DAT_1408058a0)[lVar3 * 3] = 1;
  }
  return 0;
}



/* 140001270  FUN_140001270  size=135 */

/* [analysis] win32-platform; 135 bytes, 35 instrs, 6 branches; api: Sleep (KERNEL32.DLL); callers:
   5, callees: 1 */

undefined8 FUN_140001270(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_1;
  uVar3 = 0;
  cVar1 = (&DAT_140805908)[lVar4];
  while( true ) {
    if (cVar1 == '\0') {
      if (*(longlong *)(&DAT_1408058e8 + lVar4 * 8) == 0) {
        uVar2 = FUN_140001190(param_1,param_2);
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    Sleep(100);
    uVar3 = uVar3 + 1;
    if (9 < uVar3) break;
    cVar1 = (&DAT_140805908)[lVar4];
  }
  return 0xffffffff;
}



/* 140001300  FUN_140001300  size=193 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 193 bytes, 51 instrs, 7 branches; callers: 3, callees: 1 */

ulonglong FUN_140001300(undefined4 param_1,undefined8 param_2)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 local_res18 [2];
  
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + 1;
  UNLOCK();
  uVar3 = FUN_140001270(0,0);
  if ((int)uVar3 == 0) {
    if ((DAT_140805930 == (code *)0x0) &&
       ((DAT_1408058c8 == (code *)0x0 ||
        (DAT_140805930 = (code *)(*DAT_1408058c8)(0x6c2d048c), DAT_140805930 == (code *)0x0)))) {
      uVar3 = 0xfffffffd;
    }
    else {
      pcVar1 = DAT_140805930;
      local_res18[0] = 0;
      if (DAT_1408058d8 != (code *)0x0) {
        (*DAT_1408058d8)(0x6c2d048c,local_res18);
      }
      uVar2 = (*pcVar1)(param_1,param_2);
      uVar3 = (ulonglong)uVar2;
      if (DAT_1408058e0 != (code *)0x0) {
        (*DAT_1408058e0)(0x6c2d048c,local_res18[0],uVar3);
      }
    }
  }
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + -1;
  UNLOCK();
  return uVar3;
}



/* 1400013d0  FUN_1400013d0  size=195 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 195 bytes, 51 instrs, 7 branches; callers: 2, callees: 1 */

ulonglong FUN_1400013d0(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 local_res18 [2];
  
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + 1;
  UNLOCK();
  uVar3 = FUN_140001270(0,0);
  if ((int)uVar3 == 0) {
    if ((DAT_140805960 == (code *)0x0) &&
       ((DAT_1408058c8 == (code *)0x0 ||
        (DAT_140805960 = (code *)(*DAT_1408058c8)(0x2926aaad), DAT_140805960 == (code *)0x0)))) {
      uVar3 = 0xfffffffd;
    }
    else {
      pcVar1 = DAT_140805960;
      local_res18[0] = 0;
      if (DAT_1408058d8 != (code *)0x0) {
        (*DAT_1408058d8)(0x2926aaad,local_res18);
      }
      uVar2 = (*pcVar1)(param_1,param_2);
      uVar3 = (ulonglong)uVar2;
      if (DAT_1408058e0 != (code *)0x0) {
        (*DAT_1408058e0)(0x2926aaad,local_res18[0],uVar3);
      }
    }
  }
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + -1;
  UNLOCK();
  return uVar3;
}



/* 1400014a0  FUN_1400014a0  size=195 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 195 bytes, 51 instrs, 7 branches; callers: 2, callees: 1 */

ulonglong FUN_1400014a0(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 local_res18 [2];
  
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + 1;
  UNLOCK();
  uVar3 = FUN_140001270(0,0);
  if ((int)uVar3 == 0) {
    if ((DAT_140805990 == (code *)0x0) &&
       ((DAT_1408058c8 == (code *)0x0 ||
        (DAT_140805990 = (code *)(*DAT_1408058c8)(0xe5ac921f), DAT_140805990 == (code *)0x0)))) {
      uVar3 = 0xfffffffd;
    }
    else {
      pcVar1 = DAT_140805990;
      local_res18[0] = 0;
      if (DAT_1408058d8 != (code *)0x0) {
        (*DAT_1408058d8)(0xe5ac921f,local_res18);
      }
      uVar2 = (*pcVar1)(param_1,param_2);
      uVar3 = (ulonglong)uVar2;
      if (DAT_1408058e0 != (code *)0x0) {
        (*DAT_1408058e0)(0xe5ac921f,local_res18[0],uVar3);
      }
    }
  }
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + -1;
  UNLOCK();
  return uVar3;
}



/* 140001570  FUN_140001570  size=195 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 195 bytes, 51 instrs, 7 branches; callers: 2, callees: 1 */

ulonglong FUN_140001570(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 local_res18 [2];
  
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + 1;
  UNLOCK();
  uVar3 = FUN_140001270(0,0);
  if ((int)uVar3 == 0) {
    if ((DAT_1408059a0 == (code *)0x0) &&
       ((DAT_1408058c8 == (code *)0x0 ||
        (DAT_1408059a0 = (code *)(*DAT_1408058c8)(0x48b3ea59), DAT_1408059a0 == (code *)0x0)))) {
      uVar3 = 0xfffffffd;
    }
    else {
      pcVar1 = DAT_1408059a0;
      local_res18[0] = 0;
      if (DAT_1408058d8 != (code *)0x0) {
        (*DAT_1408058d8)(0x48b3ea59,local_res18);
      }
      uVar2 = (*pcVar1)(param_1,param_2);
      uVar3 = (ulonglong)uVar2;
      if (DAT_1408058e0 != (code *)0x0) {
        (*DAT_1408058e0)(0x48b3ea59,local_res18[0],uVar3);
      }
    }
  }
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + -1;
  UNLOCK();
  return uVar3;
}



/* 140001640  FUN_140001640  size=287 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 287 bytes, 63 instrs, 7 branches; api: InitializeCriticalSection
   (KERNEL32.DLL), EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL);
   callers: 2, callees: 2 */

int FUN_140001640(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* inlined constructor or destructor (approx location) for
                       CSingletonCriticalSection */
  if ((DAT_140806318 & 1) == 0) {
    DAT_140806318 = DAT_140806318 | 1;
    _DAT_1408062e8 = &CSingletonCriticalSection::vftable;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1408062f0);
    atexit(CSingletonCriticalSection::CSingletonCriticalSection_Constructor_or_Destructor);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1408062f0);
  iVar2 = DAT_140805920;
  iVar1 = DAT_1408058a0;
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + 1;
  UNLOCK();
  iVar3 = FUN_140001270(0,0);
  if (iVar3 != 0) goto LAB_1400016fb;
  if (DAT_1408058a8 != 1) {
    if (DAT_1408058c0 == (code *)0x0) {
      iVar3 = -1;
      goto LAB_1400016fb;
    }
    iVar3 = (*DAT_1408058c0)();
    if (iVar3 != 0) goto LAB_1400016fb;
    DAT_1408058a8 = 1;
  }
  DAT_140805920 = iVar2 + 1;
  DAT_1408058a0 = iVar1 + 1;
LAB_1400016fb:
  LOCK();
  _DAT_1408058a4 = _DAT_1408058a4 + -1;
  UNLOCK();
  if ((DAT_140806318 & 1) == 0) {
    DAT_140806318 = DAT_140806318 | 1;
    _DAT_1408062e8 = &CSingletonCriticalSection::vftable;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1408062f0);
    atexit(CSingletonCriticalSection::CSingletonCriticalSection_Constructor_or_Destructor);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1408062f0);
  return iVar3;
}



/* 140001760  FUN_140001760  size=248 */

/* [analysis] win32-platform; 248 bytes, 72 instrs, 5 branches; api: GetSystemDirectoryW
   (KERNEL32.DLL), LocalAlloc (KERNEL32.DLL); callers: 11, callees: 0 */

LPWSTR FUN_140001760(WCHAR *param_1)

{
  WCHAR WVar1;
  UINT UVar2;
  ulonglong uVar3;
  longlong lVar4;
  WCHAR *pWVar5;
  uint uVar6;
  LPWSTR lpBuffer;
  WCHAR *pWVar7;
  LPWSTR pWVar8;
  
  uVar6 = 0;
  lpBuffer = (LPWSTR)0x0;
  if (param_1 != (WCHAR *)0x0) {
    UVar2 = GetSystemDirectoryW((LPWSTR)0x0,0);
    uVar3 = 0xffffffffffffffff;
    pWVar5 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      WVar1 = *pWVar5;
      pWVar5 = pWVar5 + 1;
    } while (WVar1 != L'\0');
    lpBuffer = LocalAlloc(0x40,((~uVar3 - 1) + (ulonglong)(UVar2 + 1)) * 2);
    if (lpBuffer == (LPWSTR)0x0) {
      return (LPWSTR)0x0;
    }
    UVar2 = GetSystemDirectoryW(lpBuffer,UVar2);
    if (lpBuffer[UVar2 - 1] != L'\\') {
      uVar3 = (ulonglong)UVar2;
      UVar2 = UVar2 + 1;
      lpBuffer[uVar3] = L'\\';
    }
    lVar4 = -1;
    pWVar5 = param_1;
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      WVar1 = *pWVar5;
      pWVar5 = pWVar5 + 1;
    } while (WVar1 != L'\0');
    if (lVar4 != -2) {
      pWVar8 = lpBuffer + (int)UVar2;
      pWVar5 = param_1;
      do {
        uVar3 = 0xffffffffffffffff;
        uVar6 = uVar6 + 1;
        *pWVar8 = *pWVar5;
        pWVar7 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          WVar1 = *pWVar7;
          pWVar7 = pWVar7 + 1;
        } while (WVar1 != L'\0');
        pWVar5 = pWVar5 + 1;
        pWVar8 = pWVar8 + 1;
      } while ((ulonglong)uVar6 < ~uVar3 - 1);
    }
  }
  return lpBuffer;
}



/* 140001860  FUN_140001860  size=95 */

/* [analysis] engine; 95 bytes, 31 instrs, 5 branches; callers: 3, callees: 0 */

undefined8 FUN_140001860(short *param_1)

{
  short sVar1;
  ulonglong uVar2;
  short *psVar3;
  uint uVar4;
  
  if (param_1 != (short *)0x0) {
    uVar2 = 0xffffffffffffffff;
    uVar4 = 0;
    psVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    if (~uVar2 != 1) {
      do {
        if ((*param_1 == 0x5c) || (*param_1 == 0x2f)) {
          return 1;
        }
        uVar4 = uVar4 + 1;
        param_1 = param_1 + 1;
      } while ((ulonglong)uVar4 < ~uVar2 - 1);
    }
  }
  return 0;
}



/* 1400018c0  FUN_1400018c0  size=83 */

/* [analysis] engine; 83 bytes, 29 instrs, 7 branches; callers: 1, callees: 1 */

undefined8 FUN_1400018c0(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  
  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0x5c) && (uVar1 != 0x2f)) {
    iVar2 = isalpha((uint)uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    if (param_1[1] != 0x3a) {
      return 0;
    }
    if ((param_1[2] != 0x5c) && (param_1[2] != 0x2f)) {
      return 0;
    }
  }
  return 1;
}



/* 140001920  FUN_140001920  size=109 */

/* [analysis] win32-platform; 109 bytes, 35 instrs, 3 branches; api: SetLastError (KERNEL32.DLL),
   GetSystemDirectoryW (KERNEL32.DLL), LocalAlloc (KERNEL32.DLL), LocalFree (KERNEL32.DLL); callers:
   2, callees: 0 */

LPWSTR FUN_140001920(void)

{
  UINT uSize;
  UINT UVar1;
  LPWSTR lpBuffer;
  
  SetLastError(0);
  uSize = GetSystemDirectoryW((LPWSTR)0x0,0);
  lpBuffer = LocalAlloc(0x40,(ulonglong)uSize * 2);
  if (lpBuffer != (LPWSTR)0x0) {
    UVar1 = GetSystemDirectoryW(lpBuffer,uSize);
    if ((UVar1 != 0) && (UVar1 <= uSize)) {
      return lpBuffer;
    }
    LocalFree(lpBuffer);
  }
  return (LPWSTR)0x0;
}



/* 140001990  FUN_140001990  size=356 */

/* [analysis] engine; 356 bytes, 114 instrs, 16 branches; callers: 4, callees: 3 */

bool FUN_140001990(short *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  bool bVar10;
  
  lVar3 = FUN_14012b5e0(param_1,0x5c);
  if (lVar3 != 0) {
    param_1 = (short *)(lVar3 + 2);
  }
  iVar2 = FUN_140144a00(param_1,param_2);
  if (iVar2 == 0) {
    return true;
  }
  uVar4 = 0xffffffffffffffff;
  psVar6 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  for (psVar6 = param_1 + (~uVar4 - 1);
      ((param_1 < psVar6 && (*psVar6 != 0x5c)) && (*psVar6 != 0x2e)); psVar6 = psVar6 + -1) {
  }
  psVar9 = param_1 + (~uVar4 - 1);
  if (*psVar6 == 0x2e) {
    psVar9 = psVar6;
  }
  uVar4 = 0xffffffffffffffff;
  psVar6 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  for (psVar6 = param_2 + (~uVar4 - 1);
      ((param_2 < psVar6 && (*psVar6 != 0x5c)) && (*psVar6 != 0x2e)); psVar6 = psVar6 + -1) {
  }
  psVar8 = param_2 + (~uVar4 - 1);
  if (*psVar6 == 0x2e) {
    psVar8 = psVar6;
  }
  lVar3 = (longlong)psVar8 - (longlong)param_2 >> 1;
  if ((longlong)psVar9 - (longlong)param_1 >> 1 == lVar3) {
    lVar5 = 1;
    bVar10 = true;
    psVar6 = psVar8;
    psVar7 = &DAT_14064851c;
    do {
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
      bVar10 = *psVar6 == *psVar7;
      psVar6 = psVar6 + 1;
      psVar7 = psVar7 + 1;
    } while (bVar10);
    if (!bVar10) {
      iVar2 = FUN_140144a00(psVar8,&DAT_140648510);
      bVar10 = iVar2 == 0;
      if (!bVar10) {
        return false;
      }
    }
    lVar5 = 1;
    psVar6 = psVar9;
    psVar8 = &DAT_14064851c;
    do {
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
      bVar10 = *psVar6 == *psVar8;
      psVar6 = psVar6 + 1;
      psVar8 = psVar8 + 1;
    } while (bVar10);
    if ((bVar10) || (iVar2 = FUN_140144a00(psVar9,&DAT_140648510), iVar2 == 0)) {
      iVar2 = FUN_140144790(param_1,param_2,lVar3);
      return iVar2 == 0;
    }
  }
  return false;
}



/* 140001b00  FUN_140001b00  size=123 */

/* [analysis] engine; 123 bytes, 37 instrs, 8 branches; callers: 2, callees: 0 */

int FUN_140001b00(short *param_1,ulonglong param_2,longlong param_3)

{
  short sVar1;
  short *psVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar4 = -0x7ff8ffa9;
  }
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = 0;
  if (param_2 != 0) {
    lVar3 = 0x7ffffffe - param_2;
    param_3 = param_3 - (longlong)param_1;
    psVar2 = param_1;
    while ((param_1 = psVar2, lVar3 + param_2 != 0 &&
           (sVar1 = *(short *)(param_3 + (longlong)param_1), sVar1 != 0))) {
      *param_1 = sVar1;
      param_2 = param_2 - 1;
      psVar2 = param_1 + 1;
      if (param_2 == 0) {
        *param_1 = 0;
        return -0x7ff8ff86;
      }
    }
    if (param_2 != 0) goto LAB_140001b72;
  }
  param_1 = param_1 + -1;
  iVar4 = -0x7ff8ff86;
LAB_140001b72:
  *param_1 = 0;
  return iVar4;
}



/* 140001b80  FUN_140001b80  size=129 */

/* [analysis] engine; 129 bytes, 38 instrs, 8 branches; callers: 2, callees: 0 */

int FUN_140001b80(short *param_1,ulonglong param_2,longlong param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  longlong lVar4;
  
  param_2 = param_2 >> 1;
  iVar3 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar3 = -0x7ff8ffa9;
  }
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = 0;
  if (param_2 != 0) {
    lVar4 = 0x7ffffffe - param_2;
    param_3 = param_3 - (longlong)param_1;
    psVar2 = param_1;
    while ((param_1 = psVar2, lVar4 + param_2 != 0 &&
           (sVar1 = *(short *)(param_3 + (longlong)param_1), sVar1 != 0))) {
      *param_1 = sVar1;
      param_2 = param_2 - 1;
      psVar2 = param_1 + 1;
      if (param_2 == 0) {
        *param_1 = 0;
        return -0x7ff8ff86;
      }
    }
    if (param_2 != 0) goto LAB_140001bf8;
  }
  param_1 = param_1 + -1;
  iVar3 = -0x7ff8ff86;
LAB_140001bf8:
  *param_1 = 0;
  return iVar3;
}



/* 140001c10  FUN_140001c10  size=138 */

/* [analysis] engine; 138 bytes, 42 instrs, 9 branches; callers: 1, callees: 0 */

int FUN_140001c10(short *param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  short sVar1;
  short *psVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar4 = -0x7ff8ffa9;
  }
  if (iVar4 < 0) {
    return iVar4;
  }
  if (0x7ffffffe < param_4) {
    *param_1 = 0;
    return -0x7ff8ffa9;
  }
  iVar4 = 0;
  if (param_2 != 0) {
    lVar3 = param_4 - param_2;
    param_3 = param_3 - (longlong)param_1;
    psVar2 = param_1;
    while ((param_1 = psVar2, lVar3 + param_2 != 0 &&
           (sVar1 = *(short *)(param_3 + (longlong)param_1), sVar1 != 0))) {
      *param_1 = sVar1;
      param_2 = param_2 - 1;
      psVar2 = param_1 + 1;
      if (param_2 == 0) {
        *param_1 = 0;
        return -0x7ff8ff86;
      }
    }
    if (param_2 != 0) goto LAB_140001c91;
  }
  param_1 = param_1 + -1;
  iVar4 = -0x7ff8ff86;
LAB_140001c91:
  *param_1 = 0;
  return iVar4;
}



/* 140001ca0  FUN_140001ca0  size=206 */

/* [analysis] engine; 206 bytes, 63 instrs, 15 branches; callers: 2, callees: 0 */

int FUN_140001ca0(short *param_1,ulonglong param_2,longlong param_3)

{
  short sVar1;
  short *psVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  
  iVar6 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar6 = -0x7ff8ffa9;
  }
  if (-1 < iVar6) {
    iVar6 = 0;
    psVar2 = param_1;
    for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (*psVar2 == 0) {
        if (uVar3 != 0) {
          lVar5 = param_2 - uVar3;
          goto LAB_140001cf8;
        }
        break;
      }
      psVar2 = psVar2 + 1;
    }
    iVar6 = -0x7ff8ffa9;
  }
  lVar5 = 0;
LAB_140001cf8:
  if (-1 < iVar6) {
    lVar4 = param_2 - lVar5;
    param_1 = param_1 + lVar5;
    iVar6 = 0;
    if (lVar4 != 0) {
      param_3 = param_3 - (longlong)param_1;
      lVar5 = (lVar4 - param_2) + 0x7fffffff + lVar5;
      do {
        if ((lVar5 == 0) || (sVar1 = *(short *)(param_3 + (longlong)param_1), sVar1 == 0)) {
          if (lVar4 != 0) goto LAB_140001d5d;
          break;
        }
        *param_1 = sVar1;
        param_1 = param_1 + 1;
        lVar5 = lVar5 + -1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    param_1 = param_1 + -1;
    iVar6 = -0x7ff8ff86;
LAB_140001d5d:
    *param_1 = 0;
  }
  return iVar6;
}



/* 140001d70  FUN_140001d70  size=206 */

/* [analysis] engine; 206 bytes, 63 instrs, 15 branches; callers: 3, callees: 0 */

int FUN_140001d70(short *param_1,ulonglong param_2,longlong param_3)

{
  short sVar1;
  short *psVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  
  param_2 = param_2 >> 1;
  iVar6 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar6 = -0x7ff8ffa9;
  }
  if (-1 < iVar6) {
    iVar6 = 0;
    psVar2 = param_1;
    for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (*psVar2 == 0) {
        if (uVar3 != 0) {
          lVar5 = param_2 - uVar3;
          goto LAB_140001dca;
        }
        break;
      }
      psVar2 = psVar2 + 1;
    }
    iVar6 = -0x7ff8ffa9;
  }
  lVar5 = 0;
LAB_140001dca:
  if (-1 < iVar6) {
    param_1 = param_1 + lVar5;
    iVar6 = 0;
    lVar4 = param_2 - lVar5;
    if (lVar4 != 0) {
      param_3 = param_3 - (longlong)param_1;
      lVar5 = (lVar4 - param_2) + 0x7fffffff + lVar5;
      do {
        if ((lVar5 == 0) || (sVar1 = *(short *)(param_3 + (longlong)param_1), sVar1 == 0)) {
          if (lVar4 != 0) goto LAB_140001e2d;
          break;
        }
        *param_1 = sVar1;
        param_1 = param_1 + 1;
        lVar5 = lVar5 + -1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    param_1 = param_1 + -1;
    iVar6 = -0x7ff8ff86;
LAB_140001e2d:
    *param_1 = 0;
  }
  return iVar6;
}



/* 140001e40  FUN_140001e40  size=101 */

/* [analysis] win32-platform; 101 bytes, 29 instrs, 2 branches; api: LoadLibraryExW (KERNEL32.DLL),
   LocalFree (KERNEL32.DLL); callers: 1, callees: 1 */

HMODULE FUN_140001e40(longlong param_1,uint param_2)

{
  LPCWSTR lpLibFileName;
  HMODULE pHVar1;
  
  pHVar1 = (HMODULE)0x0;
  lpLibFileName = (LPCWSTR)FUN_140001760();
  if ((param_1 == 0) || (lpLibFileName != (LPCWSTR)0x0)) {
    pHVar1 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,param_2 & 0xffffe0f7);
  }
  LocalFree(lpLibFileName);
  return pHVar1;
}



/* 140001eb0  FUN_140001eb0  size=387 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 387 bytes, 100 instrs, 10 branches; api: LoadLibraryExW
   (KERNEL32.DLL), LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), LocalAlloc
   (KERNEL32.DLL); text: "Shell32.dll" "SHGetFolderPathW"; callers: 1, callees: 5 */

HLOCAL FUN_140001eb0(uint param_1,short *param_2)

{
  longlong lVar1;
  short sVar2;
  LPCWSTR lpLibFileName;
  INT_PTR IVar3;
  HLOCAL pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  HMODULE hModule;
  short *psVar7;
  undefined1 auStack_278 [32];
  short *local_258;
  short local_248 [264];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_278;
  pvVar4 = (HLOCAL)0x0;
  if (param_2 == (short *)0x0) {
    return (HLOCAL)0x0;
  }
  FUN_1405f43a0(local_248);
  if (DAT_140806360 == (HMODULE)0x0) {
    hModule = (HMODULE)0x0;
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Shell32.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      hModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_140806360 = hModule;
    if (hModule != (HMODULE)0x0) {
      DAT_140806368 = GetProcAddress(hModule,"SHGetFolderPathW");
    }
  }
  if (DAT_140806368 == (FARPROC)0x0) {
    return (HLOCAL)0x0;
  }
  local_258 = local_248;
  IVar3 = (*DAT_140806368)(0,(ulonglong)param_1,0,0);
  if ((int)IVar3 == 0) {
    uVar5 = 0xffffffffffffffff;
    psVar7 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      sVar2 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar2 != 0);
    uVar6 = 0xffffffffffffffff;
    psVar7 = local_248;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      sVar2 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar2 != 0);
    lVar1 = ~uVar5 + ~uVar6;
    pvVar4 = LocalAlloc(0x40,lVar1 * 2);
    if (pvVar4 == (HLOCAL)0x0) {
      return (HLOCAL)0x0;
    }
    FUN_140001b00(pvVar4,lVar1,local_248);
    FUN_140001ca0(pvVar4,lVar1,&DAT_140648520);
    FUN_140001ca0(pvVar4,lVar1,param_2);
  }
  return pvVar4;
}



/* 140002040  FUN_140002040  size=437 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 437 bytes, 112 instrs, 11 branches; api: VerSetConditionMask
   (KERNEL32.DLL), VerifyVersionInfoW (KERNEL32.DLL), GetFullPathNameW (KERNEL32.DLL), LocalAlloc
   (KERNEL32.DLL), LocalFree (KERNEL32.DLL); callers: 1, callees: 2 */

bool FUN_140002040(LPCWSTR param_1)

{
  short sVar1;
  BOOL BVar2;
  DWORD nBufferLength;
  DWORD DVar3;
  int iVar4;
  undefined8 uVar5;
  DWORDLONG dwlConditionMask;
  ulonglong uVar6;
  short *hMem;
  LPWSTR lpBuffer;
  longlong lVar7;
  short *psVar8;
  bool bVar9;
  undefined4 local_28 [4];
  
  local_28[0] = 0x24;
  hMem = (short *)0x0;
  local_28[1] = 0x26;
  local_28[2] = 0x2a;
  lpBuffer = (LPWSTR)0x0;
  bVar9 = false;
  if (DAT_140806460 == 0) {
    uVar5 = VerSetConditionMask(0,2,3);
    uVar5 = VerSetConditionMask(uVar5,1,3);
    dwlConditionMask = VerSetConditionMask(uVar5,0x20,3);
    DAT_140806460 = 0x11c;
    _DAT_140806464 = 6;
    _DAT_140806468 = 1;
    _DAT_140806574 = 0;
    BVar2 = VerifyVersionInfoW((LPOSVERSIONINFOEXW)&DAT_140806460,0x23,dwlConditionMask);
    DAT_140759710 = (uint)(BVar2 == 0);
  }
  if (DAT_140759710 == 0) {
    if (param_1 != (LPCWSTR)0x0) {
      nBufferLength = GetFullPathNameW(param_1,0,(LPWSTR)0x0,(LPWSTR *)0x0);
      if (((nBufferLength != 0) &&
          (lpBuffer = LocalAlloc(0x40,(ulonglong)nBufferLength * 2), lpBuffer != (LPWSTR)0x0)) &&
         (DVar3 = GetFullPathNameW(param_1,nBufferLength,lpBuffer,(LPWSTR *)0x0),
         DVar3 < nBufferLength)) {
        lVar7 = 0;
        do {
          hMem = (short *)FUN_140001eb0(local_28[lVar7],&DAT_14064851c);
          if (hMem == (short *)0x0) break;
          uVar6 = 0xffffffffffffffff;
          psVar8 = hMem;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            sVar1 = *psVar8;
            psVar8 = psVar8 + 1;
          } while (sVar1 != 0);
          iVar4 = FUN_140144790(lpBuffer,hMem,~uVar6 - 1);
          bVar9 = iVar4 == 0;
          if (bVar9) break;
          LocalFree(hMem);
          lVar7 = lVar7 + 1;
          hMem = (short *)0x0;
        } while (lVar7 < 3);
      }
    }
    LocalFree(hMem);
    LocalFree(lpBuffer);
  }
  else {
    bVar9 = true;
  }
  return bVar9;
}



/* 140002200  FUN_140002200  size=137 */

/* [analysis] win32-platform; 137 bytes, 43 instrs, 3 branches; api: LocalAlloc (KERNEL32.DLL),
   LocalFree (KERNEL32.DLL); callers: 5, callees: 1 */

HLOCAL FUN_140002200(short *param_1)

{
  short sVar1;
  int iVar2;
  HLOCAL hMem;
  ulonglong uVar3;
  short *psVar4;
  
  if (param_1 == (short *)0x0) {
    return (HLOCAL)0x0;
  }
  uVar3 = 0xffffffffffffffff;
  psVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  hMem = LocalAlloc(0x40,~uVar3 * 2);
  if (hMem == (HLOCAL)0x0) {
    return (HLOCAL)0x0;
  }
  iVar2 = FUN_140001b00(hMem,~uVar3,param_1);
  if (iVar2 < 0) {
    LocalFree(hMem);
    hMem = (HLOCAL)0x0;
  }
  return hMem;
}



/* 140002290  FUN_140002290  size=158 */

/* [analysis] win32-platform; 158 bytes, 49 instrs, 5 branches; api: LocalAlloc (KERNEL32.DLL),
   LocalFree (KERNEL32.DLL); callers: 2, callees: 1 */

HLOCAL FUN_140002290(short *param_1,ulonglong param_2)

{
  short sVar1;
  int iVar2;
  HLOCAL hMem;
  ulonglong uVar3;
  ulonglong uVar4;
  short *psVar5;
  
  if ((param_1 == (short *)0x0) || ((longlong)param_2 < 0)) {
    return (HLOCAL)0x0;
  }
  uVar3 = 0xffffffffffffffff;
  psVar5 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  uVar4 = ~uVar3 - 1;
  if (param_2 < ~uVar3 - 1) {
    uVar4 = param_2;
  }
  hMem = LocalAlloc(0x40,uVar4 * 2 + 2);
  if ((hMem != (HLOCAL)0x0) && (iVar2 = FUN_140001c10(hMem,uVar4 + 1,param_1,param_2), iVar2 < 0)) {
    LocalFree(hMem);
    hMem = (HLOCAL)0x0;
  }
  return hMem;
}



/* 140002330  FUN_140002330  size=364 */

/* [analysis] win32-platform; 364 bytes, 105 instrs, 15 branches; api: LoadLibraryExW
   (KERNEL32.DLL), LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), LocalAlloc
   (KERNEL32.DLL), GetLastError (KERNEL32.DLL); text: "Advapi32.dll" "RegQueryValueExW"; callers: 2,
   callees: 1 */

ulonglong FUN_140002330(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4
                       )

{
  DWORD DVar1;
  LPCWSTR lpLibFileName;
  ulonglong uVar2;
  HLOCAL pvVar3;
  HMODULE pHVar4;
  int iVar5;
  int local_38;
  uint local_34 [3];
  
  local_34[0] = 0;
  local_38 = 0;
  iVar5 = 0;
  if (DAT_1408063c0 == (HMODULE)0x0) {
    pHVar4 = (HMODULE)0x0;
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Advapi32.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar4 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_1408063c0 = pHVar4;
    if (pHVar4 == (HMODULE)0x0) goto LAB_140002445;
  }
  if ((DAT_1408063d8 != (FARPROC)0x0) ||
     (DAT_1408063d8 = GetProcAddress(DAT_1408063c0,"RegQueryValueExW"),
     DAT_1408063d8 != (FARPROC)0x0)) {
    uVar2 = (*DAT_1408063d8)(param_1,param_2,0,local_34,0,&local_38);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_38 == 0) {
      return uVar2;
    }
    if (local_34[0] != 0) {
      if (local_34[0] < 3) {
        iVar5 = 2;
      }
      else if (local_34[0] == 7) {
        iVar5 = 4;
      }
    }
    pvVar3 = LocalAlloc(0x40,(ulonglong)(uint)(iVar5 + local_38));
    *param_4 = pvVar3;
    if (pvVar3 != (HLOCAL)0x0) {
      uVar2 = (*DAT_1408063d8)(param_1,param_2,0,param_3,pvVar3,&local_38);
      if ((int)uVar2 != 0) {
        LocalFree((HLOCAL)*param_4);
        *param_4 = 0;
      }
      return uVar2 & 0xffffffff;
    }
  }
LAB_140002445:
  DVar1 = GetLastError();
  return (ulonglong)DVar1;
}



/* 1400024a0  FUN_1400024a0  size=338 */

/* [analysis] win32-platform; 338 bytes, 83 instrs, 10 branches; api: LoadLibraryExW (KERNEL32.DLL),
   LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), GetLastError (KERNEL32.DLL); text:
   "Advapi32.dll" "RegOpenKeyExW" "RegCloseKey"; callers: 1, callees: 2 */

ulonglong FUN_1400024a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5)

{
  uint uVar1;
  DWORD DVar2;
  LPCWSTR lpLibFileName;
  HMODULE pHVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 local_28 [2];
  
  pHVar3 = DAT_1408063c0;
  local_28[0] = 0;
  if (DAT_1408063c0 == (HMODULE)0x0) {
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Advapi32.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar3 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_1408063c0 = pHVar3;
    if (pHVar3 == (HMODULE)0x0) goto LAB_1400025ea;
  }
  if (((DAT_1408063c8 != (FARPROC)0x0) ||
      (DAT_1408063c8 = GetProcAddress(DAT_1408063c0,"RegOpenKeyExW"), DAT_1408063c8 != (FARPROC)0x0)
      ) && ((DAT_1408063e0 != (FARPROC)0x0 ||
            (DAT_1408063e0 = GetProcAddress(DAT_1408063c0,"RegCloseKey"),
            DAT_1408063e0 != (FARPROC)0x0)))) {
    uVar4 = (*DAT_1408063c8)(param_1,param_2,0,1,local_28);
    uVar5 = uVar4 & 0xffffffff;
    if ((int)uVar4 == 0) {
      uVar1 = FUN_140002330(local_28[0],param_3,param_4,param_5);
      uVar5 = (ulonglong)uVar1;
      (*DAT_1408063e0)(local_28[0]);
    }
    return uVar5;
  }
LAB_1400025ea:
  DVar2 = GetLastError();
  return (ulonglong)DVar2;
}



/* 140002600  FUN_140002600  size=235 */

/* [analysis] win32-platform; 235 bytes, 61 instrs, 7 branches; api: LocalFree (KERNEL32.DLL); text:
   "CurrentBuildNumber" "SOFTWARE\Microsoft\Windows NT\CurrentVersion"; callers: 3, callees: 2 */

bool FUN_140002600(uint param_1)

{
  ushort uVar1;
  ushort *hMem;
  int iVar2;
  ulonglong uVar3;
  ushort *puVar4;
  ushort *puVar5;
  int local_res8 [2];
  ushort *local_res10;
  
  if (DAT_14080645c == 0) {
    local_res8[0] = 0;
    local_res10 = (ushort *)0x0;
    iVar2 = FUN_1400024a0(0xffffffff80000002,L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                          L"CurrentBuildNumber",local_res8,&local_res10);
    hMem = local_res10;
    if ((iVar2 == 0) && (local_res8[0] == 1)) {
      uVar3 = 0xffffffffffffffff;
      puVar5 = local_res10;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
      } while (uVar1 != 0);
      puVar5 = local_res10 + (~uVar3 - 1);
      for (puVar4 = local_res10; puVar4 < puVar5; puVar4 = puVar4 + 1) {
        iVar2 = isdigit((uint)*puVar4);
        if (iVar2 == 0) {
          DAT_14080645c = 0;
          break;
        }
        DAT_14080645c = (*puVar4 - 0x30) + DAT_14080645c * 10;
      }
    }
    LocalFree(hMem);
  }
  return param_1 <= DAT_14080645c;
}



/* 1400026f0  FUN_1400026f0  size=786 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 786 bytes, 190 instrs, 22 branches; api: LoadLibraryExW
   (KERNEL32.DLL), LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), LocalAlloc
   (KERNEL32.DLL); text: "Setupapi.dll" "SetupDiGetClassDevsW" "SetupDiEnumDeviceInterfaces"
   "SetupDiGetDeviceInterfaceDetailW" "SetupDiDestroyDeviceInfoList" "VEN_10DE"; callers: 3,
   callees: 4 */

bool FUN_1400026f0(undefined8 param_1,INT_PTR *param_2,undefined8 *param_3)

{
  LPCWSTR lpLibFileName;
  HMODULE pHVar1;
  INT_PTR IVar2;
  INT_PTR IVar3;
  undefined4 *hMem;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  undefined1 auStack_b8 [32];
  uint *local_98;
  undefined8 *local_90;
  uint local_88 [2];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  pHVar1 = DAT_140806320;
  local_40 = DAT_140759980 ^ (ulonglong)auStack_b8;
  local_60 = 0x20;
  uVar5 = 0;
  bVar6 = false;
  local_80 = 0x20;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  if (DAT_140806320 == (HMODULE)0x0) {
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Setupapi.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar1 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_140806320 = pHVar1;
    if (pHVar1 == (HMODULE)0x0) {
      return false;
    }
  }
  if ((((((DAT_140806328 == (FARPROC)0x0) &&
         (DAT_140806328 = GetProcAddress(DAT_140806320,"SetupDiGetClassDevsW"),
         DAT_140806328 == (FARPROC)0x0)) ||
        ((DAT_140806330 == (FARPROC)0x0 &&
         (DAT_140806330 = GetProcAddress(DAT_140806320,"SetupDiEnumDeviceInterfaces"),
         DAT_140806330 == (FARPROC)0x0)))) ||
       ((DAT_140806338 == (FARPROC)0x0 &&
        (DAT_140806338 = GetProcAddress(DAT_140806320,"SetupDiGetDeviceInterfaceDetailW"),
        DAT_140806338 == (FARPROC)0x0)))) ||
      ((DAT_140806350 == (FARPROC)0x0 &&
       (DAT_140806350 = GetProcAddress(DAT_140806320,"SetupDiDestroyDeviceInfoList"),
       DAT_140806350 == (FARPROC)0x0)))) ||
     (IVar2 = (*DAT_140806328)(param_1,0,0,0x12), IVar2 == -1)) {
    return false;
  }
  local_80 = 0x20;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  do {
    local_98 = (uint *)&local_80;
    IVar3 = (*DAT_140806330)(IVar2,0,param_1,uVar5);
    if ((int)IVar3 == 0) {
      if (bVar6 == false) {
        (*DAT_140806350)(IVar2);
        return false;
      }
      break;
    }
    local_98 = local_88;
    local_90 = (undefined8 *)0x0;
    local_88[0] = 0;
    (*DAT_140806338)(IVar2,&local_80,0,0);
    if ((local_88[0] != 0) &&
       (hMem = LocalAlloc(0x40,(ulonglong)local_88[0]), hMem != (undefined4 *)0x0)) {
      hMem[1] = 0;
      *hMem = 8;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_90 = &local_60;
      local_98 = (uint *)0x0;
      local_60 = 0x20;
      IVar3 = (*DAT_140806338)(IVar2,&local_80,hMem,(ulonglong)local_88[0]);
      if ((int)IVar3 != 0) {
        FUN_140144e10(hMem + 1);
        lVar4 = FUN_14012b7e0(hMem + 1);
        bVar6 = lVar4 != 0;
      }
      LocalFree(hMem);
    }
    uVar5 = (ulonglong)((int)uVar5 + 1);
  } while (bVar6 == false);
  *param_2 = IVar2;
  *param_3 = local_60;
  param_3[1] = local_58;
  param_3[2] = local_50;
  param_3[3] = local_48;
  return bVar6;
}



/* 140002a10  FUN_140002a10  size=297 */

/* [analysis] win32-platform; 297 bytes, 86 instrs, 10 branches; api: LocalAlloc (KERNEL32.DLL),
   LocalFree (KERNEL32.DLL); callers: 2, callees: 4 */

HLOCAL FUN_140002a10(short *param_1)

{
  SIZE_T uBytes;
  short sVar1;
  int iVar2;
  HLOCAL pvVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  short *psVar7;
  short *psVar8;
  
  uVar4 = 0xffffffffffffffff;
  pvVar3 = (HLOCAL)0x0;
  psVar7 = &DAT_140648510;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar1 != 0);
  if (param_1 != (short *)0x0) {
    uVar5 = 0xffffffffffffffff;
    psVar7 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      sVar1 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar1 != 0);
    uVar5 = ~uVar5;
    for (psVar7 = param_1 + (uVar5 - 1);
        ((param_1 < psVar7 && (*psVar7 != 0x5c)) && (*psVar7 != 0x2e)); psVar7 = psVar7 + -1) {
    }
    psVar8 = param_1 + (uVar5 - 1);
    if (*psVar7 == 0x2e) {
      psVar8 = psVar7;
    }
    lVar6 = -1;
    do {
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      sVar1 = *psVar8;
      psVar8 = psVar8 + 1;
    } while (sVar1 != 0);
    if (lVar6 != -2) {
      if (lVar6 == -3) {
        pvVar3 = (HLOCAL)FUN_140002290(param_1,uVar5 - 2);
        return pvVar3;
      }
      pvVar3 = (HLOCAL)FUN_140002200(param_1);
      return pvVar3;
    }
    uBytes = (uVar5 + (~uVar4 - 2)) * 2 + 2;
    pvVar3 = LocalAlloc(0x40,uBytes);
    if ((pvVar3 != (HLOCAL)0x0) &&
       ((iVar2 = FUN_140001b80(pvVar3,uBytes,param_1), iVar2 < 0 ||
        (iVar2 = FUN_140001d70(pvVar3,uBytes,&DAT_140648510), iVar2 < 0)))) {
      LocalFree(pvVar3);
      pvVar3 = (HLOCAL)0x0;
    }
  }
  return pvVar3;
}



/* 140002b40  FUN_140002b40  size=555 */

/* [analysis] win32-platform; 555 bytes, 147 instrs, 21 branches; api: LoadLibraryExW
   (KERNEL32.DLL), LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), LocalAlloc
   (KERNEL32.DLL); text: "Advapi32.dll" "OpenSCManagerW" "OpenServiceW" "QueryServiceConfigW"
   "CloseServiceHandle"; callers: 2, callees: 3 */

undefined8 FUN_140002b40(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  LPCWSTR lpLibFileName;
  INT_PTR IVar2;
  INT_PTR IVar3;
  INT_PTR IVar4;
  HMODULE pHVar5;
  int *hMem;
  undefined8 uVar6;
  uint local_res18 [2];
  
  IVar3 = 0;
  hMem = (int *)0x0;
  uVar6 = 0;
  if (DAT_1408063c0 == (HMODULE)0x0) {
    pHVar5 = (HMODULE)0x0;
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Advapi32.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar5 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_1408063c0 = pHVar5;
    if (pHVar5 == (HMODULE)0x0) {
      return 0;
    }
  }
  if ((((DAT_1408063e8 == (FARPROC)0x0) &&
       (DAT_1408063e8 = GetProcAddress(DAT_1408063c0,"OpenSCManagerW"),
       DAT_1408063e8 == (FARPROC)0x0)) ||
      ((DAT_1408063f0 == (FARPROC)0x0 &&
       (DAT_1408063f0 = GetProcAddress(DAT_1408063c0,"OpenServiceW"), DAT_1408063f0 == (FARPROC)0x0)
       ))) || (((DAT_1408063f8 == (FARPROC)0x0 &&
                (DAT_1408063f8 = GetProcAddress(DAT_1408063c0,"QueryServiceConfigW"),
                DAT_1408063f8 == (FARPROC)0x0)) ||
               ((DAT_140806400 == (FARPROC)0x0 &&
                (DAT_140806400 = GetProcAddress(DAT_1408063c0,"CloseServiceHandle"),
                DAT_140806400 == (FARPROC)0x0)))))) {
    return 0;
  }
  local_res18[0] = 0;
  IVar2 = (*DAT_1408063e8)(0,0,0x80000000);
  if ((IVar2 != 0) && (IVar3 = (*DAT_1408063f0)(IVar2,param_2,0x80000000), IVar3 != 0)) {
    (*DAT_1408063f8)(IVar3,0,0,local_res18);
    if (((local_res18[0] != 0) &&
        (((hMem = LocalAlloc(0x40,(ulonglong)local_res18[0]), hMem != (int *)0x0 &&
          (IVar4 = (*DAT_1408063f8)(IVar3,hMem,(ulonglong)local_res18[0],local_res18),
          (int)IVar4 != 0)) && (*hMem == 1)))) &&
       (iVar1 = FUN_140001990(*(undefined8 *)(hMem + 4),param_1), iVar1 != 0)) {
      uVar6 = FUN_140002200(*(undefined8 *)(hMem + 4));
    }
  }
  LocalFree(hMem);
  if (IVar3 != 0) {
    (*DAT_140806400)(IVar3);
  }
  if (IVar2 != 0) {
    (*DAT_140806400)(IVar2);
  }
  return uVar6;
}



/* 140002d70  FUN_140002d70  size=693 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 693 bytes, 175 instrs, 25 branches; api: LoadLibraryExW
   (KERNEL32.DLL), LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), LocalAlloc
   (KERNEL32.DLL); text: "Setupapi.dll" "SetupDiGetDeviceRegistryPropertyW"
   "SetupDiDestroyDeviceInfoList"; callers: 1, callees: 4 */

longlong FUN_140002d70(undefined8 param_1,undefined8 param_2)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  LPCWSTR lpLibFileName;
  short *hMem;
  INT_PTR IVar6;
  ulonglong uVar7;
  longlong lVar8;
  HMODULE pHVar9;
  short *psVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 auStack_c8 [32];
  short *local_a8;
  undefined4 local_a0;
  ulonglong *local_98;
  uint local_88 [2];
  ulonglong local_80;
  uint local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_c8;
  local_68 = 0x20;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_80 = 0;
  local_64 = 0;
  lVar8 = 0;
  if (DAT_140806320 == (HMODULE)0x0) {
    pHVar9 = (HMODULE)0x0;
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Setupapi.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar9 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_140806320 = pHVar9;
    if (pHVar9 == (HMODULE)0x0) {
      return 0;
    }
  }
  if (((DAT_140806340 == (FARPROC)0x0) &&
      (DAT_140806340 = GetProcAddress(DAT_140806320,"SetupDiGetDeviceRegistryPropertyW"),
      DAT_140806340 == (FARPROC)0x0)) ||
     ((DAT_140806350 == (FARPROC)0x0 &&
      (DAT_140806350 = GetProcAddress(DAT_140806320,"SetupDiDestroyDeviceInfoList"),
      DAT_140806350 == (FARPROC)0x0)))) {
    return 0;
  }
  iVar5 = FUN_1400026f0(param_2,&local_80,&local_68);
  uVar4 = local_80;
  if (iVar5 != 0) {
    local_78[0] = 4;
    local_78[1] = 0x11;
    uVar11 = 0;
    local_78[2] = 0x12;
    puVar12 = local_78;
    do {
      if (2 < uVar11) break;
      uVar3 = *puVar12;
      local_98 = &local_80;
      local_88[0] = 0;
      local_a0 = 0;
      local_80 = local_80 & 0xffffffff00000000;
      local_a8 = (short *)0x0;
      iVar5 = 0;
      (*DAT_140806340)(uVar4,&local_68,(ulonglong)uVar3,local_88);
      if ((int)local_80 != 0) {
        if (local_88[0] != 0) {
          if (local_88[0] < 3) {
            iVar5 = 2;
          }
          else if (local_88[0] == 7) {
            iVar5 = 4;
          }
        }
        hMem = LocalAlloc(0x40,(ulonglong)(uint)(iVar5 + (int)local_80));
        if (hMem != (short *)0x0) {
          local_98 = (ulonglong *)0x0;
          local_a0 = (int)local_80;
          local_a8 = hMem;
          IVar6 = (*DAT_140806340)(uVar4,&local_68,(ulonglong)uVar3,local_88);
          if ((int)IVar6 != 0) {
            if (local_88[0] == 1) {
              lVar8 = FUN_140002b40(param_1,hMem);
            }
            else if (local_88[0] == 7) {
              sVar2 = *hMem;
              psVar1 = hMem;
              while ((sVar2 != 0 && (lVar8 = FUN_140002b40(param_1,hMem), lVar8 == 0))) {
                uVar7 = 0xffffffffffffffff;
                psVar10 = psVar1;
                do {
                  if (uVar7 == 0) break;
                  uVar7 = uVar7 - 1;
                  sVar2 = *psVar10;
                  psVar10 = psVar10 + 1;
                } while (sVar2 != 0);
                psVar1 = psVar1 + ~uVar7;
                sVar2 = *psVar1;
              }
            }
          }
          LocalFree(hMem);
        }
      }
      uVar11 = uVar11 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar8 == 0);
    (*DAT_140806350)(uVar4);
  }
  return lVar8;
}



/* 140003030  FUN_140003030  size=506 */

/* [analysis] win32-platform; 506 bytes, 135 instrs, 22 branches; api: LoadLibraryExW
   (KERNEL32.DLL), LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), SetLastError
   (KERNEL32.DLL); text: "Advapi32.dll" "RegOpenKeyExW" "RegCloseKey"; callers: 2, callees: 4 */

longlong FUN_140003030(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  short sVar1;
  short *hMem;
  int iVar2;
  LPCWSTR lpLibFileName;
  INT_PTR IVar3;
  ulonglong uVar4;
  short *psVar5;
  HMODULE pHVar6;
  short *psVar7;
  longlong lVar8;
  int local_res20 [2];
  undefined8 local_38;
  short *local_30;
  
  local_38 = 0;
  lVar8 = 0;
  if (DAT_1408063c0 == (HMODULE)0x0) {
    pHVar6 = (HMODULE)0x0;
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Advapi32.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar6 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_1408063c0 = pHVar6;
    if (pHVar6 == (HMODULE)0x0) {
      return 0;
    }
  }
  if ((((DAT_1408063c8 == (FARPROC)0x0) &&
       (DAT_1408063c8 = GetProcAddress(DAT_1408063c0,"RegOpenKeyExW"), DAT_1408063c8 == (FARPROC)0x0
       )) || ((DAT_1408063e0 == (FARPROC)0x0 &&
              (DAT_1408063e0 = GetProcAddress(DAT_1408063c0,"RegCloseKey"),
              DAT_1408063e0 == (FARPROC)0x0)))) ||
     (IVar3 = (*DAT_1408063c8)(param_2,param_3,0,1,&local_38), (int)IVar3 != 0)) {
    return 0;
  }
  do {
    if (*param_4 == 0) break;
    local_30 = (short *)0x0;
    local_res20[0] = 0;
    iVar2 = FUN_140002330(local_38,*param_4,local_res20,&local_30);
    hMem = local_30;
    if (iVar2 == 0) {
      if (local_res20[0] == 1) {
        iVar2 = FUN_140001990(local_30,param_1);
        if (iVar2 != 0) {
          psVar5 = hMem;
LAB_1400031e6:
          lVar8 = FUN_140002200(psVar5);
        }
      }
      else if (local_res20[0] == 7) {
        sVar1 = *local_30;
        psVar5 = local_30;
        while ((sVar1 != 0 && (iVar2 = FUN_140001990(psVar5,param_1), iVar2 == 0))) {
          uVar4 = 0xffffffffffffffff;
          psVar7 = psVar5;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            sVar1 = *psVar7;
            psVar7 = psVar7 + 1;
          } while (sVar1 != 0);
          psVar5 = psVar5 + ~uVar4;
          sVar1 = *psVar5;
        }
        if (*psVar5 != 0) {
          goto LAB_1400031e6;
        }
      }
      else {
        SetLastError(0xd);
      }
    }
    LocalFree(hMem);
    param_4 = param_4 + 1;
  } while (lVar8 == 0);
  (*DAT_1408063e0)(local_38);
  return lVar8;
}



/* 140003240  FUN_140003240  size=521 */

/* [analysis] win32-platform; 521 bytes, 131 instrs, 19 branches; api: LoadLibraryExW
   (KERNEL32.DLL), LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), LocalAlloc
   (KERNEL32.DLL); text: "Advapi32.dll" "RegOpenKeyExW" "RegEnumValueW" "RegCloseKey"; callers: 1,
   callees: 4 */

longlong FUN_140003240(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  int iVar1;
  LPCWSTR lpLibFileName;
  INT_PTR IVar2;
  HLOCAL hMem;
  HMODULE pHVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 local_res18 [2];
  undefined8 local_res20;
  
  local_res20 = 0;
  lVar5 = 0;
  if (DAT_1408063c0 == (HMODULE)0x0) {
    pHVar3 = (HMODULE)0x0;
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Advapi32.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar3 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_1408063c0 = pHVar3;
    if (pHVar3 == (HMODULE)0x0) {
      return 0;
    }
  }
  if ((((DAT_1408063c8 == (FARPROC)0x0) &&
       (DAT_1408063c8 = GetProcAddress(DAT_1408063c0,"RegOpenKeyExW"), DAT_1408063c8 == (FARPROC)0x0
       )) || ((DAT_1408063d0 == (FARPROC)0x0 &&
              (DAT_1408063d0 = GetProcAddress(DAT_1408063c0,"RegEnumValueW"),
              DAT_1408063d0 == (FARPROC)0x0)))) ||
     ((DAT_1408063e0 == (FARPROC)0x0 &&
      (DAT_1408063e0 = GetProcAddress(DAT_1408063c0,"RegCloseKey"), DAT_1408063e0 == (FARPROC)0x0)))
     ) {
    return 0;
  }
  do {
    if (*param_3 == 0) {
      return lVar5;
    }
    IVar2 = (*DAT_1408063c8)(param_2,*param_3,0,0x20019,&local_res20);
    if ((int)IVar2 == 0) {
      hMem = LocalAlloc(0x40,0x10000);
      if (hMem != (HLOCAL)0x0) {
        uVar4 = 0;
        do {
          local_res18[0] = 0x7fff;
          FUN_1405f43a0(hMem,0,0x8000);
          IVar2 = (*DAT_1408063d0)(local_res20,(ulonglong)uVar4,hMem,local_res18,0,0,0,0);
          uVar4 = uVar4 + 1;
          if (((int)IVar2 == 0) && (iVar1 = FUN_140001990(hMem), iVar1 != 0)) {
            lVar5 = FUN_140002200(hMem);
          }
        } while ((lVar5 == 0) && ((int)IVar2 != 0x103));
        LocalFree(hMem);
      }
      (*DAT_1408063e0)(local_res20);
    }
    param_3 = param_3 + 1;
  } while (lVar5 == 0);
  return lVar5;
}



/* 140003450  FUN_140003450  size=152 */

/* [analysis] win32-platform; 152 bytes, 46 instrs, 10 branches; api: SetLastError (KERNEL32.DLL),
   LoadLibraryExW (KERNEL32.DLL); callers: 1, callees: 2 */

HMODULE FUN_140003450(LPCWSTR param_1,uint param_2)

{
  WCHAR WVar1;
  int iVar2;
  HMODULE pHVar3;
  DWORD dwErrCode;
  
  SetLastError(0);
  if (param_1 == (LPCWSTR)0x0) {
LAB_1400034d0:
    dwErrCode = 0xa0;
  }
  else {
    WVar1 = *param_1;
    if ((WVar1 != L'\\') && (WVar1 != L'/')) {
      iVar2 = isalpha((uint)(ushort)WVar1);
      if (((iVar2 == 0) || (param_1[1] != L':')) || ((param_1[2] != L'\\' && (param_1[2] != L'/'))))
      goto LAB_1400034d0;
    }
    iVar2 = FUN_140002040(param_1);
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001400034c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pHVar3 = LoadLibraryExW(param_1,(HANDLE)0x0,param_2 & 0xffffe0f7);
      return pHVar3;
    }
    dwErrCode = 0xa1;
  }
  SetLastError(dwErrCode);
  return (HMODULE)0x0;
}



/* 1400034f0  FUN_1400034f0  size=805 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 805 bytes, 196 instrs, 26 branches; api: SetLastError (KERNEL32.DLL),
   LoadLibraryExW (KERNEL32.DLL), LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL),
   LocalAlloc (KERNEL32.DLL); text: "Setupapi.dll" "SetupDiGetDevicePropertyW"
   "SetupGetInfDriverStoreLocationW" "SetupDiDestroyDeviceInfoList"; callers: 1, callees: 6 */

longlong FUN_1400034f0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  LPCWSTR lpLibFileName;
  INT_PTR IVar3;
  longlong lVar4;
  HLOCAL pvVar5;
  HMODULE pHVar6;
  HLOCAL hMem;
  HLOCAL hMem_00;
  undefined1 auStack_a8 [32];
  HLOCAL local_88;
  undefined8 local_80;
  uint *local_78;
  undefined4 local_70;
  uint local_68 [2];
  longlong local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_a8;
  lVar4 = 0;
  local_58 = 0x20;
  local_60 = 0;
  local_54 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  hMem_00 = (HLOCAL)0x0;
  hMem = (HLOCAL)0x0;
  SetLastError(0);
  iVar2 = FUN_140002600(6000);
  if (iVar2 == 0) {
    SetLastError(0x78);
    return 0;
  }
  if (param_1 == 0) {
    SetLastError(0xa0);
    return 0;
  }
  if (DAT_140806320 == (HMODULE)0x0) {
    pHVar6 = (HMODULE)0x0;
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Setupapi.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar6 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_140806320 = pHVar6;
    if (pHVar6 == (HMODULE)0x0) {
      return 0;
    }
  }
  if ((DAT_140806348 == (FARPROC)0x0) &&
     (DAT_140806348 = GetProcAddress(DAT_140806320,"SetupDiGetDevicePropertyW"),
     DAT_140806348 == (FARPROC)0x0)) {
    return 0;
  }
  if ((DAT_140806358 == (FARPROC)0x0) &&
     (DAT_140806358 = GetProcAddress(DAT_140806320,"SetupGetInfDriverStoreLocationW"),
     DAT_140806358 == (FARPROC)0x0)) {
    return 0;
  }
  if ((DAT_140806350 != (FARPROC)0x0) ||
     (DAT_140806350 = GetProcAddress(DAT_140806320,"SetupDiDestroyDeviceInfoList"),
     DAT_140806350 != (FARPROC)0x0)) {
    iVar2 = FUN_1400026f0(param_1,&local_60,&local_58);
    lVar1 = local_60;
    if (iVar2 != 0) {
      local_70 = 0;
      local_78 = local_68;
      local_80 = (uint *)((ulonglong)local_80._4_4_ << 0x20);
      local_68[0] = 0;
      local_68[1] = 0;
      local_88 = (HLOCAL)0x0;
      (*DAT_140806348)(local_60,&local_58,&DAT_1406484e8,local_68 + 1);
      if ((local_68[0] != 0) &&
         (hMem_00 = LocalAlloc(0x40,(ulonglong)local_68[0] * 2), hMem_00 != (HLOCAL)0x0)) {
        local_70 = 0;
        local_78 = (uint *)0x0;
        local_80 = (uint *)CONCAT44(local_80._4_4_,local_68[0]);
        local_88 = hMem_00;
        IVar3 = (*DAT_140806348)(lVar1,&local_58,&DAT_1406484e8,local_68 + 1);
        if ((int)IVar3 != 0) {
          local_80 = local_68;
          local_88 = (HLOCAL)((ulonglong)local_88 & 0xffffffff00000000);
          (*DAT_140806358)(hMem_00,0,0,0);
          if ((local_68[0] != 0) &&
             (hMem = LocalAlloc(0x40,(ulonglong)local_68[0] * 2), hMem != (HLOCAL)0x0)) {
            local_80 = (uint *)0x0;
            local_88 = (HLOCAL)CONCAT44(local_88._4_4_,local_68[0]);
            IVar3 = (*DAT_140806358)(hMem_00,0,0,hMem);
            if ((int)IVar3 != 0) {
              lVar4 = FUN_14012b5e0(hMem,0x5c);
              if (lVar4 == 0) {
                pvVar5 = hMem;
              }
              else {
                pvVar5 = (HLOCAL)(lVar4 + 2);
              }
              lVar4 = FUN_140002290(hMem,((longlong)pvVar5 - (longlong)hMem >> 1) + -1);
            }
          }
        }
      }
      LocalFree(hMem);
      LocalFree(hMem_00);
      if (lVar1 != 0) {
        (*DAT_140806350)();
      }
      if (lVar4 != 0) {
        SetLastError(0);
      }
      return lVar4;
    }
  }
  return 0;
}



/* 140003820  FUN_140003820  size=265 */

/* [analysis] win32-platform; 265 bytes, 81 instrs, 12 branches; api: LocalAlloc (KERNEL32.DLL),
   LocalFree (KERNEL32.DLL); callers: 4, callees: 3 */

HLOCAL FUN_140003820(short *param_1,short *param_2)

{
  longlong lVar1;
  SIZE_T uBytes;
  short sVar2;
  bool bVar3;
  int iVar4;
  HLOCAL pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  short *psVar8;
  
  if (param_1 == (short *)0x0) {
    param_1 = param_2;
  }
  else if (param_2 != (short *)0x0) {
    uVar6 = 0xffffffffffffffff;
    psVar8 = param_1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      sVar2 = *psVar8;
      psVar8 = psVar8 + 1;
    } while (sVar2 != 0);
    lVar1 = ~uVar6 - 1;
    uVar7 = 0xffffffffffffffff;
    psVar8 = param_2;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      sVar2 = *psVar8;
      psVar8 = psVar8 + 1;
    } while (sVar2 != 0);
    if ((((lVar1 == 0) || (param_1[~uVar6 - 2] == 0x5c)) || (~uVar7 - 1 == 0)) || (*param_2 == 0x5c)
       ) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    uBytes = ((ulonglong)bVar3 + (~uVar7 - 1) + lVar1) * 2 + 2;
    pvVar5 = LocalAlloc(0x40,uBytes);
    if (pvVar5 == (HLOCAL)0x0) {
      return (HLOCAL)0x0;
    }
    iVar4 = FUN_140001b80(pvVar5,uBytes,param_1);
    if (((iVar4 < 0) ||
        ((bVar3 && (iVar4 = FUN_140001d70(pvVar5,uBytes,&DAT_140648520), iVar4 < 0)))) ||
       (iVar4 = FUN_140001d70(pvVar5,uBytes,param_2), iVar4 < 0)) {
      LocalFree(pvVar5);
      return (HLOCAL)0x0;
    }
    return pvVar5;
  }
  pvVar5 = (HLOCAL)FUN_140002200(param_1);
  return pvVar5;
}



/* 140003930  FUN_140003930  size=545 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 545 bytes, 132 instrs, 17 branches; api: SetLastError (KERNEL32.DLL),
   LoadLibraryExW (KERNEL32.DLL), LocalFree (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL),
   LocalAlloc (KERNEL32.DLL); text: "Setupapi.dll" "SetupDiGetDeviceRegistryPropertyW"
   "SetupDiDestroyDeviceInfoList" "SYSTEM\CurrentControlSet\Control\Class\"; callers: 1, callees: 4
    */

longlong FUN_140003930(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  LPCWSTR lpLibFileName;
  INT_PTR IVar3;
  longlong lVar4;
  HLOCAL hMem;
  HMODULE pHVar5;
  undefined1 auStack_98 [32];
  HLOCAL local_78;
  uint local_70;
  uint *local_68;
  uint local_58 [2];
  longlong local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_98;
  lVar4 = 0;
  local_48 = 0x20;
  local_50 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  hMem = (HLOCAL)0x0;
  SetLastError(0);
  if (param_1 == 0) {
    SetLastError(0xa0);
    return 0;
  }
  if (DAT_140806320 == (HMODULE)0x0) {
    pHVar5 = (HMODULE)0x0;
    lpLibFileName = (LPCWSTR)FUN_140001760(L"Setupapi.dll");
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar5 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_140806320 = pHVar5;
    if (pHVar5 == (HMODULE)0x0) {
      return 0;
    }
  }
  if ((((DAT_140806340 == (FARPROC)0x0) &&
       (DAT_140806340 = GetProcAddress(DAT_140806320,"SetupDiGetDeviceRegistryPropertyW"),
       DAT_140806340 == (FARPROC)0x0)) ||
      ((DAT_140806350 == (FARPROC)0x0 &&
       (DAT_140806350 = GetProcAddress(DAT_140806320,"SetupDiDestroyDeviceInfoList"),
       DAT_140806350 == (FARPROC)0x0)))) ||
     (iVar2 = FUN_1400026f0(param_1,&local_50,&local_48), lVar1 = local_50, iVar2 == 0)) {
    return 0;
  }
  local_68 = local_58;
  local_70 = 0;
  local_58[0] = 0;
  local_78 = (HLOCAL)0x0;
  (*DAT_140806340)(local_50,&local_48,9);
  if ((local_58[0] != 0) && (hMem = LocalAlloc(0x40,(ulonglong)local_58[0]), hMem != (HLOCAL)0x0)) {
    local_68 = (uint *)0x0;
    local_70 = local_58[0];
    local_78 = hMem;
    IVar3 = (*DAT_140806340)(lVar1,&local_48,9);
    if ((int)IVar3 != 0) {
      lVar4 = FUN_140003820(L"SYSTEM\\CurrentControlSet\\Control\\Class\\",hMem);
    }
  }
  LocalFree(hMem);
  if (lVar1 != 0) {
    (*DAT_140806350)();
  }
  if (lVar4 != 0) {
    SetLastError(0);
  }
  return lVar4;
}



/* 140003b60  FUN_140003b60  size=635 */

/* [analysis] win32-platform; 635 bytes, 152 instrs, 21 branches; api: SetLastError (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL), LocalFree (KERNEL32.DLL); text: ".sys" "UserModeDriverNameWow"
   "OpenGLDriverNameWow" "UserModeDListDriverNameWow" "UserModeDriverName" "OpenGLDriverName";
   callers: 1, callees: 7 */

longlong FUN_140003b60(longlong param_1)

{
  short sVar1;
  int iVar2;
  DWORD DVar3;
  HLOCAL hMem;
  ulonglong uVar4;
  short *hMem_00;
  longlong lVar5;
  short *psVar6;
  short *psVar7;
  wchar_t *local_48;
  wchar_t *local_40;
  wchar_t *local_38;
  undefined8 local_30;
  wchar_t *local_28;
  wchar_t *local_20;
  wchar_t *local_18;
  undefined8 local_10;
  
  hMem_00 = (short *)0x0;
  lVar5 = 0;
  SetLastError(0);
  if ((param_1 == 0) || (iVar2 = FUN_140001860(param_1), iVar2 != 0)) {
    SetLastError(0xa0);
    return 0;
  }
  hMem = (HLOCAL)FUN_140003930(&DAT_140648500);
  if ((hMem == (HLOCAL)0x0) || (hMem_00 = (short *)FUN_140002a10(), hMem_00 == (short *)0x0))
  goto LAB_140003d76;
  uVar4 = 0xffffffffffffffff;
  psVar6 = hMem_00;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  for (psVar6 = hMem_00 + (~uVar4 - 1);
      ((hMem_00 < psVar6 && (*psVar6 != 0x5c)) && (*psVar6 != 0x2e)); psVar6 = psVar6 + -1) {
  }
  psVar7 = hMem_00 + (~uVar4 - 1);
  if (*psVar6 == 0x2e) {
    psVar7 = psVar6;
  }
  iVar2 = FUN_140144a00(psVar7,&DAT_140648510);
  if ((iVar2 != 0) && (DVar3 = GetLastError(), DVar3 == 0)) {
    lVar5 = FUN_140002d70(hMem_00,&DAT_140648500);
  }
  iVar2 = FUN_140144a00(psVar7,L".sys");
  if (iVar2 == 0) {
LAB_140003d2b:
    if (lVar5 != 0) goto LAB_140003d76;
  }
  else {
    if (lVar5 != 0) goto LAB_140003d76;
    DVar3 = GetLastError();
    if (DVar3 == 0) {
      local_48 = L"UserModeDriverNameWow";
      local_40 = L"OpenGLDriverNameWow";
      local_38 = L"UserModeDListDriverNameWow";
      local_30 = 0;
      local_28 = L"UserModeDriverName";
      local_10 = 0;
      local_20 = L"OpenGLDriverName";
      local_18 = L"UserModeDListDriverName";
      lVar5 = FUN_140003030(hMem_00,0xffffffff80000002,hMem,&local_28);
      if (lVar5 != 0) goto LAB_140003d76;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0) {
      local_28 = L"SOFTWARE\\Khronos\\Vulkan\\Drivers";
      local_20 = L"SOFTWARE\\Khronos\\OpenCL\\Vendors";
      local_18 = (wchar_t *)0x0;
      lVar5 = FUN_140003240(hMem_00,0xffffffff80000002,&local_28);
      goto LAB_140003d2b;
    }
  }
  DVar3 = GetLastError();
  if (DVar3 == 0) {
    local_28 = L"DriverSupportModulesWow";
    local_20 = (wchar_t *)0x0;
    local_40 = (wchar_t *)0x0;
    local_48 = L"DriverSupportModules";
    lVar5 = FUN_140003030(hMem_00,0xffffffff80000002,hMem,&local_48);
  }
LAB_140003d76:
  LocalFree(hMem);
  LocalFree(hMem_00);
  if (lVar5 == 0) {
    DVar3 = GetLastError();
    if (DVar3 == 0) {
      SetLastError(0x7e);
    }
  }
  else {
    SetLastError(0);
  }
  return lVar5;
}



/* 140003de0  FUN_140003de0  size=554 */

/* [analysis] win32-platform; 554 bytes, 149 instrs, 23 branches; api: SetLastError (KERNEL32.DLL),
   LocalFree (KERNEL32.DLL), GetLastError (KERNEL32.DLL), GetFileAttributesW (KERNEL32.DLL); text:
   "system32\" "\SystemRoot\system32\"; callers: 1, callees: 9 */

LPCWSTR FUN_140003de0(longlong param_1)

{
  wchar_t wVar1;
  int iVar2;
  DWORD DVar3;
  LPCWSTR pWVar4;
  HLOCAL pvVar5;
  LPCWSTR lpFileName;
  HLOCAL hMem;
  ulonglong uVar6;
  wchar_t **ppwVar7;
  LPCWSTR hMem_00;
  wchar_t *pwVar8;
  wchar_t *local_18;
  wchar_t *local_10;
  
  lpFileName = (LPCWSTR)0x0;
  SetLastError(0);
  if ((param_1 == 0) || (iVar2 = FUN_140001860(param_1), iVar2 != 0)) {
    SetLastError(0xa0);
    return (LPCWSTR)0x0;
  }
  pWVar4 = (LPCWSTR)FUN_140003b60(param_1);
  if (pWVar4 == (LPCWSTR)0x0) {
    DVar3 = GetLastError();
    if ((DVar3 != 0x7e) || (pvVar5 = (HLOCAL)FUN_140002a10(param_1), pvVar5 == (HLOCAL)0x0))
    goto LAB_140003fc7;
    iVar2 = FUN_140002600(0x37e4);
    if (iVar2 == 0) {
      hMem = (HLOCAL)FUN_140001920();
    }
    else {
      hMem = (HLOCAL)FUN_1400034f0(&DAT_140648500);
    }
    if (hMem != (HLOCAL)0x0) {
      lpFileName = (LPCWSTR)FUN_140003820(hMem,pvVar5);
      if ((lpFileName != (LPCWSTR)0x0) &&
         ((DVar3 = GetFileAttributesW(lpFileName), DVar3 == 0xffffffff || ((DVar3 & 0x50) != 0)))) {
        DVar3 = GetLastError();
        if (DVar3 == 2) {
          SetLastError(0);
        }
        LocalFree(lpFileName);
        lpFileName = (LPCWSTR)0x0;
      }
      LocalFree(hMem);
    }
    LocalFree(pvVar5);
  }
  else {
    pvVar5 = (HLOCAL)FUN_140001920();
    hMem_00 = pWVar4;
    if (pvVar5 != (HLOCAL)0x0) {
      iVar2 = FUN_140001860();
      if (iVar2 == 0) {
        lpFileName = (LPCWSTR)FUN_140003820(pvVar5,pWVar4);
      }
      else {
        ppwVar7 = &local_18;
        local_18 = L"system32\\";
        local_10 = L"\\SystemRoot\\system32\\";
        do {
          uVar6 = 0xffffffffffffffff;
          pwVar8 = *ppwVar7;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            wVar1 = *pwVar8;
            pwVar8 = pwVar8 + 1;
          } while (wVar1 != L'\0');
          iVar2 = FUN_140144790(pWVar4,*ppwVar7,~uVar6 - 1);
          if (iVar2 == 0) {
            lpFileName = (LPCWSTR)FUN_140003820(pvVar5,pWVar4 + (~uVar6 - 1));
            break;
          }
          ppwVar7 = ppwVar7 + 1;
        } while (ppwVar7 < (wchar_t **)((longlong)register0x00000020 - 8U));
        if ((ppwVar7 == (wchar_t **)((longlong)register0x00000020 + -8)) &&
           (iVar2 = FUN_1400018c0(pWVar4), iVar2 != 0)) {
          hMem_00 = (LPCWSTR)0x0;
          lpFileName = pWVar4;
        }
      }
      LocalFree(pvVar5);
    }
    LocalFree(hMem_00);
  }
  if (lpFileName != (LPCWSTR)0x0) {
    SetLastError(0);
    return lpFileName;
  }
LAB_140003fc7:
  DVar3 = GetLastError();
  if (DVar3 == 0) {
    SetLastError(0x7e);
  }
  return (LPCWSTR)0x0;
}



/* 140004010  FUN_140004010  size=262 */

/* [analysis] win32-platform; 262 bytes, 78 instrs, 12 branches; api: SetLastError (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL), LocalFree (KERNEL32.DLL); callers: 1, callees: 5 */

undefined8 FUN_140004010(short *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  DWORD DVar3;
  HLOCAL hMem;
  undefined8 uVar4;
  ulonglong uVar5;
  short *psVar6;
  ulonglong uVar7;
  
  SetLastError(0);
  if (param_1 != (short *)0x0) {
    uVar5 = 0xffffffffffffffff;
    psVar6 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    uVar7 = 0;
    if (~uVar5 != 1) {
      psVar6 = param_1;
      do {
        if ((*psVar6 == 0x5c) || (*psVar6 == 0x2f)) {
          SetLastError(0xa0);
          return 0;
        }
        uVar7 = (ulonglong)((int)uVar7 + 1);
        psVar6 = psVar6 + 1;
      } while (uVar7 < ~uVar5 - 1);
    }
  }
  iVar2 = FUN_140002600();
  if (iVar2 == 1) {
    uVar5 = 0xffffffffffffffff;
    psVar6 = &DAT_140648a64;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    iVar2 = FUN_140144790(param_1,&DAT_140648a64,~uVar5 - 1);
    if (iVar2 == 0) {
      hMem = (HLOCAL)FUN_140003de0(param_1);
      DVar3 = GetLastError();
      if (hMem != (HLOCAL)0x0) {
        uVar4 = FUN_140003450(hMem,param_2);
        LocalFree(hMem);
        return uVar4;
      }
      if (DVar3 != 0x7e) {
        return 0;
      }
    }
  }
  uVar4 = FUN_140001e40(param_1,param_2);
  return uVar4;
}



/* 140004120  FUN_140004120  size=33 */

/* [analysis] engine; 33 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004120(void)

{
  FUN_14001b560(&DAT_14080b7f0);
  atexit(FUN_14061e2b0);
  return;
}



/* 140004150  FUN_140004150  size=100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 100 bytes, 18 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004150(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_14080d510,0x70,0x400,(_func_void_void_ptr *)&LAB_14001b2c0,thunk_FUN_14001b7b0);
  DAT_140829510 = 0;
  DAT_140829520 = 0;
  uRam0000000140829528 = 0;
  _DAT_140829530 = 0;
  DAT_140829518 = 0;
  DAT_140829540 = 0;
  atexit(FUN_14061e2e0);
  return;
}



/* 1400041c0  FUN_1400041c0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400041c0(void)

{
  FUN_14016e130();
  atexit(seGalaxyCatalog::~seGalaxyCatalog);
  return;
}



/* 1400041e0  FUN_1400041e0  size=58 */

/* [analysis] engine; 58 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400041e0(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_140154280((DAT_14075a610 + 0.2) / 1.0587362);
  DAT_14080d508 = 1.0 / fVar1;
  return;
}



/* 140004220  seNebulaCatalog::seNebulaCatalog_Constructor_or_Destructor  size=324 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 324 bytes, 46 instrs, 0 branches; callers: 0, callees: 1 */

void seNebulaCatalog::seNebulaCatalog_Constructor_or_Destructor(void)

{
  DAT_1407627a0 = DAT_1407627a0 & 0xfc;
  _DAT_1407627d8 = 0;
  DAT_14076279c = DAT_14076279c & 0xf0ffffff | 0xffffff;
  _DAT_140762828 = 0;
  _DAT_140762848 = 0;
  _DAT_1407627f0 = 0xffff;
  uRam00000001407627d0 = 0;
  _DAT_1407627c8 = 0;
  uRam0000000140762820 = 0;
  _DAT_140762818 = 0;
  uRam0000000140762840 = 0;
  _DAT_140762838 = 0;
  uRam0000000140762860 = 0;
  _DAT_140762868 = 0;
  uRam0000000140762880 = 0;
  _DAT_140762858 = 0;
  _DAT_140762888 = 0;
  _DAT_140762878 = 0;
  DAT_1407628a8 = 0;
  _DAT_1407628d0 = 0;
  _DAT_1407628f0 = 0;
  DAT_1407628f8 = 0;
  DAT_140762918 = 0;
  DAT_140762920 = 0;
  DAT_140762910 = 0;
  DAT_140762730 = &vftable;
  _DAT_1407627e0 = 7;
  _DAT_1407627e8 = 0xffffffffffffffff;
  _DAT_140762830 = 7;
  _DAT_140762850 = 0xf;
  _DAT_140762870 = 7;
  _DAT_140762890 = 0xf;
  DAT_1407628b0 = 0;
  DAT_1407628b8 = 0;
  DAT_1407628c0 = 0;
  uRam00000001407628c8 = 0;
  _DAT_1407628da = 1;
  DAT_140762900 = 0;
  DAT_140762908 = 0;
  atexit(seCatalog<seCatNebula>::seCatalog<seCatNebula>_Constructor_or_Destructor);
  return;
}



/* 140004370  FUN_140004370  size=87 */

/* [analysis] engine; 87 bytes, 16 instrs, 0 branches; text: "DEAMaxTerms"; callers: 0, callees: 2
    */

void FUN_140004370(void)

{
  FUN_1405a53b0(&DAT_140762958,"DEAMaxTerms",10000,0,10000,1,0,0,0);
  DAT_140762950 = 0;
  atexit(FUN_14061e390);
  return;
}



/* 1400043d0  FUN_1400043d0  size=37 */

/* [analysis] engine; 37 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400043d0(void)

{
  seOrbitDEA::seOrbitDEA((seOrbitDEA *)&DAT_1408298d0,6);
  atexit(FUN_14061e3d0);
  return;
}



/* 140004400  FUN_140004400  size=37 */

/* [analysis] engine; 37 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004400(void)

{
  seOrbitDEA::seOrbitDEA((seOrbitDEA *)&DAT_140829b50,6);
  atexit(FUN_14061e420);
  return;
}



/* 140004430  FUN_140004430  size=37 */

/* [analysis] engine; 37 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004430(void)

{
  seOrbitDEA::seOrbitDEA((seOrbitDEA *)&DAT_140829dd0,6);
  atexit(FUN_14061e470);
  return;
}



/* 140004460  FUN_140004460  size=37 */

/* [analysis] engine; 37 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004460(void)

{
  seOrbitDEA::seOrbitDEA((seOrbitDEA *)&DAT_14082a050,6);
  atexit(FUN_14061e4c0);
  return;
}



/* 140004490  FUN_140004490  size=37 */

/* [analysis] engine; 37 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004490(void)

{
  seOrbitDEA::seOrbitDEA((seOrbitDEA *)&DAT_14082a2d0,7);
  atexit(FUN_14061e510);
  return;
}



/* 1400044c0  FUN_1400044c0  size=37 */

/* [analysis] engine; 37 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400044c0(void)

{
  seOrbitDEA::seOrbitDEA((seOrbitDEA *)&DAT_14082a550,7);
  atexit(FUN_14061e560);
  return;
}



/* 1400044f0  FUN_1400044f0  size=37 */

/* [analysis] engine; 37 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400044f0(void)

{
  seOrbitDEA::seOrbitDEA((seOrbitDEA *)&DAT_14082a7d0,7);
  atexit(FUN_14061e5b0);
  return;
}



/* 140004520  FUN_140004520  size=37 */

/* [analysis] engine; 37 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004520(void)

{
  seOrbitDEA::seOrbitDEA((seOrbitDEA *)&DAT_14082aa50,7);
  atexit(FUN_14061e600);
  return;
}



/* 1400045a0  FUN_1400045a0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400045a0(void)

{
  FUN_14017b030(&DAT_14082acd0);
  atexit((_func_5014 *)&LAB_14061e6a0);
  return;
}



/* 1400045c0  FUN_1400045c0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400045c0(void)

{
  FUN_14017b030(&DAT_14082afb0);
  atexit((_func_5014 *)&LAB_14061e6b0);
  return;
}



/* 1400045e0  FUN_1400045e0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400045e0(void)

{
  FUN_140184c40();
  atexit((_func_5014 *)&LAB_14061e6c0);
  return;
}



/* 140004600  FUN_140004600  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "JpegQuality"; callers: 0, callees: 2
    */

void FUN_140004600(void)

{
  FUN_1405a53b0(&DAT_14082bc00,"JpegQuality",0x55,0,100,1,0,0,0);
  atexit(FUN_14061e6d0);
  return;
}



/* 140004650  FUN_140004650  size=290 */

/* [analysis] engine; 290 bytes, 56 instrs, 0 branches; text: "MSAALevelEnv" "MSAALevelEnvVR"
   "MipmapsEnv" "EnvmapFP16"; callers: 0, callees: 3 */

void FUN_140004650(void)

{
  FUN_1405a53b0(&DAT_14082bd68,"MSAALevelEnv",0,0,0x20,1,0,0,FUN_14018cb10);
  FUN_1405a53b0(&DAT_14082be98,"MSAALevelEnvVR",0,0,0x20,1,0,0,FUN_14018cb10);
  FUN_1405a50c0(&DAT_14082bfc8,"MipmapsEnv",1,0,0,0);
  FUN_1405a50c0(&DAT_14082c0c0,"EnvmapFP16",0,0,0,0);
  DAT_14082c200 = 0;
  DAT_14082bd30 = 1;
  DAT_14082bd34 = 0;
  DAT_14082bd3c = 1;
  DAT_14082bd48 = 0x200;
  DAT_14082bd4c = 0x20;
  DAT_14082c1b8 = 0;
  DAT_14082c1c0 = 0;
  DAT_14082c1c8 = 0;
  atexit(FUN_14061e700);
  return;
}



/* 140004780  FUN_140004780  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004780(void)

{
  FUN_1401933a0();
  atexit((_func_5014 *)&LAB_14061e7a0);
  return;
}



/* 1400047b0  FUN_1400047b0  size=133 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 133 bytes, 21 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400047b0(void)

{
  _eh_vector_constructor_iterator_(&DAT_140830270,0x110,10,FUN_140195a40,FUN_1401959f0);
  DAT_14083010c = 200;
  DAT_140830108 = 0;
  _DAT_140830120 = 0;
  DAT_140830118 = 0;
  DAT_140830107 = 0;
  _DAT_140830128 = 0;
  DAT_14083012a = 0;
  DAT_140830110 = 0x62;
  DAT_140830114 = 0x100;
  atexit(FUN_14061e7c0);
  return;
}



/* 140004840  FUN_140004840  size=91 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 91 bytes, 16 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004840(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_140830d10,0x18,2,(_func_void_void_ptr *)&LAB_140022080,
             (_func_void_void_ptr *)&LAB_140024a90);
  DAT_140830d40 = DAT_140830d40 & 0xfffffffe;
  _DAT_140830d44 = 0;
  LOCK();
  _DAT_140830d4c = 0;
  UNLOCK();
  atexit(FUN_14061e7f0);
  return;
}



/* 1400048b0  FUN_1400048b0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400048b0(void)

{
  seBiomePresetEditor::seBiomePresetEditor();
  atexit((_func_5014 *)&LAB_14061e830);
  return;
}



/* 1400048d0  FUN_1400048d0  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400048d0(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_140850280,0xa8,3,(_func_void_void_ptr *)&LAB_140025b50,FUN_140025b80);
  atexit((_func_5014 *)&LAB_14061e840);
  return;
}



/* 140004910  FUN_140004910  size=460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 460 bytes, 91 instrs, 3 branches; text: "StarColorShift" "StarColorSaturation"
   "SunIllumSaturation" "IllumSaturationAuto"; callers: 0, callees: 3 */

void FUN_140004910(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  FUN_1405a4a00(&DAT_140764790,"StarColorShift",0,0xbf800000,0x3f800000,0x3c23d70a,0,0,FUN_1401a6e60
               );
  FUN_1405a4a00(&DAT_1407648c0,"StarColorSaturation",0x3f800000,0,0x40000000,0x3c23d70a,0,0,
                FUN_1401a6e60);
  FUN_1405a4a00(&DAT_1407649f0,"SunIllumSaturation",0x3f800000,0,0x40000000,0x3c23d70a,0,0,
                &LAB_1401a6e90);
  FUN_1405a50c0(&DAT_140764b20,"IllumSaturationAuto",1,0,4,&LAB_1401a6e90);
  lVar2 = 0x1000;
  lVar3 = 0x1000;
  puVar1 = (undefined8 *)&DAT_140764c3c;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  lVar3 = 0x1000;
  puVar1 = &DAT_140774c3c;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  puVar1 = &DAT_140784c3c;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  DAT_140764770 = 2;
  DAT_140764c20._0_4_ = 0x3f800000;
  DAT_140764c20._4_4_ = 0x3e4ccccd;
  _DAT_140764c28 = 0x3f800000;
  _DAT_140764c30 = 0;
  atexit(FUN_14061e860);
  return;
}



/* 140004b80  FUN_140004b80  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; text: "Milky Way"; callers: 0, callees: 2 */

void FUN_140004b80(void)

{
  FUN_14001f2d0(&DAT_140850588,L"Milky Way",9);
  atexit(FUN_14061e900);
  return;
}



/* 140004bb0  FUN_140004bb0  size=42 */

/* [analysis] engine; 42 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004bb0(void)

{
  FUN_14001f2d0(&DAT_1408505a8,&DAT_140682e1c,0);
  atexit(FUN_14061e980);
  return;
}



/* 140004be0  FUN_140004be0  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; text: "Solar System"; callers: 0, callees: 2
    */

void FUN_140004be0(void)

{
  FUN_14001f2d0(&DAT_1408505c8,L"Solar System",0xc);
  atexit(FUN_14061ea00);
  return;
}



/* 140004c10  FUN_140004c10  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004c10(void)

{
  FUN_14001f2d0(&DAT_1408505e8,&DAT_140685aa0,3);
  atexit(FUN_14061ea80);
  return;
}



/* 140004c40  FUN_140004c40  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; text: "Earth"; callers: 0, callees: 2 */

void FUN_140004c40(void)

{
  FUN_14001f2d0(&DAT_140850608,L"Earth",5);
  atexit(FUN_14061eb00);
  return;
}



/* 140004c80  FUN_140004c80  size=65 */

/* [analysis] engine; 65 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004c80(void)

{
  FUN_1401bf740(&DAT_140850630,1,0xc26d1a94a2000000,0x426d1a94a2000000,0xc26d1a94a2000000,
                0x426d1a94a2000000);
  atexit(FUN_14061ee30);
  return;
}



/* 140004cd0  FUN_140004cd0  size=60 */

/* [analysis] engine; 60 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004cd0(void)

{
  FUN_1401bf740(&DAT_140851e40,2,0,0x40c3880000000000,0,0);
  atexit(FUN_14061ee50);
  return;
}



/* 140004d10  FUN_140004d10  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004d10(void)

{
  FUN_1401bf740(&DAT_140853650,0,0xc26d1a94a2000000,0x426d1a94a2000000,0xc26d1a94a2000000,
                0x426d1a94a2000000);
  atexit(FUN_14061ee70);
  return;
}



/* 140004d50  FUN_140004d50  size=399 */

/* [analysis] engine; 399 bytes, 83 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004d50(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = (float)FUN_1405ea8a0(0xbed1749d);
  fVar2 = (float)FUN_1405ee1b0(0xbed1749d);
  fVar7 = -fVar2;
  fVar3 = (float)FUN_1405ea8a0(0x3fc90fdb);
  fVar4 = (float)FUN_1405ee1b0(0x3fc90fdb);
  fVar8 = -fVar4;
  fVar6 = fVar1 * 0.0;
  fVar5 = fVar3 * 0.0;
  DAT_141a0bd54 = fVar7 * fVar3 + fVar6 + fVar4 * 0.0;
  DAT_141a0bd50 = fVar3 * fVar1 + fVar2 * 0.0 + fVar4 * 0.0;
  DAT_141a0bd58 = fVar5 + 0.0 + fVar4;
  DAT_141a0bd5c = fVar6 + fVar2 + 0.0;
  DAT_141a0bd60 = fVar7 * 0.0 + fVar1 + 0.0;
  DAT_141a0bd6c = fVar8 * fVar7 + fVar6 + fVar5;
  DAT_141a0bd70 = fVar8 * 0.0 + 0.0 + fVar3;
  DAT_141a0bd68 = fVar8 * fVar1 + fVar2 * 0.0 + fVar5;
  return;
}



/* 140004ee0  FUN_140004ee0  size=459 */

/* [analysis] engine; 459 bytes, 94 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140004ee0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = (float)FUN_1405ea8a0(0xbed1749d);
  fVar2 = (float)FUN_1405ee1b0(0xbed1749d);
  fVar7 = -fVar2;
  fVar3 = (float)FUN_1405ea8a0(0x3fc90fdb);
  fVar4 = (float)FUN_1405ee1b0(0x3fc90fdb);
  fVar8 = -fVar4;
  fVar5 = fVar2 * 0.0;
  fVar6 = fVar1 * 0.0;
  DAT_140854e60 = fVar4 * 0.0 + fVar1 * fVar3 + fVar5 + 0.0;
  DAT_140854e64 = fVar4 * 0.0 + fVar7 * fVar3 + fVar6 + 0.0;
  DAT_140854e68 = fVar4 * 1.0 + fVar3 * 0.0 + 0.0 + 0.0;
  DAT_140854e6c = fVar4 * 0.0 + fVar3 * 0.0 + 0.0 + 0.0;
  DAT_140854e70 = fVar2 * 1.0 + fVar1 * 0.0 + 0.0 + 0.0;
  DAT_140854e74 = fVar1 * 1.0 + fVar7 * 0.0 + 0.0 + 0.0;
  DAT_140854e78 = 0;
  DAT_140854e7c = 0;
  DAT_140854e90 = fVar1 * 0.0 + fVar5 + 0.0 + 0.0;
  DAT_140854e94 = fVar7 * 0.0 + fVar6 + 0.0 + 0.0;
  DAT_140854e98 = 0;
  DAT_140854e9c = 0x3f800000;
  DAT_140854e80 = fVar8 * fVar1 + fVar5 + fVar3 * 0.0 + 0.0;
  DAT_140854e84 = fVar8 * fVar7 + fVar6 + fVar3 * 0.0 + 0.0;
  DAT_140854e88 = fVar8 * 0.0 + 0.0 + fVar3 * 1.0 + 0.0;
  DAT_140854e8c = fVar8 * 0.0 + 0.0 + fVar3 * 0.0 + 0.0;
  return;
}



/* 1400050b0  FUN_1400050b0  size=403 */

/* [analysis] engine; 403 bytes, 81 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400050b0(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = (double)FUN_1405ea080(0xbfda2e9395952df4);
  dVar2 = (double)FUN_1405ed8d0(0xbfda2e9395952df4);
  dVar3 = (double)FUN_1405ea080(0x3ff921fb54442d18);
  dVar4 = (double)FUN_1405ed8d0(0x3ff921fb54442d18);
  dVar6 = dVar1 * 0.0;
  dVar5 = dVar3 * 0.0;
  DAT_141a0bd88 = -dVar2 * dVar3 + dVar6 + dVar4 * 0.0;
  DAT_141a0bd80 = dVar3 * dVar1 + dVar2 * 0.0 + dVar4 * 0.0;
  DAT_141a0bd90 = dVar5 + 0.0 + dVar4;
  DAT_141a0bd98 = dVar6 + dVar2 + 0.0;
  DAT_141a0bda0 = -dVar2 * 0.0 + dVar1 + 0.0;
  DAT_141a0bdb8 = -dVar4 * -dVar2 + dVar6 + dVar5;
  DAT_141a0bdc0 = -dVar4 * 0.0 + 0.0 + dVar3;
  DAT_141a0bdb0 = -dVar4 * dVar1 + dVar2 * 0.0 + dVar5;
  return;
}



/* 140005250  FUN_140005250  size=1018 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1018 bytes, 214 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140005250(void)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar9;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uVar10;
  undefined4 uVar12;
  double dVar11;
  undefined1 auStack_168 [40];
  double dStack_140;
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_168;
  dVar3 = (double)FUN_1405ea080(0xbfda2e9395952df4);
  auVar6._0_8_ = (double)FUN_1405ed8d0(0xbfda2e9395952df4);
  dVar4 = (double)FUN_1405ea080(0x3ff921fb54442d18);
  dVar5 = (double)FUN_1405ed8d0(0x3ff921fb54442d18);
  uVar10 = SUB84(dVar3,0);
  uVar12 = (undefined4)((ulonglong)dVar3 >> 0x20);
  auVar1._8_4_ = SUB84(auVar6._0_8_,0);
  auVar1._0_8_ = dVar3;
  auVar1._12_4_ = (uint)((ulonglong)auVar6._0_8_ >> 0x20) ^ 0x80000000;
  auVar6._8_4_ = uVar10;
  auVar6._12_4_ = uVar12;
  dVar2 = -auVar6._0_8_ * dVar4 + auVar6._8_8_ * 0.0 + dVar5 * 0.0 + 0.0;
  unique0x100000e0 = SUB84(dVar2,0);
  DAT_140854ea0 = dVar3 * dVar4 + auVar6._0_8_ * 0.0 + dVar5 * 0.0 + 0.0;
  unique0x100000e4 = (int)((ulonglong)dVar2 >> 0x20);
  dVar11 = (double)DAT_1406d6a50;
  dVar2 = dVar4 * 0.0 + 0.0 + dVar5 * 0.0 + 0.0;
  dVar9 = DAT_1406d6a50._8_8_;
  unique0x10000104 = SUB84(dVar2,0);
  DAT_140854eb0 = dVar4 * 0.0 + 0.0 + dVar5 * 1.0 + 0.0;
  unique0x10000108 = (int)((ulonglong)dVar2 >> 0x20);
  dStack_140 = auVar1._8_8_;
  auVar7._8_4_ = uVar10;
  auVar7._0_8_ = auVar6._0_8_;
  auVar7._12_4_ = uVar12;
  dVar2 = dStack_140 * 0.0 + auVar7._8_8_ * 1.0 + 0.0 + 0.0;
  unique0x10000128 = SUB84(dVar2,0);
  DAT_140854ec0 = dVar3 * dVar11 + auVar6._0_8_ * dVar9 + 0.0 + 0.0;
  unique0x1000012c = (int)((ulonglong)dVar2 >> 0x20);
  dVar2 = dVar9 * 0.0 + 0.0;
  unique0x10000378 = SUB84(dVar2,0);
  DAT_140854ed0 = dVar11 * 0.0 + dVar9 * 0.0 + 0.0 + dVar11 * 0.0;
  unique0x1000037c = (int)((ulonglong)dVar2 >> 0x20);
  auVar8._8_4_ = uVar10;
  auVar8._0_8_ = auVar6._0_8_;
  auVar8._12_4_ = uVar12;
  dVar2 = dStack_140 * -dVar5 + auVar8._8_8_ * 0.0 + dVar4 * 0.0 + 0.0;
  unique0x1000014c = SUB84(dVar2,0);
  DAT_140854ee0 = dVar3 * -dVar5 + auVar6._0_8_ * 0.0 + dVar4 * 0.0 + 0.0;
  unique0x10000150 = (int)((ulonglong)dVar2 >> 0x20);
  dVar2 = -dVar5 * 0.0 + 0.0 + dVar4 * 0.0 + dVar9 * 0.0;
  unique0x1000039c = SUB84(dVar2,0);
  DAT_140854ef0 = -dVar5 * 0.0 + 0.0 + dVar4 * 1.0 + dVar11 * 0.0;
  unique0x100003a0 = (int)((ulonglong)dVar2 >> 0x20);
  dVar2 = dStack_140 * 0.0 + dVar3 * 0.0 + 0.0 + 0.0;
  dVar4 = dVar9 * 1.0 + 0.0;
  unique0x10000560 = SUB84(dVar2,0);
  DAT_140854f00 = dVar3 * 0.0 + auVar6._0_8_ * 0.0 + dVar11 * 0.0 + dVar9 * 0.0;
  unique0x10000564 = (int)((ulonglong)dVar2 >> 0x20);
  unique0x100007c0 = SUB84(dVar4,0);
  DAT_140854f10 = dVar11 * 1.0 + 0.0 + dVar11 * dVar9;
  unique0x100007c4 = (int)((ulonglong)dVar4 >> 0x20);
  return;
}



/* 1400059b0  FUN_1400059b0  size=90 */

/* [analysis] engine; 90 bytes, 16 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400059b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1405ea8a0(0x3ed1749d);
  DAT_140798f14 = FUN_1405ee1b0(0x3ed1749d);
  DAT_140798f08 = uVar1;
  DAT_140798f18 = uVar1;
  DAT_140798f0c = DAT_140798f14 ^ 0x80000000;
  return;
}



/* 140005b50  seSplinePathList::seSplinePathList_Constructor_or_Destructor  size=69 */

/* [analysis] engine; 69 bytes, 12 instrs, 0 branches; callers: 0, callees: 2 */

void seSplinePathList::seSplinePathList_Constructor_or_Destructor(void)

{
  DAT_140798f78 = operator_new(0x10);
  DAT_140798f78[1] = 0;
  *DAT_140798f78 = &DAT_140798f78;
  PTR_vftable_140798f70 = (undefined *)&vftable;
  atexit(seNamedObjectList<seSplinePath>::seNamedObjectList<seSplinePath>_Constructor_or_Destructor)
  ;
  return;
}



/* 140005bb0  FUN_140005bb0  size=261 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 261 bytes, 42 instrs, 0 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_140005bb0(void)

{
  LARGE_INTEGER local_res8 [4];
  
  QueryPerformanceFrequency(local_res8);
  _DAT_140855150 = local_res8[0].s;
  _DAT_140855158 = 0;
  DAT_140855160 = 0;
  QueryPerformanceFrequency(local_res8);
  _DAT_140855170 = 0;
  DAT_140855178 = 0;
  DAT_140855128 = 0x3f91111111111111;
  DAT_1408550d0 = 0;
  DAT_1408550d8 = 0;
  DAT_1408550e0 = 0;
  uRam00000001408550e8 = 0;
  DAT_1408550f0 = 0x3f50624dd2f1a9fc;
  DAT_1408550f8 = 0x3ff0000000000000;
  DAT_140855138 = 0x404e000000000000;
  DAT_140855140 = 0x3ff0000000000000;
  _DAT_140855198 = 0;
  DAT_140855108 = 0;
  DAT_140855148 = 0;
  _DAT_140855168 = local_res8[0].s;
  DAT_1408550c0 = 0;
  uRam00000001408550c8 = 0;
  _DAT_140855188 = 0;
  _DAT_140855190 = 0;
  DAT_140855110 = 0;
  _DAT_1408551a0 = 0;
  DAT_140855118 = 0;
  DAT_140855120 = 0;
  _DAT_140855100 = 1000;
  DAT_140855131 = 1;
  _DAT_1408551a4 = 1;
  return;
}



/* 140005cc0  FUN_140005cc0  size=60 */

/* [analysis] engine; 60 bytes, 12 instrs, 0 branches; text: "RealTime"; callers: 0, callees: 2 */

void FUN_140005cc0(void)

{
  FUN_1405a50c0(&DAT_1408551b0,"RealTime",0,&DAT_140855131,0,0);
  atexit(FUN_14061ef10);
  return;
}



/* 140005d00  FUN_140005d00  size=79 */

/* [analysis] engine; 79 bytes, 13 instrs, 0 branches; text: "RealTimeFPS"; callers: 0, callees: 2
    */

void FUN_140005d00(void)

{
  FUN_1405a4d70(&DAT_1408552b0,"RealTimeFPS",0x403e000000000000,0x3ff0000000000000,0,0x20000000,
                &DAT_140855138);
  atexit(FUN_14061ef40);
  return;
}



/* 140005d50  FUN_140005d50  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140005d50(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassFrameTime_140798fa0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassFrameTime_140798fa0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140005da0  FUN_140005da0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140005da0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassLoaderTime_140799000;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassLoaderTime_140799000;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140005df0  FUN_140005df0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140005df0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassMemMgrTime_140799060;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassMemMgrTime_140799060;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140005e40  FUN_140005e40  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140005e40(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassEnvMapsTime_1407990c0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassEnvMapsTime_1407990c0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140005e90  FUN_140005e90  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140005e90(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderFrameTime_140799120;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderFrameTime_140799120;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140005ee0  FUN_140005ee0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140005ee0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderLoaderTime_140799180;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderLoaderTime_140799180;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140005f30  FUN_140005f30  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140005f30(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderMemMgrTime_1407991e0;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderMemMgrTime_1407991e0;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140005f80  FUN_140005f80  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140005f80(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderEnvMapsTime_140799240;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderEnvMapsTime_140799240;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140005fd0  FUN_140005fd0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140005fd0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_UpdateUniverseTime_1407992a0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_UpdateUniverseTime_1407992a0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006020  FUN_140006020  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006020(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_UpdateSpacecraftTime_140799300;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_UpdateSpacecraftTime_140799300;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006070  FUN_140006070  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006070(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_UpdateInterfaceTime_140799360;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_UpdateInterfaceTime_140799360;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 1400060c0  FUN_1400060c0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400060c0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderInterfaceTime_14079a380;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderInterfaceTime_14079a380;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006110  FUN_140006110  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006110(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderPostProcessTime_1407993c0;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderPostProcessTime_1407993c0;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006160  FUN_140006160  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006160(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderCatGalaxiesTime_14079a440;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderCatGalaxiesTime_14079a440;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 1400061b0  FUN_1400061b0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400061b0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderGalaxiesTime_140799420;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderGalaxiesTime_140799420;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006200  FUN_140006200  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006200(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderCatStarsTime_140799480;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderCatStarsTime_140799480;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006250  FUN_140006250  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006250(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderStarsTime_1407994e0;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderStarsTime_1407994e0;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 1400062a0  FUN_1400062a0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400062a0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderSysModelTime_140799540;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderSysModelTime_140799540;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 1400062f0  FUN_1400062f0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400062f0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderGalaxiesModelsTime_1407995a0;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderGalaxiesModelsTime_1407995a0;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006340  FUN_140006340  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006340(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderNebulaeModelsTime_140799600;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderNebulaeModelsTime_140799600;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006390  FUN_140006390  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006390(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderSolarSysTime_140799660;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderSolarSysTime_140799660;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 1400063e0  FUN_1400063e0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400063e0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderBodiesTime_1407996c0;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderBodiesTime_1407996c0;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006430  FUN_140006430  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006430(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderLandNodesTime_140799720;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderLandNodesTime_140799720;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006480  FUN_140006480  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006480(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderShipsTime_140799780;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderShipsTime_140799780;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 1400064d0  FUN_1400064d0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400064d0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderPreviewTime_1407997e0;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderPreviewTime_1407997e0;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006520  FUN_140006520  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006520(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassCatGalaxiesTime_14079a3e0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassCatGalaxiesTime_14079a3e0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006570  FUN_140006570  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006570(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassGalaxiesTime_140799840;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassGalaxiesTime_140799840;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 1400065c0  FUN_1400065c0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400065c0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassCatStarsTime_1407998a0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassCatStarsTime_1407998a0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006610  FUN_140006610  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006610(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassStarsTime_140799900;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassStarsTime_140799900;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006660  FUN_140006660  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006660(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassSysModelTime_140799960;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassSysModelTime_140799960;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 1400066b0  FUN_1400066b0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400066b0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassGalaxiesModelsTime_1407999c0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassGalaxiesModelsTime_1407999c0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006700  FUN_140006700  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006700(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassNebulaeModelsTime_140799a20;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassNebulaeModelsTime_140799a20;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006750  FUN_140006750  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006750(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassSolarSysTime_140799a80;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassSolarSysTime_140799a80;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 1400067a0  FUN_1400067a0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400067a0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassBodiesTime_140799ae0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassBodiesTime_140799ae0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 1400067f0  FUN_1400067f0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400067f0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassLandNodesTime_140799b40;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassLandNodesTime_140799b40;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006840  FUN_140006840  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006840(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassShipsTime_140799ba0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassShipsTime_140799ba0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006890  FUN_140006890  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006890(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassPreviewTime_140799c00;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassPreviewTime_140799c00;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 1400068e0  FUN_1400068e0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400068e0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderCometTailsTime_140799c60;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderCometTailsTime_140799c60;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006930  FUN_140006930  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006930(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderAuroraTime_140799cc0;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderAuroraTime_140799cc0;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006980  FUN_140006980  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006980(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderRingsTime_140799d20;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderRingsTime_140799d20;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 1400069d0  FUN_1400069d0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400069d0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderWarpTime_140799d80;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderWarpTime_140799d80;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006a20  FUN_140006a20  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006a20(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderLensFlaresTime_140799de0;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderLensFlaresTime_140799de0;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006a70  FUN_140006a70  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006a70(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderSolidFBOTime_14079a260;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderSolidFBOTime_14079a260;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006ac0  FUN_140006ac0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006ac0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderVolumFBOTime_14079a320;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderVolumFBOTime_14079a320;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006b10  FUN_140006b10  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006b10(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderLabelsTime_140799e40;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderLabelsTime_140799e40;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006b60  FUN_140006b60  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006b60(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderMarkersTime_140799ea0;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderMarkersTime_140799ea0;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006bb0  FUN_140006bb0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006bb0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_RenderOrbitsTime_140799f00;
  if (DAT_141a0be40 == DAT_141a0be48) {
    FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
    return;
  }
  *DAT_141a0be40 = &PTR_s_RenderOrbitsTime_140799f00;
  DAT_141a0be40 = DAT_141a0be40 + 1;
  return;
}



/* 140006c00  FUN_140006c00  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006c00(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassRingsTime_140799f60;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassRingsTime_140799f60;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006c50  FUN_140006c50  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006c50(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassLensFlaresTime_140799fc0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassLensFlaresTime_140799fc0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006ca0  FUN_140006ca0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006ca0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassSolidFBOTime_14079a200;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassSolidFBOTime_14079a200;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006cf0  FUN_140006cf0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006cf0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassVolumFBOTime_14079a2c0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassVolumFBOTime_14079a2c0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006d40  FUN_140006d40  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006d40(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassLabelsTime_14079a020;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassLabelsTime_14079a020;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006d90  FUN_140006d90  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006d90(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassMarkersTime_14079a080;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassMarkersTime_14079a080;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006de0  FUN_140006de0  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006de0(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_PassOrbitsTime_14079a0e0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_PassOrbitsTime_14079a0e0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006e30  FUN_140006e30  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006e30(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_LightingVisMagTime_14079a140;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_LightingVisMagTime_14079a140;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 140006e80  FUN_140006e80  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140006e80(void)

{
  undefined **local_res8 [4];
  
  local_res8[0] = &PTR_s_LightingUpdateTime_14079a1a0;
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return;
  }
  *DAT_141a0be28 = &PTR_s_LightingUpdateTime_14079a1a0;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 1400070b0  FUN_1400070b0  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_1400070b0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbcc0);
  atexit(FUN_14061f0d0);
  return;
}



/* 140007150  FUN_140007150  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007150(void)

{
  _eh_vector_constructor_iterator_(&DAT_140855b10,0x388,0x37,FUN_140030400,FUN_1400304b0);
  atexit(FUN_14061f1a0);
  return;
}



/* 140007190  FUN_140007190  size=69 */

/* [analysis] engine; 69 bytes, 12 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007190(void)

{
  _eh_vector_constructor_iterator_(&DAT_140861d60,0x130,1,FUN_1400305a0,FUN_140030680);
  DAT_140861e90 = 0;
  atexit(FUN_14061f1d0);
  return;
}



/* 1400071e0  FUN_1400071e0  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_1400071e0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbd30);
  atexit(FUN_14061f200);
  return;
}



/* 140007330  FUN_140007330  size=199 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 199 bytes, 31 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007330(void)

{
  FUN_140587280();
  DAT_1407e9984 = 0xffffffff;
  DAT_1407e9d68 = 0;
  _DAT_1407e99a8 = 0;
  DAT_1407e9960 = 0;
  uRam00000001407e9968 = 0;
  _DAT_1407e99e8 = FUN_1401f6980;
  _DAT_1407e9d70 = 0;
  uRam00000001407e9d78 = 0;
  DAT_1407e9d60 = 0;
  DAT_1407e99d0 = 0;
  _DAT_1407e9970 = 0;
  _DAT_1407e9978 = 0;
  _DAT_1407e9980 = 0;
  DAT_1407e9988 = 0;
  DAT_1407e9990 = 0;
  DAT_1407e99b0 = 0;
  DAT_1407e9d58 = 0;
  DAT_1407e99c0 = 0x408f400000000000;
  DAT_1407e99c8 = 0x408f400000000000;
  _DAT_1407e9a00 = FUN_1401f6810;
  DAT_1407e99b8 = 0x40ed4c0000000000;
  atexit(FUN_14061f380);
  return;
}



/* 140007400  FUN_140007400  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140007400(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbda0);
  atexit(FUN_14061f480);
  return;
}



/* 140007430  FUN_140007430  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140007430(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe10);
  atexit(FUN_14061f540);
  return;
}



/* 140007460  FUN_140007460  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140007460(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
  atexit(FUN_14061f4e0);
  return;
}



/* 140007490  seEditorDialog::seEditorDialog  size=109 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 109 bytes, 16 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall seEditorDialog::seEditorDialog(void)

{
  seDialog::seDialog((seDialog *)&DAT_140861ea0);
  _DAT_140861ea0 = &vftable;
  seGallery::seGallery((seGallery *)&DAT_140862478);
  _DAT_140862468 = 0x168;
  _DAT_14086246c = 200;
  _DAT_140862460 = 0x447a0000;
  _DAT_140862464 = 0x44160000;
  _DAT_1408654e0 = 0xffffffff;
  atexit(FUN_14061f5a0);
  return;
}



/* 140007500  FUN_140007500  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007500(void)

{
  seEventFinder::seEventFinder();
  atexit((_func_5014 *)&LAB_14061f5c0);
  return;
}



/* 140007520  seCheckBox::seCheckBox  size=243 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 243 bytes, 38 instrs, 0 branches; callers: 0, callees: 6 */

void __thiscall seCheckBox::seCheckBox(void)

{
  undefined8 uVar1;
  
                    /* inlined constructor: seExportPlanetScriptDialog::seExportPlanetScriptDialog
                        */
  seDialog::seDialog((seDialog *)&DAT_14086a580);
  _DAT_14086a580 = &seExportPlanetScriptDialog::vftable;
  seLabel::seLabel((seLabel *)&DAT_14086ab40);
  seInput::seInput((seInput *)&DAT_14086b100);
  seWidget::seWidget((seWidget *)&DAT_14086b428);
  _DAT_14086b428 = &vftable;
  uVar1 = 0;
  DAT_14086b680 = 0;
  uRam000000014086b690 = 0;
  _DAT_14086b698 = 0;
  _DAT_14086b6a0 = 7;
  _DAT_14086b688 = 0;
  _DAT_14086b5a8 = 9;
  _DAT_14086b5d0 = 0;
  DAT_14086b6b1 = DAT_14086b6b1 & 0xf8;
  _DAT_14086b6bc = 0;
  _DAT_14086b6b4 = 0;
  _DAT_14086b6a8 = 0;
  DAT_14086b6b0 = 0;
  _DAT_14086b678 = 0;
  seButton::seButton((seButton *)&DAT_14086b6d8);
  seButton::seButton((seButton *)&DAT_14086b9c0);
  _DAT_14086bcb0 = 0xffffffff;
  _DAT_14086bca8 = uVar1;
  atexit(seExportPlanetScriptDialog::~seExportPlanetScriptDialog);
  return;
}



/* 140007620  FUN_140007620  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007620(void)

{
  seExportPlanetTexturesDialog::seExportPlanetTexturesDialog();
  atexit((_func_5014 *)&LAB_14061f6e0);
  return;
}



/* 140007640  seCheckBox::seCheckBox  size=1086 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1086 bytes, 166 instrs, 0 branches; callers: 0, callees: 6 */

void __thiscall seCheckBox::seCheckBox(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
                    /* inlined constructor: seExportSkyboxDialog::seExportSkyboxDialog */
  seDialog::seDialog((seDialog *)&DAT_140872280);
  DAT_140872280 = &seExportSkyboxDialog::vftable;
  seLabel::seLabel((seLabel *)&DAT_140872840);
  seInput::seInput((seInput *)&DAT_140872e00);
                    /* inlined constructor: seListBox::seListBox */
  seWidget::seWidget((seWidget *)&DAT_140873128);
  _DAT_140873128 = &seListBox::vftable;
  seLabel::seLabel((seLabel *)&DAT_1408733b8);
  _DAT_140873978 = 0;
  _DAT_1408732a8 = 0xc;
  _DAT_140873378 = 0;
  _DAT_140873380 = 0;
  _DAT_140873388 = 0xffffffff;
  DAT_1408733b0 = DAT_1408733b0 & 7;
  DAT_140873371 = DAT_140873371 | 0x20;
  DAT_140873366 = 0x21;
  _DAT_1408739a4 = 0x41a00000;
  _DAT_1408733ac = _DAT_1408733ac & 0xfffffffc;
  _DAT_140873980 = 1;
  uRam0000000140873988 = 0x100000001;
  _DAT_140873990 = 0;
  _DAT_14087339c = 0x41a00000;
  seWidget::seWidget((seWidget *)&DAT_1408739b0);
  _DAT_1408739b0 = &vftable;
  _DAT_140873c08 = 0;
  uRam0000000140873c18 = 0;
  _DAT_140873c20 = 0;
  uRam0000000140873c28 = 7;
  _DAT_140873c10 = 0;
  _DAT_140873b30 = 9;
  _DAT_140873b58 = 0;
  DAT_140873c39 = DAT_140873c39 & 0xf8;
  _DAT_140873c44 = 0;
  _DAT_140873c3c = 0;
  _DAT_140873c30 = 0;
  DAT_140873c38 = 0;
  _DAT_140873c00 = 0;
  seWidget::seWidget((seWidget *)&DAT_140873c60);
  _DAT_140873c60 = &vftable;
  _DAT_140873eb8 = 0;
  uRam0000000140873ec8 = 0;
  _DAT_140873ed0 = 0;
  uRam0000000140873ed8 = 7;
  _DAT_140873ec0 = 0;
  _DAT_140873de0 = 9;
  _DAT_140873e08 = 0;
  DAT_140873ee9 = DAT_140873ee9 & 0xf8;
  _DAT_140873ef4 = 0;
  _DAT_140873eec = 0;
  _DAT_140873ee0 = 0;
  DAT_140873ee8 = 0;
  _DAT_140873eb0 = 0;
  seLabel::seLabel((seLabel *)&DAT_140873f10);
  seWidget::seWidget((seWidget *)&DAT_1408744d0);
  _DAT_1408744d0 = &vftable;
  _DAT_140874728 = 0;
  uVar1 = 0;
  uVar2 = 0;
  uRam0000000140874738 = 0;
  _DAT_140874740 = 0;
  uRam0000000140874748 = 7;
  _DAT_140874730 = 0;
  _DAT_140874650 = 9;
  _DAT_140874678 = 0;
  DAT_140874759 = DAT_140874759 & 0xf8;
  _DAT_140874764 = 0;
  _DAT_14087475c = 0;
  _DAT_140874750 = 0;
  DAT_140874758 = 0;
  _DAT_140874720 = 0;
  seWidget::seWidget((seWidget *)&DAT_140874780);
  _DAT_140874780 = &vftable;
  _DAT_1408749d8 = 0;
  _DAT_1408749f0 = 0;
  uRam00000001408749f8 = 7;
  _DAT_1408749e0 = uVar1 & 0xffffffffffff0000;
  _DAT_140874900 = 9;
  _DAT_140874928 = 0;
  DAT_140874a09 = DAT_140874a09 & 0xf8;
  _DAT_140874a14 = 0;
  _DAT_140874a0c = 0;
  _DAT_140874a00 = 0;
  DAT_140874a08 = 0;
  _DAT_1408749d0 = 0;
  uRam00000001408749e8 = uVar2;
  seWidget::seWidget((seWidget *)&DAT_140874a30);
  _DAT_140874a30 = &vftable;
  _DAT_140874c88 = 0;
  _DAT_140874ca0 = 0;
  uRam0000000140874ca8 = 7;
  _DAT_140874c90 = uVar1 & 0xffffffffffff0000;
  _DAT_140874bb0 = 9;
  _DAT_140874bd8 = 0;
  DAT_140874cb9 = DAT_140874cb9 & 0xf8;
  _DAT_140874cc4 = 0;
  _DAT_140874cbc = 0;
  _DAT_140874cb0 = 0;
  DAT_140874cb8 = 0;
  _DAT_140874c80 = 0;
  uRam0000000140874c98 = uVar2;
  seWidget::seWidget((seWidget *)&DAT_140874ce0);
  _DAT_140874ce0 = &vftable;
  _DAT_140874f38 = 0;
  _DAT_140874f50 = 0;
  uRam0000000140874f58 = 7;
  _DAT_140874f40 = uVar1 & 0xffffffffffff0000;
  _DAT_140874e60 = 9;
  _DAT_140874e88 = 0;
  DAT_140874f69 = DAT_140874f69 & 0xf8;
  _DAT_140874f74 = 0;
  _DAT_140874f6c = 0;
  _DAT_140874f60 = 0;
  DAT_140874f68 = 0;
  _DAT_140874f30 = 0;
  uRam0000000140874f48 = uVar2;
  seWidget::seWidget((seWidget *)&DAT_140874f90);
  _DAT_140874f90 = &vftable;
  _DAT_1408751e8 = 0;
  _DAT_140875200 = 0;
  uRam0000000140875208 = 7;
  _DAT_1408751f0 = uVar1 & 0xffffffffffff0000;
  _DAT_140875110 = 9;
  _DAT_140875138 = 0;
  DAT_140875219 = DAT_140875219 & 0xf8;
  _DAT_140875224 = 0;
  _DAT_14087521c = 0;
  _DAT_140875210 = 0;
  DAT_140875218 = 0;
  _DAT_1408751e0 = 0;
  uRam00000001408751f8 = uVar2;
  seButton::seButton((seButton *)&DAT_140875240);
  seButton::seButton((seButton *)&DAT_140875528);
  seLabel::seLabel((seLabel *)&DAT_140875810);
  _DAT_140875dd0 = 0x400;
  atexit((_func_5014 *)&LAB_14061f6f0);
  return;
}



/* 140007a80  seFindObjectDialog::seFindObjectDialog  size=267 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 267 bytes, 50 instrs, 0 branches; callers: 0, callees: 7 */

void __thiscall seFindObjectDialog::seFindObjectDialog(void)

{
  seDialog::seDialog((seDialog *)&DAT_140875df0);
  DAT_140875df0 = &vftable;
  seLabel::seLabel((seLabel *)&DAT_1408763b0);
  seInput::seInput((seInput *)&DAT_140876970);
  seLabel::seLabel((seLabel *)&DAT_140876c98);
  seLabel::seLabel((seLabel *)&DAT_140877258);
  seLabel::seLabel((seLabel *)&DAT_140877818);
  seTable::seTable((seTable *)&DAT_140877dd8);
  seSlider::seSlider((seSlider *)&DAT_1408780b8);
  seButton::seButton((seButton *)&DAT_1408794c0);
  seButton::seButton((seButton *)&DAT_1408797a8);
  seButton::seButton((seButton *)&DAT_140879a90);
  seButton::seButton((seButton *)&DAT_140879d78);
  uRam000000014087a068 = 0;
  _DAT_14087a070 = 0;
  uRam000000014087a078 = 7;
  _DAT_14087a060 = 0;
  uRam000000014087a088 = 0;
  _DAT_14087a090 = 0;
  uRam000000014087a098 = 7;
  _DAT_14087a080 = 0;
  _DAT_14087a0ac = 0xffffffff;
  _DAT_14087a0b0 = 0;
  DAT_14087a0b4 = 0;
  atexit((_func_5014 *)&LAB_14061f700);
  return;
}



/* 140007b90  FUN_140007b90  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007b90(void)

{
  FUN_14020ca30();
  atexit(FUN_14061f710);
  return;
}



/* 140007bb0  FUN_140007bb0  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140007bb0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  atexit(FUN_14061f780);
  return;
}



/* 140007be0  FUN_140007be0  size=93 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 93 bytes, 14 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140007be0(void)

{
  FUN_1402e6ce0(&DAT_140c7a3b8);
  FUN_1402d31c0(&DAT_140c7a460);
  _DAT_140c7a3b0 = 0x200;
  _DAT_140c7a5b8 = 0x200;
  DAT_140c7a5c0 = 0x3c;
  _DAT_140c7a5c8 = 0x47d2ced32a16a1b1;
  atexit(FUN_14061f7e0);
  return;
}



/* 140007c40  seMainMenu::seMainMenu  size=155 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 155 bytes, 24 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall seMainMenu::seMainMenu(void)

{
  seProgrammableMenu::seProgrammableMenu((seProgrammableMenu *)&DAT_1407eb970);
  *(seMainMenu_vftable **)((longlong)&PTR_DAT_1407eab00 + (longlong)*(int *)(PTR_DAT_1407eab00 + 4))
       = &vftable;
  *(int *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eaafc) =
       *(int *)(PTR_DAT_1407eab00 + 4) + -0xe70;
  seSlideBar::seSlideBar((seSlideBar *)&DAT_1407eab08);
  _DAT_1407eb94c = 0;
  _DAT_1407eb954 = 0x3f800000;
  DAT_1407eb958 = 0;
  DAT_1407eb960 = 0;
  atexit(~seMainMenu);
  return;
}



/* 140007ce0  seDomeMenu::seDomeMenu  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seDomeMenu::seDomeMenu(void)

{
  seProgrammableMenu::seProgrammableMenu((seProgrammableMenu *)&DAT_1407e9da0);
  *(seDomeMenu_vftable **)((longlong)&PTR_DAT_1407e9d90 + (longlong)*(int *)(PTR_DAT_1407e9d90 + 4))
       = &vftable;
  *(int *)((longlong)*(int *)(PTR_DAT_1407e9d90 + 4) + 0x1407e9d8c) =
       *(int *)(PTR_DAT_1407e9d90 + 4) + -0x10;
  atexit(~seDomeMenu);
  return;
}



/* 140007d30  FUN_140007d30  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007d30(void)

{
  seNebulaEditor::seNebulaEditor();
  atexit((_func_5014 *)&LAB_14061f930);
  return;
}



/* 140007d50  FUN_140007d50  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007d50(void)

{
  sePathEditor::sePathEditor();
  atexit((_func_5014 *)&LAB_14061f940);
  return;
}



/* 140007d70  FUN_140007d70  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007d70(void)

{
  seScreenshotTool::seScreenshotTool();
  atexit((_func_5014 *)&LAB_14061f950);
  return;
}



/* 140007d90  FUN_140007d90  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "QualityPreset"; callers: 0, callees: 2
    */

void FUN_140007d90(void)

{
  FUN_1405a53b0(&DAT_140ca9d00,"QualityPreset",5,0,5,1,0,0,0);
  atexit(FUN_14061f960);
  return;
}



/* 140007de0  FUN_140007de0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007de0(void)

{
  seUberSettingsDialog::seUberSettingsDialog();
  atexit((_func_5014 *)&LAB_14061f990);
  return;
}



/* 140007e00  FUN_140007e00  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140007e00(void)

{
  seSoilPresetEditor::seSoilPresetEditor();
  atexit((_func_5014 *)&LAB_14061f9a0);
  return;
}



/* 140007e20  seMainToolbar::seMainToolbar  size=332 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 332 bytes, 61 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seMainToolbar::seMainToolbar(void)

{
                    /* inlined constructor: seToolbar::seToolbar */
  seDialog::seDialog((seDialog *)&DAT_140d6d640);
  _DAT_140d6d640 = &seToolbar::vftable;
  _DAT_140d6dc00 = 0;
  DAT_140d6dbf8 = DAT_140d6dbf8 | 8;
  if (DAT_140d6da20 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d6da20,8);
  }
  DAT_140d6da20 = operator_new(0x18);
                    /* inlined constructor:
                       seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>
                        */
  *DAT_140d6da20 = &seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::vftable;
  DAT_140d6da20[1] = &DAT_140d6d640;
  DAT_140d6da20[2] = FUN_1400321f0;
  _DAT_140d6d640 = (seToolbar_vftable *)&vftable;
  seButton::seButton((seButton *)&DAT_140d6dc10);
  seButton::seButton((seButton *)&DAT_140d6def8);
  seButton::seButton((seButton *)&DAT_140d6e1e0);
  seButton::seButton((seButton *)&DAT_140d6e4c8);
  seButton::seButton((seButton *)&DAT_140d6e7b0);
  seButton::seButton((seButton *)&DAT_140d6ea98);
  seButton::seButton((seButton *)&DAT_140d6ed80);
  seButton::seButton((seButton *)&DAT_140d6f068);
  seButton::seButton((seButton *)&DAT_140d6f350);
  seButton::seButton((seButton *)&DAT_140d6f638);
  seButton::seButton((seButton *)&DAT_140d6f920);
  seButton::seButton((seButton *)&DAT_140d6fc08);
  seButton::seButton((seButton *)&DAT_140d6fef0);
  seButton::seButton((seButton *)&DAT_140d701d8);
  seButton::seButton((seButton *)&DAT_140d704c0);
  atexit((_func_5014 *)&LAB_14061f9b0);
  return;
}



/* 140007f70  seFiltersToolbar::seFiltersToolbar  size=380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 380 bytes, 69 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seFiltersToolbar::seFiltersToolbar(void)

{
                    /* inlined constructor: seToolbar::seToolbar */
  seDialog::seDialog((seDialog *)&DAT_140d707b0);
  _DAT_140d707b0 = &seToolbar::vftable;
  _DAT_140d70d70 = 0;
  DAT_140d70d68 = DAT_140d70d68 | 8;
  if (DAT_140d70b90 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d70b90,8);
  }
  DAT_140d70b90 = operator_new(0x18);
                    /* inlined constructor:
                       seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>
                        */
  *DAT_140d70b90 = &seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::vftable;
  DAT_140d70b90[1] = &DAT_140d707b0;
  DAT_140d70b90[2] = FUN_1400321f0;
  _DAT_140d707b0 = (seToolbar_vftable *)&vftable;
  seButton::seButton((seButton *)&DAT_140d70d80);
  seButton::seButton((seButton *)&DAT_140d71068);
  seButton::seButton((seButton *)&DAT_140d71350);
  seButton::seButton((seButton *)&DAT_140d71638);
  seButton::seButton((seButton *)&DAT_140d71920);
  seButton::seButton((seButton *)&DAT_140d71c08);
  seButton::seButton((seButton *)&DAT_140d71ef0);
  seButton::seButton((seButton *)&DAT_140d721d8);
  seButton::seButton((seButton *)&DAT_140d724c0);
  seButton::seButton((seButton *)&DAT_140d727a8);
  seButton::seButton((seButton *)&DAT_140d72a90);
  seButton::seButton((seButton *)&DAT_140d72d78);
  seButton::seButton((seButton *)&DAT_140d73060);
  seButton::seButton((seButton *)&DAT_140d73348);
  seButton::seButton((seButton *)&DAT_140d73630);
  seButton::seButton((seButton *)&DAT_140d73918);
  seButton::seButton((seButton *)&DAT_140d73c00);
  seButton::seButton((seButton *)&DAT_140d73ee8);
  seButton::seButton((seButton *)&DAT_140d741d0);
  atexit((_func_5014 *)&LAB_14061f9c0);
  return;
}



/* 1400080f0  seNavigationToolbar::seNavigationToolbar  size=396 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 396 bytes, 75 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void __thiscall seNavigationToolbar::seNavigationToolbar(void)

{
                    /* inlined constructor: seToolbar::seToolbar */
  seDialog::seDialog((seDialog *)&DAT_140d744c0);
  _DAT_140d744c0 = (seNavigationToolbar_vftable *)&seToolbar::vftable;
  _DAT_140d74a80 = 0;
  DAT_140d74a78 = DAT_140d74a78 | 8;
  if (DAT_140d748a0 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d748a0,8);
  }
  DAT_140d748a0 = operator_new(0x18);
                    /* inlined constructor:
                       seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>
                        */
  *DAT_140d748a0 = &seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::vftable;
  DAT_140d748a0[1] = &DAT_140d744c0;
  DAT_140d748a0[2] = FUN_1400321f0;
  _DAT_140d744c0 = &vftable;
  seLabel::seLabel((seLabel *)&DAT_140d74a90);
  seLabel::seLabel((seLabel *)&DAT_140d75050);
  seLabel::seLabel((seLabel *)&DAT_140d75610);
  seLabel::seLabel((seLabel *)&DAT_140d75bd0);
  seInput::seInput((seInput *)&DAT_140d76190);
  seButton::seButton((seButton *)&DAT_140d764b8);
  seButton::seButton((seButton *)&DAT_140d767a0);
  seButton::seButton((seButton *)&DAT_140d76a88);
  seButton::seButton((seButton *)&DAT_140d76d70);
  seButton::seButton((seButton *)&DAT_140d77058);
  seButton::seButton((seButton *)&DAT_140d77340);
  seButton::seButton((seButton *)&DAT_140d77628);
  seButton::seButton((seButton *)&DAT_140d77910);
  seButton::seButton((seButton *)&DAT_140d77bf8);
  seButton::seButton((seButton *)&DAT_140d77ee0);
  seButton::seButton((seButton *)&DAT_140d781c8);
  seButton::seButton((seButton *)&DAT_140d784b0);
  seButton::seButton((seButton *)&DAT_140d78798);
  seButton::seButton((seButton *)&DAT_140d78a80);
  seButton::seButton((seButton *)&DAT_140d78d68);
  atexit((_func_5014 *)&LAB_14061f9d0);
  return;
}



/* 140008280  seCameraToolbar::seCameraToolbar  size=438 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 438 bytes, 87 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void __thiscall seCameraToolbar::seCameraToolbar(void)

{
                    /* inlined constructor: seToolbar::seToolbar */
  seDialog::seDialog((seDialog *)&DAT_140d79060);
  _DAT_140d79060 = (seCameraToolbar_vftable *)&seToolbar::vftable;
  _DAT_140d79620 = 0;
  DAT_140d79618 = DAT_140d79618 | 8;
  if (DAT_140d79440 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d79440,8);
  }
  DAT_140d79440 = operator_new(0x18);
                    /* inlined constructor:
                       seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>
                        */
  *DAT_140d79440 = &seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::vftable;
  DAT_140d79440[1] = &DAT_140d79060;
  DAT_140d79440[2] = FUN_1400321f0;
  _DAT_140d79060 = &vftable;
  seInput::seInput((seInput *)&DAT_140d79630);
  seLabel::seLabel((seLabel *)&DAT_140d79958);
  seLabel::seLabel((seLabel *)&DAT_140d79f18);
  seLabel::seLabel((seLabel *)&DAT_140d7a4d8);
  seLabel::seLabel((seLabel *)&DAT_140d7aa98);
  seLabel::seLabel((seLabel *)&DAT_140d7b058);
  seLabel::seLabel((seLabel *)&DAT_140d7b618);
  seLabel::seLabel((seLabel *)&DAT_140d7bbd8);
  seLabel::seLabel((seLabel *)&DAT_140d7c198);
  seLabel::seLabel((seLabel *)&DAT_140d7c758);
  seButton::seButton((seButton *)&DAT_140d7cd18);
  seButton::seButton((seButton *)&DAT_140d7d000);
  seButton::seButton((seButton *)&DAT_140d7d2e8);
  seButton::seButton((seButton *)&DAT_140d7d5d0);
  seButton::seButton((seButton *)&DAT_140d7d8b8);
  seButton::seButton((seButton *)&DAT_140d7dba0);
  seButton::seButton((seButton *)&DAT_140d7de88);
  seButton::seButton((seButton *)&DAT_140d7e170);
  seButton::seButton((seButton *)&DAT_140d7e458);
  seButton::seButton((seButton *)&DAT_140d7e740);
  seButton::seButton((seButton *)&DAT_140d7ea28);
  seButton::seButton((seButton *)&DAT_140d7ed10);
  seButton::seButton((seButton *)&DAT_140d7eff8);
  atexit((_func_5014 *)&LAB_14061f9e0);
  return;
}



/* 140008440  seMenu::seMenu  size=85 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 85 bytes, 14 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seMenu::seMenu(void)

{
  seWidget::seWidget((seWidget *)&DAT_140d7f2f0);
  _DAT_140d7f470 = 6;
  _DAT_140d7f548 = 0;
  _DAT_140d7f550 = 0;
  DAT_140d7f540 = 0;
  DAT_140d7f2f0 = &vftable;
  DAT_140d7f554 = 3;
  atexit(~seMenu);
  return;
}



/* 1400084a0  seMessageBox::seMessageBox  size=115 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 115 bytes, 20 instrs, 0 branches; callers: 0, callees: 4 */

void __thiscall seMessageBox::seMessageBox(void)

{
  seDialog::seDialog((seDialog *)&DAT_140d7f560);
  _DAT_140d7f560 = &vftable;
  seLabel::seLabel((seLabel *)&DAT_140d7fb20);
  seButton::seButton((seButton *)&DAT_140d800e0);
  seButton::seButton((seButton *)&DAT_140d803c8);
  _DAT_140d806b0 = 0;
  DAT_140d806b8 = 0;
  _DAT_140d806c0 = 0x4334000043960000;
  _DAT_140d806c8 = 0x437a000043af0000;
  atexit(seButton::~seButton);
  return;
}



/* 140008520  seFileNameDialog::seFileNameDialog  size=153 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 153 bytes, 26 instrs, 0 branches; callers: 0, callees: 5 */

void __thiscall seFileNameDialog::seFileNameDialog(void)

{
  seDialog::seDialog((seDialog *)&DAT_140d806d0);
  _DAT_140d806d0 = &vftable;
  seLabel::seLabel((seLabel *)&DAT_140d80c90);
  seInput::seInput((seInput *)&DAT_140d81250);
  seButton::seButton((seButton *)&DAT_140d81578);
  seButton::seButton((seButton *)&DAT_140d81860);
  _DAT_140d81b48 = 0;
  uRam0000000140d81b58 = 0;
  DAT_140d81b60 = 0;
  uRam0000000140d81b68 = 7;
  _DAT_140d81b50 = 0;
  DAT_140d81b70 = 0;
  DAT_140d81b78 = 0;
  atexit(seButton::~seButton);
  return;
}



/* 1400085c0  seCheckBox::seCheckBox  size=485 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 485 bytes, 89 instrs, 0 branches; callers: 0, callees: 7 */

void __thiscall seCheckBox::seCheckBox(void)

{
                    /* inlined constructor: seColorPickerDialog::seColorPickerDialog */
  seDialog::seDialog((seDialog *)&DAT_140d81b80);
  _DAT_140d81b80 = &seColorPickerDialog::vftable;
  seColorBar::seColorBar((seColorBar *)&DAT_140d82140);
  seColorBar::seColorBar((seColorBar *)&DAT_140d823f8);
  seColorBar::seColorBar((seColorBar *)&DAT_140d826b0);
  seColorBar::seColorBar((seColorBar *)&DAT_140d82968);
  seWidget::seWidget((seWidget *)&DAT_140d82c20);
  _DAT_140d82c20 = &vftable;
  _DAT_140d82e78 = 0;
  uRam0000000140d82e88 = 0;
  _DAT_140d82e90 = 0;
  uRam0000000140d82e98 = 7;
  _DAT_140d82e80 = 0;
  _DAT_140d82da0 = 9;
  _DAT_140d82dc8 = 0;
  DAT_140d82ea9 = DAT_140d82ea9 & 0xf8;
  _DAT_140d82eb4 = 0;
  _DAT_140d82eac = 0;
  _DAT_140d82ea0 = 0;
  DAT_140d82ea8 = 0;
  _DAT_140d82e70 = 0;
  seLabel::seLabel((seLabel *)&DAT_140d82ed0);
  seLabel::seLabel((seLabel *)&DAT_140d83490);
  seLabel::seLabel((seLabel *)&DAT_140d83a50);
  seLabel::seLabel((seLabel *)&DAT_140d84010);
  seLabel::seLabel((seLabel *)&DAT_140d845d0);
  seLabel::seLabel((seLabel *)&DAT_140d84b90);
  seLabel::seLabel((seLabel *)&DAT_140d85150);
  seInput::seInput((seInput *)&DAT_140d85710);
  seInput::seInput((seInput *)&DAT_140d85a38);
  seInput::seInput((seInput *)&DAT_140d85d60);
  seInput::seInput((seInput *)&DAT_140d86088);
  seInput::seInput((seInput *)&DAT_140d863b0);
  seInput::seInput((seInput *)&DAT_140d866d8);
  seInput::seInput((seInput *)&DAT_140d86a00);
  seButton::seButton((seButton *)&DAT_140d86d28);
  DAT_140d87018 = 0;
  DAT_140d87020 = 0;
  _DAT_140d87028 = 0;
  _DAT_140d87030 = 0;
  uRam0000000140d87038 = 0;
  _DAT_140d87044 = 0;
  _DAT_140d8704c = 0;
  _DAT_140d87050 = 0;
  uRam0000000140d87058 = 0;
  _DAT_140d87060 = 0;
  DAT_140d87078 = 0;
  DAT_140d87080 = 0;
  atexit((_func_5014 *)&LAB_14061fbe0);
  return;
}



/* 1400087b0  seTexturePickerDialog::seTexturePickerDialog  size=128 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 128 bytes, 23 instrs, 0 branches; callers: 0, callees: 4 */

void __thiscall seTexturePickerDialog::seTexturePickerDialog(void)

{
  seDialog::seDialog((seDialog *)&DAT_140d87090);
  _DAT_140d87090 = &vftable;
  seButton::seButton((seButton *)&DAT_140d87658);
  seButton::seButton((seButton *)&DAT_140d87940);
  seGallery::seGallery((seGallery *)&DAT_140d87c30);
  DAT_140d8ac98 = 0;
  DAT_140d8aca0 = 0;
  _DAT_140d87c28 = 0;
  _DAT_140d87650 = 0xc0;
  DAT_140d87654 = 0xffffffff;
  atexit(seButton::~seButton);
  return;
}



/* 140008840  FUN_140008840  size=251 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 251 bytes, 42 instrs, 0 branches; text: "PlanetShineUpdateFrames"
   "PlanetShinePickPerFrame"; callers: 0, callees: 3 */

void FUN_140008840(void)

{
  FUN_1405a53b0(&DAT_140d8ad30,"PlanetShineUpdateFrames",5,1,100,1,0,0,0);
  FUN_1405a53b0(&DAT_140d8ae60,"PlanetShinePickPerFrame",1,1,100,1,0,0,0);
  FUN_140300680(&DAT_140d8afb0);
  DAT_140d8b270 = 0;
  _DAT_140d8b280 = 0;
  DAT_140d8b288 = 0;
  _DAT_140d8b278 = 0;
  _DAT_140d8b290 = 0;
  DAT_140d8af90._0_4_ = 0x20;
  DAT_140d8af90._4_4_ = 8;
  DAT_140d8af98 = 8;
  ram0x000140d8afa0 = 0;
  DAT_140d8afa8 = 0;
  DAT_140d8b298 = 0x3f99999a;
  DAT_140d8b29c = 100;
  atexit(FUN_14061fd10);
  return;
}



/* 140008940  FUN_140008940  size=240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 240 bytes, 51 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_140008940(void)

{
  FUN_1402e6ce0(&DAT_140d8b2a0);
  FUN_1402e6ce0(&DAT_140d8b348);
  FUN_1402e6ce0(&DAT_140d8b3f0);
  FUN_1402e6ce0(&DAT_140d8b498);
  FUN_1402e6ce0(&DAT_140d8b540);
  FUN_1402e6ce0(&DAT_140d8b5e8);
  FUN_1402d31c0(&DAT_140d8b690);
  FUN_1402d31c0(&DAT_140d8b798);
  FUN_1402d31c0(&DAT_140d8b8a0);
  FUN_1402d31c0(&DAT_140d8b9a8);
  _eh_vector_constructor_iterator_(&DAT_140d8bab0,0x108,2,FUN_1402d31c0,FUN_1402d3150);
  _eh_vector_constructor_iterator_(&DAT_140d8bcc0,0x108,2,FUN_1402d31c0,FUN_1402d3150);
  _DAT_140d8bed0 = 1;
  atexit((_func_5014 *)&LAB_14061fdc0);
  return;
}



/* 140008a40  FUN_140008a40  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "FullConstellationNames"; callers: 0,
   callees: 2 */

void FUN_140008a40(void)

{
  FUN_1405a50c0(&DAT_140d8bee0,"FullConstellationNames",1,0,0,0);
  atexit(FUN_14061fde0);
  return;
}



/* 140008a80  FUN_140008a80  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "ConstelBordersAtInf"; callers: 0,
   callees: 2 */

void FUN_140008a80(void)

{
  FUN_1405a50c0(&DAT_140d8bfe0,"ConstelBordersAtInf",1,0,0,0);
  atexit(FUN_14061fe10);
  return;
}



/* 140008ac0  FUN_140008ac0  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "ConstelBordersRadius"; callers: 0,
   callees: 2 */

void FUN_140008ac0(void)

{
  FUN_1405a4a00(&DAT_140d8c0e0,"ConstelBordersRadius",0x41a00000,0,0x501502f9,0xfe967699,0,0,0);
  atexit(FUN_14061fe40);
  return;
}



/* 140008b20  FUN_140008b20  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "ConstelBordersFadeStart"; callers: 0,
   callees: 2 */

void FUN_140008b20(void)

{
  FUN_1405a4a00(&DAT_140d8c210,"ConstelBordersFadeStart",0x43480000,0,0x501502f9,0xfe967699,0,0,0);
  atexit(FUN_14061fe70);
  return;
}



/* 140008b80  FUN_140008b80  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "ConstelBordersFadeEnd"; callers: 0,
   callees: 2 */

void FUN_140008b80(void)

{
  FUN_1405a4a00(&DAT_140d8c340,"ConstelBordersFadeEnd",0x44480000,0,0x501502f9,0xfe967699,0,0,0);
  atexit(FUN_14061fea0);
  return;
}



/* 140008be0  FUN_140008be0  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "ConstelLinesFadeStart"; callers: 0,
   callees: 2 */

void FUN_140008be0(void)

{
  FUN_1405a4a00(&DAT_140d8c470,"ConstelLinesFadeStart",0x457a0000,0,0x501502f9,0xfe967699,0,0,0);
  atexit(FUN_14061fed0);
  return;
}



/* 140008c40  FUN_140008c40  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "ConstelLinesFadeEnd"; callers: 0,
   callees: 2 */

void FUN_140008c40(void)

{
  FUN_1405a4a00(&DAT_140d8c5a0,"ConstelLinesFadeEnd",0x45fa0000,0,0x501502f9,0xfe967699,0,0,0);
  atexit(FUN_14061ff00);
  return;
}



/* 140008ca0  FUN_140008ca0  size=65 */

/* [analysis] engine; 65 bytes, 12 instrs, 0 branches; text: "ConstLinesAll"; callers: 0, callees: 2
    */

void FUN_140008ca0(void)

{
  FUN_1405a50c0(&DAT_140d8c6d0,"ConstLinesAll",0,0,0,FUN_140264100);
  atexit(FUN_14061ff30);
  return;
}



/* 140008cf0  FUN_140008cf0  size=65 */

/* [analysis] engine; 65 bytes, 12 instrs, 0 branches; text: "ConstBoundaryAll"; callers: 0,
   callees: 2 */

void FUN_140008cf0(void)

{
  FUN_1405a50c0(&DAT_140d8c7d0,"ConstBoundaryAll",0,0,0,FUN_140264030);
  atexit(FUN_14061ff60);
  return;
}



/* 140008d40  FUN_140008d40  size=65 */

/* [analysis] engine; 65 bytes, 12 instrs, 0 branches; text: "ConstLabelAll"; callers: 0, callees: 2
    */

void FUN_140008d40(void)

{
  FUN_1405a50c0(&DAT_140d8c8d0,"ConstLabelAll",0,0,0,FUN_140263f60);
  atexit(FUN_14061ff90);
  return;
}



/* 140008d90  FUN_140008d90  size=65 */

/* [analysis] engine; 65 bytes, 12 instrs, 0 branches; text: "ConstLinesZodiac"; callers: 0,
   callees: 2 */

void FUN_140008d90(void)

{
  FUN_1405a50c0(&DAT_140d8c9d0,"ConstLinesZodiac",0,0,0,FUN_140263e60);
  atexit(FUN_14061ffc0);
  return;
}



/* 140008de0  FUN_140008de0  size=65 */

/* [analysis] engine; 65 bytes, 12 instrs, 0 branches; text: "ConstBoundaryZodiac"; callers: 0,
   callees: 2 */

void FUN_140008de0(void)

{
  FUN_1405a50c0(&DAT_140d8cad0,"ConstBoundaryZodiac",0,0,0,FUN_140263d60);
  atexit(FUN_14061fff0);
  return;
}



/* 140008e30  FUN_140008e30  size=65 */

/* [analysis] engine; 65 bytes, 12 instrs, 0 branches; text: "ConstLabelZodiac"; callers: 0,
   callees: 2 */

void FUN_140008e30(void)

{
  FUN_1405a50c0(&DAT_140d8cbd0,"ConstLabelZodiac",0,0,0,FUN_140263c60);
  atexit(FUN_140620020);
  return;
}



/* 140008e80  FUN_140008e80  size=138 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 138 bytes, 20 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140008e80(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd48);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd70);
  _DAT_140d8cd08 = 0x14;
  _DAT_140d8cd00 = 0;
  DAT_140d8cd18 = 0;
  DAT_140d8cd98 = 0;
  DAT_140d8cda0 = 0;
  DAT_140d8cd28 = 0;
  DAT_140d8cd30 = 0;
  DAT_140d8cd10 = 0;
  DAT_140d8cd20 = 0x10;
  DAT_140d8cd40 = 0x7fffb80;
  DAT_140d8cd38 = 0xffff70;
  atexit(FUN_140620050);
  return;
}



/* 140008f10  FUN_140008f10  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140008f10(void)

{
  FUN_14003de90();
  atexit((_func_5014 *)&DAT_140620080);
  return;
}



/* 140008f30  FUN_140008f30  size=99 */

/* [analysis] engine; 99 bytes, 17 instrs, 0 branches; text: "LensFlareFadeBeginMagn"; callers: 0,
   callees: 2 */

void FUN_140008f30(void)

{
  FUN_1405a4a00(&DAT_140d8d010,"LensFlareFadeBeginMagn",0xc1880000,0xc2c80000,0x42c80000,0xfe967699,
                0,0,0);
  atexit(FUN_140620090);
  return;
}



/* 140008fa0  FUN_140008fa0  size=99 */

/* [analysis] engine; 99 bytes, 17 instrs, 0 branches; text: "LensFlareFadeEndMagn"; callers: 0,
   callees: 2 */

void FUN_140008fa0(void)

{
  FUN_1405a4a00(&DAT_140d8d140,"LensFlareFadeEndMagn",0xc1600000,0xc2c80000,0x42c80000,0xfe967699,0,
                0,0);
  atexit(FUN_1406200c0);
  return;
}



/* 140009010  FUN_140009010  size=99 */

/* [analysis] engine; 99 bytes, 17 instrs, 0 branches; text: "LensFlareSmallMethodRadius"; callers:
   0, callees: 2 */

void FUN_140009010(void)

{
  FUN_1405a4a00(&DAT_140d8d270,"LensFlareSmallMethodRadius",0x40800000,0x3dcccccd,0x42c80000,
                0xfe967699,0,0,0);
  atexit(FUN_1406200f0);
  return;
}



/* 140009080  FUN_140009080  size=99 */

/* [analysis] engine; 99 bytes, 17 instrs, 0 branches; text: "LensFlareLargeMethodRadius"; callers:
   0, callees: 2 */

void FUN_140009080(void)

{
  FUN_1405a4a00(&DAT_140d8d3a0,"LensFlareLargeMethodRadius",0x41000000,0x3dcccccd,0x42c80000,
                0xfe967699,0,0,0);
  atexit(FUN_140620120);
  return;
}



/* 1400090f0  FUN_1400090f0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400090f0(void)

{
  FUN_14026a670();
  atexit(FUN_140620150);
  return;
}



/* 140009110  FUN_140009110  size=145 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 145 bytes, 22 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140009110(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dd00);
  DAT_140d8dcd0 = 1;
  _DAT_140d8dc90 = 0;
  DAT_140d8dca0 = 0;
  DAT_140d8dcb0 = 0;
  DAT_140d8dcb8 = 0;
  DAT_140d8dd60 = 0;
  DAT_140d8dd40 = 0;
  DAT_140d8dd58 = 0;
  DAT_140d8dd38 = 0;
  _DAT_140d8dc98 = 0;
  DAT_140d8dca8 = 0x10;
  DAT_140d8dcc8 = 0x8000000;
  DAT_140d8dcc0 = 0x1000000;
  atexit(FUN_140620280);
  return;
}



/* 1400091b0  FUN_1400091b0  size=535 */

/* [analysis] engine; 535 bytes, 102 instrs, 0 branches; text: "WarpPrecision" "BlackHoleQuality"
   "ShipWarpQuality" "BlackHoleWarpRadius" "WormholeWarpRadius" "ShipWarpRadius"; callers: 0,
   callees: 4 */

void FUN_1400091b0(void)

{
  FUN_1405a4a00(&DAT_140d8dd70,"WarpPrecision",0x3f000000,0,0x3f800000,0x3d4ccccd,0,0,0);
  FUN_1405a53b0(&DAT_140d8dea0,"BlackHoleQuality",2,0,4,1,0,0,0);
  FUN_1405a53b0(&DAT_140d8dfd0,"ShipWarpQuality",2,0,4,1,0,0,0);
  FUN_1405a4a00(&DAT_140d8e100,"BlackHoleWarpRadius",0x42c80000,0,0x447a0000,0x3d4ccccd,0,0,0);
  FUN_1405a4a00(&DAT_140d8e230,"WormholeWarpRadius",0x42480000,0,0x447a0000,0x3d4ccccd,0,0,0);
  FUN_1405a4a00(&DAT_140d8e360,"ShipWarpRadius",0x41200000,0,0x447a0000,0x3d4ccccd,0,0,0);
  FUN_1405a4a00(&DAT_140d8e490,"WormholePassOffset",0x3c23d70a,0,0x3f800000,0x3c23d70a,0,0,0);
  _eh_vector_constructor_iterator_(&DAT_140d8e5c0,0x108,2,FUN_1402d31c0,FUN_1402d3150);
  DAT_140d8e7d0 = 0;
  atexit(FUN_1406202b0);
  return;
}



/* 1400093d0  FUN_1400093d0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400093d0(void)

{
  FUN_140277bf0();
  atexit(FUN_1406203e0);
  return;
}



/* 140009400  FUN_140009400  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009400(void)

{
  FUN_1400402e0();
  atexit((_func_5014 *)&LAB_1406204f0);
  return;
}



/* 140009430  FUN_140009430  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140009430(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140d95470);
  atexit(FUN_140620630);
  return;
}



/* 140009460  FUN_140009460  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009460(void)

{
  FUN_1402a3c00(&DAT_140d954a0);
  atexit((_func_5014 *)&LAB_140620660);
  return;
}



/* 140009480  FUN_140009480  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009480(void)

{
  FUN_1402a3c00(&DAT_140d95b60);
  atexit((_func_5014 *)&LAB_140620670);
  return;
}



/* 1400094b0  FUN_1400094b0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400094b0(void)

{
  seScreenCapture::seScreenCapture();
  atexit((_func_5014 *)&LAB_140620690);
  return;
}



/* 1400094d0  FUN_1400094d0  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "LogUniforms"; callers: 0, callees: 2
    */

void FUN_1400094d0(void)

{
  FUN_1405a50c0(&DAT_140da26c0,"LogUniforms",0,0,0,0);
  atexit(FUN_1406206a0);
  return;
}



/* 140009510  FUN_140009510  size=56 */

/* [analysis] engine; 56 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140009510(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ebd60(DAT_14075f0d8 + 1.0);
  DAT_14080d50c = 1.0 / fVar1;
  return;
}



/* 140009550  FUN_140009550  size=143 */

/* [analysis] win32-platform; 143 bytes, 33 instrs, 1 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 5 */

void FUN_140009550(void)

{
  void *pvVar1;
  ulonglong uVar2;
  
  pvVar1 = operator_new(0x2027);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  uVar2 = (longlong)pvVar1 + 0x27U & 0xffffffffffffffe0;
  *(void **)(uVar2 - 8) = pvVar1;
  FUN_1405f3b80(uVar2,DAT_140da27c0,DAT_140da27c8 - DAT_140da27c0);
  FUN_140048b40();
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140da27d8);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140da2800);
  atexit(FUN_1406206d0);
  return;
}



/* 1400095e0  FUN_1400095e0  size=360 */

/* [analysis] engine; 360 bytes, 70 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400095e0(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_140da2830,0x110,0x800,FUN_140048b00,(_func_void_void_ptr *)&LAB_140048b30);
  _eh_vector_constructor_iterator_
            (&DAT_140e2a830,0x110,0x20,FUN_140048b00,(_func_void_void_ptr *)&LAB_140048b30);
  _eh_vector_constructor_iterator_
            (&DAT_140e2ca30,0x110,8,FUN_140048b00,(_func_void_void_ptr *)&LAB_140048b30);
  _eh_vector_constructor_iterator_
            (&DAT_140e2d2b0,0x110,8,FUN_140048b00,(_func_void_void_ptr *)&LAB_140048b30);
  _eh_vector_constructor_iterator_
            (&DAT_140e2db30,0x110,0x80,FUN_140048b00,(_func_void_void_ptr *)&LAB_140048b30);
  _eh_vector_constructor_iterator_
            (&DAT_140e36330,0x110,0x200,FUN_140048b00,(_func_void_void_ptr *)&LAB_140048b30);
  _eh_vector_constructor_iterator_
            (&DAT_140e58330,0x110,0x20,FUN_140048b00,(_func_void_void_ptr *)&LAB_140048b30);
  _eh_vector_constructor_iterator_
            (&DAT_140e5a530,0x110,0x40,FUN_140048b00,(_func_void_void_ptr *)&LAB_140048b30);
  _eh_vector_constructor_iterator_
            (&DAT_140e5e930,0x110,0x20,FUN_140048b00,(_func_void_void_ptr *)&LAB_140048b30);
  DAT_140e60b30 = 0;
  atexit(FUN_140620700);
  return;
}



/* 140009750  FUN_140009750  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140009750(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
  atexit(FUN_1406208e0);
  return;
}



/* 140009780  FUN_140009780  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140009780(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
  atexit(FUN_140620880);
  return;
}



/* 1400097b0  FUN_1400097b0  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_1400097b0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  atexit(FUN_140620820);
  return;
}



/* 140009820  FUN_140009820  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009820(void)

{
  FUN_1402f3610();
  atexit(FUN_140620950);
  return;
}



/* 140009840  FUN_140009840  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009840(void)

{
  FUN_1402e6ce0(&DAT_140e62020);
  atexit(FUN_140620ac0);
  return;
}



/* 140009860  FUN_140009860  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009860(void)

{
  FUN_1402e6ce0(&DAT_140e620d0);
  atexit(FUN_140620b00);
  return;
}



/* 140009880  FUN_140009880  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009880(void)

{
  FUN_1402e6ce0(&DAT_140e62180);
  atexit(FUN_140620b40);
  return;
}



/* 1400098a0  FUN_1400098a0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400098a0(void)

{
  FUN_1402e6ce0(&DAT_140e62230);
  atexit(FUN_140620b80);
  return;
}



/* 1400098c0  FUN_1400098c0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400098c0(void)

{
  FUN_1402e6ce0(&DAT_140e622e0);
  atexit(FUN_140620bc0);
  return;
}



/* 1400098e0  FUN_1400098e0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400098e0(void)

{
  FUN_1402e6ce0(&DAT_140e62390);
  atexit(FUN_140620c00);
  return;
}



/* 140009900  FUN_140009900  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009900(void)

{
  FUN_1402e6ce0(&DAT_140e62440);
  atexit(FUN_140620c40);
  return;
}



/* 140009920  FUN_140009920  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009920(void)

{
  FUN_1402e6ce0(&DAT_140e624f0);
  atexit(FUN_140620c80);
  return;
}



/* 140009940  FUN_140009940  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009940(void)

{
  FUN_1402e6ce0(&DAT_140e625a0);
  atexit(FUN_140620cc0);
  return;
}



/* 140009960  FUN_140009960  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009960(void)

{
  FUN_1402e6ce0(&DAT_140e62650);
  atexit(FUN_140620d00);
  return;
}



/* 140009980  FUN_140009980  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009980(void)

{
  FUN_1402e6ce0(&DAT_140e62700);
  atexit(FUN_140620d40);
  return;
}



/* 1400099a0  FUN_1400099a0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400099a0(void)

{
  FUN_1402e6ce0(&DAT_140e627b0);
  atexit(FUN_140620d80);
  return;
}



/* 1400099c0  FUN_1400099c0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400099c0(void)

{
  FUN_1402e6ce0(&DAT_140e62860);
  atexit(FUN_140620dc0);
  return;
}



/* 1400099e0  FUN_1400099e0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400099e0(void)

{
  FUN_1402e6ce0(&DAT_140e62910);
  atexit(FUN_140620e00);
  return;
}



/* 140009a00  FUN_140009a00  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009a00(void)

{
  FUN_1402e6ce0(&DAT_140e629c0);
  atexit(FUN_140620e40);
  return;
}



/* 140009a20  FUN_140009a20  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009a20(void)

{
  FUN_1402e6ce0(&DAT_140e62a70);
  atexit(FUN_140620e80);
  return;
}



/* 140009a40  FUN_140009a40  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009a40(void)

{
  FUN_1402e6ce0(&DAT_140e62b20);
  atexit(FUN_140620ec0);
  return;
}



/* 140009a60  FUN_140009a60  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009a60(void)

{
  FUN_1402e6ce0(&DAT_140e62bd0);
  atexit(FUN_140620f00);
  return;
}



/* 140009a80  FUN_140009a80  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009a80(void)

{
  FUN_1402e6ce0(&DAT_140e62c80);
  atexit(FUN_140620f40);
  return;
}



/* 140009aa0  FUN_140009aa0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009aa0(void)

{
  FUN_1402e6ce0(&DAT_140e62d30);
  atexit(FUN_140620f80);
  return;
}



/* 140009ac0  FUN_140009ac0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140009ac0(void)

{
  FUN_1402e6ce0(&DAT_140e62de0);
  atexit(FUN_140620fc0);
  return;
}



/* 140009ae0  FUN_140009ae0  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "CompressCopyQueue"; callers: 0,
   callees: 2 */

void FUN_140009ae0(void)

{
  FUN_1405a50c0(&DAT_140e62e90,"CompressCopyQueue",0,0,0,0);
  atexit(FUN_140621000);
  return;
}



/* 140009b20  FUN_140009b20  size=521 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 521 bytes, 78 instrs, 0 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL), InitializeCriticalSection (KERNEL32.DLL); text: "MaxTimePerFrameClean"
   "MaxTimePerFrameCleanVR"; callers: 0, callees: 2 */

void FUN_140009b20(void)

{
  LARGE_INTEGER local_res8 [4];
  
  FUN_1405a4a00(&DAT_140e63080,"MaxTimePerFrameClean",0x41a00000,0x3f800000,0x447a0000,0xfe967699,0,
                0,0);
  FUN_1405a4a00(&DAT_140e631b0,"MaxTimePerFrameCleanVR",0x41a00000,0x3f800000,0x447a0000,0xfe967699,
                0,0,0);
  QueryPerformanceFrequency(local_res8);
  _DAT_140e63330 = local_res8[0].s;
  _DAT_140e63338 = 0;
  DAT_140e63340 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  DAT_140e63308._0_4_ = 3;
  DAT_140e62f90 = 1;
  _DAT_140e63054 = 0;
  DAT_140e62f94 = 0xc00;
  DAT_140e62f98 = 0x32;
  DAT_140e62f9c = 0x1000;
  DAT_140e62fa0 = 0x55;
  DAT_140e62fb8 = 0;
  DAT_140e62fa8 = 0xc0000000;
  DAT_140e62fb0 = 0x3200000;
  DAT_140e62fc0 = 0;
  DAT_140e62fc8 = 0;
  DAT_140e62fd8 = 0;
  DAT_140e62fe0 = 0;
  DAT_140e62fe8 = 0;
  DAT_140e62ff0 = 0x2000000;
  DAT_140e63008 = 0;
  DAT_140e63010 = 0;
  DAT_140e63018 = 0;
  _DAT_140e62ff8 = 0x100000000;
  DAT_140e63028 = 0;
  DAT_140e63030 = 0;
  DAT_140e63038 = 0;
  DAT_140e63040 = 0;
  DAT_140e63000 = 0x18000000;
  DAT_140e63048 = 0x80000000;
  DAT_140e63050 = 0x1000;
  _DAT_140e63310 = 2;
  DAT_140e63308._4_4_ = 1;
  _DAT_140e63058 = 0;
  DAT_140e63060 = 0;
  _DAT_140e6306c = 0;
  DAT_140e63074 = 0;
  DAT_140e63314 = 0;
  atexit(FUN_140621030);
  return;
}



/* 140009d30  FUN_140009d30  size=33 */

/* [analysis] win32-platform; 33 bytes, 6 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140009d30(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
  atexit(FUN_140621090);
  return;
}



/* 140009e10  FUN_140009e10  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140009e10(void)

{
  DAT_1407ee6c8 = DAT_1407ee6c8 & 0xc0000000;
  DAT_1407ee6cc = DAT_1407ee6cc & 0xfe;
  uRam00000001407ee6f0 = 0;
  _DAT_1407ee6f8 = 0;
  _DAT_1407ee700 = 0xf;
  _DAT_1407ee6e8 = 0;
  _DAT_1407ee708 = 0;
  _DAT_1407ee710 = 0;
  uRam00000001407ee718 = 0;
  _DAT_1407ee720 = 0;
  _DAT_1407ee728 = 0;
  _DAT_1407ee730 = 0;
  uRam00000001407ee738 = 0;
  _DAT_1407ee740 = 0;
  _DAT_1407ee748 = 0;
  _DAT_1407ee750 = 0;
  uRam00000001407ee758 = 0;
  _DAT_1407ee760 = 0;
  uRam00000001407ee770 = 0;
  _DAT_1407ee778 = 0;
  _DAT_1407ee780 = 0xf;
  _DAT_1407ee768 = 0;
  _DAT_1407ee680 = 0;
  DAT_1407ee688 = 0;
  DAT_1407ee6d0 = 0;
  DAT_1407ee6b8 = 0;
  DAT_1407ee690 = 0;
  _DAT_1407ee6d8 = 0;
  _DAT_1407ee6e0 = 0;
  atexit(FUN_140621670);
  return;
}



/* 140009ef0  FUN_140009ef0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140009ef0(void)

{
  DAT_1407ece18 = DAT_1407ece18 & 0xc0000000;
  DAT_1407ece1c = DAT_1407ece1c & 0xfe;
  uRam00000001407ece40 = 0;
  _DAT_1407ece48 = 0;
  _DAT_1407ece50 = 0xf;
  _DAT_1407ece38 = 0;
  _DAT_1407ece58 = 0;
  _DAT_1407ece60 = 0;
  uRam00000001407ece68 = 0;
  _DAT_1407ece70 = 0;
  _DAT_1407ece78 = 0;
  _DAT_1407ece80 = 0;
  uRam00000001407ece88 = 0;
  _DAT_1407ece90 = 0;
  _DAT_1407ece98 = 0;
  _DAT_1407ecea0 = 0;
  uRam00000001407ecea8 = 0;
  _DAT_1407eceb0 = 0;
  uRam00000001407ecec0 = 0;
  _DAT_1407ecec8 = 0;
  _DAT_1407eced0 = 0xf;
  _DAT_1407eceb8 = 0;
  _DAT_1407ecdd0 = 0;
  DAT_1407ecdd8 = 0;
  DAT_1407ece20 = 0;
  DAT_1407ece08 = 0;
  DAT_1407ecde0 = 0;
  _DAT_1407ece28 = 0;
  _DAT_1407ece30 = 0;
  atexit(FUN_1406216f0);
  return;
}



/* 140009fd0  FUN_140009fd0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140009fd0(void)

{
  _DAT_1407ecf28 = _DAT_1407ecf28 & 0xc0000000;
  DAT_1407ecf2c = DAT_1407ecf2c & 0xfe;
  uRam00000001407ecf50 = 0;
  _DAT_1407ecf58 = 0;
  _DAT_1407ecf60 = 0xf;
  _DAT_1407ecf48 = 0;
  _DAT_1407ecf68 = 0;
  _DAT_1407ecf70 = 0;
  uRam00000001407ecf78 = 0;
  _DAT_1407ecf80 = 0;
  _DAT_1407ecf88 = 0;
  _DAT_1407ecf90 = 0;
  uRam00000001407ecf98 = 0;
  _DAT_1407ecfa0 = 0;
  _DAT_1407ecfa8 = 0;
  _DAT_1407ecfb0 = 0;
  uRam00000001407ecfb8 = 0;
  _DAT_1407ecfc0 = 0;
  uRam00000001407ecfd0 = 0;
  _DAT_1407ecfd8 = 0;
  _DAT_1407ecfe0 = 0xf;
  _DAT_1407ecfc8 = 0;
  _DAT_1407ecee0 = 0;
  DAT_1407ecee8 = 0;
  DAT_1407ecf30 = 0;
  _DAT_1407ecf18 = 0;
  _DAT_1407ecef0 = 0;
  _DAT_1407ecf38 = 0;
  _DAT_1407ecf40 = 0;
  atexit(FUN_140621770);
  return;
}



/* 14000a0b0  FUN_14000a0b0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a0b0(void)

{
  DAT_1407ed038 = DAT_1407ed038 & 0xc0000000;
  DAT_1407ed03c = DAT_1407ed03c & 0xfe;
  uRam00000001407ed060 = 0;
  _DAT_1407ed068 = 0;
  _DAT_1407ed070 = 0xf;
  _DAT_1407ed058 = 0;
  _DAT_1407ed078 = 0;
  _DAT_1407ed080 = 0;
  uRam00000001407ed088 = 0;
  _DAT_1407ed090 = 0;
  _DAT_1407ed098 = 0;
  _DAT_1407ed0a0 = 0;
  uRam00000001407ed0a8 = 0;
  _DAT_1407ed0b0 = 0;
  _DAT_1407ed0b8 = 0;
  _DAT_1407ed0c0 = 0;
  uRam00000001407ed0c8 = 0;
  _DAT_1407ed0d0 = 0;
  uRam00000001407ed0e0 = 0;
  _DAT_1407ed0e8 = 0;
  _DAT_1407ed0f0 = 0xf;
  _DAT_1407ed0d8 = 0;
  _DAT_1407ecff0 = 0;
  DAT_1407ecff8 = 0;
  DAT_1407ed040 = 0;
  DAT_1407ed028 = 0;
  DAT_1407ed000 = 0;
  _DAT_1407ed048 = 0;
  _DAT_1407ed050 = 0;
  atexit(FUN_1406217f0);
  return;
}



/* 14000a190  FUN_14000a190  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a190(void)

{
  _DAT_1407ed148 = _DAT_1407ed148 & 0xc0000000;
  DAT_1407ed14c = DAT_1407ed14c & 0xfe;
  uRam00000001407ed170 = 0;
  _DAT_1407ed178 = 0;
  _DAT_1407ed180 = 0xf;
  _DAT_1407ed168 = 0;
  _DAT_1407ed188 = 0;
  _DAT_1407ed190 = 0;
  uRam00000001407ed198 = 0;
  _DAT_1407ed1a0 = 0;
  _DAT_1407ed1a8 = 0;
  _DAT_1407ed1b0 = 0;
  uRam00000001407ed1b8 = 0;
  _DAT_1407ed1c0 = 0;
  _DAT_1407ed1c8 = 0;
  _DAT_1407ed1d0 = 0;
  uRam00000001407ed1d8 = 0;
  _DAT_1407ed1e0 = 0;
  uRam00000001407ed1f0 = 0;
  _DAT_1407ed1f8 = 0;
  _DAT_1407ed200 = 0xf;
  _DAT_1407ed1e8 = 0;
  _DAT_1407ed100 = 0;
  DAT_1407ed108 = 0;
  DAT_1407ed150 = 0;
  _DAT_1407ed138 = 0;
  _DAT_1407ed110 = 0;
  _DAT_1407ed158 = 0;
  _DAT_1407ed160 = 0;
  atexit(FUN_140621870);
  return;
}



/* 14000a270  FUN_14000a270  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a270(void)

{
  _DAT_1407ed258 = _DAT_1407ed258 & 0xc0000000;
  DAT_1407ed25c = DAT_1407ed25c & 0xfe;
  uRam00000001407ed280 = 0;
  _DAT_1407ed288 = 0;
  _DAT_1407ed290 = 0xf;
  _DAT_1407ed278 = 0;
  _DAT_1407ed298 = 0;
  _DAT_1407ed2a0 = 0;
  uRam00000001407ed2a8 = 0;
  _DAT_1407ed2b0 = 0;
  _DAT_1407ed2b8 = 0;
  _DAT_1407ed2c0 = 0;
  uRam00000001407ed2c8 = 0;
  _DAT_1407ed2d0 = 0;
  _DAT_1407ed2d8 = 0;
  _DAT_1407ed2e0 = 0;
  uRam00000001407ed2e8 = 0;
  _DAT_1407ed2f0 = 0;
  uRam00000001407ed300 = 0;
  _DAT_1407ed308 = 0;
  _DAT_1407ed310 = 0xf;
  _DAT_1407ed2f8 = 0;
  _DAT_1407ed210 = 0;
  DAT_1407ed218 = 0;
  DAT_1407ed260 = 0;
  _DAT_1407ed248 = 0;
  _DAT_1407ed220 = 0;
  _DAT_1407ed268 = 0;
  _DAT_1407ed270 = 0;
  atexit(FUN_1406218f0);
  return;
}



/* 14000a350  FUN_14000a350  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a350(void)

{
  _DAT_1407ed368 = _DAT_1407ed368 & 0xc0000000;
  DAT_1407ed36c = DAT_1407ed36c & 0xfe;
  uRam00000001407ed390 = 0;
  _DAT_1407ed398 = 0;
  _DAT_1407ed3a0 = 0xf;
  _DAT_1407ed388 = 0;
  _DAT_1407ed3a8 = 0;
  _DAT_1407ed3b0 = 0;
  uRam00000001407ed3b8 = 0;
  _DAT_1407ed3c0 = 0;
  _DAT_1407ed3c8 = 0;
  _DAT_1407ed3d0 = 0;
  uRam00000001407ed3d8 = 0;
  _DAT_1407ed3e0 = 0;
  _DAT_1407ed3e8 = 0;
  _DAT_1407ed3f0 = 0;
  uRam00000001407ed3f8 = 0;
  _DAT_1407ed400 = 0;
  uRam00000001407ed410 = 0;
  _DAT_1407ed418 = 0;
  _DAT_1407ed420 = 0xf;
  _DAT_1407ed408 = 0;
  _DAT_1407ed320 = 0;
  DAT_1407ed328 = 0;
  DAT_1407ed370 = 0;
  _DAT_1407ed358 = 0;
  _DAT_1407ed330 = 0;
  _DAT_1407ed378 = 0;
  _DAT_1407ed380 = 0;
  atexit(FUN_140621970);
  return;
}



/* 14000a430  FUN_14000a430  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a430(void)

{
  _DAT_1407ed478 = _DAT_1407ed478 & 0xc0000000;
  DAT_1407ed47c = DAT_1407ed47c & 0xfe;
  uRam00000001407ed4a0 = 0;
  _DAT_1407ed4a8 = 0;
  _DAT_1407ed4b0 = 0xf;
  _DAT_1407ed498 = 0;
  _DAT_1407ed4b8 = 0;
  _DAT_1407ed4c0 = 0;
  uRam00000001407ed4c8 = 0;
  _DAT_1407ed4d0 = 0;
  _DAT_1407ed4d8 = 0;
  _DAT_1407ed4e0 = 0;
  uRam00000001407ed4e8 = 0;
  _DAT_1407ed4f0 = 0;
  _DAT_1407ed4f8 = 0;
  _DAT_1407ed500 = 0;
  uRam00000001407ed508 = 0;
  _DAT_1407ed510 = 0;
  uRam00000001407ed520 = 0;
  _DAT_1407ed528 = 0;
  _DAT_1407ed530 = 0xf;
  _DAT_1407ed518 = 0;
  _DAT_1407ed430 = 0;
  DAT_1407ed438 = 0;
  DAT_1407ed480 = 0;
  _DAT_1407ed468 = 0;
  _DAT_1407ed440 = 0;
  _DAT_1407ed488 = 0;
  _DAT_1407ed490 = 0;
  atexit(FUN_1406219f0);
  return;
}



/* 14000a510  FUN_14000a510  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a510(void)

{
  _DAT_1407ed588 = _DAT_1407ed588 & 0xc0000000;
  DAT_1407ed58c = DAT_1407ed58c & 0xfe;
  uRam00000001407ed5b0 = 0;
  _DAT_1407ed5b8 = 0;
  _DAT_1407ed5c0 = 0xf;
  _DAT_1407ed5a8 = 0;
  _DAT_1407ed5c8 = 0;
  _DAT_1407ed5d0 = 0;
  uRam00000001407ed5d8 = 0;
  _DAT_1407ed5e0 = 0;
  _DAT_1407ed5e8 = 0;
  _DAT_1407ed5f0 = 0;
  uRam00000001407ed5f8 = 0;
  _DAT_1407ed600 = 0;
  _DAT_1407ed608 = 0;
  _DAT_1407ed610 = 0;
  uRam00000001407ed618 = 0;
  _DAT_1407ed620 = 0;
  uRam00000001407ed630 = 0;
  _DAT_1407ed638 = 0;
  _DAT_1407ed640 = 0xf;
  _DAT_1407ed628 = 0;
  _DAT_1407ed540 = 0;
  DAT_1407ed548 = 0;
  DAT_1407ed590 = 0;
  _DAT_1407ed578 = 0;
  _DAT_1407ed550 = 0;
  _DAT_1407ed598 = 0;
  _DAT_1407ed5a0 = 0;
  atexit(FUN_140621a70);
  return;
}



/* 14000a5f0  FUN_14000a5f0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a5f0(void)

{
  _DAT_1407ed698 = _DAT_1407ed698 & 0xc0000000;
  DAT_1407ed69c = DAT_1407ed69c & 0xfe;
  uRam00000001407ed6c0 = 0;
  _DAT_1407ed6c8 = 0;
  _DAT_1407ed6d0 = 0xf;
  _DAT_1407ed6b8 = 0;
  _DAT_1407ed6d8 = 0;
  _DAT_1407ed6e0 = 0;
  uRam00000001407ed6e8 = 0;
  _DAT_1407ed6f0 = 0;
  _DAT_1407ed6f8 = 0;
  _DAT_1407ed700 = 0;
  uRam00000001407ed708 = 0;
  _DAT_1407ed710 = 0;
  _DAT_1407ed718 = 0;
  _DAT_1407ed720 = 0;
  uRam00000001407ed728 = 0;
  _DAT_1407ed730 = 0;
  uRam00000001407ed740 = 0;
  _DAT_1407ed748 = 0;
  _DAT_1407ed750 = 0xf;
  _DAT_1407ed738 = 0;
  _DAT_1407ed650 = 0;
  DAT_1407ed658 = 0;
  DAT_1407ed6a0 = 0;
  _DAT_1407ed688 = 0;
  _DAT_1407ed660 = 0;
  _DAT_1407ed6a8 = 0;
  _DAT_1407ed6b0 = 0;
  atexit(FUN_140621af0);
  return;
}



/* 14000a6d0  FUN_14000a6d0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a6d0(void)

{
  _DAT_1407ed7a8 = _DAT_1407ed7a8 & 0xc0000000;
  DAT_1407ed7ac = DAT_1407ed7ac & 0xfe;
  uRam00000001407ed7d0 = 0;
  _DAT_1407ed7d8 = 0;
  _DAT_1407ed7e0 = 0xf;
  _DAT_1407ed7c8 = 0;
  _DAT_1407ed7e8 = 0;
  _DAT_1407ed7f0 = 0;
  uRam00000001407ed7f8 = 0;
  _DAT_1407ed800 = 0;
  _DAT_1407ed808 = 0;
  _DAT_1407ed810 = 0;
  uRam00000001407ed818 = 0;
  _DAT_1407ed820 = 0;
  _DAT_1407ed828 = 0;
  _DAT_1407ed830 = 0;
  uRam00000001407ed838 = 0;
  _DAT_1407ed840 = 0;
  uRam00000001407ed850 = 0;
  _DAT_1407ed858 = 0;
  _DAT_1407ed860 = 0xf;
  _DAT_1407ed848 = 0;
  _DAT_1407ed760 = 0;
  DAT_1407ed768 = 0;
  DAT_1407ed7b0 = 0;
  _DAT_1407ed798 = 0;
  _DAT_1407ed770 = 0;
  _DAT_1407ed7b8 = 0;
  _DAT_1407ed7c0 = 0;
  atexit(FUN_140621b70);
  return;
}



/* 14000a7b0  FUN_14000a7b0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a7b0(void)

{
  DAT_1407ee4a8 = DAT_1407ee4a8 & 0xc0000000;
  DAT_1407ee4ac = DAT_1407ee4ac & 0xfe;
  uRam00000001407ee4d0 = 0;
  _DAT_1407ee4d8 = 0;
  _DAT_1407ee4e0 = 0xf;
  _DAT_1407ee4c8 = 0;
  _DAT_1407ee4e8 = 0;
  _DAT_1407ee4f0 = 0;
  uRam00000001407ee4f8 = 0;
  _DAT_1407ee500 = 0;
  _DAT_1407ee508 = 0;
  _DAT_1407ee510 = 0;
  uRam00000001407ee518 = 0;
  _DAT_1407ee520 = 0;
  _DAT_1407ee528 = 0;
  _DAT_1407ee530 = 0;
  uRam00000001407ee538 = 0;
  _DAT_1407ee540 = 0;
  uRam00000001407ee550 = 0;
  _DAT_1407ee558 = 0;
  _DAT_1407ee560 = 0xf;
  _DAT_1407ee548 = 0;
  _DAT_1407ee460 = 0;
  DAT_1407ee468 = 0;
  DAT_1407ee4b0 = 0;
  DAT_1407ee498 = 0;
  DAT_1407ee470 = 0;
  _DAT_1407ee4b8 = 0;
  _DAT_1407ee4c0 = 0;
  atexit(FUN_140621bf0);
  return;
}



/* 14000a890  FUN_14000a890  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a890(void)

{
  DAT_1407ed8b8 = DAT_1407ed8b8 & 0xc0000000;
  DAT_1407ed8bc = DAT_1407ed8bc & 0xfe;
  uRam00000001407ed8e0 = 0;
  _DAT_1407ed8e8 = 0;
  _DAT_1407ed8f0 = 0xf;
  _DAT_1407ed8d8 = 0;
  _DAT_1407ed8f8 = 0;
  _DAT_1407ed900 = 0;
  uRam00000001407ed908 = 0;
  _DAT_1407ed910 = 0;
  _DAT_1407ed918 = 0;
  _DAT_1407ed920 = 0;
  uRam00000001407ed928 = 0;
  _DAT_1407ed930 = 0;
  _DAT_1407ed938 = 0;
  _DAT_1407ed940 = 0;
  uRam00000001407ed948 = 0;
  _DAT_1407ed950 = 0;
  uRam00000001407ed960 = 0;
  _DAT_1407ed968 = 0;
  _DAT_1407ed970 = 0xf;
  _DAT_1407ed958 = 0;
  _DAT_1407ed870 = 0;
  DAT_1407ed878 = 0;
  DAT_1407ed8c0 = 0;
  DAT_1407ed8a8 = 0;
  DAT_1407ed880 = 0;
  _DAT_1407ed8c8 = 0;
  _DAT_1407ed8d0 = 0;
  atexit(FUN_140621c70);
  return;
}



/* 14000a970  FUN_14000a970  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000a970(void)

{
  _DAT_1407ed9c8 = _DAT_1407ed9c8 & 0xc0000000;
  DAT_1407ed9cc = DAT_1407ed9cc & 0xfe;
  uRam00000001407ed9f0 = 0;
  _DAT_1407ed9f8 = 0;
  _DAT_1407eda00 = 0xf;
  _DAT_1407ed9e8 = 0;
  _DAT_1407eda08 = 0;
  _DAT_1407eda10 = 0;
  uRam00000001407eda18 = 0;
  _DAT_1407eda20 = 0;
  _DAT_1407eda28 = 0;
  _DAT_1407eda30 = 0;
  uRam00000001407eda38 = 0;
  _DAT_1407eda40 = 0;
  _DAT_1407eda48 = 0;
  _DAT_1407eda50 = 0;
  uRam00000001407eda58 = 0;
  _DAT_1407eda60 = 0;
  uRam00000001407eda70 = 0;
  _DAT_1407eda78 = 0;
  _DAT_1407eda80 = 0xf;
  _DAT_1407eda68 = 0;
  _DAT_1407ed980 = 0;
  DAT_1407ed988 = 0;
  DAT_1407ed9d0 = 0;
  _DAT_1407ed9b8 = 0;
  _DAT_1407ed990 = 0;
  _DAT_1407ed9d8 = 0;
  _DAT_1407ed9e0 = 0;
  atexit(FUN_140621cf0);
  return;
}



/* 14000aa50  FUN_14000aa50  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000aa50(void)

{
  _DAT_1407edad8 = _DAT_1407edad8 & 0xc0000000;
  DAT_1407edadc = DAT_1407edadc & 0xfe;
  uRam00000001407edb00 = 0;
  _DAT_1407edb08 = 0;
  _DAT_1407edb10 = 0xf;
  _DAT_1407edaf8 = 0;
  _DAT_1407edb18 = 0;
  _DAT_1407edb20 = 0;
  uRam00000001407edb28 = 0;
  _DAT_1407edb30 = 0;
  _DAT_1407edb38 = 0;
  _DAT_1407edb40 = 0;
  uRam00000001407edb48 = 0;
  _DAT_1407edb50 = 0;
  _DAT_1407edb58 = 0;
  _DAT_1407edb60 = 0;
  uRam00000001407edb68 = 0;
  _DAT_1407edb70 = 0;
  uRam00000001407edb80 = 0;
  _DAT_1407edb88 = 0;
  _DAT_1407edb90 = 0xf;
  _DAT_1407edb78 = 0;
  _DAT_1407eda90 = 0;
  DAT_1407eda98 = 0;
  DAT_1407edae0 = 0;
  _DAT_1407edac8 = 0;
  _DAT_1407edaa0 = 0;
  _DAT_1407edae8 = 0;
  _DAT_1407edaf0 = 0;
  atexit(FUN_140621d70);
  return;
}



/* 14000ab30  FUN_14000ab30  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000ab30(void)

{
  _DAT_1407edbe8 = _DAT_1407edbe8 & 0xc0000000;
  DAT_1407edbec = DAT_1407edbec & 0xfe;
  uRam00000001407edc10 = 0;
  _DAT_1407edc18 = 0;
  _DAT_1407edc20 = 0xf;
  _DAT_1407edc08 = 0;
  _DAT_1407edc28 = 0;
  _DAT_1407edc30 = 0;
  uRam00000001407edc38 = 0;
  _DAT_1407edc40 = 0;
  _DAT_1407edc48 = 0;
  _DAT_1407edc50 = 0;
  uRam00000001407edc58 = 0;
  _DAT_1407edc60 = 0;
  _DAT_1407edc68 = 0;
  _DAT_1407edc70 = 0;
  uRam00000001407edc78 = 0;
  _DAT_1407edc80 = 0;
  uRam00000001407edc90 = 0;
  _DAT_1407edc98 = 0;
  _DAT_1407edca0 = 0xf;
  _DAT_1407edc88 = 0;
  _DAT_1407edba0 = 0;
  DAT_1407edba8 = 0;
  DAT_1407edbf0 = 0;
  _DAT_1407edbd8 = 0;
  _DAT_1407edbb0 = 0;
  _DAT_1407edbf8 = 0;
  _DAT_1407edc00 = 0;
  atexit(FUN_140621df0);
  return;
}



/* 14000ac10  FUN_14000ac10  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000ac10(void)

{
  _DAT_1407edcf8 = _DAT_1407edcf8 & 0xc0000000;
  DAT_1407edcfc = DAT_1407edcfc & 0xfe;
  uRam00000001407edd20 = 0;
  _DAT_1407edd28 = 0;
  _DAT_1407edd30 = 0xf;
  _DAT_1407edd18 = 0;
  _DAT_1407edd38 = 0;
  _DAT_1407edd40 = 0;
  uRam00000001407edd48 = 0;
  _DAT_1407edd50 = 0;
  _DAT_1407edd58 = 0;
  _DAT_1407edd60 = 0;
  uRam00000001407edd68 = 0;
  _DAT_1407edd70 = 0;
  _DAT_1407edd78 = 0;
  _DAT_1407edd80 = 0;
  uRam00000001407edd88 = 0;
  _DAT_1407edd90 = 0;
  uRam00000001407edda0 = 0;
  _DAT_1407edda8 = 0;
  _DAT_1407eddb0 = 0xf;
  _DAT_1407edd98 = 0;
  _DAT_1407edcb0 = 0;
  DAT_1407edcb8 = 0;
  DAT_1407edd00 = 0;
  _DAT_1407edce8 = 0;
  _DAT_1407edcc0 = 0;
  _DAT_1407edd08 = 0;
  _DAT_1407edd10 = 0;
  atexit(FUN_140621e70);
  return;
}



/* 14000acf0  FUN_14000acf0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000acf0(void)

{
  _DAT_1407ede08 = _DAT_1407ede08 & 0xc0000000;
  DAT_1407ede0c = DAT_1407ede0c & 0xfe;
  uRam00000001407ede30 = 0;
  _DAT_1407ede38 = 0;
  _DAT_1407ede40 = 0xf;
  _DAT_1407ede28 = 0;
  _DAT_1407ede48 = 0;
  _DAT_1407ede50 = 0;
  uRam00000001407ede58 = 0;
  _DAT_1407ede60 = 0;
  _DAT_1407ede68 = 0;
  _DAT_1407ede70 = 0;
  uRam00000001407ede78 = 0;
  _DAT_1407ede80 = 0;
  _DAT_1407ede88 = 0;
  _DAT_1407ede90 = 0;
  uRam00000001407ede98 = 0;
  _DAT_1407edea0 = 0;
  uRam00000001407edeb0 = 0;
  _DAT_1407edeb8 = 0;
  _DAT_1407edec0 = 0xf;
  _DAT_1407edea8 = 0;
  _DAT_1407eddc0 = 0;
  DAT_1407eddc8 = 0;
  DAT_1407ede10 = 0;
  _DAT_1407eddf8 = 0;
  _DAT_1407eddd0 = 0;
  _DAT_1407ede18 = 0;
  _DAT_1407ede20 = 0;
  atexit(FUN_140621ef0);
  return;
}



/* 14000add0  FUN_14000add0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000add0(void)

{
  _DAT_1407edf18 = _DAT_1407edf18 & 0xc0000000;
  DAT_1407edf1c = DAT_1407edf1c & 0xfe;
  uRam00000001407edf40 = 0;
  _DAT_1407edf48 = 0;
  _DAT_1407edf50 = 0xf;
  _DAT_1407edf38 = 0;
  _DAT_1407edf58 = 0;
  _DAT_1407edf60 = 0;
  uRam00000001407edf68 = 0;
  _DAT_1407edf70 = 0;
  _DAT_1407edf78 = 0;
  _DAT_1407edf80 = 0;
  uRam00000001407edf88 = 0;
  _DAT_1407edf90 = 0;
  _DAT_1407edf98 = 0;
  _DAT_1407edfa0 = 0;
  uRam00000001407edfa8 = 0;
  _DAT_1407edfb0 = 0;
  uRam00000001407edfc0 = 0;
  _DAT_1407edfc8 = 0;
  _DAT_1407edfd0 = 0xf;
  _DAT_1407edfb8 = 0;
  _DAT_1407eded0 = 0;
  DAT_1407eded8 = 0;
  DAT_1407edf20 = 0;
  _DAT_1407edf08 = 0;
  _DAT_1407edee0 = 0;
  _DAT_1407edf28 = 0;
  _DAT_1407edf30 = 0;
  atexit(FUN_140621f70);
  return;
}



/* 14000aeb0  FUN_14000aeb0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000aeb0(void)

{
  DAT_1407ee398 = DAT_1407ee398 & 0xc0000000;
  DAT_1407ee39c = DAT_1407ee39c & 0xfe;
  uRam00000001407ee3c0 = 0;
  _DAT_1407ee3c8 = 0;
  _DAT_1407ee3d0 = 0xf;
  _DAT_1407ee3b8 = 0;
  _DAT_1407ee3d8 = 0;
  _DAT_1407ee3e0 = 0;
  uRam00000001407ee3e8 = 0;
  _DAT_1407ee3f0 = 0;
  _DAT_1407ee3f8 = 0;
  _DAT_1407ee400 = 0;
  uRam00000001407ee408 = 0;
  _DAT_1407ee410 = 0;
  _DAT_1407ee418 = 0;
  _DAT_1407ee420 = 0;
  uRam00000001407ee428 = 0;
  _DAT_1407ee430 = 0;
  uRam00000001407ee440 = 0;
  _DAT_1407ee448 = 0;
  _DAT_1407ee450 = 0xf;
  _DAT_1407ee438 = 0;
  _DAT_1407ee350 = 0;
  DAT_1407ee358 = 0;
  DAT_1407ee3a0 = 0;
  DAT_1407ee388 = 0;
  DAT_1407ee360 = 0;
  _DAT_1407ee3a8 = 0;
  _DAT_1407ee3b0 = 0;
  atexit(FUN_140621ff0);
  return;
}



/* 14000af90  FUN_14000af90  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000af90(void)

{
  DAT_1407ee5b8 = DAT_1407ee5b8 & 0xc0000000;
  DAT_1407ee5bc = DAT_1407ee5bc & 0xfe;
  uRam00000001407ee5e0 = 0;
  _DAT_1407ee5e8 = 0;
  _DAT_1407ee5f0 = 0xf;
  _DAT_1407ee5d8 = 0;
  _DAT_1407ee5f8 = 0;
  _DAT_1407ee600 = 0;
  uRam00000001407ee608 = 0;
  _DAT_1407ee610 = 0;
  _DAT_1407ee618 = 0;
  _DAT_1407ee620 = 0;
  uRam00000001407ee628 = 0;
  _DAT_1407ee630 = 0;
  _DAT_1407ee638 = 0;
  _DAT_1407ee640 = 0;
  uRam00000001407ee648 = 0;
  _DAT_1407ee650 = 0;
  uRam00000001407ee660 = 0;
  _DAT_1407ee668 = 0;
  _DAT_1407ee670 = 0xf;
  _DAT_1407ee658 = 0;
  _DAT_1407ee570 = 0;
  DAT_1407ee578 = 0;
  DAT_1407ee5c0 = 0;
  DAT_1407ee5a8 = 0;
  DAT_1407ee580 = 0;
  _DAT_1407ee5c8 = 0;
  _DAT_1407ee5d0 = 0;
  atexit(FUN_140622070);
  return;
}



/* 14000b070  FUN_14000b070  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000b070(void)

{
  DAT_1407ee028 = DAT_1407ee028 & 0xc0000000;
  DAT_1407ee02c = DAT_1407ee02c & 0xfe;
  uRam00000001407ee050 = 0;
  _DAT_1407ee058 = 0;
  _DAT_1407ee060 = 0xf;
  _DAT_1407ee048 = 0;
  _DAT_1407ee068 = 0;
  _DAT_1407ee070 = 0;
  uRam00000001407ee078 = 0;
  _DAT_1407ee080 = 0;
  _DAT_1407ee088 = 0;
  _DAT_1407ee090 = 0;
  uRam00000001407ee098 = 0;
  _DAT_1407ee0a0 = 0;
  _DAT_1407ee0a8 = 0;
  _DAT_1407ee0b0 = 0;
  uRam00000001407ee0b8 = 0;
  _DAT_1407ee0c0 = 0;
  uRam00000001407ee0d0 = 0;
  _DAT_1407ee0d8 = 0;
  _DAT_1407ee0e0 = 0xf;
  _DAT_1407ee0c8 = 0;
  _DAT_1407edfe0 = 0;
  DAT_1407edfe8 = 0;
  DAT_1407ee030 = 0;
  DAT_1407ee018 = 0;
  DAT_1407edff0 = 0;
  _DAT_1407ee038 = 0;
  _DAT_1407ee040 = 0;
  atexit(FUN_1406220f0);
  return;
}



/* 14000b280  FUN_14000b280  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000b280(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_140e636e0,0x2c,3,(_func_void_void_ptr *)&LAB_140049b90,FUN_140049bb0);
  atexit((_func_5014 *)&LAB_1406223d0);
  return;
}



/* 14000b2c0  FUN_14000b2c0  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000b2c0(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_140e63770,0x2c,3,(_func_void_void_ptr *)&LAB_140049b90,FUN_140049bb0);
  atexit((_func_5014 *)&LAB_1406223f0);
  return;
}



/* 14000b300  FUN_14000b300  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000b300(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_140e63800,0x2c,3,(_func_void_void_ptr *)&LAB_140049b90,FUN_140049bb0);
  atexit((_func_5014 *)&LAB_140622410);
  return;
}



/* 14000b340  FUN_14000b340  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000b340(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_140e63890,0x2c,3,(_func_void_void_ptr *)&LAB_140049b90,FUN_140049bb0);
  atexit((_func_5014 *)&LAB_140622430);
  return;
}



/* 14000b390  FUN_14000b390  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "LinkStereobaseToMoveSpeed"; callers:
   0, callees: 2 */

void FUN_14000b390(void)

{
  FUN_1405a50c0(&DAT_140e63930,"LinkStereobaseToMoveSpeed",1,0,0,0);
  atexit(FUN_1406224d0);
  return;
}



/* 14000b3d0  FUN_14000b3d0  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "LinkStereobaseToTimeScale"; callers:
   0, callees: 2 */

void FUN_14000b3d0(void)

{
  FUN_1405a50c0(&DAT_140e63a30,"LinkStereobaseToTimeScale",0,0,0,0);
  atexit(FUN_140622500);
  return;
}



/* 14000b410  FUN_14000b410  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "StereobaseToMoveSpeed"; callers: 0,
   callees: 2 */

void FUN_14000b410(void)

{
  FUN_1405a4a00(&DAT_140e63b30,"StereobaseToMoveSpeed",0x3a83126f,0,0x3f800000,0xfe967699,0,0,0);
  atexit(FUN_140622530);
  return;
}



/* 14000b470  FUN_14000b470  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "StereobaseToTimeScale"; callers: 0,
   callees: 2 */

void FUN_14000b470(void)

{
  FUN_1405a4a00(&DAT_140e63c60,"StereobaseToTimeScale",0x3f19999a,0,0x447a0000,0xfe967699,0,0,0);
  atexit(FUN_140622560);
  return;
}



/* 14000b4d0  FUN_14000b4d0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000b4d0(void)

{
  seBodyPartVBO::seBodyPartVBO();
  atexit((_func_5014 *)&LAB_140622590);
  return;
}



/* 14000b4f0  FUN_14000b4f0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000b4f0(void)

{
  _DAT_1407ee7d8 = _DAT_1407ee7d8 & 0xc0000000;
  DAT_1407ee7dc = DAT_1407ee7dc & 0xfe;
  uRam00000001407ee800 = 0;
  _DAT_1407ee808 = 0;
  _DAT_1407ee810 = 0xf;
  _DAT_1407ee7f8 = 0;
  _DAT_1407ee818 = 0;
  _DAT_1407ee820 = 0;
  uRam00000001407ee828 = 0;
  _DAT_1407ee830 = 0;
  _DAT_1407ee838 = 0;
  _DAT_1407ee840 = 0;
  uRam00000001407ee848 = 0;
  _DAT_1407ee850 = 0;
  _DAT_1407ee858 = 0;
  _DAT_1407ee860 = 0;
  uRam00000001407ee868 = 0;
  _DAT_1407ee870 = 0;
  uRam00000001407ee880 = 0;
  _DAT_1407ee888 = 0;
  _DAT_1407ee890 = 0xf;
  _DAT_1407ee878 = 0;
  _DAT_1407ee790 = 0;
  DAT_1407ee798 = 0;
  DAT_1407ee7e0 = 0;
  _DAT_1407ee7c8 = 0;
  _DAT_1407ee7a0 = 0;
  _DAT_1407ee7e8 = 0;
  _DAT_1407ee7f0 = 0;
  atexit(FUN_1406225a0);
  return;
}



/* 14000b5d0  FUN_14000b5d0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000b5d0(void)

{
  DAT_1407ee8e8 = DAT_1407ee8e8 & 0xc0000000;
  DAT_1407ee8ec = DAT_1407ee8ec & 0xfe;
  uRam00000001407ee910 = 0;
  _DAT_1407ee918 = 0;
  _DAT_1407ee920 = 0xf;
  _DAT_1407ee908 = 0;
  _DAT_1407ee928 = 0;
  _DAT_1407ee930 = 0;
  uRam00000001407ee938 = 0;
  _DAT_1407ee940 = 0;
  _DAT_1407ee948 = 0;
  _DAT_1407ee950 = 0;
  uRam00000001407ee958 = 0;
  _DAT_1407ee960 = 0;
  _DAT_1407ee968 = 0;
  _DAT_1407ee970 = 0;
  uRam00000001407ee978 = 0;
  _DAT_1407ee980 = 0;
  uRam00000001407ee990 = 0;
  _DAT_1407ee998 = 0;
  _DAT_1407ee9a0 = 0xf;
  _DAT_1407ee988 = 0;
  _DAT_1407ee8a0 = 0;
  DAT_1407ee8a8 = 0;
  DAT_1407ee8f0 = 0;
  DAT_1407ee8d8 = 0;
  DAT_1407ee8b0 = 0;
  _DAT_1407ee8f8 = 0;
  _DAT_1407ee900 = 0;
  atexit(FUN_140622620);
  return;
}



/* 14000b6b0  FUN_14000b6b0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000b6b0(void)

{
  DAT_1407ee9f8 = DAT_1407ee9f8 & 0xc0000000;
  DAT_1407ee9fc = DAT_1407ee9fc & 0xfe;
  uRam00000001407eea20 = 0;
  _DAT_1407eea28 = 0;
  _DAT_1407eea30 = 0xf;
  _DAT_1407eea18 = 0;
  _DAT_1407eea38 = 0;
  _DAT_1407eea40 = 0;
  uRam00000001407eea48 = 0;
  _DAT_1407eea50 = 0;
  _DAT_1407eea58 = 0;
  _DAT_1407eea60 = 0;
  uRam00000001407eea68 = 0;
  _DAT_1407eea70 = 0;
  _DAT_1407eea78 = 0;
  _DAT_1407eea80 = 0;
  uRam00000001407eea88 = 0;
  _DAT_1407eea90 = 0;
  uRam00000001407eeaa0 = 0;
  _DAT_1407eeaa8 = 0;
  _DAT_1407eeab0 = 0xf;
  _DAT_1407eea98 = 0;
  _DAT_1407ee9b0 = 0;
  DAT_1407ee9b8 = 0;
  DAT_1407eea00 = 0;
  DAT_1407ee9e8 = 0;
  DAT_1407ee9c0 = 0;
  _DAT_1407eea08 = 0;
  _DAT_1407eea10 = 0;
  atexit(FUN_1406226a0);
  return;
}



/* 14000b790  FUN_14000b790  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000b790(void)

{
  DAT_1407eeb08 = DAT_1407eeb08 & 0xc0000000;
  DAT_1407eeb0c = DAT_1407eeb0c & 0xfe;
  uRam00000001407eeb30 = 0;
  _DAT_1407eeb38 = 0;
  _DAT_1407eeb40 = 0xf;
  _DAT_1407eeb28 = 0;
  _DAT_1407eeb48 = 0;
  _DAT_1407eeb50 = 0;
  uRam00000001407eeb58 = 0;
  _DAT_1407eeb60 = 0;
  _DAT_1407eeb68 = 0;
  _DAT_1407eeb70 = 0;
  uRam00000001407eeb78 = 0;
  _DAT_1407eeb80 = 0;
  _DAT_1407eeb88 = 0;
  _DAT_1407eeb90 = 0;
  uRam00000001407eeb98 = 0;
  _DAT_1407eeba0 = 0;
  uRam00000001407eebb0 = 0;
  _DAT_1407eebb8 = 0;
  _DAT_1407eebc0 = 0xf;
  _DAT_1407eeba8 = 0;
  _DAT_1407eeac0 = 0;
  DAT_1407eeac8 = 0;
  DAT_1407eeb10 = 0;
  DAT_1407eeaf8 = 0;
  DAT_1407eead0 = 0;
  _DAT_1407eeb18 = 0;
  _DAT_1407eeb20 = 0;
  atexit(FUN_140622720);
  return;
}



/* 14000b870  FUN_14000b870  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000b870(void)

{
  DAT_1407eec18 = DAT_1407eec18 & 0xc0000000;
  DAT_1407eec1c = DAT_1407eec1c & 0xfe;
  uRam00000001407eec40 = 0;
  _DAT_1407eec48 = 0;
  _DAT_1407eec50 = 0xf;
  _DAT_1407eec38 = 0;
  _DAT_1407eec58 = 0;
  _DAT_1407eec60 = 0;
  uRam00000001407eec68 = 0;
  _DAT_1407eec70 = 0;
  _DAT_1407eec78 = 0;
  _DAT_1407eec80 = 0;
  uRam00000001407eec88 = 0;
  _DAT_1407eec90 = 0;
  _DAT_1407eec98 = 0;
  _DAT_1407eeca0 = 0;
  uRam00000001407eeca8 = 0;
  _DAT_1407eecb0 = 0;
  uRam00000001407eecc0 = 0;
  _DAT_1407eecc8 = 0;
  _DAT_1407eecd0 = 0xf;
  _DAT_1407eecb8 = 0;
  _DAT_1407eebd0 = 0;
  DAT_1407eebd8 = 0;
  DAT_1407eec20 = 0;
  DAT_1407eec08 = 0;
  DAT_1407eebe0 = 0;
  _DAT_1407eec28 = 0;
  _DAT_1407eec30 = 0;
  atexit(FUN_1406227a0);
  return;
}



/* 14000b950  FUN_14000b950  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000b950(void)

{
  DAT_1407eed28 = DAT_1407eed28 & 0xc0000000;
  DAT_1407eed2c = DAT_1407eed2c & 0xfe;
  uRam00000001407eed50 = 0;
  _DAT_1407eed58 = 0;
  _DAT_1407eed60 = 0xf;
  _DAT_1407eed48 = 0;
  _DAT_1407eed68 = 0;
  _DAT_1407eed70 = 0;
  uRam00000001407eed78 = 0;
  _DAT_1407eed80 = 0;
  _DAT_1407eed88 = 0;
  _DAT_1407eed90 = 0;
  uRam00000001407eed98 = 0;
  _DAT_1407eeda0 = 0;
  _DAT_1407eeda8 = 0;
  _DAT_1407eedb0 = 0;
  uRam00000001407eedb8 = 0;
  _DAT_1407eedc0 = 0;
  uRam00000001407eedd0 = 0;
  _DAT_1407eedd8 = 0;
  _DAT_1407eede0 = 0xf;
  _DAT_1407eedc8 = 0;
  _DAT_1407eece0 = 0;
  DAT_1407eece8 = 0;
  DAT_1407eed30 = 0;
  DAT_1407eed18 = 0;
  DAT_1407eecf0 = 0;
  _DAT_1407eed38 = 0;
  _DAT_1407eed40 = 0;
  atexit(FUN_140622820);
  return;
}



/* 14000ba30  FUN_14000ba30  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000ba30(void)

{
  DAT_1407eee38 = DAT_1407eee38 & 0xc0000000;
  DAT_1407eee3c = DAT_1407eee3c & 0xfe;
  uRam00000001407eee60 = 0;
  _DAT_1407eee68 = 0;
  _DAT_1407eee70 = 0xf;
  _DAT_1407eee58 = 0;
  _DAT_1407eee78 = 0;
  _DAT_1407eee80 = 0;
  uRam00000001407eee88 = 0;
  _DAT_1407eee90 = 0;
  _DAT_1407eee98 = 0;
  _DAT_1407eeea0 = 0;
  uRam00000001407eeea8 = 0;
  _DAT_1407eeeb0 = 0;
  _DAT_1407eeeb8 = 0;
  _DAT_1407eeec0 = 0;
  uRam00000001407eeec8 = 0;
  _DAT_1407eeed0 = 0;
  uRam00000001407eeee0 = 0;
  _DAT_1407eeee8 = 0;
  _DAT_1407eeef0 = 0xf;
  _DAT_1407eeed8 = 0;
  _DAT_1407eedf0 = 0;
  DAT_1407eedf8 = 0;
  DAT_1407eee40 = 0;
  DAT_1407eee28 = 0;
  DAT_1407eee00 = 0;
  _DAT_1407eee48 = 0;
  _DAT_1407eee50 = 0;
  atexit(FUN_1406228a0);
  return;
}



/* 14000bb10  FUN_14000bb10  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000bb10(void)

{
  DAT_1407eef48 = DAT_1407eef48 & 0xc0000000;
  DAT_1407eef4c = DAT_1407eef4c & 0xfe;
  uRam00000001407eef70 = 0;
  _DAT_1407eef78 = 0;
  _DAT_1407eef80 = 0xf;
  _DAT_1407eef68 = 0;
  _DAT_1407eef88 = 0;
  _DAT_1407eef90 = 0;
  uRam00000001407eef98 = 0;
  _DAT_1407eefa0 = 0;
  _DAT_1407eefa8 = 0;
  _DAT_1407eefb0 = 0;
  uRam00000001407eefb8 = 0;
  _DAT_1407eefc0 = 0;
  _DAT_1407eefc8 = 0;
  _DAT_1407eefd0 = 0;
  uRam00000001407eefd8 = 0;
  _DAT_1407eefe0 = 0;
  uRam00000001407eeff0 = 0;
  _DAT_1407eeff8 = 0;
  _DAT_1407ef000 = 0xf;
  _DAT_1407eefe8 = 0;
  _DAT_1407eef00 = 0;
  DAT_1407eef08 = 0;
  DAT_1407eef50 = 0;
  DAT_1407eef38 = 0;
  DAT_1407eef10 = 0;
  _DAT_1407eef58 = 0;
  _DAT_1407eef60 = 0;
  atexit(FUN_140622920);
  return;
}



/* 14000bbf0  FUN_14000bbf0  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000bbf0(void)

{
  _eh_vector_constructor_iterator_(&DAT_140e6df10,0x108,4,FUN_1402d31c0,FUN_1402d3150);
  atexit((_func_5014 *)&LAB_1406229a0);
  return;
}



/* 14000bc30  FUN_14000bc30  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000bc30(void)

{
  _eh_vector_constructor_iterator_(&DAT_140e6e330,0x108,8,FUN_1402d31c0,FUN_1402d3150);
  atexit((_func_5014 *)&LAB_1406229c0);
  return;
}



/* 14000bc70  FUN_14000bc70  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000bc70(void)

{
  _eh_vector_constructor_iterator_(&DAT_140e6eb70,0x108,2,FUN_1402d31c0,FUN_1402d3150);
  atexit((_func_5014 *)&LAB_1406229e0);
  return;
}



/* 14000bcb0  FUN_14000bcb0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000bcb0(void)

{
  _DAT_1407ef058 = _DAT_1407ef058 & 0xc0000000;
  DAT_1407ef05c = DAT_1407ef05c & 0xfe;
  uRam00000001407ef080 = 0;
  _DAT_1407ef088 = 0;
  _DAT_1407ef090 = 0xf;
  _DAT_1407ef078 = 0;
  _DAT_1407ef098 = 0;
  _DAT_1407ef0a0 = 0;
  uRam00000001407ef0a8 = 0;
  _DAT_1407ef0b0 = 0;
  _DAT_1407ef0b8 = 0;
  _DAT_1407ef0c0 = 0;
  uRam00000001407ef0c8 = 0;
  _DAT_1407ef0d0 = 0;
  _DAT_1407ef0d8 = 0;
  _DAT_1407ef0e0 = 0;
  uRam00000001407ef0e8 = 0;
  _DAT_1407ef0f0 = 0;
  uRam00000001407ef100 = 0;
  _DAT_1407ef108 = 0;
  _DAT_1407ef110 = 0xf;
  _DAT_1407ef0f8 = 0;
  _DAT_1407ef010 = 0;
  DAT_1407ef018 = 0;
  DAT_1407ef060 = 0;
  _DAT_1407ef048 = 0;
  _DAT_1407ef020 = 0;
  _DAT_1407ef068 = 0;
  _DAT_1407ef070 = 0;
  atexit(FUN_140622a00);
  return;
}



/* 14000bd90  FUN_14000bd90  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000bd90(void)

{
  _DAT_1407ef168 = _DAT_1407ef168 & 0xc0000000;
  DAT_1407ef16c = DAT_1407ef16c & 0xfe;
  uRam00000001407ef190 = 0;
  _DAT_1407ef198 = 0;
  _DAT_1407ef1a0 = 0xf;
  _DAT_1407ef188 = 0;
  _DAT_1407ef1a8 = 0;
  _DAT_1407ef1b0 = 0;
  uRam00000001407ef1b8 = 0;
  _DAT_1407ef1c0 = 0;
  _DAT_1407ef1c8 = 0;
  _DAT_1407ef1d0 = 0;
  uRam00000001407ef1d8 = 0;
  _DAT_1407ef1e0 = 0;
  _DAT_1407ef1e8 = 0;
  _DAT_1407ef1f0 = 0;
  uRam00000001407ef1f8 = 0;
  _DAT_1407ef200 = 0;
  uRam00000001407ef210 = 0;
  _DAT_1407ef218 = 0;
  _DAT_1407ef220 = 0xf;
  _DAT_1407ef208 = 0;
  _DAT_1407ef120 = 0;
  DAT_1407ef128 = 0;
  DAT_1407ef170 = 0;
  _DAT_1407ef158 = 0;
  _DAT_1407ef130 = 0;
  _DAT_1407ef178 = 0;
  _DAT_1407ef180 = 0;
  atexit(FUN_140622a80);
  return;
}



/* 14000be70  FUN_14000be70  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000be70(void)

{
  _DAT_1407ef278 = _DAT_1407ef278 & 0xc0000000;
  DAT_1407ef27c = DAT_1407ef27c & 0xfe;
  uRam00000001407ef2a0 = 0;
  _DAT_1407ef2a8 = 0;
  _DAT_1407ef2b0 = 0xf;
  _DAT_1407ef298 = 0;
  _DAT_1407ef2b8 = 0;
  _DAT_1407ef2c0 = 0;
  uRam00000001407ef2c8 = 0;
  _DAT_1407ef2d0 = 0;
  _DAT_1407ef2d8 = 0;
  _DAT_1407ef2e0 = 0;
  uRam00000001407ef2e8 = 0;
  _DAT_1407ef2f0 = 0;
  _DAT_1407ef2f8 = 0;
  _DAT_1407ef300 = 0;
  uRam00000001407ef308 = 0;
  _DAT_1407ef310 = 0;
  uRam00000001407ef320 = 0;
  _DAT_1407ef328 = 0;
  _DAT_1407ef330 = 0xf;
  _DAT_1407ef318 = 0;
  _DAT_1407ef230 = 0;
  DAT_1407ef238 = 0;
  DAT_1407ef280 = 0;
  _DAT_1407ef268 = 0;
  _DAT_1407ef240 = 0;
  _DAT_1407ef288 = 0;
  _DAT_1407ef290 = 0;
  atexit(FUN_140622b00);
  return;
}



/* 14000bf50  FUN_14000bf50  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000bf50(void)

{
  _DAT_1407ef388 = _DAT_1407ef388 & 0xc0000000;
  DAT_1407ef38c = DAT_1407ef38c & 0xfe;
  uRam00000001407ef3b0 = 0;
  _DAT_1407ef3b8 = 0;
  _DAT_1407ef3c0 = 0xf;
  _DAT_1407ef3a8 = 0;
  _DAT_1407ef3c8 = 0;
  _DAT_1407ef3d0 = 0;
  uRam00000001407ef3d8 = 0;
  _DAT_1407ef3e0 = 0;
  _DAT_1407ef3e8 = 0;
  _DAT_1407ef3f0 = 0;
  uRam00000001407ef3f8 = 0;
  _DAT_1407ef400 = 0;
  _DAT_1407ef408 = 0;
  _DAT_1407ef410 = 0;
  uRam00000001407ef418 = 0;
  _DAT_1407ef420 = 0;
  uRam00000001407ef430 = 0;
  _DAT_1407ef438 = 0;
  _DAT_1407ef440 = 0xf;
  _DAT_1407ef428 = 0;
  _DAT_1407ef340 = 0;
  DAT_1407ef348 = 0;
  DAT_1407ef390 = 0;
  _DAT_1407ef378 = 0;
  _DAT_1407ef350 = 0;
  _DAT_1407ef398 = 0;
  _DAT_1407ef3a0 = 0;
  atexit(FUN_140622b80);
  return;
}



/* 14000c030  FUN_14000c030  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000c030(void)

{
  _DAT_1407ef498 = _DAT_1407ef498 & 0xc0000000;
  DAT_1407ef49c = DAT_1407ef49c & 0xfe;
  uRam00000001407ef4c0 = 0;
  _DAT_1407ef4c8 = 0;
  _DAT_1407ef4d0 = 0xf;
  _DAT_1407ef4b8 = 0;
  _DAT_1407ef4d8 = 0;
  _DAT_1407ef4e0 = 0;
  uRam00000001407ef4e8 = 0;
  _DAT_1407ef4f0 = 0;
  _DAT_1407ef4f8 = 0;
  _DAT_1407ef500 = 0;
  uRam00000001407ef508 = 0;
  _DAT_1407ef510 = 0;
  _DAT_1407ef518 = 0;
  _DAT_1407ef520 = 0;
  uRam00000001407ef528 = 0;
  _DAT_1407ef530 = 0;
  uRam00000001407ef540 = 0;
  _DAT_1407ef548 = 0;
  _DAT_1407ef550 = 0xf;
  _DAT_1407ef538 = 0;
  _DAT_1407ef450 = 0;
  DAT_1407ef458 = 0;
  DAT_1407ef4a0 = 0;
  _DAT_1407ef488 = 0;
  _DAT_1407ef460 = 0;
  _DAT_1407ef4a8 = 0;
  _DAT_1407ef4b0 = 0;
  atexit(FUN_140622c00);
  return;
}



/* 14000c110  FUN_14000c110  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000c110(void)

{
  _DAT_1407ef5a8 = _DAT_1407ef5a8 & 0xc0000000;
  DAT_1407ef5ac = DAT_1407ef5ac & 0xfe;
  uRam00000001407ef5d0 = 0;
  _DAT_1407ef5d8 = 0;
  _DAT_1407ef5e0 = 0xf;
  _DAT_1407ef5c8 = 0;
  _DAT_1407ef5e8 = 0;
  _DAT_1407ef5f0 = 0;
  uRam00000001407ef5f8 = 0;
  _DAT_1407ef600 = 0;
  _DAT_1407ef608 = 0;
  _DAT_1407ef610 = 0;
  uRam00000001407ef618 = 0;
  _DAT_1407ef620 = 0;
  _DAT_1407ef628 = 0;
  _DAT_1407ef630 = 0;
  uRam00000001407ef638 = 0;
  _DAT_1407ef640 = 0;
  uRam00000001407ef650 = 0;
  _DAT_1407ef658 = 0;
  _DAT_1407ef660 = 0xf;
  _DAT_1407ef648 = 0;
  _DAT_1407ef560 = 0;
  DAT_1407ef568 = 0;
  DAT_1407ef5b0 = 0;
  _DAT_1407ef598 = 0;
  _DAT_1407ef570 = 0;
  _DAT_1407ef5b8 = 0;
  _DAT_1407ef5c0 = 0;
  atexit(FUN_140622c80);
  return;
}



/* 14000c1f0  FUN_14000c1f0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000c1f0(void)

{
  DAT_1407ef998 = DAT_1407ef998 & 0xc0000000;
  DAT_1407ef99c = DAT_1407ef99c & 0xfe;
  uRam00000001407ef9c0 = 0;
  _DAT_1407ef9c8 = 0;
  _DAT_1407ef9d0 = 0xf;
  _DAT_1407ef9b8 = 0;
  _DAT_1407ef9d8 = 0;
  _DAT_1407ef9e0 = 0;
  uRam00000001407ef9e8 = 0;
  _DAT_1407ef9f0 = 0;
  _DAT_1407ef9f8 = 0;
  _DAT_1407efa00 = 0;
  uRam00000001407efa08 = 0;
  _DAT_1407efa10 = 0;
  _DAT_1407efa18 = 0;
  _DAT_1407efa20 = 0;
  uRam00000001407efa28 = 0;
  _DAT_1407efa30 = 0;
  uRam00000001407efa40 = 0;
  _DAT_1407efa48 = 0;
  _DAT_1407efa50 = 0xf;
  _DAT_1407efa38 = 0;
  _DAT_1407ef950 = 0;
  DAT_1407ef958 = 0;
  DAT_1407ef9a0 = 0;
  DAT_1407ef988 = 0;
  DAT_1407ef960 = 0;
  _DAT_1407ef9a8 = 0;
  _DAT_1407ef9b0 = 0;
  atexit(FUN_140622d00);
  return;
}



/* 14000c2d0  FUN_14000c2d0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000c2d0(void)

{
  DAT_1407efaa8 = DAT_1407efaa8 & 0xc0000000;
  DAT_1407efaac = DAT_1407efaac & 0xfe;
  uRam00000001407efad0 = 0;
  _DAT_1407efad8 = 0;
  _DAT_1407efae0 = 0xf;
  _DAT_1407efac8 = 0;
  _DAT_1407efae8 = 0;
  _DAT_1407efaf0 = 0;
  uRam00000001407efaf8 = 0;
  _DAT_1407efb00 = 0;
  _DAT_1407efb08 = 0;
  _DAT_1407efb10 = 0;
  uRam00000001407efb18 = 0;
  _DAT_1407efb20 = 0;
  _DAT_1407efb28 = 0;
  _DAT_1407efb30 = 0;
  uRam00000001407efb38 = 0;
  _DAT_1407efb40 = 0;
  uRam00000001407efb50 = 0;
  _DAT_1407efb58 = 0;
  _DAT_1407efb60 = 0xf;
  _DAT_1407efb48 = 0;
  _DAT_1407efa60 = 0;
  DAT_1407efa68 = 0;
  DAT_1407efab0 = 0;
  DAT_1407efa98 = 0;
  DAT_1407efa70 = 0;
  _DAT_1407efab8 = 0;
  _DAT_1407efac0 = 0;
  atexit(FUN_140622d80);
  return;
}



/* 14000c3b0  FUN_14000c3b0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000c3b0(void)

{
  DAT_1407efbb8 = DAT_1407efbb8 & 0xc0000000;
  DAT_1407efbbc = DAT_1407efbbc & 0xfe;
  uRam00000001407efbe0 = 0;
  _DAT_1407efbe8 = 0;
  _DAT_1407efbf0 = 0xf;
  _DAT_1407efbd8 = 0;
  _DAT_1407efbf8 = 0;
  _DAT_1407efc00 = 0;
  uRam00000001407efc08 = 0;
  _DAT_1407efc10 = 0;
  _DAT_1407efc18 = 0;
  _DAT_1407efc20 = 0;
  uRam00000001407efc28 = 0;
  _DAT_1407efc30 = 0;
  _DAT_1407efc38 = 0;
  _DAT_1407efc40 = 0;
  uRam00000001407efc48 = 0;
  _DAT_1407efc50 = 0;
  uRam00000001407efc60 = 0;
  _DAT_1407efc68 = 0;
  _DAT_1407efc70 = 0xf;
  _DAT_1407efc58 = 0;
  _DAT_1407efb70 = 0;
  DAT_1407efb78 = 0;
  DAT_1407efbc0 = 0;
  DAT_1407efba8 = 0;
  DAT_1407efb80 = 0;
  _DAT_1407efbc8 = 0;
  _DAT_1407efbd0 = 0;
  atexit(FUN_140622e00);
  return;
}



/* 14000c490  FUN_14000c490  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000c490(void)

{
  _DAT_1407ef778 = _DAT_1407ef778 & 0xc0000000;
  DAT_1407ef77c = DAT_1407ef77c & 0xfe;
  uRam00000001407ef7a0 = 0;
  _DAT_1407ef7a8 = 0;
  _DAT_1407ef7b0 = 0xf;
  _DAT_1407ef798 = 0;
  _DAT_1407ef7b8 = 0;
  _DAT_1407ef7c0 = 0;
  uRam00000001407ef7c8 = 0;
  _DAT_1407ef7d0 = 0;
  _DAT_1407ef7d8 = 0;
  _DAT_1407ef7e0 = 0;
  uRam00000001407ef7e8 = 0;
  _DAT_1407ef7f0 = 0;
  _DAT_1407ef7f8 = 0;
  _DAT_1407ef800 = 0;
  uRam00000001407ef808 = 0;
  _DAT_1407ef810 = 0;
  uRam00000001407ef820 = 0;
  _DAT_1407ef828 = 0;
  _DAT_1407ef830 = 0xf;
  _DAT_1407ef818 = 0;
  _DAT_1407ef730 = 0;
  DAT_1407ef738 = 0;
  DAT_1407ef780 = 0;
  _DAT_1407ef768 = 0;
  _DAT_1407ef740 = 0;
  _DAT_1407ef788 = 0;
  _DAT_1407ef790 = 0;
  atexit(FUN_140622e80);
  return;
}



/* 14000c570  FUN_14000c570  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000c570(void)

{
  _DAT_1407ef888 = _DAT_1407ef888 & 0xc0000000;
  DAT_1407ef88c = DAT_1407ef88c & 0xfe;
  uRam00000001407ef8b0 = 0;
  _DAT_1407ef8b8 = 0;
  _DAT_1407ef8c0 = 0xf;
  _DAT_1407ef8a8 = 0;
  _DAT_1407ef8c8 = 0;
  _DAT_1407ef8d0 = 0;
  uRam00000001407ef8d8 = 0;
  _DAT_1407ef8e0 = 0;
  _DAT_1407ef8e8 = 0;
  _DAT_1407ef8f0 = 0;
  uRam00000001407ef8f8 = 0;
  _DAT_1407ef900 = 0;
  _DAT_1407ef908 = 0;
  _DAT_1407ef910 = 0;
  uRam00000001407ef918 = 0;
  _DAT_1407ef920 = 0;
  uRam00000001407ef930 = 0;
  _DAT_1407ef938 = 0;
  _DAT_1407ef940 = 0xf;
  _DAT_1407ef928 = 0;
  _DAT_1407ef840 = 0;
  DAT_1407ef848 = 0;
  DAT_1407ef890 = 0;
  _DAT_1407ef878 = 0;
  _DAT_1407ef850 = 0;
  _DAT_1407ef898 = 0;
  _DAT_1407ef8a0 = 0;
  atexit(FUN_140622f00);
  return;
}



/* 14000c650  FUN_14000c650  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "AsyncSpriteSort"; callers: 0, callees:
   2 */

void FUN_14000c650(void)

{
  FUN_1405a50c0(&DAT_140e6edb0,"AsyncSpriteSort",1,0,0,0);
  atexit(FUN_140622f80);
  return;
}



/* 14000c690  seConsole::seConsole  size=127 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 127 bytes, 22 instrs, 0 branches; callers: 0, callees: 5 */

void __thiscall seConsole::seConsole(void)

{
  seDialog::seDialog((seDialog *)&DAT_140e6eeb0);
  DAT_140e6eeb0 = &vftable;
  seForm::seForm((seForm *)&DAT_140e6f470);
  seEdit::seEdit((seEdit *)&DAT_140e71f48);
  seInput::seInput((seInput *)&DAT_140e7e270);
  _DAT_140e7e598 = 100;
  DAT_140e7e5b0 = 0;
  DAT_140e7e5a0 = 0;
  _DAT_140e7e5a4 = 99;
  DAT_140e7e5b8 = 0;
  atexit(~seConsole);
  return;
}



/* 14000c710  FUN_14000c710  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000c710(void)

{
  seDebugToolbox::seDebugToolbox();
  atexit((_func_5014 *)&LAB_140623090);
  return;
}



/* 14000c730  seCheckBox::seCheckBox  size=993 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 993 bytes, 161 instrs, 0 branches; callers: 0, callees: 6 */

void __thiscall seCheckBox::seCheckBox(void)

{
  seCheckBox_vftable *psVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
                    /* inlined constructor: seLandGenDebug::seLandGenDebug */
  seDialog::seDialog((seDialog *)&DAT_140ea7a90);
  DAT_140ea7a90 = &seLandGenDebug::vftable;
  seLabel::seLabel((seLabel *)&DAT_140ea8068);
  seWidget::seWidget((seWidget *)&DAT_140ea8628);
  psVar1 = &vftable;
  _DAT_140ea8628 = &vftable;
  _DAT_140ea8880 = 0;
  uRam0000000140ea8890 = 0;
  _DAT_140ea8898 = 0;
  _DAT_140ea88a0 = 7;
  _DAT_140ea8888 = 0;
  _DAT_140ea87a8 = 9;
  _DAT_140ea87d0 = 0;
  DAT_140ea88b1 = DAT_140ea88b1 & 0xf8;
  _DAT_140ea88bc = 0;
  _DAT_140ea88b4 = 0;
  _DAT_140ea88a8 = 0;
  DAT_140ea88b0 = 0;
  _DAT_140ea8878 = 0;
  seWidget::seWidget((seWidget *)&DAT_140ea88d8);
  _DAT_140ea8b30 = 0;
  uVar2 = 0;
  uVar3 = 0;
  uVar4 = 0;
  uVar5 = 0;
  uRam0000000140ea8b40 = 0;
  _DAT_140ea8b48 = 0;
  _DAT_140ea8b50 = 7;
  _DAT_140ea8b38 = 0;
  _DAT_140ea8a58 = 9;
  _DAT_140ea8a80 = 0;
  DAT_140ea8b61 = DAT_140ea8b61 & 0xf8;
  _DAT_140ea8b6c = 0;
  _DAT_140ea8b64 = 0;
  _DAT_140ea8b58 = 0;
  DAT_140ea8b60 = 0;
  _DAT_140ea8b28 = 0;
  _DAT_140ea88d8 = psVar1;
  seWidget::seWidget((seWidget *)&DAT_140ea8b88);
  _DAT_140ea8de0 = 0;
  _DAT_140ea8df8 = 0;
  _DAT_140ea8e00 = 7;
  _DAT_140ea8de8 = uVar2 & 0xffff0000;
  _DAT_140ea8d08 = 9;
  _DAT_140ea8d30 = 0;
  DAT_140ea8e11 = DAT_140ea8e11 & 0xf8;
  _DAT_140ea8e1c = 0;
  _DAT_140ea8e14 = 0;
  _DAT_140ea8e08 = 0;
  DAT_140ea8e10 = 0;
  _DAT_140ea8dd8 = 0;
  _DAT_140ea8b88 = psVar1;
  uRam0000000140ea8dec = uVar3;
  uRam0000000140ea8df0 = uVar4;
  uRam0000000140ea8df4 = uVar5;
  seWidget::seWidget((seWidget *)&DAT_140ea8e38);
  _DAT_140ea9090 = 0;
  _DAT_140ea90a8 = 0;
  _DAT_140ea90b0 = 7;
  _DAT_140ea9098 = uVar2 & 0xffff0000;
  _DAT_140ea8fb8 = 9;
  _DAT_140ea8fe0 = 0;
  DAT_140ea90c1 = DAT_140ea90c1 & 0xf8;
  _DAT_140ea90cc = 0;
  _DAT_140ea90c4 = 0;
  _DAT_140ea90b8 = 0;
  DAT_140ea90c0 = 0;
  _DAT_140ea9088 = 0;
  _DAT_140ea8e38 = psVar1;
  uRam0000000140ea909c = uVar3;
  uRam0000000140ea90a0 = uVar4;
  uRam0000000140ea90a4 = uVar5;
  seWidget::seWidget((seWidget *)&DAT_140ea90e8);
  _DAT_140ea9340 = 0;
  _DAT_140ea9358 = 0;
  _DAT_140ea9360 = 7;
  _DAT_140ea9348 = uVar2 & 0xffff0000;
  _DAT_140ea9268 = 9;
  _DAT_140ea9290 = 0;
  DAT_140ea9371 = DAT_140ea9371 & 0xf8;
  _DAT_140ea937c = 0;
  _DAT_140ea9374 = 0;
  _DAT_140ea9368 = 0;
  DAT_140ea9370 = 0;
  _DAT_140ea9338 = 0;
  _DAT_140ea90e8 = psVar1;
  uRam0000000140ea934c = uVar3;
  uRam0000000140ea9350 = uVar4;
  uRam0000000140ea9354 = uVar5;
  seWidget::seWidget((seWidget *)&DAT_140ea9398);
  _DAT_140ea95f0 = 0;
  _DAT_140ea9608 = 0;
  _DAT_140ea9610 = 7;
  _DAT_140ea95f8 = uVar2 & 0xffff0000;
  _DAT_140ea9518 = 9;
  _DAT_140ea9540 = 0;
  DAT_140ea9621 = DAT_140ea9621 & 0xf8;
  _DAT_140ea962c = 0;
  _DAT_140ea9624 = 0;
  _DAT_140ea9618 = 0;
  DAT_140ea9620 = 0;
  _DAT_140ea95e8 = 0;
  _DAT_140ea9398 = psVar1;
  uRam0000000140ea95fc = uVar3;
  uRam0000000140ea9600 = uVar4;
  uRam0000000140ea9604 = uVar5;
  seButton::seButton((seButton *)&DAT_140ea9648);
  seButton::seButton((seButton *)&DAT_140ea9930);
  seButton::seButton((seButton *)&DAT_140ea9c18);
  seButton::seButton((seButton *)&DAT_140ea9f00);
  seButton::seButton((seButton *)&DAT_140eaa1e8);
  seButton::seButton((seButton *)&DAT_140eaa4d0);
  seButton::seButton((seButton *)&DAT_140eaa7b8);
  seButton::seButton((seButton *)&DAT_140eaaaa0);
  seButton::seButton((seButton *)&DAT_140eaad88);
  seButton::seButton((seButton *)&DAT_140eab070);
  seButton::seButton((seButton *)&DAT_140eab358);
  seButton::seButton((seButton *)&DAT_140eab640);
  seButton::seButton((seButton *)&DAT_140eab928);
  FUN_1404baea0(&DAT_140eabc10);
  DAT_140ea8050 = 0;
  DAT_140ea8064 = 0;
  DAT_140ea8058 = 0;
  _DAT_140eabc54 = 0;
  _DAT_140eabc50 = 0;
  DAT_140ea8060 = 0;
  atexit((_func_5014 *)&LAB_1406230a0);
  return;
}



/* 14000cb20  FUN_14000cb20  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000cb20(void)

{
  seHint::seHint();
  atexit((_func_5014 *)&LAB_1406230b0);
  return;
}



/* 14000cb40  FUN_14000cb40  size=636 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 636 bytes, 112 instrs, 0 branches; text: "InfoTable" "SelectionPointer"
   "VelocityVector" "ShipNoseVector" "ShipRefBodyVector" "ShipTargetVector"; callers: 0, callees: 2
    */

void FUN_14000cb40(void)

{
  FUN_14001f2d0(&DAT_140eb2d78,L"InfoTable",9);
  _DAT_140eb2d98 = 1;
  DAT_140eb2da0 = 0;
  uRam0000000140eb2da8 = 0;
  DAT_140eb2db0 = 0;
  DAT_140eb2db8 = 0;
  FUN_14001f2d0(&DAT_140eb2da0,L"SelectionPointer",0x10);
  _DAT_140eb2dc0 = 2;
  _DAT_140eb2dc8 = 0;
  uRam0000000140eb2dd0 = 0;
  _DAT_140eb2dd8 = 0;
  _DAT_140eb2de0 = 0;
  FUN_14001f2d0(&DAT_140eb2dc8,L"VelocityVector",0xe);
  _DAT_140eb2de8 = 3;
  _DAT_140eb2df0 = 0;
  uRam0000000140eb2df8 = 0;
  _DAT_140eb2e00 = 0;
  uRam0000000140eb2e08 = 0;
  FUN_14001f2d0(&DAT_140eb2df0,L"ShipNoseVector",0xe);
  _DAT_140eb2e10 = 4;
  _DAT_140eb2e18 = 0;
  uRam0000000140eb2e20 = 0;
  _DAT_140eb2e28 = 0;
  _DAT_140eb2e30 = 0;
  FUN_14001f2d0(&DAT_140eb2e18,L"ShipRefBodyVector",0x11);
  _DAT_140eb2e38 = 5;
  _DAT_140eb2e40 = 0;
  uRam0000000140eb2e48 = 0;
  _DAT_140eb2e50 = 0;
  uRam0000000140eb2e58 = 0;
  FUN_14001f2d0(&DAT_140eb2e40,L"ShipTargetVector",0x10);
  _DAT_140eb2e60 = 6;
  _DAT_140eb2e68 = 0;
  uRam0000000140eb2e70 = 0;
  _DAT_140eb2e78 = 0;
  _DAT_140eb2e80 = 0;
  FUN_14001f2d0(&DAT_140eb2e68,L"ShipRefBodyVelVector",0x14);
  _DAT_140eb2e88 = 7;
  _DAT_140eb2e90 = 0;
  uRam0000000140eb2e98 = 0;
  _DAT_140eb2ea0 = 0;
  uRam0000000140eb2ea8 = 0;
  FUN_14001f2d0(&DAT_140eb2e90,L"ShipTargetVelVector",0x13);
  _DAT_140eb2eb0 = 8;
  _DAT_140eb2eb8 = 0;
  uRam0000000140eb2ec0 = 0;
  _DAT_140eb2ec8 = 0;
  _DAT_140eb2ed0 = 0;
  FUN_14001f2d0(&DAT_140eb2eb8,L"ShipTargetDeltaVVector",0x16);
  _DAT_140eb2ed8 = 9;
  _DAT_140eb2ee0 = 0;
  uRam0000000140eb2ee8 = 0;
  _DAT_140eb2ef0 = 0;
  uRam0000000140eb2ef8 = 0;
  FUN_14001f2d0(&DAT_140eb2ee0,L"ShipWarpDeltaVVector",0x14);
  _DAT_140eb2f00 = 10;
  _DAT_140eb2f08 = 0;
  uRam0000000140eb2f10 = 0;
  _DAT_140eb2f18 = 0;
  _DAT_140eb2f20 = 0;
  FUN_14001f2d0(&DAT_140eb2f08,L"ShipBoostVelVector",0x12);
  atexit((_func_5014 *)&LAB_1406230c0);
  return;
}



/* 14000cdc0  FUN_14000cdc0  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "BottomInfoHUD"; callers: 0, callees: 2
    */

void FUN_14000cdc0(void)

{
  FUN_1405a50c0(&DAT_140eb2f30,"BottomInfoHUD",0,0,0,0);
  atexit(FUN_1406230e0);
  return;
}



/* 14000ce00  FUN_14000ce00  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "ShowSeizureWarning"; callers: 0,
   callees: 2 */

void FUN_14000ce00(void)

{
  FUN_1405a50c0(&DAT_140eb3030,"ShowSeizureWarning",1,0,0,0);
  atexit(FUN_140623110);
  return;
}



/* 14000ce40  FUN_14000ce40  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "LessonPassed"; callers: 0, callees: 2
    */

void FUN_14000ce40(void)

{
  FUN_1405a53b0(&DAT_140eb3130,"LessonPassed",0xffffffff,0xffffffff,100,1,0,0,0);
  atexit(FUN_140623140);
  return;
}



/* 14000cea0  FUN_14000cea0  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000cea0(void)

{
  _eh_vector_constructor_iterator_(&DAT_140eb3260,0x20,2,FUN_14001b4f0,thunk_FUN_14001b890);
  atexit((_func_5014 *)&LAB_140623180);
  return;
}



/* 14000cee0  FUN_14000cee0  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000cee0(void)

{
  _eh_vector_constructor_iterator_(&DAT_140eb32a0,0x20,2,FUN_14001b4f0,thunk_FUN_14001b890);
  atexit((_func_5014 *)&LAB_1406231a0);
  return;
}



/* 14000cf20  FUN_14000cf20  size=62 */

/* [analysis] engine; 62 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000cf20(void)

{
  _eh_vector_constructor_iterator_(&DAT_140eb32e0,0x20,2,FUN_14001b4f0,thunk_FUN_14001b890);
  atexit((_func_5014 *)&LAB_1406231c0);
  return;
}



/* 14000cf60  FUN_14000cf60  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000cf60(void)

{
  FUN_14001f2d0(&DAT_140eb3320,&DAT_140685494,2);
  atexit(FUN_1406231e0);
  return;
}



/* 14000cf90  FUN_14000cf90  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000cf90(void)

{
  FUN_14001f2d0(&DAT_140eb3340,&DAT_1406a3f28,2);
  atexit(FUN_140623260);
  return;
}



/* 14000cfc0  seJournalBrowser::seJournalBrowser  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 170 bytes, 31 instrs, 0 branches; callers: 0, callees: 6 */

void __thiscall seJournalBrowser::seJournalBrowser(void)

{
  seDialog::seDialog((seDialog *)&DAT_140eb3360);
  DAT_140eb3360 = &vftable;
  seForm::seForm((seForm *)&DAT_140eb3928);
  seTable::seTable((seTable *)&DAT_140eb6400);
  seLabel::seLabel((seLabel *)&DAT_140eb66e0);
  seLabel::seLabel((seLabel *)&DAT_140eb6ca0);
  seButton::seButton((seButton *)&DAT_140eb7260);
  seButton::seButton((seButton *)&DAT_140eb7548);
  DAT_140eb7838 = 0;
  DAT_140eb7840 = 0;
  DAT_140eb7848 = 0;
  DAT_140eb3920 = 0;
  _DAT_140eb7830 = 0x3c;
  DAT_140eb3924 = 100;
  atexit(seButton::~seButton);
  return;
}



/* 14000d080  FUN_14000d080  size=344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 344 bytes, 63 instrs, 0 branches; text: "TypeAtmoClass" "TypeVolTempClass"
   "GasGiantClassStyle" "TerrestrialClassStyle"; callers: 0, callees: 3 */

void FUN_14000d080(void)

{
  undefined4 uVar1;
  
  FUN_1405a50c0(&DAT_1407eff3c,"TypeAtmoClass",0,0,0,0);
  uVar1 = 0;
  FUN_1405a50c0(&DAT_1407f0034,"TypeVolTempClass",0,0,0,0);
  FUN_1405a53b0(&DAT_1407f012c,"GasGiantClassStyle",0,0,1,CONCAT44(uVar1,1),0,0,0);
  FUN_1405a53b0(&DAT_1407f025c,"TerrestrialClassStyle",0,0,1,1,0,0,0);
  uRam00000001407f039c = 0;
  _DAT_1407f03a4 = 0;
  _DAT_1407f03ac = 7;
  _DAT_1407f0394 = 0;
  _DAT_1407f03b4 = 0;
  _DAT_1407f03bc = 0;
  _DAT_1407f03c4 = 0;
  DAT_1407f03cc = 0;
  _DAT_1407f03d4 = 0;
  _DAT_1407f03dc = 0;
  _DAT_1407efee4 = 0x100;
  DAT_1407f0390 = 1;
  DAT_1407efea0 = 0x768;
  DAT_1407f044c = 0;
  DAT_1407f0454 = 0;
  DAT_1407f0444 = 0;
  DAT_1407efeac = 0;
  DAT_1407f03e4 = 0;
  atexit(FUN_140623420);
  return;
}



/* 14000d1e0  FUN_14000d1e0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d1e0(void)

{
  seMusicPlayer::seMusicPlayer();
  atexit((_func_5014 *)&LAB_1406236b0);
  return;
}



/* 14000d200  FUN_14000d200  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "UnitDistLarge"; callers: 0, callees: 2
    */

void FUN_14000d200(void)

{
  FUN_1405a53b0(&DAT_140ebfa50,"UnitDistLarge",1,0,1,1,0,0,0);
  atexit(FUN_1406236c0);
  return;
}



/* 14000d250  FUN_14000d250  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "UnitDistMedium"; callers: 0, callees:
   2 */

void FUN_14000d250(void)

{
  FUN_1405a53b0(&DAT_140ebfb80,"UnitDistMedium",2,2,3,1,0,0,0);
  atexit(FUN_1406236f0);
  return;
}



/* 14000d2a0  FUN_14000d2a0  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "UnitDistSmall"; callers: 0, callees: 2
    */

void FUN_14000d2a0(void)

{
  FUN_1405a53b0(&DAT_140ebfcb0,"UnitDistSmall",4,4,6,1,0,0,0);
  atexit(FUN_140623720);
  return;
}



/* 14000d2f0  FUN_14000d2f0  size=77 */

/* [analysis] engine; 77 bytes, 15 instrs, 0 branches; text: "UnitRadiusLarge"; callers: 0, callees:
   2 */

void FUN_14000d2f0(void)

{
  FUN_1405a53b0(&DAT_140ebfde0,"UnitRadiusLarge",0,0,1,1,0,0,0);
  atexit(FUN_140623750);
  return;
}



/* 14000d340  FUN_14000d340  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "UnitRadiusMedium"; callers: 0,
   callees: 2 */

void FUN_14000d340(void)

{
  FUN_1405a53b0(&DAT_140ebff10,"UnitRadiusMedium",1,1,2,1,0,0,0);
  atexit(FUN_140623780);
  return;
}



/* 14000d390  FUN_14000d390  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "UnitRadiusSmall"; callers: 0, callees:
   2 */

void FUN_14000d390(void)

{
  FUN_1405a53b0(&DAT_140ec0040,"UnitRadiusSmall",2,2,3,1,0,0,0);
  atexit(FUN_1406237b0);
  return;
}



/* 14000d3e0  FUN_14000d3e0  size=77 */

/* [analysis] engine; 77 bytes, 15 instrs, 0 branches; text: "UnitMassLarge"; callers: 0, callees: 2
    */

void FUN_14000d3e0(void)

{
  FUN_1405a53b0(&DAT_140ec0170,"UnitMassLarge",0,0,1,1,0,0,0);
  atexit(FUN_1406237e0);
  return;
}



/* 14000d430  FUN_14000d430  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "UnitMassMedium"; callers: 0, callees:
   2 */

void FUN_14000d430(void)

{
  FUN_1405a53b0(&DAT_140ec02a0,"UnitMassMedium",1,1,2,1,0,0,0);
  atexit(FUN_140623810);
  return;
}



/* 14000d480  FUN_14000d480  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "UnitMassSmall"; callers: 0, callees: 2
    */

void FUN_14000d480(void)

{
  FUN_1405a53b0(&DAT_140ec03d0,"UnitMassSmall",2,2,3,1,0,0,0);
  atexit(FUN_140623840);
  return;
}



/* 14000d4d0  FUN_14000d4d0  size=80 */

/* [analysis] engine; 80 bytes, 15 instrs, 0 branches; text: "UnitTemperature"; callers: 0, callees:
   2 */

void FUN_14000d4d0(void)

{
  FUN_1405a53b0(&DAT_140ec0500,"UnitTemperature",1,0,2,1,0,0,0);
  atexit(FUN_140623870);
  return;
}



/* 14000d520  FUN_14000d520  size=77 */

/* [analysis] engine; 77 bytes, 15 instrs, 0 branches; text: "UnitStarTemperature"; callers: 0,
   callees: 2 */

void FUN_14000d520(void)

{
  FUN_1405a53b0(&DAT_140ec0630,"UnitStarTemperature",0,0,2,1,0,0,0);
  atexit(FUN_1406238a0);
  return;
}



/* 14000d570  FUN_14000d570  size=77 */

/* [analysis] engine; 77 bytes, 15 instrs, 0 branches; text: "UnitPressure"; callers: 0, callees: 2
    */

void FUN_14000d570(void)

{
  FUN_1405a53b0(&DAT_140ec0760,"UnitPressure",0,0,5,1,0,0,0);
  atexit(FUN_1406238d0);
  return;
}



/* 14000d5c0  FUN_14000d5c0  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "SelectionRadius"; callers: 0, callees:
   2 */

void FUN_14000d5c0(void)

{
  FUN_1405a50c0(&DAT_140ec0890,"SelectionRadius",0,0,0,0);
  atexit(FUN_140623900);
  return;
}



/* 14000d600  FUN_14000d600  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "ShowClimateBelowZeroLevel"; callers:
   0, callees: 2 */

void FUN_14000d600(void)

{
  FUN_1405a50c0(&DAT_140ec0990,"ShowClimateBelowZeroLevel",0,0,0,0);
  atexit(FUN_140623930);
  return;
}



/* 14000d640  FUN_14000d640  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d640(void)

{
  FUN_14001f2d0(&DAT_140ec0a88,&DAT_1406a5b30,1);
  atexit(FUN_140623960);
  return;
}



/* 14000d670  FUN_14000d670  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d670(void)

{
  FUN_14001f2d0(&DAT_140ec0aa8,&DAT_14068d804,1);
  atexit(FUN_1406239e0);
  return;
}



/* 14000d6a0  FUN_14000d6a0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d6a0(void)

{
  seMenu::seMenu();
  atexit((_func_5014 *)&LAB_140623a60);
  return;
}



/* 14000d6c0  FUN_14000d6c0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d6c0(void)

{
  sePlanetEditor::sePlanetEditor();
  atexit((_func_5014 *)&LAB_140623a70);
  return;
}



/* 14000d6e0  FUN_14000d6e0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d6e0(void)

{
  seShipsManagerCheatsDialog::seShipsManagerCheatsDialog();
  atexit((_func_5014 *)&LAB_140623a80);
  return;
}



/* 14000d700  FUN_14000d700  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d700(void)

{
  seShipEditor::seShipEditor();
  atexit((_func_5014 *)&LAB_140623a90);
  return;
}



/* 14000d720  FUN_14000d720  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d720(void)

{
  seSpacecraftDockingDialog::seSpacecraftDockingDialog();
  atexit((_func_5014 *)&LAB_140623aa0);
  return;
}



/* 14000d740  FUN_14000d740  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d740(void)

{
  FUN_14001f2d0(&DAT_14106cd00,&DAT_1406a5b30,1);
  atexit(FUN_140623ab0);
  return;
}



/* 14000d770  FUN_14000d770  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000d770(void)

{
  seSelection::seSelection((seSelection *)&DAT_14106cd20);
  atexit(FUN_140623b30);
  return;
}



/* 14000d790  seCheckBox::seCheckBox  size=700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 700 bytes, 113 instrs, 0 branches; callers: 0, callees: 7 */

void __thiscall seCheckBox::seCheckBox(void)

{
  seCheckBox_vftable *psVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
                    /* inlined constructor: seSolarSystemBrowser::seSolarSystemBrowser */
  seDialog::seDialog((seDialog *)&DAT_14106d0c0);
  _DAT_14106d0c0 = &seSolarSystemBrowser::vftable;
  _DAT_14106d6a0 = 0;
  uRam000000014106d6a8 = 0;
  _DAT_14106d6b0 = 0;
  uRam000000014106d6c8 = 0;
  uVar2 = 0;
  uVar4 = 7;
  _DAT_14106d6d0 = 0;
  _DAT_14106d6d8 = 7;
  _DAT_14106d6c0 = 0;
  _DAT_14106d6e0 = 0;
  _DAT_14106d6e4 = 0x41a00000;
  seTable::seTable((seTable *)&DAT_14106d748);
  seButton::seButton((seButton *)&DAT_14106da28);
  seButton::seButton((seButton *)&DAT_14106dd10);
  seButton::seButton((seButton *)&DAT_14106dff8);
  seButton::seButton((seButton *)&DAT_14106e2e0);
  seButton::seButton((seButton *)&DAT_14106e5c8);
  seButton::seButton((seButton *)&DAT_14106e8b0);
  seButton::seButton((seButton *)&DAT_14106eb98);
  seWidget::seWidget((seWidget *)&DAT_14106ee80);
  psVar1 = &vftable;
  _DAT_14106ee80 = &vftable;
  _DAT_14106f0d8 = 0;
  uRam000000014106f0e8 = 0;
  _DAT_14106f0e0 = 0;
  _DAT_14106f000 = 9;
  _DAT_14106f028 = 0;
  DAT_14106f109 = DAT_14106f109 & 0xf8;
  _DAT_14106f114 = 0;
  _DAT_14106f10c = 0;
  _DAT_14106f100 = 0;
  DAT_14106f108 = 0;
  _DAT_14106f0d0 = 0;
  _DAT_14106f0f0 = uVar2;
  uRam000000014106f0f8 = uVar4;
  seWidget::seWidget((seWidget *)&DAT_14106f130);
  _DAT_14106f388 = 0;
  uVar3 = 0;
  uVar2 = 0;
  uRam000000014106f398 = 0;
  _DAT_14106f3a0 = 0;
  uRam000000014106f3a8 = 7;
  _DAT_14106f390 = 0;
  _DAT_14106f2b0 = 9;
  _DAT_14106f2d8 = 0;
  DAT_14106f3b9 = DAT_14106f3b9 & 0xf8;
  _DAT_14106f3c4 = 0;
  _DAT_14106f3bc = 0;
  _DAT_14106f3b0 = 0;
  DAT_14106f3b8 = 0;
  _DAT_14106f380 = 0;
  _DAT_14106f130 = psVar1;
  seWidget::seWidget((seWidget *)&DAT_14106f3e0);
  _DAT_14106f638 = 0;
  _DAT_14106f650 = 0;
  uRam000000014106f658 = 7;
  _DAT_14106f640 = uVar3 & 0xffffffffffff0000;
  _DAT_14106f560 = 9;
  _DAT_14106f588 = 0;
  DAT_14106f669 = DAT_14106f669 & 0xf8;
  _DAT_14106f674 = 0;
  _DAT_14106f66c = 0;
  _DAT_14106f660 = 0;
  DAT_14106f668 = 0;
  _DAT_14106f630 = 0;
  _DAT_14106f3e0 = psVar1;
  uRam000000014106f648 = uVar2;
  seSlider::seSlider((seSlider *)&DAT_14106f690);
  FUN_140300680(&DAT_141070a98);
  _DAT_14106d68c = 0x10100;
  DAT_14106d691 = 0;
  DAT_14106d693 = 0;
  _DAT_14106d698 = 0xe;
  _DAT_14106d680 = 0x23;
  DAT_14106d6b8 = 0;
  DAT_14106d738 = 0;
  DAT_14106d73a = 0;
  _DAT_14106d728 = 0;
  uRam000000014106d730 = 0;
  _DAT_14106d688 = 0x40000000;
  _DAT_14106d708 = 0;
  _DAT_14106d700 = 0xffffffff;
  DAT_14106d684 = 0x50;
  atexit((_func_5014 *)&LAB_140623bb0);
  return;
}



/* 14000da50  FUN_14000da50  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000da50(void)

{
  seStarBrowser::seStarBrowser();
  atexit((_func_5014 *)&LAB_140623bc0);
  return;
}



/* 14000dab0  FUN_14000dab0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000dab0(void)

{
  seWikiExportDialog::seWikiExportDialog();
  atexit((_func_5014 *)&LAB_140623bf0);
  return;
}



/* 14000dad0  FUN_14000dad0  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000dad0(void)

{
  FUN_14001f2d0(&DAT_1410ae8a0,&DAT_1406bd900,2);
  atexit(FUN_140623c00);
  return;
}



/* 14000db00  FUN_14000db00  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 0 branches; text: "Player"; callers: 0, callees: 2 */

void FUN_14000db00(void)

{
  FUN_14001f2d0(&DAT_1410ae8c0,L"Player",6);
  atexit(FUN_140623c80);
  return;
}



/* 14000ed70  FUN_14000ed70  size=221 */

/* [analysis] engine; 221 bytes, 47 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_14000ed70(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  lVar2 = 0x40000;
  puVar1 = &DAT_1410afff8;
  do {
    *(undefined8 *)(puVar1 + -2) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar2 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar2 + 0xaa08) = 0x3f000000;
  if (*(char *)(lVar2 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar2 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar2 + 0xaa04) = 0x400df854;
  if (*(char *)(lVar2 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar2 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar2 + 0xaa00) = 0x3f4ccccd;
  if (*(char *)(lVar2 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0xaa0c) = 0x41000000;
  atexit((_func_5014 *)&DAT_140623d00);
  return;
}



/* 14000ee50  FUN_14000ee50  size=254 */

/* [analysis] engine; 254 bytes, 52 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_14000ee50(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = 0x40000;
  puVar1 = &DAT_1413b1800;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar2 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined8 *)(lVar2 + 0xaa28) = 0x3fe0000000000000;
  if (*(char *)(lVar2 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar2 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined8 *)(lVar2 + 0xaa20) = 0x4001bf0a8b145703;
  if (*(char *)(lVar2 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar2 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined8 *)(lVar2 + 0xaa18) = 0x3fe999999999999a;
  if (*(char *)(lVar2 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  *(undefined8 *)(*(longlong *)ThreadLocalStoragePointer + 0xaa10) = 0x4020000000000000;
  atexit((_func_5014 *)&DAT_140623d10);
  return;
}



/* 14000ef50  FUN_14000ef50  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14000ef50(void)

{
  FUN_1402e6ce0(&DAT_1419b17f0);
  atexit(FUN_140623d20);
  return;
}



/* 14000ef70  FUN_14000ef70  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000ef70(void)

{
  DAT_1407f4ce8 = DAT_1407f4ce8 & 0xc0000000;
  DAT_1407f4cec = DAT_1407f4cec & 0xfe;
  uRam00000001407f4d10 = 0;
  _DAT_1407f4d18 = 0;
  _DAT_1407f4d20 = 0xf;
  _DAT_1407f4d08 = 0;
  _DAT_1407f4d28 = 0;
  _DAT_1407f4d30 = 0;
  uRam00000001407f4d38 = 0;
  _DAT_1407f4d40 = 0;
  _DAT_1407f4d48 = 0;
  _DAT_1407f4d50 = 0;
  uRam00000001407f4d58 = 0;
  _DAT_1407f4d60 = 0;
  _DAT_1407f4d68 = 0;
  _DAT_1407f4d70 = 0;
  uRam00000001407f4d78 = 0;
  _DAT_1407f4d80 = 0;
  uRam00000001407f4d90 = 0;
  _DAT_1407f4d98 = 0;
  _DAT_1407f4da0 = 0xf;
  _DAT_1407f4d88 = 0;
  _DAT_1407f4ca0 = 0;
  DAT_1407f4ca8 = 0;
  DAT_1407f4cf0 = 0;
  DAT_1407f4cd8 = 0;
  DAT_1407f4cb0 = 0;
  _DAT_1407f4cf8 = 0;
  _DAT_1407f4d00 = 0;
  atexit(FUN_140623d60);
  return;
}



/* 14000f060  FUN_14000f060  size=226 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 226 bytes, 43 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 2 */

void FUN_14000f060(void)

{
  FUN_1402d31c0(&DAT_1419b1930);
  FUN_1402d31c0(&DAT_1419b1a38);
  FUN_1402d31c0(&DAT_1419b1b40);
  FUN_1402d31c0(&DAT_1419b1c48);
  FUN_1402d31c0(&DAT_1419b1d50);
  FUN_1402d31c0(&DAT_1419b1e58);
  FUN_1402d31c0(&DAT_1419b1f60);
  FUN_1402d31c0(&DAT_1419b2068);
  FUN_1402d31c0(&DAT_1419b2170);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
  _DAT_1419b18c0 = 0;
  DAT_1419b18c8 = 0;
  DAT_1419b18a0 = 0;
  _DAT_1419b18a8 = 0;
  _DAT_1419b18b0 = 0x10;
  uRam00000001419b18b8 = 0x10;
  _DAT_1419b18cc = 0x1907;
  _DAT_1419b18d0 = 0x1908;
  _DAT_1419b18d4 = 0x101;
  DAT_1419b18d6 = 0;
  atexit(FUN_140623e80);
  return;
}



/* 14000f150  FUN_14000f150  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; text: "AtmoHeightHarb"; callers: 0, callees:
   2 */

void FUN_14000f150(void)

{
  FUN_1405a50c0(&DAT_1419b2280,"AtmoHeightHarb",1,0,0,0);
  atexit(FUN_140623f10);
  return;
}



/* 14000f190  FUN_14000f190  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "AtmoBottomOffset"; callers: 0,
   callees: 2 */

void FUN_14000f190(void)

{
  FUN_1405a4a00(&DAT_1419b2380,"AtmoBottomOffset",0x38d1b717,0,0x3dcccccd,0xfe967699,0,0,0);
  atexit(FUN_140623f40);
  return;
}



/* 14000f1f0  FUN_14000f1f0  size=99 */

/* [analysis] engine; 99 bytes, 17 instrs, 0 branches; text: "AtmoDistanceLimit"; callers: 0,
   callees: 2 */

void FUN_14000f1f0(void)

{
  FUN_1405a4a00(&DAT_1419b24b0,"AtmoDistanceLimit",0x41f00000,0x3f800000,0x461c4000,0xfe967699,0,0,0
               );
  atexit(FUN_140623f70);
  return;
}



/* 14000f260  FUN_14000f260  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "AtmoMinWidthPix"; callers: 0, callees:
   2 */

void FUN_14000f260(void)

{
  FUN_1405a4a00(&DAT_1419b25e0,"AtmoMinWidthPix",0x3f800000,0,0x41200000,0xfe967699,0,0,0);
  atexit(FUN_140623fa0);
  return;
}



/* 14000f2c0  FUN_14000f2c0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000f2c0(void)

{
  _DAT_1407f4e38 = _DAT_1407f4e38 & 0xc0000000;
  DAT_1407f4e3c = DAT_1407f4e3c & 0xfe;
  uRam00000001407f4e60 = 0;
  _DAT_1407f4e68 = 0;
  _DAT_1407f4e70 = 0xf;
  _DAT_1407f4e58 = 0;
  _DAT_1407f4e78 = 0;
  _DAT_1407f4e80 = 0;
  uRam00000001407f4e88 = 0;
  _DAT_1407f4e90 = 0;
  _DAT_1407f4e98 = 0;
  _DAT_1407f4ea0 = 0;
  uRam00000001407f4ea8 = 0;
  _DAT_1407f4eb0 = 0;
  _DAT_1407f4eb8 = 0;
  _DAT_1407f4ec0 = 0;
  uRam00000001407f4ec8 = 0;
  _DAT_1407f4ed0 = 0;
  uRam00000001407f4ee0 = 0;
  _DAT_1407f4ee8 = 0;
  _DAT_1407f4ef0 = 0xf;
  _DAT_1407f4ed8 = 0;
  _DAT_1407f4df0 = 0;
  DAT_1407f4df8 = 0;
  DAT_1407f4e40 = 0;
  _DAT_1407f4e28 = 0;
  _DAT_1407f4e00 = 0;
  _DAT_1407f4e48 = 0;
  _DAT_1407f4e50 = 0;
  atexit(FUN_140623fd0);
  return;
}



/* 14000f3a0  FUN_14000f3a0  size=99 */

/* [analysis] engine; 99 bytes, 17 instrs, 0 branches; text: "AuroraBright"; callers: 0, callees: 2
    */

void FUN_14000f3a0(void)

{
  FUN_1405a4a00(&DAT_1419b2710,"AuroraBright",0x3f800000,0x3c23d70a,0x42c80000,0xfe967699,0,0,0);
  atexit(FUN_140624050);
  return;
}



/* 14000f430  FUN_14000f430  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000f430(void)

{
  _DAT_1407f4f48 = _DAT_1407f4f48 & 0xc0000000;
  DAT_1407f4f4c = DAT_1407f4f4c & 0xfe;
  uRam00000001407f4f70 = 0;
  _DAT_1407f4f78 = 0;
  _DAT_1407f4f80 = 0xf;
  _DAT_1407f4f68 = 0;
  _DAT_1407f4f88 = 0;
  _DAT_1407f4f90 = 0;
  uRam00000001407f4f98 = 0;
  _DAT_1407f4fa0 = 0;
  _DAT_1407f4fa8 = 0;
  _DAT_1407f4fb0 = 0;
  uRam00000001407f4fb8 = 0;
  _DAT_1407f4fc0 = 0;
  _DAT_1407f4fc8 = 0;
  _DAT_1407f4fd0 = 0;
  uRam00000001407f4fd8 = 0;
  _DAT_1407f4fe0 = 0;
  uRam00000001407f4ff0 = 0;
  _DAT_1407f4ff8 = 0;
  _DAT_1407f5000 = 0xf;
  _DAT_1407f4fe8 = 0;
  _DAT_1407f4f00 = 0;
  DAT_1407f4f08 = 0;
  DAT_1407f4f50 = 0;
  _DAT_1407f4f38 = 0;
  _DAT_1407f4f10 = 0;
  _DAT_1407f4f58 = 0;
  _DAT_1407f4f60 = 0;
  atexit(FUN_140624180);
  return;
}



/* 14000f510  FUN_14000f510  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000f510(void)

{
  _DAT_1407f5058 = _DAT_1407f5058 & 0xc0000000;
  DAT_1407f505c = DAT_1407f505c & 0xfe;
  uRam00000001407f5080 = 0;
  _DAT_1407f5088 = 0;
  _DAT_1407f5090 = 0xf;
  _DAT_1407f5078 = 0;
  _DAT_1407f5098 = 0;
  _DAT_1407f50a0 = 0;
  uRam00000001407f50a8 = 0;
  _DAT_1407f50b0 = 0;
  _DAT_1407f50b8 = 0;
  _DAT_1407f50c0 = 0;
  uRam00000001407f50c8 = 0;
  _DAT_1407f50d0 = 0;
  _DAT_1407f50d8 = 0;
  _DAT_1407f50e0 = 0;
  uRam00000001407f50e8 = 0;
  _DAT_1407f50f0 = 0;
  uRam00000001407f5100 = 0;
  _DAT_1407f5108 = 0;
  _DAT_1407f5110 = 0xf;
  _DAT_1407f50f8 = 0;
  _DAT_1407f5010 = 0;
  DAT_1407f5018 = 0;
  DAT_1407f5060 = 0;
  _DAT_1407f5048 = 0;
  _DAT_1407f5020 = 0;
  _DAT_1407f5068 = 0;
  _DAT_1407f5070 = 0;
  atexit(FUN_140624100);
  return;
}



/* 14000f5f0  FUN_14000f5f0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000f5f0(void)

{
  _DAT_1407f5168 = _DAT_1407f5168 & 0xc0000000;
  DAT_1407f516c = DAT_1407f516c & 0xfe;
  uRam00000001407f5190 = 0;
  _DAT_1407f5198 = 0;
  _DAT_1407f51a0 = 0xf;
  _DAT_1407f5188 = 0;
  _DAT_1407f51a8 = 0;
  _DAT_1407f51b0 = 0;
  uRam00000001407f51b8 = 0;
  _DAT_1407f51c0 = 0;
  _DAT_1407f51c8 = 0;
  _DAT_1407f51d0 = 0;
  uRam00000001407f51d8 = 0;
  _DAT_1407f51e0 = 0;
  _DAT_1407f51e8 = 0;
  _DAT_1407f51f0 = 0;
  uRam00000001407f51f8 = 0;
  _DAT_1407f5200 = 0;
  uRam00000001407f5210 = 0;
  _DAT_1407f5218 = 0;
  _DAT_1407f5220 = 0xf;
  _DAT_1407f5208 = 0;
  _DAT_1407f5120 = 0;
  DAT_1407f5128 = 0;
  DAT_1407f5170 = 0;
  _DAT_1407f5158 = 0;
  _DAT_1407f5130 = 0;
  _DAT_1407f5178 = 0;
  _DAT_1407f5180 = 0;
  atexit(FUN_140624080);
  return;
}



/* 14000f6d0  FUN_14000f6d0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000f6d0(void)

{
  DAT_1407f5278 = DAT_1407f5278 & 0xc0000000;
  DAT_1407f527c = DAT_1407f527c & 0xfe;
  uRam00000001407f52a0 = 0;
  _DAT_1407f52a8 = 0;
  _DAT_1407f52b0 = 0xf;
  _DAT_1407f5298 = 0;
  _DAT_1407f52b8 = 0;
  _DAT_1407f52c0 = 0;
  uRam00000001407f52c8 = 0;
  _DAT_1407f52d0 = 0;
  _DAT_1407f52d8 = 0;
  _DAT_1407f52e0 = 0;
  uRam00000001407f52e8 = 0;
  _DAT_1407f52f0 = 0;
  _DAT_1407f52f8 = 0;
  _DAT_1407f5300 = 0;
  uRam00000001407f5308 = 0;
  _DAT_1407f5310 = 0;
  uRam00000001407f5320 = 0;
  _DAT_1407f5328 = 0;
  _DAT_1407f5330 = 0xf;
  _DAT_1407f5318 = 0;
  _DAT_1407f5230 = 0;
  DAT_1407f5238 = 0;
  DAT_1407f5280 = 0;
  DAT_1407f5268 = 0;
  DAT_1407f5240 = 0;
  _DAT_1407f5288 = 0;
  _DAT_1407f5290 = 0;
  atexit(FUN_140624200);
  return;
}



/* 14000f7b0  FUN_14000f7b0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000f7b0(void)

{
  _DAT_1407f56f8 = _DAT_1407f56f8 & 0xc0000000;
  DAT_1407f56fc = DAT_1407f56fc & 0xfe;
  uRam00000001407f5720 = 0;
  _DAT_1407f5728 = 0;
  _DAT_1407f5730 = 0xf;
  _DAT_1407f5718 = 0;
  _DAT_1407f5738 = 0;
  _DAT_1407f5740 = 0;
  uRam00000001407f5748 = 0;
  _DAT_1407f5750 = 0;
  _DAT_1407f5758 = 0;
  _DAT_1407f5760 = 0;
  uRam00000001407f5768 = 0;
  _DAT_1407f5770 = 0;
  _DAT_1407f5778 = 0;
  _DAT_1407f5780 = 0;
  uRam00000001407f5788 = 0;
  _DAT_1407f5790 = 0;
  uRam00000001407f57a0 = 0;
  _DAT_1407f57a8 = 0;
  _DAT_1407f57b0 = 0xf;
  _DAT_1407f5798 = 0;
  _DAT_1407f56b0 = 0;
  DAT_1407f56b8 = 0;
  DAT_1407f5700 = 0;
  _DAT_1407f56e8 = 0;
  _DAT_1407f56c0 = 0;
  _DAT_1407f5708 = 0;
  _DAT_1407f5710 = 0;
  atexit(FUN_140624300);
  return;
}



/* 14000f890  FUN_14000f890  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000f890(void)

{
  _DAT_1407f55e8 = _DAT_1407f55e8 & 0xc0000000;
  DAT_1407f55ec = DAT_1407f55ec & 0xfe;
  uRam00000001407f5610 = 0;
  _DAT_1407f5618 = 0;
  _DAT_1407f5620 = 0xf;
  _DAT_1407f5608 = 0;
  _DAT_1407f5628 = 0;
  _DAT_1407f5630 = 0;
  uRam00000001407f5638 = 0;
  _DAT_1407f5640 = 0;
  _DAT_1407f5648 = 0;
  _DAT_1407f5650 = 0;
  uRam00000001407f5658 = 0;
  _DAT_1407f5660 = 0;
  _DAT_1407f5668 = 0;
  _DAT_1407f5670 = 0;
  uRam00000001407f5678 = 0;
  _DAT_1407f5680 = 0;
  uRam00000001407f5690 = 0;
  _DAT_1407f5698 = 0;
  _DAT_1407f56a0 = 0xf;
  _DAT_1407f5688 = 0;
  _DAT_1407f55a0 = 0;
  DAT_1407f55a8 = 0;
  DAT_1407f55f0 = 0;
  _DAT_1407f55d8 = 0;
  _DAT_1407f55b0 = 0;
  _DAT_1407f55f8 = 0;
  _DAT_1407f5600 = 0;
  atexit(FUN_140624280);
  return;
}



/* 14000f970  FUN_14000f970  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000f970(void)

{
  _DAT_1407f5918 = _DAT_1407f5918 & 0xc0000000;
  DAT_1407f591c = DAT_1407f591c & 0xfe;
  uRam00000001407f5940 = 0;
  _DAT_1407f5948 = 0;
  _DAT_1407f5950 = 0xf;
  _DAT_1407f5938 = 0;
  _DAT_1407f5958 = 0;
  _DAT_1407f5960 = 0;
  uRam00000001407f5968 = 0;
  _DAT_1407f5970 = 0;
  _DAT_1407f5978 = 0;
  _DAT_1407f5980 = 0;
  uRam00000001407f5988 = 0;
  _DAT_1407f5990 = 0;
  _DAT_1407f5998 = 0;
  _DAT_1407f59a0 = 0;
  uRam00000001407f59a8 = 0;
  _DAT_1407f59b0 = 0;
  uRam00000001407f59c0 = 0;
  _DAT_1407f59c8 = 0;
  _DAT_1407f59d0 = 0xf;
  _DAT_1407f59b8 = 0;
  _DAT_1407f58d0 = 0;
  DAT_1407f58d8 = 0;
  DAT_1407f5920 = 0;
  _DAT_1407f5908 = 0;
  _DAT_1407f58e0 = 0;
  _DAT_1407f5928 = 0;
  _DAT_1407f5930 = 0;
  atexit(FUN_140624400);
  return;
}



/* 14000fa50  FUN_14000fa50  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000fa50(void)

{
  _DAT_1407f5808 = _DAT_1407f5808 & 0xc0000000;
  DAT_1407f580c = DAT_1407f580c & 0xfe;
  uRam00000001407f5830 = 0;
  _DAT_1407f5838 = 0;
  _DAT_1407f5840 = 0xf;
  _DAT_1407f5828 = 0;
  _DAT_1407f5848 = 0;
  _DAT_1407f5850 = 0;
  uRam00000001407f5858 = 0;
  _DAT_1407f5860 = 0;
  _DAT_1407f5868 = 0;
  _DAT_1407f5870 = 0;
  uRam00000001407f5878 = 0;
  _DAT_1407f5880 = 0;
  _DAT_1407f5888 = 0;
  _DAT_1407f5890 = 0;
  uRam00000001407f5898 = 0;
  _DAT_1407f58a0 = 0;
  uRam00000001407f58b0 = 0;
  _DAT_1407f58b8 = 0;
  _DAT_1407f58c0 = 0xf;
  _DAT_1407f58a8 = 0;
  _DAT_1407f57c0 = 0;
  DAT_1407f57c8 = 0;
  DAT_1407f5810 = 0;
  _DAT_1407f57f8 = 0;
  _DAT_1407f57d0 = 0;
  _DAT_1407f5818 = 0;
  _DAT_1407f5820 = 0;
  atexit(FUN_140624380);
  return;
}



/* 14000fb30  FUN_14000fb30  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000fb30(void)

{
  _DAT_1407f54d8 = _DAT_1407f54d8 & 0xc0000000;
  DAT_1407f54dc = DAT_1407f54dc & 0xfe;
  uRam00000001407f5500 = 0;
  _DAT_1407f5508 = 0;
  _DAT_1407f5510 = 0xf;
  _DAT_1407f54f8 = 0;
  _DAT_1407f5518 = 0;
  _DAT_1407f5520 = 0;
  uRam00000001407f5528 = 0;
  _DAT_1407f5530 = 0;
  _DAT_1407f5538 = 0;
  _DAT_1407f5540 = 0;
  uRam00000001407f5548 = 0;
  _DAT_1407f5550 = 0;
  _DAT_1407f5558 = 0;
  _DAT_1407f5560 = 0;
  uRam00000001407f5568 = 0;
  _DAT_1407f5570 = 0;
  uRam00000001407f5580 = 0;
  _DAT_1407f5588 = 0;
  _DAT_1407f5590 = 0xf;
  _DAT_1407f5578 = 0;
  _DAT_1407f5490 = 0;
  DAT_1407f5498 = 0;
  DAT_1407f54e0 = 0;
  _DAT_1407f54c8 = 0;
  _DAT_1407f54a0 = 0;
  _DAT_1407f54e8 = 0;
  _DAT_1407f54f0 = 0;
  atexit(FUN_140624500);
  return;
}



/* 14000fc10  FUN_14000fc10  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000fc10(void)

{
  _DAT_1407f53c8 = _DAT_1407f53c8 & 0xc0000000;
  DAT_1407f53cc = DAT_1407f53cc & 0xfe;
  uRam00000001407f53f0 = 0;
  _DAT_1407f53f8 = 0;
  _DAT_1407f5400 = 0xf;
  _DAT_1407f53e8 = 0;
  _DAT_1407f5408 = 0;
  _DAT_1407f5410 = 0;
  uRam00000001407f5418 = 0;
  _DAT_1407f5420 = 0;
  _DAT_1407f5428 = 0;
  _DAT_1407f5430 = 0;
  uRam00000001407f5438 = 0;
  _DAT_1407f5440 = 0;
  _DAT_1407f5448 = 0;
  _DAT_1407f5450 = 0;
  uRam00000001407f5458 = 0;
  _DAT_1407f5460 = 0;
  uRam00000001407f5470 = 0;
  _DAT_1407f5478 = 0;
  _DAT_1407f5480 = 0xf;
  _DAT_1407f5468 = 0;
  _DAT_1407f5380 = 0;
  DAT_1407f5388 = 0;
  DAT_1407f53d0 = 0;
  _DAT_1407f53b8 = 0;
  _DAT_1407f5390 = 0;
  _DAT_1407f53d8 = 0;
  _DAT_1407f53e0 = 0;
  atexit(FUN_140624480);
  return;
}



/* 14000fd00  FUN_14000fd00  size=100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 100 bytes, 19 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14000fd00(void)

{
  DAT_1407f59e8 = FUN_1400ca748(0x1000,&PTR_14062d8a0);
  if (DAT_1407f59e8 == 0) {
    _DAT_1407f59e0 = 0;
  }
  DAT_1407f59f0 = 0x1000;
  DAT_1407f59f8 = FUN_1400ca748(0x4000,&PTR_14062d8a0);
  if (DAT_1407f59f8 == 0) {
    DAT_1407f59f0 = 0;
  }
  atexit(FUN_140624600);
  return;
}



/* 14000fd70  FUN_14000fd70  size=94 */

/* [analysis] engine; 94 bytes, 17 instrs, 0 branches; text: "GalaxyFrontTexBright"; callers: 0,
   callees: 2 */

void FUN_14000fd70(void)

{
  FUN_1405a4a00(&DAT_1419b2a50,"GalaxyFrontTexBright",0x3f800000,0,0x41200000,0xfe967699,0,0,0);
  atexit(FUN_140624630);
  return;
}



/* 14000fdd0  FUN_14000fdd0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000fdd0(void)

{
  _DAT_1407f6948 = _DAT_1407f6948 & 0xc0000000;
  DAT_1407f694c = DAT_1407f694c & 0xfe;
  uRam00000001407f6970 = 0;
  _DAT_1407f6978 = 0;
  _DAT_1407f6980 = 0xf;
  _DAT_1407f6968 = 0;
  _DAT_1407f6988 = 0;
  _DAT_1407f6990 = 0;
  uRam00000001407f6998 = 0;
  _DAT_1407f69a0 = 0;
  _DAT_1407f69a8 = 0;
  _DAT_1407f69b0 = 0;
  uRam00000001407f69b8 = 0;
  _DAT_1407f69c0 = 0;
  _DAT_1407f69c8 = 0;
  _DAT_1407f69d0 = 0;
  uRam00000001407f69d8 = 0;
  _DAT_1407f69e0 = 0;
  uRam00000001407f69f0 = 0;
  _DAT_1407f69f8 = 0;
  _DAT_1407f6a00 = 0xf;
  _DAT_1407f69e8 = 0;
  _DAT_1407f6900 = 0;
  DAT_1407f6908 = 0;
  DAT_1407f6950 = 0;
  _DAT_1407f6938 = 0;
  _DAT_1407f6910 = 0;
  _DAT_1407f6958 = 0;
  _DAT_1407f6960 = 0;
  atexit(FUN_1406246e0);
  return;
}



/* 14000feb0  FUN_14000feb0  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000feb0(void)

{
  _DAT_1407f6a58 = _DAT_1407f6a58 & 0xc0000000;
  DAT_1407f6a5c = DAT_1407f6a5c & 0xfe;
  uRam00000001407f6a80 = 0;
  _DAT_1407f6a88 = 0;
  _DAT_1407f6a90 = 0xf;
  _DAT_1407f6a78 = 0;
  _DAT_1407f6a98 = 0;
  _DAT_1407f6aa0 = 0;
  uRam00000001407f6aa8 = 0;
  _DAT_1407f6ab0 = 0;
  _DAT_1407f6ab8 = 0;
  _DAT_1407f6ac0 = 0;
  uRam00000001407f6ac8 = 0;
  _DAT_1407f6ad0 = 0;
  _DAT_1407f6ad8 = 0;
  _DAT_1407f6ae0 = 0;
  uRam00000001407f6ae8 = 0;
  _DAT_1407f6af0 = 0;
  uRam00000001407f6b00 = 0;
  _DAT_1407f6b08 = 0;
  _DAT_1407f6b10 = 0xf;
  _DAT_1407f6af8 = 0;
  _DAT_1407f6a10 = 0;
  DAT_1407f6a18 = 0;
  DAT_1407f6a60 = 0;
  _DAT_1407f6a48 = 0;
  _DAT_1407f6a20 = 0;
  _DAT_1407f6a68 = 0;
  _DAT_1407f6a70 = 0;
  atexit(FUN_140624660);
  return;
}



/* 14000ff90  FUN_14000ff90  size=210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 210 bytes, 31 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14000ff90(void)

{
  _DAT_1407f6838 = _DAT_1407f6838 & 0xc0000000;
  DAT_1407f683c = DAT_1407f683c & 0xfe;
  uRam00000001407f6860 = 0;
  _DAT_1407f6868 = 0;
  _DAT_1407f6870 = 0xf;
  _DAT_1407f6858 = 0;
  _DAT_1407f6878 = 0;
  _DAT_1407f6880 = 0;
  uRam00000001407f6888 = 0;
  _DAT_1407f6890 = 0;
  _DAT_1407f6898 = 0;
  _DAT_1407f68a0 = 0;
  uRam00000001407f68a8 = 0;
  _DAT_1407f68b0 = 0;
  _DAT_1407f68b8 = 0;
  _DAT_1407f68c0 = 0;
  uRam00000001407f68c8 = 0;
  _DAT_1407f68d0 = 0;
  uRam00000001407f68e0 = 0;
  _DAT_1407f68e8 = 0;
  _DAT_1407f68f0 = 0xf;
  _DAT_1407f68d8 = 0;
  _DAT_1407f67f0 = 0;
  DAT_1407f67f8 = 0;
  DAT_1407f6840 = 0;
  _DAT_1407f6828 = 0;
  _DAT_1407f6800 = 0;
  _DAT_1407f6848 = 0;
  _DAT_1407f6850 = 0;
  atexit(FUN_1406247e0);
  return;
}



