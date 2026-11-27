/* SpaceEngine decompilation, addresses 0x140290000-0x14029ffff */

/* 140290260  FUN_140290260  size=1233 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1233 bytes, 332 instrs, 43 branches; api: FUN_14014aa00; callers: 3, callees:
   7 */

void FUN_140290260(longlong param_1,int param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 ***pppuVar3;
  char cVar4;
  int iVar5;
  undefined8 ****ppppuVar6;
  undefined8 *_Buf1;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 ****ppppuVar10;
  longlong lVar11;
  undefined8 ****ppppuVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  undefined1 auStackY_198 [32];
  undefined8 ****local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong uStack_130;
  undefined8 ****local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined8 ****local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined8 ***local_e8;
  undefined8 ***local_e0;
  undefined4 local_d8;
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined8 ****local_88 [2];
  undefined8 ***local_78;
  ulonglong local_70;
  longlong local_68;
  undefined8 local_60;
  undefined4 local_58;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_198;
  lVar14 = (longlong)param_3;
  lVar11 = (longlong)param_2;
  lVar8 = (longlong)((param_3 + param_2) / 2) * 0x78 + *(longlong *)(param_1 + 8);
  FUN_14001a730(local_c8,lVar8);
  FUN_14001a730(local_a8,lVar8 + 0x20);
  FUN_14001a730(local_88,lVar8 + 0x40);
  lVar2 = *(longlong *)(lVar8 + 0x60);
  local_60 = *(undefined8 *)(lVar8 + 0x68);
  local_58 = *(undefined4 *)(lVar8 + 0x70);
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = (undefined8 ****)0x0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0xf;
  local_128 = (undefined8 ****)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = (undefined8 ****)0x0;
  iVar15 = param_2;
  local_68 = lVar2;
  iVar13 = param_3;
  do {
    lVar8 = *(longlong *)(param_1 + 8);
    ppppuVar12 = (undefined8 ****)(lVar8 + 0x40 + lVar11 * 0x78);
    while( true ) {
      ppppuVar10 = local_88;
      if (0xf < local_70) {
        ppppuVar10 = local_88[0];
      }
      pppuVar3 = ppppuVar12[2];
      ppppuVar6 = ppppuVar12;
      if ((undefined8 ***)0xf < ppppuVar12[3]) {
        ppppuVar6 = (undefined8 ****)*ppppuVar12;
      }
      if ((pppuVar3 == local_78) &&
         ((pppuVar3 == (undefined8 ***)0x0 ||
          (iVar5 = memcmp(ppppuVar6,ppppuVar10,(size_t)pppuVar3), iVar5 == 0)))) {
        cVar4 = lVar2 < (longlong)ppppuVar12[4];
      }
      else {
        cVar4 = FUN_14001ea90(ppppuVar12,local_88);
      }
      if (cVar4 == '\0') break;
      iVar15 = iVar15 + 1;
      lVar11 = lVar11 + 1;
      ppppuVar12 = ppppuVar12 + 0xf;
    }
    puVar9 = (undefined8 *)(lVar8 + 0x40 + lVar14 * 0x78);
    while( true ) {
      ppppuVar10 = local_88;
      if (0xf < local_70) {
        ppppuVar10 = local_88[0];
      }
      pppuVar3 = (undefined8 ***)puVar9[2];
      _Buf1 = puVar9;
      if (0xf < (ulonglong)puVar9[3]) {
        _Buf1 = (undefined8 *)*puVar9;
      }
      if ((pppuVar3 == local_78) &&
         ((pppuVar3 == (undefined8 ***)0x0 ||
          (iVar5 = memcmp(_Buf1,ppppuVar10,(size_t)pppuVar3), iVar5 == 0)))) {
        cVar4 = (longlong)puVar9[4] < lVar2;
      }
      else {
        cVar4 = FUN_14001ea90(local_88,puVar9);
      }
      if (cVar4 == '\0') break;
      iVar13 = iVar13 + -1;
      lVar14 = lVar14 + -1;
      puVar9 = puVar9 + -0xf;
    }
    if (lVar14 < lVar11) break;
    ppppuVar10 = (undefined8 ****)(*(longlong *)(param_1 + 8) + lVar11 * 0x78);
    if (&local_148 != (undefined8 *****)ppppuVar10) {
      ppppuVar6 = ppppuVar10;
      if ((undefined8 ***)0xf < ppppuVar10[3]) {
        ppppuVar6 = (undefined8 ****)*ppppuVar10;
      }
      FUN_140019160(&local_148,ppppuVar6,ppppuVar10[2]);
    }
    ppppuVar6 = ppppuVar10 + 4;
    if (&local_128 != (undefined8 *****)ppppuVar6) {
      if ((undefined8 ***)0xf < ppppuVar10[7]) {
        ppppuVar6 = (undefined8 ****)*ppppuVar6;
      }
      FUN_140019160(&local_128,ppppuVar6,ppppuVar10[6]);
    }
    ppppuVar6 = ppppuVar10 + 8;
    if (&local_108 != (undefined8 *****)ppppuVar12) {
      if ((undefined8 ***)0xf < ppppuVar10[0xb]) {
        ppppuVar6 = (undefined8 ****)*ppppuVar6;
      }
      FUN_140019160(&local_108,ppppuVar6,ppppuVar10[10]);
    }
    local_e8 = ppppuVar10[0xc];
    local_e0 = ppppuVar10[0xd];
    local_d8 = *(undefined4 *)(ppppuVar10 + 0xe);
    plVar1 = (longlong *)(lVar14 * 0x78 + *(longlong *)(param_1 + 8));
    lVar8 = *(longlong *)(param_1 + 8) + lVar11 * 0x78;
    if ((longlong *)lVar8 != plVar1) {
      plVar7 = plVar1;
      if (0xf < (ulonglong)plVar1[3]) {
        plVar7 = (longlong *)*plVar1;
      }
      FUN_140019160(lVar8,plVar7,plVar1[2]);
    }
    plVar7 = plVar1 + 4;
    if ((longlong *)(lVar8 + 0x20) != plVar7) {
      if (0xf < (ulonglong)plVar1[7]) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_140019160((longlong *)(lVar8 + 0x20),plVar7,plVar1[6]);
    }
    plVar7 = plVar1 + 8;
    if ((longlong *)(lVar8 + 0x40) != plVar7) {
      if (0xf < (ulonglong)plVar1[0xb]) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_140019160((longlong *)(lVar8 + 0x40),plVar7,plVar1[10]);
    }
    *(longlong *)(lVar8 + 0x60) = plVar1[0xc];
    *(longlong *)(lVar8 + 0x68) = plVar1[0xd];
    *(int *)(lVar8 + 0x70) = (int)plVar1[0xe];
    ppppuVar12 = (undefined8 ****)(*(longlong *)(param_1 + 8) + lVar14 * 0x78);
    if ((undefined8 *****)ppppuVar12 != &local_148) {
      ppppuVar10 = &local_148;
      if (0xf < uStack_130) {
        ppppuVar10 = local_148;
      }
      FUN_140019160(ppppuVar12,ppppuVar10,local_138);
    }
    if ((undefined8 *****)(ppppuVar12 + 4) != &local_128) {
      ppppuVar10 = &local_128;
      if (0xf < uStack_110) {
        ppppuVar10 = local_128;
      }
      FUN_140019160(ppppuVar12 + 4,ppppuVar10,local_118);
    }
    if ((undefined8 *****)(ppppuVar12 + 8) != &local_108) {
      ppppuVar10 = &local_108;
      if (0xf < uStack_f0) {
        ppppuVar10 = local_108;
      }
      FUN_140019160(ppppuVar12 + 8,ppppuVar10,local_f8);
    }
    ppppuVar12[0xc] = local_e8;
    ppppuVar12[0xd] = local_e0;
    *(undefined4 *)(ppppuVar12 + 0xe) = local_d8;
    iVar15 = iVar15 + 1;
    lVar11 = lVar11 + 1;
    iVar13 = iVar13 + -1;
    lVar14 = lVar14 + -1;
  } while (lVar11 <= lVar14);
  if (param_2 < iVar13) {
    FUN_140290260(param_1,param_2,iVar13);
  }
  if (iVar15 < param_3) {
    FUN_140290260(param_1,iVar15);
  }
  if (0xf < uStack_f0) {
    if ((0xfff < uStack_f0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1]))))
    goto LAB_140290719;
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_110) {
    if ((0xfff < uStack_110 + 1) &&
       (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1]))))
    goto LAB_140290719;
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_130) {
    if ((0xfff < uStack_130 + 1) &&
       (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
LAB_140290719:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001b7b0(local_88);
  FUN_14001b7b0(local_a8);
  FUN_14001b7b0(local_c8);
  return;
}



/* 140290740  FUN_140290740  size=127 */

/* [analysis] engine; 127 bytes, 36 instrs, 6 branches; callers: 0, callees: 2 */

undefined8 FUN_140290740(undefined8 param_1,longlong param_2,longlong param_3)

{
  size_t _Size;
  int iVar1;
  undefined8 uVar2;
  void *_Buf1;
  void *_Buf2;
  
  _Buf2 = (void *)(param_3 + 0x40);
  if (0xf < *(ulonglong *)(param_3 + 0x58)) {
    _Buf2 = *(void **)(param_3 + 0x40);
  }
  _Buf1 = (void *)(param_2 + 0x40);
  _Size = *(size_t *)(param_2 + 0x50);
  if (0xf < *(ulonglong *)(param_2 + 0x58)) {
    _Buf1 = *(void **)(param_2 + 0x40);
  }
  if (_Size == *(size_t *)(param_3 + 0x50)) {
    if (_Size != 0) {
      iVar1 = memcmp(_Buf1,_Buf2,_Size);
      if (iVar1 != 0) goto LAB_14029079d;
    }
    uVar2 = CONCAT71((int7)((ulonglong)*(longlong *)(param_3 + 0x60) >> 8),
                     *(longlong *)(param_2 + 0x60) < *(longlong *)(param_3 + 0x60));
  }
  else {
LAB_14029079d:
    uVar2 = FUN_14001ea90(param_3 + 0x40,param_2 + 0x40);
  }
  return uVar2;
}



/* 1402907d0  FUN_1402907d0  size=127 */

/* [analysis] engine; 127 bytes, 36 instrs, 6 branches; callers: 0, callees: 2 */

undefined8 FUN_1402907d0(undefined8 param_1,longlong param_2,longlong param_3)

{
  size_t _Size;
  int iVar1;
  undefined8 uVar2;
  void *_Buf1;
  void *_Buf2;
  
  _Buf2 = (void *)(param_3 + 0x40);
  if (0xf < *(ulonglong *)(param_3 + 0x58)) {
    _Buf2 = *(void **)(param_3 + 0x40);
  }
  _Buf1 = (void *)(param_2 + 0x40);
  _Size = *(size_t *)(param_2 + 0x50);
  if (0xf < *(ulonglong *)(param_2 + 0x58)) {
    _Buf1 = *(void **)(param_2 + 0x40);
  }
  if (_Size == *(size_t *)(param_3 + 0x50)) {
    if (_Size != 0) {
      iVar1 = memcmp(_Buf1,_Buf2,_Size);
      if (iVar1 != 0) goto LAB_14029082d;
    }
    uVar2 = CONCAT71((int7)((ulonglong)*(longlong *)(param_3 + 0x60) >> 8),
                     *(longlong *)(param_3 + 0x60) < *(longlong *)(param_2 + 0x60));
  }
  else {
LAB_14029082d:
    uVar2 = FUN_14001ea90(param_2 + 0x40,param_3 + 0x40);
  }
  return uVar2;
}



/* 140290860  FUN_140290860  size=2163 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 2163 bytes, 539 instrs, 61 branches; api: FindFirstFileA
   (KERNEL32.DLL), FUN_14014aa00, FindNextFileA (KERNEL32.DLL), FindClose (KERNEL32.DLL); callers:
   4, callees: 10 */

void FUN_140290860(longlong param_1,longlong *param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 param_5,int *param_6)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  BOOL BVar4;
  undefined8 *****pppppuVar5;
  LPCSTR ****pppppCVar6;
  HANDLE hFindFile;
  CHAR *pCVar7;
  longlong *plVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  int iVar16;
  longlong lVar17;
  undefined8 *****pppppuVar18;
  ulonglong uVar19;
  undefined1 auStackY_338 [32];
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  ulonglong local_2d0;
  ulonglong uStack_2c8;
  undefined8 *****local_2c0;
  longlong lStack_2b8;
  ulonglong local_2b0;
  ulonglong local_2a8;
  LPCSTR ****local_2a0;
  undefined8 uStack_298;
  ulonglong local_290;
  ulonglong uStack_288;
  ulonglong local_280;
  ulonglong uStack_278;
  ulonglong local_270;
  ulonglong uStack_268;
  ulonglong local_260;
  ulonglong uStack_258;
  ulonglong local_250;
  ulonglong uStack_248;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  longlong local_1f8;
  longlong lStack_1f0;
  longlong local_1e8;
  ulonglong uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  _WIN32_FIND_DATAA local_1b8;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_338;
  local_2c0 = (undefined8 *****)0x0;
  lStack_2b8 = 0;
  local_2b0 = 0;
  local_2a8 = 0;
  uVar12 = param_2[2];
  plVar8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    plVar8 = (longlong *)*param_2;
  }
  if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (uVar12 < 0x10) {
    uVar19 = 0xf;
    local_2a8 = 0xf;
    pppppuVar5 = (undefined8 *****)*plVar8;
    lStack_2b8 = plVar8[1];
    local_2c0 = pppppuVar5;
    local_2b0 = uVar12;
  }
  else {
    uVar19 = uVar12 | 0xf;
    if (uVar19 < 0x8000000000000000) {
      if (uVar19 < 0x16) {
        uVar19 = 0x16;
      }
    }
    else {
      uVar19 = 0x7fffffffffffffff;
    }
    pppppuVar5 = (undefined8 *****)FUN_14001ae20(uVar19 + 1);
    local_2c0 = pppppuVar5;
    local_2b0 = uVar12;
    local_2a8 = uVar19;
    FUN_1405f3b80(pppppuVar5,plVar8,uVar12 + 1);
  }
  uVar11 = uVar12 + 1;
  if (uVar12 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  pppppuVar18 = &local_2c0;
  if (0xf < uVar19) {
    pppppuVar18 = pppppuVar5;
  }
  local_2a0 = (LPCSTR ****)0x0;
  uStack_298 = 0;
  local_290 = 0;
  uStack_288 = 0;
  uVar10 = 0xf;
  pppppCVar6 = (LPCSTR ****)&local_2a0;
  if (0xf < uVar11) {
    uVar10 = uVar11 | 0xf;
    if (uVar10 < 0x8000000000000000) {
      if (uVar10 < 0x16) {
        uVar10 = 0x16;
      }
    }
    else {
      uVar10 = 0x7fffffffffffffff;
    }
    pppppCVar6 = (LPCSTR ****)FUN_14001ae20(uVar10 + 1);
    local_2a0 = pppppCVar6;
  }
  local_290 = uVar11;
  uStack_288 = uVar10;
  FUN_1405f3b80(pppppCVar6,pppppuVar18);
  *(CHAR *)((longlong)pppppCVar6 + uVar12) = '*';
  *(CHAR *)((longlong)pppppCVar6 + uVar11) = '\0';
  uStack_230 = 0;
  local_228 = 0;
  uStack_220 = 0xf;
  local_238 = 0;
  uStack_210 = 0;
  local_208 = 0;
  uStack_200 = 0xf;
  local_218 = 0;
  lStack_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0xf;
  local_1f8 = 0;
  local_1d8 = DAT_140d946d8;
  local_1d0 = DAT_140d946d8;
  pppppCVar6 = (LPCSTR ****)&local_2a0;
  if (0xf < uStack_288) {
    pppppCVar6 = local_2a0;
  }
  hFindFile = FindFirstFileA((LPCSTR)pppppCVar6,&local_1b8);
  if (hFindFile != (HANDLE)0xffffffffffffffff) {
    do {
      if ((((byte)local_1b8.dwFileAttributes & 0x10) != 0) &&
         ((local_1b8.cFileName[0] != '.' ||
          ((local_1b8.cFileName[1] != '\0' &&
           ((local_1b8.cFileName[1] != '.' || (local_1b8.cFileName[2] != '\0')))))))) {
        iVar16 = 0;
        lVar17 = 0;
        puVar15 = param_3;
        do {
          puVar13 = param_3 + (longlong)iVar16 * 4;
          if (0xf < (ulonglong)puVar15[3]) {
            puVar13 = (undefined8 *)*puVar15;
          }
          pCVar7 = local_1b8.cFileName;
          lVar14 = (longlong)puVar13 - (longlong)pCVar7;
          do {
            cVar1 = *pCVar7;
            cVar2 = pCVar7[lVar14];
            if (cVar1 != cVar2) break;
            pCVar7 = pCVar7 + 1;
          } while (cVar2 != '\0');
          if (cVar1 == cVar2) break;
          iVar16 = iVar16 + 1;
          lVar17 = lVar17 + 1;
          puVar15 = puVar15 + 4;
        } while (lVar17 < 9);
        if (iVar16 == 9) {
          local_2e0 = 0;
          uStack_2d8 = 0;
          local_2d0 = 0;
          uStack_2c8 = 0;
          uVar12 = 0xffffffffffffffff;
          do {
            uVar19 = uVar12;
            uVar12 = uVar19 + 1;
          } while (local_1b8.cFileName[uVar19 + 1] != '\0');
          if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          if (uVar12 < 0x10) {
            uStack_2c8 = 0xf;
            local_2d0 = uVar12;
            FUN_1405f3b80(&local_2e0,local_1b8.cFileName,uVar12);
            *(undefined1 *)((longlong)&local_2e0 + uVar19 + 1) = 0;
          }
          else {
            uVar19 = uVar12 | 0xf;
            if (uVar19 < 0x8000000000000000) {
              if (uVar19 < 0x16) {
                uVar19 = 0x16;
              }
            }
            else {
              uVar19 = 0x7fffffffffffffff;
            }
            lVar17 = FUN_14001ae20(uVar19 + 1);
            local_2e0 = lVar17;
            local_2d0 = uVar12;
            uStack_2c8 = uVar19;
            FUN_1405f3b80(lVar17,local_1b8.cFileName,uVar12);
            *(undefined1 *)(lVar17 + uVar12) = 0;
          }
          plVar8 = (longlong *)FUN_140019750(&local_2e0,0);
          lVar17 = *plVar8;
          lVar14 = plVar8[1];
          lVar3 = plVar8[2];
          uVar12 = plVar8[3];
          plVar8[2] = 0;
          plVar8[3] = 0xf;
          *(undefined1 *)plVar8 = 0;
          if (0xf < uStack_1e0) {
            if ((0xfff < uStack_1e0 + 1) &&
               (0x1f < (local_1f8 - *(longlong *)(local_1f8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_1f8 = lVar17;
          lStack_1f0 = lVar14;
          local_1e8 = lVar3;
          uStack_1e0 = uVar12;
          if (0xf < uStack_2c8) {
            if ((0xfff < uStack_2c8 + 1) &&
               (0x1f < (local_2e0 - *(longlong *)(local_2e0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          lVar17 = *(longlong *)(param_1 + 0x10);
          if (lVar17 == *(longlong *)(param_1 + 0x18)) {
            FUN_1400424f0(param_1 + 8,lVar17);
          }
          else {
            FUN_14001a730(lVar17,&local_238);
            FUN_14001a730(lVar17 + 0x20,&local_218);
            FUN_14001a730(lVar17 + 0x40,&local_1f8);
            *(undefined8 *)(lVar17 + 0x60) = local_1d8;
            *(undefined8 *)(lVar17 + 0x68) = local_1d0;
            *(undefined4 *)(lVar17 + 0x70) = local_1c8;
            *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x78;
          }
          if (*param_6 < 10) {
            *param_6 = *param_6 + 1;
            local_2e0 = 0;
            uStack_2d8 = 0;
            local_2d0 = 0;
            uStack_2c8 = 0;
            uVar12 = 0xffffffffffffffff;
            do {
              uVar19 = uVar12;
              uVar12 = uVar19 + 1;
            } while (local_1b8.cFileName[uVar19 + 1] != '\0');
            if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ac60();
            }
            if (uVar12 < 0x10) {
              uStack_2c8 = 0xf;
              local_2d0 = uVar12;
              FUN_1405f3b80(&local_2e0,local_1b8.cFileName,uVar12);
              *(undefined1 *)((longlong)&local_2e0 + uVar19 + 1) = 0;
            }
            else {
              uVar19 = uVar12 | 0xf;
              if (uVar19 < 0x8000000000000000) {
                if (uVar19 < 0x16) {
                  uVar19 = 0x16;
                }
              }
              else {
                uVar19 = 0x7fffffffffffffff;
              }
              lVar17 = FUN_14001ae20(uVar19 + 1);
              local_2e0 = lVar17;
              local_2d0 = uVar12;
              uStack_2c8 = uVar19;
              FUN_1405f3b80(lVar17,local_1b8.cFileName,uVar12);
              *(undefined1 *)(lVar17 + uVar12) = 0;
            }
            plVar8 = param_2;
            if (0xf < (ulonglong)param_2[3]) {
              plVar8 = (longlong *)*param_2;
            }
            puVar9 = (ulonglong *)FUN_140019750(&local_2e0,0,plVar8,param_2[2]);
            local_260 = *puVar9;
            uStack_258 = puVar9[1];
            local_250 = puVar9[2];
            uStack_248 = puVar9[3];
            puVar9[2] = 0;
            puVar9[3] = 0xf;
            *(undefined1 *)puVar9 = 0;
            puVar9 = (ulonglong *)FUN_14001a5f0(&local_260,&DAT_140685490,1);
            local_280 = *puVar9;
            uStack_278 = puVar9[1];
            local_270 = puVar9[2];
            uStack_268 = puVar9[3];
            puVar9[2] = 0;
            puVar9[3] = 0xf;
            *(undefined1 *)puVar9 = 0;
            FUN_140290860(param_1,&local_280);
            if (0xf < uStack_268) {
              if ((0xfff < uStack_268 + 1) &&
                 (0x1f < (local_280 - *(longlong *)(local_280 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_270 = 0;
            uStack_268 = 0xf;
            local_280 = local_280 & 0xffffffffffffff00;
            if (0xf < uStack_248) {
              if ((0xfff < uStack_248 + 1) &&
                 (0x1f < (local_260 - *(longlong *)(local_260 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_250 = 0;
            uStack_248 = 0xf;
            local_260 = local_260 & 0xffffffffffffff00;
            if (0xf < uStack_2c8) {
              if ((0xfff < uStack_2c8 + 1) &&
                 (0x1f < (local_2e0 - *(longlong *)(local_2e0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            *param_6 = *param_6 + -1;
          }
          pppppuVar5 = local_2c0;
          uVar19 = local_2a8;
        }
      }
      BVar4 = FindNextFileA(hFindFile,&local_1b8);
    } while (BVar4 != 0);
    FindClose(hFindFile);
  }
  FUN_14001b7b0(&local_1f8);
  FUN_14001b7b0(&local_218);
  FUN_14001b7b0();
  if (0xf < uStack_288) {
    if ((0xfff < uStack_288 + 1) &&
       ((LPCSTR)0x1f < (LPCSTR)((longlong)local_2a0 + (-8 - (longlong)local_2a0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_290 = 0;
  uStack_288 = 0xf;
  local_2a0 = (LPCSTR ****)((ulonglong)local_2a0 & 0xffffffffffffff00);
  if (0xf < uVar19) {
    pppppuVar18 = pppppuVar5;
    if ((0xfff < uVar19 + 1) &&
       (pppppuVar18 = (undefined8 *****)pppppuVar5[-1],
       0x1f < (ulonglong)((longlong)pppppuVar5 + (-8 - (longlong)pppppuVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppppuVar18);
  }
  return;
}



/* 1402910f0  FUN_1402910f0  size=2972 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 2972 bytes, 736 instrs, 90 branches; api: FUN_14014aa00,
   FindFirstFileA (KERNEL32.DLL), FindNextFileA (KERNEL32.DLL), FindClose (KERNEL32.DLL),
   FUN_1400a3b40; callers: 4, callees: 11 */

void FUN_1402910f0(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  uint param_5)

{
  undefined8 *****pppppuVar1;
  undefined8 uVar2;
  longlong lVar3;
  BOOL BVar4;
  int iVar5;
  undefined8 *****pppppuVar6;
  undefined8 *puVar7;
  HANDLE pvVar8;
  longlong lVar9;
  ulonglong *puVar10;
  LPCSTR ****pppppCVar11;
  undefined8 *****pppppuVar12;
  longlong lVar13;
  longlong *plVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 auStackY_358 [32];
  undefined8 *local_318;
  undefined8 *****local_308;
  undefined8 uStack_300;
  ulonglong local_2f8;
  ulonglong local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  ulonglong local_2d8;
  ulonglong uStack_2d0;
  LPCSTR ****local_2c8;
  undefined8 uStack_2c0;
  ulonglong local_2b8;
  ulonglong uStack_2b0;
  undefined8 *****local_2a8;
  ulonglong uStack_2a0;
  ulonglong local_298;
  ulonglong uStack_290;
  ulonglong local_288 [8];
  undefined8 *****local_248;
  longlong lStack_240;
  longlong local_238;
  ulonglong uStack_230;
  longlong local_228;
  longlong local_220;
  undefined4 local_218;
  LPCSTR ****local_208;
  ulonglong uStack_200;
  ulonglong local_1f8;
  ulonglong uStack_1f0;
  longlong local_1e0;
  _WIN32_FIND_DATAA local_1c8;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStackY_358;
  uStack_2c0 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0xf;
  local_2c8 = (LPCSTR ****)0x0;
  if ((param_5 & 1) != 0) {
    lVar9 = param_2[2];
    uVar17 = param_3[2];
    if (0x7fffffffffffffffU - lVar9 < uVar17) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    local_318 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      local_318 = (undefined8 *)*param_2;
    }
    puVar7 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar7 = (undefined8 *)*param_3;
    }
    local_2a8 = (undefined8 *****)0x0;
    uStack_2a0 = 0;
    local_298 = 0;
    uStack_290 = 0;
    uVar16 = uVar17 + lVar9;
    uVar15 = 0xf;
    pppppuVar6 = &local_2a8;
    if (0xf < uVar16) {
      uVar15 = uVar16 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar15 + 1);
      local_2a8 = pppppuVar6;
    }
    local_298 = uVar16;
    uStack_290 = uVar15;
    FUN_1405f3b80(pppppuVar6,local_318,lVar9);
    FUN_1405f3b80((longlong)pppppuVar6 + lVar9,puVar7,uVar17);
    *(undefined1 *)((longlong)pppppuVar6 + uVar16) = 0;
    puVar7 = (undefined8 *)FUN_14001a5f0(&local_2a8,&DAT_1406807fc);
    pppppCVar11 = (LPCSTR ****)*puVar7;
    uVar2 = puVar7[1];
    uVar17 = puVar7[2];
    uVar16 = puVar7[3];
    puVar7[2] = 0;
    puVar7[3] = 0xf;
    *(undefined1 *)puVar7 = 0;
    if (0xf < uStack_2b0) {
      if ((0xfff < uStack_2b0 + 1) &&
         ((LPCSTR)0x1f < (LPCSTR)((longlong)local_2c8 + (-8 - (longlong)local_2c8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_2c8 = pppppCVar11;
    uStack_2c0 = uVar2;
    local_2b8 = uVar17;
    uStack_2b0 = uVar16;
    if (0xf < uStack_290) {
      if ((0xfff < uStack_290 + 1) &&
         (0x1f < (ulonglong)((longlong)local_2a8 + (-8 - (longlong)local_2a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    pppppCVar11 = (LPCSTR ****)&local_2c8;
    if (0xf < uStack_2b0) {
      pppppCVar11 = local_2c8;
    }
    pvVar8 = FindFirstFileA((LPCSTR)pppppCVar11,&local_1c8);
    if (pvVar8 != (HANDLE)0xffffffffffffffff) {
      do {
        if ((((byte)local_1c8.dwFileAttributes & 0x10) != 0) &&
           ((local_1c8.cFileName[0] != '.' ||
            ((local_1c8.cFileName[1] != '\0' &&
             ((local_1c8.cFileName[1] != '.' || (local_1c8.cFileName[2] != '\0')))))))) {
          local_2e8 = 0;
          uStack_2e0 = 0;
          local_2d8 = 0;
          uStack_2d0 = 0;
          uVar17 = 0xffffffffffffffff;
          do {
            uVar16 = uVar17;
            uVar17 = uVar16 + 1;
          } while (local_1c8.cFileName[uVar16 + 1] != '\0');
          if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          if (uVar17 < 0x10) {
            uStack_2d0 = 0xf;
            local_2d8 = uVar17;
            FUN_1405f3b80(&local_2e8,local_1c8.cFileName,uVar17);
            *(undefined1 *)((longlong)local_288 + (uVar16 - 0x5f)) = 0;
          }
          else {
            uVar16 = uVar17 | 0xf;
            if (uVar16 < 0x8000000000000000) {
              if (uVar16 < 0x16) {
                uVar16 = 0x16;
              }
            }
            else {
              uVar16 = 0x7fffffffffffffff;
            }
            lVar9 = FUN_14001ae20(uVar16 + 1);
            local_2e8 = lVar9;
            local_2d8 = uVar17;
            uStack_2d0 = uVar16;
            FUN_1405f3b80(lVar9,local_1c8.cFileName,uVar17);
            *(undefined1 *)(lVar9 + uVar17) = 0;
          }
          puVar7 = param_3;
          if (0xf < (ulonglong)param_3[3]) {
            puVar7 = (undefined8 *)*param_3;
          }
          puVar10 = (ulonglong *)FUN_140019750(&local_2e8,0,puVar7,param_3[2]);
          local_2a8 = (undefined8 *****)*puVar10;
          uStack_2a0 = puVar10[1];
          local_298 = puVar10[2];
          uStack_290 = puVar10[3];
          puVar10[2] = 0;
          puVar10[3] = 0xf;
          *(undefined1 *)puVar10 = 0;
          puVar10 = (ulonglong *)FUN_14001a5f0(&local_2a8,&DAT_140685490,1);
          local_208 = (LPCSTR ****)*puVar10;
          uStack_200 = puVar10[1];
          local_1f8 = puVar10[2];
          uStack_1f0 = puVar10[3];
          puVar10[2] = 0;
          puVar10[3] = 0xf;
          *(undefined1 *)puVar10 = 0;
          FUN_1402910f0(param_1,param_2);
          if (0xf < uStack_1f0) {
            if ((0xfff < uStack_1f0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_1f8 = 0;
          uStack_1f0 = 0xf;
          local_208 = (LPCSTR ****)((ulonglong)local_208 & 0xffffffffffffff00);
          if (0xf < uStack_290) {
            FUN_14001b750(&local_2a8,local_2a8);
          }
          local_298 = 0;
          uStack_290 = 0xf;
          local_2a8 = (undefined8 *****)((ulonglong)local_2a8 & 0xffffffffffffff00);
          if (0xf < uStack_2d0) {
            if ((0xfff < uStack_2d0 + 1) &&
               (0x1f < (local_2e8 - *(longlong *)(local_2e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        BVar4 = FindNextFileA(pvVar8,&local_1c8);
      } while (BVar4 != 0);
      FindClose(pvVar8);
    }
  }
  lVar9 = param_2[2];
  uVar17 = param_3[2];
  if (0x7fffffffffffffffU - lVar9 < uVar17) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  local_308 = (undefined8 *****)0x0;
  uStack_300 = 0;
  local_2f8 = 0;
  local_2f0 = 0;
  uVar16 = uVar17 + lVar9;
  uVar15 = 0xf;
  pppppuVar6 = &local_308;
  if (0xf < uVar16) {
    uVar15 = uVar16 | 0xf;
    if (uVar15 < 0x8000000000000000) {
      if (uVar15 < 0x16) {
        uVar15 = 0x16;
      }
    }
    else {
      uVar15 = 0x7fffffffffffffff;
    }
    pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar15 + 1);
    local_308 = pppppuVar6;
  }
  local_2f8 = uVar16;
  local_2f0 = uVar15;
  FUN_1405f3b80(pppppuVar6,param_2,lVar9);
  FUN_1405f3b80((longlong)pppppuVar6 + lVar9,param_3,uVar17);
  *(undefined1 *)((longlong)pppppuVar6 + uVar16) = 0;
  uVar17 = local_2f8;
  puVar10 = param_4 + 2;
  if (0x7fffffffffffffff - local_2f8 < *puVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  pppppuVar6 = &local_308;
  if (0xf < local_2f0) {
    pppppuVar6 = local_308;
  }
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  local_208 = (LPCSTR ****)0x0;
  uStack_200 = 0;
  uVar16 = local_2f8 + *puVar10;
  uVar15 = 0xf;
  pppppCVar11 = (LPCSTR ****)&local_208;
  if (0xf < uVar16) {
    uVar15 = uVar16 | 0xf;
    if (uVar15 < 0x8000000000000000) {
      if (uVar15 < 0x16) {
        uVar15 = 0x16;
      }
    }
    else {
      uVar15 = 0x7fffffffffffffff;
    }
    pppppCVar11 = (LPCSTR ****)FUN_14001ae20(uVar15 + 1);
    local_208 = pppppCVar11;
  }
  local_1f8 = uVar16;
  uStack_1f0 = uVar15;
  FUN_1405f3b80(pppppCVar11,pppppuVar6,uVar17);
  FUN_1405f3b80((LPCSTR)((longlong)pppppCVar11 + uVar17),param_4);
  *(CHAR *)((longlong)pppppCVar11 + uVar16) = '\0';
  if (0xf < uStack_2b0) {
    if ((0xfff < uStack_2b0 + 1) &&
       ((LPCSTR)0x1f < (LPCSTR)((longlong)local_2c8 + (-8 - (longlong)local_2c8[-1]))))
    goto LAB_140291c85;
    thunk_FUN_14014aa00();
  }
  local_2c8 = local_208;
  uStack_2c0 = uStack_200;
  local_2b8 = local_1f8;
  uStack_2b0 = uStack_1f0;
  pppppuVar6 = &local_308;
  if (0xf < local_2f0) {
    pppppuVar6 = local_308;
  }
  if ((local_2f8 < DAT_140d94560) ||
     ((DAT_140d94560 != 0 &&
      ((pppppuVar1 = (undefined8 *****)(local_2f8 + (longlong)pppppuVar6),
       pppppuVar12 = (undefined8 *****)thunk_FUN_1400a3b40(pppppuVar6,pppppuVar1),
       pppppuVar12 == pppppuVar1 || (pppppuVar12 != pppppuVar6)))))) {
    lVar9 = 0;
  }
  else {
    lVar9 = DAT_140d946d0;
  }
  local_288[1] = 0;
  local_288[2] = 0;
  local_288[3] = 0xf;
  local_288[0] = 0;
  local_288[5] = 0;
  local_288[6] = 0;
  local_288[7] = 0xf;
  local_288[4] = 0;
  lStack_240 = 0;
  local_238 = 0;
  uStack_230 = 0xf;
  local_248 = (undefined8 *****)0x0;
  pppppCVar11 = (LPCSTR ****)&local_2c8;
  if (0xf < uStack_2b0) {
    pppppCVar11 = local_2c8;
  }
  pvVar8 = FindFirstFileA((LPCSTR)pppppCVar11,&local_1c8);
  if (pvVar8 != (HANDLE)0xffffffffffffffff) {
    do {
      if (((byte)local_1c8.dwFileAttributes & 0x10) == 0) {
        local_2e8 = 0;
        uStack_2e0 = 0;
        local_2d8 = 0;
        uStack_2d0 = 0;
        uVar17 = 0xffffffffffffffff;
        do {
          uVar16 = uVar17;
          uVar17 = uVar16 + 1;
        } while (local_1c8.cFileName[uVar16 + 1] != '\0');
        if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (uVar17 < 0x10) {
          uStack_2d0 = 0xf;
          local_2d8 = uVar17;
          FUN_1405f3b80(&local_2e8,local_1c8.cFileName,uVar17);
          *(undefined1 *)((longlong)local_288 + (uVar16 - 0x5f)) = 0;
        }
        else {
          uVar16 = uVar17 | 0xf;
          if (uVar16 < 0x8000000000000000) {
            if (uVar16 < 0x16) {
              uVar16 = 0x16;
            }
          }
          else {
            uVar16 = 0x7fffffffffffffff;
          }
          lVar13 = FUN_14001ae20(uVar16 + 1);
          local_2e8 = lVar13;
          local_2d8 = uVar17;
          uStack_2d0 = uVar16;
          FUN_1405f3b80(lVar13,local_1c8.cFileName,uVar17);
          *(undefined1 *)(lVar13 + uVar17) = 0;
        }
        plVar14 = (longlong *)FUN_140019750(&local_2e8,0);
        pppppuVar6 = (undefined8 *****)*plVar14;
        lVar13 = plVar14[1];
        lVar3 = plVar14[2];
        uVar17 = plVar14[3];
        plVar14[2] = 0;
        plVar14[3] = 0xf;
        *(undefined1 *)plVar14 = 0;
        if (0xf < uStack_230) {
          if ((0xfff < uStack_230 + 1) &&
             (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_248 = pppppuVar6;
        lStack_240 = lVar13;
        local_238 = lVar3;
        uStack_230 = uVar17;
        if (0xf < uStack_2d0) {
          if ((0xfff < uStack_2d0 + 1) && (0x1f < (local_2e8 - *(longlong *)(local_2e8 + -8)) - 8U))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        pppppuVar6 = &local_248;
        if (0xf < uStack_230) {
          pppppuVar6 = local_248;
        }
        iVar5 = FUN_14013fdb4(pppppuVar6,&local_208);
        if (iVar5 == 0) {
          local_228 = lVar9 + local_1e0;
          local_220 = local_1e0;
        }
        else {
          local_220 = DAT_140d946d8;
          local_228 = DAT_140d946d8;
        }
        lVar13 = *(longlong *)(param_1 + 0x10);
        if (lVar13 == *(longlong *)(param_1 + 0x18)) {
          FUN_1400424f0(param_1 + 8,lVar13);
        }
        else {
          FUN_14001a730(lVar13,local_288);
          FUN_14001a730(lVar13 + 0x20,local_288 + 4);
          FUN_14001a730(lVar13 + 0x40,&local_248);
          *(longlong *)(lVar13 + 0x60) = local_228;
          *(longlong *)(lVar13 + 0x68) = local_220;
          *(undefined4 *)(lVar13 + 0x70) = local_218;
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x78;
        }
      }
      BVar4 = FindNextFileA(pvVar8,&local_1c8);
    } while (BVar4 != 0);
    FindClose(pvVar8);
  }
  if (0xf < uStack_230) {
    if ((0xfff < uStack_230 + 1) &&
       (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1]))))
    goto LAB_140291c85;
    thunk_FUN_14014aa00();
  }
  local_238 = 0;
  uStack_230 = 0xf;
  local_248 = (undefined8 *****)((ulonglong)local_248 & 0xffffffffffffff00);
  if (0xf < local_288[7]) {
    if ((0xfff < local_288[7] + 1) && (0x1f < (local_288[4] - *(longlong *)(local_288[4] - 8)) - 8))
    goto LAB_140291c85;
    thunk_FUN_14014aa00();
  }
  local_288[6] = 0;
  local_288[7] = 0xf;
  local_288[4] = local_288[4] & 0xffffffffffffff00;
  if (0xf < local_288[3]) {
    if ((0xfff < local_288[3] + 1) && (0x1f < (local_288[0] - *(longlong *)(local_288[0] - 8)) - 8))
    {
LAB_140291c85:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_288[2] = 0;
  local_288[3] = 0xf;
  local_288[0] = local_288[0] & 0xffffffffffffff00;
  if (0xf < local_2f0) {
    if ((0xfff < local_2f0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_308 + (-8 - (longlong)local_308[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_2f8 = 0;
  local_2f0 = 0xf;
  local_308 = (undefined8 *****)((ulonglong)local_308 & 0xffffffffffffff00);
  if (0xf < uStack_2b0) {
    if ((0xfff < uStack_2b0 + 1) &&
       ((LPCSTR)0x1f < (LPCSTR)((longlong)local_2c8 + (-8 - (longlong)local_2c8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140291ca0  FUN_140291ca0  size=144 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 144 bytes, 40 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_140291ca0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4,
                  longlong *param_5)

{
  int iVar1;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  longlong local_30;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStack_78;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  iVar1 = FUN_14013fdb4(param_2,local_58);
  if (iVar1 == 0) {
    *param_4 = *param_3 + local_30;
    *param_5 = local_30;
  }
  else {
    *param_4 = *(longlong *)(param_1 + 0x2e8);
    *param_5 = *(longlong *)(param_1 + 0x2e8);
  }
  return;
}



/* 140291d40  FUN_140291d40  size=56 */

/* [analysis] engine; 56 bytes, 18 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 FUN_140291d40(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_1400420a0(param_2,param_1 + 0x160,0);
  if (lVar1 == 0) {
    return *(undefined8 *)(param_1 + 0x2e0);
  }
  return 0;
}



/* 140291d80  FUN_140291d80  size=9082 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 9082 bytes, 2046 instrs, 234 branches; api: FUN_14014aa00; text:
   "DefConfigDir" "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the
   global section) " "DefSaveDir" "DefPreviewsDir" "DataDir"; callers: 1, callees: 33 */

undefined8 FUN_140291d80(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined8 ****ppppuVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  longlong lVar18;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined4 extraout_XMM0_Da_10;
  undefined4 extraout_XMM0_Da_11;
  undefined4 extraout_XMM0_Da_12;
  undefined4 extraout_XMM0_Da_13;
  undefined1 auStackY_678 [32];
  undefined4 local_638 [2];
  undefined8 *local_630;
  undefined8 *puStack_628;
  undefined8 local_620;
  undefined4 local_618;
  ulonglong local_610;
  undefined8 ****local_608;
  longlong lStack_600;
  ulonglong local_5f8;
  ulonglong uStack_5f0;
  undefined8 ****local_5e8;
  longlong lStack_5e0;
  ulonglong local_5d8;
  ulonglong uStack_5d0;
  undefined8 ****local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  ulonglong uStack_5b0;
  longlong local_5a8 [3];
  int local_590;
  int local_55c;
  int aiStack_554 [192];
  char acStack_254 [76];
  undefined8 local_208;
  byte local_1ff;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 ****local_158 [3];
  ulonglong local_140;
  undefined8 ****local_138 [3];
  ulonglong local_120;
  undefined8 ****local_118 [3];
  ulonglong local_100;
  undefined8 ****local_f8 [3];
  ulonglong local_e0;
  undefined8 ****local_d8 [3];
  ulonglong local_c0;
  undefined8 ****local_b8 [3];
  ulonglong local_a0;
  undefined8 ****local_98 [3];
  ulonglong local_80;
  undefined8 ****local_78 [3];
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_678;
  local_5a8[0] = 0;
  local_5a8[1] = 0;
  local_5a8[2] = 0;
  local_208 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0xf;
  local_1d0 = 0;
  uStack_198 = 0;
  local_190 = 0;
  local_188 = 0xf;
  local_1a0 = 0;
  uStack_178 = 0;
  local_170 = 0;
  local_168 = 0xf;
  local_180 = 0;
  local_160 = 0;
  plVar11 = (longlong *)(param_1 + 0x328);
  lVar18 = *(longlong *)(param_1 + 0x338);
  local_610 = param_2[2];
  if (0x7fffffffffffffffU - lVar18 < local_610) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (0xf < *(ulonglong *)(param_1 + 0x340)) {
    plVar11 = (longlong *)*plVar11;
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_5e8 = (undefined8 ****)0x0;
  lStack_5e0 = 0;
  local_5d8 = 0;
  uStack_5d0 = 0;
  uVar14 = local_610 + lVar18;
  uVar15 = 0xf;
  ppppuVar7 = &local_5e8;
  if (0xf < uVar14) {
    uVar15 = uVar14 | 0xf;
    if (uVar15 < 0x8000000000000000) {
      if (uVar15 < 0x16) {
        uVar15 = 0x16;
      }
    }
    else {
      uVar15 = 0x7fffffffffffffff;
    }
    ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar15 + 1);
    local_5e8 = ppppuVar7;
  }
  local_5d8 = uVar14;
  uStack_5d0 = uVar15;
  FUN_1405f3b80(ppppuVar7,plVar11,lVar18);
  FUN_1405f3b80((longlong)ppppuVar7 + lVar18,param_2,local_610);
  *(undefined1 *)((longlong)ppppuVar7 + uVar14) = 0;
  cVar5 = FUN_1402c7c70(local_5a8,&local_5e8,0x11);
  if (0xf < uStack_5d0) {
    ppppuVar7 = local_5e8;
    if ((0xfff < uStack_5d0 + 1) &&
       (ppppuVar7 = (undefined8 ****)local_5e8[-1],
       0x1f < (ulonglong)((longlong)local_5e8 + (-8 - (longlong)ppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar7);
  }
  if (cVar5 != '\0') {
    cVar5 = FUN_1402c53c0(local_5a8,"DefConfigDir");
    if (cVar5 == '\0') {
      if ((local_1ff & 1) != 0) {
        if (acStack_254[local_55c] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","DefConfigDir");
        }
        else {
          lStack_600 = 0;
          local_5f8 = 0;
          uStack_5f0 = 0xf;
          local_608 = (undefined8 ****)0x0;
          iVar6 = aiStack_554[local_55c];
          if ((-1 < iVar6) && (iVar6 < local_590)) {
            if (1 < iVar6) {
              iVar6 = iVar6 + -1;
            }
            lVar18 = local_5a8[0] + (longlong)iVar6 * 0x28;
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","DefConfigDir",
                          *(undefined8 *)(lVar18 + 8),*(undefined4 *)(lVar18 + 0x1c));
          }
        }
      }
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x3a8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"DefSaveDir");
    if (cVar5 == '\0') {
      if ((local_1ff & 1) != 0) {
        if (acStack_254[local_55c] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","DefSaveDir");
        }
        else {
          lStack_600 = 0;
          local_5f8 = 0;
          uStack_5f0 = 0xf;
          local_608 = (undefined8 ****)0x0;
          iVar6 = aiStack_554[local_55c];
          if ((-1 < iVar6) && (iVar6 < local_590)) {
            if (1 < iVar6) {
              iVar6 = iVar6 + -1;
            }
            lVar18 = local_5a8[0] + (longlong)iVar6 * 0x28;
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","DefSaveDir",
                          *(undefined8 *)(lVar18 + 8),*(undefined4 *)(lVar18 + 0x1c));
          }
        }
      }
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x3c8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"DefPreviewsDir");
    if (cVar5 == '\0') {
      if ((local_1ff & 1) != 0) {
        if (acStack_254[local_55c] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","DefPreviewsDir");
        }
        else {
          lStack_600 = 0;
          local_5f8 = 0;
          uStack_5f0 = 0xf;
          local_608 = (undefined8 ****)0x0;
          iVar6 = aiStack_554[local_55c];
          if ((-1 < iVar6) && (iVar6 < local_590)) {
            if (1 < iVar6) {
              iVar6 = iVar6 + -1;
            }
            lVar18 = local_5a8[0] + (longlong)iVar6 * 0x28;
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","DefPreviewsDir",
                          *(undefined8 *)(lVar18 + 8),*(undefined4 *)(lVar18 + 0x1c));
          }
        }
      }
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 1000,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"DataDir");
    if (cVar5 == '\0') {
      if ((local_1ff & 1) != 0) {
        if (acStack_254[local_55c] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","DataDir");
        }
        else {
          lStack_600 = 0;
          local_5f8 = 0;
          uStack_5f0 = 0xf;
          local_608 = (undefined8 ****)0x0;
          iVar6 = aiStack_554[local_55c];
          if ((-1 < iVar6) && (iVar6 < local_590)) {
            if (1 < iVar6) {
              iVar6 = iVar6 + -1;
            }
            lVar18 = local_5a8[0] + (longlong)iVar6 * 0x28;
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","DataDir",
                          *(undefined8 *)(lVar18 + 8),*(undefined4 *)(lVar18 + 0x1c));
          }
        }
      }
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x408,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"AddonsDir");
    if (cVar5 == '\0') {
      if ((local_1ff & 1) != 0) {
        if (acStack_254[local_55c] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","AddonsDir");
        }
        else {
          lStack_600 = 0;
          local_5f8 = 0;
          uStack_5f0 = 0xf;
          local_608 = (undefined8 ****)0x0;
          iVar6 = aiStack_554[local_55c];
          if ((-1 < iVar6) && (iVar6 < local_590)) {
            if (1 < iVar6) {
              iVar6 = iVar6 + -1;
            }
            lVar18 = local_5a8[0] + (longlong)iVar6 * 0x28;
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","AddonsDir",
                          *(undefined8 *)(lVar18 + 8),*(undefined4 *)(lVar18 + 0x1c));
          }
        }
      }
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x428,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserAddonsDir");
    if (cVar5 == '\0') {
      if ((local_1ff & 1) != 0) {
        if (acStack_254[local_55c] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","UserAddonsDir");
        }
        else {
          lStack_600 = 0;
          local_5f8 = 0;
          uStack_5f0 = 0xf;
          local_608 = (undefined8 ****)0x0;
          iVar6 = aiStack_554[local_55c];
          if ((-1 < iVar6) && (iVar6 < local_590)) {
            if (1 < iVar6) {
              iVar6 = iVar6 + -1;
            }
            lVar18 = local_5a8[0] + (longlong)iVar6 * 0x28;
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","UserAddonsDir",
                          *(undefined8 *)(lVar18 + 8),*(undefined4 *)(lVar18 + 0x1c));
          }
        }
      }
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x448,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x468,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CacheDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CacheDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x488,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserConfigSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserConfigSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x4a8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserSaveSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserSaveSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x4c8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserPreviewsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserPreviewsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x4e8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserScreenshotsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserScreenshotsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x508,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserScreenshotsHDSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserScreenshotsHDSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x528,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserVideoSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserVideoSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x548,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserLogsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserLogsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x568,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserExportSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserExportSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x588,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserImportSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserImportSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x5a8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"UserWorkshopSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"UserWorkshopSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x5c8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CacheShadersSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CacheShadersSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x5e8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CacheModelsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CacheModelsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x628,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CacheGalaxiesSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CacheGalaxiesSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x648,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CacheNebulaeSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CacheNebulaeSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x668,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CatalogsDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CatalogsDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x688,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"EphemeridesDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"EphemeridesDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x6a8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"LocaleDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"LocaleDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x6c8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ModelsDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ModelsDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x6e8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"MusicDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"MusicDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x708,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ScriptsDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ScriptsDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x728,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ShadersDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ShadersDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x748,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"SoundsDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"SoundsDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x768,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x788,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CatalogsGalaxiesSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CatalogsGalaxiesSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x7a8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CatalogsStarsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CatalogsStarsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x7c8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CatalogsClustersSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CatalogsClustersSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x7e8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CatalogsNebulaeSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CatalogsNebulaeSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x808,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"CatalogsPlanetsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"CatalogsPlanetsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x828,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesCommonSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesCommonSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x848,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesPlanetsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesPlanetsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x868,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesPlanetDetailSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesPlanetDetailSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x888,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesPlanetSampleSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesPlanetSampleSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x8a8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesGalaxiesSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesGalaxiesSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x8c8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesNebulaeSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesNebulaeSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x8e8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesSpacecraftSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesSpacecraftSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x908,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesBuildingsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesBuildingsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x928,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesFlaresSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesFlaresSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x948,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"TexturesCustomSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"TexturesCustomSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x968,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ModelsAtmoSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ModelsAtmoSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x988,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ModelsBuildingsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ModelsBuildingsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x9a8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ModelsGalaxiesSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ModelsGalaxiesSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x9c8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ModelsNebulaeSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ModelsNebulaeSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0x9e8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ModelsCustomSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ModelsCustomSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xa08,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ModelsPlanetsSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ModelsPlanetsSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xa28,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ModelsSpacecraftSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ModelsSpacecraftSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xa48,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"SoundsSpacecraftSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"SoundsSpacecraftSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xa68,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"SoundsMenuSubDir");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"SoundsMenuSubDir");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xa88,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileMainDef");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileMainDef");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xaa8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileMainUser");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileMainUser");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xac8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileMainUpdate");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileMainUpdate");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xae8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileSaveDef");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileSaveDef");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xb08,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileSaveUser");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileSaveUser");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xb28,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFilePlacesDef");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFilePlacesDef");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xb48,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFilePlacesUser");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFilePlacesUser");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xb68,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileFfmpeg");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileFfmpeg");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xb88,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileKeys");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileKeys");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xba8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileSpacecraft");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileSpacecraft");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xbc8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileJournal");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileJournal");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xbe8,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileConsole");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileConsole");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xc08,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ConfigFileAddons");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ConfigFileAddons");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xc28,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"LogFile");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"LogFile");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xc48,1);
    }
    cVar5 = FUN_1402c53c0(local_5a8,"ShaderLogFile");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(local_5a8,"ShaderLogFile");
    }
    else {
      FUN_1402c8860(local_5a8,param_1 + 0xc68,1);
    }
    lVar18 = param_1 + 0x468;
    cVar5 = FUN_140294480(param_1,lVar18);
    if ((cVar5 != '\0') && (cVar5 = FUN_140294480(param_1,param_1 + 0x448), cVar5 != '\0')) {
      lVar1 = param_1 + 0x488;
      cVar5 = FUN_140294480(param_1,lVar1);
      if (cVar5 != '\0') {
        FUN_140018fa0(param_1 + 0x1a0,param_1 + 0x448);
        uVar8 = FUN_140022dc0(param_1 + 0x1a0,&local_608,0,*(longlong *)(param_1 + 0x1b0) + -1);
        FUN_14001b050(param_1 + 0x140,uVar8);
        FUN_14001b7b0(&local_608);
        lVar2 = param_1 + 0x4a8;
        uVar8 = FUN_140021b70(&local_5e8,lVar18,lVar2);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da,&local_608,uVar8);
        FUN_14001b050(lVar2,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        lVar3 = param_1 + 0x4c8;
        uVar8 = FUN_140021b70(&local_5e8,lVar18,lVar3);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_00,&local_608,uVar8);
        FUN_14001b050(lVar3,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        lVar4 = param_1 + 0x4e8;
        uVar8 = FUN_140021b70(&local_5e8,lVar18,lVar4);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_01,&local_608,uVar8);
        FUN_14001b050(lVar4,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar18,param_1 + 0x508);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_02,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x508,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar18,param_1 + 0x528);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_03,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x528,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar18,param_1 + 0x548);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_04,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x548,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar18,param_1 + 0x568);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_05,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x568,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar18,param_1 + 0x588);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_06,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x588,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar18,param_1 + 0x5a8);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_07,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x5a8,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar18,param_1 + 0x5c8);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_08,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x5c8,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar1,param_1 + 0x5e8);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_09,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x5e8,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar1,param_1 + 0x608);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_10,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x608,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar1,param_1 + 0x628);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_11,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x628,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar1,param_1 + 0x648);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_12,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x648,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        uVar8 = FUN_140021b70(&local_5e8,lVar1,param_1 + 0x668);
        uVar8 = FUN_1402941d0(extraout_XMM0_Da_13,&local_608,uVar8);
        FUN_14001b050(param_1 + 0x668,uVar8);
        FUN_14001b7b0(&local_608);
        FUN_14001b7b0(&local_5e8);
        plVar11 = (longlong *)(param_1 + 0xac8);
        lVar18 = param_1 + 0x3a8;
        FUN_140021b70(local_78,lVar18,plVar11);
        FUN_140021b70(local_98,lVar18,param_1 + 0xb28);
        FUN_140021b70(local_b8,lVar18,param_1 + 0xb68);
        FUN_140021b70(local_d8,lVar18,param_1 + 0xba8);
        FUN_140021b70(local_f8,lVar18,param_1 + 0xbc8);
        FUN_140021b70(local_118,lVar18,param_1 + 0xbe8);
        FUN_140021b70(local_138,lVar18,param_1 + 0xc08);
        FUN_140021b70(local_158,lVar18,param_1 + 0xc28);
        uStack_5c0 = 0;
        local_5b8 = 6;
        uStack_5b0 = 0xf;
        local_5c8 = (undefined8 ****)0x2f6568636163;
        uVar8 = FUN_140021b70(&local_608,lVar18,param_1 + 0xaa8);
        FUN_14001b050(param_1 + 0xaa8,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,lVar18,param_1 + 0xae8);
        FUN_14001b050(param_1 + 0xae8,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,lVar18,param_1 + 0xb88);
        FUN_14001b050(param_1 + 0xb88,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,param_1 + 0x3c8,param_1 + 0xb08);
        FUN_14001b050(param_1 + 0xb08,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,param_1 + 0x3c8,param_1 + 0xb48);
        FUN_14001b050(param_1 + 0xb48,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,lVar2,plVar11);
        FUN_14001b050(plVar11,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,lVar2,param_1 + 0xbe8);
        FUN_14001b050(param_1 + 0xbe8,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,lVar2,param_1 + 0xbc8);
        FUN_14001b050(param_1 + 0xbc8,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,lVar2,param_1 + 0xc08);
        FUN_14001b050(param_1 + 0xc08,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,lVar2,param_1 + 0xba8);
        FUN_14001b050(param_1 + 0xba8,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,lVar2,param_1 + 0xc28);
        FUN_14001b050(param_1 + 0xc28,uVar8);
        FUN_14001b7b0(&local_608);
        plVar17 = (longlong *)(param_1 + 0xb28);
        uVar8 = FUN_140021b70(&local_608,lVar3,plVar17);
        FUN_14001b050(plVar17,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,lVar3,param_1 + 0xb68);
        FUN_14001b050(param_1 + 0xb68,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,param_1 + 0x568,param_1 + 0xc48);
        FUN_14001b050(param_1 + 0xc48,uVar8);
        FUN_14001b7b0(&local_608);
        uVar8 = FUN_140021b70(&local_608,param_1 + 0x568,param_1 + 0xc68);
        FUN_14001b050(param_1 + 0xc68,uVar8);
        FUN_14001b7b0(&local_608);
        local_610 = FUN_14003e160(param_1 + 0xa48,0x2f,*(longlong *)(param_1 + 0xa58) + -2);
        if ((int)local_610 == -1) {
          FUN_14001a730(&local_608,param_1 + 0xa48);
        }
        else {
          FUN_14001a730(&local_5e8,param_1 + 0xa48);
          uVar14 = (ulonglong)((int)local_610 + 1);
          if (local_5d8 < uVar14) {
            uVar14 = local_5d8;
          }
          ppppuVar7 = &local_5e8;
          if (0xf < uStack_5d0) {
            ppppuVar7 = local_5e8;
          }
          uVar15 = local_5d8 - uVar14;
          FUN_1405f3b80(ppppuVar7,uVar14 + (longlong)ppppuVar7,uVar15 + 1);
          local_608 = local_5e8;
          lStack_600 = lStack_5e0;
          uStack_5f0 = uStack_5d0;
          local_5f8 = uVar15;
          local_5d8 = uVar15;
        }
        FUN_14001b050(param_1 + 0xcf0,&local_608);
        if (0xf < uStack_5f0) {
          FUN_14001b750(&local_608,local_608);
        }
        uVar8 = FUN_140021b70(&local_5e8,param_1 + 0x448,param_1 + 0x260);
        plVar9 = (longlong *)FUN_14001a5f0(uVar8,&DAT_140685490,1);
        local_608 = (undefined8 ****)*plVar9;
        lStack_600 = plVar9[1];
        local_5f8 = plVar9[2];
        uStack_5f0 = plVar9[3];
        plVar9[2] = 0;
        plVar9[3] = 0xf;
        *(undefined1 *)plVar9 = 0;
        FUN_14001b050(param_1 + 0xd10,&local_608);
        if (0xf < uStack_5f0) {
          FUN_14001b750(&local_608,local_608);
        }
        FUN_14001b7b0(&local_5e8);
        cVar5 = FUN_140294110(param_1,param_1 + 0x488);
        if ((((cVar5 == '\0') || (cVar5 = FUN_140294110(param_1,param_1 + 0x568), cVar5 == '\0')) ||
            (cVar5 = FUN_140294110(param_1,lVar2), cVar5 == '\0')) ||
           (((cVar5 = FUN_140294110(param_1,lVar3), cVar5 == '\0' ||
             (cVar5 = FUN_140294110(param_1,lVar4), cVar5 == '\0')) ||
            (cVar5 = FUN_140294110(param_1,param_1 + 0xd10), cVar5 == '\0')))) {
          uVar8 = 0;
        }
        else {
          puVar10 = (undefined8 *)(param_1 + 0xd30);
          *(undefined8 *)(param_1 + 0xd40) = 0;
          if (0xf < *(ulonglong *)(param_1 + 0xd48)) {
            puVar10 = (undefined8 *)*puVar10;
          }
          *(undefined1 *)puVar10 = 0;
          if (*(char *)(param_1 + 0xce8) != '\0') {
            if (0xf < *(ulonglong *)(param_1 + 0xae0)) {
              plVar11 = (longlong *)*plVar11;
            }
            ppppuVar7 = local_78;
            if (0xf < local_60) {
              ppppuVar7 = local_78[0];
            }
            FUN_140142150(ppppuVar7,plVar11);
            if (0xf < *(ulonglong *)(param_1 + 0xb40)) {
              plVar17 = (longlong *)*plVar17;
            }
            ppppuVar7 = local_98;
            if (0xf < local_80) {
              ppppuVar7 = local_98[0];
            }
            FUN_140142150(ppppuVar7,plVar17);
            plVar11 = (longlong *)(param_1 + 0xb68);
            if (0xf < *(ulonglong *)(param_1 + 0xb80)) {
              plVar11 = (longlong *)*plVar11;
            }
            ppppuVar7 = local_b8;
            if (0xf < local_a0) {
              ppppuVar7 = local_b8[0];
            }
            FUN_140142150(ppppuVar7,plVar11);
            plVar11 = (longlong *)(param_1 + 0xbe8);
            if (0xf < *(ulonglong *)(param_1 + 0xc00)) {
              plVar11 = (longlong *)*plVar11;
            }
            ppppuVar7 = local_118;
            if (0xf < local_100) {
              ppppuVar7 = local_118[0];
            }
            FUN_140142150(ppppuVar7,plVar11);
            plVar11 = (longlong *)(param_1 + 0xbc8);
            if (0xf < *(ulonglong *)(param_1 + 0xbe0)) {
              plVar11 = (longlong *)*plVar11;
            }
            ppppuVar7 = local_f8;
            if (0xf < local_e0) {
              ppppuVar7 = local_f8[0];
            }
            FUN_140142150(ppppuVar7,plVar11);
            plVar11 = (longlong *)(param_1 + 0xc08);
            if (0xf < *(ulonglong *)(param_1 + 0xc20)) {
              plVar11 = (longlong *)*plVar11;
            }
            ppppuVar7 = local_138;
            if (0xf < local_120) {
              ppppuVar7 = local_138[0];
            }
            FUN_140142150(ppppuVar7,plVar11);
            plVar11 = (longlong *)(param_1 + 0xba8);
            if (0xf < *(ulonglong *)(param_1 + 0xbc0)) {
              plVar11 = (longlong *)*plVar11;
            }
            ppppuVar7 = local_d8;
            if (0xf < local_c0) {
              ppppuVar7 = local_d8[0];
            }
            FUN_140142150(ppppuVar7,plVar11);
            plVar11 = (longlong *)(param_1 + 0xc28);
            if (0xf < *(ulonglong *)(param_1 + 0xc40)) {
              plVar11 = (longlong *)*plVar11;
            }
            ppppuVar7 = local_158;
            if (0xf < local_140) {
              ppppuVar7 = local_158[0];
            }
            FUN_140142150(ppppuVar7,plVar11);
            local_630 = (undefined8 *)0x0;
            puStack_628 = (undefined8 *)0x0;
            local_620 = 0;
            local_638[0] = 0;
            FUN_140041ee0(&local_630);
            local_638[0] = 0;
            local_5d8 = 9;
            uStack_5d0 = 0xf;
            local_5e8 = (undefined8 ****)0x66632e2a5f796f6a;
            lStack_5e0 = 0x67;
            local_618 = 2;
            FUN_140041ee0(&local_630);
            FUN_14028f8e0(local_638,param_1 + 0x3a8,&local_5e8,2);
            FUN_14028f490(local_638);
            if (0xf < uStack_5d0) {
              FUN_14001b750(&local_5e8,local_5e8);
            }
            puVar10 = puStack_628;
            if (local_630 != puStack_628) {
              puVar16 = local_630 + 8;
              do {
                puVar12 = (undefined8 *)FUN_140021b70(&local_608,lVar2,puVar16 + -4);
                if (0xf < (ulonglong)puVar12[3]) {
                  puVar12 = (undefined8 *)*puVar12;
                }
                puVar13 = puVar16;
                if (0xf < (ulonglong)puVar16[3]) {
                  puVar13 = (undefined8 *)*puVar16;
                }
                FUN_140142150(puVar13,puVar12);
                FUN_14001b7b0(&local_608);
                puVar12 = puVar16 + 7;
                puVar16 = puVar16 + 0xf;
              } while (puVar12 != puVar10);
            }
            FUN_140041ee0(&local_630);
            local_638[0] = 0;
            local_5d8 = 0xb;
            uStack_5d0 = 0xf;
            local_5e8 = (undefined8 ****)0x642d2a2d72657375;
            lStack_5e0 = 0x2a2e62;
            local_618 = 2;
            FUN_140041ee0(&local_630);
            FUN_14028f8e0(local_638,param_1 + 0x3a8,&local_5e8,2);
            FUN_14028f490(local_638);
            if (0xf < uStack_5d0) {
              FUN_14001b750(&local_5e8,local_5e8);
            }
            puVar10 = puStack_628;
            if (local_630 != puStack_628) {
              puVar16 = local_630 + 8;
              do {
                puVar12 = (undefined8 *)FUN_140021b70(&local_608,lVar3,puVar16 + -4);
                if (0xf < (ulonglong)puVar12[3]) {
                  puVar12 = (undefined8 *)*puVar12;
                }
                puVar13 = puVar16;
                if (0xf < (ulonglong)puVar16[3]) {
                  puVar13 = (undefined8 *)*puVar16;
                }
                FUN_140142150(puVar13,puVar12);
                FUN_14001b7b0(&local_608);
                puVar12 = puVar16 + 7;
                puVar16 = puVar16 + 0xf;
              } while (puVar12 != puVar10);
            }
            FUN_140041ee0(&local_630);
            local_638[0] = 0;
            lStack_600 = 0;
            local_5f8 = 5;
            uStack_5f0 = 0xf;
            local_608 = (undefined8 ****)0x67706a2e2a;
            local_618 = 2;
            FUN_140041ee0(&local_630);
            FUN_14028f8e0(local_638,param_1 + 0x3a8,&local_608,2);
            FUN_14028f490(local_638);
            FUN_14001b7b0(&local_608);
            puVar10 = puStack_628;
            if (local_630 != puStack_628) {
              puVar16 = local_630 + 4;
              do {
                if (0x7fffffffffffffffU - *(longlong *)(param_1 + 0x4f8) < (ulonglong)puVar16[2]) {
                    /* WARNING: Subroutine does not return */
                  FUN_14001ac60();
                }
                FUN_140019400(&local_5e8);
                ppppuVar7 = &local_5e8;
                if (0xf < uStack_5d0) {
                  ppppuVar7 = local_5e8;
                }
                iVar6 = FUN_14013f204(ppppuVar7,0);
                if (iVar6 != -1) {
                  ppppuVar7 = &local_5e8;
                  if (0xf < uStack_5d0) {
                    ppppuVar7 = local_5e8;
                  }
                  FUN_14014206c(ppppuVar7);
                }
                ppppuVar7 = &local_5e8;
                if (0xf < uStack_5d0) {
                  ppppuVar7 = local_5e8;
                }
                plVar11 = puVar16 + 4;
                if (0xf < (ulonglong)puVar16[7]) {
                  plVar11 = (longlong *)*plVar11;
                }
                FUN_140142150(plVar11,ppppuVar7);
                FUN_14001b7b0(&local_5e8);
                puVar12 = puVar16 + 0xb;
                puVar16 = puVar16 + 0xf;
              } while (puVar12 != puVar10);
            }
            ppppuVar7 = &local_5c8;
            if (0xf < uStack_5b0) {
              ppppuVar7 = local_5c8;
            }
            FUN_140295ae0(ppppuVar7);
            FUN_140041f40(&local_630);
          }
          uVar8 = 1;
        }
        FUN_14001b7b0(&local_5c8);
        FUN_14001b7b0(local_158);
        FUN_14001b7b0(local_138);
        FUN_14001b7b0(local_118);
        FUN_14001b7b0(local_f8);
        FUN_14001b7b0(local_d8);
        FUN_14001b7b0(local_b8);
        FUN_14001b7b0(local_98);
        FUN_14001b7b0(local_78);
        goto LAB_14029406d;
      }
    }
  }
  uVar8 = 0;
LAB_14029406d:
  FUN_1402c7bb0(local_5a8);
  FUN_14001b7b0(&local_180);
  FUN_14001b7b0(&local_1a0);
  FUN_14001b7b0(&local_1d0);
  FUN_14001b190(local_5a8);
  return uVar8;
}



/* 140294110  FUN_140294110  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 3 branches; callers: 6, callees: 2 */

void FUN_140294110(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if ((undefined8 *)(param_1 + 0xd30) != param_2) {
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    FUN_140019160((undefined8 *)(param_1 + 0xd30),puVar1,param_2[2]);
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_140295d00(param_2,1);
  return;
}



/* 140294160  FUN_140294160  size=95 */

/* [analysis] engine; 95 bytes, 27 instrs, 5 branches; callers: 1, callees: 2 */

void FUN_140294160(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  
  uVar1 = param_2[2] - 1;
  if ((ulonglong)param_2[2] <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  puVar2 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar2 = (undefined8 *)*param_2;
  }
  if (*(char *)((longlong)puVar2 + uVar1) != '/') {
    puVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    if (*(char *)((longlong)puVar2 + uVar1) != '\\') {
      FUN_14001a5f0(param_2,&DAT_140685490,1);
      return;
    }
  }
  return;
}



/* 1402941d0  FUN_1402941d0  size=172 */

/* [analysis] engine; 172 bytes, 47 instrs, 7 branches; callers: 15, callees: 4 */

undefined8 FUN_1402941d0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar2 = param_3[2];
  uVar1 = uVar2 - 1;
  if (uVar2 <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  uVar3 = param_3[3];
  puVar4 = param_3;
  if (0xf < uVar3) {
    puVar4 = (undefined8 *)*param_3;
  }
  if (*(char *)((longlong)puVar4 + uVar1) != '/') {
    puVar4 = param_3;
    if (0xf < uVar3) {
      puVar4 = (undefined8 *)*param_3;
    }
    if (*(char *)((longlong)puVar4 + uVar1) != '\\') {
      if (uVar2 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (0xf < uVar3) {
        param_3 = (undefined8 *)*param_3;
      }
      FUN_140019400(param_2,uVar2,param_3,param_3,uVar2,&DAT_140685490,1);
      return param_2;
    }
  }
  FUN_14001a730(param_2,param_3);
  return param_2;
}



/* 140294290  FUN_140294290  size=483 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 483 bytes, 130 instrs, 18 branches; api: PathCanonicalizeA
   (SHLWAPI.DLL), FUN_14014aa00; callers: 2, callees: 7 */

LPCSTR FUN_140294290(undefined8 param_1,LPCSTR param_2)

{
  ulonglong uVar1;
  char cVar2;
  char *pcVar3;
  LPCSTR pCVar4;
  longlong lVar5;
  int iVar6;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  FUN_14001a730();
  iVar6 = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    lVar5 = 0;
    do {
      pCVar4 = param_2;
      if (0xf < *(ulonglong *)(param_2 + 0x18)) {
        pCVar4 = *(LPCSTR *)param_2;
      }
      if (pCVar4[lVar5] == '/') {
        pCVar4 = param_2;
        if (0xf < *(ulonglong *)(param_2 + 0x18)) {
          pCVar4 = *(LPCSTR *)param_2;
        }
        pCVar4[lVar5] = '\\';
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 1;
    } while ((ulonglong)(longlong)iVar6 < *(ulonglong *)(param_2 + 0x10));
  }
  pCVar4 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pCVar4 = *(LPCSTR *)param_2;
  }
  PathCanonicalizeA((LPSTR)(*(longlong *)ThreadLocalStoragePointer + 0x200),pCVar4);
  pcVar3 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
  cVar2 = *pcVar3;
  while (cVar2 != '\0') {
    if (cVar2 == '\\') {
      *pcVar3 = '/';
    }
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar3;
  }
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar5) != '\0');
  FUN_14001ae90(local_38);
  FUN_14001b050(param_2,local_38);
  if (0xf < (ulonglong)local_38[3]) {
    if ((0xfff < local_38[3] + 1U) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = *(ulonglong *)(param_2 + 0x10) - 1;
  if (*(ulonglong *)(param_2 + 0x10) <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  pCVar4 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pCVar4 = *(LPCSTR *)param_2;
  }
  if (pCVar4[uVar1] != '/') {
    pCVar4 = param_2;
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      pCVar4 = *(LPCSTR *)param_2;
    }
    if (pCVar4[uVar1] != '\\') {
      FUN_14001a5f0(param_2,&DAT_140685490,1);
    }
  }
  return param_2;
}



/* 140294480  FUN_140294480  size=499 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 499 bytes, 141 instrs, 25 branches; api: ExpandEnvironmentStringsA
   (KERNEL32.DLL), FUN_14014aa00; callers: 3, callees: 6 */

undefined4 FUN_140294480(longlong param_1,longlong *param_2)

{
  DWORD DVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  lVar3 = param_2[2];
  if (lVar3 != 0) {
    plVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      plVar2 = (longlong *)*param_2;
    }
    if ((lVar3 != 1) || ((char)*plVar2 != '/')) {
      plVar2 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar2 = (longlong *)*param_2;
      }
      if ((lVar3 != 1) || ((char)*plVar2 != '\\')) goto LAB_1402944fe;
    }
  }
  plVar2 = (longlong *)(param_1 + 0x308);
  if (param_2 != plVar2) {
    if (0xf < *(ulonglong *)(param_1 + 800)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140019160(param_2,plVar2,*(undefined8 *)(param_1 + 0x318));
  }
LAB_1402944fe:
  iVar5 = 0;
  iVar4 = 0;
  if (param_2[2] != 0) {
    lVar3 = 0;
    do {
      plVar2 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar2 = (longlong *)*param_2;
      }
      if (*(char *)((longlong)plVar2 + lVar3) == '/') {
        plVar2 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          plVar2 = (longlong *)*param_2;
        }
        *(undefined1 *)((longlong)plVar2 + lVar3) = 0x5c;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 1;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)param_2[2]);
  }
  plVar2 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    plVar2 = (longlong *)*param_2;
  }
  DVar1 = ExpandEnvironmentStringsA
                    ((LPCSTR)plVar2,(LPSTR)(*(longlong *)ThreadLocalStoragePointer + 0x200),0x104);
  uVar6 = 0;
  if (DVar1 != 0) {
    lVar3 = -1;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar3) != '\0');
    FUN_14001ae90(local_38);
    uVar6 = FUN_14001b050(param_2,local_38);
    if (0xf < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] + 1U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar6 = thunk_FUN_14014aa00();
    }
    if (param_2[2] != 0) {
      lVar3 = 0;
      do {
        plVar2 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          plVar2 = (longlong *)*param_2;
        }
        if (*(char *)((longlong)plVar2 + lVar3) == '\\') {
          plVar2 = param_2;
          if (0xf < (ulonglong)param_2[3]) {
            plVar2 = (longlong *)*param_2;
          }
          *(undefined1 *)((longlong)plVar2 + lVar3) = 0x2f;
        }
        iVar5 = iVar5 + 1;
        lVar3 = lVar3 + 1;
      } while ((ulonglong)(longlong)iVar5 < (ulonglong)param_2[2]);
    }
    FUN_140294160(uVar6,param_2);
    uVar6 = 1;
  }
  return uVar6;
}



/* 140294680  FUN_140294680  size=1486 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1486 bytes, 365 instrs, 38 branches; api: GetModuleFileNameA
   (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 12 */

void FUN_140294680(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  DWORD DVar3;
  undefined8 ****ppppuVar4;
  char *_Path;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined1 auStackY_1d8 [32];
  longlong *local_1a8;
  undefined8 ****local_188;
  undefined8 uStack_180;
  ulonglong local_178;
  ulonglong uStack_170;
  undefined1 local_168;
  undefined7 uStack_167;
  undefined8 local_158;
  ulonglong uStack_150;
  CHAR local_148 [272];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_1d8;
  DVar3 = GetModuleFileNameA((HMODULE)0x0,local_148,0x104);
  local_188 = (undefined8 ****)0x0;
  uStack_180 = 0;
  uVar8 = (ulonglong)DVar3;
  uVar6 = 0xf;
  local_178 = uVar8;
  if (DVar3 < 0x10) {
    uStack_170 = 0xf;
    FUN_1405f3b80(&local_188,local_148);
    local_148[uVar8 - 0x40] = '\0';
  }
  else {
    uVar5 = uVar8 | 0xf;
    if (uVar5 < 0x16) {
      uVar5 = 0x16;
    }
    ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar5 + 1);
    local_188 = ppppuVar4;
    uStack_170 = uVar5;
    FUN_1405f3b80(ppppuVar4,local_148);
    *(undefined1 *)(uVar8 + (longlong)ppppuVar4) = 0;
  }
  lVar1 = param_1 + 0x348;
  FUN_14001b050(lVar1,&local_188);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
    goto LAB_140294c23;
    thunk_FUN_14014aa00();
  }
  uVar10 = FUN_140296ad0(&local_168,lVar1);
  uVar10 = FUN_140294290(uVar10,&local_188);
  plVar7 = (longlong *)(param_1 + 0x328);
  FUN_14001b050(plVar7,uVar10);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_178 = 0;
  uStack_170 = 0xf;
  local_188 = (undefined8 ****)((ulonglong)local_188 & 0xffffffffffffff00);
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) &&
       (0x1f < (CONCAT71(uStack_167,local_168) - *(longlong *)(CONCAT71(uStack_167,local_168) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar10 = FUN_140298380(&local_168,lVar1);
  plVar9 = (longlong *)(param_1 + 0x368);
  FUN_14001b050(plVar9,uVar10);
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) &&
       (0x1f < (CONCAT71(uStack_167,local_168) - *(longlong *)(CONCAT71(uStack_167,local_168) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_1402549e0(&local_168,plVar9);
  FUN_14001cba0(param_1 + 0x388,&local_168);
  if (7 < uStack_150) {
    if ((0xfff < uStack_150 * 2 + 2) &&
       (0x1f < (CONCAT71(uStack_167,local_168) - *(longlong *)(CONCAT71(uStack_167,local_168) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar2 = *(longlong *)(param_1 + 0x338);
  if (0x7fffffffffffffffU - lVar2 < *(ulonglong *)(param_1 + 0x378)) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  local_1a8 = plVar7;
  if (0xf < *(ulonglong *)(param_1 + 0x340)) {
    local_1a8 = (longlong *)*plVar7;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x380)) {
    plVar9 = (longlong *)*plVar9;
  }
  local_188 = (undefined8 ****)0x0;
  uStack_180 = 0;
  uVar8 = *(ulonglong *)(param_1 + 0x378) + lVar2;
  uVar5 = 0xf;
  ppppuVar4 = &local_188;
  if (0xf < uVar8) {
    uVar5 = uVar8 | 0xf;
    if (uVar5 < 0x8000000000000000) {
      if (uVar5 < 0x16) {
        uVar5 = 0x16;
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
    }
    ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar5 + 1);
    local_188 = ppppuVar4;
  }
  local_178 = uVar8;
  uStack_170 = uVar5;
  FUN_1405f3b80(ppppuVar4,local_1a8,lVar2);
  FUN_1405f3b80((longlong)ppppuVar4 + lVar2,plVar9);
  *(undefined1 *)((longlong)ppppuVar4 + uVar8) = 0;
  FUN_14001b050(lVar1,&local_188);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
LAB_140294c23:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar1 = *(longlong *)(param_1 + 0x338);
  if (0x7fffffffffffffffU - lVar1 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (0xf < *(ulonglong *)(param_1 + 0x340)) {
    plVar7 = (longlong *)*plVar7;
  }
  local_188 = (undefined8 ****)0x0;
  uStack_180 = 0;
  uVar8 = lVar1 + 3;
  ppppuVar4 = &local_188;
  if (0xf < uVar8) {
    uVar6 = uVar8 | 0xf;
    if (uVar6 < 0x8000000000000000) {
      if (uVar6 < 0x16) {
        uVar6 = 0x16;
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
    }
    ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar6 + 1);
    local_188 = ppppuVar4;
  }
  local_178 = uVar8;
  uStack_170 = uVar6;
  FUN_1405f3b80(ppppuVar4,plVar7,lVar1);
  *(undefined2 *)((longlong)ppppuVar4 + lVar1) = 0x2e2e;
  *(undefined1 *)((longlong)ppppuVar4 + lVar1 + 2) = 0x2f;
  *(undefined1 *)((longlong)ppppuVar4 + uVar8) = 0;
  uVar10 = FUN_140294290(0x2f2e2e,&local_168);
  FUN_14001b050(param_1 + 0x308,uVar10);
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) &&
       (0x1f < (CONCAT71(uStack_167,local_168) - *(longlong *)(CONCAT71(uStack_167,local_168) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = 0;
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  _Path = (char *)(param_1 + 0x308);
  if (0xf < *(ulonglong *)(param_1 + 800)) {
    _Path = *(char **)_Path;
  }
  _chdir(_Path);
  return;
}



/* 140294c60  FUN_140294c60  size=390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 390 bytes, 103 instrs, 11 branches; api: FUN_1400a3d30, FUN_14014aa00; text:
   "-paths="; callers: 1, callees: 7 */

undefined8 FUN_140294c60(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 auStackY_98 [32];
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  puVar3 = param_3;
  if (7 < (ulonglong)param_3[3]) {
    puVar3 = (undefined8 *)*param_3;
  }
  if ((((ulonglong)param_3[2] < 7) ||
      (lVar2 = (longlong)puVar3 + param_3[2] * 2,
      lVar1 = thunk_FUN_1400a3d30(puVar3,lVar2,L"-paths="), lVar1 == lVar2)) ||
     (lVar2 = lVar1 - (longlong)puVar3 >> 1, lVar2 == -1)) {
    FUN_14001a730(param_2,param_1 + 0xc88);
  }
  else {
    FUN_140042020(param_3,&DAT_140687e30,lVar2);
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    if ((ulonglong)param_3[2] < lVar2 + 7U) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_14001f2d0(local_58,(longlong)param_3 + (lVar2 + 7U) * 2);
    FUN_1402542a0(param_2,local_58);
    if (7 < (ulonglong)local_58[3]) {
      if ((0xfff < local_58[3] * 2 + 2U) &&
         (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 140294df0  FUN_140294df0  size=1062 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1062 bytes, 248 instrs, 24 branches; api: GetFileVersionInfoSizeW
   (VERSION.DLL), GetFileVersionInfoA (VERSION.DLL), VerQueryValueA (VERSION.DLL), FUN_14014aa00;
   text: "\VarFileInfo\Translation" "\StringFileInfo\%04x%04x\ProductVersion" "%i.%i.%i.%i";
   callers: 1, callees: 11 */

void FUN_140294df0(longlong param_1)

{
  DWORD dwLen;
  LPCWSTR lptstrFilename;
  LPCSTR lptstrFilename_00;
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_c8 [32];
  uint local_98 [2];
  DWORD local_90 [2];
  LPVOID local_88;
  LPVOID local_80;
  longlong local_78 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  lptstrFilename = (LPCWSTR)(param_1 + 0x388);
  local_90[0] = 0;
  if (7 < *(ulonglong *)(param_1 + 0x3a0)) {
    lptstrFilename = *(LPCWSTR *)lptstrFilename;
  }
  dwLen = GetFileVersionInfoSizeW(lptstrFilename,local_90);
  lVar4 = -1;
  if (dwLen != 0) {
    local_98[0] = 0;
    lptstrFilename_00 = (LPCSTR)(param_1 + 0x368);
    if (0xf < *(ulonglong *)(param_1 + 0x380)) {
      lptstrFilename_00 = *(LPCSTR *)lptstrFilename_00;
    }
    GetFileVersionInfoA(lptstrFilename_00,0,dwLen,
                        (LPVOID)(*(longlong *)ThreadLocalStoragePointer + 0x200));
    VerQueryValueA((LPCVOID)(*(longlong *)ThreadLocalStoragePointer + 0x200),
                   "\\VarFileInfo\\Translation",&local_80,local_98);
    if ((local_80 != (LPVOID)0x0) && (iVar3 = 0, (local_98[0] & 0xfffffffc) != 0)) {
      lVar5 = 0;
      do {
        FUN_14001afa0(local_78,0x40,"\\StringFileInfo\\%04x%04x\\ProductVersion",
                      *(undefined2 *)(lVar5 + (longlong)local_80));
        local_88 = (LPVOID)0x0;
        local_98[1] = 0;
        VerQueryValueA((LPCVOID)(*(longlong *)ThreadLocalStoragePointer + 0x200),(LPCSTR)local_78,
                       &local_88,local_98 + 1);
        if (local_88 != (LPVOID)0x0) {
          FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                        *(undefined8 *)(param_1 + 0x10));
          lVar6 = -1;
          do {
            lVar6 = lVar6 + 1;
          } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar6) != '\0');
          FUN_140019160(param_1 + 0x38);
        }
        iVar3 = iVar3 + 1;
        lVar5 = lVar5 + 4;
      } while ((ulonglong)(longlong)iVar3 < (ulonglong)(local_98[0] >> 2));
    }
  }
  plVar1 = (longlong *)(param_1 + 0x38);
  if ((*(longlong *)(param_1 + 0x48) == 0) &&
     (plVar2 = (longlong *)(param_1 + 0x18), plVar1 != plVar2)) {
    if (0xf < *(ulonglong *)(param_1 + 0x30)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140019160(plVar1,plVar2);
  }
  FUN_1402549e0(local_78,plVar1);
  FUN_14001cba0(param_1 + 0x58,local_78);
  if (7 < (ulonglong)local_78[3]) {
    if ((0xfff < local_78[3] * 2 + 2U) &&
       (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  plVar1 = (longlong *)(param_1 + 0x38);
  if (0xf < *(ulonglong *)(param_1 + 0x50)) {
    plVar1 = (longlong *)*plVar1;
  }
  FUN_14002aa90(plVar1,"%i.%i.%i.%i",param_1 + 0xbc,param_1 + 0xc0);
  lVar5 = *(longlong *)ThreadLocalStoragePointer;
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xbc) * 1000 + *(int *)(param_1 + 0xc0);
  FUN_14001afa0(lVar5 + 0x200,0x2800,&DAT_140691644);
  lVar5 = -1;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar5) != '\0');
  FUN_14001ae90(local_78);
  FUN_14001b050(param_1 + 0x78,local_78);
  if (0xf < (ulonglong)local_78[3]) {
    if ((0xfff < local_78[3] + 1U) && (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U))
    goto LAB_1402951ee;
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                *(undefined4 *)(param_1 + 0xb8));
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar4 * 2) != 0);
  FUN_14001f2d0(local_78);
  FUN_14001cba0(param_1 + 0x98,local_78);
  if (7 < (ulonglong)local_78[3]) {
    if ((0xfff < local_78[3] * 2 + 2U) &&
       (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
LAB_1402951ee:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140295220  FUN_140295220  size=253 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 253 bytes, 52 instrs, 3 branches; api: GetModuleHandleW
   (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL); text: "ntdll.dll" "RtlGetVersion" "%d.%d.%d";
   callers: 0, callees: 4 */

void FUN_140295220(longlong param_1)

{
  void *pvVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  longlong lVar3;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_168;
  FUN_1405f43a0(&local_134,0,0x110);
  local_138 = 0x114;
  hModule = GetModuleHandleW(L"ntdll.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar2 = GetProcAddress(hModule,"RtlGetVersion");
    if (pFVar2 != (FARPROC)0x0) {
      (*pFVar2)(&local_138);
    }
  }
  pvVar1 = ThreadLocalStoragePointer;
  *(undefined4 *)(param_1 + 0xf8) = local_12c;
  lVar3 = *(longlong *)pvVar1;
  local_148 = local_12c;
  *(undefined4 *)(param_1 + 0xf0) = local_134;
  *(undefined4 *)(param_1 + 0xf4) = local_130;
  FUN_140041df0(lVar3 + 0x200,"%d.%d.%d");
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar3) != '\0');
  FUN_140019160(param_1 + 0xd0);
  return;
}



/* 140295330  FUN_140295330  size=645 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 645 bytes, 152 instrs, 16 branches; api: GetModuleHandleW
   (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), FUN_14014aa00; text: "ntdll.dll" "RtlGetVersion"
   "%d.%d.%d"; callers: 1, callees: 12 */

void FUN_140295330(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  size_t _Size;
  int iVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  undefined8 uVar4;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 auStackY_1a8 [32];
  longlong local_178 [4];
  undefined1 local_158;
  undefined7 uStack_157;
  undefined8 local_148;
  ulonglong uStack_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  FUN_140294680();
  FUN_140294df0(param_1);
  FUN_1405f43a0(&local_134,0,0x110);
  local_138 = 0x114;
  hModule = GetModuleHandleW(L"ntdll.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(hModule,"RtlGetVersion");
    if (pFVar3 != (FARPROC)0x0) {
      (*pFVar3)(&local_138);
    }
  }
  *(undefined4 *)(param_1 + 0xf0) = local_134;
  *(undefined4 *)(param_1 + 0xf4) = local_130;
  *(undefined4 *)(param_1 + 0xf8) = local_12c;
  FUN_140041df0(*(longlong *)ThreadLocalStoragePointer + 0x200,"%d.%d.%d");
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar6) != '\0');
  FUN_140019160(param_1 + 0xd0);
  local_178[0] = 0;
  local_178[1] = 0;
  local_178[2] = 0;
  local_178[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(param_2 + lVar5 * 2) != 0);
  FUN_14001f2d0(local_178,param_2,lVar5);
  uVar4 = FUN_140294c60(param_1,&local_158);
  puVar1 = (undefined8 *)(param_1 + 0xcc8);
  FUN_14001b050(puVar1,uVar4);
  if (0xf < uStack_140) {
    if (0xfff < uStack_140 + 1) {
      if (0x1f < (CONCAT71(uStack_157,local_158) -
                 *(longlong *)(CONCAT71(uStack_157,local_158) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_148 = 0;
  uStack_140 = 0xf;
  local_158 = 0;
  if (7 < (ulonglong)local_178[3]) {
    if (0xfff < local_178[3] * 2 + 2U) {
      if (0x1f < (local_178[0] - *(longlong *)(local_178[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  _Buf2 = (undefined8 *)(param_1 + 0xc88);
  if (0xf < *(ulonglong *)(param_1 + 0xca0)) {
    _Buf2 = (undefined8 *)*_Buf2;
  }
  _Size = *(size_t *)(param_1 + 0xcd8);
  _Buf1 = puVar1;
  if (0xf < *(ulonglong *)(param_1 + 0xce0)) {
    _Buf1 = (undefined8 *)*puVar1;
  }
  if (_Size == *(size_t *)(param_1 + 0xc98)) {
    if (_Size == 0) {
      bVar7 = true;
    }
    else {
      iVar2 = memcmp(_Buf1,_Buf2,_Size);
      bVar7 = iVar2 == 0;
    }
  }
  else {
    bVar7 = false;
  }
  *(bool *)(param_1 + 0xce8) = bVar7;
  FUN_140291d80(param_1,puVar1);
  return;
}



/* 1402955c0  FUN_1402955c0  size=215 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 215 bytes, 59 instrs, 4 branches; api: FUN_14014aa00; callers: 2, callees: 4
    */

undefined1 FUN_1402955c0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined1 auStackY_78 [32];
  longlong local_48 [6];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(param_2 + lVar2) != '\0');
  FUN_14001ae90(local_48);
  uVar1 = FUN_1402974f0(param_1,local_48,param_3);
  if (0xf < (ulonglong)local_48[3]) {
    lVar2 = local_48[0];
    if (0xfff < local_48[3] + 1U) {
      lVar2 = *(longlong *)(local_48[0] + -8);
      if (0x1f < (local_48[0] - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar2);
  }
  return uVar1;
}



/* 1402956a0  FUN_1402956a0  size=967 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 967 bytes, 270 instrs, 44 branches; api: Ordinal_68 (ZLIBWAPI.DLL),
   FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "%s(): Can't open the
   file "%s" " "Can't open the file "%s" " "%s(): Can't read the file "%s" " "Can't read the file
   "%s" "; callers: 4, callees: 8 */

undefined8 FUN_1402956a0(undefined8 param_1,undefined8 *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  undefined8 uVar7;
  undefined1 auStackY_e8 [32];
  undefined8 ****local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  FILE *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  longlong local_68;
  longlong local_60;
  ulonglong local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = (undefined8 ****)0x0;
  local_98 = 0;
  local_88 = (FILE *)0x0;
  local_80 = DAT_140d946d8;
  local_78 = DAT_140d946d8;
  local_60 = 0;
  local_58 = 0x27ff;
  local_50 = 0xffffffff;
  local_70 = 0;
  local_68 = 0;
  cVar1 = FUN_1402974f0(&local_b8,param_1);
  if (cVar1 == '\0') {
    if (param_3 != (char *)0x0) {
      if (*param_3 != '\0') {
        FUN_14029dca0("%s(): Can\'t open the file \"%s\"\n",param_3);
        iVar3 = (int)local_98;
        goto LAB_14029597b;
      }
      ppppuVar6 = &local_b8;
      if (0xf < uStack_a0) {
        ppppuVar6 = local_b8;
      }
      FUN_14029dca0("Can\'t open the file \"%s\"\n",ppppuVar6);
    }
    iVar3 = (int)local_98;
  }
  else {
    iVar3 = FUN_140296dc0(&local_b8);
    if (param_4 != 0) {
      if (iVar3 < param_4) {
        param_4 = iVar3;
      }
      iVar3 = param_4;
    }
    uVar5 = (ulonglong)iVar3;
    if ((ulonglong)param_2[2] < uVar5) {
      FUN_14003a850(param_2,uVar5 - param_2[2]);
    }
    else {
      param_2[2] = uVar5;
      puVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar4 = (undefined8 *)*param_2;
      }
      *(undefined1 *)(uVar5 + (longlong)puVar4) = 0;
    }
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    if ((int)local_98 != 0) {
      if ((int)local_98 == 2) {
        iVar2 = Ordinal_68(*(undefined8 *)
                            (*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8));
        uVar5 = (ulonglong)(longlong)iVar2 / (ulonglong)(longlong)iVar3;
      }
      else {
        if ((int)local_98 != 1) goto LAB_1402958bc;
        uVar5 = fread(param_2,(longlong)iVar3,1,local_88);
      }
      if (uVar5 == 1) {
        if ((int)local_98 != 0) {
          if (local_60 != 0) {
            thunk_FUN_14014aa00();
          }
          local_60 = 0;
          local_58 = local_58 & 0xffffffff;
          uVar5 = local_70 >> 0x20;
          local_70 = local_70 & 0xffffffff00000000;
          if ((int)local_98 == 2) {
            if ((local_68 != 0) &&
               (iVar3 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar5 * 8)),
               iVar3 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8));
            }
          }
          else if ((int)local_98 == 1) {
            FUN_1401405fc(local_88);
          }
          local_68 = 0;
          local_98 = local_98 & 0xffffffff00000000;
          local_88 = (FILE *)0x0;
        }
        iVar3 = 0;
        uVar7 = 1;
        goto LAB_14029597d;
      }
    }
LAB_1402958bc:
    iVar2 = (int)local_98;
    if (param_3 != (char *)0x0) {
      if (*param_3 == '\0') {
        ppppuVar6 = &local_b8;
        if (0xf < uStack_a0) {
          ppppuVar6 = local_b8;
        }
        FUN_14029dca0("Can\'t read the file \"%s\"\n",ppppuVar6);
      }
      else {
        FUN_14029dca0("%s(): Can\'t read the file \"%s\"\n",param_3);
      }
      iVar2 = (int)local_98;
    }
    iVar3 = 0;
    if (iVar2 != 0) {
      if (local_60 != 0) {
        thunk_FUN_14014aa00();
        iVar2 = (int)local_98;
      }
      local_60 = 0;
      local_58 = local_58 & 0xffffffff;
      uVar5 = local_70 >> 0x20;
      local_70 = local_70 & 0xffffffff00000000;
      if (iVar2 == 2) {
        if ((local_68 != 0) &&
           (iVar3 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar5 * 8)),
           iVar3 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8))
          ;
        }
      }
      else if (iVar2 == 1) {
        FUN_1401405fc(local_88);
      }
      local_68 = 0;
      iVar3 = 0;
      local_98 = local_98 & 0xffffffff00000000;
      local_88 = (FILE *)0x0;
    }
  }
LAB_14029597b:
  uVar7 = 0;
LAB_14029597d:
  if ((iVar3 != 0) && (iVar3 != 0)) {
    if (local_60 != 0) {
      thunk_FUN_14014aa00();
      iVar3 = (int)local_98;
    }
    local_60 = 0;
    local_58 = local_58 & 0xffffffff;
    uVar5 = local_70 >> 0x20;
    local_70 = local_70 & 0xffffffff00000000;
    if (iVar3 == 2) {
      if ((local_68 != 0) &&
         (iVar3 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar5 * 8)),
         iVar3 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8));
      }
    }
    else if (iVar3 == 1) {
      FUN_1401405fc(local_88);
    }
    local_68 = 0;
    local_98 = local_98 & 0xffffffff00000000;
    local_88 = (FILE *)0x0;
  }
  if (0xf < uStack_a0) {
    if ((0xfff < uStack_a0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar7;
}



/* 140295a70  FUN_140295a70  size=43 */

/* [analysis] win32-platform; 43 bytes, 13 instrs, 2 branches; api: CopyFileA (KERNEL32.DLL);
   callers: 0, callees: 0 */

bool FUN_140295a70(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    param_2 = *(LPCSTR *)param_2;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    param_1 = *(LPCSTR *)param_1;
  }
  BVar1 = CopyFileA(param_1,param_2,0);
  return BVar1 != 0;
}



/* 140295ab0  FUN_140295ab0  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 1 branches; callers: 0, callees: 1 */

bool FUN_140295ab0(undefined8 *param_1)

{
  int iVar1;
  
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  iVar1 = FUN_14014206c(param_1);
  return iVar1 == 0;
}



/* 140295ae0  FUN_140295ae0  size=233 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 233 bytes, 54 instrs, 4 branches; api: SHFileOperationA (SHELL32.DLL);
   callers: 5, callees: 4 */

undefined8 FUN_140295ae0(undefined8 param_1)

{
  char *pcVar1;
  int iVar2;
  longlong lVar4;
  longlong lVar3;
  undefined4 extraout_var;
  ulonglong uVar5;
  undefined1 auStack_188 [32];
  _SHFILEOPSTRUCTA local_168;
  char cStack_129;
  CHAR local_128;
  char acStack_127 [271];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_188;
  FUN_1405f43a0(&local_128,0,0x104);
  FUN_140135a40(&local_128,0x103,param_1);
  lVar4 = -1;
  do {
    lVar3 = lVar4 + 1;
    pcVar1 = acStack_127 + lVar4;
    lVar4 = lVar3;
  } while (*pcVar1 != '\0');
  uVar5 = (ulonglong)((int)lVar3 + -1);
  if ((acStack_127[uVar5 - 1] == '/') || (acStack_127[uVar5 - 1] == '\\')) {
    if (0x103 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    acStack_127[uVar5 - 1] = '\0';
  }
  local_168.wFunc = 3;
  local_168._12_4_ = 0;
  local_168.pTo = (LPCSTR)0x0;
  local_168.lpszProgressTitle._2_4_ = 0;
  local_168.lpszProgressTitle._6_2_ = 0;
  local_168.hwnd = DAT_1407fb9d0;
  local_168.pFrom = &local_128;
  local_168.fFlags = 0x14;
  local_168._34_8_ = 0;
  local_168._42_8_ = 0;
  iVar2 = SHFileOperationA(&local_168);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),iVar2 == 0);
}



/* 140295bd0  FUN_140295bd0  size=285 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140295c8e) */
/* WARNING: Removing unreachable block (ram,0x000140295ca2) */
/* WARNING: Removing unreachable block (ram,0x000140295cd5) */
/* WARNING: Removing unreachable block (ram,0x000140295cb7) */
/* [analysis] win32-platform; 285 bytes, 71 instrs, 10 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), FUN_14014aa00; callers: 8, callees: 4 */

undefined8 FUN_140295bd0(undefined8 param_1,char *param_2)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_20;
  
  if (DAT_141a08224 != '\0') {
    DVar2 = GetCurrentThreadId();
    iVar6 = 0;
    if (0 < DAT_141a076bc) {
      lVar4 = 0;
      do {
        if (DVar2 == *(DWORD *)(lVar4 + 0x10 + DAT_141a07688)) break;
        iVar6 = iVar6 + 1;
        lVar4 = lVar4 + 0xe0;
      } while (iVar6 < DAT_141a076bc);
    }
  }
  pcVar3 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pcVar3 = *(char **)param_2;
  }
  if (*pcVar3 == '#') {
    cVar1 = FUN_14028b6d0();
  }
  else {
    cVar1 = FUN_14028bbb0(&DAT_1407ec890,param_2);
  }
  uVar5 = DAT_140d946d8;
  if (cVar1 != '\0') {
    uVar5 = local_20;
  }
  return uVar5;
}



/* 140295d00  FUN_140295d00  size=397 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 397 bytes, 104 instrs, 23 branches; text: "Can't create directory "%s" ";
   callers: 8, callees: 6 */

undefined8 FUN_140295d00(undefined8 param_1,char param_2)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar6;
  longlong lVar5;
  undefined8 uVar7;
  char *pcVar8;
  ulonglong uVar9;
  undefined1 auStack_158 [32];
  int local_138 [3];
  char local_129 [273];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_158;
  FUN_140135a40(local_129 + 1,0x103,param_1);
  uVar3 = 0xffffffffffffffff;
  do {
    uVar9 = uVar3;
    uVar3 = uVar9 + 1;
  } while (local_129[uVar9 + 2] != '\0');
  pcVar8 = local_129;
  cVar1 = local_129[1];
  while (pcVar8 = pcVar8 + 1, cVar1 != '\0') {
    if (cVar1 == '\\') {
      *pcVar8 = '/';
    }
    cVar1 = pcVar8[1];
  }
  pcVar8 = local_129 + uVar9 + 1;
  if (local_129[uVar9 + 1] == '/') {
    if (0x103 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    local_129[uVar9 + 1] = '\0';
  }
  else if ((param_2 != '\0') && (pcVar8 != local_129 + 1)) {
    do {
      if (*pcVar8 == '/') {
        *pcVar8 = '\0';
        break;
      }
      pcVar8 = pcVar8 + -1;
    } while (pcVar8 != local_129 + 1);
  }
  pcVar8 = local_129;
  while (pcVar8 = pcVar8 + 1, local_129[1] != '\0') {
    if (local_129[1] == '/') {
      *pcVar8 = '\0';
      lVar6 = -1;
      do {
        lVar5 = lVar6 + 1;
        lVar2 = lVar6 + 2;
        lVar6 = lVar5;
      } while (local_129[lVar2] != '\0');
      if ((((lVar5 != 2) || (local_129[2] != ':')) &&
          (iVar4 = FUN_14014228c(local_129 + 1), iVar4 != 0)) &&
         (FUN_1401404ac(local_138), local_138[0] != 0x11)) goto LAB_140295e52;
      *pcVar8 = '/';
    }
    local_129[1] = pcVar8[1];
  }
  iVar4 = FUN_14014228c(local_129 + 1);
  if ((iVar4 == 0) || (FUN_1401404ac(local_138), local_138[0] == 0x11)) {
    uVar7 = 1;
  }
  else {
LAB_140295e52:
    FUN_14029dca0("Can\'t create directory \"%s\"\n",param_1);
    uVar7 = 0;
  }
  return uVar7;
}



/* 140295ea0  FUN_140295ea0  size=297 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 297 bytes, 74 instrs, 8 branches; api: FUN_14014aa00; callers: 4, callees: 5
    */

undefined8 FUN_140295ea0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auStackY_88 [32];
  longlong local_50 [7];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0xf;
  local_50[0] = 0;
  cVar1 = FUN_1402956a0(0,local_50);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    FUN_1402549e0(local_50 + 4,local_50);
    FUN_14001cba0(param_2,local_50 + 4);
    if (7 < local_18) {
      if (0xfff < local_18 * 2 + 2) {
        if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    uVar2 = 1;
  }
  if (0xf < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] + 1U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar2;
}



/* 140295fe0  FUN_140295fe0  size=973 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 973 bytes, 265 instrs, 25 branches; api: FUN_1400a35a0, FUN_14014aa00;
   callers: 13, callees: 9 */

longlong * FUN_140295fe0(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *******pppppppuVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  undefined1 auStackY_c8 [32];
  undefined8 *******local_88;
  longlong lStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  longlong local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  FUN_14001a730(&local_88);
  pppppppuVar4 = &local_88;
  if (0xf < uStack_70) {
    pppppppuVar4 = local_88;
  }
  iVar8 = -1;
  if (local_78 == 0) {
    iVar6 = -1;
  }
  else {
    lVar3 = -1;
    if (local_78 - 1 != -1) {
      lVar3 = local_78 - 1;
    }
    lVar5 = lVar3 + 1 + (longlong)pppppppuVar4;
    lVar3 = thunk_FUN_1400a35a0(pppppppuVar4,lVar5,0x2e);
    iVar6 = -1;
    if (lVar3 != lVar5) {
      iVar6 = (int)lVar3 - (int)pppppppuVar4;
    }
  }
  if (iVar6 != -1) {
    local_68 = 0;
    uStack_60 = 0;
    uVar2 = (longlong)iVar6;
    if (local_78 < (ulonglong)(longlong)iVar6) {
      uVar2 = local_78;
    }
    pppppppuVar4 = &local_88;
    if (0xf < uStack_70) {
      pppppppuVar4 = local_88;
    }
    if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    local_58 = uVar2;
    if (uVar2 < 0x10) {
      local_50 = 0xf;
      FUN_1405f3b80(&local_68,pppppppuVar4);
      *(undefined1 *)((longlong)&local_68 + uVar2) = 0;
    }
    else {
      uVar1 = uVar2 | 0xf;
      uVar7 = 0x7fffffffffffffff;
      if ((uVar1 < 0x8000000000000000) && (uVar7 = uVar1, uVar1 < 0x16)) {
        uVar7 = 0x16;
      }
      lVar3 = FUN_14001ae20(uVar7 + 1);
      local_68 = lVar3;
      local_50 = uVar7;
      FUN_1405f3b80(lVar3,pppppppuVar4);
      *(undefined1 *)(uVar2 + lVar3) = 0;
    }
    FUN_14001b050(&local_88,&local_68);
    if (0xf < local_50) {
      if ((0xfff < local_50 + 1) && (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  pppppppuVar4 = &local_88;
  if (0xf < uStack_70) {
    pppppppuVar4 = local_88;
  }
  if (local_78 == 0) {
    iVar6 = -1;
  }
  else {
    lVar3 = -1;
    if (local_78 - 1 != -1) {
      lVar3 = local_78 - 1;
    }
    lVar5 = lVar3 + 1 + (longlong)pppppppuVar4;
    lVar3 = thunk_FUN_1400a35a0(pppppppuVar4,lVar5,0x2f);
    iVar6 = -1;
    if (lVar3 != lVar5) {
      iVar6 = (int)lVar3 - (int)pppppppuVar4;
    }
  }
  if (iVar6 == -1) {
    pppppppuVar4 = &local_88;
    if (0xf < uStack_70) {
      pppppppuVar4 = local_88;
    }
    if (local_78 != 0) {
      lVar3 = -1;
      if (local_78 - 1 != -1) {
        lVar3 = local_78 - 1;
      }
      lVar5 = lVar3 + 1 + (longlong)pppppppuVar4;
      lVar3 = thunk_FUN_1400a35a0(pppppppuVar4,lVar5,0x5c);
      iVar8 = -1;
      if (lVar3 != lVar5) {
        iVar8 = (int)lVar3 - (int)pppppppuVar4;
      }
    }
    if (iVar8 == -1) {
      *param_1 = (longlong)local_88;
      param_1[1] = lStack_80;
      param_1[2] = local_78;
      param_1[3] = uStack_70;
      return param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (local_78 < (ulonglong)(longlong)(iVar8 + 1)) goto LAB_14029637b;
    pppppppuVar4 = &local_88;
    if (0xf < uStack_70) {
      pppppppuVar4 = local_88;
    }
    FUN_14001ae90(param_1,(longlong)pppppppuVar4 + (longlong)(iVar8 + 1));
    if (uStack_70 < 0x10) {
      return param_1;
    }
    if (uStack_70 + 1 < 0x1000) goto LAB_14029625f;
    uVar2 = (longlong)local_88 + (-8 - (longlong)local_88[-1]);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (local_78 < (ulonglong)(longlong)(iVar6 + 1)) {
LAB_14029637b:
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    pppppppuVar4 = &local_88;
    if (0xf < uStack_70) {
      pppppppuVar4 = local_88;
    }
    FUN_14001ae90(param_1,(longlong)pppppppuVar4 + (longlong)(iVar6 + 1));
    if (uStack_70 < 0x10) {
      return param_1;
    }
    if (uStack_70 + 1 < 0x1000) goto LAB_14029625f;
    uVar2 = (longlong)local_88 + (-8 - (longlong)local_88[-1]);
  }
  if (0x1f < uVar2) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_14029625f:
  thunk_FUN_14014aa00();
  return param_1;
}



/* 1402963c0  FUN_1402963c0  size=285 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014029647e) */
/* WARNING: Removing unreachable block (ram,0x000140296492) */
/* WARNING: Removing unreachable block (ram,0x0001402964c5) */
/* WARNING: Removing unreachable block (ram,0x0001402964a7) */
/* [analysis] win32-platform; 285 bytes, 71 instrs, 10 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), FUN_14014aa00; callers: 0, callees: 4 */

undefined8 FUN_1402963c0(undefined8 param_1,char *param_2)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_28;
  
  if (DAT_141a08224 != '\0') {
    DVar2 = GetCurrentThreadId();
    iVar6 = 0;
    if (0 < DAT_141a076bc) {
      lVar4 = 0;
      do {
        if (DVar2 == *(DWORD *)(lVar4 + 0x10 + DAT_141a07688)) break;
        iVar6 = iVar6 + 1;
        lVar4 = lVar4 + 0xe0;
      } while (iVar6 < DAT_141a076bc);
    }
  }
  pcVar3 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pcVar3 = *(char **)param_2;
  }
  if (*pcVar3 == '#') {
    cVar1 = FUN_14028b6d0();
  }
  else {
    cVar1 = FUN_14028bbb0(&DAT_1407ec890,param_2);
  }
  uVar5 = DAT_140d946d8;
  if (cVar1 != '\0') {
    uVar5 = local_28;
  }
  return uVar5;
}



/* 1402964f0  FUN_1402964f0  size=289 */

/* [analysis] media-codec-image; 289 bytes, 80 instrs, 13 branches; api: Ordinal_68 (ZLIBWAPI.DLL);
   callers: 1, callees: 2 */

ulonglong FUN_1402964f0(longlong param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  ulonglong uVar3;
  ulonglong _Count;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = (ulonglong)param_2;
  if ((*(int *)(param_1 + 0x20) == 0) || (param_2 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) == 1) {
    iVar1 = FUN_1401415c8(*(undefined8 *)(param_1 + 0x30),param_2,1);
    if (iVar1 == 0) {
      uVar3 = uVar4;
    }
    else {
LAB_1402965f1:
      *(undefined4 *)(param_1 + 0x24) = 0xc;
      uVar3 = 0xffffffffffffffff;
    }
  }
  else {
    uVar3 = 0;
    uVar5 = 0x2800;
    do {
      _Count = uVar4 - uVar3;
      if (uVar5 + uVar3 <= uVar4) {
        _Count = uVar5;
      }
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
LAB_1402965da:
        sVar2 = 0;
      }
      else if (iVar1 == 2) {
        iVar1 = Ordinal_68(*(undefined8 *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                            (longlong)*(int *)(param_1 + 0x4c) * 8),
                           (void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200),
                           _Count & 0xffffffff);
        sVar2 = (size_t)iVar1;
      }
      else {
        if (iVar1 != 1) goto LAB_1402965da;
        sVar2 = fread((void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200),1,_Count,
                      *(FILE **)(param_1 + 0x30));
      }
      uVar3 = uVar3 + sVar2;
      if (sVar2 != _Count) goto LAB_1402965f1;
      uVar5 = _Count;
    } while (uVar3 < uVar4);
  }
  return uVar3;
}



/* 140296630  FUN_140296630  size=166 */

/* [analysis] engine; 166 bytes, 53 instrs, 8 branches; callers: 3, callees: 1 */

int FUN_140296630(int *param_1,undefined8 *param_2)

{
  int iVar1;
  ulonglong uVar2;
  size_t sVar3;
  size_t _Size;
  int iVar4;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  
  iVar1 = *param_1;
  iVar6 = 0;
  if (0 < iVar1) {
    uVar2 = param_2[3];
    puVar5 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x40);
    sVar3 = param_2[2];
    lVar7 = 0;
    do {
      _Buf2 = param_2;
      if (0xf < uVar2) {
        _Buf2 = (undefined8 *)*param_2;
      }
      _Size = puVar5[2];
      _Buf1 = puVar5;
      if (0xf < (ulonglong)puVar5[3]) {
        _Buf1 = (undefined8 *)*puVar5;
      }
      if ((_Size == sVar3) && ((_Size == 0 || (iVar4 = memcmp(_Buf1,_Buf2,_Size), iVar4 == 0)))) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 1;
      puVar5 = puVar5 + 0xf;
    } while (lVar7 < iVar1);
  }
  return -1;
}



/* 1402966e0  FUN_1402966e0  size=860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 860 bytes, 227 instrs, 27 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

void FUN_1402966e0(int *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 auStackY_108 [32];
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  ulonglong uStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  ulonglong uStack_90;
  longlong local_88 [5];
  undefined8 local_60;
  undefined4 local_58;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_108;
  lStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = 0;
  lStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0xf;
  local_88[0] = 0;
  if (local_88 != param_2) {
    plVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      plVar2 = (longlong *)*param_2;
    }
    FUN_140019160(local_88,plVar2);
  }
  plVar2 = (longlong *)FUN_140298380(local_48,param_2);
  if (&local_a8 != plVar2) {
    if (0xf < uStack_90) {
      if (0xfff < uStack_90 + 1) {
        if (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U) goto LAB_140296a15;
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = *plVar2;
    lStack_a0 = plVar2[1];
    local_98 = plVar2[2];
    uStack_90 = plVar2[3];
    plVar2[2] = 0;
    plVar2[3] = 0xf;
    *(undefined1 *)plVar2 = 0;
  }
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
LAB_140296a15:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  plVar2 = (longlong *)FUN_140295fe0(local_48,param_2);
  if (&local_c8 != plVar2) {
    if (0xf < uStack_b0) {
      if (0xfff < uStack_b0 + 1) {
        if (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U) goto LAB_140296a2a;
      }
      thunk_FUN_14014aa00();
    }
    local_c8 = *plVar2;
    lStack_c0 = plVar2[1];
    local_b8 = plVar2[2];
    uStack_b0 = plVar2[3];
    plVar2[2] = 0;
    plVar2[3] = 0xf;
    *(undefined1 *)plVar2 = 0;
  }
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
LAB_140296a2a:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_60 = DAT_140d946d8;
  local_88[4] = DAT_140d946d8;
  local_58 = 0;
  lVar1 = *(longlong *)(param_1 + 4);
  if (lVar1 == *(longlong *)(param_1 + 6)) {
    FUN_1400424f0(param_1 + 2,lVar1);
  }
  else {
    FUN_14001a730(lVar1,&local_c8);
    FUN_14001a730(lVar1 + 0x20,&local_a8);
    FUN_14001a730(lVar1 + 0x40,local_88);
    *(longlong *)(lVar1 + 0x60) = local_88[4];
    *(undefined8 *)(lVar1 + 0x68) = local_60;
    *(undefined4 *)(lVar1 + 0x70) = local_58;
    *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 0x78;
  }
  *param_1 = *param_1 + 1;
  if (0xf < (ulonglong)local_88[3]) {
    if (0xfff < local_88[3] + 1U) {
      if (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U) goto LAB_140296a00;
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U) goto LAB_140296a00;
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U) {
LAB_140296a00:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140296a50  FUN_140296a50  size=111 */

/* [analysis] engine; 111 bytes, 35 instrs, 6 branches; callers: 0, callees: 3 */

bool FUN_140296a50(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (param_3 != '\0') {
    puVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    iVar1 = FUN_14013f204(puVar2,0);
    if (iVar1 != -1) {
      puVar2 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar2 = (undefined8 *)*param_2;
      }
      FUN_14014206c(puVar2);
    }
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  iVar1 = FUN_140142150(param_1,param_2);
  return iVar1 == 0;
}



/* 140296ad0  FUN_140296ad0  size=335 */

/* [analysis] engine; 335 bytes, 100 instrs, 11 branches; api: FUN_1400a35a0; callers: 2, callees: 2
    */

undefined8 * FUN_140296ad0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  puVar5 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  if (param_2[2] == 0) {
    iVar3 = -1;
  }
  else {
    lVar2 = param_2[2] + -1;
    lVar1 = -1;
    if (lVar2 != -1) {
      lVar1 = lVar2;
    }
    lVar2 = lVar1 + 1 + (longlong)puVar5;
    lVar1 = thunk_FUN_1400a35a0(puVar5,lVar2,0x2f);
    iVar3 = -1;
    if (lVar1 != lVar2) {
      iVar3 = (int)lVar1 - (int)puVar5;
    }
  }
  if (iVar3 == -1) {
    puVar5 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar5 = (undefined8 *)*param_2;
    }
    iVar3 = -1;
    if (param_2[2] != 0) {
      lVar2 = param_2[2] + -1;
      lVar1 = -1;
      if (lVar2 != -1) {
        lVar1 = lVar2;
      }
      lVar2 = lVar1 + 1 + (longlong)puVar5;
      lVar1 = thunk_FUN_1400a35a0(puVar5,lVar2,0x5c);
      if (lVar1 != lVar2) {
        iVar3 = (int)lVar1 - (int)puVar5;
      }
    }
    if (iVar3 == -1) {
      FUN_14001a730(param_1,param_2);
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar4 = (longlong)iVar3;
      if ((ulonglong)param_2[2] < (ulonglong)(longlong)iVar3) {
        uVar4 = param_2[2];
      }
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_14001ae90(param_1,param_2,uVar4);
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar4 = (longlong)iVar3;
    if ((ulonglong)param_2[2] < (ulonglong)(longlong)iVar3) {
      uVar4 = param_2[2];
    }
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14001ae90(param_1,param_2,uVar4);
  }
  return param_1;
}



/* 140296c50  FUN_140296c50  size=275 */

/* [analysis] media-codec-image; 275 bytes, 83 instrs, 10 branches; api: Ordinal_72 (ZLIBWAPI.DLL),
   Ordinal_67 (ZLIBWAPI.DLL); callers: 1, callees: 3 */

ulonglong FUN_140296c50(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) == 1) {
    iVar1 = FUN_1401415c8(*(undefined8 *)(param_1 + 0x30));
    return (longlong)iVar1;
  }
  if (param_3 == 0) {
    iVar1 = Ordinal_72(*(undefined8 *)
                        (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                        (longlong)*(int *)(param_1 + 0x4c) * 8));
    if (iVar1 != 0) {
      return 0x1d;
    }
    iVar1 = Ordinal_67(*(undefined8 *)
                        (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                        (longlong)*(int *)(param_1 + 0x4c) * 8));
    if (iVar1 != 0) {
      return 0x1d;
    }
  }
  else if (param_3 != 1) {
    if (param_3 != 2) {
      return 0x16;
    }
    iVar1 = Ordinal_72(*(undefined8 *)
                        (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                        (longlong)*(int *)(param_1 + 0x4c) * 8));
    if (iVar1 != 0) {
      return 0x1d;
    }
    iVar1 = Ordinal_67(*(undefined8 *)
                        (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                        (longlong)*(int *)(param_1 + 0x4c) * 8));
    if (iVar1 != 0) {
      return 0x1d;
    }
    iVar1 = FUN_140296dc0(param_1);
    param_2 = iVar1 + param_2;
  }
  lVar2 = FUN_1402964f0(param_1,param_2);
  uVar3 = 0;
  if (lVar2 == -1) {
    uVar3 = 0x1d;
  }
  return (ulonglong)uVar3;
}



/* 140296d70  FUN_140296d70  size=68 */

/* [analysis] media-codec-image; 68 bytes, 22 instrs, 2 branches; api: Ordinal_70 (ZLIBWAPI.DLL);
   callers: 0, callees: 1 */

longlong FUN_140296d70(longlong param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) == 1) {
    iVar1 = FUN_140141c90(*(undefined8 *)(param_1 + 0x30));
    return (longlong)iVar1;
  }
  iVar1 = Ordinal_70(*(undefined8 *)
                      (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                      (longlong)*(int *)(param_1 + 0x4c) * 8));
  return (longlong)iVar1;
}



/* 140296dc0  FUN_140296dc0  size=232 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 232 bytes, 57 instrs, 6 branches; api: Ordinal_64 (ZLIBWAPI.DLL);
   callers: 15, callees: 3 */

ulonglong FUN_140296dc0(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_68 [28];
  uint local_4c;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_a8;
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    if (iVar1 == 2) {
      local_70 = 0;
      local_78 = 0;
      local_80 = 0;
      local_88 = 0;
      iVar1 = Ordinal_64(*(undefined8 *)
                          (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                          (longlong)*(int *)(param_1 + 0x4c) * 8),local_68,0,0);
      if (iVar1 == 0) {
        return (ulonglong)local_4c;
      }
    }
    else if (iVar1 == 1) {
      uVar2 = FUN_140141c90(*(undefined8 *)(param_1 + 0x30));
      FUN_1401415c8(*(undefined8 *)(param_1 + 0x30),0,2);
      iVar1 = FUN_140141c90(*(undefined8 *)(param_1 + 0x30));
      FUN_1401415c8(*(undefined8 *)(param_1 + 0x30),uVar2,0);
      return (longlong)iVar1;
    }
  }
  return 0;
}



/* 140296eb0  FUN_140296eb0  size=906 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 906 bytes, 238 instrs, 21 branches; api: FUN_1400a3850, FUN_14014aa00;
   callers: 3, callees: 11 */

void FUN_140296eb0(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined8 ****ppppuVar4;
  undefined8 ****ppppuVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined1 auStackY_f8 [32];
  undefined8 *local_c8;
  undefined8 ****local_b0 [2];
  ulonglong local_a0;
  ulonglong local_98;
  undefined8 ****local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  *(undefined4 *)(param_1 + 0x20) = 4;
  FUN_140041ee0(param_1 + 8);
  FUN_14001a730(local_b0,param_4);
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0xf;
  local_90 = (undefined8 ****)0x0;
  while( true ) {
    ppppuVar4 = local_b0;
    if (0xf < local_98) {
      ppppuVar4 = local_b0[0];
    }
    FUN_140019160(&local_90,ppppuVar4);
    if (local_a0 == 0) {
      FUN_14028f490(param_1);
      if (0xf < local_78) {
        if ((0xfff < local_78 + 1) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < local_98) {
        if ((0xfff < local_98 + 1) &&
           ((undefined1 *)0x1f <
            (undefined1 *)((longlong)local_b0[0] + (-8 - (longlong)local_b0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
    ppppuVar4 = local_b0;
    if (0xf < local_98) {
      ppppuVar4 = local_b0[0];
    }
    if (local_a0 == 0) {
      iVar8 = -1;
    }
    else {
      puVar1 = (undefined1 *)(local_a0 + (longlong)ppppuVar4);
      puVar3 = (undefined1 *)thunk_FUN_1400a3850(ppppuVar4,puVar1,0x2f);
      iVar8 = -1;
      if (puVar3 != puVar1) {
        iVar8 = (int)puVar3 - (int)ppppuVar4;
      }
    }
    uVar9 = local_80;
    if (iVar8 == -1) {
      local_a0 = 0;
      ppppuVar4 = local_b0;
      if (0xf < local_98) {
        ppppuVar4 = local_b0[0];
      }
      *(undefined1 *)ppppuVar4 = 0;
    }
    else {
      uVar6 = (ulonglong)iVar8;
      if (local_80 < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar7 = local_80 - 1;
      if (local_80 - uVar6 < local_80 - 1) {
        uVar7 = local_80 - uVar6;
      }
      ppppuVar4 = &local_90;
      if (0xf < local_78) {
        ppppuVar4 = local_90;
      }
      uVar9 = local_80 - uVar7;
      FUN_1405f3b80((longlong)ppppuVar4 + uVar6,uVar7 + (longlong)ppppuVar4 + uVar6,
                    (uVar9 - uVar6) + 1);
      uVar6 = (longlong)(iVar8 + 1);
      if (local_a0 < (ulonglong)(longlong)(iVar8 + 1)) {
        uVar6 = local_a0;
      }
      ppppuVar4 = local_b0;
      if (0xf < local_98) {
        ppppuVar4 = local_b0[0];
      }
      uVar7 = local_a0 - uVar6;
      local_80 = uVar9;
      FUN_1405f3b80(ppppuVar4,(undefined1 *)(uVar6 + (longlong)ppppuVar4),uVar7 + 1);
      local_a0 = uVar7;
    }
    lVar2 = param_3[2];
    if (0x7fffffffffffffffU - lVar2 < uVar9) break;
    local_c8 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      local_c8 = (undefined8 *)*param_3;
    }
    ppppuVar4 = &local_90;
    if (0xf < local_78) {
      ppppuVar4 = local_90;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    uVar6 = uVar9 + lVar2;
    uVar7 = 0xf;
    ppppuVar5 = &local_70;
    if (0xf < uVar6) {
      uVar7 = uVar6 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
      local_70 = ppppuVar5;
    }
    local_60 = uVar6;
    uStack_58 = uVar7;
    FUN_1405f3b80(ppppuVar5,local_c8,lVar2);
    FUN_1405f3b80((longlong)ppppuVar5 + lVar2,ppppuVar4,uVar9);
    *(undefined1 *)((longlong)ppppuVar5 + uVar6) = 0;
    FUN_14028f8e0(param_1,param_2);
    if (0xf < uStack_58) {
      if ((0xfff < uStack_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_14001ac60();
}



/* 140297250  FUN_140297250  size=225 */

/* [analysis] engine; 225 bytes, 62 instrs, 4 branches; api: FUN_1400a35a0; callers: 19, callees: 2
    */

undefined8 * FUN_140297250(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  puVar5 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  iVar3 = -1;
  if (param_2[2] != 0) {
    lVar2 = param_2[2] + -1;
    lVar1 = -1;
    if (lVar2 != -1) {
      lVar1 = lVar2;
    }
    lVar2 = lVar1 + 1 + (longlong)puVar5;
    lVar1 = thunk_FUN_1400a35a0(puVar5,lVar2,0x2e);
    if (lVar1 != lVar2) {
      iVar3 = (int)lVar1 - (int)puVar5;
    }
  }
  if (iVar3 == -1) {
    FUN_14001a730(param_1,param_2);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar4 = (longlong)iVar3;
  if ((ulonglong)param_2[2] < (ulonglong)(longlong)iVar3) {
    uVar4 = param_2[2];
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_14001ae90(param_1,param_2,uVar4);
  return param_1;
}



/* 140297340  FUN_140297340  size=273 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001402973f2) */
/* WARNING: Removing unreachable block (ram,0x000140297406) */
/* WARNING: Removing unreachable block (ram,0x000140297439) */
/* WARNING: Removing unreachable block (ram,0x00014029741b) */
/* [analysis] win32-platform; 273 bytes, 69 instrs, 10 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), FUN_14014aa00; callers: 27, callees: 4 */

undefined1 FUN_140297340(undefined8 param_1,char *param_2)

{
  undefined1 uVar1;
  DWORD DVar2;
  char *pcVar3;
  longlong lVar4;
  int iVar5;
  
  if (DAT_141a08224 != '\0') {
    DVar2 = GetCurrentThreadId();
    iVar5 = 0;
    if (0 < DAT_141a076bc) {
      lVar4 = 0;
      do {
        if (DVar2 == *(DWORD *)(lVar4 + 0x10 + DAT_141a07688)) break;
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 0xe0;
      } while (iVar5 < DAT_141a076bc);
    }
  }
  pcVar3 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pcVar3 = *(char **)param_2;
  }
  if (*pcVar3 == '#') {
    uVar1 = FUN_14028b6d0();
  }
  else {
    uVar1 = FUN_14028bbb0(&DAT_1407ec890,param_2);
  }
  return uVar1;
}



/* 1402974c0  FUN_1402974c0  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1402974c0(longlong param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_140297ba0();
  }
  FUN_14001b7b0(param_1);
  return;
}



/* 1402974f0  FUN_1402974f0  size=1575 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1575 bytes, 412 instrs, 66 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), FUN_14014aa00, Ordinal_61 (ZLIBWAPI.DLL), Ordinal_101 (ZLIBWAPI.DLL), Ordinal_79
   (ZLIBWAPI.DLL), Ordinal_67 (ZLIBWAPI.DLL); text: "[REDACTED_PAK_KEY]" "%s "%s" " "%s:
   "%s" "; callers: 35, callees: 19 */

char FUN_1402974f0(char ******param_1,char ******param_2,char *param_3,longlong param_4)

{
  char *pcVar1;
  ulonglong uVar2;
  char ****ppppcVar3;
  char cVar4;
  char cVar5;
  DWORD DVar6;
  int iVar7;
  char ******ppppppcVar8;
  undefined8 ******ppppppuVar9;
  undefined4 *puVar10;
  char ***pppcVar11;
  char *****pppppcVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auStackY_128 [32];
  char ******local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulonglong local_d0;
  char *****local_c8;
  longlong local_c0;
  char *****local_b8;
  char *****local_b0;
  undefined8 ******local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char *****local_60;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_128;
  if (DAT_141a08224 == '\0') {
    pcVar1 = (char *)((longlong)param_1 + 0x4c);
    pcVar1[0] = -1;
    pcVar1[1] = -1;
    pcVar1[2] = -1;
    pcVar1[3] = -1;
LAB_14029757e:
    *(int *)((longlong)param_1 + 0x4c) = DAT_1407ec890 + -1;
  }
  else {
    DVar6 = GetCurrentThreadId();
    iVar7 = 0;
    if (0 < DAT_141a076bc) {
      lVar15 = 0;
      do {
        if (DVar6 == *(DWORD *)(lVar15 + 0x10 + DAT_141a07688)) goto LAB_140297574;
        iVar7 = iVar7 + 1;
        lVar15 = lVar15 + 0xe0;
      } while (iVar7 < DAT_141a076bc);
    }
    iVar7 = -1;
LAB_140297574:
    *(int *)((longlong)param_1 + 0x4c) = iVar7;
    if (iVar7 == -1) goto LAB_14029757e;
  }
  *(undefined4 *)(param_1 + 9) = 0;
  cVar5 = '\0';
  if (*param_3 != 'r') {
    if (param_1 != param_2) {
      ppppppcVar8 = param_2;
      if ((char *****)0xf < param_2[3]) {
        ppppppcVar8 = (char ******)*param_2;
      }
      FUN_140019160(param_1,ppppppcVar8,param_2[2]);
    }
    ppppppcVar8 = param_2;
    if ((char *****)0xf < param_2[3]) {
      ppppppcVar8 = (char ******)*param_2;
    }
    cVar5 = FUN_14028a4c0(param_1,ppppppcVar8,param_3);
    lVar13 = FUN_1400420a0(param_2,&DAT_140d94550,0);
    lVar15 = 0;
    if (lVar13 == 0) {
      lVar15 = DAT_140d946d0;
    }
    if ((char *****)0xf < param_2[3]) {
      param_2 = (char ******)*param_2;
    }
    iVar7 = FUN_14013fdb4(param_2,&local_88);
    if (iVar7 == 0) {
      param_1[7] = (char *****)((longlong)local_60 + lVar15);
      param_1[8] = local_60;
    }
    else {
      param_1[7] = DAT_140d946d8;
      param_1[8] = DAT_140d946d8;
    }
    goto LAB_140297a65;
  }
  uStack_e0 = 0;
  local_d8 = 0;
  local_d0 = 0xf;
  local_e8 = (char ******)0x0;
  ppppppcVar8 = param_2;
  if ((char *****)0xf < param_2[3]) {
    ppppppcVar8 = (char ******)*param_2;
  }
  if (*(char *)ppppppcVar8 == '#') {
    cVar4 = FUN_14028b6d0();
  }
  else {
    cVar4 = FUN_14028bbb0(&DAT_1407ec890,param_2);
  }
  if (cVar4 == '\0') {
    if (param_1 != param_2) {
      if ((char *****)0xf < param_2[3]) {
        param_2 = (char ******)*param_2;
      }
      FUN_140019160(param_1,param_2);
    }
    pcVar1 = (char *)((longlong)param_1 + 0x24);
    pcVar1[0] = '\x01';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
  }
  else if (local_c8 == (char *****)0x0) {
    if ((char *******)param_1 != &local_e8) {
      ppppppcVar8 = (char ******)&local_e8;
      if (0xf < local_d0) {
        ppppppcVar8 = local_e8;
      }
      FUN_140019160(param_1,ppppppcVar8);
    }
    param_1[7] = local_b8;
    param_1[8] = local_b0;
    ppppppcVar8 = (char ******)&local_e8;
    if (0xf < local_d0) {
      ppppppcVar8 = local_e8;
    }
    if (*(int *)(param_1 + 4) == 0) {
      param_1[10] = (char *****)0x0;
      *(undefined4 *)(param_1 + 4) = 0;
      param_1[6] = (char *****)0x0;
      cVar5 = *param_3;
      if (cVar5 == 'a') {
LAB_14029791c:
        *(undefined4 *)(param_1 + 4) = 1;
        FUN_140295d00(ppppppcVar8,1);
      }
      else {
        if (cVar5 != 'r') {
          if (cVar5 != 'w') {
            pcVar1 = (char *)((longlong)param_1 + 0x24);
            pcVar1[0] = '\b';
            pcVar1[1] = '\0';
            pcVar1[2] = '\0';
            pcVar1[3] = '\0';
            cVar5 = '\0';
            goto LAB_140297987;
          }
          goto LAB_14029791c;
        }
        *(undefined4 *)(param_1 + 4) = 1;
      }
      pppppcVar12 = (char *****)FUN_14014033c(ppppppcVar8,param_3);
      param_1[6] = pppppcVar12;
      if (pppppcVar12 == (char *****)0x0) {
        *(undefined4 *)(param_1 + 4) = 0;
        pcVar1 = (char *)((longlong)param_1 + 0x24);
        pcVar1[0] = '\v';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        puVar10 = (undefined4 *)FUN_140140488();
        *(undefined4 *)(param_1 + 5) = *puVar10;
        cVar5 = '\0';
      }
      else {
        pcVar1 = (char *)((longlong)param_1 + 0x24);
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        cVar5 = '\x01';
      }
    }
    else {
      pcVar1 = (char *)((longlong)param_1 + 0x24);
      pcVar1[0] = '\n';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      cVar5 = '\0';
    }
  }
  else {
    ppppcVar3 = local_c8[2];
    if (ppppcVar3 == (char ****)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    pppppcVar12 = local_c8;
    if ((char ****)0xf < local_c8[3]) {
      pppppcVar12 = (char *****)*local_c8;
    }
    local_a8 = (undefined8 ******)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uVar2 = (longlong)ppppcVar3 + 1;
    uVar16 = 0xf;
    ppppppuVar9 = &local_a8;
    if (0xf < uVar2) {
      uVar16 = uVar2 | 0xf;
      if (uVar16 < 0x8000000000000000) {
        if (uVar16 < 0x16) {
          uVar16 = 0x16;
        }
      }
      else {
        uVar16 = 0x7fffffffffffffff;
      }
      ppppppuVar9 = (undefined8 ******)FUN_14001ae20(uVar16 + 1);
      local_a8 = ppppppuVar9;
    }
    local_98 = uVar2;
    uStack_90 = uVar16;
    FUN_1405f3b80(ppppppuVar9,pppppcVar12,ppppcVar3);
    *(undefined1 *)((longlong)ppppppuVar9 + (longlong)ppppcVar3) = 0x2f;
    *(undefined1 *)((longlong)ppppppuVar9 + uVar2) = 0;
    ppppppcVar8 = (char ******)&local_e8;
    if (0xf < local_d0) {
      ppppppcVar8 = local_e8;
    }
    puVar10 = (undefined4 *)FUN_14001a5f0(&local_a8,ppppppcVar8);
    local_88 = *puVar10;
    uStack_84 = puVar10[1];
    uStack_80 = puVar10[2];
    uStack_7c = puVar10[3];
    local_78 = puVar10[4];
    uStack_74 = puVar10[5];
    uStack_70 = puVar10[6];
    uStack_6c = puVar10[7];
    *(undefined8 *)(puVar10 + 4) = 0;
    *(undefined8 *)(puVar10 + 6) = 0xf;
    *(undefined1 *)puVar10 = 0;
    FUN_14001b050(param_1,&local_88);
    if (0xf < CONCAT44(uStack_6c,uStack_70)) {
      if (0xfff < CONCAT44(uStack_6c,uStack_70) + 1) {
        if (0x1f < (CONCAT44(uStack_84,local_88) - *(longlong *)(CONCAT44(uStack_84,local_88) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_90) {
      if (0xfff < uStack_90 + 1) {
        if (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    param_1[7] = local_b8;
    param_1[8] = local_b0;
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      param_1[6] = (char *****)0x0;
      param_1[10] = local_c8;
      if (local_c8 == (char *****)0x0) {
        pcVar1 = (char *)((longlong)param_1 + 0x24);
        pcVar1[0] = '\x02';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        cVar5 = '\0';
      }
      else {
        if ((char ****)0xf < local_c8[3]) {
          local_c8 = (char *****)*local_c8;
        }
        pppcVar11 = (char ***)Ordinal_61(local_c8);
        param_1[10][7][*(int *)((longlong)param_1 + 0x4c)] = pppcVar11;
        if (param_1[10][7][*(int *)((longlong)param_1 + 0x4c)] == (char ***)0x0) {
          pcVar1 = (char *)((longlong)param_1 + 0x24);
          pcVar1[0] = '\x03';
          pcVar1[1] = '\0';
          pcVar1[2] = '\0';
          pcVar1[3] = '\0';
          cVar5 = '\0';
        }
        else {
          iVar7 = Ordinal_101(param_1[10][7][*(int *)((longlong)param_1 + 0x4c)],local_c0 + 0x4c);
          if (iVar7 == 0) {
            pppcVar11 = param_1[10][7][*(int *)((longlong)param_1 + 0x4c)];
            if ((*(byte *)((longlong)param_1[10] + 0x2c) & 1) == 0) {
              iVar7 = Ordinal_67(pppcVar11);
            }
            else {
              iVar7 = Ordinal_79(pppcVar11,"[REDACTED_PAK_KEY]");
            }
            if (iVar7 == 0) {
              param_1[4] = (char *****)0x2;
              cVar5 = '\x01';
            }
            else {
              param_1[10] = (char *****)0x0;
              if (iVar7 == -0x69) {
                pcVar1 = (char *)((longlong)param_1 + 0x24);
                pcVar1[0] = '\x05';
                pcVar1[1] = '\0';
                pcVar1[2] = '\0';
                pcVar1[3] = '\0';
                cVar5 = '\0';
              }
              else {
                *(uint *)((longlong)param_1 + 0x24) = (iVar7 != -0x67) + 6;
                cVar5 = '\0';
              }
            }
          }
          else {
            param_1[10] = (char *****)0x0;
            pcVar1 = (char *)((longlong)param_1 + 0x24);
            pcVar1[0] = '\x04';
            pcVar1[1] = '\0';
            pcVar1[2] = '\0';
            pcVar1[3] = '\0';
            cVar5 = '\0';
          }
        }
      }
    }
    else {
      pcVar1 = (char *)((longlong)param_1 + 0x24);
      pcVar1[0] = '\n';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      cVar5 = '\0';
    }
  }
LAB_140297987:
  if (0xf < local_d0) {
    if (0xfff < local_d0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
LAB_140297a65:
  if (param_4 != 0) {
    ppppppcVar8 = param_1;
    if ((char *****)0xf < param_1[3]) {
      ppppppcVar8 = (char ******)*param_1;
    }
    FUN_14029dec0("%s \"%s\"\n",param_4,ppppppcVar8);
  }
  if (cVar5 == '\0') {
    ppppppcVar8 = param_1;
    if ((char *****)0xf < param_1[3]) {
      ppppppcVar8 = (char ******)*param_1;
    }
    uVar14 = FUN_14028a280(param_1);
    FUN_14029dca0("%s: \"%s\"\n",uVar14,ppppppcVar8);
  }
  return cVar5;
}



/* 140297b30  FUN_140297b30  size=105 */

/* [analysis] media-codec-image; 105 bytes, 36 instrs, 3 branches; api: Ordinal_68 (ZLIBWAPI.DLL);
   callers: 0, callees: 1 */

ulonglong FUN_140297b30(longlong param_1,void *param_2,ulonglong param_3,size_t param_4)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    if (iVar1 == 2) {
      iVar1 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                          (longlong)*(int *)(param_1 + 0x4c) * 8),param_2,
                         (int)param_4 * (int)param_3);
      return (ulonglong)(longlong)iVar1 / param_3;
    }
    if (iVar1 == 1) {
      uVar2 = fread(param_2,param_3,param_4,*(FILE **)(param_1 + 0x30));
      return uVar2;
    }
  }
  return 0;
}



/* 140297ba0  FUN_140297ba0  size=170 */

/* [analysis] media-codec-image; 170 bytes, 55 instrs, 9 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); callers: 11, callees: 1 */

bool FUN_140297ba0(longlong param_1)

{
  int iVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return true;
  }
  if (*(longlong *)(param_1 + 0x58) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  bVar2 = true;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (*(int *)(param_1 + 0x20) == 2) {
    if (*(longlong *)(param_1 + 0x50) != 0) {
      iVar1 = Ordinal_72(*(undefined8 *)
                          (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                          (longlong)*(int *)(param_1 + 0x4c) * 8));
      if (iVar1 == 0) {
        iVar1 = Ordinal_62(*(undefined8 *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
                            (longlong)*(int *)(param_1 + 0x4c) * 8));
        if (iVar1 == 0) {
          bVar2 = true;
          goto LAB_140297c34;
        }
      }
      bVar2 = false;
    }
  }
  else if (*(int *)(param_1 + 0x20) == 1) {
    iVar1 = FUN_1401405fc(*(undefined8 *)(param_1 + 0x30));
    bVar2 = iVar1 == 0;
  }
LAB_140297c34:
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return bVar2;
}



/* 140297c50  FUN_140297c50  size=46 */

/* [analysis] engine; 46 bytes, 18 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 FUN_140297c50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  if ((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x20) != 1)) {
    return 0;
  }
  uVar1 = FUN_140141128(param_2,param_3,param_4,*(undefined8 *)(param_1 + 0x30));
  return uVar1;
}



/* 140297c90  FUN_140297c90  size=570 */

/* [analysis] media-codec-image; 570 bytes, 171 instrs, 33 branches; api: Ordinal_68 (ZLIBWAPI.DLL),
   FUN_1401411cc; text: "seFile::ReadLine(): Can't allocate the buffer " "seFile::ReadLine(): Can't
   resize the buffer " "Line is too long (max length = %i bytes) "; callers: 2, callees: 7 */

bool FUN_140297c90(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  
  iVar13 = *(int *)(param_1 + 4);
  if (iVar13 == 0) {
    return false;
  }
  uVar12 = (uint)param_3;
  if (iVar13 != 2) {
    if (iVar13 == 1) {
      *(int *)(param_1 + 9) = *(int *)(param_1 + 9) + 1;
      lVar5 = thunk_FUN_1401411cc(param_2,param_3 & 0xffffffff,param_1[6]);
      return lVar5 != 0;
    }
    return false;
  }
  uVar7 = *(uint *)((longlong)param_1 + 100);
  if (*(uint *)(param_1 + 0xd) <= uVar7) {
    return false;
  }
  iVar13 = 0;
  if (param_1[0xb] == 0) {
    uVar7 = *(uint *)(param_1 + 0xc);
    if (*(uint *)(param_1 + 0xc) < param_3) {
      *(uint *)(param_1 + 0xc) = uVar12;
      uVar7 = uVar12;
    }
    lVar5 = FUN_1400ca748(uVar7 + 1,&PTR_14062d8a0);
    param_1[0xb] = lVar5;
    if (lVar5 == 0) {
      pcVar8 = "seFile::ReadLine(): Can\'t allocate the buffer\n";
      goto LAB_140297d00;
    }
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0xc) + lVar5) = 0;
    uVar7 = *(uint *)(param_1 + 0xc);
    *(uint *)((longlong)param_1 + 100) = uVar7;
    *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
    *(undefined4 *)(param_1 + 9) = 0;
  }
  uVar10 = (ulonglong)*(uint *)(param_1 + 0xc);
  if (uVar10 < param_3) {
    pcVar8 = "seFile::ReadLine(): Can\'t resize the buffer\n";
LAB_140297d00:
    FUN_14029dca0(pcVar8);
    return false;
  }
  if (uVar10 < uVar7 + param_3) {
    uVar11 = *(uint *)(param_1 + 0xc) - uVar7;
    if (uVar11 != 0) {
      lVar3 = param_1[0xb];
      lVar5 = lVar3 + (ulonglong)uVar7;
      if ((lVar3 == 0) || (lVar5 == 0)) {
        puVar6 = (undefined4 *)FUN_140140488();
        *puVar6 = 0x16;
        FUN_14012fb04();
      }
      else if (uVar10 < uVar11) {
        puVar6 = (undefined4 *)FUN_140140488();
        *puVar6 = 0x22;
        FUN_14012fb04();
      }
      else {
        FUN_1405f3b80(lVar3,lVar5);
      }
    }
    uVar7 = *(uint *)((longlong)param_1 + 100);
    *(undefined4 *)((longlong)param_1 + 100) = 0;
    uVar4 = Ordinal_68(*(undefined8 *)
                        (*(longlong *)(param_1[10] + 0x38) +
                        (longlong)*(int *)((longlong)param_1 + 0x4c) * 8),
                       (ulonglong)uVar11 + param_1[0xb],uVar7);
    if ((int)uVar4 < 1) {
      return false;
    }
    if (uVar4 < uVar7) {
      *(uint *)(param_1 + 0xd) = uVar4 + uVar11;
      *(undefined1 *)((ulonglong)(uVar4 + uVar11) + param_1[0xb]) = 0;
    }
  }
  pcVar8 = (char *)((ulonglong)*(uint *)((longlong)param_1 + 100) + param_1[0xb]);
  cVar2 = *pcVar8;
  while ((cVar2 != '\0' && (cVar2 != '\n'))) {
    pcVar1 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    iVar13 = iVar13 + 1;
    cVar2 = *pcVar1;
  }
  uVar7 = iVar13 + 1U;
  if (param_3 <= iVar13 + 1U) {
    puVar9 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar9 = (undefined8 *)*param_1;
    }
    FUN_14029ddb0(puVar9,*(undefined4 *)(param_1 + 9),"Line is too long (max length = %i bytes)\n",
                  param_3 & 0xffffffff);
    uVar7 = uVar12;
  }
  lVar5 = (ulonglong)*(uint *)((longlong)param_1 + 100) + param_1[0xb];
  if (uVar7 == 0) goto LAB_140297e90;
  if (param_2 == 0) {
LAB_140297e40:
    puVar6 = (undefined4 *)FUN_140140488();
    *puVar6 = 0x16;
  }
  else {
    if ((lVar5 != 0) && (uVar7 <= param_3)) {
      FUN_1405f3b80(param_2,lVar5);
      goto LAB_140297e90;
    }
    FUN_1405f43a0(param_2,0,param_3);
    if (lVar5 == 0) goto LAB_140297e40;
    if (uVar7 <= param_3) goto LAB_140297e90;
    puVar6 = (undefined4 *)FUN_140140488();
    *puVar6 = 0x22;
  }
  FUN_14012fb04();
LAB_140297e90:
  *(undefined1 *)(((ulonglong)uVar7 - 1) + param_2) = 0;
  *(int *)(param_1 + 9) = *(int *)(param_1 + 9) + 1;
  *(int *)((longlong)param_1 + 100) = *(int *)((longlong)param_1 + 100) + uVar7;
  return true;
}



/* 140297ed0  FUN_140297ed0  size=250 */

/* [analysis] engine; 250 bytes, 76 instrs, 5 branches; api: FUN_1400a35a0; callers: 5, callees: 2
    */

undefined8 * FUN_140297ed0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  
  puVar7 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar7 = (undefined8 *)*param_2;
  }
  iVar5 = -1;
  if (param_2[2] != 0) {
    lVar3 = param_2[2] + -1;
    lVar1 = -1;
    if (lVar3 != -1) {
      lVar1 = lVar3;
    }
    lVar3 = lVar1 + 1 + (longlong)puVar7;
    lVar1 = thunk_FUN_1400a35a0(puVar7,lVar3,0x2e);
    if (lVar1 != lVar3) {
      iVar5 = (int)lVar1 - (int)puVar7;
    }
  }
  if (iVar5 == -1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  uVar4 = (ulonglong)(iVar5 + 1);
  lVar1 = param_2[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((ulonglong)param_2[2] < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  uVar2 = param_2[2] - uVar4;
  uVar6 = ~(longlong)iVar5 + lVar1;
  if (uVar2 < (ulonglong)(~(longlong)iVar5 + lVar1)) {
    uVar6 = uVar2;
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_14001ae90(param_1,(longlong)param_2 + uVar4,uVar6);
  return param_1;
}



/* 140297fe0  FUN_140297fe0  size=868 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 868 bytes, 235 instrs, 35 branches; api: Ordinal_68 (ZLIBWAPI.DLL),
   FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text:
   "seGalaxyCatalog::LoadBulgeLookupTexture" "%s(): Can't open the file "%s" " "%s(): Can't allocate
   memory to read the file "%s" " "%s(): Can't read the file "%s" "; callers: 1, callees: 8 */

undefined8 FUN_140297fe0(undefined8 param_1,undefined8 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *_DstBuf;
  ulonglong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 auStackY_c8 [32];
  longlong local_98 [4];
  ulonglong local_78;
  FILE *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  ulonglong local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  local_98[1] = 0;
  local_98[2] = 0;
  local_98[3] = 0xf;
  local_98[0] = 0;
  local_78 = 0;
  local_68 = (FILE *)0x0;
  local_60 = DAT_140d946d8;
  local_58 = DAT_140d946d8;
  local_40 = 0;
  local_38 = 0x27ff;
  local_30 = 0xffffffff;
  local_50 = 0;
  local_48 = 0;
  cVar1 = FUN_1402974f0(local_98,param_1,&DAT_14067ff88);
  if (cVar1 == '\0') {
    FUN_14029dca0("%s(): Can\'t open the file \"%s\"\n","seGalaxyCatalog::LoadBulgeLookupTexture");
    iVar3 = (int)local_78;
  }
  else {
    iVar3 = FUN_140296dc0(local_98);
    *param_3 = iVar3;
    _DstBuf = (void *)FUN_1400ca748((longlong)iVar3,&PTR_14062d8a0);
    *param_2 = _DstBuf;
    if (_DstBuf == (void *)0x0) {
      pcVar5 = "%s(): Can\'t allocate memory to read the file \"%s\"\n";
    }
    else {
      iVar3 = *param_3;
      if ((int)local_78 != 0) {
        if ((int)local_78 == 2) {
          iVar2 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8));
          uVar4 = (ulonglong)(longlong)iVar2 / (ulonglong)(longlong)iVar3;
        }
        else {
          if ((int)local_78 != 1) goto LAB_1402981be;
          uVar4 = fread(_DstBuf,(longlong)iVar3,1,local_68);
        }
        if (uVar4 == 1) {
          if ((int)local_78 != 0) {
            if (local_40 != 0) {
              thunk_FUN_14014aa00();
            }
            local_40 = 0;
            local_38 = local_38 & 0xffffffff;
            uVar4 = local_50 >> 0x20;
            local_50 = local_50 & 0xffffffff00000000;
            if ((int)local_78 == 2) {
              if ((local_48 != 0) &&
                 (iVar3 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar4 * 8)),
                 iVar3 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8));
                local_48 = 0;
                iVar3 = 0;
                local_78 = local_78 & 0xffffffff00000000;
                local_68 = (FILE *)0x0;
                uVar6 = 1;
                goto LAB_14029825a;
              }
            }
            else if ((int)local_78 == 1) {
              FUN_1401405fc(local_68);
            }
            local_48 = 0;
            local_78 = local_78 & 0xffffffff00000000;
            local_68 = (FILE *)0x0;
          }
          iVar3 = 0;
          uVar6 = 1;
          goto LAB_14029825a;
        }
      }
LAB_1402981be:
      pcVar5 = "%s(): Can\'t read the file \"%s\"\n";
    }
    FUN_14029dca0(pcVar5,"seGalaxyCatalog::LoadBulgeLookupTexture");
    iVar3 = 0;
    if ((int)local_78 != 0) {
      if (local_40 != 0) {
        thunk_FUN_14014aa00();
      }
      uVar4 = local_50 >> 0x20;
      local_50 = local_50 & 0xffffffff00000000;
      local_38 = local_38 & 0xffffffff;
      local_40 = 0;
      if ((int)local_78 == 2) {
        if ((local_48 != 0) &&
           (iVar3 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar4 * 8)),
           iVar3 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8))
          ;
        }
      }
      else if ((int)local_78 == 1) {
        FUN_1401405fc(local_68);
      }
      local_48 = 0;
      iVar3 = 0;
      local_78 = local_78 & 0xffffffff00000000;
      local_68 = (FILE *)0x0;
    }
  }
  uVar6 = 0;
LAB_14029825a:
  if ((iVar3 != 0) && (iVar3 != 0)) {
    if (local_40 != 0) {
      thunk_FUN_14014aa00();
      iVar3 = (int)local_78;
    }
    local_40 = 0;
    local_38 = local_38 & 0xffffffff;
    uVar4 = local_50 >> 0x20;
    local_50 = local_50 & 0xffffffff00000000;
    if (iVar3 == 2) {
      if ((local_48 != 0) &&
         (iVar3 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar4 * 8)),
         iVar3 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8));
      }
    }
    else if (iVar3 == 1) {
      FUN_1401405fc(local_68);
    }
    local_48 = 0;
    local_78 = local_78 & 0xffffffff00000000;
    local_68 = (FILE *)0x0;
  }
  if (0xf < (ulonglong)local_98[3]) {
    if ((0xfff < local_98[3] + 1U) && (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar6;
}



/* 140298380  FUN_140298380  size=396 */

/* [analysis] engine; 396 bytes, 119 instrs, 14 branches; api: FUN_1400a35a0; callers: 25, callees:
   3 */

undefined8 * FUN_140298380(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  
  puVar7 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar7 = (undefined8 *)*param_2;
  }
  if (param_2[2] == 0) {
LAB_1402983c9:
    iVar1 = -1;
  }
  else {
    lVar5 = param_2[2] + -1;
    lVar3 = -1;
    if (lVar5 != -1) {
      lVar3 = lVar5;
    }
    lVar5 = lVar3 + 1 + (longlong)puVar7;
    lVar3 = thunk_FUN_1400a35a0(puVar7,lVar5,0x2f);
    if (lVar3 == lVar5) goto LAB_1402983c9;
    iVar1 = (int)lVar3 - (int)puVar7;
  }
  lVar3 = param_2[2];
  if (iVar1 == -1) {
    puVar7 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar7 = (undefined8 *)*param_2;
    }
    iVar1 = -1;
    if (lVar3 != 0) {
      lVar5 = -1;
      if (lVar3 + -1 != -1) {
        lVar5 = lVar3 + -1;
      }
      lVar5 = lVar5 + 1 + (longlong)puVar7;
      lVar3 = thunk_FUN_1400a35a0(puVar7,lVar5,0x5c);
      if (lVar3 != lVar5) {
        iVar1 = (int)lVar3 - (int)puVar7;
      }
    }
    if (iVar1 == -1) {
      FUN_14001a730(param_1,param_2);
    }
    else {
      lVar3 = param_2[2];
      uVar4 = (ulonglong)(iVar1 + 1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      if ((ulonglong)param_2[2] < uVar4) goto LAB_140298507;
      uVar2 = param_2[2] - uVar4;
      uVar6 = lVar3 - 1U;
      if (uVar2 < lVar3 - 1U) {
        uVar6 = uVar2;
      }
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_14001ae90(param_1,(longlong)param_2 + uVar4,uVar6);
    }
  }
  else {
    uVar4 = (ulonglong)(iVar1 + 1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if ((ulonglong)param_2[2] < uVar4) {
LAB_140298507:
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    uVar2 = param_2[2] - uVar4;
    uVar6 = lVar3 - 1U;
    if (uVar2 < lVar3 - 1U) {
      uVar6 = uVar2;
    }
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14001ae90(param_1,(longlong)param_2 + uVar4,uVar6);
  }
  return param_1;
}



/* 140298520  FUN_140298520  size=166 */

/* [analysis] engine; 166 bytes, 52 instrs, 8 branches; callers: 6, callees: 1 */

int FUN_140298520(int *param_1,undefined8 *param_2)

{
  int iVar1;
  ulonglong uVar2;
  size_t sVar3;
  size_t _Size;
  int iVar4;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  
  iVar1 = *param_1;
  iVar6 = 0;
  if (0 < iVar1) {
    uVar2 = param_2[3];
    sVar3 = param_2[2];
    lVar7 = 0;
    puVar5 = *(undefined8 **)(param_1 + 2);
    do {
      _Buf2 = param_2;
      if (0xf < uVar2) {
        _Buf2 = (undefined8 *)*param_2;
      }
      _Size = puVar5[2];
      _Buf1 = puVar5;
      if (0xf < (ulonglong)puVar5[3]) {
        _Buf1 = (undefined8 *)*puVar5;
      }
      if ((_Size == sVar3) && ((_Size == 0 || (iVar4 = memcmp(_Buf1,_Buf2,_Size), iVar4 == 0)))) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 1;
      puVar5 = puVar5 + 0xf;
    } while (lVar7 < iVar1);
  }
  return -1;
}



/* 1402985d0  FUN_1402985d0  size=78 */

/* [analysis] engine; 78 bytes, 26 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 * FUN_1402985d0(int *param_1,undefined8 *param_2,int param_3)

{
  if ((param_3 < 0) || (*param_1 <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    return param_2;
  }
  FUN_14001a730(param_2,(longlong)param_3 * 0x78 + *(longlong *)(param_1 + 2));
  return param_2;
}



/* 140298630  FUN_140298630  size=562 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 562 bytes, 152 instrs, 15 branches; api: FUN_14014aa00, FUN_1400a3b40,
   FUN_1400a35a0, FUN_1400a3850; callers: 14, callees: 6 */

undefined8 * FUN_140298630(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 auStackY_98 [32];
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  cVar2 = FUN_14028a6d0(0,param_3,param_2);
  if (cVar2 == '\0') {
    local_58[1] = 0;
    local_58[2] = 1;
    local_58[3] = 0xf;
    local_58[0] = 0x23;
    FUN_140435670(param_2,local_58);
    if (0xf < (ulonglong)local_58[3]) {
      if (0xfff < local_58[3] + 1U) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  puVar6 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar6 = (undefined8 *)*param_2;
  }
  if (3 < (ulonglong)param_2[2]) {
    puVar1 = (undefined1 *)(param_2[2] + (longlong)puVar6);
    puVar3 = (undefined1 *)thunk_FUN_1400a3b40(puVar6,puVar1,&DAT_1406928cc,4);
    if ((puVar3 != puVar1) &&
       (uVar10 = (longlong)puVar3 - (longlong)puVar6, uVar10 != 0xffffffffffffffff)) {
      puVar6 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar6 = (undefined8 *)*param_2;
      }
      if (param_2[2] == 0) {
        uVar8 = 0xffffffffffffffff;
      }
      else {
        uVar7 = param_2[2] - 1;
        uVar8 = uVar10;
        if (uVar7 < uVar10) {
          uVar8 = uVar7;
        }
        lVar9 = uVar8 + 1 + (longlong)puVar6;
        lVar4 = thunk_FUN_1400a35a0(puVar6,lVar9,0x2f);
        uVar8 = 0xffffffffffffffff;
        if (lVar4 != lVar9) {
          uVar8 = lVar4 - (longlong)puVar6;
        }
      }
      puVar6 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar6 = (undefined8 *)*param_2;
      }
      lVar4 = -1;
      if (uVar10 < (ulonglong)param_2[2]) {
        lVar9 = param_2[2] + (longlong)puVar6;
        lVar5 = thunk_FUN_1400a3850(uVar10 + (longlong)puVar6,lVar9,0x2f);
        if (lVar5 != lVar9) {
          lVar4 = lVar5 - (longlong)puVar6;
        }
      }
      uVar10 = param_2[2];
      if (uVar10 < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar7 = lVar4 - uVar8;
      if (uVar10 - uVar8 < lVar4 - uVar8) {
        uVar7 = uVar10 - uVar8;
      }
      puVar6 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar6 = (undefined8 *)*param_2;
      }
      FUN_1405f3b80((longlong)puVar6 + uVar8,(longlong)puVar6 + uVar8 + uVar7,
                    ((uVar10 - uVar7) - uVar8) + 1);
      param_2[2] = uVar10 - uVar7;
    }
  }
  return param_2;
}



/* 140298870  FUN_140298870  size=1000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1000 bytes, 278 instrs, 49 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "%s(): Can't create the file "%s" " "Can't
   create the file "%s" " "%s(): Can't write the file "%s" " "Can't write the file "%s" "; callers:
   24, callees: 7 */

undefined8 FUN_140298870(undefined8 param_1,char *param_2,char *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  longlong lVar8;
  char *pcVar9;
  undefined8 ****ppppuVar10;
  undefined8 uVar11;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  ulonglong local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (undefined8 ****)0x0;
  local_78 = 0;
  local_68 = 0;
  local_60 = DAT_140d946d8;
  local_58 = DAT_140d946d8;
  local_40 = 0;
  local_38 = 0x27ff;
  local_30 = 0xffffffff;
  local_50 = 0;
  local_48 = 0;
  cVar3 = FUN_1402974f0(&local_98,param_1);
  if (cVar3 == '\0') {
    if (param_3 != (char *)0x0) {
      if (*param_3 != '\0') {
        FUN_14029dca0("%s(): Can\'t create the file \"%s\"\n",param_3);
        iVar5 = (int)local_78;
        goto LAB_140298b6c;
      }
      ppppuVar10 = &local_98;
      if (0xf < uStack_80) {
        ppppuVar10 = local_98;
      }
      FUN_14029dca0("Can\'t create the file \"%s\"\n",ppppuVar10);
    }
    iVar5 = (int)local_78;
  }
  else {
    if (*(longlong *)(param_2 + 0x10) == 0) {
LAB_140298a1d:
      if ((int)local_78 != 0) {
        iVar5 = (int)local_78;
        if (local_40 != 0) {
          thunk_FUN_14014aa00();
          iVar5 = (int)local_78;
        }
        local_40 = 0;
        local_38 = local_38 & 0xffffffff;
        uVar2 = local_50 >> 0x20;
        local_50 = local_50 & 0xffffffff00000000;
        if (iVar5 == 2) {
          if ((local_48 != 0) &&
             (iVar5 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar2 * 8)),
             iVar5 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8));
            local_48 = 0;
            iVar5 = 0;
            local_78 = local_78 & 0xffffffff00000000;
            local_68 = 0;
            uVar11 = 1;
            goto LAB_140298b6e;
          }
        }
        else if (iVar5 == 1) {
          FUN_1401405fc(local_68);
        }
        local_48 = 0;
        local_78 = local_78 & 0xffffffff00000000;
        local_68 = 0;
      }
      iVar5 = 0;
      uVar11 = 1;
      goto LAB_140298b6e;
    }
    uVar2 = *(ulonglong *)(param_2 + 0x18);
    pcVar7 = param_2;
    if (0xf < uVar2) {
      pcVar7 = *(char **)param_2;
    }
    lVar6 = *(longlong *)(param_2 + 0x10) + -1;
    lVar8 = -1;
    if (lVar6 != -1) {
      lVar8 = lVar6;
    }
    pcVar9 = pcVar7 + lVar8;
    cVar3 = *pcVar9;
    while (cVar3 == '\0') {
      if (pcVar9 == pcVar7) goto LAB_14029899e;
      pcVar9 = pcVar9 + -1;
      cVar3 = *pcVar9;
    }
    if ((longlong)pcVar9 - (longlong)pcVar7 == -1) {
LAB_14029899e:
      param_2[0x10] = '\0';
      param_2[0x11] = '\0';
      param_2[0x12] = '\0';
      param_2[0x13] = '\0';
      param_2[0x14] = '\0';
      param_2[0x15] = '\0';
      param_2[0x16] = '\0';
      param_2[0x17] = '\0';
      pcVar7 = param_2;
      if (0xf < uVar2) {
        pcVar7 = *(char **)param_2;
      }
      *pcVar7 = '\0';
    }
    else {
      uVar1 = ((longlong)pcVar9 - (longlong)pcVar7) + 1;
      if (*(ulonglong *)(param_2 + 0x10) < uVar1) {
        FUN_14003a850(param_2,uVar1 - *(ulonglong *)(param_2 + 0x10));
      }
      else {
        *(ulonglong *)(param_2 + 0x10) = uVar1;
        pcVar7 = param_2;
        if (0xf < uVar2) {
          pcVar7 = *(char **)param_2;
        }
        pcVar7[uVar1] = '\0';
      }
    }
    pcVar7 = param_2 + 0x10;
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      param_2 = *(char **)param_2;
    }
    if ((int)local_78 == 1) {
      lVar8 = FUN_140141128(param_2,*(undefined8 *)pcVar7);
      if (lVar8 == 1) goto LAB_140298a1d;
    }
    iVar4 = (int)local_78;
    if (param_3 != (char *)0x0) {
      if (*param_3 == '\0') {
        ppppuVar10 = &local_98;
        if (0xf < uStack_80) {
          ppppuVar10 = local_98;
        }
        FUN_14029dca0("Can\'t write the file \"%s\"\n",ppppuVar10);
      }
      else {
        FUN_14029dca0("%s(): Can\'t write the file \"%s\"\n",param_3);
      }
      iVar4 = (int)local_78;
    }
    iVar5 = 0;
    if (iVar4 != 0) {
      if (local_40 != 0) {
        thunk_FUN_14014aa00();
        iVar4 = (int)local_78;
      }
      local_40 = 0;
      local_38 = local_38 & 0xffffffff;
      uVar2 = local_50 >> 0x20;
      local_50 = local_50 & 0xffffffff00000000;
      if (iVar4 == 2) {
        if ((local_48 != 0) &&
           (iVar5 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar2 * 8)),
           iVar5 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8))
          ;
        }
      }
      else if (iVar4 == 1) {
        FUN_1401405fc(local_68);
      }
      local_48 = 0;
      iVar5 = 0;
      local_78 = local_78 & 0xffffffff00000000;
      local_68 = 0;
    }
  }
LAB_140298b6c:
  uVar11 = 0;
LAB_140298b6e:
  if ((iVar5 != 0) && (iVar5 != 0)) {
    if (local_40 != 0) {
      thunk_FUN_14014aa00();
      iVar5 = (int)local_78;
    }
    local_40 = 0;
    local_38 = local_38 & 0xffffffff;
    uVar2 = local_50 >> 0x20;
    local_50 = local_50 & 0xffffffff00000000;
    if (iVar5 == 2) {
      if ((local_48 != 0) &&
         (iVar5 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar2 * 8)),
         iVar5 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8));
      }
    }
    else if (iVar5 == 1) {
      FUN_1401405fc(local_68);
    }
    local_48 = 0;
    local_78 = local_78 & 0xffffffff00000000;
    local_68 = 0;
  }
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar11;
}



/* 140298c60  FUN_140298c60  size=103 */

/* [analysis] engine; 103 bytes, 29 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140298c60(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  *(uint *)(param_1 + 0x20) = param_4;
  if ((param_4 & 8) == 0) {
    FUN_140041ee0(param_1 + 8);
  }
  FUN_14028f8e0(param_1,param_2,param_3,param_4);
  if ((param_4 & 0x10) == 0) {
    FUN_14028f490(param_1);
  }
  return;
}



/* 140298cd0  FUN_140298cd0  size=891 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 891 bytes, 235 instrs, 27 branches; api: FUN_14014aa00; callers: 2, callees: 7
    */

int FUN_140298cd0(int *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  undefined1 auStackY_108 [32];
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  ulonglong uStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  ulonglong uStack_90;
  longlong local_88 [6];
  undefined4 local_58;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_108;
  lStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = 0;
  lStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0xf;
  local_88[0] = 0;
  if (local_88 != param_2) {
    plVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      plVar2 = (longlong *)*param_2;
    }
    FUN_140019160(local_88,plVar2);
  }
  plVar2 = (longlong *)FUN_140298380(local_48,param_2);
  if (&local_a8 != plVar2) {
    if (0xf < uStack_90) {
      if (0xfff < uStack_90 + 1) {
        if (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U) goto LAB_140299024;
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = *plVar2;
    lStack_a0 = plVar2[1];
    local_98 = plVar2[2];
    uStack_90 = plVar2[3];
    plVar2[2] = 0;
    plVar2[3] = 0xf;
    *(undefined1 *)plVar2 = 0;
  }
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
LAB_140299024:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  plVar2 = (longlong *)FUN_140295fe0(local_48,param_2);
  if (&local_c8 != plVar2) {
    if (0xf < uStack_b0) {
      if (0xfff < uStack_b0 + 1) {
        if (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U) goto LAB_140299039;
      }
      thunk_FUN_14014aa00();
    }
    local_c8 = *plVar2;
    lStack_c0 = plVar2[1];
    local_b8 = plVar2[2];
    uStack_b0 = plVar2[3];
    plVar2[2] = 0;
    plVar2[3] = 0xf;
    *(undefined1 *)plVar2 = 0;
  }
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
LAB_140299039:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_88[4] = 0;
  local_88[5] = 0;
  lVar1 = *(longlong *)(param_1 + 4);
  if (lVar1 == *(longlong *)(param_1 + 6)) {
    FUN_1400424f0(param_1 + 2,lVar1);
  }
  else {
    FUN_14001a730(lVar1,&local_c8);
    FUN_14001a730(lVar1 + 0x20,&local_a8);
    FUN_14001a730(lVar1 + 0x40,local_88);
    *(longlong *)(lVar1 + 0x60) = local_88[4];
    *(longlong *)(lVar1 + 0x68) = local_88[5];
    *(undefined4 *)(lVar1 + 0x70) = local_58;
    *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 0x78;
  }
  lVar1 = (*(longlong *)(param_1 + 4) - *(longlong *)(param_1 + 2)) +
          SUB168(SEXT816(-0x7777777777777777) *
                 SEXT816(*(longlong *)(param_1 + 4) - *(longlong *)(param_1 + 2)),8);
  iVar3 = (int)(lVar1 >> 6) - (int)(lVar1 >> 0x3f);
  *param_1 = iVar3;
  if (0xf < (ulonglong)local_88[3]) {
    if (0xfff < local_88[3] + 1U) {
      if (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U) goto LAB_14029900f;
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U) goto LAB_14029900f;
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U) {
LAB_14029900f:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return iVar3 + -1;
}



/* 140299060  FUN_140299060  size=85 */

/* [analysis] engine; 85 bytes, 28 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 * FUN_140299060(int *param_1,undefined8 *param_2,int param_3)

{
  if ((param_3 < 0) || (*param_1 <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    return param_2;
  }
  FUN_14001a730(param_2,*(longlong *)(param_1 + 2) + 0x40 + (longlong)param_3 * 0x78);
  return param_2;
}



/* 1402990c0  FUN_1402990c0  size=106 */

/* [analysis] engine; 106 bytes, 23 instrs, 2 branches; callers: 1, callees: 2 */

float FUN_1402990c0(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 200) /
          (((param_2 * 4.0) / *(float *)(DAT_14080b510 + 0x3584)) * *(float *)(param_1 + 0x48));
  if (fVar2 < 0.0) {
    fVar2 = (float)FUN_1405eeca0(fVar2);
  }
  else {
    fVar2 = SQRT(fVar2);
  }
  fVar1 = (float)FUN_1405eb2b0(fVar2 + fVar2);
  fVar2 = 1.0;
  if (1.0 <= fVar1 * 0.5) {
    fVar2 = fVar1 * 0.5;
  }
  return fVar2;
}



/* 140299130  FUN_140299130  size=3580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3580 bytes, 821 instrs, 91 branches; api: FUN_14014aa00, FUN_1400a35a0; text:
   "_small"; callers: 3, callees: 11 */

void FUN_140299130(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *****pppppuVar8;
  undefined8 *****pppppuVar9;
  longlong lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined8 ****ppppuVar14;
  longlong *plVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 ****ppppuVar18;
  longlong *plVar19;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  float fVar23;
  undefined1 auStackY_208 [32];
  undefined8 *****local_1d8;
  undefined8 *****local_1c8;
  undefined8 *****local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  ulonglong uStack_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *****local_128;
  undefined8 uStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 *****local_e8;
  undefined8 ****ppppuStack_e0;
  undefined8 ****local_d8;
  undefined8 ****ppppuStack_d0;
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_208;
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x88);
  if (((byte)*(undefined4 *)(param_2 + 0x460) & 0xf) == 1) {
    uVar1 = *(undefined4 *)(param_2 + 0x440);
    uVar2 = *(undefined4 *)(param_2 + 0x43c);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x438);
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    FUN_140042ba0(param_1 + 0x58);
    fVar23 = *(float *)(param_2 + 0x8c) * 3.0;
    *(float *)(param_1 + 0x58) = fVar23 * *(float *)(param_1 + 0x58);
    *(float *)(param_1 + 0x5c) = fVar23 * *(float *)(param_1 + 0x5c);
    *(float *)(param_1 + 0x60) = fVar23 * *(float *)(param_1 + 0x60);
  }
  else {
    fVar23 = *(float *)(param_2 + 0x8c);
    fVar3 = *(float *)(param_2 + 0xd8);
    *(float *)(param_1 + 0x58) = fVar23;
    *(float *)(param_1 + 0x5c) = fVar23;
    *(float *)(param_1 + 0x60) = fVar23 * fVar3;
  }
  uVar6 = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0x6c) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0x74) = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 0x7c) = uVar6;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0xd0);
  local_168 = *(undefined4 *)(param_1 + 0x58);
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_154 = *(undefined4 *)(param_1 + 0x5c);
  uStack_150 = 0;
  local_148 = 0;
  local_140 = *(undefined4 *)(param_1 + 0x60);
  local_13c = 0;
  local_138 = 0;
  uStack_130 = 0x3f80000000000000;
  local_128 = (undefined8 *****)0x3f800000;
  uStack_120 = 0;
  local_118 = 0x3f80000000000000;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0x3f800000;
  local_f8 = *(undefined4 *)(param_1 + 0x4c);
  local_f4 = *(undefined4 *)(param_1 + 0x50);
  local_f0 = *(undefined4 *)(param_1 + 0x54);
  local_ec = 0x3f800000;
  local_1a8 = *(undefined8 ******)(param_1 + 100);
  uStack_1a0 = (ulonglong)*(uint *)(param_1 + 0x6c);
  local_198 = *(ulonglong *)(param_1 + 0x70);
  uStack_190 = (ulonglong)*(uint *)(param_1 + 0x78);
  local_188 = *(undefined4 *)(param_1 + 0x7c);
  local_184 = *(undefined4 *)(param_1 + 0x80);
  local_180 = *(undefined4 *)(param_1 + 0x84);
  local_17c = 0;
  local_178 = 0;
  uStack_170 = 0x3f80000000000000;
  uVar6 = FUN_140028e30(local_c8,&local_1a8,&local_128);
  puVar7 = (undefined8 *)FUN_140028e30(local_88,uVar6,&local_168);
  uVar6 = puVar7[1];
  *(undefined8 *)(param_1 + 0x88) = *puVar7;
  *(undefined8 *)(param_1 + 0x90) = uVar6;
  uVar6 = puVar7[3];
  *(undefined8 *)(param_1 + 0x98) = puVar7[2];
  *(undefined8 *)(param_1 + 0xa0) = uVar6;
  uVar6 = puVar7[5];
  *(undefined8 *)(param_1 + 0xa8) = puVar7[4];
  *(undefined8 *)(param_1 + 0xb0) = uVar6;
  uVar6 = puVar7[7];
  *(undefined8 *)(param_1 + 0xb8) = puVar7[6];
  *(undefined8 *)(param_1 + 0xc0) = uVar6;
  *(byte *)(param_1 + 0x44) = *(byte *)(param_2 + 0x464) & 1;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0xd4);
  lVar10 = DAT_140d94cc8;
  plVar15 = (longlong *)(param_2 + 0xf8);
  uVar16 = *(ulonglong *)(param_2 + 0x108);
  if (uVar16 != 0) {
    if (0x7fffffffffffffffU - DAT_140d94cc8 < uVar16) goto LAB_140299edd;
    puVar7 = &DAT_140d94cb8;
    if (0xf < DAT_140d94cd0) {
      puVar7 = DAT_140d94cb8;
    }
    local_1d8 = (undefined8 *****)plVar15;
    if (0xf < *(ulonglong *)(param_2 + 0x110)) {
      local_1d8 = (undefined8 *****)*plVar15;
    }
    local_1a8 = (undefined8 *****)0x0;
    uStack_1a0 = 0;
    uVar16 = DAT_140d94cc8 + uVar16;
    uVar17 = 0xf;
    pppppuVar8 = &local_1a8;
    if (0xf < uVar16) {
      uVar17 = uVar16 | 0xf;
      if (uVar17 < 0x8000000000000000) {
        if (uVar17 < 0x16) {
          uVar17 = 0x16;
        }
      }
      else {
        uVar17 = 0x7fffffffffffffff;
      }
      pppppuVar8 = (undefined8 *****)FUN_14001ae20(uVar17 + 1);
      local_1a8 = pppppuVar8;
    }
    local_198 = uVar16;
    uStack_190 = uVar17;
    FUN_1405f3b80(pppppuVar8,puVar7,lVar10);
    FUN_1405f3b80(lVar10 + (longlong)pppppuVar8,local_1d8);
    *(undefined1 *)((longlong)pppppuVar8 + uVar16) = 0;
    FUN_14001b050(plVar15,&local_1a8);
    if (0xf < uStack_190) {
      if ((0xfff < uStack_190 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
      goto LAB_140299ec4;
      thunk_FUN_14014aa00();
    }
  }
  lVar10 = DAT_140d94cc8;
  plVar15 = (longlong *)(param_2 + 0x118);
  uVar16 = *(ulonglong *)(param_2 + 0x128);
  if (uVar16 != 0) {
    if (0x7fffffffffffffffU - DAT_140d94cc8 < uVar16) goto LAB_140299edd;
    puVar7 = &DAT_140d94cb8;
    if (0xf < DAT_140d94cd0) {
      puVar7 = DAT_140d94cb8;
    }
    local_1d8 = (undefined8 *****)plVar15;
    if (0xf < *(ulonglong *)(param_2 + 0x130)) {
      local_1d8 = (undefined8 *****)*plVar15;
    }
    local_1a8 = (undefined8 *****)0x0;
    uStack_1a0 = 0;
    uVar16 = DAT_140d94cc8 + uVar16;
    uVar17 = 0xf;
    pppppuVar8 = &local_1a8;
    if (0xf < uVar16) {
      uVar17 = uVar16 | 0xf;
      if (uVar17 < 0x8000000000000000) {
        if (uVar17 < 0x16) {
          uVar17 = 0x16;
        }
      }
      else {
        uVar17 = 0x7fffffffffffffff;
      }
      pppppuVar8 = (undefined8 *****)FUN_14001ae20(uVar17 + 1);
      local_1a8 = pppppuVar8;
    }
    local_198 = uVar16;
    uStack_190 = uVar17;
    FUN_1405f3b80(pppppuVar8,puVar7,lVar10);
    FUN_1405f3b80((longlong)pppppuVar8 + lVar10,local_1d8);
    *(undefined1 *)((longlong)pppppuVar8 + uVar16) = 0;
    FUN_14001b050(plVar15,&local_1a8);
    if (0xf < uStack_190) {
      if ((0xfff < uStack_190 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
      goto LAB_140299ec4;
      thunk_FUN_14014aa00();
    }
  }
  local_1c8 = (undefined8 *****)0x0;
  pppppuVar8 = (undefined8 *****)(param_2 + 0x138);
  do {
    lVar10 = DAT_140d94cc8;
    ppppuVar14 = pppppuVar8[2];
    if (ppppuVar14 != (undefined8 ****)0x0) {
      if ((undefined8 ****)(0x7fffffffffffffffU - DAT_140d94cc8) < ppppuVar14) goto LAB_140299edd;
      puVar7 = &DAT_140d94cb8;
      if (0xf < DAT_140d94cd0) {
        puVar7 = DAT_140d94cb8;
      }
      local_1d8 = pppppuVar8;
      if ((undefined8 ****)0xf < pppppuVar8[3]) {
        local_1d8 = (undefined8 *****)*pppppuVar8;
      }
      local_e8 = (undefined8 *****)0x0;
      ppppuStack_e0 = (undefined8 ****)0x0;
      ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + DAT_140d94cc8);
      ppppuVar18 = (undefined8 ****)0xf;
      pppppuVar9 = &local_e8;
      if ((undefined8 ****)0xf < ppppuVar14) {
        ppppuVar18 = (undefined8 ****)((ulonglong)ppppuVar14 | 0xf);
        if (ppppuVar18 < (undefined8 ****)0x8000000000000000) {
          if (ppppuVar18 < (undefined8 ****)0x16) {
            ppppuVar18 = (undefined8 ****)0x16;
          }
        }
        else {
          ppppuVar18 = (undefined8 ****)0x7fffffffffffffff;
        }
        pppppuVar9 = (undefined8 *****)FUN_14001ae20((longlong)ppppuVar18 + 1);
        local_e8 = pppppuVar9;
      }
      local_d8 = ppppuVar14;
      ppppuStack_d0 = ppppuVar18;
      FUN_1405f3b80(pppppuVar9,puVar7,lVar10);
      FUN_1405f3b80((longlong)pppppuVar9 + lVar10,local_1d8);
      *(undefined1 *)((longlong)pppppuVar9 + (longlong)ppppuVar14) = 0;
      if ((undefined8 ******)pppppuVar8 == &local_e8) {
        ppppuVar14 = ppppuStack_d0;
      }
      else {
        if ((undefined8 ****)0xf < pppppuVar8[3]) {
          ppppuVar14 = *pppppuVar8;
          ppppuVar18 = ppppuVar14;
          if ((0xfff < (longlong)pppppuVar8[3] + 1U) &&
             (ppppuVar18 = (undefined8 ****)ppppuVar14[-1],
             0x1f < (ulonglong)((longlong)ppppuVar14 + (-8 - (longlong)ppppuVar18))))
          goto LAB_140299ec4;
          thunk_FUN_14014aa00(ppppuVar18);
        }
        *pppppuVar8 = local_e8;
        pppppuVar8[1] = ppppuStack_e0;
        pppppuVar8[2] = local_d8;
        pppppuVar8[3] = ppppuStack_d0;
        local_e8 = (undefined8 *****)((ulonglong)local_e8 & 0xffffffffffffff00);
        ppppuVar14 = (undefined8 ****)0xf;
      }
      if ((undefined8 ****)0xf < ppppuVar14) {
        if ((0xfff < (longlong)ppppuVar14 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1]))))
        goto LAB_140299ec4;
        thunk_FUN_14014aa00();
      }
    }
    lVar10 = DAT_140d94cc8;
    local_1c8 = (undefined8 *****)((longlong)local_1c8 + 1);
    pppppuVar8 = pppppuVar8 + 4;
  } while ((longlong)local_1c8 < 6);
  uVar16 = *(ulonglong *)(param_2 + 0x208);
  if (uVar16 != 0) {
    plVar15 = (longlong *)(param_2 + 0x1f8);
    if (0x7fffffffffffffffU - DAT_140d94cc8 < uVar16) goto LAB_140299edd;
    puVar7 = &DAT_140d94cb8;
    if (0xf < DAT_140d94cd0) {
      puVar7 = DAT_140d94cb8;
    }
    if (0xf < *(ulonglong *)(param_2 + 0x210)) {
      plVar15 = (longlong *)*plVar15;
    }
    local_1a8 = (undefined8 *****)0x0;
    uStack_1a0 = 0;
    uVar16 = uVar16 + DAT_140d94cc8;
    uVar17 = 0xf;
    pppppuVar8 = &local_1a8;
    if (0xf < uVar16) {
      uVar17 = uVar16 | 0xf;
      if (uVar17 < 0x8000000000000000) {
        if (uVar17 < 0x16) {
          uVar17 = 0x16;
        }
      }
      else {
        uVar17 = 0x7fffffffffffffff;
      }
      pppppuVar8 = (undefined8 *****)FUN_14001ae20(uVar17 + 1);
      local_1a8 = pppppuVar8;
    }
    local_198 = uVar16;
    uStack_190 = uVar17;
    FUN_1405f3b80(pppppuVar8,puVar7,lVar10);
    FUN_1405f3b80((longlong)pppppuVar8 + lVar10,plVar15);
    *(undefined1 *)((longlong)pppppuVar8 + uVar16) = 0;
    FUN_14001b050(param_2 + 0x1f8,&local_1a8);
    if (0xf < uStack_190) {
      if ((0xfff < uStack_190 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
      goto LAB_140299ec4;
      thunk_FUN_14014aa00();
    }
  }
  lVar10 = DAT_140d94cc8;
  uVar16 = *(ulonglong *)(param_2 + 0x228);
  if (uVar16 != 0) {
    plVar15 = (longlong *)(param_2 + 0x218);
    if (0x7fffffffffffffffU - DAT_140d94cc8 < uVar16) goto LAB_140299edd;
    puVar7 = &DAT_140d94cb8;
    if (0xf < DAT_140d94cd0) {
      puVar7 = DAT_140d94cb8;
    }
    if (0xf < *(ulonglong *)(param_2 + 0x230)) {
      plVar15 = (longlong *)*plVar15;
    }
    local_1a8 = (undefined8 *****)0x0;
    uStack_1a0 = 0;
    uVar16 = uVar16 + DAT_140d94cc8;
    uVar17 = 0xf;
    pppppuVar8 = &local_1a8;
    if (0xf < uVar16) {
      uVar17 = uVar16 | 0xf;
      if (uVar17 < 0x8000000000000000) {
        if (uVar17 < 0x16) {
          uVar17 = 0x16;
        }
      }
      else {
        uVar17 = 0x7fffffffffffffff;
      }
      pppppuVar8 = (undefined8 *****)FUN_14001ae20(uVar17 + 1);
      local_1a8 = pppppuVar8;
    }
    local_198 = uVar16;
    uStack_190 = uVar17;
    FUN_1405f3b80(pppppuVar8,puVar7,lVar10);
    FUN_1405f3b80(lVar10 + (longlong)pppppuVar8,plVar15);
    *(undefined1 *)((longlong)pppppuVar8 + uVar16) = 0;
    FUN_14001b050(param_2 + 0x218,&local_1a8);
    if (0xf < uStack_190) {
      if ((0xfff < uStack_190 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
      goto LAB_140299ec4;
      thunk_FUN_14014aa00();
    }
  }
  plVar15 = (longlong *)(param_2 + 0x1f8);
  plVar19 = (longlong *)(param_1 + 0x7e78);
  if (plVar19 != plVar15) {
    if (0xf < *(ulonglong *)(param_2 + 0x210)) {
      plVar15 = (longlong *)*plVar15;
    }
    FUN_140019160(plVar19,plVar15,*(undefined8 *)(param_2 + 0x208));
  }
  if (*(longlong *)(param_1 + 0x7e88) != 0) {
    if (0xf < *(ulonglong *)(param_1 + 0x7e90)) {
      plVar19 = (longlong *)*plVar19;
    }
    lVar13 = *(longlong *)(param_1 + 0x7e88) + -1;
    lVar10 = -1;
    if (lVar13 != -1) {
      lVar10 = lVar13;
    }
    lVar13 = lVar10 + 1 + (longlong)plVar19;
    lVar10 = thunk_FUN_1400a35a0(plVar19,lVar13,0x2e);
    iVar20 = -1;
    if (lVar10 != lVar13) {
      iVar20 = (int)lVar10 - (int)plVar19;
    }
    plVar15 = (longlong *)(param_1 + 0x7e78);
    local_168 = 0;
    uStack_164 = 0;
    uStack_160 = 0;
    uStack_15c = 0;
    uStack_158 = 0;
    uVar1 = uStack_158;
    uStack_154 = 0;
    uVar2 = uStack_154;
    uStack_150 = 0;
    uVar16 = (longlong)iVar20;
    if (*(ulonglong *)(param_1 + 0x7e88) < (ulonglong)(longlong)iVar20) {
      uVar16 = *(ulonglong *)(param_1 + 0x7e88);
    }
    if (0xf < *(ulonglong *)(param_1 + 0x7e90)) {
      plVar15 = (longlong *)*plVar15;
    }
    if (0x7fffffffffffffff < uVar16) {
LAB_140299edd:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    uStack_158 = (undefined4)uVar16;
    uVar4 = uStack_158;
    uStack_154 = (undefined4)(uVar16 >> 0x20);
    uVar5 = uStack_154;
    if (uVar16 < 0x10) {
      uStack_150 = 0xf;
      FUN_1405f3b80(&local_168,plVar15,uVar16);
      *(undefined1 *)((longlong)&local_168 + uVar16) = 0;
      uVar16 = CONCAT44(uStack_154,uStack_158);
      puVar11 = (undefined4 *)CONCAT44(uStack_164,local_168);
      uVar17 = uStack_150;
    }
    else {
      uVar17 = uVar16 | 0xf;
      if (uVar17 < 0x8000000000000000) {
        if (uVar17 < 0x16) {
          uVar17 = 0x16;
        }
      }
      else {
        uVar17 = 0x7fffffffffffffff;
      }
      uStack_158 = uVar1;
      uStack_154 = uVar2;
      puVar11 = (undefined4 *)FUN_14001ae20(uVar17 + 1);
      local_168 = SUB84(puVar11,0);
      uStack_164 = (undefined4)((ulonglong)puVar11 >> 0x20);
      uStack_158 = uVar4;
      uStack_154 = uVar5;
      uStack_150 = uVar17;
      FUN_1405f3b80(puVar11,plVar15,uVar16);
      *(undefined1 *)(uVar16 + (longlong)puVar11) = 0;
    }
    uVar21 = *(ulonglong *)(param_1 + 0x7e88) - (longlong)iVar20;
    puVar7 = (undefined8 *)(param_1 + 0x7e78);
    local_128 = (undefined8 *****)0x0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    if (*(ulonglong *)(param_1 + 0x7e88) < (ulonglong)(longlong)iVar20) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    if (0xf < *(ulonglong *)(param_1 + 0x7e90)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if (0x7fffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar21 < 0x10) {
      uStack_110 = 0xf;
      local_118 = uVar21;
      FUN_1405f3b80(&local_128,(longlong)iVar20 + (longlong)puVar7,uVar21);
      local_c8[uVar21 - 0x60] = 0;
      uVar22 = uStack_110;
    }
    else {
      uVar22 = uVar21 | 0xf;
      if (uVar22 < 0x8000000000000000) {
        if (uVar22 < 0x16) {
          uVar22 = 0x16;
        }
      }
      else {
        uVar22 = 0x7fffffffffffffff;
      }
      pppppuVar8 = (undefined8 *****)FUN_14001ae20(uVar22 + 1);
      local_128 = pppppuVar8;
      local_118 = uVar21;
      uStack_110 = uVar22;
      FUN_1405f3b80(pppppuVar8,(longlong)iVar20 + (longlong)puVar7,uVar21);
      *(undefined1 *)(uVar21 + (longlong)pppppuVar8) = 0;
    }
    if (0x7fffffffffffffff - uVar16 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar12 = &local_168;
    if (0xf < uVar17) {
      puVar12 = puVar11;
    }
    local_1a8 = (undefined8 *****)0x0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    uVar21 = 0xf;
    local_1c8 = &local_1a8;
    if (0xf < uVar16 + 6) {
      uVar21 = uVar16 + 6 | 0xf;
      if (uVar21 < 0x8000000000000000) {
        if (uVar21 < 0x16) {
          uVar21 = 0x16;
        }
      }
      else {
        uVar21 = 0x7fffffffffffffff;
      }
      local_1c8 = (undefined8 *****)FUN_14001ae20(uVar21 + 1);
      local_1a8 = local_1c8;
    }
    local_198 = uVar16 + 6;
    uStack_190 = uVar21;
    FUN_1405f3b80(local_1c8,puVar12,uVar16);
    *(undefined4 *)(uVar16 + (longlong)local_1c8) = 0x616d735f;
    *(undefined2 *)(uVar16 + 4 + (longlong)local_1c8) = 0x6c6c;
    *(undefined1 *)((longlong)local_1c8 + uVar16 + 6) = 0;
    pppppuVar8 = &local_128;
    if (0xf < uVar22) {
      pppppuVar8 = local_128;
    }
    puVar7 = (undefined8 *)FUN_14001a5f0(&local_1a8,pppppuVar8);
    local_168 = (undefined4)*puVar7;
    uStack_164 = (undefined4)((ulonglong)*puVar7 >> 0x20);
    uStack_160 = (undefined4)puVar7[1];
    uStack_15c = (undefined4)((ulonglong)puVar7[1] >> 0x20);
    uStack_150 = puVar7[3];
    uStack_158 = (undefined4)puVar7[2];
    uStack_154 = (undefined4)((ulonglong)puVar7[2] >> 0x20);
    puVar7[2] = 0;
    puVar7[3] = 0xf;
    *(undefined1 *)puVar7 = 0;
    FUN_14001b050(param_1 + 0x7e40,&local_168);
    if (0xf < uStack_150) {
      if ((0xfff < uStack_150 + 1) &&
         (0x1f < (CONCAT44(uStack_164,local_168) -
                 *(longlong *)(CONCAT44(uStack_164,local_168) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_190) {
      if ((0xfff < uStack_190 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uVar17) {
      puVar12 = puVar11;
      if ((0xfff < uVar17 + 1) &&
         (puVar12 = *(undefined4 **)(puVar11 + -2),
         0x1f < (ulonglong)((longlong)puVar11 + (-8 - (longlong)puVar12)))) {
LAB_140299ec4:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(puVar12);
    }
  }
  plVar15 = (longlong *)(param_2 + 0x218);
  plVar19 = (longlong *)(param_1 + 0x7ea0);
  if (plVar19 != plVar15) {
    if (0xf < *(ulonglong *)(param_2 + 0x230)) {
      plVar15 = (longlong *)*plVar15;
    }
    FUN_140019160(plVar19,plVar15,*(undefined8 *)(param_2 + 0x228));
  }
  if ((*(longlong *)(param_1 + 0x7eb0) == 0) &&
     (plVar15 = (longlong *)(param_1 + 0x7e78), plVar19 != plVar15)) {
    if (0xf < *(ulonglong *)(param_1 + 0x7e90)) {
      plVar15 = (longlong *)*plVar15;
    }
    FUN_140019160(plVar19,plVar15,*(undefined8 *)(param_1 + 0x7e88));
  }
  return;
}



/* 140299f40  FUN_140299f40  size=151 */

/* [analysis] engine; 151 bytes, 32 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_140299f40(longlong param_1)

{
  *(int *)(param_1 + 0x7fac) =
       *(int *)(param_1 + 0x7fac) +
       (*(int *)(param_1 + 0x7e28) * *(int *)(param_1 + 0x7e24) * *(int *)(param_1 + 0x7e20) +
       *(int *)(param_1 + 0x7e10) * *(int *)(param_1 + 0x7e0c) * *(int *)(param_1 + 0x7e08)) * -0xc;
  if (*(longlong *)(param_1 + 0x7e00) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x7e00) = 0;
  }
  *(undefined8 *)(param_1 + 0x7e0c) = 0;
  *(undefined4 *)(param_1 + 0x7e08) = 0;
  if (*(longlong *)(param_1 + 0x7e18) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x7e18) = 0;
  }
  *(undefined8 *)(param_1 + 0x7e24) = 0;
  *(undefined4 *)(param_1 + 0x7e20) = 0;
  return;
}



/* 140299fe0  FUN_140299fe0  size=1822 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1822 bytes, 367 instrs, 16 branches; callers: 2, callees: 5 */

float * FUN_140299fe0(float *param_1,longlong param_2,ulonglong param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  longlong lVar7;
  char cVar8;
  double *pdVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_348 [32];
  double local_328 [11];
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8 [128];
  undefined1 local_128 [128];
  ulonglong local_a8;
  
  fVar16 = DAT_14080b5a0;
  lVar7 = DAT_14080b510;
  local_a8 = DAT_140759980 ^ (ulonglong)auStack_348;
  param_1[0x28] = 0.0;
  param_1[0x29] = 1.875;
  param_1[0x1e] = 0.0;
  param_1[0x1f] = 1.875;
  param_1[0x14] = 0.0;
  param_1[0x15] = 1.875;
  param_1[10] = 0.0;
  param_1[0xb] = 1.875;
  param_1[0x26] = 0.0;
  param_1[0x27] = 0.0;
  param_1[0x24] = 0.0;
  param_1[0x25] = 0.0;
  param_1[0x22] = 0.0;
  param_1[0x23] = 0.0;
  param_1[0x20] = 0.0;
  param_1[0x21] = 0.0;
  param_1[0x1c] = 0.0;
  param_1[0x1d] = 0.0;
  param_1[0x1a] = 0.0;
  param_1[0x1b] = 0.0;
  param_1[0x18] = 0.0;
  param_1[0x19] = 0.0;
  param_1[0x16] = 0.0;
  param_1[0x17] = 0.0;
  param_1[0x12] = 0.0;
  param_1[0x13] = 0.0;
  param_1[0x10] = 0.0;
  param_1[0x11] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[0x2a] = 0.0;
  param_1[0x2b] = 0.0;
  param_1[0x2c] = 0.0;
  param_1[0x2d] = 0.0;
  param_1[0x2e] = 0.0;
  param_1[0x2f] = 0.0;
  param_1[0x30] = 0.0;
  param_1[0x31] = 0.0;
  param_1[0x32] = 0.0;
  param_1[0x33] = 0.0;
  param_1[0x34] = 0.0;
  param_1[0x35] = 0.0;
  dVar1 = *(double *)(param_2 + 0xb0);
  dVar2 = *(double *)(param_2 + 0xb8);
  dVar3 = *(double *)(param_2 + 0xc0);
  dVar20 = dVar2 * DAT_1419d4c68;
  fVar21 = *(float *)(*(longlong *)(param_2 + 0x68) + 0x1c);
  dVar17 = dVar1 * DAT_1419d4c60;
  dVar19 = dVar3 * DAT_1419d4c70;
  fVar22 = (float)(dVar2 * dVar2 + dVar1 * dVar1 + dVar3 * dVar3);
  if ((param_3 & 2) == 0) {
    pcVar12 = &DAT_1419fa338;
    if (DAT_1419fa330 != (char *)0x0) {
      pcVar12 = DAT_1419fa330;
    }
    if (*pcVar12 != '\0') {
      fVar15 = *(float *)(*(longlong *)(param_2 + 0x68) + 0x20);
      fVar15 = fVar15 * fVar15;
      fVar13 = fVar22 - fVar15;
      fVar14 = 100.0;
      if (100.0 <= fVar13) {
        fVar14 = fVar13;
      }
      *(float *)(lVar7 + 0x35cc) = (fVar15 * 0.01) / fVar14 + *(float *)(lVar7 + 0x35cc);
    }
  }
  fVar15 = (float)FUN_1405e9de0(*(float *)(*(longlong *)(param_2 + 0x68) + 0x20) /
                                (float)ABS(dVar20 + dVar17 + dVar19));
  fVar15 = fVar15 * DAT_1419d5ab8;
  *param_1 = fVar15;
  fVar21 = (fVar16 * fVar21) / fVar22 - DAT_14075f7f4;
  if (0.0 <= fVar21) {
    fVar16 = 1.0;
    if (fVar21 <= 1.0) {
      fVar16 = fVar21;
    }
  }
  else {
    fVar16 = 0.0;
  }
  fVar14 = (fVar15 - DAT_14075eb98) / 3.0;
  fVar21 = 0.0;
  if ((0.0 <= fVar14) && (fVar21 = 1.0, fVar14 <= 1.0)) {
    fVar21 = fVar14;
  }
  fVar16 = fVar21 * fVar16 * *(float *)(*(longlong *)(param_2 + 0x68) + 0xa4);
  fVar21 = 1.0 - fVar15 * 1e-07;
  param_1[1] = fVar16;
  if (0.0 <= fVar21) {
    fVar15 = 1.0;
    if (fVar21 <= 1.0) {
      fVar15 = fVar21;
    }
  }
  else {
    fVar15 = 0.0;
  }
  param_1[3] = fVar15;
  param_1[2] = fVar16 * *(float *)(lVar7 + 0x35ac) * *(float *)(lVar7 + 0x35ec) * fVar15 *
               DAT_14080b5a4 * *(float *)(*(longlong *)(param_2 + 0x68) + 0x74);
  lVar7 = *(longlong *)(param_2 + 0x68);
  *(double *)(param_1 + 0x30) = (double)*(float *)(lVar7 + 0x40);
  *(double *)(param_1 + 0x32) = (double)*(float *)(lVar7 + 0x44);
  *(double *)(param_1 + 0x34) = (double)*(float *)(lVar7 + 0x48);
  if ((DAT_1419f1ec8 == '\0') ||
     (((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)) || ((param_3 & 2) != 0)))) {
    cVar8 = '\0';
  }
  else {
    cVar8 = '\x01';
  }
  *(char *)(param_1 + 0x38) = cVar8;
  if (cVar8 == '\0') {
    dVar1 = 0.0;
  }
  else {
    local_328[4] = 1.0 / *(double *)(param_1 + 0x32);
    local_328[8] = 1.0 / *(double *)(param_1 + 0x34);
    dVar1 = *(double *)(param_1 + 0x30);
    local_328[0] = 1.0 / dVar1;
    local_328[1] = 0.0;
    local_328[5] = 0.0;
    local_328[2] = 0.0;
    local_328[3] = 0.0;
    local_328[6] = 0.0;
    local_328[7] = 0.0;
    pdVar9 = (double *)FUN_140022320(&local_2a8,(double *)(param_2 + 0x140),local_328);
    dVar2 = *(double *)(param_2 + 0xd0);
    dVar3 = *(double *)(param_2 + 0xd8);
    dVar17 = pdVar9[1];
    dVar19 = pdVar9[2];
    dVar20 = pdVar9[4];
    dVar4 = pdVar9[5];
    dVar5 = pdVar9[7];
    dVar6 = pdVar9[8];
    dVar18 = -*(double *)(param_2 + 200);
    *(double *)(param_1 + 0x2a) = -dVar2 * pdVar9[3] + dVar18 * *pdVar9 + -dVar3 * pdVar9[6];
    *(double *)(param_1 + 0x2c) = dVar18 * dVar17 + -dVar2 * dVar20 + -dVar3 * dVar5;
    *(double *)(param_1 + 0x2e) = dVar18 * dVar19 + -dVar2 * dVar4 + -dVar3 * dVar6;
    dVar1 = DAT_1419efaf8 / dVar1;
    dVar1 = dVar1 * dVar1;
  }
  *(double *)(param_1 + 0x36) = dVar1;
  if (fVar22 < 0.0) {
    fVar22 = (float)FUN_1405eeca0(fVar22);
  }
  else {
    fVar22 = SQRT(fVar22);
  }
  fVar22 = fVar22 / DAT_14075eb8c;
  param_1[4] = 1.0 - fVar22;
  param_1[5] = 1.0 - (fVar22 + fVar22);
  param_1[6] = 1.0 - fVar22 * 4.0;
  local_218 = 0;
  uStack_210 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1c8 = *(undefined8 *)(param_2 + 0xb0);
  uStack_1c0 = *(undefined8 *)(param_2 + 0xb8);
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_288 = *(undefined8 *)(param_2 + 0x110);
  uStack_280 = *(undefined8 *)(param_2 + 0x118);
  local_1b8 = *(undefined8 *)(param_2 + 0xc0);
  local_2a8 = *(undefined8 *)(param_2 + 0xf8);
  uStack_2a0 = *(undefined8 *)(param_2 + 0x100);
  local_278 = *(undefined8 *)(param_2 + 0x120);
  local_298 = *(undefined8 *)(param_2 + 0x108);
  local_268 = *(undefined8 *)(param_2 + 0x128);
  uStack_260 = *(undefined8 *)(param_2 + 0x130);
  local_258 = *(undefined8 *)(param_2 + 0x138);
  local_328[0] = *(double *)(param_1 + 0x30);
  local_328[5] = *(double *)(param_1 + 0x32);
  local_248 = 0;
  uStack_240 = 0;
  local_328[2] = 0.0;
  local_328[3] = 0.0;
  local_328[6] = 0.0;
  local_328[7] = 0.0;
  local_328[10] = *(double *)(param_1 + 0x34);
  local_328[8] = 0.0;
  local_328[9] = 0.0;
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_1b0 = 0x3ff0000000000000;
  local_290 = 0;
  local_270 = 0;
  local_250 = 0;
  local_328[1] = 0.0;
  local_328[4] = 0.0;
  local_2d0 = 0;
  local_228 = 0x3ff0000000000000;
  uStack_220 = 0;
  local_208 = 0;
  uStack_200 = 0x3ff0000000000000;
  local_1d8 = 0x3ff0000000000000;
  uStack_1d0 = 0;
  local_238 = 0;
  uStack_230 = 0x3ff0000000000000;
  local_2b8 = 0;
  uStack_2b0 = 0x3ff0000000000000;
  uVar10 = FUN_140023920(local_1a8,local_328,&local_2a8);
  puVar11 = (undefined8 *)FUN_140023920(local_128,uVar10,&local_228);
  uVar10 = puVar11[1];
  *(undefined8 *)(param_1 + 10) = *puVar11;
  *(undefined8 *)(param_1 + 0xc) = uVar10;
  uVar10 = puVar11[3];
  *(undefined8 *)(param_1 + 0xe) = puVar11[2];
  *(undefined8 *)(param_1 + 0x10) = uVar10;
  uVar10 = puVar11[5];
  *(undefined8 *)(param_1 + 0x12) = puVar11[4];
  *(undefined8 *)(param_1 + 0x14) = uVar10;
  uVar10 = puVar11[7];
  *(undefined8 *)(param_1 + 0x16) = puVar11[6];
  *(undefined8 *)(param_1 + 0x18) = uVar10;
  uVar10 = puVar11[9];
  *(undefined8 *)(param_1 + 0x1a) = puVar11[8];
  *(undefined8 *)(param_1 + 0x1c) = uVar10;
  uVar10 = puVar11[0xb];
  *(undefined8 *)(param_1 + 0x1e) = puVar11[10];
  *(undefined8 *)(param_1 + 0x20) = uVar10;
  uVar10 = puVar11[0xd];
  *(undefined8 *)(param_1 + 0x22) = puVar11[0xc];
  *(undefined8 *)(param_1 + 0x24) = uVar10;
  uVar10 = puVar11[0xf];
  *(undefined8 *)(param_1 + 0x26) = puVar11[0xe];
  *(undefined8 *)(param_1 + 0x28) = uVar10;
  dVar1 = *(double *)(param_2 + 0xb8);
  dVar2 = *(double *)(param_2 + 0xb0);
  dVar3 = *(double *)(param_2 + 0x158);
  dVar17 = *(double *)(param_2 + 0x168);
  dVar19 = *(double *)(param_2 + 0xc0);
  dVar20 = *(double *)(param_2 + 0x150);
  dVar4 = *(double *)(param_2 + 0x140);
  dVar5 = *(double *)(param_2 + 0x180);
  dVar6 = *(double *)(param_2 + 0x170);
  param_1[8] = (float)((dVar1 * *(double *)(param_2 + 0x160) + dVar2 * *(double *)(param_2 + 0x148)
                       + dVar19 * *(double *)(param_2 + 0x178)) / *(double *)(param_1 + 0x32));
  param_1[7] = (float)((dVar1 * dVar3 + dVar2 * dVar4 + dVar19 * dVar6) /
                      *(double *)(param_1 + 0x30));
  param_1[9] = (float)((dVar1 * dVar17 + dVar2 * dVar20 + dVar19 * dVar5) /
                      *(double *)(param_1 + 0x34));
  return param_1;
}



/* 14029a710  FUN_14029a710  size=503 */

/* [analysis] engine; 503 bytes, 99 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 0
    */

void FUN_14029a710(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  if (7 < (ulonglong)param_1[7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  param_1[10] = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 100) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x15] = 0;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x19] = 0;
  param_1[0xfbd] = 0;
  *(undefined2 *)(param_1 + 0xfbf) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7dfa) = 0;
  *(undefined4 *)(param_1 + 0xfbe) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x7df4) = 0x3f800000;
  if (param_1[0xfc0] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc0] = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0x7e0c) = 0;
  *(undefined4 *)(param_1 + 0xfc1) = 0;
  if (param_1[0xfc3] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc3] = 0;
  }
  puVar1 = param_1 + 0xfcf;
  *(undefined8 *)((longlong)param_1 + 0x7e24) = 0;
  *(undefined4 *)(param_1 + 0xfc4) = 0;
  param_1[0xfd1] = 0;
  if (0xf < (ulonglong)param_1[0xfd2]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0xfc8;
  param_1[0xfca] = 0;
  if (0xf < (ulonglong)param_1[0xfcb]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0xfd4;
  param_1[0xfd6] = 0;
  if (0xf < (ulonglong)param_1[0xfd7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)((longlong)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0xfed) = 0;
  if (param_1[0xfee] != 0) {
    (*DAT_140800db8)();
    param_1[0xfee] = 0;
  }
  *(uint *)(param_1 + 0xfef) = *(uint *)(param_1 + 0xfef) & 0xc8000000;
  puVar1 = param_1 + 0xff0;
  *(uint *)(param_1 + 0xfef) = *(uint *)(param_1 + 0xfef) | 0x8000000;
  *(byte *)((longlong)param_1 + 0x7f7c) = *(byte *)((longlong)param_1 + 0x7f7c) & 0xfe;
  param_1[0xff2] = 0;
  if (0xf < (ulonglong)param_1[0xff3]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[0xff4] = 0;
  param_1[0xff5] = 0;
  *(undefined4 *)(param_1 + 0xff6) = 0;
  return;
}



/* 14029a910  FUN_14029a910  size=151 */

/* [analysis] engine; 151 bytes, 37 instrs, 4 branches; callers: 0, callees: 4 */

void FUN_14029a910(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  float fVar3;
  
  FUN_140299130();
  *(undefined4 *)(param_1 + 200) = 0x3f800000;
  fVar3 = *(float *)(param_2 + 0x444);
  if (fVar3 < 0.0) {
    fVar3 = (float)FUN_1405eeca0(fVar3);
  }
  else {
    fVar3 = SQRT(fVar3);
  }
  *(float *)(param_1 + 0xcc) = fVar3;
  plVar2 = (longlong *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x7df0) = *(undefined4 *)(param_2 + 0x238);
  *(undefined4 *)(param_1 + 0x7df4) = *(undefined4 *)(param_2 + 0x23c);
  if ((longlong *)(param_1 + 0x20) != plVar2) {
    if (7 < *(ulonglong *)(param_2 + 0x38)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x20),plVar2,*(undefined8 *)(param_2 + 0x30));
  }
  uVar1 = FUN_1401be1c0(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return;
}



/* 14029a9b0  FUN_14029a9b0  size=436 */

/* [analysis] opengl-renderer; 436 bytes, 93 instrs, 8 branches; api: FUN_14014aa00,
   glDeleteTextures (OPENGL32.DLL); text: "seGalSpriteModel::Free(): Memory leak detected ("%s") "
   "seGalSpriteModel::Free(): Video memory leak detected ("%s") "; callers: 5, callees: 4 */

void FUN_14029a9b0(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  
  iVar1 = *(int *)((longlong)param_1 + 0xdc);
  iVar2 = *(int *)(param_1 + 0x1b);
  if (*(int *)(param_1 + 0xfdb) +
      (*(int *)(param_1 + 0xfc5) * *(int *)((longlong)param_1 + 0x7e24) * *(int *)(param_1 + 0xfc4)
       + *(int *)(param_1 + 0xfc2) * *(int *)((longlong)param_1 + 0x7e0c) *
         *(int *)(param_1 + 0xfc1) + *(int *)(param_1 + 0xfb5) * 0x4f +
      *(int *)((longlong)param_1 + 0x7dc4) * 2) * 0xc != *(int *)((longlong)param_1 + 0x7fac)) {
    puVar3 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar3 = (undefined8 *)*param_1;
    }
    FUN_14029dca0("seGalSpriteModel::Free(): Memory leak detected (\"%s\")\n",puVar3);
  }
  if (iVar1 + iVar2 != *(int *)(param_1 + 0xff6)) {
    puVar3 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar3 = (undefined8 *)*param_1;
    }
    FUN_14029dca0("seGalSpriteModel::Free(): Video memory leak detected (\"%s\")\n",puVar3);
  }
  FUN_140334410(param_1 + 0x1a);
  if (param_1[0xfc0] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc0] = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0x7e0c) = 0;
  *(undefined4 *)(param_1 + 0xfc1) = 0;
  if (param_1[0xfc3] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc3] = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0x7e24) = 0;
  *(undefined4 *)(param_1 + 0xfc4) = 0;
  if (*(int *)((longlong)param_1 + 0x7ec4) != 0) {
    glDeleteTextures(1,(longlong)param_1 + 0x7ec4);
    *(undefined4 *)((longlong)param_1 + 0x7ec4) = 0;
    *(undefined1 *)((longlong)param_1 + 0x7eef) = 0;
  }
  FUN_1402e58f0(param_1 + 0xfe9);
  param_1[0xfdb] = 0;
  FUN_1402e4210(param_1 + 0xfd8);
  *(undefined4 *)((longlong)param_1 + 0x7fac) = 0;
  *(undefined4 *)(param_1 + 0xff6) = 0;
  if (param_1[0xfee] != 0) {
    (*DAT_140800db8)();
    param_1[0xfee] = 0;
  }
  *(uint *)(param_1 + 0xfef) = *(uint *)(param_1 + 0xfef) & 0xc8000000;
  *(uint *)(param_1 + 0xfef) = *(uint *)(param_1 + 0xfef) | 0x8000000;
  *(byte *)((longlong)param_1 + 0x7f7c) = *(byte *)((longlong)param_1 + 0x7f7c) & 0xfe;
  return;
}



/* 14029ab70  FUN_14029ab70  size=2673 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 2673 bytes, 589 instrs, 73 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text:
   "Loading galaxy model" "seGalSpriteModel::LoadFromFile(): Invalid file format "
   "seGalSpriteModel::LoadFromFile(): Can't map VBO " "seGalSpriteModel::LoadFromFile(): Error
   creating emMap " "seGalSpriteModel::LoadFromFile(): Error creating absMap "
   "seGalSpriteModel::LoadFromFile(): Error reading absMap "; callers: 1, callees: 12 */

ulonglong FUN_14029ab70(longlong param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  char *pcVar11;
  ulonglong uVar12;
  longlong lVar13;
  void *pvVar14;
  undefined4 uVar15;
  undefined1 auStack_2d8 [32];
  void *local_2b8;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  ulonglong local_288;
  FILE *local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  longlong local_258;
  longlong local_250;
  ulonglong local_248;
  undefined4 local_240;
  char local_238 [4];
  undefined8 local_234;
  undefined4 local_22c;
  undefined4 uStack_228;
  undefined4 local_224;
  undefined4 uStack_220;
  undefined8 local_21c;
  undefined8 uStack_214;
  undefined8 local_20c;
  undefined8 uStack_204;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  uint local_1d4;
  undefined4 local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  uint local_1a0;
  undefined4 local_19c;
  undefined8 local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  int local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined8 local_134;
  undefined8 local_12c;
  undefined4 local_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_2d8;
  if (*(longlong *)(param_2 + 0x10) == 0) {
    return local_38 & 0xffffffffffffff00;
  }
  uStack_2a0 = 0;
  local_298 = 0;
  uStack_290 = 0xf;
  local_2a8 = 0;
  local_288 = 0;
  local_278 = (FILE *)0x0;
  local_270 = DAT_140d946d8;
  local_268 = DAT_140d946d8;
  local_250 = 0;
  local_248 = 0x27ff;
  local_240 = 0xffffffff;
  local_260 = 0;
  local_258 = 0;
  cVar3 = FUN_1402974f0(&local_2a8,0,&DAT_14067ff88,"Loading galaxy model");
  iVar4 = (int)local_288;
  if (cVar3 != '\0') {
    local_234 = 0;
    local_22c = 0;
    uStack_228 = 0;
    local_224 = 0;
    uStack_220 = 0;
    local_1fc = 0x3f800000;
    local_20c = 0x3f800000;
    local_21c = 0x3f800000;
    uStack_204 = 0;
    uStack_214 = 0;
    local_198 = 0;
    local_190 = 0;
    if ((int)local_288 == 0) {
LAB_14029b490:
      pcVar11 = "seGalSpriteModel::LoadFromFile(): Error reading the header\n";
LAB_14029b497:
      FUN_14029dca0(pcVar11);
    }
    else {
      if ((int)local_288 == 2) {
        iVar4 = Ordinal_68(*(undefined8 *)
                            (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8),
                           local_238,0xc0);
        uVar6 = (ulonglong)(longlong)iVar4 / 0xc0;
      }
      else {
        if ((int)local_288 != 1) goto LAB_14029b490;
        uVar6 = fread(local_238,0xc0,1,local_278);
      }
      if (uVar6 != 1) goto LAB_14029b490;
      iVar4 = strncmp(local_238,"GM01",4);
      if (iVar4 != 0) {
        pcVar11 = "seGalSpriteModel::LoadFromFile(): Invalid file format\n";
        goto LAB_14029b497;
      }
      *(undefined8 *)(param_1 + 0x4c) = local_234;
      *(undefined4 *)(param_1 + 0x54) = local_22c;
      *(ulonglong *)(param_1 + 0x58) = CONCAT44(local_224,uStack_228);
      *(undefined4 *)(param_1 + 0x60) = uStack_220;
      *(undefined8 *)(param_1 + 100) = local_21c;
      *(undefined8 *)(param_1 + 0x6c) = uStack_214;
      *(undefined8 *)(param_1 + 0x74) = local_20c;
      *(undefined8 *)(param_1 + 0x7c) = uStack_204;
      *(undefined4 *)(param_1 + 0x84) = local_1fc;
      local_138 = *(undefined4 *)(param_1 + 0x58);
      local_134 = 0;
      local_12c = 0;
      local_124 = *(undefined4 *)(param_1 + 0x5c);
      local_120 = 0;
      local_118 = 0;
      local_110 = *(undefined4 *)(param_1 + 0x60);
      local_10c = 0;
      local_108 = 0;
      uStack_100 = 0x3f80000000000000;
      local_f8 = 0x3f800000;
      uStack_f0 = 0;
      local_e8 = 0x3f80000000000000;
      uStack_e0 = 0;
      local_d8 = 0;
      uStack_d0 = 0x3f800000;
      local_c8 = *(undefined4 *)(param_1 + 0x4c);
      local_c4 = *(undefined4 *)(param_1 + 0x50);
      local_c0 = *(undefined4 *)(param_1 + 0x54);
      local_bc = 0x3f800000;
      local_178 = *(undefined4 *)(param_1 + 100);
      local_174 = *(undefined4 *)(param_1 + 0x68);
      local_170 = *(undefined4 *)(param_1 + 0x6c);
      local_16c = 0;
      local_168 = *(undefined4 *)(param_1 + 0x70);
      local_164 = *(undefined4 *)(param_1 + 0x74);
      local_160 = *(undefined4 *)(param_1 + 0x78);
      local_15c = 0;
      local_158 = *(undefined4 *)(param_1 + 0x7c);
      local_154 = *(undefined4 *)(param_1 + 0x80);
      local_150 = *(undefined4 *)(param_1 + 0x84);
      local_14c = 0;
      local_148 = 0;
      uStack_140 = 0x3f80000000000000;
      uVar7 = FUN_140028e30(local_b8,&local_178,&local_f8);
      puVar8 = (undefined8 *)FUN_140028e30(local_78,uVar7,&local_138);
      uVar7 = puVar8[1];
      *(undefined8 *)(param_1 + 0x88) = *puVar8;
      *(undefined8 *)(param_1 + 0x90) = uVar7;
      uVar7 = puVar8[3];
      *(undefined8 *)(param_1 + 0x98) = puVar8[2];
      *(undefined8 *)(param_1 + 0xa0) = uVar7;
      uVar7 = puVar8[5];
      *(undefined8 *)(param_1 + 0xa8) = puVar8[4];
      *(undefined8 *)(param_1 + 0xb0) = uVar7;
      uVar7 = puVar8[7];
      *(undefined8 *)(param_1 + 0xb8) = puVar8[6];
      *(undefined8 *)(param_1 + 0xc0) = uVar7;
      *(undefined4 *)(param_1 + 200) = local_1f8;
      *(undefined4 *)(param_1 + 0xcc) = local_1f4;
      *(undefined8 *)(param_1 + 0x7de8) = local_1f0;
      *(undefined8 *)(param_1 + 0x7df0) = uStack_1e8;
      *(char *)(param_1 + 0x7df8) = (char)(int)local_1e0;
      *(char *)(param_1 + 0x7df9) = (char)(int)local_1dc;
      *(char *)(param_1 + 0x7dfa) = (char)(int)local_1d8;
      *(byte *)(param_1 + 0x44) = (byte)(local_1d4 >> 6) & 1;
      *(undefined4 *)(param_1 + 0x48) = local_1d0;
      FUN_140334850(param_1 + 0xd0,local_180);
      *(undefined4 *)(param_1 + 0x7db8) = local_1ac;
      *(undefined4 *)(param_1 + 0x7dbc) = local_1a8;
      *(undefined4 *)(param_1 + 0x7dc0) = local_1a4;
      *(uint *)(param_1 + 0x7dc4) = local_1a0;
      *(undefined4 *)(param_1 + 0x7dd0) = local_19c;
      *(undefined8 *)(param_1 + 0x7dd4) = local_198;
      *(undefined4 *)(param_1 + 0x7ddc) = local_190;
      *(undefined4 *)(param_1 + 0x7de0) = local_18c;
      *(undefined4 *)(param_1 + 0x7de4) = local_188;
      uVar6 = (ulonglong)(local_1a0 * 0x18);
      uVar12 = (ulonglong)local_1a0;
      uVar7 = SUB168(ZEXT816(0x18) * ZEXT416(local_1a0),0);
      if (SUB168(ZEXT816(0x18) * ZEXT416(local_1a0),8) != 0) {
        uVar7 = 0xffffffffffffffff;
      }
      local_2b8 = (void *)FUN_1400ca748(uVar7,&PTR_14062d8a0);
      if (local_2b8 == (void *)0x0) {
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = local_2b8;
        if (uVar12 != 0) {
          puVar9 = (undefined4 *)((longlong)local_2b8 + 8);
          do {
            *(undefined8 *)(puVar9 + -2) = 0;
            *puVar9 = 0;
            puVar9 = puVar9 + 6;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      *(void **)(param_1 + 0x7dc8) = pvVar10;
      if ((int)local_288 != 0) {
        if ((int)local_288 == 2) {
          iVar4 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8),
                             pvVar10,uVar6);
          uVar6 = (ulonglong)(longlong)iVar4 / uVar6;
        }
        else {
          if ((int)local_288 != 1) goto LAB_14029b482;
          uVar6 = fread(pvVar10,uVar6,1,local_278);
        }
        if (uVar6 != 1) goto LAB_14029b482;
        pvVar10 = (void *)FUN_140334ac0(param_1 + 0xd0);
        if (pvVar10 == (void *)0x0) {
          FUN_14029dca0("seGalSpriteModel::LoadFromFile(): Can\'t map VBO\n");
          iVar4 = (int)local_288;
          goto LAB_14029b520;
        }
        *(int *)(param_1 + 0x7da8) = local_180;
        uVar5 = local_180 << 6;
        if ((int)local_288 == 0) {
LAB_14029b456:
          FUN_14029dca0("seGalSpriteModel::LoadFromFile(): Error reading vertex data\n");
          (*DAT_140802180)(0x8892);
          goto LAB_14029b46d;
        }
        if ((int)local_288 == 2) {
          iVar4 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8),
                             pvVar10,uVar5);
          uVar6 = (ulonglong)(longlong)iVar4 / (ulonglong)uVar5;
        }
        else {
          if ((int)local_288 != 1) goto LAB_14029b456;
          uVar6 = fread(pvVar10,(ulonglong)uVar5,1,local_278);
        }
        if (uVar6 != 1) goto LAB_14029b456;
        uVar6 = 0;
        if (*(int *)(param_1 + 0x7da8) != 0) {
          do {
            pvVar14 = (void *)((ulonglong)(uint)((int)uVar6 * 4) * 0x10 + (longlong)pvVar10);
            uVar15 = FUN_14003bce0(pvVar14);
            iVar4 = (int)uVar6;
            lVar13 = (uVar6 & 0xffffffff) * 3;
            *(undefined4 *)(*(longlong *)(param_1 + 0x7db0) + (uVar6 & 0xffffffff) * 0xc) = uVar15;
            uVar15 = FUN_14003bce0((longlong)pvVar14 + 2);
            *(undefined4 *)(*(longlong *)(param_1 + 0x7db0) + 4 + lVar13 * 4) = uVar15;
            uVar15 = FUN_14003bce0((longlong)pvVar14 + 4);
            *(undefined4 *)(*(longlong *)(param_1 + 0x7db0) + 8 + lVar13 * 4) = uVar15;
            uVar6 = (ulonglong)(iVar4 + 1U);
          } while (iVar4 + 1U < *(uint *)(param_1 + 0x7da8));
        }
        (*DAT_140802180)(0x8892);
        *(int *)(param_1 + 0x7fac) =
             *(int *)(param_1 + 0x7fac) +
             *(int *)(param_1 + 0x7da8) * 0x3b4 + *(int *)(param_1 + 0x7dc4) * 0x18;
        *(int *)(param_1 + 0x7fb0) =
             *(int *)(param_1 + 0x7fb0) + *(int *)(param_1 + 0xdc) + *(int *)(param_1 + 0xd8);
        if (local_1c0 == 0) {
          *(undefined8 *)(param_1 + 0x7e08) = 0;
          *(undefined4 *)(param_1 + 0x7e10) = 0;
          *(undefined8 *)(param_1 + 0x7e00) = 0;
LAB_14029b2b0:
          if (local_1b0 == 0) {
            *(undefined8 *)(param_1 + 0x7e20) = 0;
            *(undefined4 *)(param_1 + 0x7e28) = 0;
            *(undefined8 *)(param_1 + 0x7e18) = 0;
LAB_14029b3b9:
            if ((int)local_288 != 0) {
              if (local_250 != 0) {
                thunk_FUN_14014aa00();
              }
              local_250 = 0;
              local_248 = local_248 & 0xffffffff;
              uVar6 = local_260 >> 0x20;
              local_260 = local_260 & 0xffffffff00000000;
              if ((int)local_288 == 2) {
                if ((local_258 != 0) &&
                   (iVar4 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_258 + 0x38) + (longlong)(int)uVar6 * 8)
                                      ), iVar4 == 0)) {
                  Ordinal_62(*(undefined8 *)
                              (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8));
                }
              }
              else if ((int)local_288 == 1) {
                FUN_1401405fc(local_278);
              }
              local_258 = 0;
              local_288 = local_288 & 0xffffffff00000000;
              local_278 = (FILE *)0x0;
            }
            iVar4 = 0;
            uVar6 = 1;
            goto LAB_14029b522;
          }
          *(int *)(param_1 + 0x7e20) = local_1bc;
          *(int *)(param_1 + 0x7e24) = local_1b8;
          *(int *)(param_1 + 0x7e28) = local_1b4;
          uVar6 = CONCAT44(0,local_1b4 * local_1b8 * local_1bc * 3);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar6;
          uVar7 = SUB168(ZEXT816(4) * auVar2,0);
          if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
            uVar7 = 0xffffffffffffffff;
          }
          pvVar10 = (void *)FUN_1400ca748(uVar7,&PTR_14062d8a0);
          *(void **)(param_1 + 0x7e18) = pvVar10;
          if (pvVar10 == (void *)0x0) {
            pcVar11 = "seGalSpriteModel::LoadFromFile(): Error creating absMap\n";
          }
          else {
            uVar6 = uVar6 * 4;
            if ((int)local_288 != 0) {
              if ((int)local_288 == 2) {
                iVar4 = Ordinal_68(*(undefined8 *)
                                    (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8
                                    ),pvVar10,uVar6 & 0xffffffff);
                uVar6 = (ulonglong)(longlong)iVar4 / uVar6;
              }
              else {
                if ((int)local_288 != 1) goto LAB_14029b444;
                uVar6 = fread(pvVar10,uVar6,1,local_278);
              }
              if (uVar6 == 1) {
                *(int *)(param_1 + 0x7fac) =
                     *(int *)(param_1 + 0x7fac) +
                     *(int *)(param_1 + 0x7e28) * *(int *)(param_1 + 0x7e20) *
                     *(int *)(param_1 + 0x7e24) * 0xc;
                goto LAB_14029b3b9;
              }
            }
LAB_14029b444:
            pcVar11 = "seGalSpriteModel::LoadFromFile(): Error reading absMap\n";
          }
        }
        else {
          *(int *)(param_1 + 0x7e08) = local_1cc;
          *(int *)(param_1 + 0x7e0c) = local_1c8;
          *(int *)(param_1 + 0x7e10) = local_1c4;
          uVar6 = CONCAT44(0,local_1c4 * local_1c8 * local_1cc * 3);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = uVar6;
          uVar7 = SUB168(ZEXT816(4) * auVar1,0);
          if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
            uVar7 = 0xffffffffffffffff;
          }
          pvVar10 = (void *)FUN_1400ca748(uVar7,&PTR_14062d8a0);
          *(void **)(param_1 + 0x7e00) = pvVar10;
          if (pvVar10 == (void *)0x0) {
            pcVar11 = "seGalSpriteModel::LoadFromFile(): Error creating emMap\n";
            goto LAB_14029b497;
          }
          uVar6 = uVar6 * 4;
          if ((int)local_288 != 0) {
            if ((int)local_288 == 2) {
              iVar4 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8),
                                 pvVar10,uVar6 & 0xffffffff);
              uVar6 = (ulonglong)(longlong)iVar4 / uVar6;
            }
            else {
              if ((int)local_288 != 1) goto LAB_14029b44d;
              uVar6 = fread(pvVar10,uVar6,1,local_278);
            }
            if (uVar6 == 1) {
              *(int *)(param_1 + 0x7fac) =
                   *(int *)(param_1 + 0x7fac) +
                   *(int *)(param_1 + 0x7e08) * *(int *)(param_1 + 0x7e0c) *
                   *(int *)(param_1 + 0x7e10) * 0xc;
              goto LAB_14029b2b0;
            }
          }
LAB_14029b44d:
          pcVar11 = "seGalSpriteModel::LoadFromFile(): Error reading emMap\n";
        }
        goto LAB_14029b497;
      }
LAB_14029b482:
      FUN_14029dca0("seGalSpriteModel::LoadFromFile(): Error reading octree\n");
LAB_14029b46d:
      thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x7dc8));
      *(undefined8 *)(param_1 + 0x7dc8) = 0;
    }
    iVar4 = 0;
    if ((int)local_288 != 0) {
      if (local_250 != 0) {
        thunk_FUN_14014aa00();
      }
      uVar6 = local_260 >> 0x20;
      local_260 = local_260 & 0xffffffff00000000;
      local_248 = local_248 & 0xffffffff;
      local_250 = 0;
      if ((int)local_288 == 2) {
        if ((local_258 != 0) &&
           (iVar4 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_258 + 0x38) + (longlong)(int)uVar6 * 8)),
           iVar4 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8));
        }
      }
      else if ((int)local_288 == 1) {
        FUN_1401405fc(local_278);
      }
      local_258 = 0;
      local_288 = local_288 & 0xffffffff00000000;
      local_278 = (FILE *)0x0;
      iVar4 = 0;
    }
  }
LAB_14029b520:
  uVar6 = 0;
LAB_14029b522:
  if ((iVar4 != 0) && (iVar4 != 0)) {
    if (local_250 != 0) {
      thunk_FUN_14014aa00();
      iVar4 = (int)local_288;
    }
    local_250 = 0;
    local_248 = local_248 & 0xffffffff;
    uVar12 = local_260 >> 0x20;
    local_260 = local_260 & 0xffffffff00000000;
    if (iVar4 == 2) {
      if ((local_258 != 0) &&
         (iVar4 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_258 + 0x38) + (longlong)(int)uVar12 * 8)),
         iVar4 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8))
        ;
      }
    }
    else if (iVar4 == 1) {
      FUN_1401405fc(local_278);
    }
    local_258 = 0;
    local_288 = local_288 & 0xffffffff00000000;
    local_278 = (FILE *)0x0;
  }
  FUN_14001b7b0(&local_2a8);
  return uVar6;
}



/* 14029b5f0  FUN_14029b5f0  size=421 */

/* [analysis] engine; 421 bytes, 102 instrs, 16 branches; callers: 2, callees: 4 */

ulonglong FUN_14029b5f0(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  int iVar2;
  ulonglong uVar3;
  float fVar4;
  
  FUN_140299130();
  uVar3 = FUN_1402db910(param_2,param_1 + 0xd0,param_1 + 0x7e00);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 0x44c);
    fVar4 = *(float *)(param_2 + 0x444);
    if (fVar4 < 0.0) {
      fVar4 = (float)FUN_1405eeca0(fVar4);
    }
    else {
      fVar4 = SQRT(fVar4);
    }
    *(float *)(param_1 + 0xcc) = fVar4;
    fVar4 = *(float *)(param_2 + 0x450);
    if (fVar4 < 1.0) {
      if (0.0 <= fVar4) {
        uVar1 = (undefined1)(int)(fVar4 * 255.0);
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xff;
    }
    *(undefined1 *)(param_1 + 0x7df8) = uVar1;
    fVar4 = *(float *)(param_2 + 0x454);
    if (fVar4 < 1.0) {
      if (0.0 <= fVar4) {
        uVar1 = (undefined1)(int)(fVar4 * 255.0);
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xff;
    }
    *(undefined1 *)(param_1 + 0x7df9) = uVar1;
    fVar4 = *(float *)(param_2 + 0x458);
    if (fVar4 < 1.0) {
      if (0.0 <= fVar4) {
        uVar1 = (undefined1)(int)(fVar4 * 255.0);
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xff;
    }
    *(undefined1 *)(param_1 + 0x7dfa) = uVar1;
    *(undefined4 *)(param_1 + 0x7df0) = *(undefined4 *)(param_2 + 0x238);
    *(undefined4 *)(param_1 + 0x7df4) = *(undefined4 *)(param_2 + 0x23c);
    uVar3 = FUN_140334480(param_1 + 0xd0,param_2 + 0x98);
    if ((char)uVar3 != '\0') {
      *(int *)(param_1 + 0x7fac) =
           *(int *)(param_1 + 0x7fac) +
           (*(int *)(param_1 + 0x7e28) * *(int *)(param_1 + 0x7e24) * *(int *)(param_1 + 0x7e20) +
            *(int *)(param_1 + 0x7e10) * *(int *)(param_1 + 0x7e0c) * *(int *)(param_1 + 0x7e08) +
            *(int *)(param_1 + 0x7da8) * 0x4f + *(int *)(param_1 + 0x7dc4) * 2) * 0xc;
      iVar2 = *(int *)(param_1 + 0xdc) + *(int *)(param_1 + 0xd8);
      *(int *)(param_1 + 0x7fb0) = *(int *)(param_1 + 0x7fb0) + iVar2;
      return CONCAT71((uint7)(uint3)((uint)iVar2 >> 8),1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 14029b7a0  FUN_14029b7a0  size=1476 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1476 bytes, 357 instrs, 50 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "Saving galaxy model"
   "seGalSpriteModel::SaveToFile(): Error writing emMap " "seGalSpriteModel::SaveToFile(): Error
   writing absMap " "seGalSpriteModel::SaveToFile(): Error writing vertex data "
   "seGalSpriteModel::SaveToFile(): Error writing octree " "seGalSpriteModel::SaveToFile(): Error
   writing header "; callers: 2, callees: 7 */

ulonglong FUN_14029b7a0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStackY_1a8 [32];
  longlong local_178 [4];
  ulonglong local_158;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  longlong local_128;
  longlong local_120;
  ulonglong local_118;
  undefined4 local_110;
  undefined4 local_108;
  undefined8 local_104;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_ec;
  undefined8 uStack_e4;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 local_94;
  undefined8 local_8c;
  undefined8 local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  if (*(longlong *)(param_2 + 0x10) == 0) {
    return local_48 & 0xffffffffffffff00;
  }
  local_178[1] = 0;
  local_178[2] = 0;
  local_178[3] = 0xf;
  local_178[0] = 0;
  local_158 = 0;
  local_148 = 0;
  local_140 = DAT_140d946d8;
  local_138 = DAT_140d946d8;
  local_120 = 0;
  local_118 = 0x27ff;
  local_110 = 0xffffffff;
  local_130 = 0;
  local_128 = 0;
  cVar2 = FUN_1402974f0(local_178);
  if (cVar2 == '\0') {
    iVar8 = (int)local_158;
  }
  else {
    local_108 = 0x31304d47;
    local_104 = *(undefined8 *)(param_1 + 0x4c);
    local_fc = *(undefined4 *)(param_1 + 0x54);
    local_f8 = *(undefined8 *)(param_1 + 0x58);
    local_f0 = *(undefined4 *)(param_1 + 0x60);
    local_ec = *(undefined8 *)(param_1 + 100);
    uStack_e4 = *(undefined8 *)(param_1 + 0x6c);
    local_dc = *(undefined8 *)(param_1 + 0x74);
    uStack_d4 = *(undefined8 *)(param_1 + 0x7c);
    local_cc = *(undefined4 *)(param_1 + 0x84);
    local_c8 = *(undefined4 *)(param_1 + 200);
    local_c4 = *(undefined4 *)(param_1 + 0xcc);
    local_c0 = *(undefined8 *)(param_1 + 0x7de8);
    uStack_b8 = *(undefined8 *)(param_1 + 0x7df0);
    local_b0 = (float)*(byte *)(param_1 + 0x7df8);
    local_ac = (float)*(byte *)(param_1 + 0x7df9);
    local_a8 = (float)*(byte *)(param_1 + 0x7dfa);
    local_a0 = *(undefined4 *)(param_1 + 0x48);
    local_a4 = 0;
    if (*(char *)(param_1 + 0x44) != '\0') {
      local_a4 = 0x40;
    }
    local_7c = *(undefined4 *)(param_1 + 0x7db8);
    local_78 = *(undefined4 *)(param_1 + 0x7dbc);
    local_74 = *(undefined4 *)(param_1 + 0x7dc0);
    local_70 = *(int *)(param_1 + 0x7dc4);
    local_6c = *(undefined4 *)(param_1 + 0x7dd0);
    local_68 = *(undefined8 *)(param_1 + 0x7dd4);
    local_60 = *(undefined4 *)(param_1 + 0x7ddc);
    local_5c = *(undefined4 *)(param_1 + 0x7de0);
    local_58 = *(undefined4 *)(param_1 + 0x7de4);
    local_54 = 0xc0;
    iVar9 = local_70 * 0x18;
    local_4c = iVar9 + 0xc0;
    local_50 = *(int *)(param_1 + 0x7da8);
    iVar10 = local_50 * 0x40;
    iVar8 = local_4c + iVar10;
    if (*(longlong *)(param_1 + 0x7e00) == 0) {
      local_9c = 0;
      local_94 = 0;
      iVar7 = 0;
    }
    else {
      local_9c = *(undefined8 *)(param_1 + 0x7e08);
      local_94 = CONCAT44(iVar8,*(int *)(param_1 + 0x7e10));
      iVar7 = *(int *)(param_1 + 0x7e10) * *(int *)(param_1 + 0x7e0c) * *(int *)(param_1 + 0x7e08) *
              0xc;
    }
    if (*(longlong *)(param_1 + 0x7e18) == 0) {
      local_8c = 0;
      local_84 = 0;
      iVar8 = 0;
    }
    else {
      local_8c = *(undefined8 *)(param_1 + 0x7e20);
      local_84 = CONCAT44(iVar8 + iVar7,*(int *)(param_1 + 0x7e28));
      iVar8 = *(int *)(param_1 + 0x7e28) * *(int *)(param_1 + 0x7e24) * *(int *)(param_1 + 0x7e20) *
              0xc;
    }
    if (((int)local_158 == 1) && (lVar3 = FUN_140141128(&local_108,0xc0), lVar3 == 1)) {
      if (((int)local_158 == 1) &&
         (lVar3 = FUN_140141128(*(undefined8 *)(param_1 + 0x7dc8),iVar9), lVar3 == 1)) {
        uVar4 = FUN_140334ac0(param_1 + 0xd0);
        if (((int)local_158 == 1) && (lVar3 = FUN_140141128(uVar4,iVar10), lVar3 == 1)) {
          (*DAT_140802180)(0x8892);
          if ((iVar7 == 0) ||
             (((int)local_158 == 1 &&
              (lVar3 = FUN_140141128(*(undefined8 *)(param_1 + 0x7e00),iVar7), lVar3 == 1)))) {
            if ((iVar8 == 0) ||
               (((int)local_158 == 1 &&
                (lVar3 = FUN_140141128(*(undefined8 *)(param_1 + 0x7e18),iVar8), lVar3 == 1)))) {
              if ((int)local_158 != 0) {
                if (local_120 != 0) {
                  thunk_FUN_14014aa00();
                }
                local_120 = 0;
                local_118 = local_118 & 0xffffffff;
                uVar6 = local_130 >> 0x20;
                local_130 = local_130 & 0xffffffff00000000;
                if ((int)local_158 == 2) {
                  if ((local_128 != 0) &&
                     (iVar8 = Ordinal_72(*(undefined8 *)
                                          (*(longlong *)(local_128 + 0x38) +
                                          (longlong)(int)uVar6 * 8)), iVar8 == 0)) {
                    Ordinal_62(*(undefined8 *)
                                (*(longlong *)(local_128 + 0x38) + (longlong)local_130._4_4_ * 8));
                  }
                }
                else if ((int)local_158 == 1) {
                  FUN_1401405fc(local_148);
                }
                local_128 = 0;
                local_158 = local_158 & 0xffffffff00000000;
                local_148 = 0;
              }
              iVar8 = 0;
              uVar6 = 1;
              goto LAB_14029bc66;
            }
            pcVar5 = "seGalSpriteModel::SaveToFile(): Error writing absMap\n";
          }
          else {
            pcVar5 = "seGalSpriteModel::SaveToFile(): Error writing emMap\n";
          }
        }
        else {
          (*DAT_140802180)(0x8892);
          pcVar5 = "seGalSpriteModel::SaveToFile(): Error writing vertex data\n";
        }
      }
      else {
        pcVar5 = "seGalSpriteModel::SaveToFile(): Error writing octree\n";
      }
    }
    else {
      pcVar5 = "seGalSpriteModel::SaveToFile(): Error writing header\n";
    }
    FUN_14029dca0(pcVar5);
    iVar8 = 0;
    if ((int)local_158 != 0) {
      if (local_120 != 0) {
        thunk_FUN_14014aa00();
      }
      local_120 = 0;
      local_118 = local_118 & 0xffffffff;
      uVar6 = local_130 >> 0x20;
      local_130 = local_130 & 0xffffffff00000000;
      if ((int)local_158 == 2) {
        if ((local_128 != 0) &&
           (iVar8 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_128 + 0x38) + (longlong)(int)uVar6 * 8)),
           iVar8 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_128 + 0x38) + (longlong)local_130._4_4_ * 8));
        }
      }
      else if ((int)local_158 == 1) {
        FUN_1401405fc(local_148);
      }
      local_128 = 0;
      local_158 = local_158 & 0xffffffff00000000;
      local_148 = 0;
      iVar8 = 0;
    }
  }
  uVar6 = 0;
LAB_14029bc66:
  if ((iVar8 != 0) && (iVar8 != 0)) {
    if (local_120 != 0) {
      thunk_FUN_14014aa00();
      iVar8 = (int)local_158;
    }
    local_120 = 0;
    local_118 = local_118 & 0xffffffff;
    uVar1 = local_130 >> 0x20;
    local_130 = local_130 & 0xffffffff00000000;
    if (iVar8 == 2) {
      if ((local_128 != 0) &&
         (iVar8 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_128 + 0x38) + (longlong)(int)uVar1 * 8)),
         iVar8 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_128 + 0x38) + (longlong)local_130._4_4_ * 8))
        ;
      }
    }
    else if (iVar8 == 1) {
      FUN_1401405fc(local_148);
    }
    local_128 = 0;
    local_158 = local_158 & 0xffffffff00000000;
    local_148 = 0;
  }
  if (0xf < (ulonglong)local_178[3]) {
    if ((0xfff < local_178[3] + 1U) &&
       (0x1f < (local_178[0] - *(longlong *)(local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar6;
}



/* 14029bd70  FUN_14029bd70  size=116 */

/* [analysis] engine; 116 bytes, 30 instrs, 3 branches; callers: 2, callees: 1 */

ulonglong FUN_14029bd70(longlong param_1)

{
  ulonglong in_RAX;
  
  if ((*(longlong *)(param_1 + 0x7eb0) != 0) && ((*(byte *)(param_1 + 0x7ef8) & 1) == 0)) {
    in_RAX = FUN_1402e5f10();
    if ((char)in_RAX != '\0') {
      *(byte *)(param_1 + 0x7efc) = *(byte *)(param_1 + 0x7efc) & 0xfe;
      *(int *)(param_1 + 0x7fac) = *(int *)(param_1 + 0x7fac) + *(int *)(param_1 + 0x7ed8);
      *(uint *)(param_1 + 0x7ef8) = *(uint *)(param_1 + 0x7ef8) & 0xffffff63 | 1;
      return CONCAT71((uint7)(uint3)((uint)*(int *)(param_1 + 0x7ed8) >> 8),1);
    }
    *(uint *)(param_1 + 0x7ef8) = *(uint *)(param_1 + 0x7ef8) & 0xf8000004 | 4;
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 14029bdf0  FUN_14029bdf0  size=4179 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4179 bytes, 882 instrs, 99 branches; api: FUN_14014aa00, glBlendFunc
   (OPENGL32.DLL); text: "seGalaxySpriteModel::Draw"; callers: 2, callees: 27 */

void FUN_14029bdf0(longlong param_1,longlong param_2,uint param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  char cVar31;
  byte bVar32;
  byte bVar33;
  longlong *plVar34;
  double *pdVar35;
  undefined8 *puVar36;
  undefined8 uVar37;
  char *pcVar38;
  int *piVar39;
  longlong lVar40;
  undefined4 *puVar41;
  float *pfVar42;
  int iVar43;
  int iVar44;
  byte bVar45;
  uint uVar46;
  undefined4 *puVar47;
  int iVar48;
  longlong lVar49;
  char cVar50;
  bool bVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 auStackY_448 [32];
  float local_3dc;
  undefined4 local_3ac;
  undefined4 local_318;
  undefined4 uStack_314;
  float fStack_310;
  undefined4 uStack_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  longlong local_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  longlong local_2d8;
  longlong lStack_2d0;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  float fStack_22c;
  float local_228;
  undefined4 uStack_224;
  float fStack_220;
  float fStack_21c;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  float fStack_200;
  float fStack_1fc;
  longlong local_1f8;
  longlong lStack_1f0;
  undefined1 local_1e8 [16];
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined1 local_1b0 [128];
  double local_130;
  double local_128;
  double local_120;
  double local_118 [3];
  double local_100;
  char local_f8;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_448;
  FUN_140299fe0(&local_1d8);
  if (local_1d0 <= 0.0) goto LAB_14029cdb9;
  puVar47 = (undefined4 *)&DAT_1407f6900;
  if (local_f8 != '\0') {
    puVar47 = &DAT_1407f6a10;
  }
  cVar31 = FUN_1405d2f90(puVar47 + 0x10);
  if (cVar31 != '\0') {
    if (DAT_140e82408 == (char *)0x0) {
      cVar31 = DAT_140e82410;
    }
    else {
      cVar31 = *DAT_140e82408;
    }
    if (cVar31 != '\0') {
      fVar56 = local_1cc * *(float *)(DAT_14080b510 + 0x35b8) * *(float *)(DAT_14080b510 + 0x35ac) *
               *(float *)(DAT_14080b510 + 0x35ec) * *(float *)(*(longlong *)(param_2 + 0x68) + 0xa4)
      ;
      if ((((param_3 & 2) != 0) || (local_1d8 <= _DAT_14075eba0)) || (DAT_14082c210 == '\0')) {
        bVar51 = false;
      }
      else {
        bVar51 = true;
      }
      bVar23 = false;
      DAT_14082c21f = 0;
      if (bVar51) {
        FUN_14018f9f0(&DAT_14082c210,param_2 + 0x80,
                      (double)*(float *)(*(longlong *)(param_2 + 0x68) + 0x4c));
      }
      else {
        DAT_14082c224 = 0;
        DAT_14082c228 = 1;
      }
      lStack_1f0 = 0;
      local_1e8 = _DAT_1406d6270;
      local_1f8 = 0;
      if (DAT_140807ed4 != '\0') {
        plVar34 = (longlong *)FUN_1404645e0(*(undefined8 *)(param_2 + 0x68),&local_2f8);
        if (&local_1f8 != plVar34) {
          local_1f8 = *plVar34;
          lStack_1f0 = plVar34[1];
          local_1e8 = *(undefined1 (*) [16])(plVar34 + 2);
          plVar34[2] = 0;
          plVar34[3] = 0xf;
          *(undefined1 *)plVar34 = 0;
        }
        if (0xf < CONCAT44(uStack_2dc,uStack_2e0)) {
          if ((0xfff < CONCAT44(uStack_2dc,uStack_2e0) + 1) &&
             (0x1f < (local_2f8 - *(longlong *)(local_2f8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      glBlendFunc(1,0x303);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1);
      iVar48 = 0;
      if (0 < DAT_14082c228) {
        do {
          cVar31 = FUN_14018f450(&DAT_14082c210,iVar48);
          iVar43 = DAT_14082c224;
          if (cVar31 != '\0') {
            bVar51 = DAT_14082c224 != 0;
            if ((DAT_14082c224 == 0) || (DAT_14082c224 == 3)) {
              bVar22 = true;
            }
            else {
              bVar22 = false;
            }
            if (bVar22) {
              pcVar38 = &DAT_141a00298;
              if (DAT_141a00290 != (char *)0x0) {
                pcVar38 = DAT_141a00290;
              }
              if (*pcVar38 != '\0') goto LAB_14029c216;
              fVar55 = *(float *)(param_1 + 200) /
                       (((local_1d8 * 4.0) / *(float *)(DAT_14080b510 + 0x3584)) *
                       *(float *)(param_1 + 0x48));
              if (fVar55 < 0.0) {
                fVar55 = (float)FUN_1405eeca0(fVar55);
              }
              else {
                fVar55 = SQRT(fVar55);
              }
              fVar52 = (float)FUN_1405eb2b0(fVar55 + fVar55);
              fVar55 = 1.0;
              if (1.0 <= fVar52 * 0.5) {
                fVar55 = fVar52 * 0.5;
              }
            }
            else {
LAB_14029c216:
              fVar55 = 1.0;
            }
            local_3dc = *(float *)(param_1 + 0x7df4);
            fVar52 = DAT_14080b5a4 * *(float *)(*(longlong *)(param_2 + 0x68) + 0x74) *
                     *(float *)(param_1 + 0x7df0);
            if (!bVar51) {
              fVar52 = fVar52 * fVar56;
              local_3dc = local_3dc * local_1d4;
            }
            if (iVar43 == 4) {
              cVar31 = '\0';
              piVar39 = &DAT_140e63ee8;
              if (DAT_140e63ee0 != (int *)0x0) {
                piVar39 = DAT_140e63ee0;
              }
              iVar43 = iVar48;
              if (*piVar39 == 0) {
                iVar43 = 0xc;
              }
              cVar50 = (char)iVar43;
              iVar43 = iVar48;
            }
            else {
              if (iVar43 == 3) {
                iVar43 = 0xc;
                cVar50 = '\f';
              }
              else {
                iVar43 = DAT_140e65ad4;
                if (DAT_140e65ae4 != '\0') {
                  cVar31 = '\x01';
                  if (DAT_140e6de9c != 0) {
                    iVar43 = DAT_140e65ad4 + 6;
                  }
                  cVar50 = (char)iVar43;
                  goto LAB_14029c304;
                }
                piVar39 = &DAT_140e63ee8;
                if (DAT_140e63ee0 != (int *)0x0) {
                  piVar39 = DAT_140e63ee0;
                }
                if (*piVar39 == 0) {
                  iVar43 = 0xc;
                }
                cVar50 = (char)iVar43;
              }
              cVar31 = '\x01';
            }
LAB_14029c304:
            lVar49 = param_1 + 0xd0;
            FUN_140334b10(lVar49,iVar43,cVar31,fVar55);
            lVar40 = (longlong)iVar43 * 0x998;
            if (cVar31 == '\0') {
              iVar44 = 2;
              if ((*(byte *)(lVar40 + 0x9b0 + lVar49) & 1) == 0) {
                iVar44 = -1;
              }
            }
            else {
              bVar32 = *(byte *)(lVar40 + 0x350 + lVar49) & 1;
              bVar45 = *(byte *)(lVar40 + 0x680 + lVar49) & 1;
              bVar33 = bVar32 + 1;
              if (bVar45 == 0) {
                bVar33 = bVar32;
              }
              if (bVar33 == 0) {
                iVar44 = -1;
              }
              else {
                uVar46 = 0;
                if (bVar32 != 0) {
                  uVar46 = *(uint *)(lVar40 + 0x38 + lVar49);
                }
                iVar44 = bVar32 - 1;
                if ((bVar45 != 0) && (uVar46 <= *(uint *)(lVar40 + 0x368 + lVar49))) {
                  iVar44 = 1;
                }
              }
            }
            if (iVar44 == -1) {
              if (DAT_14082c224 != 4) {
                bVar51 = DAT_14082c224 == 3 && bVar51;
                break;
              }
              DAT_14082c224 = 2;
              DAT_14082c228 = 1;
              iVar48 = -1;
            }
            else {
              fVar55 = *(float *)((longlong)iVar43 * 0x998 + 0x40 +
                                 lVar49 + (longlong)iVar44 * 0x330);
              if (DAT_140e65ae4 == '\0') {
                *(uint *)(*(longlong *)(param_2 + 0x68) + 0x14) =
                     ~(3 << (cVar50 * '\x02' & 0x1fU)) &
                     *(uint *)(*(longlong *)(param_2 + 0x68) + 0x14) |
                     DAT_14082c224 << (cVar50 * '\x02' & 0x1fU);
              }
              FUN_14018f300(&DAT_14082c210,iVar48);
              if (fVar55 < 0.0) {
                fVar55 = (float)FUN_1405eeca0(fVar55);
              }
              else {
                fVar55 = SQRT(fVar55);
              }
              fVar1 = *(float *)(*(longlong *)(param_2 + 0x68) + 0x40);
              pdVar35 = (double *)FUN_140023920(&local_2f8,local_1b0,&DAT_1419d4810);
              uVar27 = uRam00000001419d52b8;
              uVar26 = _DAT_1419d52b0;
              lVar19 = lRam00000001419d52a8;
              lVar49 = _DAT_1419d52a0;
              uVar25 = uRam00000001419d5298;
              uVar24 = _DAT_1419d5290;
              uVar37 = uRam00000001419d5288;
              lVar40 = _DAT_1419d5280;
              dVar2 = *pdVar35;
              dVar3 = pdVar35[1];
              dVar4 = pdVar35[2];
              dVar5 = pdVar35[3];
              dVar6 = pdVar35[4];
              dVar7 = pdVar35[5];
              dVar8 = pdVar35[6];
              dVar9 = pdVar35[7];
              dVar10 = pdVar35[8];
              dVar11 = pdVar35[9];
              dVar12 = pdVar35[10];
              dVar13 = pdVar35[0xb];
              dVar14 = pdVar35[0xc];
              dVar15 = pdVar35[0xd];
              dVar16 = pdVar35[0xe];
              dVar17 = pdVar35[0xf];
              local_278 = CONCAT44((float)dVar3,(float)dVar2);
              uStack_270 = CONCAT44((float)dVar5,(float)dVar4);
              local_268 = CONCAT44((float)dVar7,(float)dVar6);
              uStack_260 = CONCAT44((float)dVar9,(float)dVar8);
              local_258 = CONCAT44((float)dVar11,(float)dVar10);
              uStack_250 = CONCAT44((float)dVar13,(float)dVar12);
              local_248 = CONCAT44((float)dVar15,(float)dVar14);
              uStack_240 = CONCAT44((float)dVar17,(float)dVar16);
              local_2f8 = _DAT_1419d5280;
              uStack_2f0 = (undefined4)uRam00000001419d5288;
              uStack_2ec = (undefined4)((ulonglong)uRam00000001419d5288 >> 0x20);
              uStack_2e8 = (undefined4)_DAT_1419d5290;
              uStack_2e4 = (undefined4)((ulonglong)_DAT_1419d5290 >> 0x20);
              uStack_2e0 = (undefined4)uRam00000001419d5298;
              uStack_2dc = (undefined4)((ulonglong)uRam00000001419d5298 >> 0x20);
              local_2d8 = _DAT_1419d52a0;
              lStack_2d0 = lRam00000001419d52a8;
              local_2c8 = (undefined4)_DAT_1419d52b0;
              uStack_2c4 = (undefined4)((ulonglong)_DAT_1419d52b0 >> 0x20);
              uStack_2c0 = (undefined4)uRam00000001419d52b8;
              uStack_2bc = (undefined4)((ulonglong)uRam00000001419d52b8 >> 0x20);
              fVar53 = DAT_140829598 * 2.0;
              if (local_f8 == '\0') {
                local_318 = local_1c8;
                uStack_314 = local_1c4;
                fStack_310 = local_1c0;
                uStack_30c = local_3ac;
                fVar54 = local_1c0;
              }
              else {
                local_308 = (float)local_130;
                fStack_304 = (float)local_128;
                fStack_300 = (float)local_120;
                fStack_2fc = (float)local_100;
                fVar54 = fStack_300;
              }
              puVar36 = (undefined8 *)FUN_140195db0(fVar54,0xb0,0);
              *puVar36 = CONCAT44((float)dVar3,(float)dVar2);
              puVar36[1] = CONCAT44((float)dVar5,(float)dVar4);
              puVar36[2] = CONCAT44((float)dVar7,(float)dVar6);
              puVar36[3] = CONCAT44((float)dVar9,(float)dVar8);
              puVar36[4] = CONCAT44((float)dVar11,(float)dVar10);
              puVar36[5] = CONCAT44((float)dVar13,(float)dVar12);
              puVar36[6] = CONCAT44((float)dVar15,(float)dVar14);
              puVar36[7] = CONCAT44((float)dVar17,(float)dVar16);
              puVar36[8] = lVar40;
              puVar36[9] = uVar37;
              puVar36[10] = uVar24;
              puVar36[0xb] = uVar25;
              puVar36[0xc] = lVar49;
              puVar36[0xd] = lVar19;
              puVar36[0xe] = uVar26;
              puVar36[0xf] = uVar27;
              puVar36[0x10] = CONCAT44(local_3dc,fVar52);
              puVar36[0x11] = CONCAT44(fVar53,fVar55 * fVar1);
              auVar18._4_4_ = uStack_314;
              auVar18._0_4_ = local_318;
              auVar18._8_4_ = fStack_310;
              auVar18._12_4_ = uStack_30c;
              *(undefined1 (*) [16])(puVar36 + 0x12) = auVar18;
              *(float *)(puVar36 + 0x14) = local_308;
              *(float *)((longlong)puVar36 + 0xa4) = fStack_304;
              *(float *)(puVar36 + 0x15) = fStack_300;
              *(float *)((longlong)puVar36 + 0xac) = fStack_2fc;
              (*DAT_1408026a0)(*puVar47);
              FUN_140334e90(param_1 + 0xd0,iVar43);
              FUN_1402d3300(puVar47);
              bVar23 = true;
              DAT_140d8cd10 =
                   DAT_140d8cd10 +
                   *(int *)((longlong)iVar43 * 0x998 + 0x10c + param_1 + (longlong)iVar44 * 0x330);
              FUN_14018ef10(&DAT_14082c210,iVar48);
            }
          }
          iVar48 = iVar48 + 1;
        } while (iVar48 < DAT_14082c228);
        if (bVar23) {
          DAT_140d8cd0c = DAT_140d8cd0c + 1;
        }
      }
      if (bVar51) {
        piVar39 = *(int **)(DAT_14080b510 + 0x150);
        if (piVar39 == (int *)0x0) {
          piVar39 = (int *)(DAT_14080b510 + 0x158);
        }
        iVar48 = *piVar39;
        if (iVar48 == 0) {
          if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
            FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
          }
        }
        else if (((iVar48 == 1) || (iVar48 == 2)) || (iVar48 == 3)) {
          FUN_140321990(DAT_14080b510,0);
        }
        FUN_14018e7a0(&DAT_14082c210,0,fVar56,0x3f800000);
        FUN_14032b8f0(DAT_14080b510);
      }
      if (0xf < (ulonglong)local_1e8._8_8_) {
        if ((0xfff < local_1e8._8_8_ + 1) &&
           (0x1f < (local_1f8 - *(longlong *)(local_1f8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  if (*(longlong *)(param_1 + 0x7e88) == 0) {
    lVar40 = 0;
  }
  else {
    lVar49 = FUN_1402e8cc0(param_1 + 0x7e30);
    if (lVar49 == 0) {
      fVar56 = 128.0;
    }
    else {
      fVar56 = (float)*(uint *)(lVar49 + 0xc);
    }
    if (fVar56 < local_1d8 * 2.0) {
      lVar40 = FUN_1402e8cc0(param_1 + 0x7e68);
      if (lVar40 != 0) goto LAB_14029c9fa;
    }
    lVar40 = lVar49;
  }
LAB_14029c9fa:
  puVar47 = (undefined4 *)&DAT_1407f65d0;
  if (local_f8 != '\0') {
    puVar47 = &DAT_1407f66e0;
  }
  if ((lVar40 != 0) && (cVar31 = FUN_1405d2f90(puVar47 + 0x10), cVar31 != '\0')) {
    if (DAT_140e82310 == (char *)0x0) {
      cVar31 = DAT_140e82318;
    }
    else {
      cVar31 = *DAT_140e82310;
    }
    if (cVar31 != '\0') {
      uStack_2bc = 0x3f800000;
      lStack_2d0 = 0x3f800000;
      uStack_2e4 = 0x3f800000;
      uStack_2e0 = 0;
      local_2f8 = 0x3f800000;
      uStack_2c4 = 0;
      uStack_2c0 = 0;
      local_2c8 = 0;
      local_2d8 = 0;
      uStack_2dc = 0;
      uStack_2ec = 0;
      uStack_2e8 = 0;
      uStack_2f0 = 0;
      uVar37 = FUN_140023920(&local_278,local_1b0,&DAT_1419d5180);
      FUN_140443c30(uVar37,&local_2f8);
      FUN_14032b890(DAT_14080b510,0);
      glBlendFunc(1,0x303);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(lVar40 + 4));
      lVar30 = lStack_2d0;
      lVar29 = local_2d8;
      lVar28 = local_2f8;
      lVar40 = CONCAT44(uStack_2ec,uStack_2f0);
      local_278 = local_2f8;
      lVar49 = CONCAT44(uStack_2e4,uStack_2e8);
      lVar19 = CONCAT44(uStack_2dc,uStack_2e0);
      local_258 = local_2d8;
      uStack_250 = lStack_2d0;
      lVar20 = CONCAT44(uStack_2c4,local_2c8);
      lVar21 = CONCAT44(uStack_2bc,uStack_2c0);
      pfVar42 = (float *)&DAT_1419b2a78;
      if (DAT_1419b2a70 != (float *)0x0) {
        pfVar42 = DAT_1419b2a70;
      }
      local_238 = local_1bc;
      uStack_234 = local_1b8;
      uStack_230 = local_1b4;
      fStack_22c = local_1d0 * *pfVar42;
      fVar56 = *(float *)(*(longlong *)(param_2 + 0x68) + 0x78);
      if (fVar56 == -1e+38) {
        pfVar42 = (float *)&DAT_140e64ad8;
        if (DAT_140e64ad0 != (float *)0x0) {
          pfVar42 = DAT_140e64ad0;
        }
        fVar56 = *pfVar42;
      }
      fStack_21c = 0.01;
      if (0.01 <= fVar56) {
        fStack_21c = fVar56;
      }
      fStack_21c = 1.0 / fStack_21c;
      pfVar42 = (float *)&DAT_140e649a8;
      if (DAT_140e649a0 != (float *)0x0) {
        pfVar42 = DAT_140e649a0;
      }
      fStack_220 = *pfVar42 - 1.0;
      puVar41 = &DAT_140e64878;
      if (DAT_140e64870 != (undefined4 *)0x0) {
        puVar41 = DAT_140e64870;
      }
      uStack_224 = *puVar41;
      pfVar42 = (float *)&DAT_140e64748;
      if (DAT_140e64740 != (float *)0x0) {
        pfVar42 = DAT_140e64740;
      }
      local_228 = *pfVar42 - 1.0;
      if (local_f8 == '\0') {
        local_208 = local_1c8;
        uStack_204 = local_1c4;
        fStack_200 = local_1c0;
        fStack_1fc = (float)(local_118[0] * 2.0 * (double)DAT_140829598);
      }
      else {
        local_218 = (float)local_130;
        fStack_214 = (float)local_128;
        fStack_210 = (float)local_120;
        fStack_20c = (float)local_100;
      }
      uStack_270 = lVar40;
      local_268 = lVar49;
      uStack_260 = lVar19;
      local_248 = lVar20;
      uStack_240 = lVar21;
      plVar34 = (longlong *)FUN_140195db0(pfVar42,0x80,0);
      *plVar34 = lVar28;
      plVar34[1] = lVar40;
      plVar34[2] = lVar49;
      plVar34[3] = lVar19;
      plVar34[4] = lVar29;
      plVar34[5] = lVar30;
      plVar34[6] = lVar20;
      plVar34[7] = lVar21;
      plVar34[8] = CONCAT44(uStack_234,local_238);
      plVar34[9] = CONCAT44(fStack_22c,uStack_230);
      plVar34[10] = CONCAT44(uStack_224,local_228);
      plVar34[0xb] = CONCAT44(fStack_21c,fStack_220);
      *(float *)(plVar34 + 0xc) = local_218;
      *(float *)((longlong)plVar34 + 100) = fStack_214;
      *(float *)(plVar34 + 0xd) = fStack_210;
      *(float *)((longlong)plVar34 + 0x6c) = fStack_20c;
      plVar34[0xe] = CONCAT44(uStack_204,local_208);
      plVar34[0xf] = CONCAT44(fStack_1fc,fStack_200);
      (*DAT_1408026a0)(*puVar47);
      FUN_140331400(&DAT_140e6349c);
      FUN_1402d3300(puVar47);
      FUN_14032b8f0(DAT_14080b510);
    }
  }
  if (DAT_140807ed4 != '\0') {
    pcVar38 = &DAT_140e811a8;
    if (DAT_140e811a0 != (char *)0x0) {
      pcVar38 = DAT_140e811a0;
    }
    if (*pcVar38 != '\0') {
      FUN_140334f50(param_1 + 0xd0,local_118);
    }
  }
  FUN_14030fb00(L"seGalaxySpriteModel::Draw");
LAB_14029cdb9:
  return;
}



/* 14029ce50  FUN_14029ce50  size=1214 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1214 bytes, 242 instrs, 19 branches; api: glEnable (OPENGL32.DLL),
   glCullFace (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL), glDisable (OPENGL32.DLL); text:
   "seGalaxySpriteModel::DrawBulge"; callers: 2, callees: 15 */

void FUN_14029ce50(longlong param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  float *pfVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  double dVar16;
  undefined1 auVar17 [12];
  double dVar15;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  undefined1 auStack_298 [44];
  undefined4 local_26c;
  undefined1 local_268 [64];
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198;
  float local_194;
  float local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 local_180 [176];
  double local_d0;
  char local_c8;
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_298;
  FUN_140299fe0(&local_1a8,param_1,param_2);
  if ((0.0 < local_1a4) && (cVar8 = FUN_1405d2f90(&DAT_1407f6830), cVar8 != '\0')) {
    if (local_c8 != '\0') {
      if (local_d0 < 0.0) {
        dVar15 = (double)FUN_14014eb10();
      }
      else {
        auVar18._8_8_ = 0;
        auVar18._0_8_ = local_d0;
        auVar18 = sqrtpd(ZEXT816(0),auVar18);
        dVar15 = auVar18._0_8_;
      }
      dVar16 = (dVar15 - 0.8) / 0.7;
      dVar15 = 0.0;
      if ((0.0 <= dVar16) && (dVar15 = 1.0, dVar16 <= 1.0)) {
        dVar15 = dVar16;
      }
      local_1a0 = (float)((3.0 - (dVar15 + dVar15)) * dVar15 * dVar15 * (double)local_1a0);
    }
    if (0.0 < local_1a0) {
      FUN_14032b890(DAT_14080b510,0);
      glEnable(0xb44);
      glCullFace(0x404);
      glBlendFunc(1);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419b2ce4);
      lVar3 = *(longlong *)(param_1 + 0x68);
      fVar20 = *(float *)(lVar3 + 0x74);
      if (*(float *)(lVar3 + 0x74) == -1e+38) {
        fVar20 = DAT_14075f710;
      }
      piVar13 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar13 = DAT_140e63db0;
      }
      if (*piVar13 == 0) {
        if (fVar20 < 0.0) {
          fVar20 = (float)FUN_1405eeca0();
        }
        else {
          fVar20 = SQRT(fVar20);
        }
      }
      pfVar9 = (float *)(lVar3 + 0x7c);
      if (*(float *)(lVar3 + 0x7c) == -1e+38) {
        pfVar9 = (float *)&DAT_1407f5f60;
      }
      fVar4 = *pfVar9;
      fVar5 = pfVar9[1];
      fVar6 = pfVar9[2];
      fVar7 = pfVar9[3];
      fVar20 = fVar20 * local_1a0;
      uVar10 = FUN_140023920(local_268,local_180,&DAT_1419d5180);
      FUN_14002af10(&local_1e8,uVar10);
      uStack_21c = local_26c;
      uStack_224 = local_188;
      local_228 = local_18c;
      fVar19 = *(float *)(*(longlong *)(param_1 + 0x68) + 0x78);
      uStack_220 = local_184;
      if (fVar19 == -1e+38) {
        pfVar9 = (float *)&DAT_140e64c08;
        if (DAT_140e64c00 != (float *)0x0) {
          pfVar9 = DAT_140e64c00;
        }
        fVar19 = *pfVar9;
      }
      auVar17 = ZEXT812(0x3c23d70a);
      if (auVar17._0_4_ <= fVar19) {
        auVar17._4_8_ = auVar17._4_8_;
        auVar17._0_4_ = fVar19;
      }
      pfVar9 = (float *)&DAT_140e649a8;
      if (DAT_140e649a0 != (float *)0x0) {
        pfVar9 = DAT_140e649a0;
      }
      fVar19 = *pfVar9;
      puVar14 = &DAT_140e64878;
      if (DAT_140e64870 != (undefined4 *)0x0) {
        puVar14 = DAT_140e64870;
      }
      uVar1 = *puVar14;
      pfVar9 = (float *)&DAT_140e64748;
      if (DAT_140e64740 != (float *)0x0) {
        pfVar9 = DAT_140e64740;
      }
      fVar2 = *pfVar9;
      puVar11 = (undefined8 *)FUN_140195db0(pfVar9,0x80,0);
      *puVar11 = local_1e8;
      puVar11[1] = uStack_1e0;
      puVar11[2] = local_1d8;
      puVar11[3] = uStack_1d0;
      puVar11[4] = local_1c8;
      puVar11[5] = uStack_1c0;
      puVar11[6] = local_1b8;
      puVar11[7] = uStack_1b0;
      puVar11[8] = CONCAT44(uStack_224,local_228);
      puVar11[9] = CONCAT44(uStack_21c,uStack_220);
      *(float *)(puVar11 + 10) = fVar2 - 1.0;
      *(undefined4 *)((longlong)puVar11 + 0x54) = uVar1;
      *(float *)(puVar11 + 0xb) = fVar19 - 1.0;
      *(float *)((longlong)puVar11 + 0x5c) = 1.0 / auVar17._0_4_;
      puVar11[0xc] = local_208;
      puVar11[0xd] = uStack_200;
      *(float *)(puVar11 + 0xe) = fVar20 * local_198 * fVar4;
      *(float *)((longlong)puVar11 + 0x74) = fVar20 * local_194 * fVar5;
      *(float *)(puVar11 + 0xf) = fVar20 * local_190 * fVar6;
      *(float *)((longlong)puVar11 + 0x7c) = fVar7;
      (*DAT_1408026a0)(DAT_1407f67f0);
      fVar20 = (float)FUN_1405ebd60(local_1a8 * 0.5);
      iVar12 = (int)fVar20 + 1;
      if (iVar12 < 0) {
        iVar12 = 0;
      }
      else if (DAT_14075f700 + -1 < iVar12) {
        iVar12 = DAT_14075f700 + -1;
      }
      FUN_14032e910((longlong)iVar12 * 0x34 + DAT_14080b548);
      FUN_1402d3300(&DAT_1407f67f0);
      glCullFace(0x405);
      glDisable(0xb44);
      FUN_14032b8f0(DAT_14080b510);
      FUN_14030fb00(L"seGalaxySpriteModel::DrawBulge");
    }
  }
  return;
}



/* 14029d310  FUN_14029d310  size=650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 650 bytes, 153 instrs, 19 branches; api: MessageBoxA (USER32.DLL),
   FUN_14014aa00; callers: 8, callees: 10 */

void FUN_14029d310(char param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar5;
  longlong lVar4;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  undefined1 auStackY_88 [32];
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  lVar8 = -1;
  lVar5 = -1;
  do {
    lVar4 = lVar5 + 1;
    pcVar1 = &DAT_140808c51 + lVar5;
    lVar5 = lVar4;
  } while (*pcVar1 != '\0');
  iVar3 = (int)lVar4;
  iVar9 = 0x2800;
  if (iVar3 < 0x2800) {
    iVar9 = iVar3;
  }
  if (DAT_140807ba5 == '\0') {
    MessageBoxA((HWND)0x0,&DAT_140808c50,(LPCSTR)0x0,0x40010);
    return;
  }
  if (iVar9 < 0x801) {
    puVar6 = &DAT_140d95038;
    if (0xf < DAT_140d95050) {
      puVar6 = DAT_140d95038;
    }
    DAT_14080b450 = (FILE *)FUN_14014033c(puVar6,&DAT_140693148);
    if (DAT_14080b450 == (FILE *)0x0) goto LAB_14029d44f;
  }
  else {
    puVar6 = &DAT_140d95038;
    if (0xf < DAT_140d95050) {
      puVar6 = DAT_140d95038;
    }
    DAT_14080b450 = (FILE *)FUN_14014033c(puVar6,&DAT_140693148);
    if (DAT_14080b450 == (FILE *)0x0) goto LAB_14029d44f;
    FUN_140042c80(DAT_14080b450,&DAT_14069309c,&DAT_140808450);
  }
  FUN_140042c80(DAT_14080b450,&DAT_14069309c,&DAT_140808c50);
  fflush(DAT_14080b450);
  FUN_1401405fc(DAT_14080b450);
LAB_14029d44f:
  if (param_1 != '\0') {
    uVar7 = (longlong)(iVar9 + -1);
    while( true ) {
      cVar2 = (&DAT_140808c50)[uVar7];
      if ((cVar2 != '\n') && (cVar2 != '\r')) break;
      if (0x27ff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_1400ca998();
      }
      (&DAT_140808c50)[uVar7] = '\0';
      uVar7 = uVar7 - 1;
    }
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(DAT_140808440 + lVar8) != '\0');
    FUN_14001ae90(local_30);
    FUN_1402549e0(&local_50,local_30);
    FUN_140337a70(&DAT_140e6eeb0,&local_50);
    if (7 < uStack_38) {
      if ((0xfff < uStack_38 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_4e,local_50) - *(longlong *)(CONCAT62(uStack_4e,local_50) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_40 = 0;
    uStack_38 = 7;
    local_50 = 0;
    if (0xf < (ulonglong)local_30[3]) {
      if ((0xfff < local_30[3] + 1U) &&
         (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 14029d5b0  FUN_14029d5b0  size=488 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 488 bytes, 122 instrs, 20 branches; api: FUN_14014aa00; text: ""%s" line %i: "
   ""%s": "; callers: 7, callees: 6 */

void FUN_14029d5b0(longlong *param_1,longlong param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char ****ppppcVar3;
  longlong lVar4;
  undefined2 *puVar5;
  undefined1 auStackY_88 [32];
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  char ****local_48 [2];
  longlong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (DAT_140807ba5 == '\0') {
    return;
  }
  if (((DAT_140807ba6 == '\0') && (DAT_14075a68e == '\0')) && (param_2 == 0)) {
    return;
  }
  puVar5 = (undefined2 *)*param_1;
  if ((DAT_140807ba6 == '\0') && (DAT_14075a68e == '\0')) goto LAB_14029d71e;
  *(undefined1 *)puVar5 = 0x5b;
  puVar5 = (undefined2 *)((longlong)puVar5 + 1);
  if (DAT_140807ba6 == '\0') {
LAB_14029d6e2:
    if (DAT_14075a68e != '\0') {
      iVar2 = FUN_1405d23d0();
      if (iVar2 == -1) {
        *puVar5 = 0x544d;
      }
      else {
        FUN_140042c20(puVar5,&DAT_140693124,iVar2);
      }
      puVar5 = puVar5 + 1;
    }
  }
  else {
    local_58 = 2000;
    local_50 = 0;
    local_54 = 0xc0101;
    FUN_1401e3b30(&local_58);
    FUN_1401e04b0(&local_58,local_48);
    ppppcVar3 = (char ****)local_48;
    if (0xf < local_30) {
      ppppcVar3 = local_48[0];
    }
    lVar4 = (longlong)puVar5 - (longlong)ppppcVar3;
    do {
      cVar1 = *(char *)ppppcVar3;
      *(char *)((longlong)ppppcVar3 + lVar4) = cVar1;
      ppppcVar3 = (char ****)((longlong)ppppcVar3 + 1);
    } while (cVar1 != '\0');
    puVar5 = (undefined2 *)((longlong)puVar5 + local_38);
    if (0xf < local_30) {
      ppppcVar3 = local_48[0];
      if ((0xfff < local_30 + 1) &&
         (ppppcVar3 = (char ****)local_48[0][-1],
         (char *)0x1f < (char *)((longlong)local_48[0] + (-8 - (longlong)ppppcVar3)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppcVar3);
    }
    if (DAT_140807ba6 == '\0') goto LAB_14029d6e2;
    if (DAT_14075a68e != '\0') {
      *(undefined1 *)puVar5 = 0x20;
      puVar5 = (undefined2 *)((longlong)puVar5 + 1);
      goto LAB_14029d6e2;
    }
  }
  *puVar5 = 0x205d;
  puVar5 = puVar5 + 1;
  *(undefined1 *)puVar5 = 0;
LAB_14029d71e:
  if (param_2 != 0) {
    if (param_3 < 1) {
      FUN_140042c20(puVar5,"\"%s\":\t",param_2);
    }
    else {
      FUN_140042c20(puVar5,"\"%s\" line %i:\t",param_2,param_3);
    }
  }
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(*param_1 + lVar4) != '\0');
  *param_1 = lVar4 + *param_1;
  return;
}



/* 14029d7f0  FUN_14029d7f0  size=153 */

/* [analysis] win32-platform; 153 bytes, 31 instrs, 2 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 4 */

undefined1 FUN_14029d7f0(void)

{
  char cVar1;
  undefined8 *puVar2;
  
  puVar2 = &DAT_140d94958;
  if (0xf < DAT_140d94970) {
    puVar2 = DAT_140d94958;
  }
  cVar1 = FUN_140295d00(puVar2,0);
  if (cVar1 != '\0') {
    puVar2 = &DAT_140d95038;
    if (0xf < DAT_140d95050) {
      puVar2 = DAT_140d95038;
    }
    DAT_14080b450 = FUN_14014033c(puVar2,&DAT_140683234);
    if (DAT_14080b450 != 0) {
      FUN_140042c80(DAT_14080b450,&DAT_14069309c,&DAT_14067762c);
      FUN_1401405fc(DAT_14080b450);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
      DAT_140807ba5 = 1;
      return 1;
    }
  }
  return 0;
}



/* 14029d890  FUN_14029d890  size=280 */

/* [analysis] win32-platform; 280 bytes, 60 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: " --- WARNING: Previous log line has
   parsing error " " --- WARNING: Previous log line was truncated (buffer overflow) "; callers: 92,
   callees: 5 */

void FUN_14029d890(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 *local_28 [3];
  
  if (DAT_140807ba5 != '\0') {
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    if (DAT_14080b458 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    local_28[0] = &DAT_140808c50;
    if ((DAT_140807ba6 != '\0') || (DAT_14075a68e != '\0')) {
      FUN_14029d5b0(local_28,0,0);
    }
    puVar1 = local_28[0];
    DAT_140808440 = local_28[0];
    puVar3 = (ulonglong *)FUN_14001af90();
    iVar2 = FUN_1401352d4(*puVar3 | 2,puVar1,10000,param_1,0,&local_res10);
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    FUN_14029d310(1);
    if (DAT_14080b458 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    if (iVar2 < 0) {
      FUN_14029dac0("\n--- WARNING: Previous log line has parsing error\n");
      return;
    }
    if (9999 < iVar2) {
      FUN_14029dac0("\n--- WARNING: Previous log line was truncated (buffer overflow)\n");
    }
  }
  return;
}



/* 14029d9b0  FUN_14029d9b0  size=263 */

/* [analysis] win32-platform; 263 bytes, 61 instrs, 5 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "WARNING: " " --- WARNING: Previous
   log line has parsing error " " --- WARNING: Previous log line was truncated (buffer overflow) ";
   callers: 38, callees: 5 */

void FUN_14029d9b0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 local_res20;
  char *local_28 [3];
  
  if (DAT_140807ba5 != '\0') {
    local_res20 = param_4;
    if (DAT_14080b458 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    local_28[0] = &DAT_140808c50;
    FUN_14029d5b0(local_28,param_1,param_2);
    pcVar1 = local_28[0];
    DAT_140808440 = local_28[0];
    builtin_strncpy(local_28[0],"WARNING: ",10);
    puVar3 = (ulonglong *)FUN_14001af90();
    iVar2 = FUN_1401352d4(*puVar3 | 2,pcVar1 + 9,10000,param_3,0,&local_res20);
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    FUN_14029d310(1);
    if (DAT_14080b458 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    if (iVar2 < 0) {
      FUN_14029dac0("\n--- WARNING: Previous log line has parsing error\n");
      return;
    }
    if (9999 < iVar2) {
      FUN_14029dac0("\n--- WARNING: Previous log line was truncated (buffer overflow)\n");
    }
  }
  return;
}



/* 14029dac0  FUN_14029dac0  size=221 */

/* [analysis] win32-platform; 221 bytes, 50 instrs, 5 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: " --- WARNING: Previous log line has
   parsing error " " --- WARNING: Previous log line was truncated (buffer overflow) "; callers: 168,
   callees: 3 */

void FUN_14029dac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong *puVar2;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  if (DAT_140807ba5 != '\0') {
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    if (DAT_14080b458 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    puVar2 = (ulonglong *)FUN_14001af90();
    iVar1 = FUN_1401352d4(*puVar2 | 2,&DAT_140808c50,10000,param_1,0,&local_res10);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    FUN_14029d310(0);
    if (DAT_14080b458 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    if (iVar1 < 0) {
      FUN_14029dac0("\n--- WARNING: Previous log line has parsing error\n");
      return;
    }
    if (9999 < iVar1) {
      FUN_14029dac0("\n--- WARNING: Previous log line was truncated (buffer overflow)\n");
    }
  }
  return;
}



/* 14029dbb0  FUN_14029dbb0  size=226 */

/* [analysis] win32-platform; 226 bytes, 55 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: " --- WARNING: Previous log line has
   parsing error " " --- WARNING: Previous log line was truncated (buffer overflow) "; callers: 27,
   callees: 5 */

void FUN_14029dbb0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 local_res20;
  undefined1 *local_28 [3];
  
  local_res20 = param_4;
  if (DAT_14080b458 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
  }
  local_28[0] = &DAT_140808c50;
  FUN_14029d5b0(local_28,param_1,param_2);
  puVar1 = local_28[0];
  DAT_140808440 = local_28[0];
  puVar3 = (ulonglong *)FUN_14001af90();
  iVar2 = FUN_1401352d4(*puVar3 | 2,puVar1,10000,param_3,0,&local_res20);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  FUN_14029d310(0);
  if (DAT_14080b458 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
  }
  if (iVar2 < 0) {
    FUN_14029dac0("\n--- WARNING: Previous log line has parsing error\n");
    return;
  }
  if (9999 < iVar2) {
    FUN_14029dac0("\n--- WARNING: Previous log line was truncated (buffer overflow)\n");
  }
  return;
}



/* 14029dca0  FUN_14029dca0  size=262 */

/* [analysis] win32-platform; 262 bytes, 61 instrs, 6 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: " --- WARNING: Previous log line has
   parsing error " " --- WARNING: Previous log line was truncated (buffer overflow) "; callers: 975,
   callees: 5 */

void FUN_14029dca0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 *local_28 [3];
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (DAT_14080b458 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
  }
  local_28[0] = (undefined8 *)&DAT_140808c50;
  if ((DAT_140807ba6 != '\0') || (DAT_14075a68e != '\0')) {
    FUN_14029d5b0(local_28,0,0);
  }
  puVar1 = local_28[0];
  DAT_140808440 = local_28[0];
  *local_28[0] = 0x203a524f525245;
  puVar3 = (ulonglong *)FUN_14001af90();
  iVar2 = FUN_1401352d4(*puVar3 | 2,(undefined1 *)((longlong)puVar1 + 7),10000,param_1,0,
                        &local_res10);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  FUN_14029d310(1);
  if (DAT_14080b458 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
  }
  if (iVar2 < 0) {
    FUN_14029dac0("\n--- WARNING: Previous log line has parsing error\n");
    return;
  }
  if (9999 < iVar2) {
    FUN_14029dac0("\n--- WARNING: Previous log line was truncated (buffer overflow)\n");
  }
  return;
}



/* 14029ddb0  FUN_14029ddb0  size=253 */

/* [analysis] win32-platform; 253 bytes, 59 instrs, 5 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: " --- WARNING: Previous log line has
   parsing error " " --- WARNING: Previous log line was truncated (buffer overflow) "; callers: 353,
   callees: 5 */

void FUN_14029ddb0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 local_res20;
  undefined8 *local_28 [3];
  
  if (DAT_140807ba5 != '\0') {
    local_res20 = param_4;
    if (DAT_14080b458 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    local_28[0] = (undefined8 *)&DAT_140808c50;
    FUN_14029d5b0(local_28,param_1,param_2);
    puVar1 = local_28[0];
    DAT_140808440 = local_28[0];
    *local_28[0] = 0x203a524f525245;
    puVar3 = (ulonglong *)FUN_14001af90();
    iVar2 = FUN_1401352d4(*puVar3 | 2,(undefined1 *)((longlong)puVar1 + 7),10000,param_3,0,
                          &local_res20);
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    FUN_14029d310(1);
    if (DAT_14080b458 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    if (iVar2 < 0) {
      FUN_14029dac0("\n--- WARNING: Previous log line has parsing error\n");
      return;
    }
    if (9999 < iVar2) {
      FUN_14029dac0("\n--- WARNING: Previous log line was truncated (buffer overflow)\n");
    }
  }
  return;
}



/* 14029dec0  FUN_14029dec0  size=280 */

/* [analysis] win32-platform; 280 bytes, 60 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: " --- WARNING: Previous log line has
   parsing error " " --- WARNING: Previous log line was truncated (buffer overflow) "; callers: 493,
   callees: 5 */

void FUN_14029dec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 *local_28 [3];
  
  if (DAT_140807ba5 != '\0') {
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    if (DAT_14080b458 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    local_28[0] = &DAT_140808c50;
    if ((DAT_140807ba6 != '\0') || (DAT_14075a68e != '\0')) {
      FUN_14029d5b0(local_28,0,0);
    }
    puVar1 = local_28[0];
    DAT_140808440 = local_28[0];
    puVar3 = (ulonglong *)FUN_14001af90();
    iVar2 = FUN_1401352d4(*puVar3 | 2,puVar1,10000,param_1,0,&local_res10);
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    FUN_14029d310(0);
    if (DAT_14080b458 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    if (iVar2 < 0) {
      FUN_14029dac0("\n--- WARNING: Previous log line has parsing error\n");
      return;
    }
    if (9999 < iVar2) {
      FUN_14029dac0("\n--- WARNING: Previous log line was truncated (buffer overflow)\n");
    }
  }
  return;
}



/* 14029dfe0  FUN_14029dfe0  size=304 */

/* [analysis] win32-platform; 304 bytes, 64 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "WARNING: " " --- WARNING: Previous
   log line has parsing error " " --- WARNING: Previous log line was truncated (buffer overflow) ";
   callers: 348, callees: 5 */

void FUN_14029dfe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  char *local_28 [3];
  
  if (DAT_140807ba5 != '\0') {
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    if (DAT_14080b458 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    local_28[0] = &DAT_140808c50;
    if ((DAT_140807ba6 != '\0') || (DAT_14075a68e != '\0')) {
      FUN_14029d5b0(local_28,0,0);
    }
    pcVar1 = local_28[0];
    builtin_strncpy(local_28[0],"WARNING: ",10);
    DAT_140808440 = local_28[0];
    puVar3 = (ulonglong *)FUN_14001af90();
    iVar2 = FUN_1401352d4(*puVar3 | 2,pcVar1 + 9,10000,param_1,0,&local_res10);
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    FUN_14029d310(1);
    if (DAT_14080b458 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
    }
    if (iVar2 < 0) {
      FUN_14029dac0("\n--- WARNING: Previous log line has parsing error\n");
      return;
    }
    if (9999 < iVar2) {
      FUN_14029dac0("\n--- WARNING: Previous log line was truncated (buffer overflow)\n");
    }
  }
  return;
}



/* 14029e110  FUN_14029e110  size=1683 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1683 bytes, 340 instrs, 32 branches; api: FUN_14014aa00; text: "Material"
   "Error reading material "%s" " "MaterialPBR"; callers: 6, callees: 16 */

void FUN_14029e110(undefined8 param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined8 ***pppuVar3;
  undefined8 ***pppuVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  undefined1 auStackY_bc8 [32];
  int local_b98 [2];
  longlong local_b90;
  undefined8 uStack_b88;
  undefined8 local_b80;
  undefined4 local_b78;
  longlong local_b70;
  undefined8 uStack_b68;
  undefined8 local_b60;
  ulonglong uStack_b58;
  longlong local_b48;
  longlong lStack_b40;
  undefined8 local_b38;
  int local_b30;
  ulonglong local_b00;
  undefined4 local_af4;
  undefined4 local_9f4;
  int local_8f4;
  undefined1 local_7f4;
  undefined4 local_7b0;
  longlong local_7a8;
  byte local_7a0;
  byte local_79f;
  undefined4 local_79c;
  undefined4 local_798;
  undefined8 local_790;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 local_760;
  undefined8 local_758;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 local_728;
  undefined8 ***local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  ulonglong local_708;
  undefined8 local_700;
  undefined8 ***local_6f8 [3];
  ulonglong local_6e0;
  undefined8 local_6d8 [4];
  uint local_6b8;
  undefined1 local_6a0 [56];
  undefined1 local_668 [56];
  undefined1 local_630 [56];
  undefined1 local_5f8 [56];
  undefined1 local_5c0 [56];
  undefined1 local_588 [56];
  undefined1 local_550 [56];
  undefined1 local_518 [1248];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_bc8;
  local_b90 = 0;
  uStack_b88 = 0;
  local_b80 = 0;
  local_b98[0] = 0;
  uStack_b68 = 0;
  local_b60 = 5;
  uStack_b58 = 0xf;
  local_b70 = 0x6c6d732e2a;
  local_b78 = 1;
  FUN_14028f8e0(local_b98);
  FUN_14028f490(local_b98);
  if (0xf < uStack_b58) {
    if ((0xfff < uStack_b58 + 1) && (0x1f < (local_b70 - *(longlong *)(local_b70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_b48 = 0;
  lStack_b40 = 0;
  local_b38 = 0;
  local_7a8 = 0;
  local_780 = 0;
  uStack_778 = 0;
  uStack_768 = 0;
  local_760 = 0;
  local_758 = 0xf;
  local_770 = 0;
  uStack_738 = 0;
  local_730 = 0;
  local_728 = 0xf;
  local_740 = 0;
  uStack_718 = 0;
  local_710 = 0;
  local_708 = 0xf;
  local_720 = (undefined8 ***)0x0;
  local_700 = 0;
  FUN_1402a3c00(local_6f8);
  iVar8 = 0;
  if (0 < local_b98[0]) {
    lVar7 = 0;
    do {
      cVar1 = FUN_1402c7c70(&local_b48,local_b90 + 0x40 + lVar7,0);
      if (cVar1 != '\0') {
        local_b00 = 0;
        local_af4 = 0xffffffff;
        local_9f4 = 0;
        local_8f4 = local_b30;
        local_7f4 = 1;
        cVar1 = FUN_1402c82d0(&local_b48,"Material");
        while (cVar1 != '\0') {
          FUN_1402a3560(local_6f8);
          puVar6 = (undefined8 *)(local_b90 + 0x40 + lVar7);
          if (local_6d8 != puVar6) {
            if (0xf < (ulonglong)puVar6[3]) {
              puVar6 = (undefined8 *)*puVar6;
            }
            FUN_140019160(local_6d8,puVar6);
          }
          local_6b8 = local_6b8 | param_3;
          cVar1 = FUN_1402a1fb0(local_6f8,&local_b48);
          if (cVar1 == '\0') {
            pppuVar3 = local_6f8;
            if (0xf < local_6e0) {
              pppuVar3 = local_6f8[0];
            }
            iVar2 = (int)local_b00 + -1;
            if ((iVar2 < 0) || (local_b30 <= iVar2)) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(undefined4 *)(local_b48 + 0x1c + (longlong)iVar2 * 0x28);
            }
            pppuVar4 = &local_720;
            if (0xf < local_708) {
              pppuVar4 = local_720;
            }
            FUN_14029ddb0(pppuVar4,uVar5,"Error reading material \"%s\"\n",pppuVar3);
          }
          else if (DAT_140d95460 == DAT_140d95468) {
            FUN_140042cd0(&DAT_140d95458,DAT_140d95460);
          }
          else {
            FUN_140043050(DAT_140d95460,local_6f8);
            DAT_140d95460 = DAT_140d95460 + 0x6c0;
          }
          cVar1 = FUN_1402c82d0(&local_b48,"Material");
        }
        local_b00 = 0;
        local_af4 = 0xffffffff;
        local_9f4 = 0;
        local_7f4 = 1;
        cVar1 = FUN_1402c82d0(&local_b48,"MaterialPBR");
        while (cVar1 != '\0') {
          FUN_1402a3560(local_6f8);
          puVar6 = (undefined8 *)(local_b90 + 0x40 + lVar7);
          if (local_6d8 != puVar6) {
            if (0xf < (ulonglong)puVar6[3]) {
              puVar6 = (undefined8 *)*puVar6;
            }
            FUN_140019160(local_6d8,puVar6);
          }
          local_6b8 = local_6b8 | param_3 | 0x30;
          cVar1 = FUN_1402a1fb0(local_6f8,&local_b48);
          if (cVar1 == '\0') {
            pppuVar3 = local_6f8;
            if (0xf < local_6e0) {
              pppuVar3 = local_6f8[0];
            }
            iVar2 = (int)local_b00 + -1;
            if ((iVar2 < 0) || (local_b30 <= iVar2)) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(undefined4 *)(local_b48 + 0x1c + (longlong)iVar2 * 0x28);
            }
            pppuVar4 = &local_720;
            if (0xf < local_708) {
              pppuVar4 = local_720;
            }
            FUN_14029ddb0(pppuVar4,uVar5,"Error reading material \"%s\"\n",pppuVar3);
          }
          else if (DAT_140d95460 == DAT_140d95468) {
            FUN_140042cd0(&DAT_140d95458,DAT_140d95460);
          }
          else {
            FUN_140043050(DAT_140d95460,local_6f8);
            DAT_140d95460 = DAT_140d95460 + 0x6c0;
          }
          cVar1 = FUN_1402c82d0(&local_b48,"MaterialPBR");
        }
      }
      local_710 = 0;
      pppuVar3 = &local_720;
      if (0xf < local_708) {
        pppuVar3 = local_720;
      }
      *(undefined1 *)pppuVar3 = 0;
      local_700 = 0;
      local_b00 = local_b00 & 0xffffffff00000000;
      local_af4 = 0xffffffff;
      local_9f4 = 0;
      local_8f4 = 0;
      local_7f4 = 0;
      if (local_b48 != lStack_b40) {
        lStack_b40 = local_b48;
      }
      local_7b0 = 0;
      if (local_7a8 != 0) {
        thunk_FUN_14014aa00();
      }
      local_7a8 = 0;
      local_790 = 0;
      local_7a0 = local_7a0 & 7;
      local_79f = local_79f & 0xe4 | 4;
      local_79c = 0;
      local_798 = 0xffffffff;
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 0x78;
    } while (iVar8 < local_b98[0]);
  }
  FUN_14001b7b0(local_518);
  FUN_14001b7b0(local_550);
  FUN_14001b7b0(local_588);
  FUN_14001b7b0(local_5c0);
  FUN_14001b7b0(local_5f8);
  FUN_14001b7b0(local_630);
  FUN_14001b7b0(local_668);
  FUN_14001b7b0(local_6a0);
  FUN_14001b7b0(local_6d8);
  FUN_14001b7b0(local_6f8);
  local_710 = 0;
  pppuVar3 = &local_720;
  if (0xf < local_708) {
    pppuVar3 = local_720;
  }
  *(undefined1 *)pppuVar3 = 0;
  local_700 = 0;
  local_b00 = local_b00 & 0xffffffff00000000;
  local_af4 = 0xffffffff;
  local_9f4 = 0;
  local_8f4 = 0;
  local_7f4 = 0;
  if (local_b48 != lStack_b40) {
    lStack_b40 = local_b48;
  }
  local_7b0 = 0;
  if (local_7a8 != 0) {
    thunk_FUN_14014aa00();
  }
  local_7a8 = 0;
  local_790 = 0;
  local_7a0 = local_7a0 & 7;
  local_79f = local_79f & 0xe4 | 4;
  local_79c = 0;
  local_798 = 0xffffffff;
  FUN_14001b7b0(&local_720);
  FUN_14001b7b0(&local_740);
  FUN_14001b7b0(&local_770);
  FUN_14001b190(&local_b48);
  FUN_140041f40(&local_b90);
  return;
}



/* 14029e7e0  FUN_14029e7e0  size=161 */

/* [analysis] engine; 161 bytes, 48 instrs, 8 branches; callers: 0, callees: 1 */

ulonglong FUN_14029e7e0(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t _Size;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  uint uVar6;
  ulonglong uVar7;
  
  lVar4 = DAT_140d95458;
  uVar3 = DAT_140d95450;
  uVar7 = 0;
  if (DAT_140d95450 != 0) {
    uVar1 = param_2[3];
    sVar2 = param_2[2];
    do {
      _Buf1 = (undefined8 *)(uVar7 * 0x6c0 + lVar4);
      _Buf2 = param_2;
      if (0xf < uVar1) {
        _Buf2 = (undefined8 *)*param_2;
      }
      _Size = _Buf1[2];
      if (0xf < (ulonglong)_Buf1[3]) {
        _Buf1 = (undefined8 *)*_Buf1;
      }
      if ((_Size == sVar2) && ((_Size == 0 || (iVar5 = memcmp(_Buf1,_Buf2,_Size), iVar5 == 0)))) {
        return uVar7;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < uVar3);
  }
  return 0x7fffffff;
}



/* 14029e890  FUN_14029e890  size=1015 */

/* [analysis] engine; 1015 bytes, 177 instrs, 60 branches; callers: 1, callees: 1 */

ulonglong FUN_14029e890(undefined8 param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  
  lVar3 = DAT_140d95458;
  uVar2 = DAT_140d95450;
  uVar7 = 0;
  if (DAT_140d95450 != 0) {
    iVar1 = *(int *)(param_2 + 0x40);
    do {
      lVar5 = uVar7 * 0x6c0;
      if (((((((((iVar1 == *(int *)(lVar5 + 0x40 + lVar3)) &&
                (*(float *)(param_2 + 0x23c) == *(float *)(lVar5 + 0x23c + lVar3))) &&
               (*(float *)(param_2 + 0x244) == *(float *)(lVar5 + 0x244 + lVar3))) &&
              (((*(float *)(param_2 + 0x260) == *(float *)(lVar5 + 0x260 + lVar3) &&
                (*(float *)(param_2 + 0x264) == *(float *)(lVar5 + 0x264 + lVar3))) &&
               ((*(float *)(param_2 + 0x268) == *(float *)(lVar5 + 0x268 + lVar3) &&
                ((*(float *)(param_2 + 0x26c) == *(float *)(lVar5 + 0x26c + lVar3) &&
                 (*(float *)(param_2 + 0x208) == *(float *)(lVar5 + 0x208 + lVar3))))))))) &&
             (*(float *)(param_2 + 0x20c) == *(float *)(lVar5 + 0x20c + lVar3))) &&
            (((((*(float *)(param_2 + 0x210) == *(float *)(lVar5 + 0x210 + lVar3) &&
                (*(float *)(param_2 + 0x214) == *(float *)(lVar5 + 0x214 + lVar3))) &&
               (*(float *)(param_2 + 0x218) == *(float *)(lVar5 + 0x218 + lVar3))) &&
              ((*(float *)(param_2 + 0x21c) == *(float *)(lVar5 + 0x21c + lVar3) &&
               (*(float *)(param_2 + 0x220) == *(float *)(lVar5 + 0x220 + lVar3))))) &&
             (*(float *)(param_2 + 0x224) == *(float *)(lVar5 + 0x224 + lVar3))))) &&
           (((*(float *)(param_2 + 0x228) == *(float *)(lVar5 + 0x228 + lVar3) &&
             (*(float *)(param_2 + 0x22c) == *(float *)(lVar5 + 0x22c + lVar3))) &&
            (((*(float *)(param_2 + 0x230) == *(float *)(lVar5 + 0x230 + lVar3) &&
              (((*(float *)(param_2 + 0x234) == *(float *)(lVar5 + 0x234 + lVar3) &&
                (*(float *)(param_2 + 0x24c) == *(float *)(lVar5 + 0x24c + lVar3))) &&
               (*(float *)(param_2 + 0x250) == *(float *)(lVar5 + 0x250 + lVar3))))) &&
             (((*(float *)(param_2 + 0x254) == *(float *)(lVar5 + 0x254 + lVar3) &&
               (*(float *)(param_2 + 600) == *(float *)(lVar5 + 600 + lVar3))) &&
              (*(float *)(param_2 + 0x25c) == *(float *)(lVar5 + 0x25c + lVar3))))))))) &&
          (((*(float *)(param_2 + 0x270) == *(float *)(lVar5 + 0x270 + lVar3) &&
            (cVar4 = FUN_1402e87e0(param_2 + 0x48,lVar3 + 0x48 + lVar5), cVar4 != '\0')) &&
           ((cVar4 = FUN_1402e87e0(param_2 + 0x80,lVar3 + 0x80 + lVar5), cVar4 != '\0' &&
            (((cVar4 = FUN_1402e87e0(param_2 + 0xb8,lVar3 + 0xb8 + lVar5), cVar4 != '\0' &&
              (cVar4 = FUN_1402e87e0(param_2 + 0xf0,lVar3 + 0xf0 + lVar5), cVar4 != '\0')) &&
             (cVar4 = FUN_1402e87e0(param_2 + 0x128,lVar3 + 0x128 + lVar5), cVar4 != '\0')))))))) &&
         (((cVar4 = FUN_1402e87e0(param_2 + 0x160,lVar3 + 0x160 + lVar5), cVar4 != '\0' &&
           (cVar4 = FUN_1402e87e0(param_2 + 0x198,lVar3 + 0x198 + lVar5), cVar4 != '\0')) &&
          (cVar4 = FUN_1402e87e0(param_2 + 0x1d0,lVar3 + 0x1d0 + lVar5), cVar4 != '\0')))) {
        return uVar7;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < uVar2);
  }
  return 0x7fffffff;
}



/* 14029ec90  FUN_14029ec90  size=149 */

/* [analysis] engine; 149 bytes, 33 instrs, 3 branches; callers: 0, callees: 2 */

int FUN_14029ec90(undefined8 param_1,undefined8 param_2)

{
  if (0x7ffffffe < DAT_140d95450 + 1U) {
    return 0x7fffffff;
  }
  if (DAT_140d95460 == DAT_140d95468) {
    FUN_140042cd0(&DAT_140d95458,DAT_140d95460,param_2);
  }
  else {
    FUN_140043050(DAT_140d95460);
    DAT_140d95460 = DAT_140d95460 + 0x6c0;
  }
  DAT_140d95450 = (int)((DAT_140d95460 - DAT_140d95458) / 0x6c0);
  return DAT_140d95450 + -1;
}



/* 14029ed30  FUN_14029ed30  size=153 */

/* [analysis] engine; 153 bytes, 39 instrs, 1 branches; callers: 8, callees: 1 */

void FUN_14029ed30(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  puVar3 = (undefined8 *)FUN_140195db0(param_1,0x440,0);
  lVar6 = 8;
  puVar2 = (undefined8 *)(param_1 + 0x280);
  do {
    puVar5 = puVar2;
    puVar4 = puVar3;
    uVar1 = puVar5[1];
    *puVar4 = *puVar5;
    puVar4[1] = uVar1;
    uVar1 = puVar5[3];
    puVar4[2] = puVar5[2];
    puVar4[3] = uVar1;
    uVar1 = puVar5[5];
    puVar4[4] = puVar5[4];
    puVar4[5] = uVar1;
    uVar1 = puVar5[7];
    puVar4[6] = puVar5[6];
    puVar4[7] = uVar1;
    uVar1 = puVar5[9];
    puVar4[8] = puVar5[8];
    puVar4[9] = uVar1;
    uVar1 = puVar5[0xb];
    puVar4[10] = puVar5[10];
    puVar4[0xb] = uVar1;
    uVar1 = puVar5[0xd];
    puVar4[0xc] = puVar5[0xc];
    puVar4[0xd] = uVar1;
    uVar1 = puVar5[0xf];
    puVar4[0xe] = puVar5[0xe];
    puVar4[0xf] = uVar1;
    lVar6 = lVar6 + -1;
    puVar3 = puVar4 + 0x10;
    puVar2 = puVar5 + 0x10;
  } while (lVar6 != 0);
  uVar1 = puVar5[0x11];
  puVar4[0x10] = puVar5[0x10];
  puVar4[0x11] = uVar1;
  uVar1 = puVar5[0x13];
  puVar4[0x12] = puVar5[0x12];
  puVar4[0x13] = uVar1;
  uVar1 = puVar5[0x15];
  puVar4[0x14] = puVar5[0x14];
  puVar4[0x15] = uVar1;
  uVar1 = puVar5[0x17];
  puVar4[0x16] = puVar5[0x16];
  puVar4[0x17] = uVar1;
  return;
}



/* 14029edd0  FUN_14029edd0  size=567 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 567 bytes, 95 instrs, 1 branches; callers: 2, callees: 2 */

void FUN_14029edd0(undefined8 param_1,double *param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,float param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  undefined1 auStack_88 [44];
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_88;
  if (DAT_140d95718 != 0) {
    FUN_14002af10(&local_58,param_4);
    _DAT_140d95760 = local_38;
    uRam0000000140d95768 = uStack_30;
    _DAT_140d95770 = local_28;
    uRam0000000140d95778 = uStack_20;
    _DAT_140d95740 = local_58;
    uRam0000000140d95748 = uStack_50;
    _DAT_140d95750 = local_48;
    uRam0000000140d95758 = uStack_40;
    _DAT_140d9578c = param_6 * *(float *)(DAT_14080b510 + 0x3608);
    _DAT_140d95780 = param_5;
    _DAT_140d95784 = DAT_14080d50c;
    _DAT_140d95788 = 0;
    fRam0000000140d95794 = (float)param_2[1];
    _DAT_140d95790 = (float)*param_2;
    fRam0000000140d95798 = (float)param_2[2];
    _DAT_140d95ab0 = 0x3f8000003f800000;
    uRam0000000140d95ab8 = 0x3f800000;
    uRam0000000140d9579c = uStack_5c;
    _DAT_140d95aa0 = (ulonglong)(uint)fRam0000000140d95794 << 0x20;
    uRam0000000140d95aa8 = CONCAT44(uStack_5c,fRam0000000140d95798);
    _DAT_140d95ac0 = 0x3f80000000000000;
    uRam0000000140d95ac8 = 0x3f80000000000000;
    _DAT_140d95ae0 = *param_7;
    uRam0000000140d95ae4 = param_7[1];
    uRam0000000140d95ae8 = param_7[2];
    puVar1 = &DAT_1419b55b8;
    if (DAT_1419b55b0 != (undefined4 *)0x0) {
      puVar1 = DAT_1419b55b0;
    }
    uRam0000000140d95aec = uStack_5c;
    _DAT_140d95b00 = 0;
    uRam0000000140d95b08 = 0;
    _DAT_140d95adc = DAT_140d95710 * 0.001;
    _DAT_140d95af0 = (undefined4)DAT_141a0c0a8;
    uRam0000000140d95af4 = DAT_141a0c0a8._4_4_;
    uRam0000000140d95af8 = DAT_141a0c0b0;
    uRam0000000140d95afc = uStack_5c;
    _DAT_140d95ad4 = *puVar1;
    _DAT_140d95ad0 = 0;
    _DAT_140d95ad8 = 0;
    _DAT_140d95b30 = 0;
    _DAT_140d95b38 = 0;
    _DAT_140d95b3c = DAT_140d956e4;
  }
  return;
}



/* 14029f010  FUN_14029f010  size=120 */

/* [analysis] opengl-renderer; 120 bytes, 27 instrs, 3 branches; api: glDisable (OPENGL32.DLL),
   glPolygonMode (OPENGL32.DLL), glEnable (OPENGL32.DLL); callers: 1, callees: 1 */

void FUN_14029f010(void)

{
  char *pcVar1;
  
  glDisable(0x8037);
  pcVar1 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar1 = DAT_1419f9910;
  }
  if (*pcVar1 == '\0') {
    glPolygonMode(0x408,0x1b02);
  }
  pcVar1 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar1 = DAT_1419f9a10;
  }
  if (*pcVar1 != '\0') {
    glEnable(0xb44);
  }
  if (DAT_140d95718 == 0) {
    return;
  }
  FUN_1402d3300();
  return;
}



/* 14029f090  FUN_14029f090  size=179 */

/* [analysis] opengl-renderer; 179 bytes, 37 instrs, 3 branches; api: glDisable (OPENGL32.DLL),
   glPolygonMode (OPENGL32.DLL), glEnable (OPENGL32.DLL), glPolygonOffset (OPENGL32.DLL); callers:
   2, callees: 1 */

bool FUN_14029f090(undefined8 param_1)

{
  char *pcVar1;
  
  DAT_140d95718 = (undefined4 *)0x0;
  FUN_1402d2ed0(param_1,&DAT_140d95718,0,6);
  if (DAT_140d95718 != (undefined4 *)0x0) {
    (*DAT_1408026a0)(*DAT_140d95718);
  }
  pcVar1 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar1 = DAT_1419f9a10;
  }
  if (*pcVar1 != '\0') {
    glDisable(0xb44);
  }
  pcVar1 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar1 = DAT_1419f9910;
  }
  if (*pcVar1 == '\0') {
    glPolygonMode(0x408,0x1b01);
  }
  glEnable(0x8037);
  glPolygonOffset(0x3f800000,0x3f800000);
  return DAT_140d95718 != (undefined4 *)0x0;
}



/* 14029f150  FUN_14029f150  size=156 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 156 bytes, 34 instrs, 3 branches; api: glDisable (OPENGL32.DLL);
   callers: 0, callees: 1 */

bool FUN_14029f150(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  _DAT_140d95dd4 = 1;
  bVar1 = *(byte *)(param_2 + 0xcb8) & 4;
  if (bVar1 != 0) {
    _DAT_140d95dd4 = 0x41;
  }
  DAT_140d95dd8 = (undefined4 *)0x0;
  uVar3 = 0x41;
  if (bVar1 == 0) {
    uVar3 = 1;
  }
  FUN_1402d2ed0(1,&DAT_140d95dd8,uVar3,6);
  if (DAT_140d95dd8 == (undefined4 *)0x0) {
    return false;
  }
  (*DAT_1408026a0)(*DAT_140d95dd8);
  pcVar2 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar2 = DAT_1419f9a10;
  }
  if (*pcVar2 != '\0') {
    glDisable(0xb44);
  }
  return DAT_140d95dd8 != (undefined4 *)0x0;
}



/* 14029f200  FUN_14029f200  size=1128 */

/* [analysis] engine; 1128 bytes, 183 instrs, 18 branches; callers: 5, callees: 0 */

void FUN_14029f200(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(longlong *)(param_1 + 0x278) != 0) {
    uVar7 = 0x3f800000;
    *(ulonglong *)(param_1 + 0x600) = CONCAT44(uStack_24,*(undefined4 *)(param_1 + 0x44));
    *(ulonglong *)(param_1 + 0x608) = CONCAT44(uStack_1c,uStack_20);
    fVar6 = DAT_1419fbb04;
    lVar1 = DAT_14080b510;
    fVar3 = *(float *)(param_2 + 0x3c) * 0.587 + *(float *)(param_2 + 0x38) * 0.299 +
            *(float *)(param_2 + 0x40) * 0.114;
    fVar5 = 1.0;
    if (1.0 <= fVar3) {
      fVar5 = fVar3;
    }
    if ((param_4 == 0) || (9 < *(int *)(param_4 + 0x20))) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_4 + 0x116c);
    }
    *(float *)(param_1 + 0x610) = fVar5 * *(float *)(DAT_14080b510 + 0x35e4);
    *(float *)(param_1 + 0x614) = fVar6 * fVar6;
    *(undefined4 *)(param_1 + 0x618) = *(undefined4 *)(param_1 + 0x25c);
    *(undefined4 *)(param_1 + 0x61c) = uVar4;
    fVar3 = DAT_141a0c0cc;
    fVar5 = DAT_141a0c0c8;
    fVar6 = DAT_141a0c0c4;
    if ((param_4 == 0) || (9 < *(int *)(param_4 + 0x20))) {
      *(undefined4 *)(param_1 + 0x620) = DAT_141a0c0c0;
    }
    else {
      fVar6 = *(float *)(param_4 + 0x1174);
      if (fVar6 <= 0.001) {
        fVar6 = 0.001;
      }
      fVar5 = *(float *)(param_4 + 0x1178);
      fVar6 = 1.0 / fVar6;
      fVar3 = *(float *)(param_4 + 0x117c);
      if (fVar3 <= 0.001) {
        fVar3 = 0.001;
      }
      *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(param_4 + 0x1170);
      fVar3 = 1.0 / fVar3;
    }
    *(float *)(param_1 + 0x624) = fVar6;
    *(float *)(param_1 + 0x628) = fVar5;
    *(float *)(param_1 + 0x62c) = fVar3;
    *(undefined4 *)(param_1 + 0x640) = *(undefined4 *)(param_1 + 0x208);
    *(undefined4 *)(param_1 + 0x644) = *(undefined4 *)(param_1 + 0x20c);
    *(undefined4 *)(param_1 + 0x648) = *(undefined4 *)(param_1 + 0x210);
    *(undefined4 *)(param_1 + 0x64c) = uStack_1c;
    *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(param_1 + 0x214);
    *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(param_1 + 0x218);
    *(undefined4 *)(param_1 + 0x658) = *(undefined4 *)(param_1 + 0x21c);
    *(undefined4 *)(param_1 + 0x65c) = uStack_1c;
    fVar3 = DAT_141a0c0cc;
    fVar5 = DAT_141a0c0c8;
    fVar6 = DAT_141a0c0c4;
    if (((DAT_1419fbc28 & 1) == 0) && ((DAT_1419fbc28 & 2) == 0)) {
      *(undefined4 *)(param_1 + 0x660) = DAT_141a0c0c0;
    }
    else {
      fVar3 = *(float *)(param_1 + 0x23c) * DAT_14075f7d4;
      if (param_4 != 0) {
        *(float *)(param_1 + 0x23c) = *(float *)(param_1 + 0x23c) * *(float *)(param_4 + 0x123c);
      }
      piVar2 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar2 = DAT_140e63db0;
      }
      if (*piVar2 != 0) {
        fVar3 = fVar3 * (*(float *)(lVar1 + 0x3634) / *(float *)(lVar1 + 0x3608));
      }
      fVar6 = fVar3 * *(float *)(param_1 + 0x224);
      fVar5 = fVar3 * *(float *)(param_1 + 0x228);
      *(float *)(param_1 + 0x660) = fVar3 * *(float *)(param_1 + 0x220);
      fVar3 = 0.0;
    }
    *(float *)(param_1 + 0x664) = fVar6;
    *(float *)(param_1 + 0x668) = fVar5;
    *(float *)(param_1 + 0x66c) = fVar3;
    *(undefined4 *)(param_1 + 0x670) = *(undefined4 *)(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x674) = *(undefined4 *)(param_1 + 0x250);
    *(undefined4 *)(param_1 + 0x678) = *(undefined4 *)(param_1 + 0x254);
    *(undefined4 *)(param_1 + 0x67c) = *(undefined4 *)(param_1 + 600);
    *(undefined4 *)(param_1 + 0x680) = 0x44000000;
    *(undefined4 *)(param_1 + 0x684) = 0x41100000;
    *(undefined8 *)(param_1 + 0x688) = 0x3f800000;
    if ((param_3 != 0) && (*(longlong *)(param_3 + 0x1c90) != 0)) {
      *(float *)(param_1 + 0x680) = (float)*(int *)(*(longlong *)(param_3 + 0x1c90) + 0x16d4);
      *(float *)(param_1 + 0x684) = (float)*(int *)(*(longlong *)(param_3 + 0x1c90) + 0x16dc);
      piVar2 = *(int **)(lVar1 + 0x20);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)(lVar1 + 0x28);
      }
      if (*piVar2 != 0) {
        *(float *)(param_1 + 0x688) = 2.0 / *(float *)(param_3 + 0x1d90);
      }
    }
    *(undefined4 *)(param_1 + 0x690) = *(undefined4 *)(param_1 + 0x22c);
    *(undefined4 *)(param_1 + 0x694) = *(undefined4 *)(param_1 + 0x230);
    *(undefined4 *)(param_1 + 0x698) = *(undefined4 *)(param_1 + 0x234);
    *(undefined4 *)(param_1 + 0x69c) = *(undefined4 *)(param_1 + 0x244);
    if ((*(byte *)(param_1 + 0x274) & 0xc) != 0) {
      *(undefined4 *)(param_1 + 0x6a0) = *(undefined4 *)(param_1 + 0x260);
      *(undefined4 *)(param_1 + 0x6a4) = *(undefined4 *)(param_1 + 0x268);
      *(undefined4 *)(param_1 + 0x6a8) = *(undefined4 *)(param_1 + 0x264);
      *(undefined4 *)(param_1 + 0x6ac) = *(undefined4 *)(param_1 + 0x26c);
    }
    if ((*(uint *)(param_1 + 0x40) & 0x200) == 0) {
      uVar7 = 0;
    }
    *(undefined4 *)(param_1 + 0x6b0) = *(undefined4 *)(param_1 + 0x238);
    *(undefined4 *)(param_1 + 0x6b4) = *(undefined4 *)(param_1 + 0x248);
    *(undefined4 *)(param_1 + 0x6b8) = *(undefined4 *)(param_1 + 0x240);
    *(undefined4 *)(param_1 + 0x6bc) = uVar7;
  }
  return;
}



/* 14029f670  FUN_14029f670  size=1150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1150 bytes, 238 instrs, 8 branches; callers: 6, callees: 5 */

void FUN_14029f670(longlong param_1,longlong param_2,double *param_3,double *param_4,
                  undefined8 param_5,undefined4 param_6,float param_7,float param_8,float param_9)

{
  longlong lVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  double *pdVar9;
  longlong lVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auStack_158 [32];
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 local_108 [80];
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_158;
  if (*(longlong *)(param_1 + 0x278) != 0) {
    FUN_14002af10(&local_b8,param_5);
    uVar17 = DAT_14080d50c;
    lVar8 = DAT_14080b510;
    *(undefined8 *)(param_1 + 0x2a0) = local_b8;
    *(ulonglong *)(param_1 + 0x2a8) = CONCAT44(uStack_ac,uStack_b0);
    *(undefined8 *)(param_1 + 0x2b0) = local_a8;
    *(undefined8 *)(param_1 + 0x2b8) = uStack_a0;
    *(undefined8 *)(param_1 + 0x2c0) = local_98;
    *(undefined8 *)(param_1 + 0x2c8) = uStack_90;
    *(undefined8 *)(param_1 + 0x2d0) = local_88;
    *(undefined8 *)(param_1 + 0x2d8) = uStack_80;
    fVar15 = *(float *)(lVar8 + 0x3608);
    *(undefined4 *)(param_1 + 0x2e0) = param_6;
    *(undefined4 *)(param_1 + 0x2e4) = uVar17;
    *(float *)(param_1 + 0x2e8) = param_8;
    *(float *)(param_1 + 0x2ec) = param_7 * fVar15 * param_8;
    fStack_134 = (float)param_3[1];
    fStack_130 = (float)param_3[2];
    local_138 = (float)*param_3;
    *(float *)(param_1 + 0x2f0) = local_138;
    *(float *)(param_1 + 0x2f4) = fStack_134;
    *(float *)(param_1 + 0x2f8) = fStack_130;
    *(float *)(param_1 + 0x2fc) = fStack_12c;
    FUN_1400300b0(&local_b8,0,0x54442d18,0x54442d18);
    pdVar9 = (double *)FUN_140022320(local_108,param_4);
    uStack_ac = uStack_11c;
    dVar3 = pdVar9[3];
    dVar4 = pdVar9[4];
    dVar5 = pdVar9[5];
    dVar6 = pdVar9[1];
    dVar7 = pdVar9[2];
    local_138 = (float)pdVar9[6];
    fStack_134 = (float)pdVar9[7];
    fStack_130 = (float)pdVar9[8];
    uVar14 = 0;
    uVar17 = 0;
    *(float *)(param_1 + 0x300) = (float)*pdVar9;
    *(float *)(param_1 + 0x304) = (float)dVar6;
    *(float *)(param_1 + 0x308) = (float)dVar7;
    *(undefined4 *)(param_1 + 0x30c) = uStack_11c;
    *(float *)(param_1 + 0x310) = (float)dVar3;
    *(float *)(param_1 + 0x314) = (float)dVar4;
    *(float *)(param_1 + 0x318) = (float)dVar5;
    *(float *)(param_1 + 0x31c) = fStack_12c;
    *(float *)(param_1 + 800) = local_138;
    *(float *)(param_1 + 0x324) = fStack_134;
    *(float *)(param_1 + 0x328) = fStack_130;
    *(float *)(param_1 + 0x32c) = fStack_12c;
    local_128 = *(undefined4 *)(param_2 + 0xc98);
    *(ulonglong *)(param_1 + 0x330) = CONCAT44(uStack_124,local_128);
    *(ulonglong *)(param_1 + 0x338) = CONCAT44(uStack_11c,uStack_120);
    if (*(int *)(param_2 + 0xc98) != 0) {
      do {
        lVar10 = uVar14 * 0x278;
        dVar3 = *(double *)(lVar10 + 0x28 + param_2);
        dVar4 = *(double *)(lVar10 + 0x20 + param_2);
        dVar5 = *(double *)(lVar10 + 0x30 + param_2);
        local_138 = (float)(dVar3 * param_4[1] + dVar4 * *param_4 + dVar5 * param_4[2]);
        fStack_134 = (float)(dVar3 * param_4[4] + dVar4 * param_4[3] + dVar5 * param_4[5]);
        fStack_130 = (float)(dVar3 * param_4[7] + dVar4 * param_4[6] + dVar5 * param_4[8]);
        pfVar2 = (float *)(param_1 + (uVar14 + 0x34) * 0x10);
        *pfVar2 = local_138;
        pfVar2[1] = fStack_134;
        pfVar2[2] = fStack_130;
        pfVar2[3] = fStack_12c;
        local_118 = *(undefined4 *)(lVar10 + 0x38 + param_2);
        uStack_110 = *(undefined4 *)(lVar10 + 0x40 + param_2);
        uStack_114 = *(undefined4 *)(lVar10 + 0x3c + param_2);
        puVar12 = (undefined4 *)(param_1 + (uVar14 + 0x38) * 0x10);
        *puVar12 = local_118;
        puVar12[1] = uStack_114;
        puVar12[2] = uStack_110;
        puVar12[3] = uStack_10c;
        lVar1 = uVar14 + 0x3c;
        uVar13 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar13;
        local_128 = *(undefined4 *)(lVar10 + 0x5c + param_2);
        uStack_120 = *(undefined4 *)(lVar10 + 0x60 + param_2);
        puVar12 = (undefined4 *)(param_1 + lVar1 * 0x10);
        *puVar12 = local_128;
        puVar12[1] = 0;
        puVar12[2] = uStack_120;
        puVar12[3] = uStack_11c;
        uStack_124 = 0;
      } while (uVar13 < *(uint *)(param_2 + 0xc98));
    }
    if (((DAT_1419fbc28 & 1) == 0) && ((DAT_1419fbc28 & 2) == 0)) {
      param_9 = DAT_141a0c0c0;
      fVar15 = DAT_141a0c0c8;
      uVar16 = DAT_141a0c0c4;
      uVar17 = DAT_141a0c0cc;
    }
    else {
      piVar11 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar11 = DAT_140e63db0;
      }
      fVar15 = DAT_14075f7d4;
      if (*piVar11 != 0) {
        fVar15 = DAT_14075f7d4 * *(float *)(lVar8 + 0x35fc);
      }
      param_9 = param_9 * 0.001;
      puVar12 = &DAT_1419b55b8;
      if (DAT_1419b55b0 != (undefined4 *)0x0) {
        puVar12 = DAT_1419b55b0;
      }
      uVar16 = *puVar12;
    }
    *(float *)(param_1 + 0x630) = param_9;
    *(undefined4 *)(param_1 + 0x634) = uVar16;
    *(float *)(param_1 + 0x638) = fVar15;
    *(undefined4 *)(param_1 + 0x63c) = uVar17;
    if ((*(byte *)(param_2 + 0xcb8) & 4) != 0) {
      FUN_1404c0360(param_2,param_1 + 0x400,param_4);
    }
  }
  return;
}



/* 14029fb00  FUN_14029fb00  size=118 */

/* [analysis] engine; 118 bytes, 24 instrs, 1 branches; callers: 3, callees: 0 */

void FUN_14029fb00(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_c;
  
  if (*(longlong *)(param_1 + 0x278) != 0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *(undefined4 *)(param_1 + 0x280) = *param_2;
    *(undefined4 *)(param_1 + 0x284) = uVar1;
    *(undefined4 *)(param_1 + 0x288) = uVar2;
    *(undefined4 *)(param_1 + 0x28c) = uVar3;
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    *(undefined4 *)(param_1 + 0x290) = *param_3;
    *(undefined4 *)(param_1 + 0x294) = uVar1;
    *(undefined4 *)(param_1 + 0x298) = uVar2;
    *(undefined4 *)(param_1 + 0x29c) = uStack_c;
  }
  return;
}



/* 14029fb80  FUN_14029fb80  size=81 */

/* [analysis] opengl-renderer; 81 bytes, 22 instrs, 4 branches; api: glEnable (OPENGL32.DLL);
   callers: 0, callees: 1 */

void FUN_14029fb80(longlong param_1)

{
  char *pcVar1;
  
  if (*(longlong *)(param_1 + 0x278) == 0) {
    return;
  }
  FUN_1402d3300();
  if ((*(byte *)(param_1 + 0x40) & 8) == 0) {
    pcVar1 = &DAT_1419f9a18;
    if (DAT_1419f9a10 != (char *)0x0) {
      pcVar1 = DAT_1419f9a10;
    }
    if (*pcVar1 != '\0') {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014029fbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glEnable(0xb44);
  return;
}



/* 14029fbe0  FUN_14029fbe0  size=1025 */

/* [analysis] opengl-renderer; 1025 bytes, 247 instrs, 46 branches; api: glDisable (OPENGL32.DLL);
   callers: 5, callees: 2 */

void FUN_14029fbe0(longlong param_1,longlong param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  longlong lVar8;
  char *pcVar9;
  undefined4 uVar10;
  int *local_res8;
  
  if (*(longlong *)(param_1 + 0x278) == 0) {
    return;
  }
  piVar5 = (int *)0x0;
  local_res8 = (int *)0x0;
  piVar2 = (int *)FUN_1402e8cc0(param_1 + 0x48);
  piVar3 = (int *)FUN_1402e8cc0(param_1 + 0x160);
  lVar8 = 0x128;
  if ((*(byte *)(param_1 + 0x40) & 0x20) == 0) {
    lVar8 = 0xf0;
  }
  piVar4 = (int *)FUN_1402e8cc0(lVar8 + param_1);
  if (((DAT_1419fbc28 & 1) != 0) || ((DAT_1419fbc28 & 2) != 0)) {
    piVar5 = (int *)FUN_1402e8cc0(param_1 + 0x80);
    local_res8 = (int *)FUN_1402e8cc0(param_1 + 0xb8);
  }
  piVar6 = (int *)FUN_1402e8cc0(param_1 + 0x198);
  piVar7 = (int *)FUN_1402e8cc0(param_1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x44) = 0;
  DAT_1407ecabc = DAT_1407ecabc + 2;
  if ((piVar2 == (int *)0x0) || (piVar2[1] == 0)) {
    iVar1 = DAT_140e62704;
  }
  else {
    if ((*piVar2 == 0x16) && (((byte)*(undefined4 *)(param_1 + 0x40) & 7) == 1)) {
      *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 4;
    }
    iVar1 = piVar2[1];
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,iVar1);
  if ((piVar3 == (int *)0x0) || (piVar3[1] == 0)) {
    iVar1 = DAT_140e629c4;
  }
  else {
    if (*piVar3 - 0x11U < 6) {
      *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 2;
    }
    iVar1 = piVar3[1];
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,iVar1);
  if ((*(byte *)(param_1 + 0x40) & 0x20) == 0) {
    if ((piVar4 != (int *)0x0) && (piVar4[1] != 0)) goto LAB_14029fd5a;
  }
  else {
    if ((piVar4 == (int *)0x0) || (piVar4[1] == 0)) {
      iVar1 = DAT_140e62a74;
    }
    else {
LAB_14029fd5a:
      if (*piVar4 - 0x11U < 6) {
        *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 8;
      }
      iVar1 = piVar4[1];
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,iVar1);
    DAT_1407ecabc = DAT_1407ecabc + 1;
  }
  if ((piVar5 != (int *)0x0) && (piVar5[1] != 0)) {
    if (*piVar5 == 0x16) {
      *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x200;
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde1,piVar5[1]);
    DAT_1407ecabc = DAT_1407ecabc + 1;
  }
  if ((piVar6 != (int *)0x0) && (piVar6[1] != 0)) {
    if (*piVar6 == 0x16) {
      *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x20;
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c4,0xde1,piVar6[1]);
    DAT_1407ecabc = DAT_1407ecabc + 1;
  }
  if ((piVar7 != (int *)0x0) && (piVar7[1] != 0)) {
    if (*piVar7 - 0x11U < 6) {
      *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x10;
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c5,0xde1,piVar7[1]);
    DAT_1407ecabc = DAT_1407ecabc + 1;
  }
  if ((*(byte *)(param_1 + 0x40) & 0x20) == 0) {
    if ((param_2 != 0) && (*(int *)(param_2 + 0x1670) != 0)) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c6,0x8513);
      DAT_1407ecabc = DAT_1407ecabc + 1;
    }
  }
  else {
    if ((param_2 == 0) || (*(int *)(param_2 + 0x1670) == 0)) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c6,0x8513,DAT_140e62b24);
      if (param_2 != 0) goto LAB_14029fe77;
LAB_14029fec2:
      (*(code *)PTR_FUN_14075f6a8)(0x84c7,0x8513,DAT_140e62b24);
LAB_14029fedd:
      uVar10 = DAT_140e62b24;
    }
    else {
      (*(code *)PTR_FUN_14075f6a8)(0x84c6,0x8513);
LAB_14029fe77:
      if ((*(byte *)(param_1 + 0x40) & 0x20) == 0) goto LAB_14029fec2;
      if (*(longlong *)(param_2 + 0x1c90) == 0) {
        uVar10 = DAT_140e62b24;
      }
      else {
        uVar10 = *(undefined4 *)(*(longlong *)(param_2 + 0x1c90) + 0x1670);
      }
      (*(code *)PTR_FUN_14075f6a8)(0x84c7,0x8513,uVar10);
      if (*(longlong *)(param_2 + 0x1c98) == 0) goto LAB_14029fedd;
      uVar10 = *(undefined4 *)(*(longlong *)(param_2 + 0x1c98) + 0x1670);
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c8,0x8513,uVar10);
    (*(code *)PTR_FUN_14075f6a8)(0x84c9,0xde1,DAT_140e62de4);
    DAT_1407ecabc = DAT_1407ecabc + 3;
  }
  if ((local_res8 != (int *)0x0) && (local_res8[1] != 0)) {
    if (*local_res8 == 0x16) {
      *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x100;
    }
    uVar10 = 0x84c7;
    if ((*(byte *)(param_1 + 0x40) & 0x20) != 0) {
      uVar10 = 0x84ca;
    }
    (*(code *)PTR_FUN_14075f6a8)(uVar10,0xde1,local_res8[1]);
    DAT_1407ecabc = DAT_1407ecabc + 1;
    uVar10 = 0x84c8;
    if ((*(byte *)(param_1 + 0x40) & 0x20) != 0) {
      uVar10 = 0x84cb;
    }
    (*(code *)PTR_FUN_14075f6a8)(uVar10,0xde0,DAT_140764c2c);
    DAT_1407ecabc = DAT_1407ecabc + 1;
  }
  if ((*(byte *)(param_1 + 0x40) & 8) == 0) {
    pcVar9 = &DAT_1419f9a18;
    if (DAT_1419f9a10 != (char *)0x0) {
      pcVar9 = DAT_1419f9a10;
    }
    if (*pcVar9 != '\0') goto LAB_14029ffcb;
  }
  glDisable(0xb44);
LAB_14029ffcb:
  (*DAT_1408026a0)(**(undefined4 **)(param_1 + 0x278));
  return;
}



/* 14029fff0  FUN_14029fff0  size=490 */

/* [analysis] engine; 490 bytes, 113 instrs, 21 branches; callers: 3, callees: 2 */

bool FUN_14029fff0(longlong param_1,longlong param_2,longlong param_3)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  *(undefined2 *)(param_1 + 0x274) = 0;
  lVar3 = FUN_1402e8cc0(param_1 + 0x48);
  if ((lVar3 != 0) && ((*(char *)(lVar3 + 0x2c) == '\x02' || (*(char *)(lVar3 + 0x2c) == '\x04'))))
  {
    uVar2 = *(uint *)(param_1 + 0x40) & 7;
    if (uVar2 == 2) {
      *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 1;
    }
    else if (uVar2 == 4) {
      *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 2;
    }
  }
  lVar3 = FUN_1402e8cc0(param_1 + 0xf0);
  if (lVar3 != 0) {
    *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 0x10;
  }
  if (((DAT_1419fbc28 & 1) != 0) || ((DAT_1419fbc28 & 2) != 0)) {
    lVar3 = FUN_1402e8cc0(param_1 + 0x80);
    if (lVar3 != 0) {
      *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 0x20;
    }
    lVar3 = FUN_1402e8cc0(param_1 + 0xb8);
    if (lVar3 != 0) {
      *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 0x100;
    }
  }
  lVar3 = FUN_1402e8cc0(param_1 + 0x198);
  if (lVar3 != 0) {
    uVar1 = *(ushort *)(param_1 + 0x274);
    *(ushort *)(param_1 + 0x274) = uVar1 | 4;
    if ((*(char *)(lVar3 + 0x2c) == '\x04') && (((byte)*(undefined4 *)(param_1 + 0x40) & 7) == 2)) {
      *(ushort *)(param_1 + 0x274) = uVar1 | 5;
    }
  }
  lVar3 = FUN_1402e8cc0(param_1 + 0x1d0);
  if (lVar3 != 0) {
    *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 8;
  }
  if ((*(byte *)(param_2 + 0xcb8) & 4) != 0) {
    *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 0x40;
  }
  if (*(int *)(param_2 + 0xc98) == 0) {
    *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) & 0xffa7;
  }
  if (((*(byte *)(param_1 + 0x40) & 0x10) != 0) && (param_3 != 0)) {
    *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 0x80;
  }
  piVar5 = (int *)(param_2 + 0xc98);
  *(undefined8 *)(param_1 + 0x278) = 0;
  FUN_1402d2ed0(param_2 + 0xc98,param_1 + 0x278,*(undefined2 *)(param_1 + 0x274),6);
  bVar6 = false;
  if (*(longlong *)(param_1 + 0x278) == 0) {
    *(undefined2 *)(param_1 + 0x274) = 0;
    iVar4 = 1;
    if (*piVar5 == 0) {
      iVar4 = *piVar5;
    }
    *piVar5 = iVar4;
    FUN_1402d2ed0(iVar4,param_1 + 0x278,*(undefined2 *)(param_1 + 0x274),6);
    bVar6 = *(longlong *)(param_1 + 0x278) == 0;
  }
  return !bVar6;
}



