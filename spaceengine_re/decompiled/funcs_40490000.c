/* SpaceEngine decompilation, addresses 0x140490000-0x14049ffff */

/* 140490090  FUN_140490090  size=429 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 429 bytes, 87 instrs, 10 branches; api: FUN_14014aa00; text:
   "GalNodeCache.GetBlock(): GalBlock of node "%s" already exists! "; callers: 3, callees: 8 */

bool FUN_140490090(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong lVar4;
  bool bVar5;
  undefined1 auStackY_1e8 [32];
  undefined1 local_1b8 [8];
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  longlong local_140;
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_1e8;
  lVar1 = param_2 + 0x98;
  if (*(int *)(param_2 + 0xac) < 1) {
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) | 1;
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xffffff63;
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) | 3;
    *(byte *)(param_2 + 0xa4) = *(byte *)(param_2 + 0xa4) & 0xfe;
    bVar5 = false;
  }
  else if (*(longlong *)(param_2 + 0xb0) == 0) {
    lVar4 = param_2;
    FUN_1405d2920(local_1b8);
    local_1b0 = 0xffffffffffffffff;
    local_1a8 = 0xffffffffffffffff;
    local_1a0 = 0xffffffffffffffff;
    local_198 = 0xffffffffffffffff;
    local_190 = 0xffffffffffffffff;
    local_188 = 0xffffffffffffffff;
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xf8000008;
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) | 8;
    local_140 = lVar4;
    cVar2 = FUN_1405d2a80(&DAT_141a07500,0x19,local_1b8);
    bVar5 = cVar2 != '\0';
    if (!bVar5) {
      FUN_1405d27b0(lVar1);
    }
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
    FUN_14001b7b0(local_a0);
  }
  else {
    puVar3 = (undefined8 *)FUN_1404944c0(param_2,local_38);
    if (0xf < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_14029dfe0("GalNodeCache.GetBlock(): GalBlock of node \"%s\" already exists!\n",puVar3);
    if (0xf < local_20) {
      if ((0xfff < local_20 + 1) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    bVar5 = true;
  }
  return bVar5;
}



/* 140490250  FUN_140490250  size=233 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 233 bytes, 41 instrs, 2 branches; callers: 3, callees: 4 */

ulonglong FUN_140490250(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [8];
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  longlong local_120;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if (*(int *)(param_2 + 0xac) < 1) {
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) | 1;
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xffffff63;
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) | 3;
    *(byte *)(param_2 + 0xa4) = *(byte *)(param_2 + 0xa4) & 0xfe;
    local_18 = local_18 & 0xffffffffffffff00;
  }
  else {
    FUN_1405d2920(local_198,param_2,param_1);
    local_190 = 0xffffffffffffffff;
    local_188 = 0xffffffffffffffff;
    local_180 = 0xffffffffffffffff;
    local_178 = 0xffffffffffffffff;
    local_170 = 0xffffffffffffffff;
    local_168 = 0xffffffffffffffff;
    local_120 = param_2;
    bVar1 = FUN_1404903f0(param_1,local_198);
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
    local_18 = (ulonglong)bVar1;
  }
  return local_18;
}



/* 140490340  FUN_140490340  size=155 */

/* [analysis] engine; 155 bytes, 32 instrs, 2 branches; callers: 2, callees: 2 */

void FUN_140490340(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x78);
  if (*(int *)(lVar1 + 0xd0) == 0) {
    (*DAT_140801218)(1,lVar1 + 0xd0);
    (*DAT_1408011f8)(*(undefined4 *)(lVar1 + 0xd0));
    (*DAT_140802078)(1,lVar1 + 0xd4);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(lVar1 + 0xd4));
    FUN_14030be70(&DAT_140678550,3,0x18);
  }
  cVar2 = FUN_140490550();
  if (cVar2 != '\0') {
    *(uint *)(lVar1 + 0xa0) = *(uint *)(lVar1 + 0xa0) & 0xffffffe3;
    *(uint *)(lVar1 + 0xa0) = *(uint *)(lVar1 + 0xa0) | 2;
    *(byte *)(lVar1 + 0xa4) = *(byte *)(lVar1 + 0xa4) & 0xfe;
  }
  return;
}



/* 1404903f0  FUN_1404903f0  size=342 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 342 bytes, 86 instrs, 11 branches; api: FUN_14014aa00; text: "Creating
   universe block "%s" "; callers: 2, callees: 9 */

ulonglong FUN_1404903f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  byte bVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  lVar1 = *(longlong *)(param_2 + 0x78);
  pcVar5 = &DAT_141a07b00;
  if (DAT_141a07af8 != (char *)0x0) {
    pcVar5 = DAT_141a07af8;
  }
  if (*pcVar5 != '\0') {
    puVar3 = (undefined8 *)FUN_1404944c0(lVar1,local_38);
    if (0xf < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_14029dec0("Creating universe block \"%s\"\n",puVar3);
    if (0xf < local_20) {
      if (0xfff < local_20 + 1) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  uVar4 = FUN_1404907b0(param_1,lVar1,*(undefined4 *)(param_2 + 0x44));
  if ((char)uVar4 != '\0') {
    if ((DAT_141a08730 == 2) && (DAT_141a07818 == '\0')) {
      bVar2 = FUN_1405d2a80(&DAT_141a07500,0x1a,param_2);
      if (bVar2 == 0) {
        if (*(longlong *)(lVar1 + 0xb0) != 0) {
          FUN_14001ba30();
        }
        *(undefined8 *)(lVar1 + 0xb0) = 0;
        FUN_1405d27b0(lVar1 + 0x98);
      }
    }
    else {
      bVar2 = FUN_140490340();
    }
    uVar4 = (ulonglong)bVar2;
  }
  return uVar4;
}



/* 140490550  FUN_140490550  size=597 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 597 bytes, 135 instrs, 14 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text:
   "seGalBlock::InitParticles(): Unable to map the vertex buffer "; callers: 1, callees: 4 */

ulonglong FUN_140490550(undefined8 param_1,longlong param_2)

{
  __uint64 *p_Var1;
  void *pvVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_2 + 0xac);
  if (0 < iVar9) {
    *(int *)(param_2 + 0xdc) = iVar9;
    *(int *)(param_2 + 0xe0) = iVar9;
    *(int *)(param_2 + 200) = iVar9 * 0x18;
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_2 + 0xd4));
    (*DAT_140802000)(0x8892,*(undefined4 *)(param_2 + 200),0,0x88e4);
    lVar3 = (*DAT_140802168)(0x8892);
    if (lVar3 != 0) {
      iVar9 = 0;
      if (0 < *(int *)(param_2 + 0xac)) {
        lVar7 = 0;
        puVar8 = (undefined4 *)(lVar3 + 0x10);
        do {
          lVar3 = *(longlong *)(param_2 + 0xb0) + lVar7;
          *(undefined8 *)(puVar8 + -4) = *(undefined8 *)(lVar3 + 0x24);
          puVar8[-2] = *(undefined4 *)(lVar3 + 0x2c);
          puVar8[-1] = *(undefined4 *)(lVar3 + 0x1c);
          *puVar8 = *(undefined4 *)(lVar3 + 0x20);
          FUN_140464ae0();
          iVar9 = iVar9 + 1;
          lVar7 = lVar7 + 0xb0;
          puVar8 = puVar8 + 6;
        } while (iVar9 < *(int *)(param_2 + 0xac));
      }
      (*DAT_140802180)(0x8892);
      uVar5 = (longlong)*(int *)(param_2 + 0xac) * 0xb0;
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = uVar5 % (ulonglong)DAT_140e63050;
        if (uVar4 == 0) {
          uVar4 = uVar5;
        }
        else {
          uVar4 = (DAT_140e63050 - uVar4) + uVar5;
        }
      }
      uVar6 = *(int *)(param_2 + 0xac) << 4;
      uVar5 = (ulonglong)uVar6;
      if ((uVar6 != 0) || ((int)uVar4 != 0)) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3548);
        _DAT_1419b3480 = _DAT_1419b3480 + uVar5;
        uVar4 = uVar4 & 0xffffffff;
        _DAT_1419b3488 = _DAT_1419b3488 + uVar4;
        DAT_1419b34a0 = DAT_1419b34a0 + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3548);
        if ((uVar5 != 0) || (uVar4 != 0)) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
          DAT_140e62fd8 = DAT_140e62fd8 + uVar5;
          DAT_140e63028 = DAT_140e63028 + uVar4;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        }
      }
      DAT_1419b3530 = DAT_1419b3530 + *(int *)(param_2 + 0xac);
      return CONCAT71((uint7)(uint3)((uint)*(int *)(param_2 + 0xac) >> 8),1);
    }
    FUN_14029dca0("seGalBlock::InitParticles(): Unable to map the vertex buffer\n");
  }
  uVar4 = FUN_140335eb0(param_2 + 0xc0);
  pvVar2 = *(void **)(param_2 + 0xb0);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0xb0,*p_Var1,(_func_void_void_ptr *)&LAB_14001f2b0);
    uVar4 = thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xb0 + 8);
  }
  *(undefined8 *)(param_2 + 0xb0) = 0;
  if (*(longlong *)(param_2 + 0x98) != 0) {
    uVar4 = (*DAT_140800db8)();
    *(undefined8 *)(param_2 + 0x98) = 0;
  }
  *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xc8000000;
  *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) | 0x8000000;
  *(byte *)(param_2 + 0xa4) = *(byte *)(param_2 + 0xa4) & 0xfe;
  return uVar4 & 0xffffffffffffff00;
}



/* 1404907b0  FUN_1404907b0  size=1992 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1992 bytes, 424 instrs, 34 branches; api: FUN_14014aa00; text:
   "GalNodeCache.CreateGalaxyBlock(): GalBlock of node "%s" already exists..."
   "seGalNodeCache::CreateUniverseBlock(): Can't allocate memory for %d ga..."; callers: 1, callees:
   18 */

undefined8 FUN_1404907b0(longlong param_1,longlong param_2,int param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  ushort uVar12;
  int iVar13;
  undefined8 *puVar14;
  double *pdVar15;
  ulonglong uVar16;
  ulonglong *puVar17;
  float *pfVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  ulonglong uVar23;
  int iVar24;
  int iVar25;
  float fVar26;
  undefined4 uVar27;
  double dVar28;
  double dVar29;
  float fVar30;
  undefined1 auStackY_178 [32];
  double local_138;
  double local_130;
  double local_128;
  undefined1 local_118 [16];
  longlong local_108 [3];
  ulonglong local_f0;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_178;
  if (*(longlong *)(param_2 + 0xb0) != 0) {
    puVar14 = (undefined8 *)FUN_1404944c0(param_2,local_108);
    if (0xf < (ulonglong)puVar14[3]) {
      puVar14 = (undefined8 *)*puVar14;
    }
    FUN_14029dfe0("GalNodeCache.CreateGalaxyBlock(): GalBlock of node \"%s\" already exists!\n",
                  puVar14);
    if (0xf < local_f0) {
      if ((0xfff < local_f0 + 1) && (0x1f < (local_108[0] - *(longlong *)(local_108[0] + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    return 1;
  }
  iVar13 = *(int *)(param_1 + 0xf0) + -1;
  iVar24 = 0;
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (iVar13 < param_3) {
    param_3 = iVar13;
  }
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf8) + (longlong)param_3 * 8);
  iVar13 = *(int *)(param_2 + 0x88) * 0xcb0 + *(int *)(param_2 + 0x80) * 0x875 +
           *(int *)(param_2 + 0x84) * 0x19a2;
  lVar21 = *(longlong *)ThreadLocalStoragePointer;
  *(int *)(lVar21 + 0x24) = iVar13;
  *(int *)(lVar21 + 0x20) = iVar13;
  dVar9 = DAT_141a0c1a0 - *(double *)(param_2 + 0x58);
  dVar10 = DAT_141a0c198 - *(double *)(param_2 + 0x50);
  dVar11 = DAT_141a0c190 - *(double *)(param_2 + 0x48);
  iVar22 = 0;
  FUN_140061120(lVar21,3,0x3fe3333333333333,0x4001bf0aa21a719b);
  iVar25 = 0;
  iVar13 = *(int *)(param_2 + 0xac);
  if (0 < iVar13) {
    puVar14 = (undefined8 *)(lVar5 + 0x5c);
    fVar30 = 0.0;
    do {
      if (iVar22 == iVar13) break;
      dVar2 = *(double *)(param_2 + 0x60);
      uVar19 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      dVar2 = (double)((float)(dVar2 + dVar2) * (float)uVar19 * 2.3283064e-10) - dVar2;
      dVar3 = *(double *)(param_2 + 0x68);
      uVar20 = uVar19 * 0x19660d + 0x3c6ef35f;
      dVar3 = (double)((float)(dVar3 + dVar3) * (float)uVar20 * 2.3283064e-10) - dVar3;
      dVar4 = *(double *)(param_2 + 0x70);
      uVar19 = uVar20 * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar19;
      dVar4 = (double)((float)(dVar4 + dVar4) * (float)uVar19 * 2.3283064e-10) - dVar4;
      dVar7 = (dVar2 + *(double *)(param_2 + 0x48)) * 2e-08;
      local_138 = dVar7 * 2.3179;
      dVar28 = (dVar3 + *(double *)(param_2 + 0x50)) * 2e-08;
      local_130 = dVar28 * 2.3179;
      dVar29 = (dVar4 + *(double *)(param_2 + 0x58)) * 2e-08;
      local_128 = dVar29 * 2.3179;
      pdVar15 = (double *)FUN_140062490(uVar20,local_108,&local_138);
      local_138 = *pdVar15 * 0.15 + dVar7;
      local_130 = pdVar15[1] * 0.15 + dVar28;
      local_128 = pdVar15[2] * 0.15 + dVar29;
      pdVar15 = (double *)FUN_1400621d0(local_128,local_118,&local_138);
      dVar28 = *pdVar15;
      dVar29 = pdVar15[1];
      uVar19 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar19;
      if (dVar29 < 0.0) {
        dVar29 = (double)FUN_14014eb10();
      }
      else {
        dVar29 = SQRT(dVar29);
      }
      if (dVar28 < 0.0) {
        dVar28 = (double)FUN_14014eb10();
      }
      else {
        dVar28 = SQRT(dVar28);
      }
      dVar29 = (double)FUN_1405ec200(1.0 - ABS(dVar29 - dVar28),0x4034000000000000);
      if ((double)uVar19 * 2.3283064365386963e-10 <= dVar29) {
        *(undefined2 **)((longlong)puVar14 + -0x5c) = &DAT_140807c20;
        *(undefined4 *)((longlong)puVar14 + -0x54) = 0;
        puVar14[-9] = 0;
        *(undefined4 *)(puVar14 + -2) = 0xfe967699;
        *(undefined4 *)((longlong)puVar14 + -0x3c) = 0xfe967699;
        *(undefined4 *)(puVar14 + -8) = 0xfe967699;
        *(undefined4 *)((longlong)puVar14 + -0x2c) = 0xfe967699;
        *(undefined4 *)((longlong)puVar14 + -0x1c) = 0xfe967699;
        *puVar14 = 0;
        *(undefined4 *)(puVar14 + -1) = 0xfe967699;
        *(undefined4 *)((longlong)puVar14 + -4) = 0;
        puVar14[1] = 0xffffffffffffffff;
        *(undefined2 *)(puVar14 + -10) = 0xffff;
        *(undefined4 *)((longlong)puVar14 + -0x4c) = 0xffffffff;
        *(undefined4 *)((longlong)puVar14 + -0xc) = 0x3f800000;
        *(undefined4 *)(puVar14 + 3) = 0x3f800000;
        *(undefined4 *)((longlong)puVar14 + 0x1c) = 0xfe967699;
        *(undefined4 *)(puVar14 + 4) = 0xfe967699;
        *(undefined8 *)((longlong)puVar14 + 0x24) = 0;
        *(undefined4 *)((longlong)puVar14 + 0x2c) = 0;
        puVar14[2] = 0;
        *(float *)(puVar14 + -7) = (float)dVar2;
        *(float *)((longlong)puVar14 + -0x34) = (float)dVar3;
        *(float *)(puVar14 + -6) = (float)dVar4;
        lVar21 = (longlong)*(int *)(param_2 + 0x84);
        fVar26 = (float)FUN_140443fd0(lVar21 * 2,0x40a00000,
                                      *(undefined4 *)(DAT_140807c28 + lVar21 * 0x10),
                                      *(undefined4 *)(DAT_140807c28 + 4 + lVar21 * 0x10));
        if (fVar26 == -1e+38) {
          uVar27 = 0;
        }
        else {
          uVar27 = FUN_1405eca10();
        }
        *(undefined4 *)(puVar14 + -8) = uVar27;
        uVar19 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar19;
        *(ushort *)((longlong)puVar14 + -0x54) = *(ushort *)((longlong)puVar14 + -0x54) & 0xff00;
        uVar12 = FUN_1401bd930(0xff00,(float)uVar19 * 2.3283064e-10);
        *(ushort *)((longlong)puVar14 + -0x54) = *(ushort *)((longlong)puVar14 + -0x54) | uVar12;
        FUN_1404648b0((longlong)puVar14 + -0x5c);
        dVar3 = dVar3 - dVar10;
        dVar2 = dVar2 - dVar11;
        dVar4 = dVar4 - dVar9;
        dVar2 = dVar3 * dVar3 + dVar2 * dVar2 + dVar4 * dVar4;
        if (dVar2 < 0.0) {
          FUN_14014eb10();
        }
        else {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = dVar2;
          sqrtpd(ZEXT816(0),auVar8);
        }
        fVar26 = (float)FUN_1401d8300();
        if (DAT_14075f79c < fVar26) {
          iVar22 = iVar22 + 1;
          puVar14 = puVar14 + 0x16;
        }
      }
      iVar25 = iVar25 + 1;
      iVar13 = *(int *)(param_2 + 0xac);
    } while (iVar25 < iVar13);
    if (0 < iVar22) {
      *(int *)(param_2 + 0xac) = iVar22;
      uVar23 = (ulonglong)iVar22;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar23;
      uVar16 = SUB168(ZEXT816(0xb0) * auVar6,0);
      if (SUB168(ZEXT816(0xb0) * auVar6,8) != 0) {
        uVar16 = 0xffffffffffffffff;
      }
      lVar21 = uVar16 + 8;
      if (0xfffffffffffffff7 < uVar16) {
        lVar21 = -1;
      }
      puVar17 = (ulonglong *)FUN_1400ca748(lVar21,&PTR_14062d8a0);
      if (puVar17 == (ulonglong *)0x0) {
        puVar17 = (ulonglong *)0x0;
      }
      else {
        *puVar17 = uVar23;
        puVar17 = puVar17 + 1;
        _eh_vector_constructor_iterator_
                  (puVar17,0xb0,uVar23,FUN_14001efc0,(_func_void_void_ptr *)&LAB_14001f2b0);
      }
      *(ulonglong **)(param_2 + 0xb0) = puVar17;
      if (puVar17 != (ulonglong *)0x0) {
        FUN_1405f3b80(puVar17,lVar5,(longlong)*(int *)(param_2 + 0xac) * 0xb0);
        if (*(int *)(param_2 + 0xac) < 2) {
          *(undefined8 *)(param_2 + 0xb8) = 0;
        }
        else {
          fVar26 = 0.0;
          pfVar18 = (float *)(*(longlong *)(param_2 + 0xb0) + 0x1c);
          do {
            fVar1 = pfVar18[0xc];
            if (fVar30 < fVar1) {
              *(int *)(param_2 + 0xbc) = iVar24;
              fVar30 = fVar1;
            }
            fVar1 = *pfVar18;
            if (fVar26 < fVar1) {
              *(int *)(param_2 + 0xb8) = iVar24;
              fVar26 = fVar1;
            }
            iVar24 = iVar24 + 1;
            pfVar18 = pfVar18 + 0x2c;
          } while (iVar24 < *(int *)(param_2 + 0xac));
        }
        *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xffffff63;
        *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) | 1;
        *(byte *)(param_2 + 0xa4) = *(byte *)(param_2 + 0xa4) & 0xfe;
        return 1;
      }
      FUN_14029dca0("seGalNodeCache::CreateUniverseBlock(): Can\'t allocate memory for %d galaxies\n"
                    ,*(int *)(param_2 + 0xac));
      *(undefined4 *)(param_2 + 0xac) = 0;
      if (*(longlong *)(param_2 + 0x98) != 0) {
        (*DAT_140800db8)();
        *(undefined8 *)(param_2 + 0x98) = 0;
      }
      *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xc8000000;
      *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) | 0x8000000;
      goto LAB_140490ef6;
    }
  }
  *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) | 1;
  *(undefined4 *)(param_2 + 0xac) = 0;
  *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xffffff63;
  *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) | 3;
LAB_140490ef6:
  *(byte *)(param_2 + 0xa4) = *(byte *)(param_2 + 0xa4) & 0xfe;
  return 0;
}



/* 140490f80  FUN_140490f80  size=111 */

/* [analysis] engine; 111 bytes, 28 instrs, 2 branches; callers: 0, callees: 2 */

bool FUN_140490f80(undefined8 param_1,undefined8 param_2,double *param_3)

{
  undefined1 auVar1 [16];
  double dVar2;
  float fVar3;
  
  dVar2 = param_3[1] * param_3[1] + *param_3 * *param_3 + param_3[2] * param_3[2];
  if (dVar2 < 0.0) {
    FUN_14014eb10();
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = dVar2;
    sqrtpd(ZEXT816(0),auVar1);
  }
  fVar3 = (float)FUN_1401d8300();
  return fVar3 <= DAT_14075f79c;
}



/* 140491000  FUN_140491000  size=106 */

/* [analysis] win32-platform; 106 bytes, 28 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140491000(longlong *param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
    *param_1 = *param_1 - (ulonglong)param_2;
    param_1[1] = param_1[1] - (ulonglong)param_3;
    *(int *)(param_1 + 4) = (int)param_1[4] + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
    FUN_14030bb00();
  }
  return;
}



/* 140491070  FUN_140491070  size=144 */

/* [analysis] win32-platform; 144 bytes, 35 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_140491070(longlong *param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)param_3;
  uVar1 = (ulonglong)param_2;
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
    *param_1 = *param_1 + uVar1;
    param_1[1] = param_1[1] + uVar2;
    *(int *)(param_1 + 4) = (int)param_1[4] + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
    if ((uVar1 != 0) || (uVar2 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + uVar1;
      DAT_140e63028 = DAT_140e63028 + uVar2;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
  }
  return;
}



/* 140491130  FUN_140491130  size=171 */

/* [analysis] engine; 171 bytes, 42 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140491130(void)

{
  __uint64 *p_Var1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = 0;
  if (0 < DAT_1419b3570) {
    lVar5 = 0;
    iVar3 = DAT_1419b3570;
    do {
      pvVar2 = *(void **)(lVar5 + DAT_1419b3578);
      if (pvVar2 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
        _eh_vector_destructor_iterator_(pvVar2,0xb0,*p_Var1,(_func_void_void_ptr *)&LAB_14001f2b0);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xb0 + 8);
        iVar3 = DAT_1419b3570;
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < iVar3);
  }
  thunk_FUN_14014aa00(DAT_1419b3578);
  DAT_1419b34c8 = 0;
  if (DAT_1419b34cc != 0) {
    FUN_140062a10();
  }
  DAT_1419b34cc = 0;
  return;
}



/* 1404911f0  FUN_1404911f0  size=397 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 397 bytes, 84 instrs, 10 branches; text: "seGalNodeCache::Init(): Can't
   allocate GalWorkingArray[] "; callers: 0, callees: 3 */

void FUN_1404911f0(void)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_1419b34a4 < 1) {
      _DAT_1419b34ec = 100000;
    }
    else {
      _DAT_1419b34ec = (DAT_1419b34a4 / 1000 + 1) * 1000;
    }
    DAT_1419b34c0 = 0x110;
    DAT_1419b3518 = FUN_140491610;
    _DAT_1419b3520 = &LAB_1404915c0;
    DAT_1419b3528 = FUN_1404914b0;
    DAT_1419b34c8 = 1;
    DAT_1419b3570 = DAT_141a07504;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)DAT_141a07504;
    uVar2 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    DAT_1419b3578 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    if (DAT_1419b3578 == 0) {
LAB_140491352:
      FUN_14029dca0("seGalNodeCache::Init(): Can\'t allocate GalWorkingArray[]\n");
      DAT_1419b3570 = 0;
    }
    else {
      iVar5 = 0;
      if (0 < DAT_1419b3570) {
        lVar4 = 0;
        do {
          puVar3 = (undefined8 *)FUN_1400ca748(0x2c0008,&PTR_14062d8a0);
          if (puVar3 == (undefined8 *)0x0) {
            puVar3 = (undefined8 *)0x0;
          }
          else {
            *puVar3 = 0x4000;
            puVar3 = puVar3 + 1;
            _eh_vector_constructor_iterator_
                      (puVar3,0xb0,0x4000,FUN_14001efc0,(_func_void_void_ptr *)&LAB_14001f2b0);
          }
          *(undefined8 **)(lVar4 + DAT_1419b3578) = puVar3;
          if (*(longlong *)(lVar4 + DAT_1419b3578) == 0) goto LAB_140491352;
          iVar5 = iVar5 + 1;
          lVar4 = lVar4 + 8;
        } while (iVar5 < DAT_1419b3570);
      }
    }
  }
  return;
}



/* 140491390  FUN_140491390  size=64 */

/* [analysis] win32-platform; 64 bytes, 15 instrs, 2 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140491390(longlong param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 200));
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (*(longlong *)(param_1 + 0x4c) != 0) {
    FUN_140062a10();
  }
  *(undefined8 *)(param_1 + 0x4c) = 0;
                    /* WARNING: Could not recover jumptable at 0x0001404913c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70));
  return;
}



/* 1404913e0  FUN_1404913e0  size=187 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 187 bytes, 32 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 0 */

undefined * FUN_1404913e0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
  _DAT_1419b34a8 = 0;
  _DAT_1419b3590 = 0;
  _DAT_1419b34b0 = 0;
  _DAT_1419b34b8 = 0;
  _DAT_1419b3520 = 0;
  DAT_1419b3528 = 0;
  _DAT_1419b3580 = 0;
  uRam00000001419b3588 = 0;
  DAT_1419b34c8 = 0;
  DAT_1419b34d4 = 0;
  DAT_1419b34dc = 0;
  DAT_1419b34e4 = 0;
  DAT_1419b34cc = 0;
  _DAT_1419b34ec = 0;
  DAT_1419b3518 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3548);
  _DAT_1419b3490 = 0x1000000;
  uRam00000001419b3498 = 0x1000000;
  _DAT_1419b3480 = 0;
  _DAT_1419b3488 = 0;
  _DAT_1419b3530 = 0;
  _DAT_1419b3538 = 0;
  _DAT_1419b34a0 = 0;
  _DAT_1419b3540 = 0;
  return &DAT_1419b3480;
}



/* 1404914b0  FUN_1404914b0  size=255 */

/* [analysis] engine; 255 bytes, 55 instrs, 5 branches; callers: 0, callees: 4 */

void FUN_1404914b0(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = FUN_1400a2d40(&DAT_140e6d340);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (DAT_140e6d38c == 0x7fffffff) {
    DAT_140e6d38c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  iVar1 = 0;
  if (0 < DAT_140e6d394) {
    lVar3 = 0;
    iVar2 = DAT_140e6d394;
    do {
      if (*(undefined8 **)(lVar3 + 0x50 + DAT_140e6d398) == param_1) {
        FUN_1402db5d0(&DAT_140e6d340,iVar1);
        iVar1 = iVar1 + -1;
        lVar3 = lVar3 + -0x60;
        iVar2 = DAT_140e6d394;
      }
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + 0x60;
    } while (iVar1 < iVar2);
  }
  FUN_1400a2d48(&DAT_140e6d340);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 10;
  param_1[0x11] = 0xffffffffffffffff;
  return;
}



/* 140491610  FUN_140491610  size=73 */

/* [analysis] engine; 73 bytes, 27 instrs, 4 branches; callers: 0, callees: 1 */

byte FUN_140491610(longlong param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 0xa0);
  if (((uVar1 & 0x7ffffff) != 0) && ((uVar1 & 4) == 0)) {
    if ((uVar1 >> 0xe & 1) != 0) {
      return 0;
    }
    cVar2 = FUN_1405d2f90(param_1 + 0x98);
    if (cVar2 == '\0') {
      return *(byte *)(param_1 + 0xa0) & 1;
    }
  }
  return 1;
}



/* 140491660  FUN_140491660  size=1216 */

/* [analysis] engine; 1216 bytes, 265 instrs, 34 branches; callers: 2, callees: 6 */

void FUN_140491660(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined4 *puVar1;
  double dVar2;
  longlong lVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cVar14;
  undefined8 uVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  double dVar22;
  undefined1 auVar23 [16];
  
  *(undefined8 *)(param_1 + 0xf0) = param_2;
  FUN_140495050();
  cVar14 = '\x01';
  dVar2 = *(double *)(param_3 + 0x130);
  if ((*(double *)(param_1 + 0x48) - *(double *)(param_1 + 0x60) <=
       *(double *)(param_3 + 0x60) + dVar2) &&
     (*(double *)(param_3 + 0x60) - dVar2 <
      *(double *)(param_1 + 0x48) + *(double *)(param_1 + 0x60))) {
    if ((*(double *)(param_1 + 0x50) - *(double *)(param_1 + 0x68) <=
         *(double *)(param_3 + 0x68) + dVar2) &&
       (*(double *)(param_3 + 0x68) - dVar2 <
        *(double *)(param_1 + 0x50) + *(double *)(param_1 + 0x68))) {
      dVar4 = *(double *)(param_3 + 0x70) + dVar2;
      if ((*(double *)(param_1 + 0x58) - *(double *)(param_1 + 0x70) <= dVar4) &&
         (auVar23._0_8_ = *(double *)(param_1 + 0x58) + *(double *)(param_1 + 0x70),
         auVar23._8_8_ = 0, *(double *)(param_3 + 0x70) - dVar2 < auVar23._0_8_)) {
        if (((*(byte *)(param_1 + 0x90) & 1) == 0) && ((*(uint *)(param_1 + 0xa0) & 0x7ffffff) == 0)
           ) {
          if (*(char *)(param_3 + 0x14a) == '\0') {
            cVar14 = FUN_140490090(SUB84(dVar4,0),param_1);
          }
          else {
            cVar14 = FUN_140490250(&DAT_1419b3480);
          }
          if (cVar14 == '\0') {
            *(undefined1 *)(param_3 + 0x148) = 1;
          }
        }
        if (((*(byte *)(param_1 + 0xa0) & 1) == 0) &&
           (cVar14 = '\0', (*(byte *)(param_1 + 0x90) & 1) == 0)) {
          *(undefined1 *)(param_3 + 0x148) = 1;
        }
        else if (cVar14 != '\0') {
          if ((*(uint *)(param_1 + 0x90) & 1) == 0) {
            *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 0x34) = *(undefined4 *)(param_1 + 0x84);
            *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0x38) = *(undefined8 *)(param_1 + 0x88);
            *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 0x30) = *(undefined4 *)(param_1 + 0x80);
            if (*(int *)(param_3 + 0x2dc) < *(int *)(param_3 + 0x2d8)) {
              lVar18 = *(longlong *)(param_1 + 0xf0);
              iVar19 = 0;
              iVar16 = *(int *)(param_1 + 0xac);
              uVar6 = *(undefined4 *)(lVar18 + 0x44);
              uVar13 = *(undefined8 *)(lVar18 + 0x48);
              uVar15 = *(undefined8 *)(lVar18 + 0x30);
              uVar10 = *(undefined8 *)(lVar18 + 0x38);
              uVar11 = *(undefined8 *)(lVar18 + 0x50);
              uVar12 = *(undefined8 *)(lVar18 + 0x58);
              if (0 < iVar16) {
                lVar18 = 0;
                do {
                  lVar21 = *(longlong *)(param_1 + 0xb0) + lVar18;
                  dVar4 = ((double)*(float *)(lVar21 + 0x28) + *(double *)(param_1 + 0x50)) -
                          *(double *)(param_3 + 0x68);
                  dVar2 = ((double)*(float *)(lVar21 + 0x2c) + *(double *)(param_1 + 0x58)) -
                          *(double *)(param_3 + 0x70);
                  dVar22 = ((double)*(float *)(lVar21 + 0x24) + *(double *)(param_1 + 0x48)) -
                           *(double *)(param_3 + 0x60);
                  dVar2 = dVar4 * dVar4 + dVar22 * dVar22 + dVar2 * dVar2;
                  if (dVar2 < 0.0) {
                    auVar23._0_8_ = (double)FUN_14014eb10(SUB84(dVar2,0));
                    auVar23._8_4_ = extraout_XMM0_Dc;
                    auVar23._12_4_ = extraout_XMM0_Dd;
                  }
                  else {
                    auVar5._8_8_ = 0;
                    auVar5._0_8_ = dVar2;
                    auVar23 = sqrtpd(auVar23,auVar5);
                  }
                  if ((auVar23._0_8_ <=
                       (double)*(float *)(lVar21 + 0x6c) + *(double *)(param_3 + 0x130)) &&
                     (*(int *)(param_3 + 0x2dc) < *(int *)(param_3 + 0x2d8))) {
                    lVar3 = *(longlong *)(param_3 + 0x2e0);
                    lVar17 = (longlong)*(int *)(param_3 + 0x2dc) * 0x60;
                    puVar20 = (undefined8 *)(lVar17 + 0x10 + lVar3);
                    *puVar20 = uVar15;
                    puVar20[1] = uVar10;
                    *(longlong *)(lVar17 + lVar3) = lVar21;
                    puVar20 = (undefined8 *)(lVar17 + 0x20 + lVar3);
                    *puVar20 = CONCAT44(uVar6,iVar19);
                    puVar20[1] = uVar13;
                    *(longlong *)(lVar17 + 8 + lVar3) = param_1;
                    puVar20 = (undefined8 *)(lVar17 + 0x30 + lVar3);
                    *puVar20 = uVar11;
                    puVar20[1] = uVar12;
                    *(float *)(lVar17 + 0x58 + lVar3) = (float)auVar23._0_8_;
                    uVar7 = *(undefined4 *)(param_1 + 0x4c);
                    uVar8 = *(undefined4 *)(param_1 + 0x50);
                    uVar9 = *(undefined4 *)(param_1 + 0x54);
                    puVar1 = (undefined4 *)(lVar17 + 0x40 + lVar3);
                    *puVar1 = *(undefined4 *)(param_1 + 0x48);
                    puVar1[1] = uVar7;
                    puVar1[2] = uVar8;
                    puVar1[3] = uVar9;
                    *(undefined8 *)(lVar17 + 0x50 + lVar3) = *(undefined8 *)(param_1 + 0x58);
                    *(int *)(param_3 + 0x2dc) = *(int *)(param_3 + 0x2dc) + 1;
                  }
                  iVar16 = *(int *)(param_1 + 0xac);
                  iVar19 = iVar19 + 1;
                  lVar18 = lVar18 + 0xb0;
                } while (iVar19 < iVar16);
              }
              LOCK();
              *(int *)(DAT_14080b510 + 0x9e74) = *(int *)(DAT_14080b510 + 0x9e74) + iVar16;
              UNLOCK();
            }
            else {
              *(undefined2 *)(param_3 + 0x148) = 0x101;
            }
          }
          iVar16 = DAT_140763cd8;
          if (10 < DAT_140763cd8) {
            iVar16 = 10;
          }
          if (*(int *)(param_1 + 0x84) < iVar16 + -1) {
            puVar20 = (undefined8 *)(param_1 + 8);
            if (*(longlong *)(param_1 + 8) == 0) {
              uVar15 = FUN_140062830(&DAT_1419b34a8);
              *puVar20 = uVar15;
              FUN_140494f30(uVar15,param_1,0);
            }
            if (*(longlong *)(param_1 + 0x10) == 0) {
              uVar15 = FUN_140062830(&DAT_1419b34a8);
              *(undefined8 *)(param_1 + 0x10) = uVar15;
              FUN_140494f30(uVar15,param_1,1);
            }
            if (*(longlong *)(param_1 + 0x18) == 0) {
              uVar15 = FUN_140062830(&DAT_1419b34a8);
              *(undefined8 *)(param_1 + 0x18) = uVar15;
              FUN_140494f30(uVar15,param_1,2);
            }
            if (*(longlong *)(param_1 + 0x20) == 0) {
              uVar15 = FUN_140062830(&DAT_1419b34a8);
              *(undefined8 *)(param_1 + 0x20) = uVar15;
              FUN_140494f30(uVar15,param_1,3);
            }
            if (*(longlong *)(param_1 + 0x28) == 0) {
              uVar15 = FUN_140062830(&DAT_1419b34a8);
              *(undefined8 *)(param_1 + 0x28) = uVar15;
              FUN_140494f30(uVar15,param_1,4);
            }
            if (*(longlong *)(param_1 + 0x30) == 0) {
              uVar15 = FUN_140062830(&DAT_1419b34a8);
              *(undefined8 *)(param_1 + 0x30) = uVar15;
              FUN_140494f30(uVar15,param_1,5);
            }
            if (*(longlong *)(param_1 + 0x38) == 0) {
              uVar15 = FUN_140062830(&DAT_1419b34a8);
              *(undefined8 *)(param_1 + 0x38) = uVar15;
              FUN_140494f30(uVar15,param_1,6);
            }
            if (*(longlong *)(param_1 + 0x40) == 0) {
              uVar15 = FUN_140062830(&DAT_1419b34a8);
              *(undefined8 *)(param_1 + 0x40) = uVar15;
              FUN_140494f30(uVar15,param_1,7);
            }
            lVar18 = 8;
            do {
              FUN_140491660(*puVar20,*(undefined8 *)(param_1 + 0xf0),param_3);
              puVar20 = puVar20 + 1;
              lVar18 = lVar18 + -1;
            } while (lVar18 != 0);
          }
        }
        DAT_1419b3544 = DAT_1419b3544 + 1;
      }
    }
  }
  return;
}



/* 140491b30  FUN_140491b30  size=610 */

/* [analysis] engine; 610 bytes, 142 instrs, 17 branches; callers: 3, callees: 8 */

void FUN_140491b30(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  *(undefined8 *)(param_1 + 0xf0) = param_2;
  FUN_140495050();
  bVar2 = 1;
  cVar1 = FUN_1404940c0(param_1);
  if ((cVar1 != '\0') && (cVar1 = FUN_1404941b0(param_1), cVar1 != '\0')) {
    uVar3 = *(uint *)(param_1 + 0x90);
    if (((uVar3 & 1) == 0) && ((*(uint *)(param_1 + 0xa0) & 0x7ffffff) == 0)) {
      bVar2 = FUN_140490090();
      uVar3 = *(uint *)(param_1 + 0x90);
    }
    if ((*(byte *)(param_1 + 0xa0) & bVar2) != 0) {
      if (((uVar3 & 1) == 0) && (cVar1 = FUN_140493fd0(param_1), cVar1 != '\0')) {
        *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 0x34) = *(undefined4 *)(param_1 + 0x84);
        *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0x38) = *(undefined8 *)(param_1 + 0x88);
        *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 0x30) = *(undefined4 *)(param_1 + 0x80);
        FUN_140493a00(param_1,param_3);
      }
      iVar4 = DAT_140763cd8;
      if (10 < DAT_140763cd8) {
        iVar4 = 10;
      }
      if (*(int *)(param_1 + 0x84) < iVar4 + -1) {
        puVar7 = (undefined8 *)(param_1 + 8);
        if (*(longlong *)(param_1 + 8) == 0) {
          uVar5 = FUN_140062830(&DAT_1419b34a8);
          *puVar7 = uVar5;
          FUN_140494f30(uVar5,param_1,0);
        }
        if (*(longlong *)(param_1 + 0x10) == 0) {
          uVar5 = FUN_140062830(&DAT_1419b34a8);
          *(undefined8 *)(param_1 + 0x10) = uVar5;
          FUN_140494f30(uVar5,param_1,1);
        }
        if (*(longlong *)(param_1 + 0x18) == 0) {
          uVar5 = FUN_140062830(&DAT_1419b34a8);
          *(undefined8 *)(param_1 + 0x18) = uVar5;
          FUN_140494f30(uVar5,param_1,2);
        }
        if (*(longlong *)(param_1 + 0x20) == 0) {
          uVar5 = FUN_140062830(&DAT_1419b34a8);
          *(undefined8 *)(param_1 + 0x20) = uVar5;
          FUN_140494f30(uVar5,param_1,3);
        }
        if (*(longlong *)(param_1 + 0x28) == 0) {
          uVar5 = FUN_140062830(&DAT_1419b34a8);
          *(undefined8 *)(param_1 + 0x28) = uVar5;
          FUN_140494f30(uVar5,param_1,4);
        }
        if (*(longlong *)(param_1 + 0x30) == 0) {
          uVar5 = FUN_140062830(&DAT_1419b34a8);
          *(undefined8 *)(param_1 + 0x30) = uVar5;
          FUN_140494f30(uVar5,param_1,5);
        }
        if (*(longlong *)(param_1 + 0x38) == 0) {
          uVar5 = FUN_140062830(&DAT_1419b34a8);
          *(undefined8 *)(param_1 + 0x38) = uVar5;
          FUN_140494f30(uVar5,param_1,6);
        }
        if (*(longlong *)(param_1 + 0x40) == 0) {
          uVar5 = FUN_140062830(&DAT_1419b34a8);
          *(undefined8 *)(param_1 + 0x40) = uVar5;
          FUN_140494f30(uVar5,param_1,7);
        }
        lVar6 = 8;
        do {
          FUN_140491b30(*puVar7,*(undefined8 *)(param_1 + 0xf0),param_3);
          puVar7 = puVar7 + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
    }
  }
  return;
}



/* 140491da0  FUN_140491da0  size=1590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1590 bytes, 344 instrs, 43 branches; callers: 9, callees: 17 */

byte FUN_140491da0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  double dVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 uVar15;
  int iVar16;
  byte bVar17;
  float fVar18;
  undefined8 extraout_XMM0_Qa;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auStack_1c8 [48];
  undefined1 local_198 [8];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_148;
  longlong local_128;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  *(undefined8 *)(param_1 + 0xf0) = param_2;
  FUN_140495050();
  bVar17 = 0;
  bVar4 = 1;
  cVar3 = FUN_1404940c0(param_1);
  if (cVar3 == '\0') goto LAB_1404923a3;
  cVar3 = FUN_1404941b0(param_1);
  if (cVar3 == '\0') goto LAB_1404923a3;
  uVar12 = *(uint *)(param_1 + 0x90);
  if (((uVar12 & 1) == 0) && ((*(uint *)(param_1 + 0xa0) & 0x7ffffff) == 0)) {
    bVar4 = FUN_140490090(extraout_XMM0_Qa,param_1);
    uVar12 = *(uint *)(param_1 + 0x90);
  }
  bVar4 = bVar4 & *(byte *)(param_1 + 0xa0);
  if ((uVar12 & 1) == 0) {
    if (bVar4 == 0) goto LAB_1404923a3;
    cVar3 = FUN_140493fd0(param_1);
    if (cVar3 == '\0') goto LAB_140492198;
    *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 0x34) = *(undefined4 *)(param_1 + 0x84);
    *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0x38) = *(undefined8 *)(param_1 + 0x88);
    *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 0x30) = *(undefined4 *)(param_1 + 0x80);
    pcVar13 = &DAT_1419faa68;
    if (DAT_1419faa60 != (char *)0x0) {
      pcVar13 = DAT_1419faa60;
    }
    if (*pcVar13 != '\0') {
      FUN_1404934c0(param_1);
    }
    pcVar13 = DAT_1419faa60;
    if (((*(char *)(DAT_14080b510 + 0x9e79) == '\0') || (*(int *)(param_1 + 0xbc) < 0)) ||
       (iVar16 = *(int *)(param_1 + 0xac), iVar16 <= *(int *)(param_1 + 0xbc))) {
LAB_140491f4c:
      if (((*(char *)(DAT_14080b510 + 0x9e7b) != '\0') && (-1 < *(int *)(param_1 + 0xbc))) &&
         (iVar16 = *(int *)(param_1 + 0xac), *(int *)(param_1 + 0xbc) < iVar16)) {
        lVar1 = *(longlong *)(param_1 + 0xf0);
        dVar20 = *(double *)(param_1 + 0x58) + *(double *)(lVar1 + 0xc0);
        dVar19 = *(double *)(param_1 + 0x50) + *(double *)(lVar1 + 0xb8);
        dVar2 = *(double *)(lVar1 + 0xb0) + *(double *)(param_1 + 0x48);
        dVar20 = dVar2 * dVar2 + dVar19 * dVar19 + dVar20 * dVar20;
        if (dVar20 < 0.0) {
          dVar20 = (double)FUN_14014eb10();
        }
        else {
          auVar21._8_8_ = 0;
          auVar21._0_8_ = dVar20;
          auVar21 = sqrtpd(ZEXT816(0),auVar21);
          dVar20 = auVar21._0_8_;
        }
        dVar20 = dVar20 - *(double *)(param_1 + 0x78);
        if (0.0 < dVar20) {
          fVar18 = (float)FUN_1405e9de0(*(float *)((longlong)*(int *)(param_1 + 0xbc) * 0xb0 + 0x4c
                                                  + *(longlong *)(param_1 + 0xb0)) / (float)dVar20);
          if (fVar18 * DAT_1419d5ab8 < DAT_14075eb98) goto LAB_14049210f;
        }
        goto LAB_14049201f;
      }
    }
    else {
      lVar1 = *(longlong *)(param_1 + 0xf0);
      dVar2 = *(double *)(param_1 + 0x50) + *(double *)(lVar1 + 0xb8);
      dVar20 = *(double *)(lVar1 + 0xb0) + *(double *)(param_1 + 0x48);
      dVar19 = *(double *)(param_1 + 0x60) * 1.2;
      if (((dVar19 <= ABS(dVar20) && ABS(dVar20) != dVar19) ||
          (dVar20 = *(double *)(param_1 + 0x68) * 1.2, dVar20 <= ABS(dVar2) && ABS(dVar2) != dVar20)
          ) || (*(double *)(param_1 + 0x70) * 1.2 <
                ABS(*(double *)(param_1 + 0x58) + *(double *)(lVar1 + 0xc0)))) goto LAB_140491f4c;
LAB_14049201f:
      pcVar14 = &DAT_1419b3398;
      if (DAT_1419b3390 != (char *)0x0) {
        pcVar14 = DAT_1419b3390;
      }
      cVar3 = *pcVar14;
      if (iVar16 != 0) {
        FUN_1405d2920(local_198);
        local_148 = 0xffffffff;
        lVar1 = *(longlong *)(param_1 + 0xf0);
        local_190 = *(undefined8 *)(lVar1 + 0x30);
        uStack_188 = *(undefined8 *)(lVar1 + 0x38);
        local_180 = *(undefined8 *)(lVar1 + 0x40);
        uStack_178 = *(undefined8 *)(lVar1 + 0x48);
        local_170 = *(undefined8 *)(lVar1 + 0x50);
        uStack_168 = *(undefined8 *)(lVar1 + 0x58);
        local_c8 = *(undefined4 *)(lVar1 + 0xb0);
        uStack_c4 = *(undefined4 *)(lVar1 + 0xb4);
        uStack_c0 = *(undefined4 *)(lVar1 + 0xb8);
        uStack_bc = *(undefined4 *)(lVar1 + 0xbc);
        local_b8 = *(undefined8 *)(lVar1 + 0xc0);
        local_128 = param_1;
        if (cVar3 == '\0') {
          FUN_1404930b0(param_1,local_198);
        }
        else {
          *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x4000;
          cVar3 = FUN_1405d2a80(&DAT_141a07500,0x22,local_198);
          if (cVar3 == '\0') {
            *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xffffbfff;
          }
        }
        FUN_14001b7b0(local_40);
        FUN_14001b7b0(local_60);
        FUN_14001b7b0(local_80);
        pcVar13 = DAT_1419faa60;
      }
    }
LAB_14049210f:
    pcVar14 = &DAT_1419faa68;
    if (pcVar13 != (char *)0x0) {
      pcVar14 = pcVar13;
    }
    if (*pcVar14 != '\0') {
      iVar16 = DAT_1419fcd70;
      if (DAT_1419fcd70 < DAT_1419fcd6c) {
        iVar16 = DAT_1419fcd6c;
      }
      if (0 < iVar16) {
        pcVar14 = &DAT_1419fe718;
        if (DAT_1419fe710 != (char *)0x0) {
          pcVar14 = DAT_1419fe710;
        }
        if (*pcVar14 != '\0') {
          FUN_140492b60(param_1);
          pcVar13 = DAT_1419faa60;
        }
      }
    }
    pcVar14 = &DAT_1419faa68;
    if (pcVar13 != (char *)0x0) {
      pcVar14 = pcVar13;
    }
    if (((*pcVar14 != '\0') && (DAT_1419f1ec8 != '\0')) &&
       ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      FUN_1404923e0(param_1);
    }
    bVar17 = 1;
  }
  else if (bVar4 == 0) goto LAB_1404923a3;
LAB_140492198:
  iVar16 = DAT_140763cd8;
  if (10 < DAT_140763cd8) {
    iVar16 = 10;
  }
  if (*(int *)(param_1 + 0x84) < iVar16 + -1) {
    if (*(longlong *)(param_1 + 8) == 0) {
      uVar15 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 8) = uVar15;
      FUN_140494f30(uVar15,param_1,0);
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
      uVar15 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x10) = uVar15;
      FUN_140494f30(uVar15,param_1,1);
    }
    if (*(longlong *)(param_1 + 0x18) == 0) {
      uVar15 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x18) = uVar15;
      FUN_140494f30(uVar15,param_1,2);
    }
    if (*(longlong *)(param_1 + 0x20) == 0) {
      uVar15 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x20) = uVar15;
      FUN_140494f30(uVar15,param_1,3);
    }
    if (*(longlong *)(param_1 + 0x28) == 0) {
      uVar15 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x28) = uVar15;
      FUN_140494f30(uVar15,param_1,4);
    }
    if (*(longlong *)(param_1 + 0x30) == 0) {
      uVar15 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x30) = uVar15;
      FUN_140494f30(uVar15,param_1,5);
    }
    if (*(longlong *)(param_1 + 0x38) == 0) {
      uVar15 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x38) = uVar15;
      FUN_140494f30(uVar15,param_1,6);
    }
    if (*(longlong *)(param_1 + 0x40) == 0) {
      uVar15 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x40) = uVar15;
      FUN_140494f30(uVar15,param_1,7);
    }
    bVar4 = FUN_140491da0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0xf0));
    bVar5 = FUN_140491da0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0xf0));
    bVar6 = FUN_140491da0(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0xf0));
    bVar7 = FUN_140491da0(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0xf0));
    bVar8 = FUN_140491da0(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0xf0));
    bVar9 = FUN_140491da0(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0xf0));
    bVar10 = FUN_140491da0(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0xf0));
    bVar11 = FUN_140491da0(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0xf0));
    bVar17 = bVar11 | bVar10 | bVar9 | bVar8 | bVar7 | bVar6 | bVar5 | bVar4 | bVar17;
  }
LAB_1404923a3:
  DAT_1419b3544 = DAT_1419b3544 + 1;
  return bVar17;
}



/* 1404923e0  FUN_1404923e0  size=1421 */

/* [analysis] engine; 1421 bytes, 285 instrs, 21 branches; callers: 1, callees: 1 */

void FUN_1404923e0(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  
  lVar8 = *(longlong *)(param_1 + 0xf0);
  dVar10 = *(double *)(param_1 + 0x50) + *(double *)(lVar8 + 0xb8);
  dVar9 = *(double *)(param_1 + 0x58) + *(double *)(lVar8 + 0xc0);
  dVar12 = *(double *)(lVar8 + 0xb0) + *(double *)(param_1 + 0x48);
  dVar10 = dVar10 * dVar10 + dVar12 * dVar12 + dVar9 * dVar9;
  if (dVar10 < 0.0) {
    dVar10 = (double)FUN_14014eb10();
  }
  else {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = dVar10;
    auVar11 = sqrtpd(ZEXT816(0),auVar11);
    dVar10 = auVar11._0_8_;
  }
  dVar10 = dVar10 - *(double *)(param_1 + 0x78);
  lVar7 = (longlong)*(int *)(param_1 + 0xac);
  lVar8 = 0;
  dVar9 = 0.0;
  if (0.0 <= dVar10) {
    dVar9 = dVar10;
  }
  dVar10 = (double)DAT_14075f7f4;
  fVar17 = (float)((dVar10 * dVar9 * dVar9) / (double)DAT_14080b580);
  iVar4 = DAT_1419b3538;
  if (3 < lVar7) {
    lVar5 = 0;
    lVar6 = (lVar7 - 4U >> 2) + 1;
    lVar8 = lVar6 * 4;
    do {
      lVar2 = *(longlong *)(param_1 + 0xb0);
      fVar1 = *(float *)(lVar2 + 0x1c + lVar5);
      if (fVar17 <= fVar1) {
        lVar3 = *(longlong *)(param_1 + 0xf0);
        dVar16 = (double)*(float *)(lVar2 + 0x24 + lVar5) + *(double *)(param_1 + 0x48);
        dVar15 = (double)*(float *)(lVar2 + 0x28 + lVar5) + *(double *)(param_1 + 0x50);
        dVar12 = (double)*(float *)(lVar2 + 0x2c + lVar5) + *(double *)(param_1 + 0x58);
        dVar9 = dVar16 + *(double *)(lVar3 + 0xb0);
        dVar14 = dVar15 + *(double *)(lVar3 + 0xb8);
        dVar13 = dVar12 + *(double *)(lVar3 + 0xc0);
        if (((dVar14 * dVar14 + dVar9 * dVar9 + dVar13 * dVar13) * dVar10 <=
             (double)(fVar1 * DAT_14080b5a0)) &&
           (dVar15 = dVar15 + *(double *)(lVar3 + 0xd0), dVar16 = dVar16 + *(double *)(lVar3 + 200),
           dVar12 = dVar12 + *(double *)(lVar3 + 0xd8),
           dVar15 * dVar15 + dVar16 * dVar16 + dVar12 * dVar12 <= DAT_1419efb00)) {
          iVar4 = iVar4 + 1;
          DAT_1419b3538 = iVar4;
        }
      }
      lVar2 = *(longlong *)(param_1 + 0xb0);
      fVar1 = *(float *)(lVar2 + 0xcc + lVar5);
      if (fVar17 <= fVar1) {
        lVar3 = *(longlong *)(param_1 + 0xf0);
        dVar16 = (double)*(float *)(lVar2 + 0xd4 + lVar5) + *(double *)(param_1 + 0x48);
        dVar15 = (double)*(float *)(lVar2 + 0xd8 + lVar5) + *(double *)(param_1 + 0x50);
        dVar12 = (double)*(float *)(lVar2 + 0xdc + lVar5) + *(double *)(param_1 + 0x58);
        dVar9 = dVar16 + *(double *)(lVar3 + 0xb0);
        dVar14 = dVar15 + *(double *)(lVar3 + 0xb8);
        dVar13 = dVar12 + *(double *)(lVar3 + 0xc0);
        if (((dVar14 * dVar14 + dVar9 * dVar9 + dVar13 * dVar13) * dVar10 <=
             (double)(fVar1 * DAT_14080b5a0)) &&
           (dVar15 = dVar15 + *(double *)(lVar3 + 0xd0), dVar16 = dVar16 + *(double *)(lVar3 + 200),
           dVar12 = dVar12 + *(double *)(lVar3 + 0xd8),
           dVar15 * dVar15 + dVar16 * dVar16 + dVar12 * dVar12 <= DAT_1419efb00)) {
          iVar4 = iVar4 + 1;
          DAT_1419b3538 = iVar4;
        }
      }
      lVar2 = *(longlong *)(param_1 + 0xb0);
      fVar1 = *(float *)(lVar5 + 0x17c + lVar2);
      if (fVar17 <= fVar1) {
        lVar3 = *(longlong *)(param_1 + 0xf0);
        dVar16 = (double)*(float *)(lVar5 + 0x184 + lVar2) + *(double *)(param_1 + 0x48);
        dVar15 = (double)*(float *)(lVar5 + 0x188 + lVar2) + *(double *)(param_1 + 0x50);
        dVar12 = (double)*(float *)(lVar5 + 0x18c + lVar2) + *(double *)(param_1 + 0x58);
        dVar9 = dVar16 + *(double *)(lVar3 + 0xb0);
        dVar14 = dVar15 + *(double *)(lVar3 + 0xb8);
        dVar13 = dVar12 + *(double *)(lVar3 + 0xc0);
        if (((dVar14 * dVar14 + dVar9 * dVar9 + dVar13 * dVar13) * dVar10 <=
             (double)(fVar1 * DAT_14080b5a0)) &&
           (dVar15 = dVar15 + *(double *)(lVar3 + 0xd0), dVar16 = dVar16 + *(double *)(lVar3 + 200),
           dVar12 = dVar12 + *(double *)(lVar3 + 0xd8),
           dVar15 * dVar15 + dVar16 * dVar16 + dVar12 * dVar12 <= DAT_1419efb00)) {
          iVar4 = iVar4 + 1;
          DAT_1419b3538 = iVar4;
        }
      }
      lVar2 = *(longlong *)(param_1 + 0xb0);
      fVar1 = *(float *)(lVar5 + 0x22c + lVar2);
      if (fVar17 <= fVar1) {
        lVar3 = *(longlong *)(param_1 + 0xf0);
        dVar16 = (double)*(float *)(lVar5 + 0x234 + lVar2) + *(double *)(param_1 + 0x48);
        dVar15 = (double)*(float *)(lVar5 + 0x238 + lVar2) + *(double *)(param_1 + 0x50);
        dVar12 = (double)*(float *)(lVar5 + 0x23c + lVar2) + *(double *)(param_1 + 0x58);
        dVar9 = dVar16 + *(double *)(lVar3 + 0xb0);
        dVar14 = dVar15 + *(double *)(lVar3 + 0xb8);
        dVar13 = dVar12 + *(double *)(lVar3 + 0xc0);
        if (((dVar14 * dVar14 + dVar9 * dVar9 + dVar13 * dVar13) * dVar10 <=
             (double)(fVar1 * DAT_14080b5a0)) &&
           (dVar15 = dVar15 + *(double *)(lVar3 + 0xd0), dVar16 = dVar16 + *(double *)(lVar3 + 200),
           dVar12 = dVar12 + *(double *)(lVar3 + 0xd8),
           dVar15 * dVar15 + dVar16 * dVar16 + dVar12 * dVar12 <= DAT_1419efb00)) {
          iVar4 = iVar4 + 1;
          DAT_1419b3538 = iVar4;
        }
      }
      lVar5 = lVar5 + 0x2c0;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  if (lVar8 < lVar7) {
    lVar5 = lVar8 * 0xb0;
    lVar7 = lVar7 - lVar8;
    do {
      lVar8 = *(longlong *)(param_1 + 0xb0);
      fVar1 = *(float *)(lVar5 + 0x1c + lVar8);
      if (fVar17 <= fVar1) {
        lVar6 = *(longlong *)(param_1 + 0xf0);
        dVar15 = (double)*(float *)(lVar5 + 0x24 + lVar8) + *(double *)(param_1 + 0x48);
        dVar14 = (double)*(float *)(lVar5 + 0x28 + lVar8) + *(double *)(param_1 + 0x50);
        dVar9 = (double)*(float *)(lVar5 + 0x2c + lVar8) + *(double *)(param_1 + 0x58);
        dVar10 = dVar15 + *(double *)(lVar6 + 0xb0);
        dVar13 = dVar14 + *(double *)(lVar6 + 0xb8);
        dVar12 = dVar9 + *(double *)(lVar6 + 0xc0);
        if (((dVar13 * dVar13 + dVar10 * dVar10 + dVar12 * dVar12) * (double)DAT_14075f7f4 <=
             (double)(fVar1 * DAT_14080b5a0)) &&
           (dVar14 = dVar14 + *(double *)(lVar6 + 0xd0), dVar15 = dVar15 + *(double *)(lVar6 + 200),
           dVar9 = dVar9 + *(double *)(lVar6 + 0xd8),
           dVar14 * dVar14 + dVar15 * dVar15 + dVar9 * dVar9 <= DAT_1419efb00)) {
          iVar4 = iVar4 + 1;
          DAT_1419b3538 = iVar4;
        }
      }
      lVar5 = lVar5 + 0xb0;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return;
}



/* 140492980  FUN_140492980  size=463 */

/* [analysis] engine; 463 bytes, 99 instrs, 7 branches; callers: 0, callees: 1 */

void FUN_140492980(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  double dVar17;
  undefined1 in_XMM3 [16];
  undefined8 local_48;
  
  if (*(int *)(param_2 + 0x2d8) <= *(int *)(param_2 + 0x2dc)) {
    *(undefined2 *)(param_2 + 0x148) = 0x101;
    return;
  }
  lVar16 = *(longlong *)(param_1 + 0xf0);
  iVar12 = *(int *)(param_1 + 0xac);
  iVar15 = 0;
  local_48 = *(undefined8 *)(lVar16 + 0x40);
  uVar6 = *(undefined8 *)(lVar16 + 0x48);
  uVar7 = *(undefined8 *)(lVar16 + 0x30);
  uVar8 = *(undefined8 *)(lVar16 + 0x38);
  uVar9 = *(undefined8 *)(lVar16 + 0x50);
  uVar10 = *(undefined8 *)(lVar16 + 0x58);
  if (0 < iVar12) {
    lVar16 = 0;
    do {
      lVar14 = *(longlong *)(param_1 + 0xb0) + lVar16;
      dVar5 = ((double)*(float *)(lVar14 + 0x28) + *(double *)(param_1 + 0x50)) -
              *(double *)(param_2 + 0x68);
      dVar3 = ((double)*(float *)(lVar14 + 0x2c) + *(double *)(param_1 + 0x58)) -
              *(double *)(param_2 + 0x70);
      dVar17 = ((double)*(float *)(lVar14 + 0x24) + *(double *)(param_1 + 0x48)) -
               *(double *)(param_2 + 0x60);
      dVar3 = dVar5 * dVar5 + dVar17 * dVar17 + dVar3 * dVar3;
      if (dVar3 < 0.0) {
        in_XMM3._0_8_ = FUN_14014eb10(SUB84(dVar3,0));
        in_XMM3._8_4_ = extraout_XMM0_Dc;
        in_XMM3._12_4_ = extraout_XMM0_Dd;
      }
      else {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = dVar3;
        in_XMM3 = sqrtpd(in_XMM3,auVar4);
      }
      if (in_XMM3._0_8_ <= (double)*(float *)(lVar14 + 0x6c) + *(double *)(param_2 + 0x130)) {
        local_48 = CONCAT44(local_48._4_4_,iVar15);
        if (*(int *)(param_2 + 0x2dc) < *(int *)(param_2 + 0x2d8)) {
          lVar2 = *(longlong *)(param_2 + 0x2e0);
          lVar13 = (longlong)*(int *)(param_2 + 0x2dc) * 0x60;
          puVar1 = (undefined8 *)(lVar13 + 0x10 + lVar2);
          *puVar1 = uVar7;
          puVar1[1] = uVar8;
          *(longlong *)(lVar13 + lVar2) = lVar14;
          puVar1 = (undefined8 *)(lVar13 + 0x20 + lVar2);
          *puVar1 = local_48;
          puVar1[1] = uVar6;
          *(longlong *)(lVar13 + 8 + lVar2) = param_1;
          puVar1 = (undefined8 *)(lVar13 + 0x30 + lVar2);
          *puVar1 = uVar9;
          puVar1[1] = uVar10;
          *(float *)(lVar13 + 0x58 + lVar2) = (float)in_XMM3._0_8_;
          uVar11 = *(undefined8 *)(param_1 + 0x50);
          puVar1 = (undefined8 *)(lVar13 + 0x40 + lVar2);
          *puVar1 = *(undefined8 *)(param_1 + 0x48);
          puVar1[1] = uVar11;
          *(undefined8 *)(lVar13 + 0x50 + lVar2) = *(undefined8 *)(param_1 + 0x58);
          *(int *)(param_2 + 0x2dc) = *(int *)(param_2 + 0x2dc) + 1;
        }
      }
      iVar12 = *(int *)(param_1 + 0xac);
      iVar15 = iVar15 + 1;
      lVar16 = lVar16 + 0xb0;
    } while (iVar15 < iVar12);
  }
  LOCK();
  *(int *)(DAT_14080b510 + 0x9e74) = *(int *)(DAT_14080b510 + 0x9e74) + iVar12;
  UNLOCK();
  return;
}



/* 140492b60  FUN_140492b60  size=1350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1350 bytes, 252 instrs, 22 branches; callers: 1, callees: 3 */

void FUN_140492b60(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  char cVar14;
  double *pdVar15;
  double *pdVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  longlong lVar20;
  longlong lVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  float fVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  float fVar31;
  undefined4 uStackX_14;
  
  cVar14 = DAT_1419f1ec8;
  iVar2 = DAT_1419f1eb4;
  if ((DAT_1419f1ec8 == '\0') ||
     (((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)) || (_DAT_1419f03b8 < DAT_1419efaf8)))) {
    lVar20 = *(longlong *)(param_1 + 0xf0);
    dVar30 = *(double *)(param_1 + 0x50) + *(double *)(lVar20 + 0xb8);
    dVar23 = *(double *)(param_1 + 0x58) + *(double *)(lVar20 + 0xc0);
    dVar24 = *(double *)(param_1 + 0x48) + *(double *)(lVar20 + 0xb0);
    dVar24 = dVar30 * dVar30 + dVar24 * dVar24 + dVar23 * dVar23;
    if (dVar24 < 0.0) {
      dVar24 = (double)FUN_14014eb10();
    }
    else {
      auVar26._8_8_ = 0;
      auVar26._0_8_ = dVar24;
      auVar26 = sqrtpd(ZEXT816(0),auVar26);
      dVar24 = auVar26._0_8_;
    }
    dVar24 = dVar24 - *(double *)(param_1 + 0x78);
    dVar30 = 0.0;
    if (0.0 <= dVar24) {
      dVar30 = dVar24;
    }
    fVar22 = (float)(((double)DAT_1407611f4 * dVar30 * dVar30) / (double)DAT_14080b580);
    if ((cVar14 == '\0') || ((iVar2 != 2 && (iVar2 != -1)))) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
    iVar2 = *(int *)(param_1 + 0xac);
    iVar19 = 0;
    if (0 < (longlong)iVar2) {
      lVar20 = 0;
      lVar21 = 0;
      dVar24 = (double)CONCAT44(uStackX_14,fVar22);
      fVar31 = DAT_14080b5a0;
      fVar27 = DAT_1407611f4;
      do {
        lVar18 = *(longlong *)(param_1 + 0xb0) + lVar21;
        if (*(float *)(lVar18 + 0x1c) < fVar22) {
          return;
        }
        lVar4 = *(longlong *)(param_1 + 0xf0);
        dVar28 = (double)*(float *)(lVar18 + 0x24) + *(double *)(param_1 + 0x48);
        dVar30 = (double)*(float *)(lVar18 + 0x28) + *(double *)(param_1 + 0x50);
        dVar29 = (double)*(float *)(lVar18 + 0x2c) + *(double *)(param_1 + 0x58);
        dVar9 = dVar28 + *(double *)(lVar4 + 0xb0);
        dVar10 = dVar30 + *(double *)(lVar4 + 0xb8);
        dVar25 = dVar29 + *(double *)(lVar4 + 0xc0);
        dVar23 = dVar10 * DAT_1419d4c68 + dVar9 * DAT_1419d4c60 + dVar25 * DAT_1419d4c70;
        if (0.0 < -dVar23 || -dVar23 == 0.0) {
          dVar6 = dVar9 * dVar9 + dVar10 * dVar10 + dVar25 * dVar25;
          dVar8 = (double)(*(float *)(lVar18 + 0x1c) * fVar31) / dVar6;
          if ((double)fVar27 <= dVar8) {
            if (bVar13) {
              dVar28 = dVar28 + *(double *)(lVar4 + 200);
              dVar29 = dVar29 + *(double *)(lVar4 + 0xd8);
              dVar30 = dVar30 + *(double *)(lVar4 + 0xd0);
              dVar24 = dVar30 * dVar30 + dVar28 * dVar28 + dVar29 * dVar29;
              if (DAT_1419efb00 < dVar24) goto LAB_140493003;
            }
            else {
              pdVar16 = (double *)&DAT_1419d5760;
              pdVar15 = (double *)&DAT_1419d56d0;
              do {
                if (dVar30 * pdVar15[1] + dVar28 * *pdVar15 + dVar29 * pdVar15[2] + *pdVar16 <= -1.0
                   ) goto LAB_140493003;
                pdVar15 = pdVar15 + 3;
                pdVar16 = pdVar16 + 1;
              } while ((longlong)pdVar15 < 0x1419d5730);
            }
            FUN_140444430(lVar18 + 0x90);
            iVar3 = *(int *)(DAT_14080b510 + 0x976c);
            if (*(int *)(DAT_14080b510 + 0x9768) <= iVar3) {
              return;
            }
            lVar4 = *(longlong *)(DAT_14080b510 + 0x9780);
            *(int *)(DAT_14080b510 + 0x976c) = iVar3 + 1;
            lVar17 = (longlong)iVar3 * 600;
            *(undefined4 *)(lVar17 + lVar4) = 0;
            *(longlong *)(lVar17 + 0x40 + lVar4) = lVar18;
            *(undefined8 *)(lVar17 + 0x48 + lVar4) = 0;
            lVar5 = *(longlong *)(param_1 + 0xf0);
            uVar11 = *(undefined8 *)(lVar5 + 0x38);
            puVar1 = (undefined8 *)(lVar17 + 8 + lVar4);
            *puVar1 = *(undefined8 *)(lVar5 + 0x30);
            puVar1[1] = uVar11;
            uVar11 = *(undefined8 *)(lVar5 + 0x48);
            puVar1 = (undefined8 *)(lVar17 + 0x18 + lVar4);
            *puVar1 = *(undefined8 *)(lVar5 + 0x40);
            puVar1[1] = uVar11;
            uVar11 = *(undefined8 *)(lVar5 + 0x50);
            uVar12 = *(undefined8 *)(lVar5 + 0x58);
            *(undefined4 *)(lVar17 + 0x38 + lVar4) = 0;
            puVar1 = (undefined8 *)(lVar17 + 0x28 + lVar4);
            *puVar1 = uVar11;
            puVar1[1] = uVar12;
            *(int *)(lVar17 + 0x18 + lVar4) = iVar19;
            pdVar15 = (double *)(lVar17 + 0x50 + lVar4);
            *pdVar15 = dVar9;
            pdVar15[1] = dVar10;
            *(double *)(lVar17 + 0x60 + lVar4) = dVar25;
            fVar31 = DAT_14080b5a0;
            if (bVar13) {
              dVar6 = dVar24;
            }
            *(double *)(lVar17 + 0x1b8 + lVar4) = dVar6 / 1.0502650402891523e-27;
            fVar27 = (float)dVar8;
            *(float *)(lVar17 + 0x1e4 + lVar4) = fVar31 * *(float *)(lVar18 + 0x1c);
            *(float *)(lVar17 + 0x1e8 + lVar4) = fVar27;
            *(float *)(lVar17 + 0x1f0 + lVar4) = fVar27;
            fVar27 = *(float *)(lVar18 + 0x4c);
            *(double *)(lVar17 + 0x1b0 + lVar4) = -dVar23;
            dVar30 = (double)fVar27 * 3.240779289444365e-14;
            *(double *)(lVar17 + 0x1d0 + lVar4) = dVar30;
            dVar25 = (double)FUN_1405e90f0(dVar30 / -dVar23);
            fVar27 = DAT_1407611f4;
            dVar23 = -dVar23 / 3.240779289444365e-14;
            dVar30 = (double)DAT_1419d5ab8;
            *(double *)(lVar17 + 0x230 + lVar4) = dVar23;
            auVar7._8_4_ = SUB84(dVar23,0);
            auVar7._0_8_ = dVar23;
            auVar7._12_4_ = (int)((ulonglong)dVar23 >> 0x20);
            *(undefined1 (*) [16])(lVar17 + 0x220 + lVar4) = auVar7;
            *(float *)(lVar17 + 0x214 + lVar4) = (float)(dVar25 * dVar30);
            *(undefined4 *)(lVar17 + 0x200 + lVar4) = *(undefined4 *)(lVar18 + 0xa4);
            _DAT_1419b353c = _DAT_1419b353c + 1;
          }
        }
LAB_140493003:
        iVar19 = iVar19 + 1;
        lVar20 = lVar20 + 1;
        lVar21 = lVar21 + 0xb0;
      } while (lVar20 < iVar2);
    }
  }
  return;
}



/* 1404930b0  FUN_1404930b0  size=758 */

/* [analysis] engine; 758 bytes, 151 instrs, 15 branches; callers: 3, callees: 3 */

undefined8 FUN_1404930b0(longlong param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 unaff_XMM6 [16];
  char local_res8 [8];
  char local_res18 [8];
  double local_res20;
  double local_e8;
  double local_e0;
  double local_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  int local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  double local_98;
  double local_90;
  double local_88;
  longlong local_80;
  longlong local_78;
  char local_70;
  char local_6f;
  float local_6c;
  
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  iVar7 = *(int *)(param_1 + 0xac);
  iVar9 = 0;
  if (0 < iVar7) {
    lVar8 = 0;
    do {
      lVar10 = *(longlong *)(param_1 + 0xb0) + lVar8;
      dVar3 = (double)*(float *)(lVar10 + 0x24) + *(double *)(param_1 + 0x48);
      dVar4 = (double)*(float *)(lVar10 + 0x28) + *(double *)(param_1 + 0x50);
      dVar5 = (double)*(float *)(lVar10 + 0x2c) + *(double *)(param_1 + 0x58);
      local_e8 = dVar3;
      local_e0 = dVar4;
      local_d8 = dVar5;
      if (bVar6) {
        dVar11 = (dVar4 - DAT_1419efb58) * (dVar4 - DAT_1419efb58) +
                 (dVar3 - DAT_1419efb50) * (dVar3 - DAT_1419efb50) +
                 (dVar5 - DAT_1419efb60) * (dVar5 - DAT_1419efb60);
        if (dVar11 < 0.0) {
          dVar11 = (double)FUN_14014eb10();
        }
        else {
          auVar14._8_8_ = 0;
          auVar14._0_8_ = dVar11;
          auVar14 = sqrtpd(ZEXT816(0),auVar14);
          dVar11 = auVar14._0_8_;
        }
        if (dVar11 - (double)*(float *)(lVar10 + 0x6c) < DAT_1419efaf8) goto LAB_1404931e8;
      }
      else {
LAB_1404931e8:
        dVar12 = dVar5 + *(double *)(param_2 + 0xe0);
        dVar11 = dVar3 + *(double *)(param_2 + 0xd0);
        dVar2 = dVar4 + *(double *)(param_2 + 0xd8);
        dVar11 = dVar2 * dVar2 + dVar11 * dVar11 + dVar12 * dVar12;
        if (dVar11 < 0.0) {
          uVar13 = FUN_14014eb10();
          unaff_XMM6._8_4_ = (int)extraout_XMM0_Qb;
          unaff_XMM6._0_8_ = uVar13;
          unaff_XMM6._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
        }
        else {
          auVar1._8_8_ = 0;
          auVar1._0_8_ = dVar11;
          unaff_XMM6 = sqrtpd(unaff_XMM6,auVar1);
        }
        dVar11 = unaff_XMM6._0_8_;
        local_res20 = dVar11;
        if (((double)DAT_14075f6f4 <=
             (double)(*(float *)(lVar10 + 0x20) + *(float *)(lVar10 + 0x20)) + dVar11) &&
           ((FUN_140464bc0(lVar10,&local_e8,&local_res20,local_res18,local_res8),
            local_res18[0] != '\0' || (local_res8[0] != '\0')))) {
          local_c8 = *(undefined8 *)(param_2 + 8);
          uStack_c0 = *(undefined8 *)(param_2 + 0x10);
          local_70 = local_res18[0];
          uStack_b4 = *(undefined4 *)(param_2 + 0x1c);
          uStack_b0 = *(undefined4 *)(param_2 + 0x20);
          uStack_ac = *(undefined4 *)(param_2 + 0x24);
          local_a8 = *(undefined8 *)(param_2 + 0x28);
          uStack_a0 = *(undefined8 *)(param_2 + 0x30);
          local_6c = (float)dVar11;
          local_6f = local_res8[0];
          local_b8 = iVar9;
          local_98 = dVar3;
          local_90 = dVar4;
          local_88 = dVar5;
          local_80 = lVar10;
          local_78 = param_1;
          FUN_1402dd380(DAT_14080b510 + 0x95b0,&local_c8);
        }
      }
      iVar7 = *(int *)(param_1 + 0xac);
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 0xb0;
    } while (iVar9 < iVar7);
  }
  LOCK();
  *(int *)(DAT_14080b510 + 0x9e74) = *(int *)(DAT_14080b510 + 0x9e74) + iVar7;
  UNLOCK();
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xffffbfff;
  return 1;
}



/* 1404933b0  FUN_1404933b0  size=266 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 266 bytes, 51 instrs, 4 branches; callers: 0, callees: 5 */

void FUN_1404933b0(longlong param_1,char param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [8];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_148;
  longlong local_128;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_1405d2920(local_198);
    local_148 = 0xffffffff;
    lVar1 = *(longlong *)(param_1 + 0xf0);
    local_190 = *(undefined8 *)(lVar1 + 0x30);
    uStack_188 = *(undefined8 *)(lVar1 + 0x38);
    local_180 = *(undefined8 *)(lVar1 + 0x40);
    uStack_178 = *(undefined8 *)(lVar1 + 0x48);
    local_170 = *(undefined8 *)(lVar1 + 0x50);
    uStack_168 = *(undefined8 *)(lVar1 + 0x58);
    local_c8 = *(undefined4 *)(lVar1 + 0xb0);
    uStack_c4 = *(undefined4 *)(lVar1 + 0xb4);
    uStack_c0 = *(undefined4 *)(lVar1 + 0xb8);
    uStack_bc = *(undefined4 *)(lVar1 + 0xbc);
    local_b8 = *(undefined8 *)(lVar1 + 0xc0);
    local_128 = param_1;
    if (param_2 == '\0') {
      FUN_1404930b0(param_1,local_198);
    }
    else {
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x4000;
      cVar2 = FUN_1405d2a80(&DAT_141a07500,0x22,local_198);
      if (cVar2 == '\0') {
        *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xffffbfff;
      }
    }
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
  }
  return;
}



/* 1404934c0  FUN_1404934c0  size=1338 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1338 bytes, 254 instrs, 10 branches; callers: 1, callees: 4 */

void FUN_1404934c0(longlong param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  int *piVar17;
  undefined8 *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auStack_208 [32];
  ulonglong local_1e8;
  ulonglong local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  longlong local_1c0;
  ulonglong local_1b8;
  longlong local_1b0;
  ulonglong local_1a8;
  longlong local_1a0;
  ulonglong local_198;
  longlong local_190;
  ulonglong local_188;
  longlong local_180;
  ulonglong local_178;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined1 local_e8 [128];
  ulonglong local_68;
  
  lVar14 = DAT_1407fad68;
  local_68 = DAT_140759980 ^ (ulonglong)auStack_208;
  if (DAT_1407fad64 < DAT_1407fad60) {
    local_1d0 = (longlong)DAT_1407fad64 * 0x140;
    DAT_1407fad64 = DAT_1407fad64 + 1;
    *(longlong *)(local_1d0 + DAT_1407fad68) = param_1;
    local_108 = *(undefined8 *)(param_1 + 0x48);
    local_148 = 0;
    uStack_140 = 0x3ff0000000000000;
    local_158 = 0;
    uStack_150 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_100 = *(undefined4 *)(param_1 + 0x50);
    uStack_fc = *(undefined4 *)(param_1 + 0x54);
    uStack_f8 = *(undefined4 *)(param_1 + 0x58);
    uStack_f4 = *(undefined4 *)(param_1 + 0x5c);
    local_128 = 0;
    uStack_120 = 0;
    local_f0 = 0x3ff0000000000000;
    local_168 = 0x3ff0000000000000;
    uStack_160 = 0;
    local_118 = 0x3ff0000000000000;
    uStack_110 = 0;
    local_1d8 = param_1;
    if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      lVar15 = *(longlong *)(param_1 + 0xf0);
      FUN_140440660(&local_1b0);
      FUN_140440660(&local_1c0,*(undefined8 *)(param_1 + 0x50));
      FUN_140440660(&local_1e8,*(undefined8 *)(param_1 + 0x58));
      lVar19 = local_1e8 + *(longlong *)(lVar15 + 0xa0);
      uVar21 = *(longlong *)(lVar15 + 0xa8) + local_1e0;
      uVar22 = *(longlong *)(lVar15 + 0x98) + local_1b8;
      local_1c0 = local_1c0 + *(longlong *)(lVar15 + 0x90);
      uVar20 = *(longlong *)(lVar15 + 0x88) + local_1a8;
      local_1b0 = *(longlong *)(lVar15 + 0x80) + local_1b0;
      local_1e8 = DAT_1419efb48 - uVar21;
      lVar15 = lVar19 + 1;
      if (local_1e0 <= uVar21) {
        lVar15 = lVar19;
      }
      local_188 = DAT_1419efb38 - uVar22;
      lVar19 = local_1c0 + 1;
      if (local_1b8 <= uVar22) {
        lVar19 = local_1c0;
      }
      local_198 = DAT_1419efb28 - uVar20;
      lVar16 = local_1b0 + 1;
      if (local_1a8 <= uVar20) {
        lVar16 = local_1b0;
      }
      local_1a0 = (DAT_1419efb20 - lVar16) + -1;
      if (local_198 <= DAT_1419efb28) {
        local_1a0 = DAT_1419efb20 - lVar16;
      }
      local_190 = (DAT_1419efb30 - lVar19) + -1;
      if (local_188 <= DAT_1419efb38) {
        local_190 = DAT_1419efb30 - lVar19;
      }
      local_180 = (DAT_1419efb40 - lVar15) + -1;
      if (local_1e8 <= DAT_1419efb48) {
        local_180 = DAT_1419efb40 - lVar15;
      }
      local_178 = local_1e8;
      dVar23 = (double)FUN_140440790(&local_1a0);
      dVar24 = (double)FUN_140440790(&local_190);
      dVar25 = (double)FUN_140440790(&local_180);
      lVar15 = *(longlong *)(local_1d8 + 0xf0);
      dVar5 = *(double *)(lVar15 + 0x148);
      dVar4 = *(double *)(lVar15 + 0x150);
      dVar6 = *(double *)(lVar15 + 0x160);
      dVar7 = *(double *)(lVar15 + 0x168);
      dVar8 = *(double *)(lVar15 + 0x178);
      dVar9 = *(double *)(lVar15 + 0x180);
      *(double *)(local_1d0 + 0x108 + lVar14) =
           dVar24 * *(double *)(lVar15 + 0x158) + dVar23 * *(double *)(lVar15 + 0x140) +
           dVar25 * *(double *)(lVar15 + 0x170);
      dVar4 = dVar23 * dVar4 + dVar24 * dVar7 + dVar25 * dVar9;
      auVar3._8_4_ = SUB84(dVar4,0);
      auVar3._0_8_ = dVar23 * dVar5 + dVar24 * dVar6 + dVar25 * dVar8;
      auVar3._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
      *(undefined1 (*) [16])(local_1d0 + 0x110 + lVar14) = auVar3;
      *(double *)(local_1d0 + 0x138 + lVar14) = DAT_1419efaf8 * DAT_1419efaf8;
      *(undefined8 *)(local_1d0 + 0x120 + lVar14) = 0;
      *(undefined8 *)(local_1d0 + 0x128 + lVar14) = 0;
      *(undefined8 *)(local_1d0 + 0x130 + lVar14) = 0x3ff0000000000000;
    }
    lVar15 = local_1d0;
    piVar17 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar17 = DAT_1419fa0e0;
    }
    if (*piVar17 == 2) {
      puVar18 = (undefined8 *)FUN_140023920(local_e8,&local_168,&DAT_1419d4dc0);
      uVar13 = puVar18[1];
      puVar1 = (undefined8 *)(lVar15 + 0x88 + lVar14);
      *puVar1 = *puVar18;
      puVar1[1] = uVar13;
      uVar13 = puVar18[3];
      puVar1 = (undefined8 *)(lVar15 + 0x98 + lVar14);
      *puVar1 = puVar18[2];
      puVar1[1] = uVar13;
      uVar13 = puVar18[5];
      puVar1 = (undefined8 *)(lVar15 + 0xa8 + lVar14);
      *puVar1 = puVar18[4];
      puVar1[1] = uVar13;
      uVar13 = puVar18[7];
      puVar1 = (undefined8 *)(lVar15 + 0xb8 + lVar14);
      *puVar1 = puVar18[6];
      puVar1[1] = uVar13;
      uVar13 = puVar18[9];
      puVar1 = (undefined8 *)(lVar15 + 200 + lVar14);
      *puVar1 = puVar18[8];
      puVar1[1] = uVar13;
      uVar13 = puVar18[0xb];
      puVar1 = (undefined8 *)(lVar15 + 0xd8 + lVar14);
      *puVar1 = puVar18[10];
      puVar1[1] = uVar13;
      uVar10 = *(undefined4 *)((longlong)puVar18 + 100);
      uVar11 = *(undefined4 *)(puVar18 + 0xd);
      uVar12 = *(undefined4 *)((longlong)puVar18 + 0x6c);
      puVar2 = (undefined4 *)(lVar15 + 0xe8 + lVar14);
      *puVar2 = *(undefined4 *)(puVar18 + 0xc);
      puVar2[1] = uVar10;
      puVar2[2] = uVar11;
      puVar2[3] = uVar12;
      uVar13 = puVar18[0xf];
      puVar1 = (undefined8 *)(lVar15 + 0xf8 + lVar14);
      *puVar1 = puVar18[0xe];
      puVar1[1] = uVar13;
    }
    piVar17 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar17 = DAT_1419fa0e0;
    }
    if (*piVar17 == 3) {
      puVar18 = (undefined8 *)FUN_140023920(local_e8,&local_168,&DAT_1419d4d40);
      uVar13 = puVar18[1];
      puVar1 = (undefined8 *)(lVar15 + 0x88 + lVar14);
      *puVar1 = *puVar18;
      puVar1[1] = uVar13;
      uVar13 = puVar18[3];
      puVar1 = (undefined8 *)(lVar15 + 0x98 + lVar14);
      *puVar1 = puVar18[2];
      puVar1[1] = uVar13;
      uVar13 = puVar18[5];
      puVar1 = (undefined8 *)(lVar15 + 0xa8 + lVar14);
      *puVar1 = puVar18[4];
      puVar1[1] = uVar13;
      uVar13 = puVar18[7];
      puVar1 = (undefined8 *)(lVar15 + 0xb8 + lVar14);
      *puVar1 = puVar18[6];
      puVar1[1] = uVar13;
      uVar13 = puVar18[9];
      puVar1 = (undefined8 *)(lVar15 + 200 + lVar14);
      *puVar1 = puVar18[8];
      puVar1[1] = uVar13;
      uVar13 = puVar18[0xb];
      puVar1 = (undefined8 *)(lVar15 + 0xd8 + lVar14);
      *puVar1 = puVar18[10];
      puVar1[1] = uVar13;
      uVar10 = *(undefined4 *)((longlong)puVar18 + 100);
      uVar11 = *(undefined4 *)(puVar18 + 0xd);
      uVar12 = *(undefined4 *)((longlong)puVar18 + 0x6c);
      puVar2 = (undefined4 *)(lVar15 + 0xe8 + lVar14);
      *puVar2 = *(undefined4 *)(puVar18 + 0xc);
      puVar2[1] = uVar10;
      puVar2[2] = uVar11;
      puVar2[3] = uVar12;
      uVar13 = puVar18[0xf];
      puVar1 = (undefined8 *)(lVar15 + 0xf8 + lVar14);
      *puVar1 = puVar18[0xe];
      puVar1[1] = uVar13;
    }
    puVar18 = (undefined8 *)FUN_140023920(local_e8,&local_168,&DAT_1419d4cc0);
    uVar13 = puVar18[1];
    puVar1 = (undefined8 *)(lVar15 + 8 + lVar14);
    *puVar1 = *puVar18;
    puVar1[1] = uVar13;
    uVar13 = puVar18[3];
    puVar1 = (undefined8 *)(lVar15 + 0x18 + lVar14);
    *puVar1 = puVar18[2];
    puVar1[1] = uVar13;
    uVar13 = puVar18[5];
    puVar1 = (undefined8 *)(lVar15 + 0x28 + lVar14);
    *puVar1 = puVar18[4];
    puVar1[1] = uVar13;
    uVar13 = puVar18[7];
    puVar1 = (undefined8 *)(lVar15 + 0x38 + lVar14);
    *puVar1 = puVar18[6];
    puVar1[1] = uVar13;
    uVar13 = puVar18[9];
    puVar1 = (undefined8 *)(lVar15 + 0x48 + lVar14);
    *puVar1 = puVar18[8];
    puVar1[1] = uVar13;
    uVar13 = puVar18[0xb];
    puVar1 = (undefined8 *)(lVar15 + 0x58 + lVar14);
    *puVar1 = puVar18[10];
    puVar1[1] = uVar13;
    uVar13 = puVar18[0xd];
    puVar1 = (undefined8 *)(lVar15 + 0x68 + lVar14);
    *puVar1 = puVar18[0xc];
    puVar1[1] = uVar13;
    uVar13 = puVar18[0xf];
    puVar1 = (undefined8 *)(lVar15 + 0x78 + lVar14);
    *puVar1 = puVar18[0xe];
    puVar1[1] = uVar13;
  }
  else if ((DAT_140807c3d == '\0') && (1 < DAT_140763cd8)) {
    DAT_140763cd8 = DAT_140763cd8 + -1;
    DAT_140807c3d = '\x01';
    _DAT_14080b558 = DAT_140855110;
    if (DAT_140763cd8 < 1) {
      DAT_140763cd8 = 1;
    }
  }
  return;
}



/* 140493a00  FUN_140493a00  size=1079 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1079 bytes, 208 instrs, 17 branches; callers: 1, callees: 1 */

void FUN_140493a00(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  double dVar7;
  int iVar8;
  char cVar9;
  double dVar10;
  int iVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  lVar12 = *(longlong *)(param_1 + 0xf0);
  dVar3 = *(double *)(param_1 + 0x50) + *(double *)(lVar12 + 0xb8);
  dVar13 = *(double *)(param_1 + 0x58) + *(double *)(lVar12 + 0xc0);
  dVar14 = *(double *)(lVar12 + 0xb0) + *(double *)(param_1 + 0x48);
  dVar14 = dVar3 * dVar3 + dVar14 * dVar14 + dVar13 * dVar13;
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_14014eb10();
  }
  else {
    auVar17._8_8_ = 0;
    auVar17._0_8_ = dVar14;
    auVar17 = sqrtpd(ZEXT816(0),auVar17);
    dVar14 = auVar17._0_8_;
  }
  dVar10 = DAT_1419f8cb0;
  cVar9 = DAT_1419f1ec8;
  iVar8 = DAT_1419f1eb4;
  dVar7 = DAT_1419efaf8;
  fVar6 = DAT_14075f7f4;
  dVar14 = dVar14 - *(double *)(param_1 + 0x78);
  dVar3 = (double)DAT_14075f7f4;
  iVar11 = 0;
  dVar13 = 0.0;
  if (0.0 <= dVar14) {
    dVar13 = dVar14;
  }
  dVar14 = (double)DAT_14080b580;
  if (0 < *(int *)(param_1 + 0xac)) {
    lVar12 = 0;
    dVar5 = DAT_1419f8ca8;
    do {
      lVar1 = *(longlong *)(param_1 + 0xb0);
      fVar18 = *(float *)(lVar1 + 0x1c + lVar12);
      if (fVar18 < (float)((dVar3 * dVar13 * dVar13) / dVar14)) {
        return;
      }
      dVar16 = (double)*(float *)(lVar1 + 0x24 + lVar12) + *(double *)(param_1 + 0x48);
      dVar4 = (double)*(float *)(lVar1 + 0x28 + lVar12) + *(double *)(param_1 + 0x50);
      dVar21 = (double)*(float *)(lVar1 + 0x2c + lVar12) + *(double *)(param_1 + 0x58);
      if ((cVar9 == '\0') || ((iVar8 != 2 && (iVar8 != -1)))) {
LAB_140493c0e:
        dVar19 = dVar16 - DAT_1419d4730;
        dVar20 = dVar4 - DAT_1419d4738;
        dVar22 = dVar21 - DAT_1419d4740;
        dVar15 = (double)(DAT_14075f7f0 * DAT_14080b5a0 * fVar18) /
                 (dVar20 * dVar20 + dVar19 * dVar19 + dVar22 * dVar22);
        if (((((double)fVar6 < dVar15) && (dVar5 <= dVar15)) && (dVar15 < dVar10)) &&
           (dVar19 * DAT_1419d4c60 + dVar20 * DAT_1419d4c68 + dVar22 * DAT_1419d4c70 < 0.0)) {
          dVar4 = dVar4 - *(double *)(param_2 + 0x370);
          dVar16 = dVar16 - *(double *)(param_2 + 0x368);
          dVar21 = dVar21 - *(double *)(param_2 + 0x378);
          fVar18 = *(float *)(lVar1 + 0x20 + lVar12) * 0.2;
          dVar19 = dVar4 * dVar4 + dVar16 * dVar16 + dVar21 * dVar21;
          dVar4 = dVar4 * *(double *)(param_2 + 0x388) + dVar16 * *(double *)(param_2 + 0x380) +
                  dVar21 * *(double *)(param_2 + 0x390);
          dVar21 = (double)(fVar18 * fVar18);
          dVar16 = (double)*(float *)(param_2 + 0x398) * dVar19;
          if ((dVar16 <= dVar21) &&
             (dVar16 = (double)*(float *)(param_2 + 0x39c) * dVar19, dVar21 <= dVar16)) {
            dVar16 = dVar21;
          }
          if (dVar19 - dVar4 * dVar4 <= dVar16) {
            DAT_1419f89f8 = 0;
            lVar1 = *(longlong *)(param_1 + 0xf0);
            _DAT_1419f8a00 = *(undefined8 *)(lVar1 + 0x30);
            DAT_1419f8a08 = *(undefined8 *)(lVar1 + 0x38);
            _DAT_1419f8a18 = *(undefined8 *)(lVar1 + 0x48);
            DAT_1419f8a20 = *(undefined8 *)(lVar1 + 0x50);
            _DAT_1419f8a28 = *(undefined8 *)(lVar1 + 0x58);
            _DAT_1419f8a10 =
                 CONCAT44((int)((ulonglong)*(undefined8 *)(lVar1 + 0x40) >> 0x20),iVar11);
            dVar5 = dVar15;
            DAT_1419f8ca8 = dVar15;
          }
        }
      }
      else {
        dVar15 = (dVar4 - DAT_1419efb58) * (dVar4 - DAT_1419efb58) +
                 (dVar16 - DAT_1419efb50) * (dVar16 - DAT_1419efb50) +
                 (dVar21 - DAT_1419efb60) * (dVar21 - DAT_1419efb60);
        if (dVar15 < 0.0) {
          dVar15 = (double)FUN_14014eb10();
        }
        else {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = dVar15;
          auVar17 = sqrtpd(ZEXT816(0),auVar2);
          dVar15 = auVar17._0_8_;
        }
        if (dVar15 - (double)*(float *)(lVar1 + 0x6c + lVar12) <= dVar7) goto LAB_140493c0e;
      }
      iVar11 = iVar11 + 1;
      lVar12 = lVar12 + 0xb0;
    } while (iVar11 < *(int *)(param_1 + 0xac));
  }
  return;
}



/* 140493ee0  FUN_140493ee0  size=222 */

/* [analysis] engine; 222 bytes, 52 instrs, 6 branches; callers: 0, callees: 2 */

undefined8 FUN_140493ee0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  float extraout_XMM0_Da;
  double dVar3;
  double extraout_XMM0_Qa;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  if ((iVar1 < 0) || (*(int *)(param_1 + 0xac) <= iVar1)) {
    return 0;
  }
  lVar2 = *(longlong *)(param_1 + 0xf0);
  dVar4 = *(double *)(param_1 + 0x50) + *(double *)(lVar2 + 0xb8);
  dVar3 = *(double *)(param_1 + 0x58) + *(double *)(lVar2 + 0xc0);
  dVar6 = *(double *)(lVar2 + 0xb0) + *(double *)(param_1 + 0x48);
  dVar4 = dVar4 * dVar4 + dVar6 * dVar6 + dVar3 * dVar3;
  if (dVar4 < 0.0) {
    FUN_14014eb10();
    dVar4 = extraout_XMM0_Qa;
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = dVar4;
    auVar5 = sqrtpd(ZEXT816(0),auVar5);
    dVar4 = auVar5._0_8_;
  }
  dVar4 = dVar4 - *(double *)(param_1 + 0x78);
  if ((0.0 < dVar4) &&
     (FUN_1405e9de0(*(float *)((longlong)iVar1 * 0xb0 + 0x4c + *(longlong *)(param_1 + 0xb0)) /
                    (float)dVar4), extraout_XMM0_Da * DAT_1419d5ab8 < DAT_14075eb98)) {
    return 0;
  }
  return 1;
}



/* 140493fd0  FUN_140493fd0  size=228 */

/* [analysis] engine; 228 bytes, 54 instrs, 6 branches; callers: 2, callees: 1 */

undefined8 FUN_140493fd0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  double extraout_XMM0_Qa;
  double dVar4;
  double dVar5;
  undefined1 in_XMM3 [16];
  undefined1 auVar6 [16];
  
  iVar1 = *(int *)(param_1 + 0xb8);
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xac))) {
    lVar2 = *(longlong *)(param_1 + 0xf0);
    dVar5 = *(double *)(param_1 + 0x50) + *(double *)(lVar2 + 0xb8);
    dVar3 = *(double *)(param_1 + 0x58) + *(double *)(lVar2 + 0xc0);
    dVar4 = *(double *)(lVar2 + 0xb0) + *(double *)(param_1 + 0x48);
    dVar5 = dVar5 * dVar5 + dVar4 * dVar4 + dVar3 * dVar3;
    if (dVar5 < 0.0) {
      FUN_14014eb10(dVar5);
      dVar5 = extraout_XMM0_Qa;
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar5;
      auVar6 = sqrtpd(in_XMM3,auVar6);
      dVar5 = auVar6._0_8_;
    }
    dVar5 = dVar5 - *(double *)(param_1 + 0x78);
    if ((dVar5 <= 0.0) ||
       ((double)DAT_14075f7f4 * dVar5 * dVar5 <
        (double)(DAT_14080b580 *
                *(float *)((longlong)iVar1 * 0xb0 + 0x1c + *(longlong *)(param_1 + 0xb0))))) {
      return 1;
    }
  }
  return 0;
}



/* 1404940c0  FUN_1404940c0  size=221 */

/* [analysis] engine; 221 bytes, 56 instrs, 4 branches; callers: 2, callees: 1 */

bool FUN_1404940c0(longlong param_1)

{
  longlong lVar1;
  float extraout_XMM0_Da;
  double dVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  
  lVar1 = *(longlong *)(param_1 + 0xf0);
  dVar4 = *(double *)(param_1 + 0x50) + *(double *)(lVar1 + 0xb8);
  dVar2 = *(double *)(param_1 + 0x58) + *(double *)(lVar1 + 0xc0);
  dVar3 = *(double *)(lVar1 + 0xb0) + *(double *)(param_1 + 0x48);
  fVar5 = (float)(dVar4 * dVar4 + dVar3 * dVar3 + dVar2 * dVar2);
  if ((double)fVar5 <= *(double *)(param_1 + 0x78) * *(double *)(param_1 + 0x78)) {
    return true;
  }
  if (fVar5 < 0.0) {
    FUN_1405eeca0(fVar5);
    fVar5 = extraout_XMM0_Da;
  }
  else {
    fVar5 = SQRT(fVar5);
  }
  fVar5 = (float)((double)fVar5 - *(double *)(param_1 + 0x78));
  if (DAT_14075eb8c <= fVar5) {
    return false;
  }
  return fVar5 * DAT_14075f7f4 * fVar5 <
         DAT_14080b580 * *(float *)(DAT_140807c28 + 8 + (longlong)*(int *)(param_1 + 0x84) * 0x10);
}



/* 1404941b0  FUN_1404941b0  size=336 */

/* [analysis] engine; 336 bytes, 78 instrs, 9 branches; callers: 2, callees: 2 */

bool FUN_1404941b0(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  float fVar3;
  undefined1 uVar4;
  double dVar5;
  double dVar6;
  double extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  undefined1 auVar7 [16];
  double dVar8;
  
  fVar3 = DAT_14075f6f4;
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    lVar1 = *(longlong *)(param_1 + 0xf0);
    dVar5 = *(double *)(lVar1 + 0xd8) + *(double *)(param_1 + 0x58);
    dVar6 = *(double *)(lVar1 + 0xd0) + *(double *)(param_1 + 0x50);
    dVar8 = *(double *)(param_1 + 0x48) + *(double *)(lVar1 + 200);
    dVar6 = dVar6 * dVar6 + dVar8 * dVar8 + dVar5 * dVar5;
    if (dVar6 < 0.0) {
      FUN_14014eb10();
      dVar6 = extraout_XMM0_Qa;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar6;
      auVar7 = sqrtpd(ZEXT816(0),auVar2);
      dVar6 = auVar7._0_8_;
    }
    return dVar6 <= DAT_1419efaf8 + *(double *)(param_1 + 0x78);
  }
  if (1000.0 < DAT_14075f6f4) {
    lVar1 = *(longlong *)(param_1 + 0xf0);
    dVar6 = *(double *)(param_1 + 0x50) + *(double *)(lVar1 + 0xb8);
    dVar5 = *(double *)(param_1 + 0x58) + *(double *)(lVar1 + 0xc0);
    dVar8 = *(double *)(lVar1 + 0xb0) + *(double *)(param_1 + 0x48);
    dVar6 = dVar6 * dVar6 + dVar8 * dVar8 + dVar5 * dVar5;
    if (dVar6 < 0.0) {
      FUN_14014eb10();
      dVar6 = extraout_XMM0_Qa_00;
    }
    else {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = dVar6;
      auVar7 = sqrtpd(ZEXT816(0),auVar7);
      dVar6 = auVar7._0_8_;
    }
    if ((float)(dVar6 + *(double *)(param_1 + 0x78)) < fVar3) {
      return false;
    }
  }
  uVar4 = FUN_140575070(&DAT_1419d5550,param_1 + 0x48,param_1 + 0x60);
  return (bool)uVar4;
}



/* 140494310  FUN_140494310  size=81 */

/* [analysis] engine; 81 bytes, 21 instrs, 2 branches; callers: 0, callees: 2 */

longlong FUN_140494310(longlong param_1)

{
  FUN_140495130();
  if ((*(byte *)(param_1 + 0x90) & 1) != 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0xa0) & 0x7ffffff) == 0) {
    FUN_140490250(&DAT_1419b3480,param_1);
  }
  return param_1 + 0x98;
}



/* 140494410  FUN_140494410  size=161 */

/* [analysis] engine; 161 bytes, 34 instrs, 1 branches; text: "G %i-%i-%I64d"; callers: 0, callees:
   2 */

undefined8 * FUN_140494410(longlong param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"G %i-%i-%I64d",
                *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),
                *(undefined8 *)(param_1 + 0x88));
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = -1;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1404944c0  FUN_1404944c0  size=160 */

/* [analysis] engine; 160 bytes, 36 instrs, 1 branches; text: "G %i-%i-%I64d"; callers: 3, callees:
   2 */

undefined8 * FUN_1404944c0(longlong param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"G %i-%i-%I64d",
                *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),
                *(undefined8 *)(param_1 + 0x88));
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = -1;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(*(longlong *)pvVar1 + 0x200 + lVar2) != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 1404945c0  FUN_1404945c0  size=2061 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 2061 bytes, 433 instrs, 86 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 10, callees: 2 */

undefined8 FUN_1404945c0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = *(uint *)(param_1 + 0xa0);
  if (((uVar1 & 0x7ffffff) != 0) && ((uVar1 & 4) == 0)) {
    if ((uVar1 >> 0xe & 1) != 0) {
      return 1;
    }
    cVar5 = FUN_1405d2f90(param_1 + 0x98);
    if ((cVar5 == '\0') && ((*(byte *)(param_1 + 0xa0) & 1) == 0)) {
      return 1;
    }
  }
  iVar7 = 0;
  if ((*(longlong *)(param_1 + 8) == 0) || (iVar6 = FUN_1404945c0(), iVar6 == 0)) {
    iVar7 = 1;
  }
  if ((*(longlong *)(param_1 + 0x10) == 0) || (iVar6 = FUN_1404945c0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x18) == 0) || (iVar6 = FUN_1404945c0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x20) == 0) || (iVar6 = FUN_1404945c0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x28) == 0) || (iVar6 = FUN_1404945c0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x30) == 0) || (iVar6 = FUN_1404945c0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x38) == 0) || (iVar6 = FUN_1404945c0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x40) == 0) || (iVar6 = FUN_1404945c0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 != 8) {
    return 2;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    lVar3 = *(longlong *)(lVar2 + 0xf8);
    lVar4 = *(longlong *)(lVar2 + 0x100);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419b34e4 = 0;
        DAT_1419b34dc = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0xf8) = 0;
        DAT_1419b34e4 = *(undefined8 *)(lVar2 + 0x100);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 0x100) = 0;
      DAT_1419b34dc = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      *(longlong *)(lVar3 + 0x100) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 0x100) + 0xf8) = *(undefined8 *)(lVar2 + 0xf8);
    }
    *(longlong *)(lVar2 + 0x108) = DAT_1419b34d4;
    DAT_1419b34d4 = lVar2;
    if (DAT_1419b3528 != (code *)0x0) {
      (*DAT_1419b3528)(lVar2);
    }
    _DAT_1419b34b8 = _DAT_1419b34b8 - DAT_1419b34c0;
    DAT_1419b34ac = DAT_1419b34ac + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    lVar3 = *(longlong *)(lVar2 + 0xf8);
    lVar4 = *(longlong *)(lVar2 + 0x100);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419b34e4 = 0;
        DAT_1419b34dc = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0xf8) = 0;
        DAT_1419b34e4 = *(undefined8 *)(lVar2 + 0x100);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 0x100) = 0;
      DAT_1419b34dc = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      *(longlong *)(lVar3 + 0x100) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 0x100) + 0xf8) = *(undefined8 *)(lVar2 + 0xf8);
    }
    *(longlong *)(lVar2 + 0x108) = DAT_1419b34d4;
    DAT_1419b34d4 = lVar2;
    if (DAT_1419b3528 != (code *)0x0) {
      (*DAT_1419b3528)(lVar2);
    }
    _DAT_1419b34b8 = _DAT_1419b34b8 - DAT_1419b34c0;
    DAT_1419b34ac = DAT_1419b34ac + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    lVar3 = *(longlong *)(lVar2 + 0xf8);
    lVar4 = *(longlong *)(lVar2 + 0x100);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419b34e4 = 0;
        DAT_1419b34dc = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0xf8) = 0;
        DAT_1419b34e4 = *(undefined8 *)(lVar2 + 0x100);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 0x100) = 0;
      DAT_1419b34dc = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      *(longlong *)(lVar3 + 0x100) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 0x100) + 0xf8) = *(undefined8 *)(lVar2 + 0xf8);
    }
    *(longlong *)(lVar2 + 0x108) = DAT_1419b34d4;
    DAT_1419b34d4 = lVar2;
    if (DAT_1419b3528 != (code *)0x0) {
      (*DAT_1419b3528)(lVar2);
    }
    _DAT_1419b34b8 = _DAT_1419b34b8 - DAT_1419b34c0;
    DAT_1419b34ac = DAT_1419b34ac + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    lVar3 = *(longlong *)(lVar2 + 0xf8);
    lVar4 = *(longlong *)(lVar2 + 0x100);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419b34e4 = 0;
        DAT_1419b34dc = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0xf8) = 0;
        DAT_1419b34e4 = *(undefined8 *)(lVar2 + 0x100);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 0x100) = 0;
      DAT_1419b34dc = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      *(longlong *)(lVar3 + 0x100) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 0x100) + 0xf8) = *(undefined8 *)(lVar2 + 0xf8);
    }
    *(longlong *)(lVar2 + 0x108) = DAT_1419b34d4;
    DAT_1419b34d4 = lVar2;
    if (DAT_1419b3528 != (code *)0x0) {
      (*DAT_1419b3528)(lVar2);
    }
    _DAT_1419b34b8 = _DAT_1419b34b8 - DAT_1419b34c0;
    DAT_1419b34ac = DAT_1419b34ac + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x28);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    lVar3 = *(longlong *)(lVar2 + 0xf8);
    lVar4 = *(longlong *)(lVar2 + 0x100);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419b34e4 = 0;
        DAT_1419b34dc = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0xf8) = 0;
        DAT_1419b34e4 = *(undefined8 *)(lVar2 + 0x100);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 0x100) = 0;
      DAT_1419b34dc = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      *(longlong *)(lVar3 + 0x100) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 0x100) + 0xf8) = *(undefined8 *)(lVar2 + 0xf8);
    }
    *(longlong *)(lVar2 + 0x108) = DAT_1419b34d4;
    DAT_1419b34d4 = lVar2;
    if (DAT_1419b3528 != (code *)0x0) {
      (*DAT_1419b3528)(lVar2);
    }
    _DAT_1419b34b8 = _DAT_1419b34b8 - DAT_1419b34c0;
    DAT_1419b34ac = DAT_1419b34ac + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x30);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    lVar3 = *(longlong *)(lVar2 + 0xf8);
    lVar4 = *(longlong *)(lVar2 + 0x100);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419b34e4 = 0;
        DAT_1419b34dc = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0xf8) = 0;
        DAT_1419b34e4 = *(undefined8 *)(lVar2 + 0x100);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 0x100) = 0;
      DAT_1419b34dc = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      *(longlong *)(lVar3 + 0x100) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 0x100) + 0xf8) = *(undefined8 *)(lVar2 + 0xf8);
    }
    *(longlong *)(lVar2 + 0x108) = DAT_1419b34d4;
    DAT_1419b34d4 = lVar2;
    if (DAT_1419b3528 != (code *)0x0) {
      (*DAT_1419b3528)(lVar2);
    }
    _DAT_1419b34b8 = _DAT_1419b34b8 - DAT_1419b34c0;
    DAT_1419b34ac = DAT_1419b34ac + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    lVar3 = *(longlong *)(lVar2 + 0xf8);
    lVar4 = *(longlong *)(lVar2 + 0x100);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419b34e4 = 0;
        DAT_1419b34dc = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0xf8) = 0;
        DAT_1419b34e4 = *(undefined8 *)(lVar2 + 0x100);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 0x100) = 0;
      DAT_1419b34dc = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      *(longlong *)(lVar3 + 0x100) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 0x100) + 0xf8) = *(undefined8 *)(lVar2 + 0xf8);
    }
    *(longlong *)(lVar2 + 0x108) = DAT_1419b34d4;
    DAT_1419b34d4 = lVar2;
    if (DAT_1419b3528 != (code *)0x0) {
      (*DAT_1419b3528)(lVar2);
    }
    _DAT_1419b34b8 = _DAT_1419b34b8 - DAT_1419b34c0;
    DAT_1419b34ac = DAT_1419b34ac + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x40);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    lVar3 = *(longlong *)(lVar2 + 0xf8);
    lVar4 = *(longlong *)(lVar2 + 0x100);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419b34e4 = 0;
        DAT_1419b34dc = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0xf8) = 0;
        DAT_1419b34e4 = *(undefined8 *)(lVar2 + 0x100);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 0x100) = 0;
      DAT_1419b34dc = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      *(longlong *)(lVar3 + 0x100) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 0x100) + 0xf8) = *(undefined8 *)(lVar2 + 0xf8);
    }
    *(longlong *)(lVar2 + 0x108) = DAT_1419b34d4;
    DAT_1419b34d4 = lVar2;
    if (DAT_1419b3528 != (code *)0x0) {
      (*DAT_1419b3528)(lVar2);
    }
    _DAT_1419b34b8 = _DAT_1419b34b8 - DAT_1419b34c0;
    DAT_1419b34ac = DAT_1419b34ac + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  FUN_140494de0(param_1);
  return 0;
}



/* 140494de0  FUN_140494de0  size=325 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 325 bytes, 65 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 3 */

void FUN_140494de0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  if ((*(byte *)(param_1 + 0xa0) & 1) != 0) {
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xf8000010;
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x10;
    uVar2 = (longlong)*(int *)(param_1 + 0xac) * 0xb0;
    if (uVar2 != 0) {
      uVar1 = uVar2 % (ulonglong)DAT_140e63050;
      if (uVar1 != 0) {
        uVar2 = uVar2 + (DAT_140e63050 - uVar1);
      }
    }
    uVar3 = *(int *)(param_1 + 0xac) << 4;
    if ((uVar3 != 0) || ((int)uVar2 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3548);
      _DAT_1419b3480 = _DAT_1419b3480 - (ulonglong)uVar3;
      DAT_1419b34a0 = DAT_1419b34a0 + -1;
      _DAT_1419b3488 = _DAT_1419b3488 - (uVar2 & 0xffffffff);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3548);
      FUN_14030bb00();
    }
    DAT_1419b3530 = DAT_1419b3530 - *(int *)(param_1 + 0xac);
    if (*(longlong *)(param_1 + 0xb0) != 0) {
      FUN_14001ba30();
      *(undefined8 *)(param_1 + 0xb0) = 0;
    }
  }
  FUN_140335eb0(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xac) = 0;
  if (*(longlong *)(param_1 + 0x98) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xc8000000;
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x8000000;
  *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) & 0xfe;
  *(undefined8 *)(param_1 + 0x88) = 0xffffffffffffffff;
  return;
}



/* 140494f30  FUN_140494f30  size=277 */

/* [analysis] engine; 277 bytes, 54 instrs, 4 branches; callers: 32, callees: 0 */

void FUN_140494f30(longlong *param_1,longlong param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  longlong lVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  
  *param_1 = param_2;
  if (param_3 == -1) {
    lVar5 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x80);
    *(int *)((longlong)param_1 + 0x84) = *(int *)(param_2 + 0x84) + 1;
    dVar8 = *(double *)(param_2 + 0x68) * 0.5;
    dVar7 = *(double *)(param_2 + 0x70) * 0.5;
    param_1[0xc] = (longlong)(*(double *)(param_2 + 0x60) * 0.5);
    param_1[0xd] = (longlong)dVar8;
    param_1[0xe] = (longlong)dVar7;
    lVar5 = (longlong)param_3;
    dVar1 = *(double *)(&DAT_1407f4be8 + lVar5 * 0x18);
    dVar2 = *(double *)(&DAT_1407f4bf0 + lVar5 * 0x18);
    dVar3 = *(double *)(param_2 + 0x50);
    dVar4 = *(double *)(param_2 + 0x58);
    param_1[9] = (longlong)
                 ((double)param_1[0xc] * *(double *)(&DAT_1407f4be0 + lVar5 * 0x18) +
                 *(double *)(param_2 + 0x48));
    param_1[10] = (longlong)(dVar8 * dVar1 + dVar3);
    param_1[0xb] = (longlong)(dVar7 * dVar2 + dVar4);
    param_1[0xf] = (longlong)(*(double *)(param_2 + 0x78) * 0.5);
    lVar5 = lVar5 + *(longlong *)(param_2 + 0x88) * 8;
  }
  param_1[0x11] = lVar5;
  iVar6 = (int)*(float *)(DAT_140807c28 + 0xc + (longlong)*(int *)((longlong)param_1 + 0x84) * 0x10)
  ;
  *(int *)((longlong)param_1 + 0xac) = iVar6;
  if (0x4000 < iVar6) {
    *(undefined4 *)((longlong)param_1 + 0xac) = 0x4000;
    return;
  }
  if (iVar6 < 0x40) {
    *(uint *)(param_1 + 0x12) = *(uint *)(param_1 + 0x12) | 1;
    *(undefined4 *)((longlong)param_1 + 0xac) = 0;
  }
  return;
}



/* 140495050  FUN_140495050  size=210 */

/* [analysis] engine; 210 bytes, 41 instrs, 9 branches; callers: 3, callees: 0 */

void FUN_140495050(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  do {
    *(undefined4 *)((longlong)param_1 + 0x94) = DAT_140855110;
    if (DAT_1419b34dc != param_1) {
      lVar1 = param_1[0x1f];
      lVar2 = param_1[0x20];
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419b34e4 = 0;
          DAT_1419b34dc = (longlong *)0x0;
        }
        else {
          *(undefined8 *)(lVar2 + 0xf8) = 0;
          DAT_1419b34e4 = param_1[0x20];
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0x100) = 0;
        DAT_1419b34dc = (longlong *)param_1[0x1f];
      }
      else {
        *(longlong *)(lVar1 + 0x100) = lVar2;
        *(longlong *)(param_1[0x20] + 0xf8) = param_1[0x1f];
      }
      param_1[0x20] = 0;
      param_1[0x1f] = (longlong)DAT_1419b34dc;
      if (DAT_1419b34dc != (longlong *)0x0) {
        DAT_1419b34dc[0x20] = (longlong)param_1;
        DAT_1419b34dc = param_1;
      }
    }
    param_1 = (longlong *)*param_1;
  } while (param_1 != (longlong *)0x0);
  return;
}



/* 140495130  FUN_140495130  size=259 */

/* [analysis] win32-platform; 259 bytes, 53 instrs, 9 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 2, callees: 0 */

void FUN_140495130(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  do {
    *(undefined4 *)((longlong)param_1 + 0x94) = DAT_140855110;
    if (DAT_1419b34dc != param_1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
      lVar1 = param_1[0x1f];
      lVar2 = param_1[0x20];
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419b34e4 = 0;
          DAT_1419b34dc = (longlong *)0x0;
        }
        else {
          *(undefined8 *)(lVar2 + 0xf8) = 0;
          DAT_1419b34e4 = param_1[0x20];
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0x100) = 0;
        DAT_1419b34dc = (longlong *)param_1[0x1f];
      }
      else {
        *(longlong *)(lVar1 + 0x100) = lVar2;
        *(longlong *)(param_1[0x20] + 0xf8) = param_1[0x1f];
      }
      param_1[0x20] = 0;
      param_1[0x1f] = (longlong)DAT_1419b34dc;
      if (DAT_1419b34dc != (longlong *)0x0) {
        DAT_1419b34dc[0x20] = (longlong)param_1;
        DAT_1419b34dc = param_1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
    }
    param_1 = (longlong *)*param_1;
  } while (param_1 != (longlong *)0x0);
  return;
}



/* 140495290  FUN_140495290  size=31 */

/* [analysis] engine; 31 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140495290(longlong param_1)

{
  FUN_140494de0();
  sePartVBO::~sePartVBO((sePartVBO *)(param_1 + 0x98));
  return;
}



/* 140495380  FUN_140495380  size=270 */

/* [analysis] engine; 270 bytes, 73 instrs, 4 branches; text: "seGalBlock::InitParticles(): Unable
   to map the vertex buffer "; callers: 0, callees: 2 */

undefined8 FUN_140495380(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 < 1) {
    return 0;
  }
  *(int *)(param_1 + 0x44) = iVar5;
  *(int *)(param_1 + 0x48) = iVar5;
  *(int *)(param_1 + 0x30) = iVar5 * 0x18;
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x3c));
  (*DAT_140802000)(0x8892,*(undefined4 *)(param_1 + 0x30),0,0x88e4);
  lVar1 = (*DAT_140802168)(0x8892,0x88b9);
  if (lVar1 == 0) {
    FUN_14029dca0("seGalBlock::InitParticles(): Unable to map the vertex buffer\n");
    return 0;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    puVar4 = (undefined4 *)(lVar1 + 0x10);
    lVar3 = 0;
    do {
      lVar2 = *(longlong *)(param_1 + 0x18) + lVar3;
      *(undefined8 *)(puVar4 + -4) = *(undefined8 *)(lVar2 + 0x24);
      puVar4[-2] = *(undefined4 *)(lVar2 + 0x2c);
      puVar4[-1] = *(undefined4 *)(lVar2 + 0x1c);
      *puVar4 = *(undefined4 *)(lVar2 + 0x20);
      FUN_140464ae0(lVar2,(longlong)iVar5 * 0x18 + 0x14 + lVar1);
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 6;
      lVar3 = lVar3 + 0xb0;
    } while (iVar5 < *(int *)(param_1 + 0x14));
  }
  (*DAT_140802180)(0x8892);
  return 1;
}



/* 140495500  sePartVBO::~sePartVBO  size=112 */

/* [analysis] engine; 112 bytes, 31 instrs, 2 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void __thiscall sePartVBO::~sePartVBO(sePartVBO *this)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  pvVar2 = (this->sePartVBO_data).offset_0x10;
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0xb0,*p_Var1,(_func_void_void_ptr *)&LAB_14001f2b0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xb0 + 8);
  }
  (this->sePartVBO_data).offset_0x20 = &vftable.deleting_destructor;
  FUN_140335eb0();
  if (this->vftablePtr != (sePartVBO_vftable *)0x0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 140495620  FUN_140495620  size=693 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 693 bytes, 136 instrs, 20 branches; text: "PassGalaxiesTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderGalaxiesTime"
   "RenderProceduralGalaxies"; callers: 1, callees: 12 */

void FUN_140495620(void)

{
  longlong lVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 auStack_278 [32];
  undefined1 local_258 [128];
  undefined1 local_1d8 [120];
  undefined1 local_160 [328];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_278;
  pcVar3 = &DAT_1419faa68;
  if (DAT_1419faa60 != (char *)0x0) {
    pcVar3 = DAT_1419faa60;
  }
  pcVar4 = &DAT_1419fb268;
  if (DAT_1419fb260 != (char *)0x0) {
    pcVar4 = DAT_1419fb260;
  }
  if (*pcVar4 == '\0') {
    pcVar4 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar4 = DAT_1419fb060;
    }
    if (*pcVar4 == '\0') {
      pcVar4 = &DAT_1419fab68;
      if (DAT_1419fab60 != (char *)0x0) {
        pcVar4 = DAT_1419fab60;
      }
      if (*pcVar4 == '\0') {
        pcVar4 = &DAT_1419fac68;
        if (DAT_1419fac60 != (char *)0x0) {
          pcVar4 = DAT_1419fac60;
        }
        if (*pcVar4 == '\0') {
          pcVar4 = &DAT_1419fad68;
          if (DAT_1419fad60 != (char *)0x0) {
            pcVar4 = DAT_1419fad60;
          }
          if (*pcVar4 == '\0') {
            pcVar4 = &DAT_1419fae68;
            if (DAT_1419fae60 != (char *)0x0) {
              pcVar4 = DAT_1419fae60;
            }
            if (*pcVar4 == '\0') {
              bVar2 = false;
              goto LAB_1404956f7;
            }
          }
        }
      }
    }
  }
  bVar2 = true;
LAB_1404956f7:
  if ((*pcVar3 != '\0') || (bVar2)) {
    FUN_14004a020(local_258);
    FUN_1404a57d0(local_258,&DAT_1419d46d0);
    FUN_14057bd40(&DAT_1419d46d0,local_1d8,local_160);
    DAT_1407fad64 = 0;
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799850 == '\0') {
        lVar1 = (longlong)DAT_140799848 * 8;
        if (*(longlong *)(&DAT_141a0be88 + lVar1) == 0) {
          _DAT_140799890 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_140799890 = *(undefined8 *)(&DAT_141a0be88 + lVar1);
        }
        _DAT_140799898 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar1) = &PTR_s_PassGalaxiesTime_140799840;
        FUN_1401e2790(&PTR_s_PassGalaxiesTime_140799840);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_PassGalaxiesTime_140799840);
      }
    }
    FUN_140491da0(DAT_14080b560,local_258);
    FUN_1401e3e70(&PTR_s_PassGalaxiesTime_140799840);
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799430 == '\0') {
        lVar1 = (longlong)DAT_140799428 * 8;
        if (*(longlong *)(&DAT_141a0be88 + lVar1) == 0) {
          _DAT_140799470 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_140799470 = *(undefined8 *)(&DAT_141a0be88 + lVar1);
        }
        _DAT_140799478 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar1) = &PTR_s_RenderGalaxiesTime_140799420;
        FUN_1401e2790(&PTR_s_RenderGalaxiesTime_140799420);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_RenderGalaxiesTime_140799420);
      }
    }
    FUN_14048dd70(&DAT_1407fad60);
    FUN_1401e3e70(&PTR_s_RenderGalaxiesTime_140799420);
    FUN_14030fb00(L"RenderProceduralGalaxies");
  }
  return;
}



/* 140495940  FUN_140495940  size=199 */

/* [analysis] engine; 199 bytes, 59 instrs, 11 branches; text: "seGalNodeCache::DeleteNode";
   callers: 0, callees: 4 */

int FUN_140495940(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_1404945c0();
  if (iVar2 == 0) {
    lVar1 = *param_2;
    if (lVar1 == 0) {
      FUN_14048dc70();
    }
    else {
      if (*(longlong **)(lVar1 + 8) == param_2) {
        *(undefined8 *)(lVar1 + 8) = 0;
      }
      if (*(longlong **)(*param_2 + 0x10) == param_2) {
        *(undefined8 *)(*param_2 + 0x10) = 0;
      }
      if (*(longlong **)(*param_2 + 0x18) == param_2) {
        *(undefined8 *)(*param_2 + 0x18) = 0;
      }
      if (*(longlong **)(*param_2 + 0x20) == param_2) {
        *(undefined8 *)(*param_2 + 0x20) = 0;
      }
      if (*(longlong **)(*param_2 + 0x28) == param_2) {
        *(undefined8 *)(*param_2 + 0x28) = 0;
      }
      if (*(longlong **)(*param_2 + 0x30) == param_2) {
        *(undefined8 *)(*param_2 + 0x30) = 0;
      }
      if (*(longlong **)(*param_2 + 0x38) == param_2) {
        *(undefined8 *)(*param_2 + 0x38) = 0;
      }
      if (*(longlong **)(*param_2 + 0x40) == param_2) {
        *(undefined8 *)(*param_2 + 0x40) = 0;
      }
      FUN_1400627c0(param_1 + 0x28,param_2);
    }
  }
  FUN_14030fb00(L"seGalNodeCache::DeleteNode");
  return iVar2;
}



/* 140495a10  FUN_140495a10  size=149 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 149 bytes, 32 instrs, 2 branches; callers: 12, callees: 2 */

void FUN_140495a10(void)

{
  double dVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  lVar2 = FUN_140062830(&DAT_1419b34a8);
  DAT_14080b560 = lVar2;
  *(undefined8 *)(lVar2 + 0x80) = 0;
  *(undefined8 *)(lVar2 + 0x88) = 0;
  *(undefined8 *)(lVar2 + 0x60) = 0x41f2a05f20000000;
  *(undefined8 *)(lVar2 + 0x68) = 0x41f2a05f20000000;
  *(undefined8 *)(lVar2 + 0x70) = 0x41f2a05f20000000;
  dVar1 = *(double *)(lVar2 + 0x60) * *(double *)(lVar2 + 0x60) + 2.5e+19 + 2.5e+19;
  if (dVar1 < 0.0) {
    uVar3 = FUN_14014eb10();
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar1;
    auVar4 = sqrtpd(ZEXT816(0),auVar4);
    uVar3 = auVar4._0_8_;
  }
  *(undefined8 *)(lVar2 + 0x78) = uVar3;
  uVar3 = uRam0000000141a0c168;
  *(undefined8 *)(lVar2 + 0x48) = _DAT_141a0c160;
  *(undefined8 *)(lVar2 + 0x50) = uVar3;
  *(undefined8 *)(lVar2 + 0x58) = DAT_141a0c170;
  return;
}



/* 140495ab0  FUN_140495ab0  size=458 */

/* [analysis] engine; 458 bytes, 112 instrs, 13 branches; callers: 7, callees: 2 */

longlong FUN_140495ab0(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  iVar2 = *(int *)(param_2 + 4);
  while( true ) {
    if (9 < iVar2) {
      return 0;
    }
    if (iVar2 == 0) break;
    if (*(longlong *)(param_1 + 8) == 0) {
      uVar3 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 8) = uVar3;
      FUN_140494f30(uVar3,param_1,0);
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
      uVar3 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x10) = uVar3;
      FUN_140494f30(uVar3,param_1,1);
    }
    if (*(longlong *)(param_1 + 0x18) == 0) {
      uVar3 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x18) = uVar3;
      FUN_140494f30(uVar3,param_1,2);
    }
    if (*(longlong *)(param_1 + 0x20) == 0) {
      uVar3 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x20) = uVar3;
      FUN_140494f30(uVar3,param_1,3);
    }
    if (*(longlong *)(param_1 + 0x28) == 0) {
      uVar3 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
      FUN_140494f30(uVar3,param_1,4);
    }
    if (*(longlong *)(param_1 + 0x30) == 0) {
      uVar3 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x30) = uVar3;
      FUN_140494f30(uVar3,param_1,5);
    }
    if (*(longlong *)(param_1 + 0x38) == 0) {
      uVar3 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x38) = uVar3;
      FUN_140494f30(uVar3,param_1,6);
    }
    if (*(longlong *)(param_1 + 0x40) == 0) {
      uVar3 = FUN_140062830(&DAT_1419b34a8);
      *(undefined8 *)(param_1 + 0x40) = uVar3;
      FUN_140494f30(uVar3,param_1,7);
    }
    iVar2 = *(int *)(param_2 + 4);
    piVar1 = (int *)(param_1 + 0x84);
    uVar4 = (*(longlong *)(param_2 + 8) >> ((((char)iVar2 - (char)*piVar1) + -1) * '\x03' & 0x3fU))
            + *(longlong *)(param_1 + 0x88) * -8;
    if (7 < uVar4) {
      return 0;
    }
    param_1 = *(longlong *)(param_1 + 8 + uVar4 * 8);
    if (iVar2 == *piVar1 + 1) {
      return param_1;
    }
  }
  return param_1;
}



/* 140495c80  FUN_140495c80  size=120 */

/* [analysis] engine; 120 bytes, 31 instrs, 5 branches; callers: 7, callees: 2 */

longlong FUN_140495c80(longlong param_1,longlong param_2)

{
  int iVar1;
  
  FUN_140495130();
  if (((*(byte *)(param_1 + 0x90) & 1) == 0) && ((*(uint *)(param_1 + 0xa0) & 0x7ffffff) == 0)) {
    FUN_140490250(&DAT_1419b3480,param_1);
  }
  if ((*(byte *)(param_1 + 0xa0) & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xac))) {
      return (longlong)iVar1 * 0xb0 + *(longlong *)(param_1 + 0xb0);
    }
  }
  return 0;
}



/* 140495d00  FUN_140495d00  size=104 */

/* [analysis] engine; 104 bytes, 32 instrs, 7 branches; callers: 1, callees: 0 */

longlong FUN_140495d00(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 < 10) {
    while ((iVar2 = *(int *)(param_1 + 0x84), iVar2 != 0 || (*(longlong *)(param_1 + 0x88) != -1)))
    {
      if (iVar1 == 0) {
        return param_1;
      }
      uVar3 = (*(longlong *)(param_2 + 8) >> ((((char)iVar1 - (char)iVar2) + -1) * '\x03' & 0x3fU))
              + *(longlong *)(param_1 + 0x88) * -8;
      if (7 < uVar3) {
        return 0;
      }
      param_1 = *(longlong *)(param_1 + 8 + uVar3 * 8);
      if (param_1 == 0) {
        return 0;
      }
      if (iVar1 == iVar2 + 1) {
        return param_1;
      }
    }
  }
  return 0;
}



/* 140495da0  FUN_140495da0  size=234 */

/* [analysis] win32-platform; 234 bytes, 59 instrs, 6 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 1 */

ulonglong FUN_140495da0(LPCRITICAL_SECTION param_1,longlong param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  PRTL_CRITICAL_SECTION_DEBUG p_Var5;
  
  p_Var5 = param_1[3].DebugInfo + (longlong)*(short *)(*(longlong *)(param_2 + 0x80) + 0x6a) * 9;
  if ((p_Var5[2].Flags & 1) != 0) {
    return CONCAT71((int7)((ulonglong)*(longlong *)(param_2 + 0x80) >> 8),1);
  }
  bVar4 = FUN_14049b140(p_Var5);
  if (bVar4 != 0) {
    EnterCriticalSection(param_1);
    uVar2 = *(uint *)((longlong)&p_Var5[2].ProcessLocksList.Flink + 4);
    uVar3 = *(uint *)&p_Var5[2].ProcessLocksList.Flink;
    if ((uVar2 != 0) || (uVar3 != 0)) {
      *(ulonglong *)&param_1[2].LockCount = *(longlong *)&param_1[2].LockCount + (ulonglong)uVar2;
      param_1[2].DebugInfo =
           (PRTL_CRITICAL_SECTION_DEBUG)((longlong)&(param_1[2].DebugInfo)->Type + (ulonglong)uVar3)
      ;
      if ((uVar2 != 0) || (uVar3 != 0)) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        DAT_140e62fd8 = DAT_140e62fd8 + (ulonglong)uVar2;
        DAT_140e63028 = DAT_140e63028 + (ulonglong)uVar3;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      }
    }
    piVar1 = (int *)((longlong)&param_1[3].LockSemaphore + 4);
    *piVar1 = *piVar1 + *(int *)&p_Var5[1].CriticalSection;
    param_1[3].RecursionCount =
         param_1[3].RecursionCount + *(int *)((longlong)&p_Var5[1].ProcessLocksList.Flink + 4);
    LeaveCriticalSection(param_1);
  }
  return (ulonglong)bVar4;
}



/* 140495e90  FUN_140495e90  size=200 */

/* [analysis] engine; 200 bytes, 57 instrs, 7 branches; callers: 1, callees: 3 */

undefined8 FUN_140495e90(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = (longlong)*(short *)(*(longlong *)(param_2 + 0x80) + 0x6a) * 0x1b0 +
          *(longlong *)(param_1 + 0x78);
  if ((*(byte *)(lVar4 + 0x88) & 1) != 0) {
    return CONCAT71((int7)((ulonglong)*(longlong *)(param_2 + 0x80) >> 8),1);
  }
  iVar3 = *(int *)(param_2 + 0x44);
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28) + -1;
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
    }
  }
  uVar2 = FUN_14049b390(lVar4,*(undefined8 *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar3 * 8),
                        *(undefined8 *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar3 * 8));
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (((DAT_141a08730 == 2) && (DAT_141a07818 == '\0')) && (*(int *)(param_2 + 0x58) != 1)) {
    uVar2 = FUN_1405d2a80(&DAT_141a07500,0x14,param_2);
    return uVar2;
  }
  uVar2 = FUN_140495da0(param_1,param_2);
  return uVar2;
}



/* 140495f60  FUN_140495f60  size=444 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 444 bytes, 110 instrs, 10 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Deleting
   subsystems of galaxy "%s" "; callers: 2, callees: 8 */

void FUN_140495f60(LPCRITICAL_SECTION param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  PRTL_CRITICAL_SECTION_DEBUG p_Var9;
  undefined1 auStackY_78 [32];
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_78;
  p_Var9 = param_1[3].DebugInfo + (longlong)param_2 * 9;
  p_Var9[2].Flags = p_Var9[2].Flags & 0xf8000010;
  p_Var9[2].Flags = p_Var9[2].Flags | 0x10;
  lVar6 = FUN_1401bfd20(&p_Var9->CriticalSection);
  if ((lVar6 != 0) &&
     (lVar5._0_2_ = p_Var9->Type, lVar5._2_2_ = p_Var9->CreatorBackTraceIndex,
     lVar5._4_4_ = *(undefined4 *)&p_Var9->field_0x4, lVar6 == lVar5)) {
    *(undefined2 *)(lVar6 + 0x6a) = 0xffff;
    puVar7 = (undefined8 *)FUN_1404645e0(lVar6,local_48);
    if (0xf < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    FUN_14029dec0("Deleting subsystems of galaxy \"%s\"\n",puVar7);
    if (0xf < local_30) {
      if (0xfff < local_30 + 1) {
        if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  EnterCriticalSection(param_1);
  uVar2 = *(uint *)&p_Var9[2].ProcessLocksList.Flink;
  uVar3 = *(uint *)((longlong)&p_Var9[2].ProcessLocksList.Flink + 4);
  uVar8 = (ulonglong)uVar3;
  if ((uVar3 != 0) || (uVar2 != 0)) {
    *(ulonglong *)&param_1[2].LockCount = *(longlong *)&param_1[2].LockCount - uVar8;
    param_1[2].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((longlong)param_1[2].DebugInfo - (ulonglong)uVar2);
    FUN_14030bb00(uVar8,uVar8,(ulonglong)uVar2);
  }
  piVar1 = (int *)((longlong)&param_1[3].LockSemaphore + 4);
  *piVar1 = *piVar1 - *(int *)&p_Var9[1].CriticalSection;
  param_1[3].RecursionCount =
       param_1[3].RecursionCount - *(int *)((longlong)&p_Var9[1].ProcessLocksList.Flink + 4);
  LeaveCriticalSection(param_1);
  FUN_14049fec0(p_Var9);
  lVar6._0_4_ = p_Var9[2].EntryCount;
  lVar6._4_4_ = p_Var9[2].ContentionCount;
  if (lVar6 != 0) {
    (*DAT_140800db8)();
    p_Var9[2].EntryCount = 0;
    p_Var9[2].ContentionCount = 0;
  }
  p_Var9[2].Flags = p_Var9[2].Flags & 0xc8000000;
  p_Var9[2].Flags = p_Var9[2].Flags | 0x8000000;
  *(byte *)&p_Var9[2].CreatorBackTraceIndexHigh = (byte)p_Var9[2].CreatorBackTraceIndexHigh & 0xfe;
  if (-1 < param_2) {
    EnterCriticalSection(param_1);
    FUN_1404964b0(param_1,param_2);
    p_Var9 = param_1[3].DebugInfo;
    uVar4 = *(undefined4 *)&param_1[1].LockSemaphore;
    p_Var9[(longlong)param_2 * 9 + 3].Type = (short)uVar4;
    p_Var9[(longlong)param_2 * 9 + 3].CreatorBackTraceIndex = (short)((uint)uVar4 >> 0x10);
    *(int *)&param_1[1].LockSemaphore = param_2;
    *(int *)&param_1[2].SpinCount = (int)param_1[2].SpinCount + -1;
    LeaveCriticalSection(param_1);
  }
  return;
}



/* 140496130  FUN_140496130  size=80 */

/* [analysis] engine; 80 bytes, 23 instrs, 4 branches; callers: 1, callees: 1 */

undefined8 FUN_140496130(longlong param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != -1) {
    lVar3 = (longlong)iVar1 * 0x1b0 + *(longlong *)(param_1 + 0x78);
    uVar2 = *(uint *)(lVar3 + 0x88);
    if ((((uVar2 & 0x7ffffff) == 0) || ((uVar2 & 1) != 0)) &&
       (*(uint *)(lVar3 + 0x78) < DAT_140855110 - 5U)) {
      FUN_140495f60(param_1,iVar1);
      return 1;
    }
  }
  return 0;
}



/* 140496190  FUN_140496190  size=120 */

/* [analysis] engine; 120 bytes, 28 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140496190(undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (-1 < *(short *)(param_2 + 0x6a)) {
    iVar1 = 0;
    lVar2 = (longlong)*(short *)(param_2 + 0x6a) * 0x1b0 + DAT_1407fae98;
    if (0 < *(int *)(lVar2 + 0x11c)) {
      lVar3 = 0;
      do {
        if (*(longlong *)(lVar3 + 0x58 + *(longlong *)(lVar2 + 0x130)) != 0) {
          FUN_1405413d0();
        }
        iVar1 = iVar1 + 1;
        lVar3 = lVar3 + 0x60;
      } while (iVar1 < *(int *)(lVar2 + 0x11c));
    }
  }
  return;
}



/* 140496240  FUN_140496240  size=100 */

/* [analysis] win32-platform; 100 bytes, 25 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_140496240(longlong param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) || (param_3 != 0)) {
    *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + (ulonglong)param_2;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + (ulonglong)param_3;
    if ((param_2 != 0) || (param_3 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + (ulonglong)param_2;
      DAT_140e63028 = DAT_140e63028 + (ulonglong)param_3;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
  }
  return;
}



/* 1404962e0  FUN_1404962e0  size=139 */

/* [analysis] engine; 139 bytes, 33 instrs, 3 branches; callers: 2, callees: 1 */

void FUN_1404962e0(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if (-1 < param_2) {
    lVar1 = (longlong)param_2 * 0x1b0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 0x78 + lVar1) = DAT_140855110;
    if (*(int *)(param_1 + 0x48) != param_2) {
      FUN_1404964b0(param_1,param_2);
      *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 0x98 + lVar1) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 0x94 + lVar1) =
           *(undefined4 *)(param_1 + 0x48);
      if (*(int *)(param_1 + 0x48) != -1) {
        *(int *)((longlong)*(int *)(param_1 + 0x48) * 0x1b0 + 0x98 + *(longlong *)(param_1 + 0x78))
             = param_2;
        *(int *)(param_1 + 0x48) = param_2;
      }
    }
  }
  return;
}



/* 140496380  FUN_140496380  size=98 */

/* [analysis] win32-platform; 98 bytes, 29 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

undefined8 FUN_140496380(LPCRITICAL_SECTION param_1,int param_2)

{
  undefined4 uVar1;
  PRTL_CRITICAL_SECTION_DEBUG p_Var2;
  
  if (param_2 < 0) {
    return 0;
  }
  EnterCriticalSection(param_1);
  FUN_1404964b0(param_1,param_2);
  p_Var2 = param_1[3].DebugInfo;
  uVar1 = *(undefined4 *)&param_1[1].LockSemaphore;
  p_Var2[(longlong)param_2 * 9 + 3].Type = (short)uVar1;
  p_Var2[(longlong)param_2 * 9 + 3].CreatorBackTraceIndex = (short)((uint)uVar1 >> 0x10);
  *(int *)&param_1[2].SpinCount = (int)param_1[2].SpinCount + -1;
  *(int *)&param_1[1].LockSemaphore = param_2;
  LeaveCriticalSection(param_1);
  return 1;
}



/* 1404963f0  FUN_1404963f0  size=176 */

/* [analysis] win32-platform; 176 bytes, 42 instrs, 3 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 2, callees: 0 */

int FUN_1404963f0(LPCRITICAL_SECTION param_1)

{
  int iVar1;
  PRTL_CRITICAL_SECTION_DEBUG p_Var2;
  ULONG_PTR UVar3;
  longlong lVar4;
  
  EnterCriticalSection(param_1);
  iVar1 = *(int *)&param_1[1].LockSemaphore;
  lVar4 = (longlong)iVar1;
  if (iVar1 == -1) {
    LeaveCriticalSection(param_1);
    return -1;
  }
  p_Var2 = param_1[3].DebugInfo;
  UVar3 = param_1[1].SpinCount;
  *(undefined4 *)&param_1[1].LockSemaphore = *(undefined4 *)(p_Var2 + lVar4 * 9 + 3);
  *(undefined4 *)&p_Var2[lVar4 * 9 + 3].CriticalSection = 0xffffffff;
  if ((int)UVar3 == -1) {
    *(undefined4 *)&param_1[3].DebugInfo[lVar4 * 9 + 3].field_0x4 = 0xffffffff;
    *(int *)((longlong)&param_1[1].LockSemaphore + 4) = iVar1;
  }
  else {
    *(int *)&param_1[3].DebugInfo[lVar4 * 9 + 3].field_0x4 = (int)param_1[1].SpinCount;
    *(int *)&param_1[3].DebugInfo[(longlong)(int)param_1[1].SpinCount * 9 + 3].CriticalSection =
         iVar1;
  }
  *(int *)&param_1[1].SpinCount = iVar1;
  *(int *)&param_1[2].SpinCount = (int)param_1[2].SpinCount + 1;
  LeaveCriticalSection(param_1);
  return iVar1;
}



/* 1404964b0  FUN_1404964b0  size=172 */

/* [analysis] engine; 172 bytes, 33 instrs, 3 branches; callers: 3, callees: 0 */

void FUN_1404964b0(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar3 = *(longlong *)(param_1 + 0x78);
  lVar5 = (longlong)param_2 * 0x1b0;
  iVar1 = *(int *)(lVar5 + 0x94 + lVar3);
  iVar2 = *(int *)(lVar5 + 0x98 + lVar3);
  if (iVar1 == -1) {
    if (iVar2 == -1) {
      *(undefined8 *)(param_1 + 0x44) = 0xffffffffffffffff;
      return;
    }
    *(undefined4 *)((longlong)iVar2 * 0x1b0 + 0x94 + lVar3) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 0x98 + lVar5);
    return;
  }
  lVar4 = (longlong)iVar1 * 0x1b0;
  if (iVar2 == -1) {
    *(undefined4 *)(lVar4 + 0x98 + lVar3) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 0x94 + lVar5);
    return;
  }
  *(int *)(lVar4 + 0x98 + lVar3) = iVar2;
  lVar3 = *(longlong *)(param_1 + 0x78);
  *(undefined4 *)((longlong)*(int *)(lVar3 + 0x98 + lVar5) * 0x1b0 + 0x94 + lVar3) =
       *(undefined4 *)(lVar3 + 0x94 + lVar5);
  return;
}



/* 1404965e0  FUN_1404965e0  size=267 */

/* [analysis] engine; 267 bytes, 64 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_1404965e0(void)

{
  __uint64 *p_Var1;
  void *pvVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  if (0 < DAT_1407fae48) {
    lVar4 = 0;
    do {
      pvVar2 = *(void **)(lVar4 + DAT_1407fae50);
      if (pvVar2 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
        _eh_vector_destructor_iterator_(pvVar2,0x70,*p_Var1,FUN_140482e20);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
      }
      pvVar2 = *(void **)(lVar4 + DAT_1407fae58);
      if (pvVar2 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
        _eh_vector_destructor_iterator_(pvVar2,0x70,*p_Var1,(_func_void_void_ptr *)&LAB_1400219f0);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < DAT_1407fae48);
  }
  thunk_FUN_14014aa00(DAT_1407fae50);
  thunk_FUN_14014aa00(DAT_1407fae58);
  if (DAT_1407fae98 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1407fae98 + -8);
    _eh_vector_destructor_iterator_
              (DAT_1407fae98,0x1b0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x1b0 + 8);
    DAT_1407fae98 = (void *)0x0;
  }
  return;
}



/* 140496700  FUN_140496700  size=1727 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1727 bytes, 352 instrs, 35 branches; api: FUN_14014aa00; text:
   "seGalSysModelCache::Init(): Error creating model[] array " "seGalSysModelCache::Init(): Can't
   allocate ClusWorkingArray[] " "seGalSysModelCache::Init(): Can't allocate NebWorkingArray[] ";
   callers: 1, callees: 8 */

undefined8 FUN_140496700(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *pcVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 auStackY_98 [32];
  undefined2 local_58;
  undefined2 uStack_56;
  float fStack_54;
  float local_50;
  float local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    DAT_141a0c198 = 0.0;
    DAT_141a0c1a0 = 0.0;
    DAT_141a0c190 = 0.0;
    uVar5 = FUN_140435430(&local_58,&DAT_1408505c8,0x2f);
    iVar4 = FUN_1401b49e0(&DAT_140798e20,uVar5);
    if (7 < uStack_40) {
      lVar12 = CONCAT44(fStack_54,CONCAT22(uStack_56,local_58));
      lVar9 = lVar12;
      if ((0xfff < uStack_40 * 2 + 2) &&
         (lVar9 = *(longlong *)(lVar12 + -8), 0x1f < (lVar12 - lVar9) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar9);
    }
    local_48 = 0;
    uStack_40 = 7;
    local_58 = 0;
    if ((iVar4 != -1) && (*(int *)((longlong)iVar4 * 0x4c + 0x40 + DAT_140798e24) == 5)) {
      _DAT_14075f7a4 = *(int *)((longlong)iVar4 * 0x4c + 0x44 + DAT_140798e24);
      _DAT_1407fad98 = _DAT_14075f7a4;
      if ((-1 < _DAT_14075f7a4) && (_DAT_14075f7a4 < DAT_1419b2f60)) {
        lVar9 = (longlong)_DAT_14075f7a4 * 0x5a;
        DAT_141a0c190 = (double)*(float *)(lVar9 + 0x30 + DAT_1419b2f78);
        DAT_141a0c198 = (double)*(float *)(lVar9 + 0x34 + DAT_1419b2f78);
        DAT_141a0c1a0 = (double)*(float *)(lVar9 + 0x38 + DAT_1419b2f78);
      }
    }
    _DAT_141a0c180 = 0.0;
    _DAT_141a0c188 = 0.0;
    _DAT_141a0c178 = 0.0;
    DAT_141a0c1ac = 0.0;
    _DAT_141a0c1b0 = 0.0;
    DAT_141a0c1a8 = 0.0;
    _DAT_1407fada0 = 1.0;
    _DAT_1407fada8 = 0.0;
    _DAT_1407fadb0 = 0.0;
    _DAT_1407fadb8 = 0.0;
    _DAT_1407fadc0 = 1.0;
    _DAT_1407fadc8 = 0.0;
    _DAT_1407fadd0 = 0.0;
    _DAT_1407fadd8 = 0.0;
    DAT_1407fade0 = 1.0;
    _DAT_14080b55c = 0x3f800000;
    uVar5 = FUN_140435430(&local_58,&DAT_140850588,0x2f);
    iVar4 = FUN_1401b49e0(&DAT_140798e20,uVar5);
    if (7 < uStack_40) {
      lVar12 = CONCAT44(fStack_54,CONCAT22(uStack_56,local_58));
      lVar9 = lVar12;
      if ((0xfff < uStack_40 * 2 + 2) &&
         (lVar9 = *(longlong *)(lVar12 + -8), 0x1f < (lVar12 - lVar9) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar9);
    }
    local_48 = 0;
    uStack_40 = 7;
    local_58 = 0;
    if ((iVar4 != -1) && (*(int *)((longlong)iVar4 * 0x4c + 0x40 + DAT_140798e24) == 1)) {
      DAT_14075f7a0 = *(int *)((longlong)iVar4 * 0x4c + 0x44 + DAT_140798e24);
      DAT_1407fadf8 = DAT_14075f7a0;
      if ((-1 < DAT_14075f7a0) && (DAT_14075f7a0 < DAT_140829798)) {
        lVar12 = (longlong)DAT_14075f7a0 * 0xb0;
        _DAT_14080b55c = *(undefined4 *)(lVar12 + 0x20 + DAT_1408297a8);
        lVar9 = (longlong)DAT_14075f7a0 * 0xb0;
        uVar5 = *(undefined8 *)(lVar9 + 0x24 + DAT_1408297a8);
        DAT_141a0c1a8 = (float)uVar5;
        DAT_141a0c1ac = (float)((ulonglong)uVar5 >> 0x20);
        _DAT_141a0c1b0 = *(float *)(lVar9 + 0x2c + DAT_1408297a8);
        _DAT_141a0c178 = (double)DAT_141a0c1a8;
        _DAT_141a0c180 = (double)DAT_141a0c1ac;
        _DAT_141a0c188 = (double)_DAT_141a0c1b0;
        FUN_1400477f0(DAT_1408297a8 + 0x30 + lVar12,&local_58);
        _DAT_1407fada0 = (double)(float)CONCAT22(uStack_56,local_58);
        _DAT_1407fada8 = (double)fStack_54;
        _DAT_1407fadb0 = (double)local_50;
        _DAT_1407fadb8 = (double)local_4c;
        _DAT_1407fadc0 = (double)(float)local_48;
        _DAT_1407fadc8 = (double)local_48._4_4_;
        _DAT_1407fadd0 = (double)(float)uStack_40;
        _DAT_1407fadd8 = (double)uStack_40._4_4_;
        DAT_1407fade0 = (double)local_38;
      }
    }
    _DAT_1407faeb0 = 0;
    _DAT_1407faea0 = 0;
    DAT_1407fae90 = 0;
    _DAT_1407faea8 = 0;
    _DAT_1407faebc = 0;
    DAT_1407faeb8 = 0;
    uVar11 = (ulonglong)DAT_1407fae94;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar11;
    uVar6 = SUB168(ZEXT816(0x1b0) * auVar1,0);
    if (SUB168(ZEXT816(0x1b0) * auVar1,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    lVar9 = uVar6 + 8;
    if (0xfffffffffffffff7 < uVar6) {
      lVar9 = -1;
    }
    puVar7 = (ulonglong *)FUN_1400ca748(lVar9,&PTR_14062d8a0);
    if (puVar7 == (ulonglong *)0x0) {
      puVar7 = (ulonglong *)0x0;
    }
    else {
      *puVar7 = uVar11;
      puVar7 = puVar7 + 1;
      _eh_vector_constructor_iterator_
                (puVar7,0x1b0,uVar11,seGalPartVBO::seGalPartVBO,
                 sePartVBO::sePartVBO_Constructor_or_Destructor);
    }
    DAT_1407fae98 = puVar7;
    if (puVar7 != (ulonglong *)0x0) {
      iVar4 = 0;
      if (0 < DAT_1407fae94) {
        lVar9 = 0;
        do {
          iVar4 = iVar4 + 1;
          *(int *)((longlong)DAT_1407fae98 + lVar9 + 0x90) = iVar4;
          lVar9 = lVar9 + 0x1b0;
        } while (iVar4 < DAT_1407fae94);
      }
      *(undefined4 *)(DAT_1407fae98 + (longlong)(DAT_1407fae94 + -1) * 0x36 + 0x12) = 0xffffffff;
      DAT_1407fae48 = DAT_141a07504;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = (longlong)DAT_141a07504;
      uVar5 = SUB168(ZEXT816(8) * auVar2,0);
      if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
        uVar5 = 0xffffffffffffffff;
      }
      DAT_1407fae50 = FUN_1400ca748(uVar5,&PTR_14062d8a0);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = (longlong)DAT_1407fae48;
      uVar5 = SUB168(ZEXT816(8) * auVar3,0);
      if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
        uVar5 = 0xffffffffffffffff;
      }
      DAT_1407fae58 = FUN_1400ca748(uVar5,&PTR_14062d8a0);
      if (DAT_1407fae50 == 0) {
        pcVar10 = "seGalSysModelCache::Init(): Can\'t allocate ClusWorkingArray[]\n";
      }
      else {
        if (DAT_1407fae58 != 0) {
          iVar4 = 0;
          if (0 < DAT_1407fae48) {
            lVar9 = 0;
            do {
              puVar8 = (undefined8 *)FUN_1400ca748(0x700008,&PTR_14062d8a0);
              if (puVar8 == (undefined8 *)0x0) {
                puVar8 = (undefined8 *)0x0;
              }
              else {
                *puVar8 = 0x10000;
                puVar8 = puVar8 + 1;
                _eh_vector_constructor_iterator_
                          (puVar8,0x70,0x10000,(_func_void_void_ptr *)&LAB_140060b70,FUN_140482e20);
              }
              *(undefined8 **)(DAT_1407fae50 + lVar9) = puVar8;
              puVar8 = (undefined8 *)FUN_1400ca748(0x380008,&PTR_14062d8a0);
              if (puVar8 == (undefined8 *)0x0) {
                puVar8 = (undefined8 *)0x0;
              }
              else {
                *puVar8 = 0x8000;
                puVar8 = puVar8 + 1;
                _eh_vector_constructor_iterator_
                          (puVar8,0x70,0x8000,(_func_void_void_ptr *)&LAB_1400217a0,
                           (_func_void_void_ptr *)&LAB_1400219f0);
              }
              *(undefined8 **)(DAT_1407fae58 + lVar9) = puVar8;
              if (*(longlong *)(DAT_1407fae50 + lVar9) == 0) {
                FUN_14029dca0("seGalSysModelCache::Init(): Can\'t allocate ClusWorkingArray[]\n");
                DAT_1407fae48 = 0;
                return 0;
              }
              if (*(longlong *)(DAT_1407fae58 + lVar9) == 0) {
                FUN_14029dca0("seGalSysModelCache::Init(): Can\'t allocate NebWorkingArray[]\n");
                DAT_1407fae48 = 0;
                return 0;
              }
              iVar4 = iVar4 + 1;
              lVar9 = lVar9 + 8;
            } while (iVar4 < DAT_1407fae48);
          }
          return 1;
        }
        pcVar10 = "seGalSysModelCache::Init(): Can\'t allocate NebWorkingArray[]\n";
      }
      FUN_14029dca0(pcVar10);
      thunk_FUN_14014aa00(DAT_1407fae50);
      thunk_FUN_14014aa00(DAT_1407fae58);
      DAT_1407fae48 = 0;
      return 0;
    }
    FUN_14029dca0("seGalSysModelCache::Init(): Error creating model[] array\n");
    DAT_1407fae94 = 0;
  }
  return 0;
}



/* 140496de0  FUN_140496de0  size=71 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 71 bytes, 12 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 0 */

undefined * FUN_140496de0(void)

{
  DAT_1407fae94 = 0x20;
  DAT_1407fae90 = 0;
  DAT_1407fae98 = 0;
  _DAT_1407fae60 = 0;
  _DAT_1407fae64 = 0xffffffffffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1407fae20);
  return &DAT_1407fae20;
}



/* 140496e30  FUN_140496e30  size=199 */

/* [analysis] opengl-renderer; 199 bytes, 48 instrs, 3 branches; api: glDrawElements (OPENGL32.DLL);
   callers: 5, callees: 1 */

void FUN_140496e30(longlong param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  
  pcVar2 = &DAT_1419b35b8;
  if (DAT_1419b35b0 != (char *)0x0) {
    pcVar2 = DAT_1419b35b0;
  }
  if (*pcVar2 != '\0') {
    if (*(int *)(param_1 + 0x188) == 0) {
      return;
    }
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x178));
    (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x180));
    (*DAT_140802010)(0x8893,0,(longlong)*(int *)(param_1 + 0x188) << 2,
                     *(undefined8 *)(param_1 + 400));
                    /* WARNING: Could not recover jumptable at 0x000140496ea7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    glDrawElements(0,*(undefined4 *)(param_1 + 0x188),0x1405,0);
    return;
  }
  puVar1 = &DAT_1419fae68;
  if (DAT_1419fae60 != (undefined1 *)0x0) {
    puVar1 = DAT_1419fae60;
  }
  puVar3 = &DAT_1419fad68;
  if (DAT_1419fad60 != (undefined1 *)0x0) {
    puVar3 = DAT_1419fad60;
  }
  FUN_140331e40(param_1 + 0x168,*(undefined4 *)(param_1 + 0x58),*puVar3,*puVar1);
  return;
}



/* 140496f00  FUN_140496f00  size=199 */

/* [analysis] opengl-renderer; 199 bytes, 48 instrs, 3 branches; api: glDrawElements (OPENGL32.DLL);
   callers: 5, callees: 1 */

void FUN_140496f00(longlong param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  
  pcVar2 = &DAT_1419b35b8;
  if (DAT_1419b35b0 != (char *)0x0) {
    pcVar2 = DAT_1419b35b0;
  }
  if (*pcVar2 != '\0') {
    if (*(int *)(param_1 + 0x158) == 0) {
      return;
    }
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x148));
    (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x150));
    (*DAT_140802010)(0x8893,0,(longlong)*(int *)(param_1 + 0x158) << 2,
                     *(undefined8 *)(param_1 + 0x160));
                    /* WARNING: Could not recover jumptable at 0x000140496f77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    glDrawElements(0,*(undefined4 *)(param_1 + 0x158),0x1405,0);
    return;
  }
  puVar1 = &DAT_1419fac68;
  if (DAT_1419fac60 != (undefined1 *)0x0) {
    puVar1 = DAT_1419fac60;
  }
  puVar3 = &DAT_1419fab68;
  if (DAT_1419fab60 != (undefined1 *)0x0) {
    puVar3 = DAT_1419fab60;
  }
  FUN_140331e40(param_1 + 0x138,*(undefined4 *)(param_1 + 0x54),*puVar3,*puVar1);
  return;
}



/* 140496fd0  FUN_140496fd0  size=493 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 493 bytes, 109 instrs, 19 branches; text: "seFBO::Unbind"; callers: 0,
   callees: 8 */

void FUN_140496fd0(longlong param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  char cVar5;
  undefined8 uVar6;
  
  cVar5 = DAT_140807ed4;
  uVar6 = 0;
  if (DAT_140807ed4 != '\0') {
    pcVar4 = &DAT_140e80fb8;
    if (DAT_140e80fb0 != (char *)0x0) {
      pcVar4 = DAT_140e80fb0;
    }
    if (*pcVar4 != '\0') {
      _DAT_140eac978 = 0x10001;
      _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
      _DAT_140eac97c = 0;
      _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
      DAT_140eb266c = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
      DAT_140eb2780 = &DAT_140eb26d0;
      _DAT_140eb2668 = 0;
      DAT_140eb266e = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
      FUN_140373980(&DAT_140eac970);
    }
  }
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x120) = uVar6;
  cVar2 = FUN_1404a0fe0(param_1,*(undefined4 *)(param_1 + 0x9c));
  if (cVar2 != '\0') {
    FUN_140497ab0(param_1,*(undefined4 *)(param_1 + 0x9c));
    cVar5 = DAT_140807ed4;
  }
  if (cVar5 != '\0') {
    pcVar4 = &DAT_140e80fb8;
    if (DAT_140e80fb0 != (char *)0x0) {
      pcVar4 = DAT_140e80fb0;
    }
    if (*pcVar4 != '\0') {
      FUN_140373ba0(&DAT_140eac970);
      piVar3 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
          FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
        }
      }
      else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
        FUN_140321990(DAT_14080b510,0);
      }
      FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
      piVar3 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) == 0) {
          return;
        }
      }
      else {
        if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
          return;
        }
        if (*(longlong *)(DAT_14080b510 + 0x7b48) == 0) {
          return;
        }
      }
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  return;
}



/* 1404971d0  FUN_1404971d0  size=511 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 511 bytes, 114 instrs, 20 branches; text: "seFBO::Unbind"; callers: 1,
   callees: 9 */

void FUN_1404971d0(longlong param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  char cVar5;
  undefined8 uVar6;
  
  cVar5 = DAT_140807ed4;
  uVar6 = 0;
  if (DAT_140807ed4 != '\0') {
    pcVar4 = &DAT_140e80fb8;
    if (DAT_140e80fb0 != (char *)0x0) {
      pcVar4 = DAT_140e80fb0;
    }
    if (*pcVar4 != '\0') {
      _DAT_140eac978 = 0x10001;
      _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
      _DAT_140eac97c = 0;
      _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
      DAT_140eb266c = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
      DAT_140eb2780 = &DAT_140eb26d0;
      _DAT_140eb2668 = 0;
      DAT_140eb266e = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
      FUN_140373980(&DAT_140eac970);
    }
  }
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x120) = uVar6;
  cVar2 = FUN_1404a1400(param_1,*(undefined4 *)(param_1 + 0x9c));
  if ((cVar2 != '\0') &&
     (cVar2 = FUN_1404a0fe0(param_1,*(undefined4 *)(param_1 + 0x9c)), cVar2 != '\0')) {
    FUN_140497f70(param_1,*(undefined4 *)(param_1 + 0x9c));
    cVar5 = DAT_140807ed4;
  }
  if (cVar5 != '\0') {
    pcVar4 = &DAT_140e80fb8;
    if (DAT_140e80fb0 != (char *)0x0) {
      pcVar4 = DAT_140e80fb0;
    }
    if (*pcVar4 != '\0') {
      FUN_140373ba0(&DAT_140eac970);
      piVar3 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
          FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
        }
      }
      else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
        FUN_140321990(DAT_14080b510,0);
      }
      FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
      piVar3 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) == 0) {
          return;
        }
      }
      else {
        if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
          return;
        }
        if (*(longlong *)(DAT_14080b510 + 0x7b48) == 0) {
          return;
        }
      }
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  return;
}



/* 1404973e0  FUN_1404973e0  size=922 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 922 bytes, 203 instrs, 18 branches; callers: 4, callees: 8 */

void FUN_1404973e0(undefined8 *param_1,int param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_318 [32];
  longlong local_2f8;
  longlong local_2e8;
  longlong local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined4 local_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 local_2a8 [48];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_318;
  *(int *)((longlong)param_1 + 0x10c) = *(int *)((longlong)param_1 + 0x10c) + 1;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  local_2e8 = 8;
  lVar11 = (longlong)param_2 * 0x68 + 0x38;
  do {
    lVar12 = local_2e8;
    uVar10 = *(uint *)(param_1[0x25] + lVar11);
    if (uVar10 != 0x7fffffff) {
      cVar6 = FUN_1404a1710(param_1,uVar10,param_1[0x35] + 0xe0,param_3 + 0x140);
      if (cVar6 != '\0') {
        if ((int)uVar10 < 0) {
          *(int *)((longlong)param_1 + 0x124) = *(int *)((longlong)param_1 + 0x124) + 1;
          uVar10 = ~uVar10;
          lVar7 = (longlong)(int)uVar10 * 0x60;
          if ((int)uVar10 < *(int *)((longlong)param_1 + 0xa4)) {
            if (*(longlong *)(param_1[0x26] + lVar7 + 0x58) == 0) {
              FUN_1404a4d20(param_1[0x26] + lVar7,uVar10,*param_1);
            }
            FUN_140544730(*(undefined8 *)(param_1[0x26] + 0x58 + lVar7),param_1[0x35],param_3);
          }
          if (0 < *(int *)(param_1 + 7)) {
            iVar4 = *(int *)(param_1[0x26] + 0x38 + lVar7);
            if (iVar4 != -1) {
              FUN_1404999e0(param_1,iVar4,*(undefined4 *)(param_1[0x26] + 0x3c + lVar7),param_3);
            }
          }
          if (0 < *(int *)((longlong)param_1 + 0x44)) {
            iVar4 = *(int *)(param_1[0x26] + 0x48 + lVar7);
            uVar9 = (ulonglong)iVar4;
            if (iVar4 != -1) {
              local_2d8 = param_1[1];
              uStack_2d0 = param_1[2];
              iVar5 = *(int *)(param_1[0x26] + 0x4c + lVar7);
              local_2c8 = *(undefined4 *)(param_1 + 3);
              iStack_2c4 = *(int *)((longlong)param_1 + 0x1c);
              uStack_2c0 = *(undefined4 *)(param_1 + 4);
              uStack_2bc = *(undefined4 *)((longlong)param_1 + 0x24);
              local_2b8 = *(undefined4 *)(param_1 + 5);
              uStack_2b4 = *(undefined4 *)((longlong)param_1 + 0x2c);
              uStack_2b0 = *(undefined4 *)(param_1 + 6);
              uStack_2ac = *(undefined4 *)((longlong)param_1 + 0x34);
              FUN_14004a020(local_2a8);
              lVar7 = 0x120;
              if (*(char *)(param_3 + 0x14c) == '\0') {
                lVar7 = 0x100;
              }
              dVar3 = *(double *)(lVar7 + param_3);
              if (iVar4 <= iVar5) {
                lVar12 = uVar9 * 0x70;
                do {
                  lVar7 = param_1[0x35];
                  lVar8 = param_1[0xd] + lVar12;
                  dVar16 = (double)*(float *)(lVar8 + 0xc);
                  dVar13 = (double)*(float *)(lVar8 + 8);
                  dVar14 = (double)*(float *)(lVar8 + 0x10);
                  dVar15 = dVar16 * *(double *)(lVar7 + 0x110) + dVar13 * *(double *)(lVar7 + 0xf8)
                           + dVar14 * *(double *)(lVar7 + 0x128) + *(double *)(lVar7 + 0xb0);
                  dVar17 = dVar16 * *(double *)(lVar7 + 0x118) + dVar13 * *(double *)(lVar7 + 0x100)
                           + dVar14 * *(double *)(lVar7 + 0x130) + *(double *)(lVar7 + 0xb8);
                  dVar13 = dVar16 * *(double *)(lVar7 + 0x120) + dVar13 * *(double *)(lVar7 + 0x108)
                           + dVar14 * *(double *)(lVar7 + 0x138) + *(double *)(lVar7 + 0xc0);
                  auVar18._0_8_ = dVar17 * dVar17 + dVar15 * dVar15 + dVar13 * dVar13;
                  auVar18._8_8_ = 0;
                  local_2e0 = lVar8;
                  if (auVar18._0_8_ < 0.0) {
                    dVar13 = (double)FUN_14014eb10(SUB84(auVar18._0_8_,0));
                  }
                  else {
                    auVar18 = sqrtpd(auVar18,auVar18);
                    dVar13 = auVar18._0_8_;
                  }
                  if (dVar13 <= (double)*(float *)(lVar8 + 0x34) + dVar3) {
                    iStack_2c4 = (int)uVar9 + 0x4000000;
                    local_2f8 = lVar7;
                    FUN_1404a78c0(local_2a8,&local_2d8,lVar8,param_3);
                    if ((*(char *)(param_3 + 0x14c) != '\0') &&
                       (*(int *)(param_3 + 0x2fc) < *(int *)(param_3 + 0x2f8))) {
                      lVar7 = *(longlong *)(param_3 + 0x300);
                      lVar8 = (longlong)*(int *)(param_3 + 0x2fc) * 0x40;
                      puVar1 = (undefined8 *)(lVar8 + 8 + lVar7);
                      *puVar1 = local_278;
                      puVar1[1] = uStack_270;
                      *(longlong **)(lVar8 + lVar7) = &local_2e0;
                      puVar1 = (undefined8 *)(lVar8 + 0x18 + lVar7);
                      *puVar1 = local_268;
                      puVar1[1] = uStack_260;
                      puVar2 = (undefined4 *)(lVar8 + 0x28 + lVar7);
                      *puVar2 = local_258;
                      puVar2[1] = uStack_254;
                      puVar2[2] = uStack_250;
                      puVar2[3] = uStack_24c;
                      *(float *)(lVar8 + 0x38 + lVar7) = (float)dVar13;
                      *(int *)(param_3 + 0x2fc) = *(int *)(param_3 + 0x2fc) + 1;
                    }
                  }
                  uVar10 = (int)uVar9 + 1;
                  uVar9 = (ulonglong)uVar10;
                  lVar12 = lVar12 + 0x70;
                } while ((int)uVar10 <= iVar5);
                lVar12 = local_2e8;
              }
            }
          }
        }
        else {
          FUN_1404973e0(param_1,uVar10,param_3);
        }
      }
    }
    lVar11 = lVar11 + 4;
    local_2e8 = lVar12 + -1;
  } while (local_2e8 != 0);
  *(int *)((longlong)param_1 + 0x10c) = *(int *)((longlong)param_1 + 0x10c) + -1;
  return;
}



/* 140497780  FUN_140497780  size=805 */

/* [analysis] engine; 805 bytes, 186 instrs, 20 branches; callers: 4, callees: 12 */

void FUN_140497780(undefined8 *param_1,int param_2,longlong param_3)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  
  *(int *)((longlong)param_1 + 0x10c) = *(int *)((longlong)param_1 + 0x10c) + 1;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  lVar6 = 8;
  lVar5 = (longlong)param_2 * 0x68 + 0x38;
  do {
    uVar4 = *(uint *)(lVar5 + param_1[0x25]);
    if (uVar4 != 0x7fffffff) {
      if ((int)uVar4 < 0) {
        uVar4 = ~uVar4;
        cVar1 = FUN_1404a11a0(param_1,uVar4);
        if (cVar1 != '\0') {
          if ((int)uVar4 < *(int *)((longlong)param_1 + 0xa4)) {
            pcVar3 = &DAT_1419fb268;
            if (DAT_1419fb260 != (char *)0x0) {
              pcVar3 = DAT_1419fb260;
            }
            if (*pcVar3 == '\0') {
              pcVar3 = &DAT_1419fb068;
              if (DAT_1419fb060 != (char *)0x0) {
                pcVar3 = DAT_1419fb060;
              }
              if (*pcVar3 == '\0') goto LAB_140497979;
            }
            cVar1 = FUN_1404a0e80(param_1,uVar4);
            if (cVar1 != '\0') {
              lVar2 = param_1[0x26] + (longlong)(int)uVar4 * 0x60;
              if (*(longlong *)(lVar2 + 0x58) == 0) {
                FUN_1404a4d20(lVar2,uVar4,*param_1);
              }
              fVar7 = (float)FUN_1405e9de0(DAT_1419d5abc * 10.0);
              fVar7 = (float)FUN_1405ee1b0(fVar7 + fVar7);
              *(float *)(param_3 + 0x398) = fVar7 * fVar7;
              fVar7 = (float)FUN_1405e9de0(DAT_1419d5abc * 10.0);
              fVar7 = (float)FUN_1405ee1b0(fVar7 + fVar7);
              *(float *)(param_3 + 0x39c) = fVar7 * fVar7;
              FUN_140544000(*(undefined8 *)((longlong)(int)uVar4 * 0x60 + 0x58 + param_1[0x26]),
                            param_1[0x35],param_3);
              fVar7 = (float)FUN_1405e9de0(DAT_1419d5abc * 10.0);
              fVar7 = (float)FUN_1405ee1b0(fVar7 + fVar7);
              *(float *)(param_3 + 0x398) = fVar7 * fVar7;
              fVar7 = (float)FUN_1405e9de0(DAT_1419d5abc * 100.0);
              fVar7 = (float)FUN_1405ee1b0(fVar7 + fVar7);
              *(float *)(param_3 + 0x39c) = fVar7 * fVar7;
            }
          }
LAB_140497979:
          pcVar3 = &DAT_1419fab68;
          if (DAT_1419fab60 != (char *)0x0) {
            pcVar3 = DAT_1419fab60;
          }
          if (*pcVar3 == '\0') {
            pcVar3 = &DAT_1419fac68;
            if (DAT_1419fac60 != (char *)0x0) {
              pcVar3 = DAT_1419fac60;
            }
            if (*pcVar3 != '\0') goto LAB_1404979ad;
          }
          else {
LAB_1404979ad:
            if (0 < *(int *)(param_1 + 7)) {
              cVar1 = FUN_1404a0cd0(param_1,uVar4);
              if (cVar1 != '\0') {
                FUN_14049a9e0(param_1,*(undefined4 *)
                                       ((longlong)(int)uVar4 * 0x60 + 0x38 + param_1[0x26]),
                              *(undefined4 *)((longlong)(int)uVar4 * 0x60 + 0x3c + param_1[0x26]),
                              param_3);
              }
            }
          }
          pcVar3 = &DAT_1419fad68;
          if (DAT_1419fad60 != (char *)0x0) {
            pcVar3 = DAT_1419fad60;
          }
          if (*pcVar3 == '\0') {
            pcVar3 = &DAT_1419fae68;
            if (DAT_1419fae60 != (char *)0x0) {
              pcVar3 = DAT_1419fae60;
            }
            if (*pcVar3 != '\0') goto LAB_140497a1b;
          }
          else {
LAB_140497a1b:
            if (0 < *(int *)((longlong)param_1 + 0x44)) {
              cVar1 = FUN_1404a0b20(param_1,uVar4);
              if (cVar1 != '\0') {
                FUN_140499450(param_1,*(undefined4 *)
                                       ((longlong)(int)uVar4 * 0x60 + 0x48 + param_1[0x26]),
                              *(undefined4 *)((longlong)(int)uVar4 * 0x60 + 0x4c + param_1[0x26]),
                              param_3);
              }
            }
          }
          *(int *)((longlong)param_1 + 0x124) = *(int *)((longlong)param_1 + 0x124) + 1;
        }
      }
      else {
        cVar1 = FUN_1404a1400(param_1,uVar4);
        if (cVar1 != '\0') {
          cVar1 = FUN_1404a0fe0(param_1,uVar4);
          if (cVar1 != '\0') {
            FUN_140497780(param_1,uVar4,param_3);
          }
        }
      }
    }
    lVar5 = lVar5 + 4;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) {
      *(int *)((longlong)param_1 + 0x10c) = *(int *)((longlong)param_1 + 0x10c) + -1;
      return;
    }
  } while( true );
}



/* 140497ab0  FUN_140497ab0  size=1208 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1208 bytes, 288 instrs, 42 branches; text: "PassStarsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..."; callers: 3, callees:
   22 */

void FUN_140497ab0(undefined8 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  longlong lVar9;
  uint uVar10;
  undefined *puVar11;
  longlong lVar12;
  longlong local_res8;
  
  *(int *)((longlong)param_1 + 0x10c) = *(int *)((longlong)param_1 + 0x10c) + 1;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  if (DAT_140807ed4 != '\0') {
    pcVar8 = &DAT_140e80fb8;
    if (DAT_140e80fb0 != (char *)0x0) {
      pcVar8 = DAT_140e80fb0;
    }
    if (*pcVar8 != '\0') {
      FUN_14049f970(param_1,param_2,&DAT_1407fb860);
    }
  }
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  lVar12 = (longlong)param_2 * 0x68 + 0x38;
  local_res8 = 8;
  do {
    uVar10 = *(uint *)(lVar12 + param_1[0x25]);
    if (uVar10 != 0x7fffffff) {
      if ((int)uVar10 < 0) {
        uVar10 = ~uVar10;
        bVar5 = false;
        bVar4 = false;
        if ((int)uVar10 < *(int *)((longlong)param_1 + 0xa4)) {
          pcVar8 = &DAT_1419fb268;
          if (DAT_1419fb260 != (char *)0x0) {
            pcVar8 = DAT_1419fb260;
          }
          if (*pcVar8 == '\0') {
            pcVar8 = &DAT_1419fb068;
            if (DAT_1419fb060 != (char *)0x0) {
              pcVar8 = DAT_1419fb060;
            }
            if (*pcVar8 == '\0') goto LAB_140497cb0;
          }
          cVar6 = FUN_1404a0e80(param_1,uVar10);
          if (cVar6 != '\0') {
            bVar4 = true;
            if (DAT_140807ed4 != '\0') {
              if (DAT_140799910 == '\0') {
                lVar9 = (longlong)DAT_140799908;
                if (*(longlong *)(&DAT_141a0be88 + lVar9 * 8) == 0) {
                  _DAT_140799950 = 0;
                }
                else {
                  FUN_1401e2680();
                  _DAT_140799950 = *(undefined8 *)(&DAT_141a0be88 + lVar9 * 8);
                }
                _DAT_140799958 = 0;
                *(undefined ***)(&DAT_141a0be88 + lVar9 * 8) = &PTR_s_PassStarsTime_140799900;
                FUN_1401e2790(&PTR_s_PassStarsTime_140799900);
              }
              else {
                FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                              ,PTR_s_PassStarsTime_140799900);
              }
            }
            lVar9 = param_1[0x26] + (longlong)(int)uVar10 * 0x60;
            if (*(longlong *)(lVar9 + 0x58) == 0) {
              FUN_1404a4d20(lVar9,uVar10,*param_1);
            }
            FUN_140541bf0(*(undefined8 *)(param_1[0x26] + 0x58 + (longlong)(int)uVar10 * 0x60),
                          param_1[0x35]);
            FUN_1401e3e70(&PTR_s_PassStarsTime_140799900);
          }
        }
LAB_140497cb0:
        pcVar8 = &DAT_1419fab68;
        if (DAT_1419fab60 != (char *)0x0) {
          pcVar8 = DAT_1419fab60;
        }
        if (*pcVar8 == '\0') {
          pcVar8 = &DAT_1419fac68;
          if (DAT_1419fac60 != (char *)0x0) {
            pcVar8 = DAT_1419fac60;
          }
          if (*pcVar8 != '\0') goto LAB_140497ce8;
        }
        else {
LAB_140497ce8:
          if ((0 < *(int *)(param_1 + 7)) && (cVar6 = FUN_1404a0cd0(param_1,uVar10), cVar6 != '\0'))
          {
            bVar4 = true;
            uVar1 = *(undefined4 *)((longlong)(int)uVar10 * 0x60 + 0x38 + param_1[0x26]);
            uVar2 = *(undefined4 *)((longlong)(int)uVar10 * 0x60 + 0x3c + param_1[0x26]);
            pcVar8 = &DAT_1419b35b8;
            if (DAT_1419b35b0 != (char *)0x0) {
              pcVar8 = DAT_1419b35b0;
            }
            if (*pcVar8 != '\0') {
              FUN_140331f60(param_1 + 0x27,uVar1,uVar2,param_1[0xc]);
            }
            iVar7 = DAT_1419fcd70;
            if (DAT_1419fcd70 < DAT_1419fcd6c) {
              iVar7 = DAT_1419fcd6c;
            }
            if (0 < iVar7) {
              pcVar8 = &DAT_1419fe518;
              if (DAT_1419fe510 != (char *)0x0) {
                pcVar8 = DAT_1419fe510;
              }
              if (*pcVar8 != '\0') {
                FUN_14049a460(param_1,uVar1,uVar2);
              }
            }
            if (bVar3) {
              FUN_140499ce0(param_1,uVar1,uVar2);
            }
            cVar6 = FUN_1404a09a0(param_1,uVar10);
            if (cVar6 != '\0') {
              FUN_140499f30(param_1,uVar1,uVar2);
              bVar5 = true;
            }
          }
        }
        pcVar8 = &DAT_1419fad68;
        if (DAT_1419fad60 != (char *)0x0) {
          pcVar8 = DAT_1419fad60;
        }
        if (*pcVar8 == '\0') {
          pcVar8 = &DAT_1419fae68;
          if (DAT_1419fae60 != (char *)0x0) {
            pcVar8 = DAT_1419fae60;
          }
          if (*pcVar8 != '\0') goto LAB_140497df7;
        }
        else {
LAB_140497df7:
          if ((0 < *(int *)((longlong)param_1 + 0x44)) &&
             (cVar6 = FUN_1404a0b20(param_1,uVar10), cVar6 != '\0')) {
            bVar4 = true;
            uVar1 = *(undefined4 *)((longlong)(int)uVar10 * 0x60 + 0x48 + param_1[0x26]);
            uVar2 = *(undefined4 *)((longlong)(int)uVar10 * 0x60 + 0x4c + param_1[0x26]);
            pcVar8 = &DAT_1419b35b8;
            if (DAT_1419b35b0 != (char *)0x0) {
              pcVar8 = DAT_1419b35b0;
            }
            if (*pcVar8 != '\0') {
              FUN_140331ed0(param_1 + 0x2d,uVar1,uVar2,param_1[0xd]);
            }
            iVar7 = DAT_1419fcd70;
            if (DAT_1419fcd70 < DAT_1419fcd6c) {
              iVar7 = DAT_1419fcd6c;
            }
            if (0 < iVar7) {
              pcVar8 = &DAT_1419fe618;
              if (DAT_1419fe610 != (char *)0x0) {
                pcVar8 = DAT_1419fe610;
              }
              if (*pcVar8 != '\0') {
                FUN_140498e90(param_1,uVar1,uVar2);
              }
            }
            if (bVar3) {
              FUN_140498770(param_1,uVar1,uVar2);
            }
            cVar6 = FUN_1404a0820(param_1,uVar10);
            if (cVar6 != '\0') {
              FUN_1404989c0(param_1,uVar1,uVar2);
              bVar5 = true;
            }
          }
        }
        *(int *)((longlong)param_1 + 0x124) = *(int *)((longlong)param_1 + 0x124) + 1;
        if ((DAT_140807ed4 != '\0') && (bVar4)) {
          pcVar8 = &DAT_140e80fb8;
          if (DAT_140e80fb0 != (char *)0x0) {
            pcVar8 = DAT_140e80fb0;
          }
          if (*pcVar8 != '\0') {
            puVar11 = &DAT_1407fb880;
            if (bVar5) {
              puVar11 = &DAT_1407fb870;
            }
            FUN_14049f410(param_1,uVar10,puVar11);
          }
        }
      }
      else {
        cVar6 = FUN_1404a0fe0(param_1,uVar10);
        if (cVar6 != '\0') {
          FUN_140497ab0(param_1,uVar10);
        }
      }
    }
    lVar12 = lVar12 + 4;
    local_res8 = local_res8 + -1;
    if (local_res8 == 0) {
      *(int *)((longlong)param_1 + 0x10c) = *(int *)((longlong)param_1 + 0x10c) + -1;
      return;
    }
  } while( true );
}



/* 140497f70  FUN_140497f70  size=1372 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1372 bytes, 324 instrs, 49 branches; text: "PassStarsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..."; callers: 2, callees:
   23 */

void FUN_140497f70(undefined8 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  undefined *puVar16;
  bool bVar17;
  longlong local_res18;
  longlong local_res20;
  
  *(int *)((longlong)param_1 + 0x10c) = *(int *)((longlong)param_1 + 0x10c) + 1;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  if (DAT_140807ed4 != '\0') {
    pcVar11 = &DAT_140e80fb8;
    if (DAT_140e80fb0 != (char *)0x0) {
      pcVar11 = DAT_140e80fb0;
    }
    if (*pcVar11 != '\0') {
      FUN_14049f970(param_1,param_2,&DAT_1407fb860);
    }
  }
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  local_res18 = (longlong)param_2 * 0x68 + 0x38;
  local_res20 = 8;
  do {
    uVar14 = *(uint *)(local_res18 + param_1[0x25]);
    if (uVar14 != 0x7fffffff) {
      if ((int)uVar14 < 0) {
        uVar14 = ~uVar14;
        cVar7 = FUN_1404a11a0(param_1,uVar14);
        if (cVar7 != '\0') {
          bVar17 = false;
          cVar7 = '\0';
          if ((int)uVar14 < *(int *)((longlong)param_1 + 0xa4)) {
            pcVar11 = &DAT_1419fb268;
            if (DAT_1419fb260 != (char *)0x0) {
              pcVar11 = DAT_1419fb260;
            }
            if (*pcVar11 == '\0') {
              pcVar11 = &DAT_1419fb068;
              if (DAT_1419fb060 != (char *)0x0) {
                pcVar11 = DAT_1419fb060;
              }
              if (*pcVar11 == '\0') goto LAB_14049819c;
            }
            cVar8 = FUN_1404a0e80(param_1,uVar14);
            if (cVar8 != '\0') {
              if (DAT_140807ed4 != '\0') {
                if (DAT_140799910 == '\0') {
                  lVar12 = (longlong)DAT_140799908;
                  if (*(longlong *)(&DAT_141a0be88 + lVar12 * 8) == 0) {
                    _DAT_140799950 = 0;
                  }
                  else {
                    FUN_1401e2680();
                    _DAT_140799950 = *(undefined8 *)(&DAT_141a0be88 + lVar12 * 8);
                  }
                  _DAT_140799958 = 0;
                  *(undefined ***)(&DAT_141a0be88 + lVar12 * 8) = &PTR_s_PassStarsTime_140799900;
                  FUN_1401e2790(&PTR_s_PassStarsTime_140799900);
                }
                else {
                  FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                                ,PTR_s_PassStarsTime_140799900);
                }
              }
              lVar12 = param_1[0x26] + (longlong)(int)uVar14 * 0x60;
              if (*(longlong *)(lVar12 + 0x58) == 0) {
                FUN_1404a4d20(lVar12,uVar14,*param_1);
              }
              cVar7 = FUN_1405442d0(*(undefined8 *)
                                     (param_1[0x26] + 0x58 + (longlong)(int)uVar14 * 0x60),
                                    param_1[0x35]);
              FUN_1401e3e70(&PTR_s_PassStarsTime_140799900);
            }
          }
LAB_14049819c:
          pcVar15 = DAT_1419fac60;
          pcVar11 = DAT_1419fab60;
          pcVar10 = &DAT_1419fab68;
          if (DAT_1419fab60 != (char *)0x0) {
            pcVar10 = DAT_1419fab60;
          }
          if (*pcVar10 == '\0') {
            pcVar10 = &DAT_1419fac68;
            if (DAT_1419fac60 != (char *)0x0) {
              pcVar10 = DAT_1419fac60;
            }
            if (*pcVar10 != '\0') goto LAB_1404981d4;
          }
          else {
LAB_1404981d4:
            if ((0 < *(int *)(param_1 + 7)) &&
               (cVar8 = FUN_1404a0cd0(param_1,uVar14), cVar8 != '\0')) {
              cVar7 = '\x01';
              uVar1 = *(uint *)((longlong)(int)uVar14 * 0x60 + 0x38 + param_1[0x26]);
              uVar2 = *(uint *)((longlong)(int)uVar14 * 0x60 + 0x3c + param_1[0x26]);
              pcVar10 = &DAT_1419b35b8;
              if (DAT_1419b35b0 != (char *)0x0) {
                pcVar10 = DAT_1419b35b0;
              }
              if (*pcVar10 != '\0') {
                lVar12 = param_1[0xc];
                for (uVar13 = uVar1; uVar13 <= uVar2; uVar13 = uVar13 + 1) {
                  puVar5 = *(undefined2 **)((ulonglong)uVar13 * 0x70 + lVar12);
                  pcVar10 = pcVar11;
                  if (puVar5 == &DAT_140807c20) {
                    pcVar10 = pcVar15;
                  }
                  if (pcVar10 == (char *)0x0) {
                    cVar8 = DAT_1419fab68;
                    if (puVar5 == &DAT_140807c20) {
                      cVar8 = DAT_1419fac68;
                    }
                  }
                  else {
                    cVar8 = *pcVar10;
                  }
                  if (cVar8 != '\0') {
                    *(uint *)(param_1[0x2c] + (longlong)*(int *)(param_1 + 0x2b) * 4) = uVar13;
                    *(int *)(param_1 + 0x2b) = *(int *)(param_1 + 0x2b) + 1;
                    pcVar11 = DAT_1419fab60;
                    pcVar15 = DAT_1419fac60;
                  }
                }
              }
              iVar9 = DAT_1419fcd70;
              if (DAT_1419fcd70 < DAT_1419fcd6c) {
                iVar9 = DAT_1419fcd6c;
              }
              if (0 < iVar9) {
                pcVar11 = &DAT_1419fe518;
                if (DAT_1419fe510 != (char *)0x0) {
                  pcVar11 = DAT_1419fe510;
                }
                if (*pcVar11 != '\0') {
                  FUN_14049a460(param_1,uVar1,uVar2);
                }
              }
              if (bVar6) {
                FUN_140499ce0(param_1,uVar1,uVar2);
              }
              cVar8 = FUN_1404a09a0(param_1,uVar14);
              bVar17 = cVar8 != '\0';
              if (bVar17) {
                FUN_140499f30(param_1,uVar1,uVar2);
              }
            }
          }
          pcVar11 = &DAT_1419fad68;
          if (DAT_1419fad60 != (char *)0x0) {
            pcVar11 = DAT_1419fad60;
          }
          if (*pcVar11 == '\0') {
            pcVar11 = &DAT_1419fae68;
            if (DAT_1419fae60 != (char *)0x0) {
              pcVar11 = DAT_1419fae60;
            }
            if (*pcVar11 != '\0') goto LAB_140498358;
          }
          else {
LAB_140498358:
            if ((0 < *(int *)((longlong)param_1 + 0x44)) &&
               (cVar8 = FUN_1404a0b20(param_1,uVar14), cVar8 != '\0')) {
              cVar7 = '\x01';
              uVar3 = *(undefined4 *)((longlong)(int)uVar14 * 0x60 + 0x48 + param_1[0x26]);
              uVar4 = *(undefined4 *)((longlong)(int)uVar14 * 0x60 + 0x4c + param_1[0x26]);
              pcVar11 = &DAT_1419b35b8;
              if (DAT_1419b35b0 != (char *)0x0) {
                pcVar11 = DAT_1419b35b0;
              }
              if (*pcVar11 != '\0') {
                FUN_140331ed0(param_1 + 0x2d,uVar3,uVar4,param_1[0xd]);
              }
              iVar9 = DAT_1419fcd70;
              if (DAT_1419fcd70 < DAT_1419fcd6c) {
                iVar9 = DAT_1419fcd6c;
              }
              if (0 < iVar9) {
                pcVar11 = &DAT_1419fe618;
                if (DAT_1419fe610 != (char *)0x0) {
                  pcVar11 = DAT_1419fe610;
                }
                if (*pcVar11 != '\0') {
                  FUN_140498e90(param_1,uVar3,uVar4);
                }
              }
              if (bVar6) {
                FUN_140498770(param_1,uVar3,uVar4);
              }
              cVar8 = FUN_1404a0820(param_1,uVar14);
              if (cVar8 != '\0') {
                FUN_1404989c0(param_1,uVar3,uVar4);
                bVar17 = true;
              }
            }
          }
          *(int *)((longlong)param_1 + 0x124) = *(int *)((longlong)param_1 + 0x124) + 1;
          if ((DAT_140807ed4 != '\0') && (cVar7 != '\0')) {
            pcVar11 = &DAT_140e80fb8;
            if (DAT_140e80fb0 != (char *)0x0) {
              pcVar11 = DAT_140e80fb0;
            }
            if (*pcVar11 != '\0') {
              puVar16 = &DAT_1407fb880;
              if (bVar17) {
                puVar16 = &DAT_1407fb850;
              }
              FUN_14049f410(param_1,uVar14,puVar16);
            }
          }
        }
      }
      else {
        cVar7 = FUN_1404a1400(param_1,uVar14);
        if ((cVar7 != '\0') && (cVar7 = FUN_1404a0fe0(param_1,uVar14), cVar7 != '\0')) {
          FUN_140497f70(param_1,uVar14);
        }
      }
    }
    local_res18 = local_res18 + 4;
    local_res20 = local_res20 + -1;
    if (local_res20 == 0) {
      *(int *)((longlong)param_1 + 0x10c) = *(int *)((longlong)param_1 + 0x10c) + -1;
      return;
    }
  } while( true );
}



/* 1404984e0  FUN_1404984e0  size=636 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 636 bytes, 131 instrs, 7 branches; callers: 0, callees: 4 */

void FUN_1404984e0(longlong param_1,int param_2,int param_3,longlong param_4)

{
  undefined8 *puVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_318 [32];
  longlong local_2f8;
  longlong local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined4 local_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined1 local_2a8 [48];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_318;
  local_2e0 = *(undefined8 *)(param_1 + 8);
  uStack_2d8 = *(undefined8 *)(param_1 + 0x10);
  local_2d0 = *(undefined4 *)(param_1 + 0x18);
  iStack_2cc = *(int *)(param_1 + 0x1c);
  uStack_2c8 = *(undefined4 *)(param_1 + 0x20);
  uStack_2c4 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = (ulonglong)param_2;
  local_2c0 = *(undefined4 *)(param_1 + 0x28);
  uStack_2bc = *(undefined4 *)(param_1 + 0x2c);
  uStack_2b8 = *(undefined4 *)(param_1 + 0x30);
  uStack_2b4 = *(undefined4 *)(param_1 + 0x34);
  lVar8 = param_4;
  iVar7 = param_3;
  FUN_14004a020(local_2a8);
  lVar3 = 0x120;
  if (*(char *)(lVar8 + 0x14c) == '\0') {
    lVar3 = 0x100;
  }
  dVar2 = *(double *)(lVar3 + lVar8);
  if (param_2 <= iVar7) {
    lVar8 = uVar6 * 0x70;
    do {
      lVar3 = *(longlong *)(param_1 + 0x1a8);
      lVar4 = *(longlong *)(param_1 + 0x68) + lVar8;
      dVar12 = (double)*(float *)(lVar4 + 0xc);
      dVar9 = (double)*(float *)(lVar4 + 8);
      dVar10 = (double)*(float *)(lVar4 + 0x10);
      dVar11 = dVar12 * *(double *)(lVar3 + 0x110) + dVar9 * *(double *)(lVar3 + 0xf8) +
               dVar10 * *(double *)(lVar3 + 0x128) + *(double *)(lVar3 + 0xb0);
      dVar13 = dVar12 * *(double *)(lVar3 + 0x118) + dVar9 * *(double *)(lVar3 + 0x100) +
               dVar10 * *(double *)(lVar3 + 0x130) + *(double *)(lVar3 + 0xb8);
      dVar9 = dVar12 * *(double *)(lVar3 + 0x120) + dVar9 * *(double *)(lVar3 + 0x108) +
              dVar10 * *(double *)(lVar3 + 0x138) + *(double *)(lVar3 + 0xc0);
      auVar14._0_8_ = dVar13 * dVar13 + dVar11 * dVar11 + dVar9 * dVar9;
      auVar14._8_8_ = 0;
      local_2e8 = lVar4;
      if (auVar14._0_8_ < 0.0) {
        dVar9 = (double)FUN_14014eb10(SUB84(auVar14._0_8_,0));
      }
      else {
        auVar14 = sqrtpd(auVar14,auVar14);
        dVar9 = auVar14._0_8_;
      }
      if (dVar9 <= (double)*(float *)(lVar4 + 0x34) + dVar2) {
        iStack_2cc = (int)uVar6 + 0x4000000;
        local_2f8 = lVar3;
        FUN_1404a78c0(local_2a8,&local_2e0,lVar4,param_4);
        if ((*(char *)(param_4 + 0x14c) != '\0') &&
           (*(int *)(param_4 + 0x2fc) < *(int *)(param_4 + 0x2f8))) {
          lVar3 = *(longlong *)(param_4 + 0x300);
          lVar4 = (longlong)*(int *)(param_4 + 0x2fc) * 0x40;
          puVar1 = (undefined8 *)(lVar4 + 8 + lVar3);
          *puVar1 = local_278;
          puVar1[1] = uStack_270;
          *(longlong **)(lVar4 + lVar3) = &local_2e8;
          puVar1 = (undefined8 *)(lVar4 + 0x18 + lVar3);
          *puVar1 = local_268;
          puVar1[1] = uStack_260;
          puVar1 = (undefined8 *)(lVar4 + 0x28 + lVar3);
          *puVar1 = local_258;
          puVar1[1] = uStack_250;
          *(float *)(lVar4 + 0x38 + lVar3) = (float)dVar9;
          *(int *)(param_4 + 0x2fc) = *(int *)(param_4 + 0x2fc) + 1;
        }
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      lVar8 = lVar8 + 0x70;
    } while ((int)uVar5 <= param_3);
  }
  return;
}



/* 140498770  FUN_140498770  size=573 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 573 bytes, 121 instrs, 7 branches; callers: 2, callees: 0 */

void FUN_140498770(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  longlong lVar4;
  char cVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  lVar4 = (longlong)param_2;
  if (lVar4 <= param_3) {
    lVar7 = lVar4 * 0x70;
    lVar4 = (param_3 - lVar4) + 1;
    iVar8 = DAT_1407faeac;
    do {
      lVar1 = *(longlong *)(param_1 + 0x68);
      pcVar6 = DAT_1419fad60;
      if (*(undefined2 **)(lVar7 + lVar1) == &DAT_140807c20) {
        pcVar6 = DAT_1419fae60;
      }
      if (pcVar6 == (char *)0x0) {
        cVar5 = (char)_DAT_1419fad68;
        if (*(undefined2 **)(lVar7 + lVar1) == &DAT_140807c20) {
          cVar5 = (char)_DAT_1419fae68;
        }
      }
      else {
        cVar5 = *pcVar6;
      }
      if (cVar5 != '\0') {
        lVar2 = *(longlong *)(param_1 + 0x1a8);
        dVar10 = (double)*(float *)(lVar7 + 8 + lVar1);
        dVar13 = (double)*(float *)(lVar7 + 0xc + lVar1);
        dVar11 = (double)*(float *)(lVar7 + 0x10 + lVar1);
        dVar3 = dVar13 * *(double *)(lVar2 + 0x110) + dVar10 * *(double *)(lVar2 + 0xf8) +
                dVar11 * *(double *)(lVar2 + 0x128);
        dVar12 = dVar13 * *(double *)(lVar2 + 0x118) + dVar10 * *(double *)(lVar2 + 0x100) +
                 dVar11 * *(double *)(lVar2 + 0x130);
        dVar9 = dVar3 + *(double *)(lVar2 + 200);
        dVar13 = dVar13 * *(double *)(lVar2 + 0x120) + dVar10 * *(double *)(lVar2 + 0x108) +
                 dVar11 * *(double *)(lVar2 + 0x138);
        dVar11 = dVar12 + *(double *)(lVar2 + 0xd0);
        dVar10 = dVar13 + *(double *)(lVar2 + 0xd8);
        if ((dVar11 * dVar11 + dVar9 * dVar9 + dVar10 * dVar10 < DAT_1419efb00) &&
           (dVar13 = dVar13 + *(double *)(lVar2 + 0xc0), dVar3 = dVar3 + *(double *)(lVar2 + 0xb0),
           dVar12 = dVar12 + *(double *)(lVar2 + 0xb8),
           (dVar12 * dVar12 + dVar3 * dVar3 + dVar13 * dVar13) * (double)DAT_14075f800 <=
           (double)(DAT_14080b5a8 * *(float *)(lVar7 + 0x30 + lVar1)))) {
          iVar8 = iVar8 + 1;
          DAT_1407faeac = iVar8;
        }
      }
      lVar7 = lVar7 + 0x70;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}



/* 1404989c0  FUN_1404989c0  size=1222 */

/* [analysis] engine; 1222 bytes, 238 instrs, 21 branches; callers: 2, callees: 5 */

void FUN_1404989c0(longlong param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  int iVar15;
  double *pdVar16;
  char cVar17;
  char *pcVar18;
  double *pdVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  uint uVar23;
  ulonglong uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  double dVar29;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_e8;
  
  local_e8 = *(undefined8 *)(param_1 + 0x18);
  uVar11 = *(undefined8 *)(param_1 + 0x20);
  uVar24 = (ulonglong)param_2;
  uVar12 = *(undefined8 *)(param_1 + 8);
  uVar13 = *(undefined8 *)(param_1 + 0x10);
  auVar2 = *(undefined1 (*) [16])(param_1 + 0x28);
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar14 = false;
  }
  else {
    bVar14 = true;
  }
  if (param_2 <= param_3) {
    lVar22 = uVar24 * 0x70;
    do {
      lVar21 = *(longlong *)(param_1 + 0x68);
      pcVar18 = DAT_1419fad60;
      if (*(undefined2 **)(lVar21 + lVar22) == &DAT_140807c20) {
        pcVar18 = DAT_1419fae60;
      }
      if (pcVar18 == (char *)0x0) {
        cVar17 = DAT_1419fad68;
        if (*(undefined2 **)(lVar21 + lVar22) == &DAT_140807c20) {
          cVar17 = DAT_1419fae68;
        }
      }
      else {
        cVar17 = *pcVar18;
      }
      if (cVar17 != '\0') {
        lVar3 = *(longlong *)(param_1 + 0x1a8);
        dVar8 = (double)*(float *)(lVar21 + 8 + lVar22);
        dVar27 = (double)*(float *)(lVar21 + 0xc + lVar22);
        dVar9 = (double)*(float *)(lVar21 + 0x10 + lVar22);
        dVar5 = dVar27 * *(double *)(lVar3 + 0x110) + dVar8 * *(double *)(lVar3 + 0xf8) +
                dVar9 * *(double *)(lVar3 + 0x128);
        dVar10 = (double)*(float *)(lVar21 + 0x34 + lVar22) * 1.7320508075688772;
        dVar6 = dVar27 * *(double *)(lVar3 + 0x118) + dVar8 * *(double *)(lVar3 + 0x100) +
                dVar9 * *(double *)(lVar3 + 0x130);
        dVar7 = dVar27 * *(double *)(lVar3 + 0x120) + dVar8 * *(double *)(lVar3 + 0x108) +
                dVar9 * *(double *)(lVar3 + 0x138);
        if (bVar14) {
          dVar25 = dVar7 + *(double *)(lVar3 + 0xd8);
          dVar29 = dVar5 + *(double *)(lVar3 + 200);
          dVar26 = dVar6 + *(double *)(lVar3 + 0xd0);
          dVar26 = dVar26 * dVar26 + dVar29 * dVar29 + dVar25 * dVar25;
          if (dVar26 < 0.0) {
            dVar26 = (double)FUN_14014eb10();
          }
          else {
            auVar28._8_8_ = 0;
            auVar28._0_8_ = dVar26;
            auVar28 = sqrtpd(ZEXT816(0),auVar28);
            dVar26 = auVar28._0_8_;
          }
          if (dVar10 + DAT_1419efaf8 <= dVar26) goto LAB_140498dd6;
        }
        pdVar19 = (double *)&DAT_1419d5760;
        pdVar16 = (double *)&DAT_1419d56d0;
        do {
          if (dVar27 * pdVar16[1] + dVar8 * *pdVar16 + dVar9 * pdVar16[2] + *pdVar19 <= -dVar10)
          goto LAB_140498dd6;
          pdVar16 = pdVar16 + 3;
          pdVar19 = pdVar19 + 1;
        } while ((longlong)pdVar16 < 0x1419d5730);
        dVar7 = dVar7 + *(double *)(lVar3 + 0xc0);
        dVar5 = dVar5 + *(double *)(lVar3 + 0xb0);
        dVar6 = dVar6 + *(double *)(lVar3 + 0xb8);
        dVar8 = dVar6 * DAT_1419d4c68 + dVar5 * DAT_1419d4c60 + dVar7 * DAT_1419d4c70;
        if ((((double)DAT_14075f6f4 <= ABS(dVar8) + dVar10) &&
            (dVar27 = (double)FUN_1405e90f0(), lVar3 = DAT_14080b510,
            (double)DAT_14075a688 < dVar27 * (double)DAT_1419d5ab8)) &&
           ((dVar5 * dVar5 + dVar6 * dVar6 + dVar7 * dVar7) * (double)DAT_14075f800 <
            (double)(DAT_14080b5a8 * *(float *)(lVar21 + 0x30 + lVar22)))) {
          lVar21 = DAT_14080b510 + 0x9610;
          local_e8 = CONCAT44((int)uVar24,(undefined4)local_e8);
          iVar15 = FUN_1400a2d40(lVar21);
          if (iVar15 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_1400a2c94(5);
          }
          if (*(int *)(lVar3 + 0x965c) == 0x7fffffff) {
            *(undefined4 *)(lVar3 + 0x965c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            FUN_1400a2c94(6);
          }
          if (*(int *)(lVar3 + 0x9664) < *(int *)(lVar3 + 0x9660)) {
            lVar4 = *(longlong *)(lVar3 + 0x9668);
            lVar20 = (longlong)*(int *)(lVar3 + 0x9664) * 0x60;
            *(undefined8 *)(lVar20 + lVar4) = uVar12;
            ((undefined8 *)(lVar20 + lVar4))[1] = uVar13;
            puVar1 = (undefined8 *)(lVar20 + 0x10 + lVar4);
            *puVar1 = local_e8;
            puVar1[1] = uVar11;
            local_128 = auVar2._0_8_;
            uStack_120 = auVar2._8_8_;
            puVar1 = (undefined8 *)(lVar20 + 0x20 + lVar4);
            *puVar1 = local_128;
            puVar1[1] = uStack_120;
            *(float *)((longlong)*(int *)(lVar3 + 0x9664) * 0x60 + 0x5c +
                      *(longlong *)(lVar3 + 0x9668)) = (float)ABS(dVar8);
            *(int *)(lVar3 + 0x9664) = *(int *)(lVar3 + 0x9664) + 1;
          }
          FUN_1400a2d48(lVar21);
        }
      }
LAB_140498dd6:
      uVar23 = (int)uVar24 + 1;
      uVar24 = (ulonglong)uVar23;
      lVar22 = lVar22 + 0x70;
    } while ((int)uVar23 <= param_3);
  }
  return;
}



/* 140498e90  FUN_140498e90  size=1458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1458 bytes, 265 instrs, 23 branches; callers: 2, callees: 2 */

void FUN_140498e90(longlong param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  double *pdVar16;
  char cVar17;
  char *pcVar18;
  double *pdVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 *puVar22;
  char cVar23;
  longlong lVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  undefined7 uStackX_21;
  
  if (((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) ||
     ((_DAT_1419f03a8 < DAT_1419efaf8 && (DAT_1419efaf8 < DAT_1419f03b0)))) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      cVar23 = '\0';
    }
    else {
      cVar23 = '\x01';
    }
    lVar21 = (longlong)param_2;
    if (lVar21 <= param_3) {
      param_2 = param_2 + 0x4000000;
      dVar6 = (double)CONCAT71(uStackX_21,cVar23);
      lVar24 = lVar21 * 0x70;
      fVar28 = DAT_14080b5a8;
      do {
        puVar22 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + lVar24);
        pcVar18 = DAT_1419fad60;
        if ((undefined2 *)*puVar22 == &DAT_140807c20) {
          pcVar18 = DAT_1419fae60;
        }
        if (pcVar18 == (char *)0x0) {
          cVar17 = DAT_1419fad68;
          if ((undefined2 *)*puVar22 == &DAT_140807c20) {
            cVar17 = DAT_1419fae68;
          }
        }
        else {
          cVar17 = *pcVar18;
        }
        if (cVar17 != '\0') {
          lVar4 = *(longlong *)(param_1 + 0x1a8);
          dVar27 = (double)*(float *)(puVar22 + 1);
          dVar8 = (double)*(float *)((longlong)puVar22 + 0xc);
          dVar13 = (double)*(float *)(puVar22 + 2);
          dVar11 = dVar8 * *(double *)(lVar4 + 0x110) + dVar27 * *(double *)(lVar4 + 0xf8) +
                   dVar13 * *(double *)(lVar4 + 0x128);
          dVar12 = dVar8 * *(double *)(lVar4 + 0x118) + dVar27 * *(double *)(lVar4 + 0x100) +
                   dVar13 * *(double *)(lVar4 + 0x130);
          dVar26 = dVar8 * *(double *)(lVar4 + 0x120) + dVar27 * *(double *)(lVar4 + 0x108) +
                   dVar13 * *(double *)(lVar4 + 0x138);
          if ((cVar23 == '\0') ||
             (dVar10 = dVar12 + *(double *)(lVar4 + 0xd0), dVar7 = dVar11 + *(double *)(lVar4 + 200)
             , dVar6 = dVar26 + *(double *)(lVar4 + 0xd8),
             dVar6 = dVar10 * dVar10 + dVar7 * dVar7 + dVar6 * dVar6, dVar6 < DAT_1419efb00)) {
            dVar26 = dVar26 + *(double *)(lVar4 + 0xc0);
            dVar11 = dVar11 + *(double *)(lVar4 + 0xb0);
            dVar12 = dVar12 + *(double *)(lVar4 + 0xb8);
            dVar7 = dVar12 * DAT_1419d4c68 + dVar11 * DAT_1419d4c60 + dVar26 * DAT_1419d4c70;
            if (0.0 < -dVar7 || -dVar7 == 0.0) {
              pdVar19 = (double *)&DAT_1419d5760;
              pdVar16 = (double *)&DAT_1419d56d0;
              do {
                if (dVar8 * pdVar16[1] + dVar27 * *pdVar16 + dVar13 * pdVar16[2] + *pdVar19 <=
                    (double)*(float *)((longlong)puVar22 + 0x34) * -1.7320508075688772)
                goto LAB_140499392;
                pdVar16 = pdVar16 + 3;
                pdVar19 = pdVar19 + 1;
              } while ((longlong)pdVar16 < 0x1419d5748);
              dVar8 = dVar12 * dVar12 + dVar11 * dVar11 + dVar26 * dVar26;
              dVar13 = (double)(fVar28 * *(float *)(puVar22 + 6)) / dVar8;
              if ((double)DAT_1407611f4 <= dVar13) {
                FUN_140444430(puVar22 + 10);
                iVar3 = *(int *)(DAT_14080b510 + 0x976c);
                if (*(int *)(DAT_14080b510 + 0x9768) <= iVar3) {
                  return;
                }
                lVar4 = *(longlong *)(DAT_14080b510 + 0x9780);
                *(int *)(DAT_14080b510 + 0x976c) = iVar3 + 1;
                lVar20 = (longlong)iVar3 * 600;
                *(undefined4 *)(lVar20 + lVar4) = 3;
                *(undefined8 **)(lVar20 + 0x40 + lVar4) = puVar22;
                *(undefined8 *)(lVar20 + 0x48 + lVar4) = 0;
                uVar14 = *(undefined8 *)(param_1 + 0x10);
                puVar1 = (undefined8 *)(lVar20 + 8 + lVar4);
                *puVar1 = *(undefined8 *)(param_1 + 8);
                puVar1[1] = uVar14;
                uVar14 = *(undefined8 *)(param_1 + 0x20);
                puVar1 = (undefined8 *)(lVar20 + 0x18 + lVar4);
                *puVar1 = *(undefined8 *)(param_1 + 0x18);
                puVar1[1] = uVar14;
                uVar14 = *(undefined8 *)(param_1 + 0x28);
                uVar15 = *(undefined8 *)(param_1 + 0x30);
                *(undefined4 *)(lVar20 + 0x38 + lVar4) = 0;
                puVar1 = (undefined8 *)(lVar20 + 0x28 + lVar4);
                *puVar1 = uVar14;
                puVar1[1] = uVar15;
                *(int *)(lVar20 + 0x1c + lVar4) = param_2;
                auVar5._8_4_ = SUB84(dVar12,0);
                auVar5._0_8_ = dVar11;
                auVar5._12_4_ = (int)((ulonglong)dVar12 >> 0x20);
                *(undefined1 (*) [16])(lVar20 + 0x50 + lVar4) = auVar5;
                *(double *)(lVar20 + 0x60 + lVar4) = dVar26;
                fVar28 = DAT_14080b5a8;
                if (cVar23 != '\0') {
                  dVar8 = dVar6;
                }
                fVar25 = (float)dVar13;
                *(double *)(lVar20 + 0x1b8 + lVar4) = dVar8 / 1.0502650402891523e-27;
                fVar2 = *(float *)(puVar22 + 6);
                *(float *)(lVar20 + 0x1e8 + lVar4) = fVar25;
                *(float *)(lVar20 + 0x1f0 + lVar4) = fVar25;
                *(float *)(lVar20 + 0x1e4 + lVar4) = fVar28 * fVar2;
                fVar2 = *(float *)((longlong)puVar22 + 0x34);
                *(double *)(lVar20 + 0x1b0 + lVar4) = -dVar7;
                *(double *)(lVar20 + 0x1d0 + lVar4) = (double)fVar2;
                dVar8 = (double)FUN_1405e90f0(SUB84((double)fVar2 / -dVar7,0));
                dVar8 = dVar8 * (double)DAT_1419d5ab8;
                dVar11 = 10.0;
                if ((10.0 <= dVar8) && (dVar11 = 100.0, dVar8 <= 100.0)) {
                  dVar11 = dVar8;
                }
                dVar8 = -dVar7 / 3.240779289444365e-14;
                *(double *)(lVar20 + 0x230 + lVar4) = dVar8;
                auVar9._8_4_ = SUB84(dVar8,0);
                auVar9._0_8_ = dVar8;
                auVar9._12_4_ = (int)((ulonglong)dVar8 >> 0x20);
                *(undefined1 (*) [16])(lVar20 + 0x220 + lVar4) = auVar9;
                *(float *)(lVar20 + 0x214 + lVar4) = (float)dVar11;
                *(undefined4 *)(lVar20 + 0x200 + lVar4) = *(undefined4 *)((longlong)puVar22 + 100);
                _DAT_1407faeb0 = _DAT_1407faeb0 + 1;
              }
            }
          }
        }
LAB_140499392:
        param_2 = param_2 + 1;
        lVar21 = lVar21 + 1;
        lVar24 = lVar24 + 0x70;
      } while (lVar21 <= param_3);
    }
  }
  return;
}



/* 140499450  FUN_140499450  size=1416 */

/* [analysis] engine; 1416 bytes, 268 instrs, 23 branches; callers: 1, callees: 2 */

void FUN_140499450(longlong param_1,int param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  char *pcVar11;
  char cVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined1 local_308 [736];
  
  lVar14 = (longlong)param_2;
  FUN_14004a020(local_308);
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  if (lVar14 <= param_3) {
    iVar15 = (int)lVar14 + 0x4000000;
    uVar22 = (undefined4)DAT_1419d4c70;
    uVar23 = (undefined4)((ulonglong)DAT_1419d4c70 >> 0x20);
    uVar24 = (undefined4)DAT_1419d4c68;
    uVar25 = (undefined4)((ulonglong)DAT_1419d4c68 >> 0x20);
    uVar26 = (undefined4)DAT_1419d4c60;
    uVar27 = (undefined4)((ulonglong)DAT_1419d4c60 >> 0x20);
    lVar13 = lVar14 * 0x70;
    lVar14 = (param_3 - lVar14) + 1;
    do {
      lVar1 = *(longlong *)(param_1 + 0x68);
      pcVar11 = DAT_1419fad60;
      if (*(undefined2 **)(lVar13 + lVar1) == &DAT_140807c20) {
        pcVar11 = DAT_1419fae60;
      }
      if (pcVar11 == (char *)0x0) {
        cVar12 = DAT_1419fad68;
        if (*(undefined2 **)(lVar13 + lVar1) == &DAT_140807c20) {
          cVar12 = DAT_1419fae68;
        }
      }
      else {
        cVar12 = *pcVar11;
      }
      lVar2 = *(longlong *)(param_1 + 0x1a8);
      dVar6 = (double)*(float *)(lVar13 + 8 + lVar1);
      dVar20 = (double)*(float *)(lVar13 + 0xc + lVar1);
      dVar7 = (double)*(float *)(lVar13 + 0x10 + lVar1);
      dVar5 = dVar20 * *(double *)(lVar2 + 0x110) + dVar6 * *(double *)(lVar2 + 0xf8) +
              dVar7 * *(double *)(lVar2 + 0x128);
      dVar4 = dVar20 * *(double *)(lVar2 + 0x118) + dVar6 * *(double *)(lVar2 + 0x100) +
              dVar7 * *(double *)(lVar2 + 0x130);
      dVar17 = dVar20 * *(double *)(lVar2 + 0x120) + dVar6 * *(double *)(lVar2 + 0x108) +
               dVar7 * *(double *)(lVar2 + 0x138);
      if (bVar10) {
        fVar21 = *(float *)(lVar13 + 0x34 + lVar1);
        dVar16 = dVar17 + *(double *)(lVar2 + 0xd8);
        dVar3 = dVar4 + *(double *)(lVar2 + 0xd0);
        dVar19 = dVar5 + *(double *)(lVar2 + 200);
        dVar19 = dVar3 * dVar3 + dVar19 * dVar19 + dVar16 * dVar16;
        if (dVar19 < 0.0) {
          dVar19 = (double)FUN_14014eb10();
        }
        else {
          auVar18._8_8_ = 0;
          auVar18._0_8_ = dVar19;
          auVar18 = sqrtpd(ZEXT816(0),auVar18);
          dVar19 = auVar18._0_8_;
        }
        if ((0.0 < dVar19 - (double)fVar21) && (dVar19 - (double)fVar21 < DAT_1419efaf8)) {
          dVar17 = dVar17 + *(double *)(lVar2 + 0xc0);
          dVar5 = dVar5 + *(double *)(lVar2 + 0xb0);
          dVar4 = dVar4 + *(double *)(lVar2 + 0xb8);
          dVar19 = (double)(DAT_14075f7f0 * *(float *)(lVar13 + 0x30 + lVar1) * DAT_14080b5a8) /
                   (dVar4 * dVar4 + dVar5 * dVar5 + dVar17 * dVar17);
LAB_1404997f1:
          if (((dVar4 * (double)CONCAT44(uVar25,uVar24) + dVar5 * (double)CONCAT44(uVar27,uVar26) +
                dVar17 * (double)CONCAT44(uVar23,uVar22) < 0.0) &&
              (*(double *)(param_4 + 0x2b8) <= dVar19)) && (dVar19 < *(double *)(param_4 + 0x2c0)))
          {
            dVar20 = dVar20 - *(double *)(param_4 + 0x370);
            dVar6 = dVar6 - *(double *)(param_4 + 0x368);
            dVar7 = dVar7 - *(double *)(param_4 + 0x378);
            dVar4 = dVar20 * dVar20 + dVar6 * dVar6 + dVar7 * dVar7;
            dVar5 = dVar20 * *(double *)(param_4 + 0x388) + dVar6 * *(double *)(param_4 + 0x380) +
                    dVar7 * *(double *)(param_4 + 0x390);
            dVar20 = (double)(fVar21 * 0.5 * fVar21 * 0.5);
            dVar17 = (double)*(float *)(param_4 + 0x398) * dVar4;
            if ((dVar17 <= dVar20) &&
               (dVar17 = (double)*(float *)(param_4 + 0x39c) * dVar4, dVar20 <= dVar17)) {
              dVar17 = dVar20;
            }
            if (dVar4 - dVar5 * dVar5 <= dVar17) {
              *(undefined4 *)(param_4 + 8) = 3;
              uVar8 = *(undefined8 *)(param_1 + 0x10);
              *(undefined8 *)(param_4 + 0x10) = *(undefined8 *)(param_1 + 8);
              *(undefined8 *)(param_4 + 0x18) = uVar8;
              uVar8 = *(undefined8 *)(param_1 + 0x20);
              *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_1 + 0x18);
              *(undefined8 *)(param_4 + 0x28) = uVar8;
              uVar8 = *(undefined8 *)(param_1 + 0x28);
              uVar9 = *(undefined8 *)(param_1 + 0x30);
              *(double *)(param_4 + 0x2b8) = dVar19;
              *(undefined8 *)(param_4 + 0x30) = uVar8;
              *(undefined8 *)(param_4 + 0x38) = uVar9;
              *(int *)(param_4 + 0x24) = iVar15;
              uVar22 = (undefined4)DAT_1419d4c70;
              uVar23 = (undefined4)((ulonglong)DAT_1419d4c70 >> 0x20);
              uVar24 = (undefined4)DAT_1419d4c68;
              uVar25 = (undefined4)((ulonglong)DAT_1419d4c68 >> 0x20);
              uVar26 = (undefined4)DAT_1419d4c60;
              uVar27 = (undefined4)((ulonglong)DAT_1419d4c60 >> 0x20);
            }
          }
        }
      }
      else {
        dVar17 = dVar17 + *(double *)(lVar2 + 0xc0);
        dVar5 = dVar5 + *(double *)(lVar2 + 0xb0);
        dVar4 = dVar4 + *(double *)(lVar2 + 0xb8);
        if ((cVar12 != '\0') &&
           (dVar4 * (double)CONCAT44(uVar25,uVar24) + dVar5 * (double)CONCAT44(uVar27,uVar26) +
            dVar17 * (double)CONCAT44(uVar23,uVar22) < 0.0)) {
          fVar21 = *(float *)(lVar13 + 0x34 + lVar1);
          dVar19 = dVar4 * dVar4 + dVar5 * dVar5 + dVar17 * dVar17;
          if (((double)(fVar21 * 4.0 * fVar21) < dVar19) &&
             (dVar19 = (double)(DAT_14075f7f0 * *(float *)(lVar13 + 0x30 + lVar1) * DAT_14080b5a8) /
                       dVar19, (double)DAT_14075f800 < dVar19)) goto LAB_1404997f1;
        }
      }
      iVar15 = iVar15 + 1;
      lVar13 = lVar13 + 0x70;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  }
  return;
}



/* 1404999e0  FUN_1404999e0  size=747 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 747 bytes, 158 instrs, 14 branches; callers: 1, callees: 6 */

void FUN_1404999e0(longlong param_1,int param_2,int param_3,longlong param_4)

{
  undefined8 *puVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_318 [32];
  longlong local_2f8;
  longlong local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined4 local_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined1 local_2a8 [48];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_240;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_318;
  local_2e0 = *(undefined8 *)(param_1 + 8);
  uStack_2d8 = *(undefined8 *)(param_1 + 0x10);
  local_2d0 = *(undefined4 *)(param_1 + 0x18);
  iStack_2cc = *(int *)(param_1 + 0x1c);
  uStack_2c8 = *(undefined4 *)(param_1 + 0x20);
  uStack_2c4 = *(undefined4 *)(param_1 + 0x24);
  uVar7 = (ulonglong)param_2;
  local_2c0 = *(undefined4 *)(param_1 + 0x28);
  uStack_2bc = *(undefined4 *)(param_1 + 0x2c);
  uStack_2b8 = *(undefined4 *)(param_1 + 0x30);
  uStack_2b4 = *(undefined4 *)(param_1 + 0x34);
  lVar9 = param_4;
  iVar8 = param_3;
  FUN_14004a020(local_2a8);
  lVar3 = 0x110;
  if (*(char *)(lVar9 + 0x14b) == '\0') {
    lVar3 = 0x100;
  }
  dVar2 = *(double *)(lVar3 + lVar9);
  if (param_2 <= iVar8) {
    lVar9 = uVar7 * 0x70;
    do {
      lVar3 = *(longlong *)(param_1 + 0x1a8);
      lVar5 = *(longlong *)(param_1 + 0x60) + lVar9;
      dVar13 = (double)*(float *)(lVar5 + 0xc);
      dVar10 = (double)*(float *)(lVar5 + 8);
      dVar11 = (double)*(float *)(lVar5 + 0x10);
      dVar12 = dVar13 * *(double *)(lVar3 + 0x110) + dVar10 * *(double *)(lVar3 + 0xf8) +
               dVar11 * *(double *)(lVar3 + 0x128) + *(double *)(lVar3 + 0xb0);
      dVar14 = dVar13 * *(double *)(lVar3 + 0x118) + dVar10 * *(double *)(lVar3 + 0x100) +
               dVar11 * *(double *)(lVar3 + 0x130) + *(double *)(lVar3 + 0xb8);
      dVar10 = dVar13 * *(double *)(lVar3 + 0x120) + dVar10 * *(double *)(lVar3 + 0x108) +
               dVar11 * *(double *)(lVar3 + 0x138) + *(double *)(lVar3 + 0xc0);
      auVar15._0_8_ = dVar14 * dVar14 + dVar12 * dVar12 + dVar10 * dVar10;
      auVar15._8_8_ = 0;
      local_2e8 = lVar5;
      if (auVar15._0_8_ < 0.0) {
        dVar10 = (double)FUN_14014eb10(SUB84(auVar15._0_8_,0));
      }
      else {
        auVar15 = sqrtpd(auVar15,auVar15);
        dVar10 = auVar15._0_8_;
      }
      if (dVar10 <= (double)*(float *)(lVar5 + 0x28) + dVar2) {
        local_2f8 = lVar3;
        iStack_2cc = (int)uVar7;
        FUN_1404a4e50(local_2a8,&local_2e0,lVar5,param_4);
        lVar3 = local_2e8;
        if ((*(char *)(param_4 + 0x14b) != '\0') &&
           (*(int *)(param_4 + 0x2ec) < *(int *)(param_4 + 0x2e8))) {
          lVar5 = *(longlong *)(param_4 + 0x2f0);
          lVar4 = (longlong)*(int *)(param_4 + 0x2ec) * 0x40;
          *(longlong **)(lVar4 + lVar5) = &local_2e8;
          puVar1 = (undefined8 *)(lVar4 + 8 + lVar5);
          *puVar1 = local_278;
          puVar1[1] = uStack_270;
          puVar1 = (undefined8 *)(lVar4 + 0x18 + lVar5);
          *puVar1 = local_268;
          puVar1[1] = uStack_260;
          puVar1 = (undefined8 *)(lVar4 + 0x28 + lVar5);
          *puVar1 = local_258;
          puVar1[1] = uStack_250;
          *(float *)(lVar4 + 0x38 + lVar5) = (float)dVar10;
          *(int *)(param_4 + 0x2ec) = *(int *)(param_4 + 0x2ec) + 1;
        }
        if (dVar10 <= (double)*(float *)(local_2e8 + 0x28) + *(double *)(param_4 + 0x100)) {
          if ((*(byte *)(local_2e8 + 0x50) & 1) == 0) {
            if (((*(uint *)(local_2e8 + 0x68) & 0x7ffffff) == 0) ||
               (*(longlong *)(local_2e8 + 0x54) == 0)) {
              FUN_140483210(local_2e8,local_240);
            }
            if ((*(byte *)(lVar3 + 0x68) & 1) == 0) {
              *(undefined1 *)(param_4 + 0x148) = 1;
            }
            else {
              *(undefined4 *)(lVar3 + 0x5c) = DAT_140855110;
              FUN_140544730(*(undefined8 *)(lVar3 + 0x54),local_2a8,param_4);
            }
          }
          else {
            *(undefined4 *)(local_2e8 + 0x5c) = DAT_140855110;
          }
        }
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      lVar9 = lVar9 + 0x70;
    } while ((int)uVar6 <= param_3);
  }
  return;
}



/* 140499ce0  FUN_140499ce0  size=573 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 573 bytes, 121 instrs, 7 branches; callers: 2, callees: 0 */

void FUN_140499ce0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  longlong lVar4;
  char cVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  lVar4 = (longlong)param_2;
  if (lVar4 <= param_3) {
    lVar7 = lVar4 * 0x70;
    lVar4 = (param_3 - lVar4) + 1;
    iVar8 = DAT_1407faebc;
    do {
      lVar1 = *(longlong *)(param_1 + 0x60);
      pcVar6 = DAT_1419fab60;
      if (*(undefined2 **)(lVar7 + lVar1) == &DAT_140807c20) {
        pcVar6 = DAT_1419fac60;
      }
      if (pcVar6 == (char *)0x0) {
        cVar5 = (char)_DAT_1419fab68;
        if (*(undefined2 **)(lVar7 + lVar1) == &DAT_140807c20) {
          cVar5 = (char)_DAT_1419fac68;
        }
      }
      else {
        cVar5 = *pcVar6;
      }
      if (cVar5 != '\0') {
        lVar2 = *(longlong *)(param_1 + 0x1a8);
        dVar10 = (double)*(float *)(lVar7 + 8 + lVar1);
        dVar13 = (double)*(float *)(lVar7 + 0xc + lVar1);
        dVar11 = (double)*(float *)(lVar7 + 0x10 + lVar1);
        dVar3 = dVar13 * *(double *)(lVar2 + 0x110) + dVar10 * *(double *)(lVar2 + 0xf8) +
                dVar11 * *(double *)(lVar2 + 0x128);
        dVar12 = dVar13 * *(double *)(lVar2 + 0x118) + dVar10 * *(double *)(lVar2 + 0x100) +
                 dVar11 * *(double *)(lVar2 + 0x130);
        dVar9 = dVar3 + *(double *)(lVar2 + 200);
        dVar13 = dVar13 * *(double *)(lVar2 + 0x120) + dVar10 * *(double *)(lVar2 + 0x108) +
                 dVar11 * *(double *)(lVar2 + 0x138);
        dVar11 = dVar12 + *(double *)(lVar2 + 0xd0);
        dVar10 = dVar13 + *(double *)(lVar2 + 0xd8);
        if ((dVar11 * dVar11 + dVar9 * dVar9 + dVar10 * dVar10 < DAT_1419efb00) &&
           (dVar13 = dVar13 + *(double *)(lVar2 + 0xc0), dVar3 = dVar3 + *(double *)(lVar2 + 0xb0),
           dVar12 = dVar12 + *(double *)(lVar2 + 0xb8),
           (dVar12 * dVar12 + dVar3 * dVar3 + dVar13 * dVar13) * (double)DAT_14075f804 <=
           (double)(DAT_14080b5b0 * *(float *)(lVar7 + 0x24 + lVar1)))) {
          iVar8 = iVar8 + 1;
          DAT_1407faebc = iVar8;
        }
      }
      lVar7 = lVar7 + 0x70;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}



/* 140499f30  FUN_140499f30  size=1314 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1314 bytes, 255 instrs, 24 branches; callers: 2, callees: 8 */

void FUN_140499f30(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  bool bVar8;
  double *pdVar9;
  char cVar10;
  char *pcVar11;
  double *pdVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_388 [32];
  longlong local_368;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined4 local_348;
  int iStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined1 local_308 [104];
  undefined8 local_2a0;
  undefined1 local_288 [120];
  undefined1 local_210 [328];
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_388;
  uVar15 = (ulonglong)param_2;
  pcVar11 = &DAT_1419fb268;
  if (DAT_1419fb260 != (char *)0x0) {
    pcVar11 = DAT_1419fb260;
  }
  if (*pcVar11 == '\0') {
    pcVar11 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar11 = DAT_1419fb060;
    }
    if (*pcVar11 == '\0') {
      return;
    }
  }
  local_358 = *(undefined8 *)(param_1 + 8);
  uStack_350 = *(undefined8 *)(param_1 + 0x10);
  local_348 = *(undefined4 *)(param_1 + 0x18);
  iStack_344 = *(int *)(param_1 + 0x1c);
  uStack_340 = *(undefined4 *)(param_1 + 0x20);
  uStack_33c = *(undefined4 *)(param_1 + 0x24);
  local_338 = *(undefined8 *)(param_1 + 0x28);
  uStack_330 = *(undefined8 *)(param_1 + 0x30);
  FUN_14004a020(local_308);
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (param_2 <= param_3) {
    lVar16 = uVar15 * 0x70;
    do {
      puVar13 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + lVar16);
      pcVar11 = DAT_1419fab60;
      if ((undefined2 *)*puVar13 == &DAT_140807c20) {
        pcVar11 = DAT_1419fac60;
      }
      if (pcVar11 == (char *)0x0) {
        cVar10 = DAT_1419fab68;
        if ((undefined2 *)*puVar13 == &DAT_140807c20) {
          cVar10 = DAT_1419fac68;
        }
      }
      else {
        cVar10 = *pcVar11;
      }
      if (cVar10 != '\0') {
        lVar1 = *(longlong *)(param_1 + 0x1a8);
        dVar19 = (double)*(float *)(puVar13 + 1);
        dVar6 = (double)*(float *)((longlong)puVar13 + 0xc);
        dVar7 = (double)*(float *)(puVar13 + 2);
        dVar4 = dVar6 * *(double *)(lVar1 + 0x110) + dVar19 * *(double *)(lVar1 + 0xf8) +
                dVar7 * *(double *)(lVar1 + 0x128);
        dVar3 = dVar6 * *(double *)(lVar1 + 0x118) + dVar19 * *(double *)(lVar1 + 0x100) +
                dVar7 * *(double *)(lVar1 + 0x130);
        dVar5 = dVar6 * *(double *)(lVar1 + 0x120) + dVar19 * *(double *)(lVar1 + 0x108) +
                dVar7 * *(double *)(lVar1 + 0x138);
        if (bVar8) {
          dVar17 = dVar5 + *(double *)(lVar1 + 0xd8);
          dVar18 = dVar4 + *(double *)(lVar1 + 200);
          dVar2 = dVar3 + *(double *)(lVar1 + 0xd0);
          dVar18 = dVar2 * dVar2 + dVar18 * dVar18 + dVar17 * dVar17;
          if (dVar18 < 0.0) {
            dVar18 = (double)FUN_14014eb10();
          }
          else {
            auVar20._8_8_ = 0;
            auVar20._0_8_ = dVar18;
            auVar20 = sqrtpd(ZEXT816(0),auVar20);
            dVar18 = auVar20._0_8_;
          }
          if (DAT_1419efaf8 <= dVar18 - (double)*(float *)(puVar13 + 5)) goto LAB_14049a3b2;
        }
        pdVar12 = (double *)&DAT_1419d5760;
        pdVar9 = (double *)&DAT_1419d56d0;
        do {
          if (dVar6 * pdVar9[1] + dVar19 * *pdVar9 + dVar7 * pdVar9[2] + *pdVar12 <=
              (double)*(float *)(puVar13 + 5) * -2.0) goto LAB_14049a3b2;
          pdVar9 = pdVar9 + 3;
          pdVar12 = pdVar12 + 1;
        } while ((longlong)pdVar9 < 0x1419d5748);
        lVar1 = *(longlong *)(param_1 + 0x1a8);
        dVar5 = dVar5 + *(double *)(lVar1 + 0xc0);
        dVar4 = dVar4 + *(double *)(lVar1 + 0xb0);
        dVar3 = dVar3 + *(double *)(lVar1 + 0xb8);
        dVar19 = (double)FUN_1405e90f0((double)*(float *)(puVar13 + 5) /
                                       ABS(dVar3 * DAT_1419d4c68 + dVar4 * DAT_1419d4c60 +
                                           dVar5 * DAT_1419d4c70));
        if (((double)DAT_14075eb98 < dVar19 * (double)DAT_1419d5ab8) &&
           ((dVar3 * dVar3 + dVar4 * dVar4 + dVar5 * dVar5) * (double)DAT_14075f804 <
            (double)(DAT_14080b5b0 * *(float *)((longlong)puVar13 + 0x24)))) {
          local_368 = lVar1;
          iStack_344 = (int)uVar15;
          FUN_1404a4e50(local_308,&local_358,puVar13,&DAT_1419d46d0);
          FUN_14057bd40(&DAT_1419d46d0,local_288,local_210);
          if ((*(byte *)(puVar13 + 10) & 1) == 0) {
            if (((*(uint *)(puVar13 + 0xd) & 0x7ffffff) == 0) ||
               (*(longlong *)((longlong)puVar13 + 0x54) == 0)) {
              FUN_140483210(puVar13,local_2a0);
            }
            if ((*(byte *)(puVar13 + 0xd) & 1) != 0) {
              *(undefined4 *)((longlong)puVar13 + 0x5c) = DAT_140855110;
              FUN_1405442d0(*(undefined8 *)((longlong)puVar13 + 0x54),local_308);
            }
          }
          else {
            *(undefined4 *)((longlong)puVar13 + 0x5c) = DAT_140855110;
          }
          FUN_14057bd40(&DAT_1419d46d0,*(longlong *)(param_1 + 0x1a8) + 0x80,
                        *(longlong *)(param_1 + 0x1a8) + 0xf8);
        }
      }
LAB_14049a3b2:
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
      lVar16 = lVar16 + 0x70;
    } while ((int)uVar14 <= param_3);
  }
  return;
}



/* 14049a460  FUN_14049a460  size=1388 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1388 bytes, 262 instrs, 24 branches; callers: 2, callees: 1 */

void FUN_14049a460(longlong param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  longlong lVar14;
  float fVar15;
  double *pdVar16;
  char cVar17;
  char *pcVar18;
  double *pdVar19;
  undefined8 *puVar20;
  longlong lVar21;
  longlong lVar22;
  uint uVar23;
  ulonglong uVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double local_res20;
  
  fVar15 = DAT_14080b5b0;
  lVar14 = DAT_14080b510;
  uVar24 = (ulonglong)param_2;
  if (((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) ||
     ((_DAT_1419f03a8 < DAT_1419efaf8 && (DAT_1419efaf8 < DAT_1419f03b0)))) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
    if (param_2 <= param_3) {
      lVar22 = uVar24 * 0x70;
      do {
        puVar20 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + lVar22);
        pcVar18 = DAT_1419fab60;
        if ((undefined2 *)*puVar20 == &DAT_140807c20) {
          pcVar18 = DAT_1419fac60;
        }
        if (pcVar18 == (char *)0x0) {
          cVar17 = DAT_1419fab68;
          if ((undefined2 *)*puVar20 == &DAT_140807c20) {
            cVar17 = DAT_1419fac68;
          }
        }
        else {
          cVar17 = *pcVar18;
        }
        if (cVar17 != '\0') {
          lVar4 = *(longlong *)(param_1 + 0x1a8);
          dVar26 = (double)*(float *)(puVar20 + 1);
          dVar28 = (double)*(float *)((longlong)puVar20 + 0xc);
          dVar10 = (double)*(float *)(puVar20 + 2);
          dVar30 = dVar28 * *(double *)(lVar4 + 0x110) + dVar26 * *(double *)(lVar4 + 0xf8) +
                   dVar10 * *(double *)(lVar4 + 0x128);
          dVar27 = dVar28 * *(double *)(lVar4 + 0x118) + dVar26 * *(double *)(lVar4 + 0x100) +
                   dVar10 * *(double *)(lVar4 + 0x130);
          dVar29 = dVar28 * *(double *)(lVar4 + 0x120) + dVar26 * *(double *)(lVar4 + 0x108) +
                   dVar10 * *(double *)(lVar4 + 0x138);
          if ((!bVar13) ||
             (dVar9 = dVar27 + *(double *)(lVar4 + 0xd0), dVar7 = dVar30 + *(double *)(lVar4 + 200),
             dVar6 = dVar29 + *(double *)(lVar4 + 0xd8),
             local_res20 = dVar9 * dVar9 + dVar7 * dVar7 + dVar6 * dVar6,
             local_res20 < DAT_1419efb00)) {
            dVar29 = dVar29 + *(double *)(lVar4 + 0xc0);
            dVar30 = dVar30 + *(double *)(lVar4 + 0xb0);
            dVar27 = dVar27 + *(double *)(lVar4 + 0xb8);
            dVar6 = dVar27 * DAT_1419d4c68 + dVar30 * DAT_1419d4c60 + dVar29 * DAT_1419d4c70;
            if (0.0 < -dVar6 || -dVar6 == 0.0) {
              pdVar19 = (double *)&DAT_1419d5760;
              pdVar16 = (double *)&DAT_1419d56d0;
              do {
                if (dVar28 * pdVar16[1] + dVar26 * *pdVar16 + dVar10 * pdVar16[2] + *pdVar19 <=
                    -(double)*(float *)(puVar20 + 5)) goto LAB_14049a936;
                pdVar16 = pdVar16 + 3;
                pdVar19 = pdVar19 + 1;
              } while ((longlong)pdVar16 < 0x1419d5748);
              dVar26 = dVar27 * dVar27 + dVar30 * dVar30 + dVar29 * dVar29;
              dVar28 = (double)(fVar15 * *(float *)((longlong)puVar20 + 0x24)) / dVar26;
              if ((double)DAT_1407611f4 <= dVar28) {
                iVar3 = *(int *)(lVar14 + 0x976c);
                if (*(int *)(lVar14 + 0x9768) <= iVar3) {
                  return;
                }
                lVar4 = *(longlong *)(lVar14 + 0x9780);
                *(int *)(lVar14 + 0x976c) = iVar3 + 1;
                lVar21 = (longlong)iVar3 * 600;
                *(undefined4 *)(lVar21 + lVar4) = 2;
                *(undefined8 **)(lVar21 + 0x40 + lVar4) = puVar20;
                *(undefined8 *)(lVar21 + 0x48 + lVar4) = 0;
                uVar11 = *(undefined8 *)(param_1 + 0x10);
                puVar1 = (undefined8 *)(lVar21 + 8 + lVar4);
                *puVar1 = *(undefined8 *)(param_1 + 8);
                puVar1[1] = uVar11;
                uVar11 = *(undefined8 *)(param_1 + 0x20);
                puVar1 = (undefined8 *)(lVar21 + 0x18 + lVar4);
                *puVar1 = *(undefined8 *)(param_1 + 0x18);
                puVar1[1] = uVar11;
                uVar11 = *(undefined8 *)(param_1 + 0x28);
                uVar12 = *(undefined8 *)(param_1 + 0x30);
                *(undefined4 *)(lVar21 + 0x38 + lVar4) = 0;
                puVar1 = (undefined8 *)(lVar21 + 0x28 + lVar4);
                *puVar1 = uVar11;
                puVar1[1] = uVar12;
                *(int *)(lVar21 + 0x1c + lVar4) = (int)uVar24;
                auVar5._8_4_ = SUB84(dVar27,0);
                auVar5._0_8_ = dVar30;
                auVar5._12_4_ = (int)((ulonglong)dVar27 >> 0x20);
                *(undefined1 (*) [16])(lVar21 + 0x50 + lVar4) = auVar5;
                *(double *)(lVar21 + 0x60 + lVar4) = dVar29;
                if (bVar13) {
                  dVar26 = local_res20;
                }
                fVar25 = (float)dVar28;
                *(double *)(lVar21 + 0x1b8 + lVar4) = dVar26 / 1.0502650402891523e-27;
                fVar2 = *(float *)((longlong)puVar20 + 0x24);
                *(float *)(lVar21 + 0x1e8 + lVar4) = fVar25;
                *(float *)(lVar21 + 0x1f0 + lVar4) = fVar25;
                *(float *)(lVar21 + 0x1e4 + lVar4) = fVar15 * fVar2;
                fVar2 = *(float *)(puVar20 + 5);
                *(double *)(lVar21 + 0x1b0 + lVar4) = -dVar6;
                *(double *)(lVar21 + 0x1d0 + lVar4) = (double)fVar2;
                dVar27 = (double)FUN_1405e90f0(SUB84((double)fVar2 / -dVar6,0));
                dVar27 = dVar27 * (double)DAT_1419d5ab8;
                if (10.0 <= dVar27) {
                  dVar26 = 100.0;
                  if (dVar27 <= 100.0) {
                    dVar26 = dVar27;
                  }
                }
                else {
                  dVar26 = 10.0;
                }
                dVar27 = -dVar6 / 3.240779289444365e-14;
                *(undefined4 *)(lVar21 + 0x200 + lVar4) = 0x3f800000;
                *(double *)(lVar21 + 0x230 + lVar4) = dVar27;
                auVar8._8_4_ = SUB84(dVar27,0);
                auVar8._0_8_ = dVar27;
                auVar8._12_4_ = (int)((ulonglong)dVar27 >> 0x20);
                *(undefined1 (*) [16])(lVar21 + 0x220 + lVar4) = auVar8;
                *(float *)(lVar21 + 0x214 + lVar4) = (float)dVar26;
                _DAT_1407faec0 = _DAT_1407faec0 + 1;
              }
            }
          }
        }
LAB_14049a936:
        uVar23 = (int)uVar24 + 1;
        uVar24 = (ulonglong)uVar23;
        lVar22 = lVar22 + 0x70;
      } while ((int)uVar23 <= param_3);
    }
  }
  return;
}



/* 14049a9e0  FUN_14049a9e0  size=1777 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1777 bytes, 344 instrs, 34 branches; callers: 1, callees: 9 */

void FUN_14049a9e0(longlong param_1,int param_2,ulonglong param_3,longlong param_4)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  bool bVar9;
  char cVar10;
  char *pcVar11;
  undefined8 *puVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auVar19 [16];
  double dVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined1 auStack_3b8 [32];
  undefined8 local_398;
  uint local_388;
  undefined4 local_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 local_370;
  int iStack_36c;
  undefined8 uStack_368;
  undefined4 local_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined1 local_328 [104];
  undefined8 local_2c0;
  undefined1 local_2a8 [48];
  undefined1 local_278 [72];
  undefined1 local_230 [328];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_3b8;
  uVar24 = *(undefined4 *)(param_1 + 8);
  uVar25 = *(undefined4 *)(param_1 + 0xc);
  uVar26 = *(undefined4 *)(param_1 + 0x10);
  uVar27 = *(undefined4 *)(param_1 + 0x14);
  uStack_368 = *(undefined8 *)(param_1 + 0x20);
  local_388 = (uint)param_3;
  uVar28 = *(undefined4 *)(param_1 + 0x28);
  uVar29 = *(undefined4 *)(param_1 + 0x2c);
  uVar30 = *(undefined4 *)(param_1 + 0x30);
  uVar31 = *(undefined4 *)(param_1 + 0x34);
  uVar15 = (ulonglong)param_2;
  local_370 = (undefined4)*(undefined8 *)(param_1 + 0x18);
  iStack_36c = (int)((ulonglong)*(undefined8 *)(param_1 + 0x18) >> 0x20);
  local_380 = uVar24;
  uStack_37c = uVar25;
  uStack_378 = uVar26;
  uStack_374 = uVar27;
  local_360 = uVar28;
  uStack_35c = uVar29;
  uStack_358 = uVar30;
  uStack_354 = uVar31;
  FUN_14004a020(local_328);
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (param_2 <= (int)param_3) {
    lVar13 = uVar15 * 0x70;
    fVar22 = DAT_14075f7f0;
    fVar23 = DAT_14080b5b0;
    do {
      puVar12 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + lVar13);
      pcVar11 = DAT_1419fab60;
      if ((undefined2 *)*puVar12 == &DAT_140807c20) {
        pcVar11 = DAT_1419fac60;
      }
      if (pcVar11 == (char *)0x0) {
        cVar10 = DAT_1419fab68;
        if ((undefined2 *)*puVar12 == &DAT_140807c20) {
          cVar10 = DAT_1419fac68;
        }
      }
      else {
        cVar10 = *pcVar11;
      }
      iVar14 = (int)uVar15;
      if (cVar10 != '\0') {
        lVar1 = *(longlong *)(param_1 + 0x1a8);
        bVar9 = false;
        dVar5 = (double)*(float *)(puVar12 + 1);
        dVar18 = (double)*(float *)((longlong)puVar12 + 0xc);
        dVar6 = (double)*(float *)(puVar12 + 2);
        dVar3 = dVar18 * *(double *)(lVar1 + 0x110) + dVar5 * *(double *)(lVar1 + 0xf8) +
                dVar6 * *(double *)(lVar1 + 0x128);
        dVar21 = dVar18 * *(double *)(lVar1 + 0x118) + dVar5 * *(double *)(lVar1 + 0x100) +
                 dVar6 * *(double *)(lVar1 + 0x130);
        dVar4 = dVar18 * *(double *)(lVar1 + 0x120) + dVar5 * *(double *)(lVar1 + 0x108) +
                dVar6 * *(double *)(lVar1 + 0x138);
        if (bVar8) {
          dVar16 = dVar4 + *(double *)(lVar1 + 0xd8);
          dVar20 = dVar3 + *(double *)(lVar1 + 200);
          dVar17 = dVar21 + *(double *)(lVar1 + 0xd0);
          dVar17 = dVar17 * dVar17 + dVar20 * dVar20 + dVar16 * dVar16;
          if (dVar17 < 0.0) {
            dVar17 = (double)FUN_14014eb10();
            param_3 = (ulonglong)local_388;
          }
          else {
            auVar19._8_8_ = 0;
            auVar19._0_8_ = dVar17;
            auVar19 = sqrtpd(ZEXT816(0),auVar19);
            dVar17 = auVar19._0_8_;
          }
          if (DAT_1419efaf8 <= dVar17 - (double)*(float *)(puVar12 + 5)) goto LAB_14049b01d;
          bVar9 = false;
          if (dVar17 - (double)*(float *)(puVar12 + 5) < 0.0) {
            bVar9 = true;
          }
        }
        dVar4 = dVar4 + *(double *)(lVar1 + 0xc0);
        dVar3 = dVar3 + *(double *)(lVar1 + 0xb0);
        dVar21 = dVar21 + *(double *)(lVar1 + 0xb8);
        dVar17 = dVar21 * dVar21 + dVar3 * dVar3 + dVar4 * dVar4;
        if (0.0 <= dVar21 * DAT_1419d4c68 + dVar3 * DAT_1419d4c60 + dVar4 * DAT_1419d4c70) {
          bVar9 = true;
        }
        if ((bVar8) ||
           ((double)*(float *)(puVar12 + 5) * 25.0 * (double)*(float *)(puVar12 + 5) <= dVar17)) {
          dVar21 = (double)(fVar22 * *(float *)((longlong)puVar12 + 0x24) * fVar23) / dVar17;
          if (!bVar8) goto LAB_14049ad45;
        }
        else {
          bVar9 = true;
          dVar21 = (double)(fVar22 * *(float *)((longlong)puVar12 + 0x24) * fVar23) / dVar17;
LAB_14049ad45:
          if (dVar21 <= (double)DAT_14075f804) goto LAB_14049b01d;
        }
        if (((!bVar9) && (*(double *)(param_4 + 0x2b8) <= dVar21)) &&
           (dVar21 < *(double *)(param_4 + 0x2c0))) {
          dVar18 = dVar18 - *(double *)(param_4 + 0x370);
          dVar5 = dVar5 - *(double *)(param_4 + 0x368);
          dVar6 = dVar6 - *(double *)(param_4 + 0x378);
          dVar16 = dVar18 * dVar18 + dVar5 * dVar5 + dVar6 * dVar6;
          dVar4 = dVar18 * *(double *)(param_4 + 0x388) + dVar5 * *(double *)(param_4 + 0x380) +
                  dVar6 * *(double *)(param_4 + 0x390);
          dVar3 = (double)(*(float *)(puVar12 + 5) * 0.5 * *(float *)(puVar12 + 5) * 0.5);
          dVar18 = (double)*(float *)(param_4 + 0x398) * dVar16;
          if ((dVar18 <= dVar3) &&
             (dVar18 = (double)*(float *)(param_4 + 0x39c) * dVar16, dVar3 <= dVar18)) {
            dVar18 = dVar3;
          }
          if (dVar16 - dVar4 * dVar4 <= dVar18) {
            auVar7._4_4_ = iVar14;
            auVar7._0_4_ = local_370;
            auVar7._8_8_ = uStack_368;
            *(undefined4 *)(param_4 + 8) = 2;
            *(undefined4 *)(param_4 + 0x10) = uVar24;
            *(undefined4 *)(param_4 + 0x14) = uVar25;
            *(undefined4 *)(param_4 + 0x18) = uVar26;
            *(undefined4 *)(param_4 + 0x1c) = uVar27;
            *(undefined1 (*) [16])(param_4 + 0x20) = auVar7;
            *(undefined4 *)(param_4 + 0x30) = uVar28;
            *(undefined4 *)(param_4 + 0x34) = uVar29;
            *(undefined4 *)(param_4 + 0x38) = uVar30;
            *(undefined4 *)(param_4 + 0x3c) = uVar31;
            *(double *)(param_4 + 0x2b8) = dVar21;
          }
        }
        pcVar11 = &DAT_1419fb068;
        if (DAT_1419fb060 != (char *)0x0) {
          pcVar11 = DAT_1419fb060;
        }
        iStack_36c = iVar14;
        if (*pcVar11 == '\0') {
          pcVar11 = &DAT_1419fb268;
          if (DAT_1419fb260 != (char *)0x0) {
            pcVar11 = DAT_1419fb260;
          }
          if (*pcVar11 == '\0') goto LAB_14049b01d;
        }
        if ((*(byte *)(puVar12 + 10) & 1) == 0) {
          if (dVar17 < 0.0) {
            FUN_14014eb10();
          }
          else {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = dVar17;
            sqrtpd(ZEXT816(0),auVar2);
          }
          dVar21 = (double)FUN_1405e90f0();
          if (10.0 <= dVar21 * (double)DAT_1419d5ab8) {
            local_398 = *(undefined8 *)(param_1 + 0x1a8);
            FUN_1404a4e50(local_328,&local_380,puVar12,&DAT_1419d46d0);
            FUN_14057bd40(&DAT_1419d46d0,local_2a8,local_230);
            local_398 = CONCAT44(local_398._4_4_,0x41200000);
            FUN_140599390(param_4 + 0x338,local_278,local_230,0x41200000);
            if ((*(byte *)(puVar12 + 10) & 1) == 0) {
              if (((*(uint *)(puVar12 + 0xd) & 0x7ffffff) == 0) ||
                 (*(longlong *)((longlong)puVar12 + 0x54) == 0)) {
                FUN_140483210(puVar12,local_2c0);
              }
              if ((*(byte *)(puVar12 + 0xd) & 1) != 0) {
                *(undefined4 *)((longlong)puVar12 + 0x5c) = DAT_140855110;
                FUN_140544000(*(undefined8 *)((longlong)puVar12 + 0x54),local_328,param_4);
              }
            }
            else {
              *(undefined4 *)((longlong)puVar12 + 0x5c) = DAT_140855110;
            }
            FUN_14057bd40(&DAT_1419d46d0,*(longlong *)(param_1 + 0x1a8) + 0x80,
                          *(longlong *)(param_1 + 0x1a8) + 0xf8);
            local_398 = CONCAT44(local_398._4_4_,0x42c80000);
            FUN_140599390(param_4 + 0x338,*(longlong *)(param_1 + 0x1a8) + 0xb0,
                          *(longlong *)(param_1 + 0x1a8) + 0xf8,0x41200000);
            fVar22 = DAT_14075f7f0;
            fVar23 = DAT_14080b5b0;
            uVar24 = local_380;
            uVar25 = uStack_37c;
            uVar26 = uStack_378;
            uVar27 = uStack_374;
            uVar28 = local_360;
            uVar29 = uStack_35c;
            uVar30 = uStack_358;
            uVar31 = uStack_354;
          }
          param_3 = (ulonglong)local_388;
        }
      }
LAB_14049b01d:
      uVar15 = (ulonglong)(iVar14 + 1U);
      lVar13 = lVar13 + 0x70;
    } while ((int)(iVar14 + 1U) <= (int)param_3);
  }
  return;
}



/* 14049b0e0  FUN_14049b0e0  size=84 */

/* [analysis] engine; 84 bytes, 24 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_14049b0e0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x11c)) {
    lVar2 = 0;
    do {
      if (*(longlong *)(*(longlong *)(param_1 + 0x130) + 0x58 + lVar2) != 0) {
        FUN_1405413d0();
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 0x60;
    } while (iVar1 < *(int *)(param_1 + 0x11c));
  }
  return;
}



/* 14049b140  FUN_14049b140  size=583 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 583 bytes, 141 instrs, 14 branches; api: FUN_14014aa00; text: "Finalizing
   subsystems of galaxy "%s" " "seGalSysModel::FinalizeClusParticles(): Can't map particles VBO "
   "seGalSysModel::FinalizeNebParticles(): Can't map particles VBO "; callers: 1, callees: 9 */

undefined8 FUN_14049b140(undefined8 *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  puVar3 = (undefined8 *)FUN_1404645e0(*param_1,local_38);
  if (0xf < (ulonglong)puVar3[3]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  FUN_14029dec0("Finalizing subsystems of galaxy \"%s\"\n",puVar3);
  if (0xf < local_20) {
    if (0xfff < local_20 + 1) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)(param_1 + 7) < 1) {
LAB_14049b23a:
    bVar1 = true;
  }
  else {
    lVar4 = FUN_140335da0(param_1 + 0x27,*(int *)(param_1 + 7),1);
    if (lVar4 != 0) {
      FUN_1405f3b80(lVar4,param_1[0x33],(longlong)*(int *)(param_1 + 7) * 0x18);
      (*DAT_140802180)(0x8892);
      thunk_FUN_14014aa00(param_1[0x33]);
      param_1[0x33] = 0;
      goto LAB_14049b23a;
    }
    FUN_14029dca0("seGalSysModel::FinalizeClusParticles(): Can\'t map particles VBO\n");
    *(undefined4 *)(param_1 + 7) = 0;
    *(undefined4 *)(param_1 + 0x2b) = 0;
    bVar1 = false;
  }
  if (0 < *(int *)((longlong)param_1 + 0x44)) {
    lVar4 = FUN_140335da0(param_1 + 0x2d,*(int *)((longlong)param_1 + 0x44),1);
    if (lVar4 == 0) {
      FUN_14029dca0("seGalSysModel::FinalizeNebParticles(): Can\'t map particles VBO\n");
      *(undefined4 *)((longlong)param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x31) = 0;
      bVar2 = false;
      goto LAB_14049b2ac;
    }
    FUN_1405f3b80(lVar4,param_1[0x34],(longlong)*(int *)((longlong)param_1 + 0x44) * 0x18);
    (*DAT_140802180)(0x8892);
    thunk_FUN_14014aa00(param_1[0x34]);
    param_1[0x34] = 0;
  }
  bVar2 = true;
LAB_14049b2ac:
  if ((bVar1) && (bVar2)) {
    uVar5 = 1;
    iVar6 = *(int *)((longlong)param_1 + 0x44) + *(int *)(param_1 + 7);
    *(int *)(param_1 + 0xe) =
         *(int *)(param_1 + 0x23) * 0x68 + *(int *)((longlong)param_1 + 0x11c) * 0x60 + iVar6 * 0x70
    ;
    *(int *)((longlong)param_1 + 0x74) = iVar6 * 0x14;
    *(undefined4 *)(param_1 + 0xf) = DAT_140855110;
    *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) & 0xffffff63;
    *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) | 1;
    *(byte *)((longlong)param_1 + 0x8c) = *(byte *)((longlong)param_1 + 0x8c) & 0xfe;
    FUN_1405d2430();
  }
  else {
    uVar5 = 0;
    FUN_14049fec0(param_1);
    if (param_1[0x10] != 0) {
      (*DAT_140800db8)();
      param_1[0x10] = 0;
    }
    *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) & 0xc8000000;
    *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) | 0x8000000;
    *(byte *)((longlong)param_1 + 0x8c) = *(byte *)((longlong)param_1 + 0x8c) & 0xfe;
  }
  return uVar5;
}



/* 14049b390  FUN_14049b390  size=6677 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 6677 bytes, 1527 instrs, 194 branches; api: Sleep (KERNEL32.DLL),
   FUN_14014aa00; text: "Creating subsystems of galaxy "%s", seed = %i "
   "seGalSysModelCache::CreateModel(): Can't allocate memory for %d nebula..."
   "seGalSysModelCache::CreateModel(): Can't allocate memory for %d cluste..." "Galaxy "%s" has no
   star clusters and nebulae " "seGalSysModel::InitClusParticles(): Can't create particles VBO "
   "seGalSysModel::InitNebParticles(): Can't create particles VBO "; callers: 2, callees: 23 */

undefined8 FUN_14049b390(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  int *piVar5;
  undefined8 *puVar6;
  double dVar7;
  short sVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  void *pvVar14;
  ulonglong *puVar15;
  char cVar16;
  undefined1 uVar17;
  int iVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 uVar22;
  ulonglong *puVar23;
  float *pfVar24;
  ulonglong *puVar25;
  int iVar26;
  char *pcVar27;
  ulonglong *puVar28;
  uint uVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  undefined4 uVar33;
  ulonglong uVar34;
  int iVar35;
  undefined4 *puVar36;
  undefined8 *puVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double dVar43;
  double dVar44;
  undefined1 auVar45 [16];
  double dVar46;
  double dVar47;
  undefined1 auVar48 [16];
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auStackY_168 [32];
  ulonglong *local_138;
  char local_130;
  undefined8 *local_128;
  undefined8 local_120;
  float local_118;
  float local_110;
  float fStack_10c;
  float local_108;
  float local_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  float local_f0;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_168;
  local_138 = (ulonglong *)0x0;
  local_128 = param_3;
  local_130 = FUN_14049cdb0(param_1,&local_138,0);
  puVar15 = local_138;
  if ((local_130 == '\0') || (local_138 != (ulonglong *)0x0)) {
    *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) & 0xf8000008;
    *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) | 8;
    lVar21 = *param_1;
    if (*(int *)(lVar21 + 0x60) == 0) {
      fVar55 = *(float *)(lVar21 + 0x24) * 0.001;
      fVar40 = (float)FUN_1405eb2b0(fVar55 * 4.656613e-10 * 0.5 + 0.5);
      fVar54 = *(float *)(lVar21 + 0x28) * 0.001;
      fVar41 = (float)FUN_1405eb2b0(fVar54 * 4.656613e-10 * 0.5 + 0.5);
      fVar53 = *(float *)(lVar21 + 0x2c) * 0.001;
      fVar42 = (float)FUN_1405eb2b0(fVar53 * 4.656613e-10 * 0.5 + 0.5);
      *(int *)(lVar21 + 0x60) =
           (int)(fVar55 - (fVar40 + fVar40) * 2.1474836e+09) * 0xb7823 +
           (int)(fVar53 - (fVar42 + fVar42) * 2.1474836e+09) * -0xe6490 +
           (int)(fVar54 - (fVar41 + fVar41) * 2.1474836e+09) * 0xcd7d4;
    }
    puVar19 = (undefined8 *)FUN_1404645e0(*param_1,&local_110,param_1 + 1);
    if (0xf < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_14029dec0("Creating subsystems of galaxy \"%s\", seed = %i\n",puVar19);
    if (0xf < uStack_f8) {
      if ((0xfff < uStack_f8 + 1) &&
         (0x1f < (CONCAT44(fStack_10c,local_110) -
                 *(longlong *)(CONCAT44(fStack_10c,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_120 = 0;
    local_118 = 0.0;
    lVar21 = *param_1;
    if ((*(ushort *)(lVar21 + 8) & 0x100) != 0) {
      FUN_140057bf0(lVar21 + 0x30,&local_110);
      dVar43 = DAT_141a0c1a0 - (double)*(float *)(lVar21 + 0x2c);
      dVar51 = DAT_141a0c198 - (double)*(float *)(lVar21 + 0x28);
      dVar49 = DAT_141a0c190 - (double)*(float *)(lVar21 + 0x24);
      local_120 = CONCAT44((float)((double)fStack_10c * dVar49 + (double)(float)local_100 * dVar51 +
                                  (double)uStack_f8._4_4_ * dVar43),
                           (float)((double)local_110 * dVar49 + (double)local_104 * dVar51 +
                                  (double)(float)uStack_f8 * dVar43));
      local_118 = (float)((double)local_108 * dVar49 + (double)local_100._4_4_ * dVar51 +
                         (double)local_f0 * dVar43);
    }
    *(undefined4 *)(param_1 + 7) = 0;
    *(undefined4 *)((longlong)param_1 + 0x44) = 0;
    pvVar14 = ThreadLocalStoragePointer;
    if (*(float *)(lVar21 + 0x54) == -1e+38) {
      uVar29 = *(int *)(lVar21 + 0x60) * -0x6ef4083d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar29;
      fVar40 = (float)uVar29;
      *(float *)(lVar21 + 0x54) = (fVar40 + fVar40) * 2.3283064e-10 - 1.0;
      uVar29 = *(int *)(*(longlong *)pvVar14 + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)pvVar14 + 0x24) = uVar29;
      fVar40 = (float)uVar29;
      *(float *)(*param_1 + 0x58) = (fVar40 + fVar40) * 2.3283064e-10 - 1.0;
      uVar29 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar29;
      fVar40 = (float)uVar29;
      *(float *)(*param_1 + 0x5c) = (fVar40 + fVar40) * 2.3283064e-10 - 1.0;
    }
    iVar26 = *(int *)(*param_1 + 0x60);
    lVar21 = *(longlong *)ThreadLocalStoragePointer;
    *(int *)(lVar21 + 0x24) = iVar26 * 0x17d63;
    *(int *)(lVar21 + 0x20) = iVar26 * 0x151f1;
    cVar16 = FUN_14049def0(param_1,param_3,&local_120);
    if (cVar16 == '\0') {
      *(undefined4 *)((longlong)param_1 + 0x44) = 0;
    }
    else {
      uVar34 = (ulonglong)*(int *)((longlong)param_1 + 0x44);
      auVar45._8_8_ = 0;
      auVar45._0_8_ = uVar34;
      uVar20 = SUB168(ZEXT816(0x70) * auVar45,0);
      if (SUB168(ZEXT816(0x70) * auVar45,8) != 0) {
        uVar20 = 0xffffffffffffffff;
      }
      lVar21 = uVar20 + 8;
      if (0xfffffffffffffff7 < uVar20) {
        lVar21 = -1;
      }
      local_138 = (ulonglong *)FUN_1400ca748(lVar21,&PTR_14062d8a0);
      if (local_138 == (ulonglong *)0x0) {
        puVar23 = (ulonglong *)0x0;
      }
      else {
        *local_138 = uVar34;
        puVar23 = local_138 + 1;
        _eh_vector_constructor_iterator_
                  (puVar23,0x70,uVar34,(_func_void_void_ptr *)&LAB_1400217a0,
                   (_func_void_void_ptr *)&LAB_1400219f0);
      }
      param_1[0xd] = (longlong)puVar23;
      if (puVar23 == (ulonglong *)0x0) {
        FUN_1404645e0(*param_1,&local_110,param_1 + 1);
        FUN_14029dca0("seGalSysModelCache::CreateModel(): Can\'t allocate memory for %d nebulae in the galaxy \"%s\"\n"
                      ,*(undefined4 *)((longlong)param_1 + 0x44));
        if (0xf < uStack_f8) {
          if ((0xfff < uStack_f8 + 1) &&
             (0x1f < (CONCAT44(fStack_10c,local_110) -
                     *(longlong *)(CONCAT44(fStack_10c,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        *(undefined4 *)((longlong)param_1 + 0x44) = 0;
      }
    }
    iVar26 = *(int *)(*param_1 + 0x60);
    lVar21 = *(longlong *)ThreadLocalStoragePointer;
    *(int *)(lVar21 + 0x24) = iVar26 * 0x34cb;
    *(int *)(lVar21 + 0x20) = iVar26 * 0xb5e1;
    cVar16 = FUN_14049cf40(param_1,param_2,param_3);
    if (cVar16 == '\0') {
LAB_14049ba31:
      *(undefined4 *)(param_1 + 7) = 0;
    }
    else {
      uVar34 = (ulonglong)(int)param_1[7];
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar34;
      uVar20 = SUB168(ZEXT816(0x70) * auVar9,0);
      if (SUB168(ZEXT816(0x70) * auVar9,8) != 0) {
        uVar20 = 0xffffffffffffffff;
      }
      lVar21 = uVar20 + 8;
      if (0xfffffffffffffff7 < uVar20) {
        lVar21 = -1;
      }
      local_138 = (ulonglong *)FUN_1400ca748(lVar21,&PTR_14062d8a0);
      if (local_138 == (ulonglong *)0x0) {
        puVar23 = (ulonglong *)0x0;
      }
      else {
        *local_138 = uVar34;
        puVar23 = local_138 + 1;
        _eh_vector_constructor_iterator_
                  (puVar23,0x70,uVar34,(_func_void_void_ptr *)&LAB_140060b70,FUN_140482e20);
      }
      param_1[0xc] = (longlong)puVar23;
      if (puVar23 == (ulonglong *)0x0) {
        FUN_1404645e0(*param_1,&local_110,param_1 + 1);
        FUN_14029dca0("seGalSysModelCache::CreateModel(): Can\'t allocate memory for %d clusters in the galaxy \"%s\"\n"
                      ,(int)param_1[7]);
        if (0xf < uStack_f8) {
          if ((0xfff < uStack_f8 + 1) &&
             (0x1f < (CONCAT44(fStack_10c,local_110) -
                     *(longlong *)(CONCAT44(fStack_10c,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        goto LAB_14049ba31;
      }
    }
    iVar26 = (int)param_1[7];
    uVar20 = (ulonglong)iVar26;
    if (0 < *(int *)((longlong)param_1 + 0x44) + iVar26) {
      pcVar27 = &DAT_1419b35b8;
      if (DAT_1419b35b0 != (char *)0x0) {
        pcVar27 = DAT_1419b35b0;
      }
      if (*pcVar27 == '\0') {
        if (0 < iVar26) {
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uVar20;
          uVar22 = SUB168(ZEXT816(0x18) * auVar10,0);
          if (SUB168(ZEXT816(0x18) * auVar10,8) != 0) {
            uVar22 = 0xffffffffffffffff;
          }
          local_138 = (ulonglong *)FUN_1400ca748(uVar22,&PTR_14062d8a0);
          if (local_138 == (ulonglong *)0x0) {
            puVar23 = (ulonglong *)0x0;
          }
          else {
            puVar25 = local_138 + 1;
            do {
              puVar25[-1] = 0;
              *puVar25 = 0;
              *(undefined4 *)(puVar25 + 1) = 0;
              puVar25 = puVar25 + 3;
              uVar20 = uVar20 - 1;
              puVar23 = local_138;
            } while (uVar20 != 0);
          }
          param_1[0x33] = (longlong)puVar23;
          if (puVar23 == (ulonglong *)0x0) {
            FUN_14029dca0("seGalSysModel::InitClusParticles(): Can\'t create particles VBO\n");
            *(undefined4 *)(param_1 + 7) = 0;
            *(undefined4 *)(param_1 + 0x2b) = 0;
          }
          else {
            iVar26 = 0;
            if (0 < (int)param_1[7]) {
              lVar21 = 0;
              puVar19 = param_2 + 1;
              do {
                lVar31 = param_1[0x33];
                if ((*(uint *)((longlong)puVar19 + 0x44) & 0xf000000) == 0x2000000) {
                  fVar40 = 1.0;
                }
                else {
                  fVar40 = 0.25;
                }
                *(undefined8 *)(lVar21 + lVar31) = *puVar19;
                *(undefined4 *)(lVar21 + 8 + lVar31) = *(undefined4 *)(puVar19 + 1);
                *(undefined4 *)(lVar21 + 0xc + lVar31) = *(undefined4 *)((longlong)puVar19 + 0x1c);
                *(float *)(lVar21 + 0x10 + lVar31) =
                     *(float *)(puVar19 + 6) * *(float *)(puVar19 + 4);
                fVar41 = fVar40 * *(float *)((longlong)puVar19 + 0x24);
                if (fVar41 < 1.0) {
                  if (0.0 <= fVar41) {
                    uVar17 = (undefined1)(int)(fVar41 * 255.0);
                  }
                  else {
                    uVar17 = 0;
                  }
                }
                else {
                  uVar17 = 0xff;
                }
                *(undefined1 *)(lVar21 + 0x14 + lVar31) = uVar17;
                fVar41 = fVar40 * *(float *)(puVar19 + 5);
                if (fVar41 < 1.0) {
                  if (0.0 <= fVar41) {
                    uVar17 = (undefined1)(int)(fVar41 * 255.0);
                  }
                  else {
                    uVar17 = 0;
                  }
                }
                else {
                  uVar17 = 0xff;
                }
                *(undefined1 *)(lVar21 + 0x15 + lVar31) = uVar17;
                fVar40 = fVar40 * *(float *)((longlong)puVar19 + 0x2c);
                if (fVar40 < 1.0) {
                  if (0.0 <= fVar40) {
                    uVar17 = (undefined1)(int)(fVar40 * 255.0);
                  }
                  else {
                    uVar17 = 0;
                  }
                }
                else {
                  uVar17 = 0xff;
                }
                *(undefined1 *)(lVar21 + 0x16 + lVar31) = uVar17;
                *(undefined1 *)(lVar21 + 0x17 + lVar31) = 0xff;
                iVar26 = iVar26 + 1;
                puVar19 = puVar19 + 0xe;
                lVar21 = lVar21 + 0x18;
              } while (iVar26 < (int)param_1[7]);
            }
          }
        }
        uVar20 = (ulonglong)*(int *)((longlong)param_1 + 0x44);
        if (0 < *(int *)((longlong)param_1 + 0x44)) {
          auVar11._8_8_ = 0;
          auVar11._0_8_ = uVar20;
          uVar22 = SUB168(ZEXT816(0x18) * auVar11,0);
          if (SUB168(ZEXT816(0x18) * auVar11,8) != 0) {
            uVar22 = 0xffffffffffffffff;
          }
          local_138 = (ulonglong *)FUN_1400ca748(uVar22,&PTR_14062d8a0);
          if (local_138 == (ulonglong *)0x0) {
            puVar23 = (ulonglong *)0x0;
          }
          else {
            puVar25 = local_138 + 1;
            do {
              puVar25[-1] = 0;
              *puVar25 = 0;
              *(undefined4 *)(puVar25 + 1) = 0;
              puVar25 = puVar25 + 3;
              uVar20 = uVar20 - 1;
              puVar23 = local_138;
            } while (uVar20 != 0);
          }
          param_1[0x34] = (longlong)puVar23;
          if (puVar23 == (ulonglong *)0x0) {
            FUN_14029dca0("seGalSysModel::InitNebParticles(): Can\'t create particles VBO\n");
            *(undefined4 *)((longlong)param_1 + 0x44) = 0;
            *(undefined4 *)(param_1 + 0x31) = 0;
          }
          else {
            iVar26 = 0;
            if (0 < *(int *)((longlong)param_1 + 0x44)) {
              lVar21 = 0;
              puVar19 = param_3 + 6;
              do {
                lVar31 = param_1[0x34];
                *(undefined8 *)(lVar31 + lVar21) = puVar19[-5];
                *(undefined4 *)(lVar31 + 8 + lVar21) = *(undefined4 *)(puVar19 + -4);
                *(undefined4 *)(lVar31 + 0xc + lVar21) = *(undefined4 *)puVar19;
                fVar40 = *(float *)((longlong)puVar19 + 4);
                *(float *)(lVar31 + 0x10 + lVar21) = fVar40;
                *(undefined1 *)(lVar31 + 0x17 + lVar21) = 0xff;
                lVar30 = DAT_1419b3328;
                lVar32 = DAT_140d8dca0;
                sVar8 = *(short *)(puVar19 + 2);
                if (sVar8 < 0) {
                  *(undefined2 *)(lVar31 + 0x14 + lVar21) = 0;
                  uVar17 = 0;
                }
                else if (sVar8 < 0x4000) {
                  lVar30 = (longlong)sVar8 * 0x7e78;
                  *(float *)(lVar31 + 0x10 + lVar21) =
                       fVar40 * *(float *)(lVar30 + 0x44 + DAT_140d8dca0);
                  *(undefined1 *)(lVar31 + 0x14 + lVar21) =
                       *(undefined1 *)(lVar30 + 0x7e38 + lVar32);
                  *(undefined1 *)(lVar31 + 0x15 + lVar21) =
                       *(undefined1 *)(lVar30 + 0x7e39 + lVar32);
                  uVar17 = *(undefined1 *)(lVar30 + 0x7e3a + lVar32);
                }
                else {
                  lVar32 = ((longlong)sVar8 + -0x4000) * 0x558;
                  fVar40 = *(float *)(lVar32 + 0x68 + DAT_1419b3328);
                  if (fVar40 < 1.0) {
                    if (0.0 <= fVar40) {
                      uVar17 = (undefined1)(int)(fVar40 * 255.0);
                    }
                    else {
                      uVar17 = 0;
                    }
                  }
                  else {
                    uVar17 = 0xff;
                  }
                  *(undefined1 *)(lVar31 + 0x14 + lVar21) = uVar17;
                  fVar40 = *(float *)(lVar32 + 0x6c + lVar30);
                  if (fVar40 < 1.0) {
                    if (0.0 <= fVar40) {
                      uVar17 = (undefined1)(int)(fVar40 * 255.0);
                    }
                    else {
                      uVar17 = 0;
                    }
                  }
                  else {
                    uVar17 = 0xff;
                  }
                  *(undefined1 *)(lVar31 + 0x15 + lVar21) = uVar17;
                  fVar40 = *(float *)(lVar32 + 0x70 + lVar30);
                  if (fVar40 < 1.0) {
                    if (0.0 <= fVar40) {
                      uVar17 = (undefined1)(int)(fVar40 * 255.0);
                    }
                    else {
                      uVar17 = 0;
                    }
                  }
                  else {
                    uVar17 = 0xff;
                  }
                }
                *(undefined1 *)(lVar31 + 0x16 + lVar21) = uVar17;
                iVar26 = iVar26 + 1;
                puVar19 = puVar19 + 0xe;
                lVar21 = lVar21 + 0x18;
              } while (iVar26 < *(int *)((longlong)param_1 + 0x44));
            }
          }
        }
      }
      lVar21 = *param_1;
      fVar40 = (float)FUN_1405ec030(*(float *)(lVar21 + 0x40) * 0.001);
      iVar26 = (int)(fVar40 / 0.6931472);
      *(int *)(param_1 + 0x21) = iVar26;
      if (iVar26 < 1) {
        *(undefined4 *)(param_1 + 0x21) = 1;
        iVar26 = 1;
      }
      fVar40 = (float)(1 << ((byte)iVar26 & 0x1f));
      *(float *)(lVar21 + 0x50) =
           (*(float *)(lVar21 + 0x44) / fVar40) * (*(float *)(lVar21 + 0x40) / fVar40) *
           (*(float *)(lVar21 + 0x48) / fVar40) * 1e-09;
      *(float *)(*param_1 + 0x50) = DAT_14075f940 * 0.3 * *(float *)(*param_1 + 0x50);
      pfVar24 = (float *)(*param_1 + 0x50);
      if (*pfVar24 <= 0.015 && *pfVar24 != 0.015) {
        *(undefined4 *)(*param_1 + 0x50) = 0x3c75c28f;
      }
      lVar21 = *param_1;
      fVar40 = (float)FUN_1405ebd60(*(float *)(lVar21 + 0x40) /
                                    (2000.0 / (float)(1 << (*(byte *)(lVar21 + 10) & 0x1f))));
      iVar26 = (int)fVar40 + 1;
      if (iVar26 < 1) {
        iVar26 = 1;
      }
      else if (9 < iVar26) {
        iVar26 = 9;
      }
      *(int *)(param_1 + 0x21) = iVar26;
      fVar40 = *(float *)(lVar21 + 0x48);
      fVar41 = *(float *)(lVar21 + 0x44);
      fVar42 = *(float *)(lVar21 + 0x40);
      fVar53 = (float)(1 << ((byte)iVar26 & 0x1f));
      dVar43 = (double)FUN_1405ec200((double)(2000.0 / (float)(1 << (*(byte *)(lVar21 + 10) & 0x1f))
                                             ),0x4008000000000000);
      *(float *)(lVar21 + 0x50) =
           (float)((double)(((fVar42 + fVar42) / fVar53) * ((fVar41 + fVar41) / fVar53) *
                           ((fVar40 + fVar40) / fVar53)) / dVar43);
      *(float *)(*param_1 + 0x50) = DAT_14075f940 * 0.3 * *(float *)(*param_1 + 0x50);
      pfVar24 = (float *)(*param_1 + 0x50);
      if (*pfVar24 <= 0.015 && *pfVar24 != 0.015) {
        *(undefined4 *)(*param_1 + 0x50) = 0x3c75c28f;
      }
      param_1[0x1e] = 0x48078287f49c4a1d;
      param_1[0x1f] = 0x48078287f49c4a1d;
      param_1[0x20] = 0x48078287f49c4a1d;
      param_1[0x1b] = -0x37f87d780b63b5e3;
      param_1[0x1c] = -0x37f87d780b63b5e3;
      param_1[0x1d] = -0x37f87d780b63b5e3;
      dVar43 = (double)param_1[0x1e];
      pdVar1 = (double *)(param_1 + 0x1f);
      pdVar2 = (double *)(param_1 + 0x20);
      pdVar3 = (double *)(param_1 + 0x1c);
      pdVar4 = (double *)(param_1 + 0x1d);
      if (0 < (int)*(uint *)(param_1 + 7)) {
        dVar49 = *pdVar1;
        dVar51 = *pdVar2;
        dVar7 = (double)param_1[0x1b];
        dVar52 = *pdVar3;
        dVar50 = *pdVar4;
        pfVar24 = (float *)((longlong)param_2 + 0xc);
        uVar20 = (ulonglong)*(uint *)(param_1 + 7);
        do {
          dVar44 = (double)pfVar24[-1];
          dVar46 = (double)*pfVar24;
          dVar47 = (double)pfVar24[1];
          if (dVar44 < dVar43) {
            param_1[0x1e] = (longlong)dVar44;
            dVar43 = dVar44;
          }
          if (dVar46 < dVar49) {
            *pdVar1 = dVar46;
            dVar49 = dVar46;
          }
          if (dVar47 < dVar51) {
            *pdVar2 = dVar47;
            dVar51 = dVar47;
          }
          if (dVar7 < dVar44) {
            param_1[0x1b] = (longlong)dVar44;
            dVar7 = dVar44;
          }
          if (dVar52 < dVar46) {
            *pdVar3 = dVar46;
            dVar52 = dVar46;
          }
          if (dVar50 < dVar47) {
            *pdVar4 = dVar47;
            dVar50 = dVar47;
          }
          pfVar24 = pfVar24 + 0x1c;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      if (0 < (int)*(uint *)((longlong)param_1 + 0x44)) {
        dVar43 = (double)param_1[0x1e];
        dVar49 = *pdVar1;
        dVar51 = *pdVar2;
        dVar7 = (double)param_1[0x1b];
        dVar52 = *pdVar3;
        dVar50 = *pdVar4;
        pfVar24 = (float *)((longlong)param_3 + 0xc);
        uVar20 = (ulonglong)*(uint *)((longlong)param_1 + 0x44);
        do {
          dVar44 = (double)pfVar24[-1];
          dVar46 = (double)*pfVar24;
          dVar47 = (double)pfVar24[1];
          if (dVar44 < dVar43) {
            param_1[0x1e] = (longlong)dVar44;
            dVar43 = dVar44;
          }
          if (dVar46 < dVar49) {
            *pdVar1 = dVar46;
            dVar49 = dVar46;
          }
          if (dVar47 < dVar51) {
            *pdVar2 = dVar47;
            dVar51 = dVar47;
          }
          if (dVar7 < dVar44) {
            param_1[0x1b] = (longlong)dVar44;
            dVar7 = dVar44;
          }
          if (dVar52 < dVar46) {
            *pdVar3 = dVar46;
            dVar52 = dVar46;
          }
          if (dVar50 < dVar47) {
            *pdVar4 = dVar47;
            dVar50 = dVar47;
          }
          pfVar24 = pfVar24 + 0x1c;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      lVar21 = *param_1;
      if ((double)-*(float *)(lVar21 + 0x40) < dVar43) {
        param_1[0x1e] = (longlong)(double)-*(float *)(lVar21 + 0x40);
      }
      if ((double)-*(float *)(lVar21 + 0x44) < (double)param_1[0x1f]) {
        param_1[0x1f] = (longlong)(double)-*(float *)(lVar21 + 0x44);
      }
      if ((double)-*(float *)(lVar21 + 0x48) < (double)param_1[0x20]) {
        param_1[0x20] = (longlong)(double)-*(float *)(lVar21 + 0x48);
      }
      dVar43 = (double)*(float *)(lVar21 + 0x40);
      if ((double)param_1[0x1b] <= dVar43 && dVar43 != (double)param_1[0x1b]) {
        param_1[0x1b] = (longlong)dVar43;
      }
      dVar43 = (double)*(float *)(lVar21 + 0x44);
      if ((double)param_1[0x1c] <= dVar43 && dVar43 != (double)param_1[0x1c]) {
        param_1[0x1c] = (longlong)dVar43;
      }
      dVar43 = (double)*(float *)(lVar21 + 0x48);
      if ((double)param_1[0x1d] <= dVar43 && dVar43 != (double)param_1[0x1d]) {
        param_1[0x1d] = (longlong)dVar43;
      }
      param_1[0x1e] = (longlong)((double)param_1[0x1e] - 1.0);
      param_1[0x1f] = (longlong)((double)param_1[0x1f] - 1.0);
      param_1[0x20] = (longlong)((double)param_1[0x20] - 1.0);
      param_1[0x1b] = (longlong)((double)param_1[0x1b] + 1.0);
      param_1[0x1c] = (longlong)((double)param_1[0x1c] + 1.0);
      param_1[0x1d] = (longlong)((double)param_1[0x1d] + 1.0);
      lVar21 = *param_1;
      fVar40 = *(float *)(lVar21 + 0x48);
      fVar41 = *(float *)(lVar21 + 0x44);
      param_1[0x18] = (longlong)(double)*(float *)(lVar21 + 0x40);
      param_1[0x19] = (longlong)(double)fVar41;
      param_1[0x1a] = (longlong)(double)fVar40;
      param_1[0x17] = 0;
      param_1[0x16] = 0;
      param_1[0x15] = 0;
      cVar16 = FUN_1404a1a10(param_1);
      if (cVar16 != '\0') {
        iVar26 = 0;
        if (0 < (int)param_1[7]) {
          do {
            iVar18 = FUN_1404a1650(param_1,*(undefined4 *)((longlong)param_1 + 0x9c),
                                   param_2 + (longlong)iVar26 * 0xe + 1);
            if (iVar18 == 0x7fffffff) {
              FUN_14029dca0("seGalSysModelCache::CreateModel(): Cluster[%i] LeafNumber = GOCT_BAD_LEAF\n"
                            ,iVar26);
            }
            else {
              piVar5 = (int *)((longlong)iVar18 * 0x60 + 0x3c + param_1[0x26]);
              *piVar5 = *piVar5 + 1;
            }
            iVar26 = iVar26 + 1;
          } while (iVar26 < (int)param_1[7]);
        }
        iVar26 = 0;
        if (0 < *(int *)((longlong)param_1 + 0x44)) {
          do {
            iVar18 = FUN_1404a1650(param_1,*(undefined4 *)((longlong)param_1 + 0x9c),
                                   param_3 + (longlong)iVar26 * 0xe + 1);
            if (iVar18 == 0x7fffffff) {
              FUN_14029dca0("seGalSysModelCache::CreateModel(): Nebula[%i]  LeafNumber = GOCT_BAD_LEAF\n"
                            ,iVar26);
            }
            else {
              piVar5 = (int *)((longlong)iVar18 * 0x60 + 0x4c + param_1[0x26]);
              *piVar5 = *piVar5 + 1;
            }
            iVar26 = iVar26 + 1;
          } while (iVar26 < *(int *)((longlong)param_1 + 0x44));
        }
        iVar18 = 0;
        iVar35 = 0;
        iVar26 = *(int *)((longlong)param_1 + 0x11c);
        if (0 < iVar26) {
          lVar21 = 0;
          do {
            lVar31 = param_1[0x26];
            iVar26 = *(int *)(lVar31 + 0x3c + lVar21);
            if (iVar26 == 0) {
              *(undefined4 *)(lVar31 + 0x38 + lVar21) = 0xffffffff;
              *(undefined4 *)(lVar21 + 0x3c + param_1[0x26]) = 0xffffffff;
            }
            else {
              *(int *)(lVar31 + 0x38 + lVar21) = iVar18;
              *(int *)(lVar21 + 0x3c + param_1[0x26]) = iVar18 + -1;
              iVar18 = iVar18 + iVar26;
            }
            iVar35 = iVar35 + 1;
            lVar21 = lVar21 + 0x60;
            iVar26 = *(int *)((longlong)param_1 + 0x11c);
          } while (iVar35 < iVar26);
        }
        iVar18 = 0;
        iVar35 = 0;
        if (0 < iVar26) {
          lVar21 = 0;
          do {
            lVar31 = param_1[0x26];
            iVar26 = *(int *)(lVar31 + 0x4c + lVar21);
            if (iVar26 == 0) {
              *(undefined4 *)(lVar31 + 0x48 + lVar21) = 0xffffffff;
              *(undefined4 *)(param_1[0x26] + 0x4c + lVar21) = 0xffffffff;
            }
            else {
              *(int *)(lVar31 + 0x48 + lVar21) = iVar18;
              *(int *)(param_1[0x26] + 0x4c + lVar21) = iVar18 + -1;
              iVar18 = iVar18 + iVar26;
            }
            iVar35 = iVar35 + 1;
            lVar21 = lVar21 + 0x60;
          } while (iVar35 < *(int *)((longlong)param_1 + 0x11c));
        }
        iVar26 = 0;
        uVar39 = *(undefined4 *)((longlong)param_1 + 0x9c);
        if ((int)param_1[7] < 1) {
          uVar33 = uVar39;
        }
        else {
          puVar19 = param_2;
          uVar38 = uVar39;
          do {
            iVar18 = FUN_1404a1650(param_1,uVar38,param_2 + (longlong)iVar26 * 0xe + 1);
            if (iVar18 == 0x7fffffff) {
              uVar33 = *(undefined4 *)((longlong)param_1 + 0x9c);
            }
            else {
              piVar5 = (int *)(param_1[0x26] + 0x3c + (longlong)iVar18 * 0x60);
              *piVar5 = *piVar5 + 1;
              lVar31 = (longlong)*(int *)(param_1[0x26] + 0x3c + (longlong)iVar18 * 0x60) * 0x70;
              lVar21 = param_1[0xc];
              uVar22 = puVar19[1];
              *(undefined8 *)(lVar31 + lVar21) = *puVar19;
              ((undefined8 *)(lVar31 + lVar21))[1] = uVar22;
              uVar22 = puVar19[3];
              puVar37 = (undefined8 *)(lVar31 + 0x10 + lVar21);
              *puVar37 = puVar19[2];
              puVar37[1] = uVar22;
              uVar22 = puVar19[5];
              puVar37 = (undefined8 *)(lVar31 + 0x20 + lVar21);
              *puVar37 = puVar19[4];
              puVar37[1] = uVar22;
              uVar22 = puVar19[7];
              puVar37 = (undefined8 *)(lVar31 + 0x30 + lVar21);
              *puVar37 = puVar19[6];
              puVar37[1] = uVar22;
              uVar22 = puVar19[9];
              puVar37 = (undefined8 *)(lVar31 + 0x40 + lVar21);
              *puVar37 = puVar19[8];
              puVar37[1] = uVar22;
              uVar22 = puVar19[0xb];
              puVar37 = (undefined8 *)(lVar31 + 0x50 + lVar21);
              *puVar37 = puVar19[10];
              puVar37[1] = uVar22;
              uVar22 = puVar19[0xd];
              puVar37 = (undefined8 *)(lVar31 + 0x60 + lVar21);
              *puVar37 = puVar19[0xc];
              puVar37[1] = uVar22;
              uVar39 = *(undefined4 *)((longlong)param_1 + 0x9c);
              uVar38 = uVar39;
              uVar33 = uVar39;
            }
            iVar26 = iVar26 + 1;
            puVar19 = puVar19 + 0xe;
          } while (iVar26 < (int)param_1[7]);
        }
        puVar19 = local_128;
        iVar26 = 0;
        if (0 < *(int *)((longlong)param_1 + 0x44)) {
          puVar37 = local_128;
          uVar39 = uVar33;
          do {
            iVar18 = FUN_1404a1650(param_1,uVar33,puVar19 + (longlong)iVar26 * 0xe + 1);
            if (iVar18 != 0x7fffffff) {
              piVar5 = (int *)(param_1[0x26] + 0x4c + (longlong)iVar18 * 0x60);
              *piVar5 = *piVar5 + 1;
              lVar31 = (longlong)*(int *)(param_1[0x26] + 0x4c + (longlong)iVar18 * 0x60) * 0x70;
              lVar21 = param_1[0xd];
              uVar22 = puVar37[1];
              *(undefined8 *)(lVar31 + lVar21) = *puVar37;
              ((undefined8 *)(lVar31 + lVar21))[1] = uVar22;
              uVar22 = puVar37[3];
              puVar6 = (undefined8 *)(lVar31 + 0x10 + lVar21);
              *puVar6 = puVar37[2];
              puVar6[1] = uVar22;
              uVar22 = puVar37[5];
              puVar6 = (undefined8 *)(lVar31 + 0x20 + lVar21);
              *puVar6 = puVar37[4];
              puVar6[1] = uVar22;
              uVar22 = puVar37[7];
              puVar6 = (undefined8 *)(lVar31 + 0x30 + lVar21);
              *puVar6 = puVar37[6];
              puVar6[1] = uVar22;
              uVar22 = puVar37[9];
              puVar6 = (undefined8 *)(lVar31 + 0x40 + lVar21);
              *puVar6 = puVar37[8];
              puVar6[1] = uVar22;
              uVar22 = puVar37[0xb];
              puVar6 = (undefined8 *)(lVar31 + 0x50 + lVar21);
              *puVar6 = puVar37[10];
              puVar6[1] = uVar22;
              uVar22 = puVar37[0xd];
              puVar6 = (undefined8 *)(lVar31 + 0x60 + lVar21);
              *puVar6 = puVar37[0xc];
              puVar6[1] = uVar22;
              uVar39 = *(undefined4 *)((longlong)param_1 + 0x9c);
              uVar33 = uVar39;
            }
            iVar26 = iVar26 + 1;
            puVar37 = puVar37 + 0xe;
          } while (iVar26 < *(int *)((longlong)param_1 + 0x44));
        }
        puVar23 = (ulonglong *)0x0;
        local_128._0_4_ = 0xffffffff;
        local_138 = (ulonglong *)((ulonglong)local_138 & 0xffffffff00000000);
        FUN_1404a0620(param_1,uVar39,&local_128,&local_138);
        *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0x9c) * 0x68 + 0x58 + param_1[0x25])
             = local_128._0_4_;
        local_128._0_4_ = 0xffffffff;
        local_138 = (ulonglong *)((ulonglong)local_138 & 0xffffffff00000000);
        FUN_1404a0420(param_1,*(undefined4 *)((longlong)param_1 + 0x9c),&local_128,&local_138);
        *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0x9c) * 0x68 + 0x5c + param_1[0x25])
             = local_128._0_4_;
        local_128._0_4_ = 0xffffffff;
        local_138 = (ulonglong *)((ulonglong)local_138 & 0xffffffff00000000);
        FUN_1404a0220(param_1,*(undefined4 *)((longlong)param_1 + 0x9c),&local_128,&local_138);
        *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0x9c) * 0x68 + 0x60 + param_1[0x25])
             = local_128._0_4_;
        local_128 = (undefined8 *)CONCAT44(local_128._4_4_,0xffffffff);
        local_138 = (ulonglong *)((ulonglong)local_138 & 0xffffffff00000000);
        FUN_1404a0020(param_1,*(undefined4 *)((longlong)param_1 + 0x9c),&local_128,&local_138);
        *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0x9c) * 0x68 + 100 + param_1[0x25]) =
             local_128._0_4_;
        pcVar27 = &DAT_1419b35b8;
        if (DAT_1419b35b0 != (char *)0x0) {
          pcVar27 = DAT_1419b35b0;
        }
        if (*pcVar27 != '\0') {
          lVar21 = param_1[0xc];
          uVar20 = (ulonglong)(int)param_1[7];
          if (0 < (int)param_1[7]) {
            auVar12._8_8_ = 0;
            auVar12._0_8_ = uVar20;
            uVar22 = SUB168(ZEXT816(0x18) * auVar12,0);
            if (SUB168(ZEXT816(0x18) * auVar12,8) != 0) {
              uVar22 = 0xffffffffffffffff;
            }
            local_138 = (ulonglong *)FUN_1400ca748(uVar22,&PTR_14062d8a0);
            if (local_138 == (ulonglong *)0x0) {
              puVar25 = puVar23;
            }
            else {
              puVar28 = local_138 + 1;
              do {
                puVar28[-1] = 0;
                *puVar28 = 0;
                *(undefined4 *)(puVar28 + 1) = 0;
                puVar28 = puVar28 + 3;
                uVar20 = uVar20 - 1;
                puVar25 = local_138;
              } while (uVar20 != 0);
            }
            param_1[0x33] = (longlong)puVar25;
            if (puVar25 == (ulonglong *)0x0) {
              FUN_14029dca0("seGalSysModel::InitClusParticles(): Can\'t create particles VBO\n");
              *(undefined4 *)(param_1 + 7) = 0;
              *(undefined4 *)(param_1 + 0x2b) = 0;
            }
            else if (0 < (int)param_1[7]) {
              puVar19 = (undefined8 *)(lVar21 + 8);
              puVar25 = puVar23;
              puVar28 = puVar23;
              do {
                lVar21 = param_1[0x33];
                if ((*(uint *)((longlong)puVar19 + 0x44) & 0xf000000) == 0x2000000) {
                  fVar40 = 1.0;
                }
                else {
                  fVar40 = 0.25;
                }
                *(undefined8 *)((longlong)puVar25 + lVar21) = *puVar19;
                *(undefined4 *)((longlong)puVar25 + lVar21 + 8) = *(undefined4 *)(puVar19 + 1);
                *(undefined4 *)((longlong)puVar25 + lVar21 + 0xc) =
                     *(undefined4 *)((longlong)puVar19 + 0x1c);
                *(float *)((longlong)puVar25 + lVar21 + 0x10) =
                     *(float *)(puVar19 + 6) * *(float *)(puVar19 + 4);
                fVar41 = fVar40 * *(float *)((longlong)puVar19 + 0x24);
                if (fVar41 < 1.0) {
                  if (0.0 <= fVar41) {
                    uVar17 = (undefined1)(int)(fVar41 * 255.0);
                  }
                  else {
                    uVar17 = 0;
                  }
                }
                else {
                  uVar17 = 0xff;
                }
                *(undefined1 *)((longlong)puVar25 + lVar21 + 0x14) = uVar17;
                fVar41 = fVar40 * *(float *)(puVar19 + 5);
                if (fVar41 < 1.0) {
                  if (0.0 <= fVar41) {
                    uVar17 = (undefined1)(int)(fVar41 * 255.0);
                  }
                  else {
                    uVar17 = 0;
                  }
                }
                else {
                  uVar17 = 0xff;
                }
                *(undefined1 *)((longlong)puVar25 + lVar21 + 0x15) = uVar17;
                fVar40 = fVar40 * *(float *)((longlong)puVar19 + 0x2c);
                if (fVar40 < 1.0) {
                  if (0.0 <= fVar40) {
                    uVar17 = (undefined1)(int)(fVar40 * 255.0);
                  }
                  else {
                    uVar17 = 0;
                  }
                }
                else {
                  uVar17 = 0xff;
                }
                *(undefined1 *)((longlong)puVar25 + lVar21 + 0x16) = uVar17;
                *(undefined1 *)((longlong)puVar25 + lVar21 + 0x17) = 0xff;
                uVar29 = (int)puVar28 + 1;
                puVar28 = (ulonglong *)(ulonglong)uVar29;
                puVar19 = puVar19 + 0xe;
                puVar25 = puVar25 + 3;
              } while ((int)uVar29 < (int)param_1[7]);
            }
          }
          lVar21 = param_1[0xd];
          uVar20 = (ulonglong)*(int *)((longlong)param_1 + 0x44);
          if (0 < *(int *)((longlong)param_1 + 0x44)) {
            auVar13._8_8_ = 0;
            auVar13._0_8_ = uVar20;
            uVar22 = SUB168(ZEXT816(0x18) * auVar13,0);
            if (SUB168(ZEXT816(0x18) * auVar13,8) != 0) {
              uVar22 = 0xffffffffffffffff;
            }
            local_138 = (ulonglong *)FUN_1400ca748(uVar22,&PTR_14062d8a0);
            if (local_138 == (ulonglong *)0x0) {
              puVar25 = puVar23;
            }
            else {
              puVar28 = local_138 + 1;
              do {
                puVar28[-1] = 0;
                *puVar28 = 0;
                *(undefined4 *)(puVar28 + 1) = 0;
                puVar28 = puVar28 + 3;
                uVar20 = uVar20 - 1;
                puVar25 = local_138;
              } while (uVar20 != 0);
            }
            param_1[0x34] = (longlong)puVar25;
            if (puVar25 == (ulonglong *)0x0) {
              FUN_14029dca0("seGalSysModel::InitNebParticles(): Can\'t create particles VBO\n");
              *(undefined4 *)((longlong)param_1 + 0x44) = 0;
              *(undefined4 *)(param_1 + 0x31) = 0;
            }
            else if (0 < *(int *)((longlong)param_1 + 0x44)) {
              puVar36 = (undefined4 *)(lVar21 + 0x30);
              puVar25 = puVar23;
              do {
                lVar21 = param_1[0x34];
                *(undefined8 *)((longlong)puVar23 + lVar21) = *(undefined8 *)(puVar36 + -10);
                *(undefined4 *)((longlong)puVar23 + lVar21 + 8) = puVar36[-8];
                *(undefined4 *)((longlong)puVar23 + lVar21 + 0xc) = *puVar36;
                fVar40 = (float)puVar36[1];
                *(float *)((longlong)puVar23 + lVar21 + 0x10) = fVar40;
                *(undefined1 *)((longlong)puVar23 + lVar21 + 0x17) = 0xff;
                lVar32 = DAT_1419b3328;
                lVar31 = DAT_140d8dca0;
                sVar8 = *(short *)(puVar36 + 4);
                if (sVar8 < 0) {
                  *(undefined2 *)((longlong)puVar23 + lVar21 + 0x14) = 0;
                  uVar17 = 0;
                }
                else if (sVar8 < 0x4000) {
                  lVar32 = (longlong)sVar8 * 0x7e78;
                  *(float *)((longlong)puVar23 + lVar21 + 0x10) =
                       fVar40 * *(float *)(lVar32 + 0x44 + DAT_140d8dca0);
                  *(undefined1 *)((longlong)puVar23 + lVar21 + 0x14) =
                       *(undefined1 *)(lVar32 + 0x7e38 + lVar31);
                  *(undefined1 *)((longlong)puVar23 + lVar21 + 0x15) =
                       *(undefined1 *)(lVar32 + 0x7e39 + lVar31);
                  uVar17 = *(undefined1 *)(lVar32 + 0x7e3a + lVar31);
                }
                else {
                  lVar31 = ((longlong)sVar8 + -0x4000) * 0x558;
                  fVar40 = *(float *)(lVar31 + 0x68 + DAT_1419b3328);
                  if (fVar40 < 1.0) {
                    if (0.0 <= fVar40) {
                      uVar17 = (undefined1)(int)(fVar40 * 255.0);
                    }
                    else {
                      uVar17 = 0;
                    }
                  }
                  else {
                    uVar17 = 0xff;
                  }
                  *(undefined1 *)((longlong)puVar23 + lVar21 + 0x14) = uVar17;
                  fVar40 = *(float *)(lVar31 + 0x6c + lVar32);
                  if (fVar40 < 1.0) {
                    if (0.0 <= fVar40) {
                      uVar17 = (undefined1)(int)(fVar40 * 255.0);
                    }
                    else {
                      uVar17 = 0;
                    }
                  }
                  else {
                    uVar17 = 0xff;
                  }
                  *(undefined1 *)((longlong)puVar23 + lVar21 + 0x15) = uVar17;
                  fVar40 = *(float *)(lVar31 + 0x70 + lVar32);
                  if (fVar40 < 1.0) {
                    if (0.0 <= fVar40) {
                      uVar17 = (undefined1)(int)(fVar40 * 255.0);
                    }
                    else {
                      uVar17 = 0;
                    }
                  }
                  else {
                    uVar17 = 0xff;
                  }
                }
                *(undefined1 *)((longlong)puVar23 + lVar21 + 0x16) = uVar17;
                uVar29 = (int)puVar25 + 1;
                puVar25 = (ulonglong *)(ulonglong)uVar29;
                puVar36 = puVar36 + 0x1c;
                puVar23 = puVar23 + 3;
              } while ((int)uVar29 < *(int *)((longlong)param_1 + 0x44));
            }
          }
        }
        auVar48._0_8_ =
             ((double)param_1[0x1c] - (double)param_1[0x1f]) *
             ((double)param_1[0x1c] - (double)param_1[0x1f]) +
             ((double)param_1[0x1b] - (double)param_1[0x1e]) *
             ((double)param_1[0x1b] - (double)param_1[0x1e]) +
             ((double)param_1[0x1d] - (double)param_1[0x20]) *
             ((double)param_1[0x1d] - (double)param_1[0x20]);
        auVar48._8_8_ = 0;
        if (auVar48._0_8_ < 0.0) {
          dVar43 = (double)FUN_14014eb10();
        }
        else {
          auVar45 = sqrtpd(ZEXT816(0),auVar48);
          dVar43 = auVar45._0_8_;
        }
        *(float *)(*param_1 + 0x6c) = (float)dVar43 * 0.5;
        lVar21 = *param_1;
        fVar40 = *(float *)(lVar21 + 0x6c);
        if (*(float *)(lVar21 + 0x6c) <= *(float *)(lVar21 + 0x4c)) {
          fVar40 = *(float *)(lVar21 + 0x4c);
        }
        *(float *)(lVar21 + 0x70) = fVar40;
        if ((local_130 != '\0') && ((puVar15[0xfdf] & 1) != 0)) {
          *(int *)((longlong)puVar15 + 0x7fac) =
               *(int *)((longlong)puVar15 + 0x7fac) +
               (int)puVar15[0xfc2] * *(int *)((longlong)puVar15 + 0x7e0c) * (int)puVar15[0xfc1] *
               -0xc;
          *(int *)((longlong)puVar15 + 0x7fac) =
               *(int *)((longlong)puVar15 + 0x7fac) +
               (int)puVar15[0xfc5] * *(int *)((longlong)puVar15 + 0x7e24) * (int)puVar15[0xfc4] *
               -0xc;
          if (puVar15[0xfc0] != 0) {
            thunk_FUN_14014aa00();
            puVar15[0xfc0] = 0;
          }
          *(undefined8 *)((longlong)puVar15 + 0x7e0c) = 0;
          *(undefined4 *)(puVar15 + 0xfc1) = 0;
          if (puVar15[0xfc3] != 0) {
            thunk_FUN_14014aa00();
            puVar15[0xfc3] = 0;
          }
          *(undefined8 *)((longlong)puVar15 + 0x7e24) = 0;
          *(undefined4 *)(puVar15 + 0xfc4) = 0;
        }
        return 1;
      }
      puVar19 = (undefined8 *)FUN_1404645e0(*param_1,&local_110);
      if (0xf < (ulonglong)puVar19[3]) {
        puVar19 = (undefined8 *)*puVar19;
      }
      FUN_14029dca0("seGalSysModelCache::CreateModel(): Error building octree (galaxy \"%s\")\n",
                    puVar19);
      if (0xf < uStack_f8) {
        if ((0xfff < uStack_f8 + 1) &&
           (0x1f < (CONCAT44(fStack_10c,local_110) -
                   *(longlong *)(CONCAT44(fStack_10c,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14049fec0(param_1);
      if (param_1[0x10] != 0) {
        (*DAT_140800db8)();
        param_1[0x10] = 0;
      }
      goto LAB_14049b455;
    }
    puVar19 = (undefined8 *)FUN_1404645e0(*param_1,&local_110);
    if (0xf < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_14029dec0("Galaxy \"%s\" has no star clusters and nebulae\n",puVar19);
    if (0xf < uStack_f8) {
      if ((0xfff < uStack_f8 + 1) &&
         (0x1f < (CONCAT44(fStack_10c,local_110) -
                 *(longlong *)(CONCAT44(fStack_10c,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_100 = 0;
    uStack_f8 = 0xf;
    local_110 = (float)((uint)local_110 & 0xffffff00);
  }
  else {
    Sleep(10);
  }
  if (param_1[0x10] != 0) {
    (*DAT_140800db8)();
    param_1[0x10] = 0;
  }
LAB_14049b455:
  *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) & 0xc8000000;
  *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) | 0x8000000;
  *(byte *)((longlong)param_1 + 0x8c) = *(byte *)((longlong)param_1 + 0x8c) & 0xfe;
  return 0;
}



/* 14049cdb0  FUN_14049cdb0  size=382 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 382 bytes, 91 instrs, 11 branches; api: FUN_14014aa00; text:
   "CheckGlowModel::Create(): Galaxy "%s" has invalid ModelIndex %d "; callers: 2, callees: 6 */

ulonglong FUN_14049cdb0(ulonglong *param_1,longlong *param_2,char param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  *param_2 = 0;
  uVar3 = *param_1;
  uVar2 = (ulonglong)*(ushort *)(uVar3 + 8);
  if ((byte)*(ushort *)(uVar3 + 8) - 9 < 8) {
    if (-1 < *(short *)(uVar3 + 0x68)) {
      if ((*(uint *)((longlong)*(short *)(uVar3 + 0x68) * 0x7fb8 + 0x7f78 + DAT_140d8cd18) &
          0x7ffffff) == 0) {
        if (param_3 == '\0') {
          FUN_140266940(&DAT_140d8cd00,uVar3,param_1 + 1);
        }
        else {
          FUN_140264290();
        }
      }
      uVar3 = *param_1;
      lVar4 = (longlong)*(short *)(uVar3 + 0x68) * 0x7fb8 + DAT_140d8cd18;
      if ((*(byte *)(lVar4 + 0x7f78) & 1) != 0) {
        *param_2 = lVar4;
        uVar3 = (ulonglong)DAT_140855110;
        *(uint *)((longlong)*(short *)(*param_1 + 0x68) * 0x7fb8 + 0x7f68 + DAT_140d8cd18) =
             DAT_140855110;
      }
      return CONCAT71((int7)(uVar3 >> 8),1);
    }
    puVar1 = (undefined8 *)FUN_1404645e0(uVar3,local_38,param_1 + 1);
    if (0xf < (ulonglong)puVar1[3]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    uVar2 = FUN_14029dca0("CheckGlowModel::Create(): Galaxy \"%s\" has invalid ModelIndex %d\n",
                          puVar1);
    if (0xf < local_20) {
      if ((0xfff < local_20 + 1) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar2 = thunk_FUN_14014aa00();
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 14049cf40  FUN_14049cf40  size=4006 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4006 bytes, 859 instrs, 66 branches; api: FUN_14014aa00; text:
   "seGalSysModel::CreateClusterSystem(): Galaxy "%s" model has no emMap "; callers: 1, callees: 17
    */

bool FUN_14049cf40(longlong *param_1,longlong param_2,longlong param_3,float *param_4)

{
  ushort uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte bVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  undefined4 *puVar9;
  float *pfVar10;
  uint uVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  bool bVar19;
  bool bVar20;
  float fVar21;
  undefined4 uVar22;
  float extraout_XMM0_Da;
  float fVar23;
  float fVar24;
  undefined1 auStackY_1b8 [32];
  byte local_186;
  undefined8 local_180;
  float local_178;
  int local_170;
  longlong local_168;
  float local_160;
  float local_15c;
  float local_158;
  int local_154;
  float local_150;
  float local_14c;
  float local_148;
  longlong local_140;
  float local_138;
  longlong local_130;
  float *local_128;
  undefined8 local_120;
  float local_110;
  float fStack_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  lVar15 = *param_1;
  uVar1 = *(ushort *)(lVar15 + 8);
  uVar16 = uVar1 & 0xff;
  if ((uVar16 - 9 < 8) && (-1 < *(short *)(lVar15 + 0x68))) {
    bVar20 = true;
  }
  else {
    bVar20 = false;
  }
  bVar19 = (uVar1 & 0xef) != 0;
  local_186 = 0;
  local_14c = 0.0;
  local_148 = 0.0;
  local_160 = 0.0;
  local_15c = 0.0;
  local_158 = 0.0;
  iVar17 = 0;
  local_154 = 0;
  local_170 = 0;
  fVar21 = *(float *)(lVar15 + 0x40);
  local_130 = 0;
  local_168 = param_2;
  local_128 = param_4;
  local_120 = param_3;
  if (bVar20) {
    local_130 = (longlong)*(short *)(lVar15 + 0x68) * 0x7fb8 + DAT_140d8cd18;
    local_186 = ~*(byte *)(local_130 + 0x7ef8) & 1;
    if ((local_186 != 0) && (*(longlong *)(local_130 + 0x7e00) == 0)) {
      puVar6 = (undefined8 *)FUN_1404645e0(lVar15,&local_110);
      if (0xf < (ulonglong)puVar6[3]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      FUN_14029dca0("seGalSysModel::CreateClusterSystem(): Galaxy \"%s\" model has no emMap\n",
                    puVar6);
      if (0xf < CONCAT44(fStack_f4,local_f8)) {
        if ((0xfff < CONCAT44(fStack_f4,local_f8) + 1) &&
           (0x1f < (CONCAT44(fStack_10c,local_110) -
                   *(longlong *)(CONCAT44(fStack_10c,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return false;
    }
    iVar13 = (int)(fVar21 * *(float *)(lVar15 + 0x44) * *(float *)(lVar15 + 0x48) * 1.389e-13 *
                   _DAT_14075f78c * 100000.0);
    uVar11 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar11;
    local_154 = uVar11 % 100000 + 350000;
    if (iVar13 < local_154) {
      local_154 = iVar13;
    }
    local_148 = fVar21 * 0.05;
    local_14c = fVar21;
  }
  iVar13 = local_154;
  if (bVar19) {
    iVar14 = *(int *)(lVar15 + 100);
    if (iVar14 < 0) {
      fVar23 = *(float *)(lVar15 + 0x1c);
      if ((uVar1 >> 0xb & 1) != 0) {
        fVar23 = fVar23 * 0.001;
      }
      if (uVar16 < 9) {
        fVar21 = (float)FUN_1401df540(fVar23);
        fVar23 = (float)FUN_1405eca10(fVar21 + 18.5,0x40000000);
        if (-18.5 <= fVar21) {
          fVar23 = fVar23 * 0.45;
        }
        else {
          fVar23 = fVar23 * 0.6;
        }
        fVar21 = (float)FUN_1405eca10(0x41200000,(fVar21 + 15.0) * -0.4);
        fVar21 = fVar21 * (fVar23 + 1.0);
      }
      else if (uVar16 == 9) {
        fVar21 = (float)FUN_1401df540(fVar23);
        fVar21 = (float)FUN_1405eca10(0x41200000,(fVar21 + 15.0) * -0.4);
        fVar21 = fVar21 * 3.0;
      }
      else {
        fVar21 = fVar21 * fVar21 * 1500.0 * 1.786e-12 * _DAT_14075f790 * 200.0;
      }
      iVar14 = (int)fVar21;
    }
    uVar11 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar11;
    local_170 = (2 - uVar11 / 40000) * 40000 + uVar11;
    if (iVar14 < local_170) {
      local_170 = iVar14;
    }
    if (uVar16 < 9) {
      if ((uVar1 & 0xff) == 0) goto LAB_14049d35f;
      local_180 = *(undefined8 *)(*param_1 + 0x40);
      local_158 = *(float *)(*param_1 + 0x48);
      local_15c = (float)(local_180 >> 0x20);
    }
    else {
      if (0xf < uVar16) goto LAB_14049d35f;
      local_15c = *(float *)(*param_1 + 0x40);
      local_158 = local_15c * 0.7;
      local_180 = CONCAT44(local_15c,local_15c);
    }
    local_160 = (float)local_180;
  }
LAB_14049d35f:
  fVar21 = *(float *)(param_1 + 9);
  if ((int)fVar21 < 1) {
    fVar21 = 0.0;
  }
  iVar13 = local_170 + 1 + (int)fVar21 + iVar13;
  *(int *)(param_1 + 7) = iVar13;
  if ((uVar1 & 0x200) != 0) {
    iVar13 = iVar13 + DAT_1407fad48;
    *(int *)(param_1 + 7) = iVar13;
  }
  if (iVar13 < 1) {
    *(undefined4 *)(param_1 + 7) = 0;
    bVar20 = false;
  }
  else {
    iVar14 = 0;
    iVar13 = 0;
    local_180 = 0;
    local_178 = 0.0;
    puVar12 = &DAT_140807c20;
    local_150 = fVar21;
    if ((uVar1 & 0x200) != 0) {
      FUN_1400477f0(*param_1 + 0x30,&local_110);
      lVar15 = local_168;
      local_140 = CONCAT44(local_140._4_4_,local_fc);
      local_138 = local_f0;
      uVar16 = 0;
      if (0 < DAT_1407fad48) {
        lVar8 = 0;
        puVar9 = (undefined4 *)(local_168 + 0x5c);
        iVar7 = DAT_1407fad48;
        do {
          lVar4 = DAT_1407fad50;
          iVar13 = iVar14;
          if (0xffff < iVar14) break;
          local_140 = DAT_1407fad50;
          if (*(int *)(lVar8 + 0x90 + DAT_1407fad50) == (int)param_1[3]) {
            *(undefined2 **)(puVar9 + -0x17) = puVar12;
            uVar11 = puVar9[-4] & 0xf0ffffff | 0xffffff;
            puVar9[-9] = 0xfe967699;
            puVar9[-6] = 0xfe967699;
            puVar9[-8] = 0xfe967699;
            puVar9[-7] = 0xfe967699;
            puVar9[-0xe] = 0xfe967699;
            puVar9[-0xd] = 0xfe967699;
            puVar9[-0xc] = 0xfe967699;
            puVar9[-0x15] = 0xfe967699;
            puVar9[-0x12] = 0xfe967699;
            puVar9[-5] = 0;
            bVar5 = *(byte *)(puVar9 + -3);
            *(byte *)(puVar9 + -3) = bVar5 & 0xfe;
            *puVar9 = 0;
            *(undefined8 *)(puVar9 + -2) = 0;
            uVar11 = (uVar11 ^ uVar16) & 0xffffff ^ uVar11;
            puVar9[-4] = uVar11;
            lVar2 = *param_1;
            fVar24 = *(float *)(lVar8 + 8 + lVar4) - *(float *)(lVar2 + 0x24);
            fVar21 = *(float *)(lVar8 + 0xc + lVar4) - *(float *)(lVar2 + 0x28);
            fVar23 = *(float *)(lVar8 + 0x10 + lVar4) - *(float *)(lVar2 + 0x2c);
            puVar9[-0x15] = local_110 * fVar24 + fStack_10c * fVar21 + local_108 * fVar23;
            puVar9[-0x14] = local_104 * fVar24 + local_100 * fVar21 + local_fc * fVar23;
            puVar9[-0x13] = fStack_f4 * fVar21 + local_f8 * fVar24 + local_138 * fVar23;
            uVar11 = (uVar11 ^ *(uint *)(lVar8 + 0x4c + lVar4)) & 0xf0ffffff ^
                     *(uint *)(lVar8 + 0x4c + lVar4);
            puVar9[-4] = uVar11;
            *(undefined8 *)(puVar9 + -0x17) = *(undefined8 *)(lVar8 + lVar4);
            puVar6 = (undefined8 *)(lVar8 + 0x14 + lVar4);
            uVar3 = puVar6[1];
            *(undefined8 *)(puVar9 + -0x12) = *puVar6;
            *(undefined8 *)(puVar9 + -0x10) = uVar3;
            puVar9[-0xd] = *(undefined4 *)(lVar8 + 0x28 + lVar4);
            puVar9[-0xe] = *(undefined4 *)(lVar8 + 0x24 + lVar4);
            puVar9[-8] = *(undefined4 *)(lVar8 + 0x3c + lVar4);
            *(undefined8 *)(puVar9 + -0xc) = *(undefined8 *)(lVar8 + 0x2c + lVar4);
            puVar9[-10] = *(undefined4 *)(lVar8 + 0x34 + lVar4);
            puVar9[-5] = *(undefined4 *)(lVar8 + 0x48 + lVar4);
            puVar9[-6] = *(undefined4 *)(lVar8 + 0x44 + lVar4);
            puVar9[-9] = *(undefined4 *)(lVar8 + 0x38 + lVar4);
            *(byte *)(puVar9 + -3) = (*(byte *)(lVar8 + 0x50 + lVar4) ^ bVar5) & 1 ^ bVar5;
            FUN_1404826a0((longlong)iVar14 * 0x70 + lVar15,(int)(uVar11 << 4) >> 0x1c,0x3f800000);
            iVar13 = (*(int *)(lVar8 + 0x4c + local_140) << 4) >> 0x1c;
            if ((iVar13 == 1) || (iVar13 == 2)) {
              *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + 1;
            }
            else if (iVar13 == 3) {
              *(int *)(param_1 + 8) = (int)param_1[8] + 1;
            }
            iVar14 = iVar14 + 1;
            puVar9 = puVar9 + 0x1c;
            puVar12 = &DAT_140807c20;
            iVar7 = DAT_1407fad48;
          }
          uVar16 = uVar16 + 1;
          lVar8 = lVar8 + 0x9c;
          iVar13 = iVar14;
        } while ((int)uVar16 < iVar7);
        param_4 = local_128;
        fVar21 = local_150;
      }
    }
    lVar15 = local_168;
    *(int *)((longlong)param_1 + 0x54) = iVar13;
    puVar6 = (undefined8 *)((longlong)iVar13 * 0x70 + local_168);
    *puVar6 = puVar12;
    *(uint *)((longlong)puVar6 + 0x4c) = *(uint *)((longlong)puVar6 + 0x4c) & 0xf0ffffff | 0xffffff;
    *(undefined4 *)(puVar6 + 7) = 0xfe967699;
    *(undefined4 *)((longlong)puVar6 + 0x44) = 0xfe967699;
    *(undefined4 *)((longlong)puVar6 + 0x3c) = 0xfe967699;
    *(undefined4 *)(puVar6 + 8) = 0xfe967699;
    *(undefined4 *)((longlong)puVar6 + 0x24) = 0xfe967699;
    *(undefined4 *)(puVar6 + 5) = 0xfe967699;
    *(undefined4 *)((longlong)puVar6 + 0x2c) = 0xfe967699;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xfe967699;
    *(undefined4 *)(puVar6 + 9) = 0;
    *(byte *)(puVar6 + 10) = *(byte *)(puVar6 + 10) & 0xfe;
    *(undefined4 *)((longlong)puVar6 + 0x5c) = 0;
    *(undefined8 *)((longlong)puVar6 + 0x54) = 0;
    *(undefined8 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    fVar24 = (*(float *)(*param_1 + 0x20) * 1.6) / 10000.0 + 0.2;
    fVar23 = 0.0;
    if ((0.0 <= fVar24) && (fVar23 = 1.0, fVar24 <= 1.0)) {
      fVar23 = fVar24;
    }
    FUN_1404826a0(puVar6,1,fVar23);
    iVar13 = iVar13 + 1;
    *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + 1;
    bVar5 = *(byte *)(*param_1 + 9) & 1;
    if (0 < (int)fVar21) {
      iVar14 = 0;
      if (0 < *(int *)((longlong)param_1 + 0x44)) {
        puVar18 = (uint *)(local_120 + 0x44);
        puVar9 = (undefined4 *)(local_168 + 0x34 + (longlong)iVar13 * 0x70);
        lVar15 = local_168;
        do {
          if (0xffff < iVar13) break;
          if (((puVar18[1] & 1) == 0) && ((*puVar18 & 0xf000000) == 0x1000000)) {
            *(undefined2 **)(puVar9 + -0xd) = &DAT_140807c20;
            puVar9[1] = 0xfe967699;
            puVar9[4] = 0xfe967699;
            puVar9[2] = 0xfe967699;
            puVar9[3] = 0xfe967699;
            puVar9[-4] = 0xfe967699;
            puVar9[-3] = 0xfe967699;
            puVar9[-2] = 0xfe967699;
            puVar9[-0xb] = 0xfe967699;
            puVar9[-8] = 0xfe967699;
            puVar9[5] = 0;
            *(byte *)(puVar9 + 7) = *(byte *)(puVar9 + 7) & 0xfe;
            puVar9[10] = 0;
            *(undefined8 *)(puVar9 + 8) = 0;
            puVar9[6] = puVar9[6] & 0xf3ffffff | 0x3ffffff;
            *(undefined8 *)(puVar9 + -0xb) = *(undefined8 *)(puVar18 + -0xf);
            puVar9[-9] = puVar18[-0xd];
            FUN_1404415a0((longlong)iVar13 * 0x70 + lVar15 + 0x14);
            fVar21 = DAT_14075f770;
            uVar16 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f
            ;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar16;
            fVar23 = (float)FUN_1405ec030((float)uVar16 * 0.999999 * 2.3283064e-10 + 1e-06);
            fVar21 = fVar21 - fVar23 * 0.07238241 * (DAT_14075f76c - fVar21);
            puVar9[-3] = fVar21;
            fVar23 = (float)FUN_140443d50(0x3ecccccd,0x3ca3d70a);
            fVar23 = fVar23 * (float)puVar18[-4];
            fVar24 = 1.0;
            if (fVar23 < fVar21) {
              fVar24 = fVar23 / fVar21;
              puVar9[-3] = fVar23;
            }
            fVar21 = DAT_14075f730;
            uVar16 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f
            ;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar16;
            fVar23 = (float)FUN_1405ec030((float)uVar16 * 0.999999 * 2.3283064e-10 + 1e-06);
            fVar21 = fVar21 - fVar23 * 0.07238241 * (DAT_14075f72c - fVar21);
            puVar9[-4] = fVar21;
            if (fVar24 < 1.0) {
              puVar9[-4] = fVar24 * fVar24 * fVar24 * fVar21;
            }
            uVar22 = FUN_140443fd0(0x3ca3d70a,0x3ba3d70a,0x3a83126f,0x3dcccccd);
            puVar9[2] = uVar22;
            FUN_140443fd0(0x3fc00000,0x3e99999a,0x3f000000,0x40200000);
            puVar9[4] = extraout_XMM0_Da * 10.0;
            puVar9[-2] = 0x3f333333;
            puVar9[-1] = 0x3f4ccccd;
            *puVar9 = 0x3f800000;
            puVar9[1] = 0x3e800000;
            puVar9[5] = 0;
            *(int *)(param_1 + 8) = (int)param_1[8] + 1;
            iVar13 = iVar13 + 1;
            puVar9 = puVar9 + 0x1c;
            lVar15 = local_168;
          }
          iVar14 = iVar14 + 1;
          puVar18 = puVar18 + 0x1c;
        } while (iVar14 < *(int *)((longlong)param_1 + 0x44));
        param_4 = local_128;
      }
      lVar15 = local_168;
    }
    fVar24 = local_158;
    fVar23 = local_15c;
    fVar21 = local_160;
    if ((bVar19) && (iVar14 = 0, 0 < local_170)) {
      puVar18 = (uint *)((longlong)iVar13 * 0x70 + 0x4c + lVar15);
      do {
        if (0xffff < iVar13) break;
        FUN_140441860(&local_180,0x3e800000);
        *(undefined2 **)(puVar18 + -0x13) = &DAT_140807c20;
        *puVar18 = *puVar18 & 0xf0ffffff | 0xffffff;
        puVar18[-5] = 0xfe967699;
        puVar18[-2] = 0xfe967699;
        puVar18[-4] = 0xfe967699;
        puVar18[-3] = 0xfe967699;
        puVar18[-10] = 0xfe967699;
        puVar18[-9] = 0xfe967699;
        puVar18[-8] = 0xfe967699;
        puVar18[-0xe] = 0xfe967699;
        puVar18[-1] = 0;
        *(byte *)(puVar18 + 1) = (byte)puVar18[1] & 0xfe;
        puVar18[4] = 0;
        puVar18[2] = 0;
        puVar18[3] = 0;
        puVar18[-0x11] = (uint)(fVar21 * (float)local_180);
        puVar18[-0x10] = (uint)(fVar23 * local_180._4_4_);
        puVar18[-0xf] = (uint)(fVar24 * local_178);
        FUN_1404829f0((longlong)iVar13 * 0x70 + local_168,2,0x3f800000);
        if ((bVar5 == 0) ||
           ((float)puVar18[-10] <=
            (((float)puVar18[-0x10] - param_4[1]) * ((float)puVar18[-0x10] - param_4[1]) +
             ((float)puVar18[-0x11] - *param_4) * ((float)puVar18[-0x11] - *param_4) +
            ((float)puVar18[-0xf] - param_4[2]) * ((float)puVar18[-0xf] - param_4[2])) *
            _DAT_14082959c)) {
          FUN_1404826a0(puVar18 + -0x13,2,0x3f800000);
          *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + 1;
          iVar13 = iVar13 + 1;
          puVar18 = puVar18 + 0x1c;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < local_170);
    }
    if ((bVar20) && (iVar14 = 0, 0 < local_154)) {
      lVar15 = (longlong)iVar13;
      puVar18 = (uint *)(local_168 + 0x4c + lVar15 * 0x70);
      do {
        if (0xffff < lVar15) break;
        FUN_140441860(&local_180,0x3e800000);
        fVar24 = local_178;
        fVar23 = local_180._4_4_;
        fVar21 = (float)local_180;
        if (local_186 == 0) {
          FUN_1402e44d0(local_130 + 0x7ec0,local_180 & 0xffffffff,local_180._4_4_,&local_150);
          lVar8 = *(longlong *)ThreadLocalStoragePointer;
          uVar16 = *(int *)(lVar8 + 0x24) * 0x19660d + 0x3c6ef35f;
          bVar20 = (float)uVar16 * 2.3283064e-10 == local_150;
          bVar19 = (float)uVar16 * 2.3283064e-10 < local_150;
        }
        else {
          FUN_140440840(local_130 + 0x7e00,local_180 & 0xffffffff,local_180._4_4_,local_178);
          lVar8 = *(longlong *)ThreadLocalStoragePointer;
          uVar16 = *(int *)(lVar8 + 0x24) * 0x19660d + 0x3c6ef35f;
          bVar20 = (float)uVar16 * 2.3283064e-10 == local_120._4_4_;
          bVar19 = (float)uVar16 * 2.3283064e-10 < local_120._4_4_;
        }
        *(uint *)(lVar8 + 0x24) = uVar16;
        if (bVar19 || bVar20) {
          *(undefined2 **)(puVar18 + -0x13) = &DAT_140807c20;
          *puVar18 = *puVar18 & 0xf0ffffff | 0xffffff;
          puVar18[-5] = 0xfe967699;
          puVar18[-2] = 0xfe967699;
          puVar18[-4] = 0xfe967699;
          puVar18[-3] = 0xfe967699;
          puVar18[-10] = 0xfe967699;
          puVar18[-9] = 0xfe967699;
          puVar18[-8] = 0xfe967699;
          puVar18[-0xe] = 0xfe967699;
          puVar18[-1] = 0;
          *(byte *)(puVar18 + 1) = (byte)puVar18[1] & 0xfe;
          puVar18[4] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          fVar21 = local_14c * fVar21;
          puVar18[-0x11] = (uint)fVar21;
          puVar18[-0x10] = (uint)(local_14c * fVar23);
          puVar18[-0xf] = (uint)(local_148 * fVar24);
          fVar23 = DAT_14075f730;
          uVar16 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar16;
          fVar24 = (float)FUN_1405ec030((float)uVar16 * 0.999999 * 2.3283064e-10 + 1e-06);
          fVar23 = fVar23 - fVar24 * 0.07238241 * (DAT_14075f72c - fVar23);
          puVar18[-10] = (uint)fVar23;
          if ((bVar5 == 0) ||
             (fVar21 = fVar21 - *local_128,
             fVar23 <= (((float)puVar18[-0x10] - local_128[1]) *
                        ((float)puVar18[-0x10] - local_128[1]) + fVar21 * fVar21 +
                       ((float)puVar18[-0xf] - local_128[2]) * ((float)puVar18[-0xf] - local_128[2])
                       ) * _DAT_14082959c)) {
            FUN_1404826a0(puVar18 + -0x13,3,0x3f800000);
            *(int *)(param_1 + 8) = (int)param_1[8] + 1;
            iVar13 = iVar13 + 1;
            lVar15 = lVar15 + 1;
            puVar18 = puVar18 + 0x1c;
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < local_154);
    }
    *(int *)(param_1 + 7) = iVar13;
    if (0 < iVar13) {
      pfVar10 = (float *)(local_168 + 8);
      do {
        fVar21 = pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10 + pfVar10[2] * pfVar10[2];
        if (fVar21 < 0.0) {
          fVar21 = (float)FUN_1405eeca0(fVar21);
        }
        else {
          fVar21 = SQRT(fVar21);
        }
        fVar21 = fVar21 / *(float *)(*param_1 + 0x20);
        pfVar10[0xe] = fVar21;
        if (((uint)pfVar10[0x11] & 0xf000000) != 0x3000000) {
          pfVar10[0xe] = -fVar21;
        }
        iVar17 = iVar17 + 1;
        pfVar10 = pfVar10 + 0x1c;
        iVar13 = (int)param_1[7];
      } while (iVar17 < iVar13);
    }
    bVar20 = 0 < iVar13;
  }
  return bVar20;
}



/* 14049def0  FUN_14049def0  size=3822 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3822 bytes, 802 instrs, 51 branches; api: FUN_14014aa00; text:
   "seGalSysModel::CreateNebulaSystem(): Galaxy "%s" model has no emMap "; callers: 1, callees: 12
    */

bool FUN_14049def0(longlong *param_1,longlong param_2,float *param_3)

{
  ushort uVar1;
  float fVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  undefined8 uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  undefined4 *puVar18;
  bool bVar19;
  bool bVar20;
  float extraout_XMM0_Da;
  float fVar21;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStackY_1a8 [32];
  byte local_178;
  undefined8 local_170;
  float local_168;
  float local_160;
  int local_15c;
  int local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  int local_140;
  longlong local_138;
  longlong local_130;
  longlong local_128;
  float *local_120;
  float local_118;
  longlong local_110;
  float local_108;
  float fStack_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  ulonglong local_e0;
  
  local_e0 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  if (DAT_140d8dc90 == 0) {
    return false;
  }
  lVar9 = *param_1;
  uVar1 = *(ushort *)(lVar9 + 8);
  if (((uVar1 & 0xff) - 9 < 8) && (-1 < *(short *)(lVar9 + 0x68))) {
    bVar20 = true;
  }
  else {
    bVar20 = false;
  }
  local_178 = 0;
  local_160 = 0.0;
  local_148 = 0.0;
  local_144 = 0.0;
  local_154 = 0.0;
  local_150 = 0.0;
  local_14c = 0.0;
  local_15c = 0;
  local_158 = 0;
  fVar27 = *(float *)(lVar9 + 0x40);
  fVar22 = fVar27 * *(float *)(lVar9 + 0x44) * *(float *)(lVar9 + 0x48) * 1e-13;
  local_138 = 0;
  local_130 = param_2;
  local_120 = param_3;
  if (bVar20) {
    local_138 = (longlong)*(short *)(lVar9 + 0x68) * 0x7fb8 + DAT_140d8cd18;
    local_178 = ~*(byte *)(local_138 + 0x7ef8) & 1;
    if ((local_178 != 0) && (*(longlong *)(local_138 + 0x7e00) == 0)) {
      puVar5 = (undefined8 *)FUN_1404645e0(lVar9,&local_108);
      if (0xf < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      FUN_14029dca0("seGalSysModel::CreateNebulaSystem(): Galaxy \"%s\" model has no emMap\n",puVar5
                   );
      if (CONCAT44(fStack_ec,local_f0) < 0x10) {
        return false;
      }
      if ((0xfff < CONCAT44(fStack_ec,local_f0) + 1) &&
         (0x1f < (CONCAT44(fStack_104,local_108) -
                 *(longlong *)(CONCAT44(fStack_104,local_108) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
      return false;
    }
    iVar6 = (int)(fVar22 * _DAT_14075a61c * 10000.0);
    uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    local_15c = (2 - uVar12 / 4000) * 4000 + uVar12;
    if (iVar6 < local_15c) {
      local_15c = iVar6;
    }
    local_148 = fVar27 * 0.02;
    iVar6 = (int)(fVar22 * _DAT_14075a614 * 10000.0);
    uVar12 = uVar12 * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
    local_158 = (2 - uVar12 / 4000) * 4000 + uVar12;
    if (iVar6 < local_158) {
      local_158 = iVar6;
    }
    local_144 = fVar27 * 0.08;
    local_160 = fVar27;
  }
  iVar6 = local_15c;
  fVar28 = local_160;
  local_110 = 0x24;
  uVar8 = 0;
  iVar10 = (int)(fVar22 * _DAT_14075a618 * 10000.0);
  uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
  local_140 = uVar12 + (2 - uVar12 / 4000) * 4000;
  if (iVar10 < local_140) {
    local_140 = iVar10;
  }
  if ((uVar1 & 0xff) < 9) {
    if ((uVar1 & 0xff) == 0) goto LAB_14049e2c4;
    local_170 = *(undefined8 *)(lVar9 + 0x40);
    local_14c = *(float *)(lVar9 + 0x48);
    local_150 = (float)(local_170 >> 0x20);
  }
  else {
    local_14c = fVar27 * 0.3;
    local_170 = CONCAT44(fVar27,fVar27);
    local_150 = fVar27;
  }
  local_154 = (float)local_170;
LAB_14049e2c4:
  iVar10 = local_140 + local_158 + local_15c;
  *(int *)((longlong)param_1 + 0x44) = iVar10;
  if ((uVar1 & 0x400) != 0) {
    iVar10 = iVar10 + DAT_140762918;
    *(int *)((longlong)param_1 + 0x44) = iVar10;
  }
  if (iVar10 < 1) {
    *(undefined4 *)((longlong)param_1 + 0x44) = 0;
    return false;
  }
  iVar10 = 0;
  local_170 = 0;
  local_168 = 0.0;
  bVar3 = *(byte *)(lVar9 + 9) & 1;
  uVar11 = 0xffffffff;
  uVar13 = uVar8;
  lVar16 = 0x24;
  if ((uVar1 & 0x400) != 0) {
    FUN_1400477f0(lVar9 + 0x30,&local_108);
    lVar9 = local_130;
    local_128 = CONCAT44(local_128._4_4_,local_e8);
    uVar14 = uVar8 & 0xffffffff;
    uVar13 = uVar8;
    if (0 < DAT_140762918) {
      puVar18 = (undefined4 *)(local_130 + 0x2c);
      iVar6 = DAT_140762918;
      do {
        lVar16 = DAT_140762920;
        if (0x7fff < iVar10) break;
        local_128 = DAT_140762920;
        if (*(int *)(uVar8 + 0x90 + DAT_140762920) == (int)param_1[3]) {
          *(undefined2 **)(puVar18 + -0xb) = &DAT_140807c20;
          *(undefined8 *)(puVar18 + 2) = 0xfffffffffe967699;
          *(short *)(puVar18 + 5) = (short)uVar11;
          uVar12 = puVar18[6] & 0xf0ffffff | 0xffffff;
          puVar18[6] = uVar12;
          *(byte *)(puVar18 + 7) = *(byte *)(puVar18 + 7) & 0xfc;
          puVar18[-9] = 0xfe967699;
          puVar18[-6] = 0xfe967699;
          puVar18[1] = 0xfe967699;
          puVar18[-2] = 0xfe967699;
          *(undefined8 *)(puVar18 + -1) = 0;
          lVar15 = *param_1;
          fVar27 = *(float *)(uVar8 + 8 + lVar16) - *(float *)(lVar15 + 0x24);
          fVar22 = *(float *)(uVar8 + 0xc + lVar16) - *(float *)(lVar15 + 0x28);
          fVar28 = *(float *)(uVar8 + 0x10 + lVar16) - *(float *)(lVar15 + 0x2c);
          puVar18[-9] = local_108 * fVar27 + fVar22 * fStack_104 + fVar28 * local_100;
          puVar18[-8] = local_fc * fVar27 + fVar22 * local_f8 + fVar28 * local_f4;
          puVar18[-7] = local_f0 * fVar27 + fVar22 * fStack_ec + fVar28 * local_e8;
          *(undefined2 *)(puVar18 + 5) = *(undefined2 *)(uVar8 + 0x40 + lVar16);
          uVar12 = (uVar12 ^ (uint)uVar14) & 0xffffff ^ uVar12;
          puVar18[6] = uVar12;
          puVar18[6] = (*(uint *)(uVar8 + 0x44 + lVar16) ^ uVar12) & 0xf0ffffff ^
                       *(uint *)(uVar8 + 0x44 + lVar16);
          *(byte *)(puVar18 + 7) =
               *(byte *)(puVar18 + 7) ^
               (*(byte *)(puVar18 + 7) ^ *(byte *)(uVar8 + 0x48 + lVar16)) & 1;
          *(undefined8 *)(puVar18 + -0xb) = *(undefined8 *)(uVar8 + lVar16);
          puVar18[2] = *(undefined4 *)(uVar8 + 0x34 + lVar16);
          puVar18[1] = *(undefined4 *)(uVar8 + 0x30 + lVar16);
          puVar5 = (undefined8 *)(uVar8 + 0x14 + lVar16);
          uVar11 = puVar5[1];
          *(undefined8 *)(puVar18 + -6) = *puVar5;
          *(undefined8 *)(puVar18 + -4) = uVar11;
          *(undefined8 *)(puVar18 + -2) = *(undefined8 *)(uVar8 + 0x24 + lVar16);
          *puVar18 = *(undefined4 *)(uVar8 + 0x2c + lVar16);
          FUN_1404c6cf0((longlong)iVar10 * 0x70 + lVar9);
          iVar6 = (*(int *)(uVar8 + 0x44 + local_128) << 4) >> 0x1c;
          if (iVar6 == 1) {
            *(int *)(param_1 + 9) = (int)param_1[9] + 1;
          }
          else if (iVar6 == 2) {
            *(int *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) + 1;
          }
          else if (iVar6 == 3) {
            *(int *)(param_1 + 10) = (int)param_1[10] + 1;
          }
          iVar10 = iVar10 + 1;
          puVar18 = puVar18 + 0x1c;
          uVar13 = 0;
          uVar11 = 0xffffffff;
          iVar6 = DAT_140762918;
        }
        uVar12 = (uint)uVar14 + 1;
        uVar14 = (ulonglong)uVar12;
        uVar8 = uVar8 + 0xa0;
      } while ((int)uVar12 < iVar6);
      lVar16 = local_110;
      param_3 = local_120;
      fVar28 = local_160;
      iVar6 = local_15c;
    }
  }
  iVar17 = (int)uVar13;
  *(int *)(param_1 + 0xb) = iVar10;
  fVar27 = DAT_14080d508;
  if (bVar20) {
    uVar8 = uVar13 & 0xffffffff;
    if (0 < iVar6) {
      lVar15 = (longlong)iVar10;
      lVar9 = local_130 + 0x2c + lVar15 * 0x70;
      do {
        if (0x7fff < lVar15) break;
        FUN_140441860(&local_170,0x3e800000);
        fVar21 = local_168;
        fVar2 = local_170._4_4_;
        fVar22 = (float)local_170;
        if (local_178 == 0) {
          FUN_1402e44d0(local_138 + 0x7ec0,local_170 & 0xffffffff,local_170._4_4_,&local_160);
          lVar7 = *(longlong *)ThreadLocalStoragePointer;
          uVar12 = *(int *)(lVar7 + lVar16) * 0x19660d + 0x3c6ef35f;
          bVar20 = (float)uVar12 * 2.3283064e-10 == local_160;
          bVar19 = (float)uVar12 * 2.3283064e-10 < local_160;
        }
        else {
          FUN_140440840(local_138 + 0x7e00,local_170 & 0xffffffff,local_170._4_4_,local_168);
          lVar7 = *(longlong *)ThreadLocalStoragePointer;
          uVar12 = *(int *)(lVar7 + lVar16) * 0x19660d + 0x3c6ef35f;
          bVar20 = (float)uVar12 * 2.3283064e-10 == local_120._0_4_;
          bVar19 = (float)uVar12 * 2.3283064e-10 < local_120._0_4_;
        }
        *(uint *)(lVar7 + lVar16) = uVar12;
        if (bVar19 || bVar20) {
          *(undefined2 **)(lVar9 + -0x2c) = &DAT_140807c20;
          *(undefined8 *)(lVar9 + 8) = 0xfffffffffe967699;
          *(undefined2 *)(lVar9 + 0x14) = 0xffff;
          *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) & 0xf0ffffff | 0xffffff;
          *(byte *)(lVar9 + 0x1c) = *(byte *)(lVar9 + 0x1c) & 0xfc;
          *(undefined4 *)(lVar9 + -0x24) = 0xfe967699;
          *(undefined4 *)(lVar9 + -0x18) = 0xfe967699;
          *(undefined4 *)(lVar9 + 4) = 0xfe967699;
          *(undefined4 *)(lVar9 + -8) = 0xfe967699;
          *(undefined8 *)(lVar9 + -4) = 0;
          *(float *)(lVar9 + -0x24) = fVar28 * fVar22;
          *(float *)(lVar9 + -0x20) = fVar2 * fVar28;
          *(float *)(lVar9 + -0x1c) = local_148 * fVar21;
          fVar22 = DAT_14075a644;
          uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
          FUN_1405ec030((float)uVar12 * 0.999999 * 2.3283064e-10 + 1e-06);
          fVar22 = fVar22 - extraout_XMM0_Da * 0.07238241 * (DAT_14075a640 - fVar22);
          *(float *)(lVar9 + 4) = fVar22;
          fVar2 = DAT_14075a674;
          if ((bVar3 == 0) ||
             (fVar23 = *(float *)(lVar9 + -0x24) - *param_3,
             fVar25 = *(float *)(lVar9 + -0x20) - param_3[1],
             fVar21 = *(float *)(lVar9 + -0x1c) - param_3[2],
             fVar22 <= (fVar25 * fVar25 + fVar23 * fVar23 + fVar21 * fVar21) * fVar27)) {
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f
            ;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
            fVar22 = (float)FUN_1405ec030((float)uVar12 * 0.999999 * 2.3283064e-10 + 1e-06);
            *(float *)(lVar9 + 8) = fVar2 - fVar22 * 0.07238241 * (DAT_14075a670 - fVar2);
            FUN_1404415a0(lVar9 + -0x18);
            FUN_1404c6cf0(lVar9 + -0x2c);
            uVar4 = FUN_14026f250(&DAT_140d8dc90,1);
            *(undefined2 *)(lVar9 + 0x14) = uVar4;
            *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) & 0xf1ffffff;
            *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) | 0x1000000;
            *(undefined2 **)(lVar9 + -0x2c) = &DAT_140807c20;
            *(int *)(param_1 + 9) = (int)param_1[9] + 1;
            iVar10 = iVar10 + 1;
            lVar15 = lVar15 + 1;
            lVar9 = lVar9 + 0x70;
          }
        }
        uVar12 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar12;
      } while ((int)uVar12 < local_15c);
      uVar13 = 0;
    }
    iVar17 = (int)uVar13;
    uVar13 = uVar13 & 0xffffffff;
    if (0 < local_158) {
      lVar16 = (longlong)iVar10;
      lVar9 = local_130 + 0x2c + lVar16 * 0x70;
      do {
        if (0x7fff < lVar16) break;
        FUN_140441860(&local_170,0x3e800000);
        fVar21 = local_168;
        fVar2 = local_170._4_4_;
        fVar22 = (float)local_170;
        if (local_178 == 0) {
          FUN_1402e44d0(local_138 + 0x7ec0,local_170 & 0xffffffff,local_170._4_4_,&local_160);
          lVar15 = *(longlong *)ThreadLocalStoragePointer;
          uVar12 = *(int *)(lVar15 + 0x24) * 0x19660d + 0x3c6ef35f;
          bVar20 = (float)uVar12 * 2.3283064e-10 == local_160;
          bVar19 = (float)uVar12 * 2.3283064e-10 < local_160;
        }
        else {
          FUN_140440840(local_138 + 0x7e00,local_170 & 0xffffffff,local_170._4_4_,local_168);
          lVar15 = *(longlong *)ThreadLocalStoragePointer;
          uVar12 = *(int *)(lVar15 + 0x24) * 0x19660d + 0x3c6ef35f;
          bVar20 = (float)uVar12 * 2.3283064e-10 == local_118;
          bVar19 = (float)uVar12 * 2.3283064e-10 < local_118;
        }
        *(uint *)(lVar15 + 0x24) = uVar12;
        if (bVar19 || bVar20) {
          *(undefined2 **)(lVar9 + -0x2c) = &DAT_140807c20;
          *(undefined8 *)(lVar9 + 8) = 0xfffffffffe967699;
          *(undefined2 *)(lVar9 + 0x14) = 0xffff;
          *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) & 0xf0ffffff | 0xffffff;
          *(byte *)(lVar9 + 0x1c) = *(byte *)(lVar9 + 0x1c) & 0xfc;
          *(undefined4 *)(lVar9 + -0x24) = 0xfe967699;
          *(undefined4 *)(lVar9 + -0x18) = 0xfe967699;
          *(undefined4 *)(lVar9 + 4) = 0xfe967699;
          *(undefined4 *)(lVar9 + -8) = 0xfe967699;
          *(undefined8 *)(lVar9 + -4) = 0;
          *(float *)(lVar9 + -0x24) = fVar22 * fVar28;
          *(float *)(lVar9 + -0x20) = fVar2 * fVar28;
          *(float *)(lVar9 + -0x1c) = local_144 * fVar21;
          fVar22 = DAT_14075a624;
          uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
          FUN_1405ec030((float)uVar12 * 0.999999 * 2.3283064e-10 + 1e-06);
          fVar22 = fVar22 - extraout_XMM0_Da_00 * 0.07238241 * (DAT_14075a620 - fVar22);
          *(float *)(lVar9 + 4) = fVar22;
          fVar2 = DAT_14075a654;
          if ((bVar3 == 0) ||
             (fVar23 = *(float *)(lVar9 + -0x24) - *param_3,
             fVar25 = *(float *)(lVar9 + -0x20) - param_3[1],
             fVar21 = *(float *)(lVar9 + -0x1c) - param_3[2],
             fVar22 <= (fVar25 * fVar25 + fVar23 * fVar23 + fVar21 * fVar21) * fVar27)) {
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f
            ;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
            fVar22 = (float)FUN_1405ec030((float)uVar12 * 0.999999 * 2.3283064e-10 + 1e-06);
            *(float *)(lVar9 + 8) = fVar2 - fVar22 * 0.07238241 * (DAT_14075a650 - fVar2);
            FUN_1404415a0(lVar9 + -0x18);
            FUN_1404c6cf0(lVar9 + -0x2c);
            uVar4 = FUN_14026f250(&DAT_140d8dc90,3);
            *(undefined2 *)(lVar9 + 0x14) = uVar4;
            *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) & 0xf3ffffff;
            *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) | 0x3000000;
            *(undefined2 **)(lVar9 + -0x2c) = &DAT_140807c20;
            *(int *)(param_1 + 10) = (int)param_1[10] + 1;
            iVar10 = iVar10 + 1;
            lVar16 = lVar16 + 1;
            lVar9 = lVar9 + 0x70;
          }
        }
        uVar12 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar12;
      } while ((int)uVar12 < local_158);
      iVar17 = 0;
    }
  }
  fVar2 = local_14c;
  fVar28 = local_150;
  fVar22 = local_154;
  if (0 < local_140) {
    lVar16 = (longlong)iVar10;
    lVar9 = local_130 + 0x2c + lVar16 * 0x70;
    do {
      if (0x7fff < lVar16) break;
      FUN_140441860(&local_170,0x3e800000);
      *(undefined2 **)(lVar9 + -0x2c) = &DAT_140807c20;
      *(undefined8 *)(lVar9 + 8) = 0xfffffffffe967699;
      *(undefined2 *)(lVar9 + 0x14) = 0xffff;
      *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) & 0xf0ffffff | 0xffffff;
      *(byte *)(lVar9 + 0x1c) = *(byte *)(lVar9 + 0x1c) & 0xfc;
      *(undefined4 *)(lVar9 + -0x24) = 0xfe967699;
      *(undefined4 *)(lVar9 + -0x18) = 0xfe967699;
      *(undefined4 *)(lVar9 + 4) = 0xfe967699;
      *(undefined4 *)(lVar9 + -8) = 0xfe967699;
      *(undefined8 *)(lVar9 + -4) = 0;
      *(float *)(lVar9 + -0x24) = fVar22 * (float)local_170;
      *(float *)(lVar9 + -0x20) = fVar28 * local_170._4_4_;
      *(float *)(lVar9 + -0x1c) = fVar2 * local_168;
      fVar21 = DAT_14075a634;
      uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
      FUN_1405ec030((float)uVar12 * 0.999999 * 2.3283064e-10 + 1e-06);
      fVar21 = fVar21 - extraout_XMM0_Da_01 * 0.07238241 * (DAT_14075a630 - fVar21);
      *(float *)(lVar9 + 4) = fVar21;
      fVar23 = DAT_14075a664;
      if ((bVar3 == 0) ||
         (fVar24 = *(float *)(lVar9 + -0x24) - *param_3,
         fVar26 = *(float *)(lVar9 + -0x20) - param_3[1],
         fVar25 = *(float *)(lVar9 + -0x1c) - param_3[2],
         fVar21 <= (fVar26 * fVar26 + fVar24 * fVar24 + fVar25 * fVar25) * fVar27)) {
        uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
        fVar21 = (float)FUN_1405ec030((float)uVar12 * 0.999999 * 2.3283064e-10 + 1e-06);
        *(float *)(lVar9 + 8) = fVar23 - fVar21 * 0.07238241 * (DAT_14075a660 - fVar23);
        FUN_1404415a0(lVar9 + -0x18);
        FUN_1404c6cf0(lVar9 + -0x2c);
        uVar4 = FUN_14026f250(&DAT_140d8dc90,2);
        *(undefined2 *)(lVar9 + 0x14) = uVar4;
        *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) & 0xf2ffffff;
        *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) | 0x2000000;
        *(undefined2 **)(lVar9 + -0x2c) = &DAT_140807c20;
        *(int *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) + 1;
        iVar10 = iVar10 + 1;
        lVar16 = lVar16 + 1;
        lVar9 = lVar9 + 0x70;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < local_140);
  }
  *(int *)((longlong)param_1 + 0x44) = iVar10;
  return 0 < iVar10;
}



/* 14049edf0  FUN_14049edf0  size=132 */

/* [analysis] engine; 132 bytes, 35 instrs, 2 branches; api: FUN_14014aa00; text:
   "seGalSysModel::FinalizeNebParticles(): Can't map particles VBO "; callers: 0, callees: 3 */

undefined8 FUN_14049edf0(longlong param_1)

{
  longlong lVar1;
  
  if (0 < *(int *)(param_1 + 0x44)) {
    lVar1 = FUN_140335da0(param_1 + 0x168,*(int *)(param_1 + 0x44),1);
    if (lVar1 == 0) {
      FUN_14029dca0("seGalSysModel::FinalizeNebParticles(): Can\'t map particles VBO\n");
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x188) = 0;
      return 0;
    }
    FUN_1405f3b80(lVar1,*(undefined8 *)(param_1 + 0x1a0),(longlong)*(int *)(param_1 + 0x44) * 0x18);
    (*DAT_140802180)(0x8892);
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x1a0));
    *(undefined8 *)(param_1 + 0x1a0) = 0;
  }
  return 1;
}



/* 14049ee80  FUN_14049ee80  size=132 */

/* [analysis] engine; 132 bytes, 35 instrs, 2 branches; api: FUN_14014aa00; text:
   "seGalSysModel::FinalizeClusParticles(): Can't map particles VBO "; callers: 0, callees: 3 */

undefined8 FUN_14049ee80(longlong param_1)

{
  longlong lVar1;
  
  if (0 < *(int *)(param_1 + 0x38)) {
    lVar1 = FUN_140335da0(param_1 + 0x138,*(int *)(param_1 + 0x38),1);
    if (lVar1 == 0) {
      FUN_14029dca0("seGalSysModel::FinalizeClusParticles(): Can\'t map particles VBO\n");
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x158) = 0;
      return 0;
    }
    FUN_1405f3b80(lVar1,*(undefined8 *)(param_1 + 0x198),(longlong)*(int *)(param_1 + 0x38) * 0x18);
    (*DAT_140802180)(0x8892);
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x198));
    *(undefined8 *)(param_1 + 0x198) = 0;
  }
  return 1;
}



/* 14049ef10  FUN_14049ef10  size=537 */

/* [analysis] engine; 537 bytes, 130 instrs, 24 branches; text: "seGalSysModel::InitNebParticles():
   Can't create particles VBO "; callers: 0, callees: 2 */

undefined8 FUN_14049ef10(longlong param_1,longlong param_2)

{
  float fVar1;
  short sVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  undefined4 *puVar13;
  
  uVar6 = (ulonglong)*(int *)(param_1 + 0x44);
  if (0 < *(int *)(param_1 + 0x44)) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar6;
    uVar7 = SUB168(ZEXT816(0x18) * auVar4,0);
    if (SUB168(ZEXT816(0x18) * auVar4,8) != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    lVar8 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
    iVar12 = 0;
    if (lVar8 == 0) {
      lVar8 = 0;
    }
    else {
      puVar9 = (undefined8 *)(lVar8 + 8);
      do {
        puVar9[-1] = 0;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
        puVar9 = puVar9 + 3;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    *(longlong *)(param_1 + 0x1a0) = lVar8;
    if (lVar8 != 0) {
      if (0 < *(int *)(param_1 + 0x44)) {
        lVar8 = 0;
        puVar13 = (undefined4 *)(param_2 + 0x30);
        do {
          lVar3 = *(longlong *)(param_1 + 0x1a0);
          *(undefined8 *)(lVar8 + lVar3) = *(undefined8 *)(puVar13 + -10);
          *(undefined4 *)(lVar8 + 8 + lVar3) = puVar13[-8];
          *(undefined4 *)(lVar8 + 0xc + lVar3) = *puVar13;
          fVar1 = (float)puVar13[1];
          *(float *)(lVar8 + 0x10 + lVar3) = fVar1;
          *(undefined1 *)(lVar8 + 0x17 + lVar3) = 0xff;
          lVar11 = DAT_1419b3328;
          lVar10 = DAT_140d8dca0;
          sVar2 = *(short *)(puVar13 + 4);
          if (sVar2 < 0) {
            *(undefined2 *)(lVar8 + 0x14 + lVar3) = 0;
            uVar5 = 0;
          }
          else if (sVar2 < 0x4000) {
            lVar11 = (longlong)sVar2 * 0x7e78;
            *(float *)(lVar8 + 0x10 + lVar3) = fVar1 * *(float *)(lVar11 + 0x44 + DAT_140d8dca0);
            *(undefined1 *)(lVar8 + 0x14 + lVar3) = *(undefined1 *)(lVar11 + 0x7e38 + lVar10);
            *(undefined1 *)(lVar8 + 0x15 + lVar3) = *(undefined1 *)(lVar11 + 0x7e39 + lVar10);
            uVar5 = *(undefined1 *)(lVar11 + 0x7e3a + lVar10);
          }
          else {
            lVar10 = ((longlong)sVar2 + -0x4000) * 0x558;
            fVar1 = *(float *)(lVar10 + 0x68 + DAT_1419b3328);
            if (fVar1 < 1.0) {
              if (0.0 <= fVar1) {
                uVar5 = (undefined1)(int)(fVar1 * 255.0);
              }
              else {
                uVar5 = 0;
              }
            }
            else {
              uVar5 = 0xff;
            }
            *(undefined1 *)(lVar8 + 0x14 + lVar3) = uVar5;
            fVar1 = *(float *)(lVar10 + 0x6c + lVar11);
            if (fVar1 < 1.0) {
              if (0.0 <= fVar1) {
                uVar5 = (undefined1)(int)(fVar1 * 255.0);
              }
              else {
                uVar5 = 0;
              }
            }
            else {
              uVar5 = 0xff;
            }
            *(undefined1 *)(lVar8 + 0x15 + lVar3) = uVar5;
            fVar1 = *(float *)(lVar10 + 0x70 + lVar11);
            if (fVar1 < 1.0) {
              if (0.0 <= fVar1) {
                uVar5 = (undefined1)(int)(fVar1 * 255.0);
              }
              else {
                uVar5 = 0;
              }
            }
            else {
              uVar5 = 0xff;
            }
          }
          *(undefined1 *)(lVar8 + 0x16 + lVar3) = uVar5;
          iVar12 = iVar12 + 1;
          puVar13 = puVar13 + 0x1c;
          lVar8 = lVar8 + 0x18;
        } while (iVar12 < *(int *)(param_1 + 0x44));
      }
      return 1;
    }
    FUN_14029dca0("seGalSysModel::InitNebParticles(): Can\'t create particles VBO\n");
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x188) = 0;
  }
  return 0;
}



/* 14049f130  FUN_14049f130  size=448 */

/* [analysis] engine; 448 bytes, 120 instrs, 22 branches; text: "seGalSysModel::InitClusParticles():
   Can't create particles VBO "; callers: 0, callees: 2 */

undefined8 FUN_14049f130(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = (ulonglong)*(int *)(param_1 + 0x38);
  if (0 < *(int *)(param_1 + 0x38)) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar4;
    uVar5 = SUB168(ZEXT816(0x18) * auVar2,0);
    if (SUB168(ZEXT816(0x18) * auVar2,8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    lVar6 = FUN_1400ca748(uVar5,&PTR_14062d8a0);
    iVar8 = 0;
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    else {
      puVar7 = (undefined8 *)(lVar6 + 8);
      do {
        puVar7[-1] = 0;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        puVar7 = puVar7 + 3;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    *(longlong *)(param_1 + 0x198) = lVar6;
    if (lVar6 != 0) {
      if (0 < *(int *)(param_1 + 0x38)) {
        lVar6 = 0;
        puVar7 = (undefined8 *)(param_2 + 8);
        do {
          lVar1 = *(longlong *)(param_1 + 0x198);
          if ((*(uint *)((longlong)puVar7 + 0x44) & 0xf000000) == 0x2000000) {
            fVar9 = 1.0;
          }
          else {
            fVar9 = 0.25;
          }
          *(undefined8 *)(lVar6 + lVar1) = *puVar7;
          *(undefined4 *)(lVar6 + 8 + lVar1) = *(undefined4 *)(puVar7 + 1);
          *(undefined4 *)(lVar6 + 0xc + lVar1) = *(undefined4 *)((longlong)puVar7 + 0x1c);
          *(float *)(lVar6 + 0x10 + lVar1) = *(float *)(puVar7 + 6) * *(float *)(puVar7 + 4);
          fVar10 = fVar9 * *(float *)((longlong)puVar7 + 0x24);
          if (fVar10 < 1.0) {
            if (0.0 <= fVar10) {
              uVar3 = (undefined1)(int)(fVar10 * 255.0);
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0xff;
          }
          *(undefined1 *)(lVar6 + 0x14 + lVar1) = uVar3;
          fVar10 = fVar9 * *(float *)(puVar7 + 5);
          if (fVar10 < 1.0) {
            if (0.0 <= fVar10) {
              uVar3 = (undefined1)(int)(fVar10 * 255.0);
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0xff;
          }
          *(undefined1 *)(lVar6 + 0x15 + lVar1) = uVar3;
          fVar9 = fVar9 * *(float *)((longlong)puVar7 + 0x2c);
          if (fVar9 < 1.0) {
            if (0.0 <= fVar9) {
              uVar3 = (undefined1)(int)(fVar9 * 255.0);
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0xff;
          }
          *(undefined1 *)(lVar6 + 0x16 + lVar1) = uVar3;
          *(undefined1 *)(lVar6 + 0x17 + lVar1) = 0xff;
          iVar8 = iVar8 + 1;
          puVar7 = puVar7 + 0xe;
          lVar6 = lVar6 + 0x18;
        } while (iVar8 < *(int *)(param_1 + 0x38));
      }
      return 1;
    }
    FUN_14029dca0("seGalSysModel::InitClusParticles(): Can\'t create particles VBO\n");
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  return 0;
}



/* 14049f300  FUN_14049f300  size=254 */

/* [analysis] engine; 254 bytes, 48 instrs, 2 branches; callers: 2, callees: 1 */

void FUN_14049f300(longlong param_1)

{
  if (*(int *)(param_1 + 0x148) == 0) {
    (*DAT_140801218)(1,param_1 + 0x148);
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x148));
    (*DAT_140802078)(1,param_1 + 0x14c);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14c));
    FUN_14030be70(&DAT_140678550,3,0x18);
    (*DAT_140802078)(1,param_1 + 0x150);
  }
  if (*(int *)(param_1 + 0x178) == 0) {
    (*DAT_140801218)(1,param_1 + 0x178);
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x178));
    (*DAT_140802078)(1,param_1 + 0x17c);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x17c));
    FUN_14030be70(&DAT_140678550,3,0x18);
    (*DAT_140802078)(1,param_1 + 0x180);
  }
  return;
}



/* 14049f410  FUN_14049f410  size=1355 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1355 bytes, 272 instrs, 20 branches; text: "seFBO::Unbind"; callers: 2,
   callees: 10 */

double FUN_14049f410(longlong param_1,int param_2,float *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  undefined8 uVar5;
  int *piVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_308 [32];
  undefined8 local_2e8;
  int local_2e0;
  undefined1 local_2d8 [8];
  float local_2d0;
  undefined4 uStack_2cc;
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined8 local_2bc;
  undefined8 local_2b4;
  undefined4 local_2ac;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined8 local_294;
  undefined4 local_28c;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 local_230;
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
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined1 local_188 [128];
  undefined1 local_108 [128];
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStack_308;
  piVar6 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar6;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  lVar2 = *(longlong *)(param_1 + 0x130);
  lVar7 = (longlong)param_2 * 0x60;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1a8 = *(undefined8 *)(lVar2 + lVar7);
  uStack_1a0 = ((undefined8 *)(lVar2 + lVar7))[1];
  local_28c = 0x3f800000;
  local_260 = *(undefined8 *)(lVar2 + 0x20 + lVar7);
  local_198 = *(undefined8 *)(lVar2 + 0x10 + lVar7);
  local_288 = *(undefined8 *)(lVar2 + 0x18 + lVar7);
  local_278 = 0;
  uStack_270 = 0;
  local_258 = 0;
  uStack_250 = 0;
  local_238 = *(undefined8 *)(lVar2 + 0x28 + lVar7);
  local_190 = 0x3ff0000000000000;
  local_280 = 0;
  local_268 = 0;
  local_230 = 0;
  local_2a0 = 0x3f800000;
  local_2b4 = 0x3f800000;
  local_2c8 = 0x3f800000;
  local_294 = 0;
  local_298 = 0;
  local_2a8 = 0;
  local_2ac = 0;
  local_2bc = 0;
  local_2c0 = 0;
  local_208 = 0x3ff0000000000000;
  uStack_200 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0x3ff0000000000000;
  local_1b8 = 0x3ff0000000000000;
  uStack_1b0 = 0;
  local_248 = 0;
  uStack_240 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_218 = 0;
  uStack_210 = 0x3ff0000000000000;
  uVar5 = FUN_140023920(local_188,&local_288,&local_208);
  uVar5 = FUN_140023920(local_108,uVar5,&DAT_1419d5200);
  FUN_140443c30(uVar5,&local_2c8);
  dVar8 = (double)FUN_140317af0(&local_2c8,param_3);
  piVar6 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar6;
  if (iVar1 == 0) {
    lVar3 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) goto LAB_14049f637;
    lVar3 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar3 != 0) {
    dVar8 = (double)FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_14049f637:
  piVar6 = &DAT_140e80988;
  if (DAT_140e80980 != (int *)0x0) {
    piVar6 = DAT_140e80980;
  }
  if (*piVar6 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x1a8);
    dVar8 = *(double *)(lVar2 + 8 + lVar7);
    dVar9 = *(double *)(lVar2 + lVar7);
    dVar11 = *(double *)(lVar2 + 0x10 + lVar7);
    dVar10 = dVar8 * *(double *)(lVar3 + 0x110) + dVar9 * *(double *)(lVar3 + 0xf8) +
             dVar11 * *(double *)(lVar3 + 0x128) + *(double *)(lVar3 + 0xb0);
    dVar4 = dVar8 * *(double *)(lVar3 + 0x118) + dVar9 * *(double *)(lVar3 + 0x100) +
            dVar11 * *(double *)(lVar3 + 0x130) + *(double *)(lVar3 + 0xb8);
    dVar11 = dVar8 * *(double *)(lVar3 + 0x120) + dVar9 * *(double *)(lVar3 + 0x108) +
             dVar11 * *(double *)(lVar3 + 0x138) + *(double *)(lVar3 + 0xc0);
    dVar8 = dVar10 * _DAT_1419d5198;
    dVar9 = dVar4 * _DAT_1419d51b8 + dVar8 + dVar11 * _DAT_1419d51d8 + _DAT_1419d51f8;
    if (dVar9 == 0.0) {
      dVar9 = (double)CONCAT44(uStack_2cc,local_2d0);
    }
    else {
      dVar9 = ((dVar4 * _DAT_1419d51a0 + dVar10 * _DAT_1419d5180 + dVar11 * _DAT_1419d51c0 +
               _DAT_1419d51e0) / dVar9 + 1.0) * 0.5 * (double)DAT_140eac970;
      dVar8 = (double)DAT_140eac974;
    }
    if (dVar10 * DAT_1419d4c60 + dVar4 * DAT_1419d4c68 + dVar11 * DAT_1419d4c70 < 0.0) {
      local_2e8._0_4_ = *(int *)(param_1 + 0x10c) + 1;
      local_2e0 = param_2;
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%p (%d)\nLeaf %d",
                    *(longlong *)(param_1 + 0x130) + lVar7);
      local_2e8 = (ulonglong)local_2e8._4_4_ << 0x20;
      FUN_140209c80(&DAT_14087a0c0,*(longlong *)ThreadLocalStoragePointer + 0x2a00,&local_2d0,
                    local_2d8);
      local_2e8 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      local_2e0 = CONCAT31(local_2e0._1_3_,1);
      _DAT_140c7a384 = *param_3 * DAT_140c7a394;
      _DAT_140c7a388 = param_3[1] * DAT_140c7a394;
      _DAT_140c7a38c = param_3[2] * DAT_140c7a394;
      _DAT_140c7a390 = param_3[3] * DAT_140c7a394;
      dVar8 = (double)FUN_140207370(&DAT_14087a0c0,(float)(dVar9 - (double)local_2d0 * 0.5));
    }
  }
  return dVar8;
}



/* 14049f970  FUN_14049f970  size=1346 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1346 bytes, 267 instrs, 20 branches; text: "seFBO::Unbind" "%p (%d)"; callers:
   2, callees: 10 */

double FUN_14049f970(longlong param_1,int param_2,float *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  undefined8 uVar5;
  int *piVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_2f8 [32];
  undefined8 local_2d8;
  undefined1 local_2d0;
  undefined1 local_2c8 [8];
  float local_2c0;
  undefined4 uStack_2bc;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined8 local_2ac;
  undefined8 local_2a4;
  undefined4 local_29c;
  undefined8 local_298;
  undefined8 local_290;
  undefined4 local_288;
  undefined8 local_284;
  undefined4 local_27c;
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
  undefined8 local_220;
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
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined1 local_178 [128];
  undefined1 local_f8 [128];
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStack_2f8;
  piVar6 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar6;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  lVar2 = *(longlong *)(param_1 + 0x128);
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  lVar7 = (longlong)param_2 * 0x68;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_180 = 0x3ff0000000000000;
  local_270 = 0;
  local_258 = 0;
  local_220 = 0;
  local_27c = 0x3f800000;
  local_290 = 0x3f800000;
  local_2a4 = 0x3f800000;
  local_198 = *(undefined8 *)(lVar2 + lVar7);
  uStack_190 = ((undefined8 *)(lVar2 + lVar7))[1];
  local_2b8 = 0x3f800000;
  local_250 = *(undefined8 *)(lVar2 + 0x20 + lVar7);
  local_188 = *(undefined8 *)(lVar2 + 0x10 + lVar7);
  local_278 = *(undefined8 *)(lVar2 + 0x18 + lVar7);
  local_268 = 0;
  uStack_260 = 0;
  local_248 = 0;
  uStack_240 = 0;
  local_228 = *(undefined8 *)(lVar2 + 0x28 + lVar7);
  local_284 = 0;
  local_288 = 0;
  local_298 = 0;
  local_29c = 0;
  local_2ac = 0;
  local_2b0 = 0;
  local_1f8 = 0x3ff0000000000000;
  uStack_1f0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0x3ff0000000000000;
  local_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  local_238 = 0;
  uStack_230 = 0;
  local_218 = 0;
  uStack_210 = 0;
  local_208 = 0;
  uStack_200 = 0x3ff0000000000000;
  uVar5 = FUN_140023920(local_178,&local_278,&local_1f8);
  uVar5 = FUN_140023920(local_f8,uVar5,&DAT_1419d5200);
  FUN_140443c30(uVar5,&local_2b8);
  dVar8 = (double)FUN_140317af0(&local_2b8,param_3);
  piVar6 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar6;
  if (iVar1 == 0) {
    lVar3 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) goto LAB_14049fb94;
    lVar3 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar3 != 0) {
    dVar8 = (double)FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_14049fb94:
  piVar6 = &DAT_140e80988;
  if (DAT_140e80980 != (int *)0x0) {
    piVar6 = DAT_140e80980;
  }
  if (*piVar6 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x1a8);
    dVar8 = *(double *)(lVar2 + 8 + lVar7);
    dVar9 = *(double *)(lVar2 + lVar7);
    dVar11 = *(double *)(lVar2 + 0x10 + lVar7);
    dVar10 = dVar8 * *(double *)(lVar3 + 0x110) + dVar9 * *(double *)(lVar3 + 0xf8) +
             dVar11 * *(double *)(lVar3 + 0x128) + *(double *)(lVar3 + 0xb0);
    dVar4 = dVar8 * *(double *)(lVar3 + 0x118) + dVar9 * *(double *)(lVar3 + 0x100) +
            dVar11 * *(double *)(lVar3 + 0x130) + *(double *)(lVar3 + 0xb8);
    dVar11 = dVar8 * *(double *)(lVar3 + 0x120) + dVar9 * *(double *)(lVar3 + 0x108) +
             dVar11 * *(double *)(lVar3 + 0x138) + *(double *)(lVar3 + 0xc0);
    dVar8 = dVar10 * _DAT_1419d5198;
    dVar9 = dVar4 * _DAT_1419d51b8 + dVar8 + dVar11 * _DAT_1419d51d8 + _DAT_1419d51f8;
    if (dVar9 == 0.0) {
      dVar9 = (double)CONCAT44(uStack_2bc,local_2c0);
    }
    else {
      dVar9 = ((dVar4 * _DAT_1419d51a0 + dVar10 * _DAT_1419d5180 + dVar11 * _DAT_1419d51c0 +
               _DAT_1419d51e0) / dVar9 + 1.0) * 0.5 * (double)DAT_140eac970;
      dVar8 = (double)DAT_140eac974;
    }
    if (dVar10 * DAT_1419d4c60 + dVar4 * DAT_1419d4c68 + dVar11 * DAT_1419d4c70 < 0.0) {
      local_2d8._0_4_ = *(undefined4 *)(param_1 + 0x10c);
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%p (%d)",
                    *(longlong *)(param_1 + 0x128) + lVar7);
      local_2d8 = (ulonglong)local_2d8._4_4_ << 0x20;
      FUN_140209c80(&DAT_14087a0c0,*(longlong *)ThreadLocalStoragePointer + 0x2a00,&local_2c0,
                    local_2c8);
      local_2d8 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      local_2d0 = 1;
      _DAT_140c7a384 = *param_3 * DAT_140c7a394;
      _DAT_140c7a388 = param_3[1] * DAT_140c7a394;
      _DAT_140c7a38c = param_3[2] * DAT_140c7a394;
      _DAT_140c7a390 = param_3[3] * DAT_140c7a394;
      dVar8 = (double)FUN_140207370(&DAT_14087a0c0,(float)(dVar9 - (double)local_2c0 * 0.5));
    }
  }
  return dVar8;
}



/* 14049fec0  FUN_14049fec0  size=344 */

/* [analysis] engine; 344 bytes, 83 instrs, 6 branches; api: FUN_14014aa00; callers: 4, callees: 2
    */

void FUN_14049fec0(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  if (*(longlong *)(param_1 + 0x128) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  pvVar2 = *(void **)(param_1 + 0x130);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x60,*p_Var1,FUN_1404a4de0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x60 + 8);
  }
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  if (*(longlong *)(param_1 + 0x198) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x198) = 0;
  if (*(longlong *)(param_1 + 0x1a0) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  FUN_140335eb0(param_1 + 0x138);
  pvVar2 = *(void **)(param_1 + 0x60);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x70,*p_Var1,FUN_140482e20);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_140335eb0(param_1 + 0x168);
  pvVar2 = *(void **)(param_1 + 0x68);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x70,*p_Var1,(_func_void_void_ptr *)&LAB_1400219f0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  return;
}



