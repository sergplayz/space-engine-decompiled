/* SpaceEngine decompilation, addresses 0x1404f0000-0x1404fffff */

/* 1404f62e0  FUN_1404f62e0  size=6484 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 6484 bytes, 1470 instrs, 256 branches; api: FUN_14014aa00; text: "%d objects
   found in catalog " "seSolarSystem::CreateFromCatalog(): Can't allocate memory for Body[] a..."
   "Body "%s" has no parent " "seSolarSystem::CreateFromCatalog(): Can't allocate memory for
   CatalogI..."; callers: 1, callees: 36 */

undefined8 FUN_1404f62e0(longlong param_1)

{
  __uint64 *p_Var1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  void *pvVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 uVar13;
  int *piVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined8 *******pppppppuVar17;
  longlong lVar18;
  ulonglong *puVar19;
  int *piVar20;
  longlong lVar21;
  int iVar22;
  ulonglong uVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  longlong lVar28;
  longlong lVar29;
  float fVar30;
  double dVar31;
  double dVar32;
  double extraout_XMM0_Qa;
  double dVar33;
  float fVar34;
  float fVar35;
  undefined1 auStackY_118 [32];
  int local_e8 [2];
  int local_e0 [2];
  ulonglong *local_d8;
  longlong local_d0;
  undefined8 *******local_c8 [3];
  ulonglong local_b0;
  ulonglong local_a8;
  
  lVar28 = DAT_1419b2f78;
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_118;
  lVar29 = (longlong)*(int *)(param_1 + 0x28) * 0x5a;
  local_d0 = DAT_1419b2f78;
  uVar27 = *(int *)(DAT_1419b2f78 + 0x44 + lVar29) + 1;
  uVar11 = (ulonglong)uVar27;
  *(uint *)(param_1 + 0xa8) = uVar27;
  iVar25 = *(int *)(lVar28 + 0x48 + lVar29);
  if (iVar25 != -1) {
    do {
      iVar22 = (int)uVar11;
      lVar18 = (longlong)iVar25 * 0x3810;
      iVar25 = *(int *)(lVar18 + 0x1d2c + DAT_1407fa4a8);
      lVar12 = DAT_1407fa4a8;
      for (iVar26 = *(int *)(lVar18 + 0x1d20 + DAT_1407fa4a8); iVar26 != -1;
          iVar26 = *(int *)((longlong)iVar26 * 0x3810 + 0x1d1c + lVar12)) {
        iVar9 = FUN_1404fabc0(param_1,iVar26);
        iVar22 = (int)uVar11;
        iVar25 = iVar25 + iVar9;
      }
      uVar11 = (ulonglong)(uint)(iVar22 + iVar25);
      *(int *)(param_1 + 0xa8) = iVar22 + iVar25;
      iVar25 = *(int *)(lVar18 + 0x1d1c + DAT_1407fa4a8);
    } while (iVar25 != -1);
  }
  if ((*(uint *)(param_1 + 0x198) & 0x400) == 0) {
    FUN_14029dec0("%d objects found in catalog\n",uVar11);
  }
  uVar23 = (ulonglong)*(int *)(param_1 + 0xa8);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar23;
  uVar11 = SUB168(ZEXT816(0x37a0) * auVar6,0);
  if (SUB168(ZEXT816(0x37a0) * auVar6,8) != 0) {
    uVar11 = 0xffffffffffffffff;
  }
  lVar12 = uVar11 + 0x10;
  if (0xffffffffffffffef < uVar11) {
    lVar12 = -1;
  }
  local_d8 = (ulonglong *)FUN_1400ca748(lVar12,&PTR_14062d8a0);
  if (local_d8 == (ulonglong *)0x0) {
    puVar19 = (ulonglong *)0x0;
  }
  else {
    *local_d8 = uVar23;
    puVar19 = local_d8 + 2;
    _eh_vector_constructor_iterator_
              (puVar19,0x37a0,uVar23,FUN_1404d1970,sePartVBO::sePartVBO_Constructor_or_Destructor);
  }
  *(ulonglong **)(param_1 + 0xe0) = puVar19;
  if (puVar19 == (ulonglong *)0x0) {
    FUN_14029dca0("seSolarSystem::CreateFromCatalog(): Can\'t allocate memory for Body[] array (%i objects)\n"
                  ,*(int *)(param_1 + 0xa8));
    *(undefined4 *)(param_1 + 0xa8) = 0;
    return 0;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)*(int *)(param_1 + 0xa8);
  uVar13 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar13 = FUN_1400ca748(uVar13,&PTR_14062d8a0);
  *(undefined8 *)(param_1 + 0xe8) = uVar13;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)*(int *)(param_1 + 0xa8);
  uVar13 = SUB168(ZEXT816(4) * auVar8,0);
  if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
    uVar13 = 0xffffffffffffffff;
  }
  piVar14 = (int *)FUN_1400ca748(uVar13,&PTR_14062d8a0);
  if ((*(undefined4 **)(param_1 + 0xe8) == (undefined4 *)0x0) || (piVar14 == (int *)0x0)) {
    FUN_14029dca0("seSolarSystem::CreateFromCatalog(): Can\'t allocate memory for CatalogIndex[] array (%i objects)\n"
                  ,*(undefined4 *)(param_1 + 0xa8));
    *(undefined4 *)(param_1 + 0xa8) = 0;
    pvVar5 = *(void **)(param_1 + 0xe0);
    if (pvVar5 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar5 + -0x10);
      _eh_vector_destructor_iterator_
                (pvVar5,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
    }
    if (*(longlong *)(param_1 + 0xe8) != 0) {
      thunk_FUN_14014aa00();
    }
    if (piVar14 == (int *)0x0) {
      return 0;
    }
    thunk_FUN_14014aa00(piVar14);
    return 0;
  }
  local_d8 = *(ulonglong **)(param_1 + 0xe0);
  **(undefined4 **)(param_1 + 0xe8) = 0xffffffff;
  *piVar14 = -1;
  local_e8[0] = 1;
  if (((*(int *)(param_1 + 0x10) == -1) && (-1 < *(int *)(param_1 + 0x28))) &&
     (*(int *)(param_1 + 0x28) <= DAT_1419b2f60)) {
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(*(longlong *)(lVar28 + 0x52 + lVar29) + lVar12 * 2) != 0);
    FUN_140018ff0(local_d8);
  }
  if ((*(uint *)(lVar28 + 0x3c + lVar29) & 0x1000000) != 0) {
    *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) | 8;
  }
  *(undefined4 *)((longlong)local_d8 + 0x1620) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((longlong)local_d8 + 0x15fc) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((longlong)local_d8 + 0x1600) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((longlong)local_d8 + 0x1604) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((longlong)local_d8 + 0x1608) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((longlong)local_d8 + 0x160c) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((longlong)local_d8 + 0x1610) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((longlong)local_d8 + 0x1614) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((longlong)local_d8 + 0x1618) = *(undefined4 *)(param_1 + 0x4c);
  *(uint *)((longlong)local_d8 + 0x1728) = *(uint *)((longlong)local_d8 + 0x1728) & 0xfffffff0;
  *(undefined4 *)((longlong)local_d8 + 0x1d2c) = *(undefined4 *)(lVar28 + 0x44 + lVar29);
  *(undefined4 *)((longlong)local_d8 + 0x1d20) = *(undefined4 *)(lVar28 + 0x48 + lVar29);
  *(undefined4 *)((longlong)local_d8 + 0x1d1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = 1;
  fVar35 = 0.0;
  if ((*(uint *)(param_1 + 0x54) & 0x8000) == 0) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
    *(undefined4 *)((longlong)local_d8 + 0x20) = 3;
    FUN_1405045a0(param_1,local_d8,local_d8,1);
    puVar19 = local_d8;
    FUN_140504070(param_1,local_d8,local_d8,1);
    if ((*(uint *)(lVar28 + 0x3c + lVar29) & 0x1000000) != 0) {
      *(ulonglong *)((longlong)puVar19 + 0x11c0) =
           *(ulonglong *)((longlong)puVar19 + 0x11c0) | 0x1000000000;
    }
  }
  else {
    *(undefined4 *)((longlong)local_d8 + 0x20) = 0;
    *(undefined4 *)((longlong)local_d8 + 0x1248) = *(undefined4 *)(param_1 + 0x40);
    *(undefined8 *)((longlong)local_d8 + 0x15fc) = 0;
    uVar27 = *(uint *)(param_1 + 0x54);
    if (((uVar27 & 0x7800) == 0x5800) &&
       (((uVar27 & 0x780) == 0x680 || ((uVar27 & 0x780) == 0x600)))) {
      *(float *)((longlong)local_d8 + 0x1110) = *(float *)(param_1 + 0x3c) * 695700.0;
      *(float *)((longlong)local_d8 + 0x11f8) = *(float *)(param_1 + 0x38) / 3.0034894e-06;
    }
  }
  *(undefined4 *)(param_1 + 0xdc) = 1;
  iVar25 = *(int *)(lVar28 + 0x48 + lVar29);
  lVar28 = DAT_1407fa4a8;
  lVar12 = local_d0;
  while( true ) {
    DAT_1407fa4a8 = lVar28;
    local_d0 = lVar12;
    if (iVar25 == -1) break;
    *(int *)(*(longlong *)(param_1 + 0xe8) + (longlong)local_e8[0] * 4) = iVar25;
    local_e8[0] = local_e8[0] + 1;
    lVar28 = (longlong)iVar25 * 0x3810;
    for (iVar25 = *(int *)(lVar28 + 0x1d20 + DAT_1407fa4a8); iVar25 != -1;
        iVar25 = *(int *)((longlong)iVar25 * 0x3810 + 0x1d1c + DAT_1407fa4a8)) {
      FUN_1404fab30(param_1,iVar25,local_e8);
    }
    iVar25 = *(int *)(lVar28 + 0x1d1c + DAT_1407fa4a8);
    lVar28 = DAT_1407fa4a8;
    lVar12 = local_d0;
  }
  iVar26 = 1;
  local_e8[0] = 1;
  iVar22 = 1;
  iVar25 = *(int *)(param_1 + 0xa8);
  if (1 < iVar25) {
    lVar18 = 4;
    do {
      iVar25 = *(int *)(lVar18 + *(longlong *)(param_1 + 0xe8));
      iVar9 = *(int *)((longlong)iVar25 * 0x3810 + lVar28 + 0x20);
      if (iVar9 == 3) {
LAB_1404f67b8:
        piVar14[iVar26] = iVar25;
        lVar28 = (longlong)local_e8[0] * 0x37a0 + *(longlong *)(param_1 + 0xe0);
        local_e8[0] = local_e8[0] + 1;
        FUN_1404cea80(lVar28);
        iVar25 = *(int *)(param_1 + 0xdc);
        *(int *)(param_1 + 0xdc) = iVar25 + 1;
        *(int *)(lVar28 + 0x1d44) = iVar25;
        if ((((*(int *)(lVar28 + 0x20) == 3) &&
             (((*(uint *)(lVar28 + 0x1620) & 0x7800) != 0x5800 ||
              ((*(uint *)(lVar28 + 0x1620) & 0x780) != 0x700)))) &&
            (*(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1,
            (*(uint *)(lVar12 + 0x3c + lVar29) & 0x1000000) != 0)) &&
           ((((*(uint *)(lVar28 + 0x1620) & 0x7800) == 0x5800 &&
             ((*(uint *)(lVar28 + 0x1620) & 0x780) == 0x680)) &&
            (((byte)*(undefined4 *)(lVar28 + 0x1728) & 0xf) < 2)))) {
          *(ulonglong *)(lVar28 + 0x11c0) = *(ulonglong *)(lVar28 + 0x11c0) | 0x1000000000;
        }
        *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
        lVar28 = DAT_1407fa4a8;
        iVar26 = local_e8[0];
      }
      else if (iVar9 == 0) goto LAB_1404f67b8;
      iVar22 = iVar22 + 1;
      lVar18 = lVar18 + 4;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar22 < iVar25);
  }
  lVar28 = 4;
  *(int *)(param_1 + 200) = iVar26;
  iVar22 = 1;
  if (1 < iVar25) {
    lVar29 = 4;
    do {
      if (iVar25 <= iVar26) break;
      iVar25 = *(int *)(lVar29 + *(longlong *)(param_1 + 0xe8));
      iVar9 = *(int *)((longlong)iVar25 * 0x3810 + DAT_1407fa4a8 + 0x20);
      if (((iVar9 == 4) || (iVar9 == 6)) || (iVar9 == 1)) {
        piVar14[iVar26] = iVar25;
        lVar12 = (longlong)local_e8[0] * 0x37a0 + *(longlong *)(param_1 + 0xe0);
        local_e8[0] = local_e8[0] + 1;
        FUN_1404cea80(lVar12);
        iVar25 = *(int *)(param_1 + 0xdc);
        *(int *)(param_1 + 0xdc) = iVar25 + 1;
        *(int *)(lVar12 + 0x1d44) = iVar25;
        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
        iVar26 = local_e8[0];
      }
      iVar22 = iVar22 + 1;
      lVar29 = lVar29 + 4;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar22 < iVar25);
  }
  *(int *)(param_1 + 0xcc) = iVar26;
  iVar22 = 1;
  if (1 < iVar25) {
    lVar29 = 4;
    do {
      if (iVar25 <= iVar26) break;
      iVar25 = *(int *)(lVar29 + *(longlong *)(param_1 + 0xe8));
      iVar9 = *(int *)((longlong)iVar25 * 0x3810 + DAT_1407fa4a8 + 0x20);
      if ((iVar9 == 5) || (iVar9 == 7)) {
        piVar14[iVar26] = iVar25;
        lVar12 = (longlong)local_e8[0] * 0x37a0 + *(longlong *)(param_1 + 0xe0);
        local_e8[0] = local_e8[0] + 1;
        FUN_1404cea80(lVar12);
        iVar25 = *(int *)(param_1 + 0xdc);
        *(int *)(param_1 + 0xdc) = iVar25 + 1;
        *(int *)(lVar12 + 0x1d44) = iVar25;
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
        iVar26 = local_e8[0];
      }
      iVar22 = iVar22 + 1;
      lVar29 = lVar29 + 4;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar22 < iVar25);
  }
  *(int *)(param_1 + 0xd0) = iVar26;
  iVar22 = 1;
  if (1 < iVar25) {
    lVar29 = 4;
    do {
      if (iVar25 <= iVar26) break;
      iVar25 = *(int *)(lVar29 + *(longlong *)(param_1 + 0xe8));
      iVar9 = *(int *)((longlong)iVar25 * 0x3810 + DAT_1407fa4a8 + 0x20);
      if ((iVar9 == 8) || (iVar9 == 2)) {
        piVar14[iVar26] = iVar25;
        lVar12 = (longlong)local_e8[0] * 0x37a0 + *(longlong *)(param_1 + 0xe0);
        local_e8[0] = local_e8[0] + 1;
        FUN_1404cea80(lVar12);
        iVar25 = *(int *)(param_1 + 0xdc);
        *(int *)(param_1 + 0xdc) = iVar25 + 1;
        *(int *)(lVar12 + 0x1d44) = iVar25;
        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
        iVar26 = local_e8[0];
      }
      iVar22 = iVar22 + 1;
      lVar29 = lVar29 + 4;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar22 < iVar25);
  }
  *(int *)(param_1 + 0xd4) = iVar26;
  iVar22 = 1;
  if (1 < iVar25) {
    lVar29 = 4;
    do {
      if (iVar25 <= iVar26) break;
      iVar25 = *(int *)(lVar29 + *(longlong *)(param_1 + 0xe8));
      if (*(int *)((longlong)iVar25 * 0x3810 + DAT_1407fa4a8 + 0x20) == 9) {
        piVar14[iVar26] = iVar25;
        lVar12 = (longlong)local_e8[0] * 0x37a0 + *(longlong *)(param_1 + 0xe0);
        local_e8[0] = local_e8[0] + 1;
        FUN_1404cea80(lVar12);
        iVar25 = *(int *)(param_1 + 0xdc);
        *(int *)(param_1 + 0xdc) = iVar25 + 1;
        *(int *)(lVar12 + 0x1d44) = iVar25;
        *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
        iVar26 = local_e8[0];
      }
      iVar22 = iVar22 + 1;
      lVar29 = lVar29 + 4;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar22 < iVar25);
  }
  *(int *)(param_1 + 0xd8) = iVar26;
  iVar22 = 1;
  if (1 < iVar25) {
    do {
      if (iVar25 <= iVar26) break;
      iVar25 = *(int *)(lVar28 + *(longlong *)(param_1 + 0xe8));
      if (9 < *(int *)((longlong)iVar25 * 0x3810 + DAT_1407fa4a8 + 0x20)) {
        piVar14[iVar26] = iVar25;
        lVar29 = (longlong)local_e8[0] * 0x37a0 + *(longlong *)(param_1 + 0xe0);
        local_e8[0] = local_e8[0] + 1;
        FUN_1404cea80(lVar29);
        iVar25 = *(int *)(param_1 + 0xdc);
        *(int *)(param_1 + 0xdc) = iVar25 + 1;
        *(int *)(lVar29 + 0x1d44) = iVar25;
        *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
        iVar26 = local_e8[0];
      }
      iVar22 = iVar22 + 1;
      lVar28 = lVar28 + 4;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar22 < iVar25);
  }
  *(undefined4 *)(param_1 + 0xa0) = 0xfe967699;
  iVar26 = 0;
  if (0 < iVar25) {
    piVar20 = *(int **)(param_1 + 0xe8);
    pfVar24 = (float *)(*(longlong *)(param_1 + 0xe0) + 0x1618);
    fVar34 = -1e+38;
    do {
      fVar30 = *pfVar24;
      if (*pfVar24 <= fVar34) {
        fVar30 = fVar34;
      }
      *(float *)(param_1 + 0xa0) = fVar30;
      if ((*piVar20 != -1) &&
         (fVar34 = *(float *)((longlong)*piVar20 * 0x3810 + 0x1618 + DAT_1407fa4a8),
         fVar34 != -1e+38)) {
        if (fVar34 <= fVar30) {
          fVar34 = fVar30;
        }
        fVar30 = fVar34;
        *(float *)(param_1 + 0xa0) = fVar30;
      }
      iVar26 = iVar26 + 1;
      pfVar24 = pfVar24 + 0xde8;
      piVar20 = piVar20 + 1;
      fVar34 = fVar30;
    } while (iVar26 < iVar25);
    if (fVar30 != -1e+38) goto LAB_1404f6d25;
  }
  *(undefined4 *)(param_1 + 0xa0) = 0x414deb85;
  if (0 < (int)*(uint *)(param_1 + 0xac)) {
    piVar20 = (int *)(*(longlong *)(param_1 + 0xe0) + 0x20);
    lVar28 = *(longlong *)(param_1 + 0xe0) + 0x15fc;
    uVar11 = (ulonglong)*(uint *)(param_1 + 0xac);
    do {
      if (*piVar20 == 3) {
        fVar30 = (float)FUN_1401dd7e0(lVar28);
        fVar34 = *(float *)(param_1 + 0xa0);
        if (fVar30 <= *(float *)(param_1 + 0xa0)) {
          fVar34 = fVar30;
        }
        *(float *)(param_1 + 0xa0) = fVar34;
      }
      lVar28 = lVar28 + 0x37a0;
      piVar20 = piVar20 + 0xde8;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  uVar27 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar27;
  *(float *)(param_1 + 0xa0) = (float)uVar27 * *(float *)(param_1 + 0xa0) * 2.3283064e-10;
LAB_1404f6d25:
  thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0xe8));
  puVar19 = local_d8;
  *(int **)(param_1 + 0xe8) = piVar14;
  if (*(int *)((longlong)local_d8 + 0x1d20) != -1) {
    iVar25 = 0;
    if (0 < *(int *)(param_1 + 0xa8)) {
      do {
        if (*piVar14 == *(int *)((longlong)local_d8 + 0x1d20)) goto LAB_1404f6d6d;
        iVar25 = iVar25 + 1;
        piVar14 = piVar14 + 1;
      } while (iVar25 < *(int *)(param_1 + 0xa8));
    }
  }
  iVar25 = -1;
LAB_1404f6d6d:
  *(int *)((longlong)local_d8 + 0x1d20) = iVar25;
  iVar22 = 1;
  iVar26 = 1;
  iVar25 = *(int *)(param_1 + 0xa8);
  if (1 < iVar25) {
    lVar28 = 0x37a0;
    do {
      lVar29 = *(longlong *)(param_1 + 0xe0) + lVar28;
      if (*(int *)(lVar29 + 0x1d08) == -1) {
        iVar9 = 0;
      }
      else {
        piVar14 = *(int **)(param_1 + 0xe8);
        if ((piVar14 != (int *)0x0) && (iVar9 = 0, 0 < iVar25)) {
          do {
            if (*piVar14 == *(int *)(lVar29 + 0x1d08)) goto LAB_1404f6de1;
            iVar9 = iVar9 + 1;
            piVar14 = piVar14 + 1;
          } while (iVar9 < iVar25);
        }
        iVar9 = -1;
      }
LAB_1404f6de1:
      *(int *)(lVar29 + 0x1d08) = iVar9;
      if ((*(int *)(lVar29 + 0x1d1c) != -1) &&
         (piVar14 = *(int **)(param_1 + 0xe8), piVar14 != (int *)0x0)) {
        iVar25 = 0;
        if (0 < *(int *)(param_1 + 0xa8)) {
          do {
            if (*piVar14 == *(int *)(lVar29 + 0x1d1c)) goto LAB_1404f6e21;
            iVar25 = iVar25 + 1;
            piVar14 = piVar14 + 1;
          } while (iVar25 < *(int *)(param_1 + 0xa8));
        }
      }
      iVar25 = -1;
LAB_1404f6e21:
      *(int *)(lVar29 + 0x1d1c) = iVar25;
      if ((*(int *)(lVar29 + 0x1d20) != -1) &&
         (piVar14 = *(int **)(param_1 + 0xe8), piVar14 != (int *)0x0)) {
        iVar25 = 0;
        if (0 < *(int *)(param_1 + 0xa8)) {
          do {
            if (*piVar14 == *(int *)(lVar29 + 0x1d20)) goto LAB_1404f6e61;
            iVar25 = iVar25 + 1;
            piVar14 = piVar14 + 1;
          } while (iVar25 < *(int *)(param_1 + 0xa8));
        }
      }
      iVar25 = -1;
LAB_1404f6e61:
      *(int *)(lVar29 + 0x1d20) = iVar25;
      iVar26 = iVar26 + 1;
      lVar28 = lVar28 + 0x37a0;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar26 < iVar25);
  }
  iVar25 = 0;
  if (0 < *(int *)(param_1 + 0xac)) {
    do {
      FUN_14050d340(param_1,(longlong)iVar25 * 0x37a0 + *(longlong *)(param_1 + 0xe0));
      iVar25 = iVar25 + 1;
    } while (iVar25 < *(int *)(param_1 + 0xac));
  }
  iVar25 = *(int *)(param_1 + 0xa8);
  if (1 < iVar25) {
    lVar28 = 0x37a0;
    do {
      lVar29 = *(longlong *)(param_1 + 0xe0) + lVar28;
      *(undefined4 *)(lVar29 + 0x1d5c) = 0;
      if (*(int *)(lVar29 + 0x20) == 3) {
        if (*(int *)(lVar29 + 0x1d08) != -1) {
          if (-1 < *(int *)(lVar29 + 0x1d08)) {
            lVar12 = lVar29;
            do {
              if (*(int *)(param_1 + 0xa8) <= *(int *)(lVar12 + 0x1d08)) break;
              lVar18 = *(longlong *)(param_1 + 0xe0);
              lVar12 = (longlong)*(int *)(lVar12 + 0x1d08) * 0x37a0 + lVar18;
              if ((*(int *)(lVar12 + 0x20) == 3) || (*(int *)(lVar12 + 0x20) == 0)) {
                iVar25 = *(int *)(lVar29 + 0x1d08);
                goto LAB_1404f6f75;
              }
            } while (-1 < *(int *)(lVar12 + 0x1d08));
          }
          lVar18 = *(longlong *)(param_1 + 0xe0);
          iVar25 = *(int *)(lVar29 + 0x1d08);
          if (-1 < iVar25) {
LAB_1404f6f75:
            lVar12 = lVar29;
            do {
              if (*(int *)(param_1 + 0xa8) <= iVar25) break;
              lVar21 = (longlong)iVar25 * 0x37a0 + lVar18;
              if (*(int *)(lVar21 + 0x20) == 3) goto LAB_1404f7054;
              if (*(int *)(lVar21 + 0x20) == 0) {
                fVar30 = 0.0;
                fVar34 = 0.0;
                iVar26 = -1;
                iVar25 = *(int *)(lVar21 + 0x1d20);
                if (iVar25 != -1) {
                  do {
                    lVar16 = (longlong)iVar25 * 0x37a0;
                    if (lVar16 + lVar18 != lVar12) {
                      lVar4 = *(longlong *)(param_1 + 0xe0);
                      if (*(int *)(lVar4 + 0x20 + lVar16) == 3) {
                        fVar2 = *(float *)(lVar4 + 0x15fc + lVar16);
                        if (fVar2 <= fVar30) {
                          if (*(float *)(lVar4 + 0x1604 + lVar16) <= fVar34) goto LAB_1404f701c;
                        }
                        fVar34 = *(float *)(lVar4 + 0x1604 + lVar16);
                        fVar30 = fVar2;
                        iVar26 = iVar25;
                      }
                    }
LAB_1404f701c:
                    iVar25 = *(int *)(lVar16 + lVar18 + 0x1d1c);
                  } while (iVar25 != -1);
                  lVar18 = *(longlong *)(param_1 + 0xe0);
                  if (iVar26 != -1) {
                    lVar21 = (longlong)iVar26 * 0x37a0 + lVar18;
                    goto LAB_1404f7054;
                  }
                }
              }
              iVar25 = *(int *)(lVar21 + 0x1d08);
              lVar12 = lVar21;
            } while (-1 < iVar25);
          }
          lVar21 = lVar18;
LAB_1404f7054:
          if ((lVar21 != 0) && (lVar21 != lVar29)) {
            if ((*(float *)(lVar29 + 0x11f8) == -1e+38) && (*(float *)(lVar29 + 0x1604) != -1e+38))
            {
              *(float *)(lVar29 + 0x11f8) = *(float *)(lVar29 + 0x1604) / 3.0034894e-06;
            }
            fVar34 = *(float *)(lVar21 + 0x11f8);
            if ((fVar34 == -1e+38) && (fVar34 = *(float *)(lVar21 + 0x1604), fVar34 != -1e+38)) {
              fVar34 = fVar34 / 3.0034894e-06;
              *(float *)(lVar21 + 0x11f8) = fVar34;
            }
            if (((*(uint *)(lVar29 + 0x1728) & 0x10000) != 0) ||
               ((*(uint *)(lVar21 + 0x1728) & 0x10000) != 0)) {
              FUN_14050daf0(fVar34,lVar29,lVar21);
            }
            if (0.0 < (*(double *)(lVar29 + 0x16e0) + *(double *)(lVar21 + 0x16e0)) /
                      4.84813681109536e-06) {
              FUN_14015e060();
            }
          }
        }
        FUN_1405045a0(param_1,lVar29);
      }
      iVar22 = iVar22 + 1;
      lVar28 = lVar28 + 0x37a0;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar22 < iVar25);
    puVar19 = local_d8;
  }
  iVar22 = 0;
  iVar26 = 0;
  if (0 < iVar25) {
    lVar28 = 0;
    do {
      lVar29 = *(longlong *)(param_1 + 0xe0) + lVar28;
      *(undefined4 *)(lVar29 + 0x1d5c) = 0;
      iVar25 = *(int *)(lVar29 + 0x20);
      if ((iVar25 == 4) || (((iVar25 - 6U & 0xfffffffc) == 0 && (iVar25 != 7)))) {
        if (*(int *)(lVar29 + 0x1d08) == -1) {
          FUN_1402542a0(local_c8,lVar29);
          pppppppuVar17 = local_c8;
          if (0xf < local_b0) {
            pppppppuVar17 = local_c8[0];
          }
          FUN_14029dca0("Body \"%s\" has no parent\n",pppppppuVar17);
          if (0xf < local_b0) {
            if ((0xfff < local_b0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_c8[0] + (-8 - (longlong)local_c8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *(undefined4 *)(lVar29 + 0x1248) = 0x43960000;
          *(undefined4 *)(lVar29 + 0x1d08) = 0;
        }
        else {
          if (*(double *)(lVar29 + 0x16e0) == 0.0) {
            if ((*(uint *)(param_1 + 0x198) & 0x800) == 0) {
              *(undefined4 *)(lVar29 + 0x1248) = 0x43960000;
            }
          }
          else {
            uVar13 = 2;
            if (1 < iVar25 - 8U) {
              uVar13 = 0;
            }
            FUN_14050abe0(param_1,lVar29,*(undefined8 *)(param_1 + 0xe0),uVar13);
          }
          if (-1 < *(int *)(lVar29 + 0x1d08)) {
            lVar12 = lVar29;
            while (*(int *)(lVar12 + 0x1d08) < *(int *)(param_1 + 0xa8)) {
              lVar12 = (longlong)*(int *)(lVar12 + 0x1d08) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
              if (((*(int *)(lVar12 + 0x20) == 3) || (*(int *)(lVar12 + 0x20) == 0)) ||
                 (*(int *)(lVar12 + 0x1d08) < 0)) break;
            }
          }
        }
        FUN_140503b60(param_1,lVar29);
      }
      iVar26 = iVar26 + 1;
      lVar28 = lVar28 + 0x37a0;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar26 < iVar25);
  }
  iVar26 = 0;
  if (0 < iVar25) {
    lVar28 = 0;
    do {
      lVar29 = *(longlong *)(param_1 + 0xe0) + lVar28;
      if ((*(int *)(lVar29 + 0x20) == 5) || (*(int *)(lVar29 + 0x20) == 7)) {
        if (*(int *)(lVar29 + 0x1d08) == -1) {
          FUN_1402542a0(local_c8,lVar29);
          pppppppuVar17 = local_c8;
          if (0xf < local_b0) {
            pppppppuVar17 = local_c8[0];
          }
          FUN_14029dca0("Body \"%s\" has no parent\n",pppppppuVar17);
          if (0xf < local_b0) {
            if ((0xfff < local_b0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_c8[0] + (-8 - (longlong)local_c8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *(undefined4 *)(lVar29 + 0x1248) = 0x43960000;
          *(undefined4 *)(lVar29 + 0x1d08) = 0;
          lVar12 = (longlong)puVar19;
        }
        else if (*(double *)(lVar29 + 0x16e0) == 0.0) {
          *(undefined4 *)(lVar29 + 0x1248) = 0x43960000;
          lVar12 = FUN_140515ad0(param_1,lVar29);
        }
        else {
          FUN_14050abe0(param_1,lVar29);
          lVar12 = FUN_140515ad0(param_1,lVar29);
        }
        FUN_140503220(param_1,lVar29,lVar12);
      }
      iVar26 = iVar26 + 1;
      lVar28 = lVar28 + 0x37a0;
    } while (iVar26 < *(int *)(param_1 + 0xa8));
  }
  if (((*(uint *)((longlong)puVar19 + 0x1620) & 0x7800) == 0x6000) ||
     (*(int *)((longlong)puVar19 + 0x20) == 1)) {
    *(ulonglong *)((longlong)puVar19 + 0x11c0) = *(ulonglong *)((longlong)puVar19 + 0x11c0) | 0x800;
    *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) | 0x800;
  }
  if ((*(int *)((longlong)puVar19 + 0x20) < 3) &&
     (iVar25 = *(int *)((longlong)puVar19 + 0x1d20), iVar25 != -1)) {
    lVar28 = *(longlong *)(param_1 + 0xe0);
    do {
      lVar29 = (longlong)iVar25 * 0x37a0;
      uVar27 = *(uint *)(lVar29 + 0x1728 + lVar28) & 0xf;
      if ((uVar27 < 2) ||
         (((uVar27 == 6 && (lVar12 = *(longlong *)(lVar29 + 0x1778 + lVar28), lVar12 != 0)) &&
          (*(char *)(lVar12 + 0x380) != '\0')))) {
        *(ulonglong *)((longlong)puVar19 + 0x11c0) =
             *(ulonglong *)((longlong)puVar19 + 0x11c0) | 0x800;
        break;
      }
      iVar25 = *(int *)(lVar29 + 0x1d1c + lVar28);
    } while (iVar25 != -1);
  }
  FUN_14050e1e0(param_1,1);
  iVar25 = 0;
  if (0 < *(int *)(param_1 + 0xac)) {
    lVar28 = 0;
    do {
      lVar29 = *(longlong *)(param_1 + 0xe0);
      if (*(int *)(lVar29 + 0x20 + lVar28) < 3) {
        uVar10 = FUN_14050e130(param_1,iVar25);
        *(undefined4 *)(lVar29 + 0x20 + lVar28) = uVar10;
      }
      iVar25 = iVar25 + 1;
      lVar28 = lVar28 + 0x37a0;
    } while (iVar25 < *(int *)(param_1 + 0xac));
  }
  iVar26 = 0;
  iVar25 = *(int *)(param_1 + 0xa8);
  if (0 < iVar25) {
    lVar28 = 0;
    do {
      lVar29 = *(longlong *)(param_1 + 0xe0);
      if (*(int *)(lVar28 + 0x20 + lVar29) < 3) {
        iVar25 = FUN_14050fb90(param_1,iVar26);
        iVar9 = FUN_14050fa90(param_1,iVar26);
        if (((iVar25 != -1) && (iVar9 != -1)) &&
           ((iVar25 != iVar9 &&
            (((*(uint *)((longlong)iVar25 * 0x37a0 + lVar29 + 0x1728) & 0x10000) != 0 ||
             ((*(uint *)((longlong)iVar9 * 0x37a0 + lVar29 + 0x1728) & 0x10000) != 0)))))) {
          FUN_14050daf0();
        }
      }
      iVar26 = iVar26 + 1;
      lVar28 = lVar28 + 0x37a0;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar26 < iVar25);
  }
  iVar9 = 1;
  iVar26 = 1;
  if (1 < iVar25) {
    do {
      FUN_140513230(param_1,iVar26);
      iVar26 = iVar26 + 1;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar26 < iVar25);
  }
  iVar26 = 0;
  if (0 < iVar25) {
    lVar28 = 0;
    lVar29 = 0;
    do {
      lVar12 = lVar29 + *(longlong *)(param_1 + 0xe0);
      if (*(int *)(lVar12 + 0x20) < 3) {
        if (*(double *)(lVar12 + 0x164c) == -9.999999680285692e+37) {
          *(undefined8 *)(lVar12 + 0x164c) = 0;
        }
        dVar32 = *(double *)(lVar12 + 0x1644);
        if (dVar32 == -9.999999680285692e+37) {
          dVar32 = 0.0;
        }
        dVar33 = *(double *)(lVar12 + 0x1634);
        if (dVar33 == -9.999999680285692e+37) {
          dVar33 = 0.0;
        }
        dVar31 = *(double *)(lVar12 + 0x163c);
        if (dVar31 == -9.999999680285692e+37) {
          dVar31 = 0.0;
        }
        *(double *)(lVar12 + 0x1634) = dVar33 * 0.017453292519943295;
        *(double *)(lVar12 + 0x163c) = dVar31 * 0.017453292519943295;
        *(double *)(lVar12 + 0x1644) = dVar32 * 0.017453292519943295;
      }
      else if ((*(int *)(lVar12 + 0x20) == 3) && (lVar28 != 0)) {
        iVar3 = *(int *)(lVar12 + 0x1d08);
        lVar18 = lVar12;
        if (iVar3 != -1) {
          while ((-1 < iVar3 && (*(int *)(lVar18 + 0x1d08) < iVar25))) {
            lVar18 = (longlong)*(int *)(lVar18 + 0x1d08) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
            if ((*(int *)(lVar18 + 0x20) == 3) || (*(int *)(lVar18 + 0x20) == 0))
            goto LAB_1404f7727;
            iVar3 = *(int *)(lVar18 + 0x1d08);
          }
          lVar18 = *(longlong *)(param_1 + 0xe0);
        }
LAB_1404f7727:
        FUN_140504070(param_1,lVar12,lVar18);
      }
      iVar26 = iVar26 + 1;
      lVar28 = lVar28 + 1;
      lVar29 = lVar29 + 0x37a0;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar26 < iVar25);
  }
  iVar26 = 0;
  if (0 < iVar25) {
    lVar28 = 0;
    do {
      lVar29 = lVar28 + *(longlong *)(param_1 + 0xe0);
      iVar25 = *(int *)(lVar29 + 0x20);
      if (((iVar25 == 4) || (((iVar25 - 6U & 0xfffffffc) == 0 && (iVar25 != 7)))) &&
         (*(int *)(lVar29 + 0x1d08) != -1)) {
        if ((*(uint *)(param_1 + 0x198) & 0x800) == 0) {
          uVar13 = 2;
          if (1 < iVar25 - 8U) {
            uVar13 = 0;
          }
          FUN_14050abe0(param_1,lVar29,*(longlong *)(param_1 + 0xe0),uVar13);
        }
        uVar13 = FUN_140515ad0(param_1,lVar29);
        FUN_140503780(param_1,lVar29,uVar13);
        if (*(int *)(lVar29 + 0x20) == 9) {
          FUN_140486280(lVar29 + 0x1b9c,lVar29);
        }
      }
      iVar26 = iVar26 + 1;
      lVar28 = lVar28 + 0x37a0;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar26 < iVar25);
  }
  iVar26 = 0;
  if (0 < iVar25) {
    lVar28 = 0;
    do {
      lVar29 = lVar28 + *(longlong *)(param_1 + 0xe0);
      if (((*(int *)(lVar29 + 0x20) == 5) || (*(int *)(lVar29 + 0x20) == 7)) &&
         (*(int *)(lVar29 + 0x1d08) != -1)) {
        FUN_14050abe0(param_1,lVar29);
        uVar13 = FUN_140515ad0(param_1,lVar29);
        FUN_140502eb0(param_1,lVar29,uVar13);
      }
      iVar26 = iVar26 + 1;
      lVar28 = lVar28 + 0x37a0;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar26 < iVar25);
  }
  iVar26 = 0;
  if (0 < iVar25) {
    lVar28 = 0;
    do {
      lVar29 = lVar28 + *(longlong *)(param_1 + 0xe0);
      if ((9 < *(int *)(lVar29 + 0x20)) && (*(int *)(lVar29 + 0x20) != 0xe)) {
        if (*(int *)(lVar29 + 0x1d08) == -1) {
          FUN_1402542a0(local_c8,lVar29);
          pppppppuVar17 = local_c8;
          if (0xf < local_b0) {
            pppppppuVar17 = local_c8[0];
          }
          uVar13 = FUN_14029dca0("Body \"%s\" has no parent\n",pppppppuVar17);
          if (0xf < local_b0) {
            if ((0xfff < local_b0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_c8[0] + (-8 - (longlong)local_c8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            uVar13 = thunk_FUN_14014aa00();
          }
          *(undefined4 *)(lVar29 + 0x1248) = 0x43960000;
          *(undefined4 *)(lVar29 + 0x1d08) = 0;
        }
        else {
          uVar13 = FUN_14050abe0(param_1);
        }
        FUN_140502470(uVar13,lVar29);
      }
      iVar26 = iVar26 + 1;
      lVar28 = lVar28 + 0x37a0;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar26 < iVar25);
  }
  if (1 < iVar25) {
    lVar28 = 0x37a0;
    do {
      lVar29 = *(longlong *)(param_1 + 0xe0) + lVar28;
      if (*(double *)(lVar29 + 0x164c) == 0.0) {
        *(undefined8 *)(lVar29 + 0x164c) = *(undefined8 *)(lVar29 + 0x16d8);
      }
      iVar25 = *(int *)(lVar29 + 0x44);
      if (((iVar25 != -1) && ((*(uint *)(param_1 + 0x198) & 0x2000) == 0)) &&
         (local_e0[0] = iVar25, DAT_1407e99d8 != (longlong *)0x0)) {
        if (iVar25 < (int)DAT_1407e99d8[1]) {
          lVar12 = DAT_1407e99d8[3];
LAB_1404f79ca:
          plVar15 = (longlong *)FUN_140030f80(iVar25,lVar12,local_e0);
          if (plVar15 == (longlong *)0x0) goto LAB_1404f7a3d;
        }
        else {
          plVar15 = DAT_1407e99d8;
          if ((int)DAT_1407e99d8[1] < iVar25) {
            lVar12 = DAT_1407e99d8[4];
            goto LAB_1404f79ca;
          }
        }
        lVar12 = *plVar15;
        if (lVar12 != 0) {
          FUN_140526e60(lVar12,param_1);
          FUN_14052a720(lVar12 + 0x168,param_1,*(undefined4 *)(lVar29 + 0x1d08));
          *(int *)(lVar12 + 0x150) = iVar9;
          *(longlong *)(lVar12 + 0x148) = lVar29;
          FUN_14052a720(lVar12 + 0x168,*(undefined8 *)(lVar12 + 0x140),
                        *(undefined4 *)(lVar29 + 0x1d08));
          FUN_1400547e0(lVar12 + 0x3fc,lVar12 + 0x168);
        }
      }
LAB_1404f7a3d:
      iVar9 = iVar9 + 1;
      lVar28 = lVar28 + 0x37a0;
      iVar25 = *(int *)(param_1 + 0xa8);
    } while (iVar9 < iVar25);
  }
  if (0 < iVar25) {
    lVar28 = *(longlong *)(param_1 + 0xe0);
    lVar29 = 0;
    do {
      lVar12 = lVar29 + lVar28;
      iVar25 = *(int *)(lVar12 + 0x1d20);
      if (iVar25 != -1) {
        fVar34 = *(float *)(lVar12 + 0x1d5c);
        do {
          lVar18 = (longlong)iVar25 * 0x37a0;
          dVar32 = (double)FUN_1401cd990(lVar28 + 0x16c8 + lVar18);
          fVar30 = (float)(dVar32 / 3.240779289444365e-14 +
                          (double)*(float *)(lVar18 + 0x1d68 + lVar28));
          if (fVar30 <= fVar34) {
            fVar30 = fVar34;
          }
          fVar34 = fVar30;
          *(float *)(lVar12 + 0x1d5c) = fVar34;
          lVar28 = *(longlong *)(param_1 + 0xe0);
          iVar25 = *(int *)(lVar18 + 0x1d1c + lVar28);
        } while (iVar25 != -1);
      }
      FUN_1401cd990(lVar12 + 0x16c8);
      fVar34 = (float)(extraout_XMM0_Qa / 3.240779289444365e-14 +
                      (double)*(float *)(lVar12 + 0x1d5c));
      if (fVar34 <= fVar35) {
        fVar34 = fVar35;
      }
      fVar35 = fVar34;
      iVar22 = iVar22 + 1;
      lVar29 = lVar29 + 0x37a0;
    } while (iVar22 < *(int *)(param_1 + 0xa8));
  }
  *(float *)((longlong)local_d8 + 0x1d5c) = fVar35;
  return 1;
}



/* 1404f7c40  FUN_1404f7c40  size=5566 */

/* [analysis] engine; 5566 bytes, 1276 instrs, 137 branches; api: FUN_14014aa00; text:
   "seSolarSystem::CreateProcedural(): Can't allocate memory for MSun[] ar..."
   "seSolarSystem::CreateProcedural(): Can't allocate memory for MPlanet[]..."
   "seSolarSystem::CreateProcedural(): Can't allocate memory for MMoon[] a..."
   "seSolarSystem::CreateProcedural(): Can't allocate memory for MAsteroid..."
   "seSolarSystem::CreateProcedural(): Can't allocate memory for MComet[] ..."
   "seSolarSystem::CreateProcedural(): Can't allocate memory for Body[] ar..."; callers: 2, callees:
   18 */

undefined8 FUN_1404f7c40(longlong param_1,char param_2)

{
  __uint64 *p_Var1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  char cVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  uint *puVar18;
  uint uVar19;
  ulonglong *puVar20;
  longlong lVar21;
  ulonglong *puVar22;
  longlong lVar23;
  ulonglong *puVar24;
  ulonglong *puVar25;
  uint uVar26;
  int *piVar27;
  ulonglong *puVar28;
  longlong lVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  undefined4 uVar34;
  int local_res8 [2];
  int local_res18 [2];
  int local_res20 [2];
  undefined8 in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar36;
  undefined8 uVar35;
  ulonglong in_stack_ffffffffffffff30;
  int local_b8 [2];
  ulonglong *local_b0;
  uint local_a8;
  undefined4 local_a4;
  ulonglong *local_a0;
  ulonglong *local_98;
  ulonglong *local_90;
  ulonglong *local_88;
  int *local_80;
  int *local_78;
  ulonglong *local_70;
  uint local_68;
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  uVar36 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  uVar14 = *(uint *)(param_1 + 0x54) & 0x7800;
  if (uVar14 == 0x5800) {
    if (((*(uint *)(param_1 + 0x54) & 0x780) == 0x680) && (400.0 <= *(float *)(param_1 + 0x38))) {
      uVar11 = FUN_1404fb950(param_1);
      return uVar11;
    }
  }
  else if (uVar14 == 0x6000) {
    uVar11 = FUN_1404fc280(param_1);
    return uVar11;
  }
  local_a0 = (ulonglong *)FUN_1400ca748(0x34270,&PTR_14062d8a0);
  if (local_a0 == (ulonglong *)0x0) {
    puVar22 = (ulonglong *)0x0;
    local_b0 = (ulonglong *)0x0;
  }
  else {
    *local_a0 = 0xf;
    puVar22 = local_a0 + 2;
    uVar10 = 1;
    local_b0 = puVar22;
    _eh_vector_constructor_iterator_
              (puVar22,0x37a0,0xf,FUN_1404d1970,sePartVBO::sePartVBO_Constructor_or_Destructor);
  }
  if (puVar22 == (ulonglong *)0x0) {
    FUN_14029dca0("seSolarSystem::CreateProcedural(): Can\'t allocate memory for MSun[] array (%i objects)\n"
                  ,0xf);
    *(undefined4 *)(param_1 + 0xac) = 0;
    return 0;
  }
  if (((0x3ffffff < *(int *)(param_1 + 0x14)) || ((float)*(int *)(param_1 + 0x14) < 0.0)) ||
     (0.0 < *(float *)(param_1 + 0x50) || *(float *)(param_1 + 0x50) == 0.0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if ((*(uint *)(param_1 + 0x54) & 0x30000) == 0) {
    if (bVar8) {
      fVar33 = (float)FUN_140154280(ABS(*(float *)(param_1 + 0x50)) * -3.0);
      *(float *)(param_1 + 0xa4) = fVar33;
      if (0.0 <= fVar33) {
        if (fVar33 <= 1.0) {
          fVar33 = fVar33 * 10.0 + 10.0;
        }
        else {
          fVar33 = 20.0;
        }
      }
      else {
        fVar33 = 10.0;
      }
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x4c);
      goto LAB_1404f7df5;
    }
    fVar33 = (float)FUN_140154280(ABS(*(float *)(param_1 + 0x50)) * -8.0);
    *(float *)(param_1 + 0xa4) = fVar33;
    if (0.0 <= fVar33) {
      if (fVar33 <= 1.0) {
        fVar33 = 1000.0 - fVar33 * 990.0;
      }
      else {
        fVar33 = 10.0;
      }
    }
    else {
      fVar33 = 1000.0;
    }
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
    fVar33 = 50.0;
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x4c);
    if (bVar8) {
LAB_1404f7df5:
      fVar30 = (float)FUN_1401dd7e0(param_1 + 0x30);
      fVar31 = 12.87;
      if (fVar30 <= 12.87) {
        fVar31 = fVar30;
      }
      *(float *)(param_1 + 0xa0) = fVar31;
    }
  }
  uVar14 = *(uint *)(param_1 + 0x198) & 0x100;
  uVar34 = 0;
  if ((param_2 != '\0') && (uVar14 == 0)) {
    uVar34 = DAT_14075f81c;
  }
  local_a4 = DAT_14075f930;
  local_res8[0] = 0;
  in_stack_ffffffffffffff30 = in_stack_ffffffffffffff30 & 0xffffffffffffff00;
  uVar35 = CONCAT44(uVar36,fVar33);
  uVar11 = CONCAT44(uVar10,uVar34);
  cVar9 = FUN_1404f9210(param_1,puVar22,0,local_res8,uVar11,&local_a4,uVar35,
                        in_stack_ffffffffffffff30);
  uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar36 = (undefined4)((ulonglong)uVar35 >> 0x20);
  if (cVar9 != '\0') {
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x8000;
    iVar15 = local_res8[0] + -2;
    iVar16 = local_res8[0] + -1;
    puVar28 = local_b0 + (longlong)iVar15 * 0x6f4;
    FUN_140018ff0(puVar28,&DAT_14068d8e8,1);
    puVar22 = local_b0;
    in_stack_ffffffffffffff30 = in_stack_ffffffffffffff30 & 0xffffffffffffff00;
    uVar35 = CONCAT44(uVar36,*(float *)((longlong)puVar28 + 0x1d5c) * 0.3);
    uVar11 = CONCAT44(uVar10,DAT_14075f938);
    cVar9 = FUN_1404f9210(param_1,local_b0,iVar15,local_res8,uVar11,&local_a4,uVar35,
                          in_stack_ffffffffffffff30);
    uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar36 = (undefined4)((ulonglong)uVar35 >> 0x20);
    if (cVar9 != '\0') {
      iVar15 = local_res8[0] + -2;
      iVar2 = local_res8[0] + -1;
      puVar28 = local_b0 + (longlong)iVar15 * 0x6f4;
      FUN_140018ff0(puVar28,&DAT_1406c5428,2);
      local_a0 = local_b0 + (longlong)iVar2 * 0x6f4;
      FUN_140018ff0(local_a0,&DAT_1406c5430,2);
      puVar22 = local_b0;
      in_stack_ffffffffffffff30 = in_stack_ffffffffffffff30 & 0xffffffffffffff00;
      uVar35 = CONCAT44(uVar36,*(float *)((longlong)puVar28 + 0x1d5c) * 0.3);
      uVar11 = CONCAT44(uVar10,DAT_14075f934);
      cVar9 = FUN_1404f9210(param_1,local_b0,iVar15,local_res8,uVar11,&local_a4,uVar35,
                            in_stack_ffffffffffffff30);
      uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar36 = (undefined4)((ulonglong)uVar35 >> 0x20);
      if (cVar9 != '\0') {
        FUN_140018ff0(puVar22 + (longlong)(local_res8[0] + -2) * 0x6f4,&DAT_1406c5438,3);
        FUN_140018ff0(puVar22 + (longlong)(local_res8[0] + -1) * 0x6f4,&DAT_1406c5440,3);
      }
      in_stack_ffffffffffffff30 = in_stack_ffffffffffffff30 & 0xffffffffffffff00;
      uVar35 = CONCAT44(uVar36,*(float *)((longlong)local_a0 + 0x1d5c) * 0.3);
      uVar11 = CONCAT44(uVar10,DAT_14075f934);
      cVar9 = FUN_1404f9210(param_1,puVar22,iVar2,local_res8,uVar11,&local_a4,uVar35,
                            in_stack_ffffffffffffff30);
      uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar36 = (undefined4)((ulonglong)uVar35 >> 0x20);
      if (cVar9 != '\0') {
        FUN_140018ff0(puVar22 + (longlong)(local_res8[0] + -2) * 0x6f4,&DAT_1406c5448,3);
        FUN_140018ff0(puVar22 + (longlong)(local_res8[0] + -1) * 0x6f4,&DAT_1406c5450,3);
      }
    }
    FUN_140018ff0(puVar22 + (longlong)iVar16 * 0x6f4,&DAT_1406853a8,1);
    in_stack_ffffffffffffff30 = in_stack_ffffffffffffff30 & 0xffffffffffffff00;
    uVar35 = CONCAT44(uVar36,*(float *)((longlong)(puVar22 + (longlong)iVar16 * 0x6f4) + 0x1d5c) *
                             0.3);
    uVar11 = CONCAT44(uVar10,DAT_14075f938);
    cVar9 = FUN_1404f9210(param_1,puVar22,iVar16,local_res8,uVar11,&local_a4,uVar35,
                          in_stack_ffffffffffffff30);
    puVar28 = local_b0;
    uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar36 = (undefined4)((ulonglong)uVar35 >> 0x20);
    if (cVar9 != '\0') {
      iVar15 = local_res8[0] + -2;
      iVar16 = local_res8[0] + -1;
      puVar20 = local_b0 + (longlong)iVar15 * 0x6f4;
      FUN_140018ff0(puVar20,&DAT_1406c5458);
      FUN_140018ff0(puVar28 + (longlong)iVar16 * 0x6f4,&DAT_1406c5460,2);
      puVar22 = local_b0;
      in_stack_ffffffffffffff30 = in_stack_ffffffffffffff30 & 0xffffffffffffff00;
      uVar35 = CONCAT44(uVar36,*(float *)((longlong)puVar20 + 0x1d5c) * 0.3);
      uVar11 = CONCAT44(uVar10,DAT_14075f934);
      cVar9 = FUN_1404f9210(param_1,local_b0,iVar15,local_res8,uVar11,&local_a4,uVar35,
                            in_stack_ffffffffffffff30);
      uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar36 = (undefined4)((ulonglong)uVar35 >> 0x20);
      if (cVar9 != '\0') {
        FUN_140018ff0(puVar22 + (longlong)(local_res8[0] + -2) * 0x6f4,&DAT_1406c5468,3);
        FUN_140018ff0(puVar22 + (longlong)(local_res8[0] + -1) * 0x6f4,&DAT_1406c5470,3);
      }
      cVar9 = FUN_1404f9210(param_1,puVar22,iVar16,local_res8,CONCAT44(uVar10,DAT_14075f934),
                            &local_a4,
                            CONCAT44(uVar36,*(float *)((longlong)
                                                       (puVar28 + (longlong)iVar16 * 0x6f4) + 0x1d5c
                                                      ) * 0.3),
                            in_stack_ffffffffffffff30 & 0xffffffffffffff00);
      if (cVar9 != '\0') {
        FUN_140018ff0(puVar22 + (longlong)(local_res8[0] + -2) * 0x6f4,&DAT_1406c5478,3);
        FUN_140018ff0(puVar22 + (longlong)(local_res8[0] + -1) * 0x6f4,&DAT_1406c5480,3);
      }
    }
  }
  *(int *)(param_1 + 0xac) = local_res8[0];
  puVar28 = (ulonglong *)0x0;
  local_70 = (ulonglong *)0x0;
  local_88 = (ulonglong *)0x0;
  local_90 = (ulonglong *)0x0;
  local_98 = (ulonglong *)0x0;
  local_res18[0] = 0;
  local_res20[0] = 0;
  local_b8[0] = 0;
  if ((*(float *)(param_1 + 0xa0) <= 0.001 && *(float *)(param_1 + 0xa0) != 0.001) || (uVar14 != 0))
  {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    uVar14 = 0;
    if (local_res8[0] != 0) {
      do {
        lVar17 = (ulonglong)uVar14 * 0x37a0;
        if (*(int *)(lVar17 + 0x1d2c + (longlong)puVar22) != 0) {
          uVar10 = 0;
          if ((int)puVar22[(ulonglong)uVar14 * 0x6f4 + 4] == 0) {
            uVar10 = 2;
          }
          *(undefined4 *)(lVar17 + 0x1d2c + (longlong)puVar22) = uVar10;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(param_1 + 0xac));
    }
  }
  uVar12 = (ulonglong)*(int *)(param_1 + 0xb4);
  if (*(int *)(param_1 + 0xb4) != 0) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar12;
    uVar13 = SUB168(ZEXT816(0x37a0) * auVar3,0);
    if (SUB168(ZEXT816(0x37a0) * auVar3,8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    lVar17 = uVar13 + 0x10;
    if (0xffffffffffffffef < uVar13) {
      lVar17 = -1;
    }
    local_a0 = (ulonglong *)FUN_1400ca748(lVar17,&PTR_14062d8a0);
    if (local_a0 == (ulonglong *)0x0) {
      puVar28 = (ulonglong *)0x0;
      local_70 = (ulonglong *)0x0;
    }
    else {
      *local_a0 = uVar12;
      puVar28 = local_a0 + 2;
      local_70 = puVar28;
      _eh_vector_constructor_iterator_
                (puVar28,0x37a0,uVar12,FUN_1404d1970,sePartVBO::sePartVBO_Constructor_or_Destructor)
      ;
    }
    if (puVar28 == (ulonglong *)0x0) {
      FUN_14029dca0("seSolarSystem::CreateProcedural(): Can\'t allocate memory for MPlanet[] array (%i objects)\n"
                    ,*(undefined4 *)(param_1 + 0xb4));
      FUN_1400650d0(puVar22);
      *(undefined4 *)(param_1 + 0xac) = 0;
      return 0;
    }
    local_res18[0] = 0;
    uVar14 = 0;
    if (*(int *)(param_1 + 0xac) != 0) {
      do {
        if (*(int *)((longlong)(puVar22 + (ulonglong)uVar14 * 0x6f4) + 0x1d2c) != 0) {
          FUN_140500700(param_1,puVar22 + (ulonglong)uVar14 * 0x6f4,uVar14,puVar28,local_res18,
                        puVar22);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(param_1 + 0xac));
    }
    *(int *)(param_1 + 0xb4) = local_res18[0];
  }
  piVar27 = (int *)(param_1 + 0xb8);
  uVar12 = (ulonglong)*piVar27;
  if (*piVar27 != 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar12;
    uVar13 = SUB168(ZEXT816(0x37a0) * auVar4,0);
    if (SUB168(ZEXT816(0x37a0) * auVar4,8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    lVar17 = uVar13 + 0x10;
    if (0xffffffffffffffef < uVar13) {
      lVar17 = -1;
    }
    local_80 = piVar27;
    local_a0 = (ulonglong *)FUN_1400ca748(lVar17,&PTR_14062d8a0);
    if (local_a0 == (ulonglong *)0x0) {
      puVar22 = (ulonglong *)0x0;
      local_88 = (ulonglong *)0x0;
    }
    else {
      *local_a0 = uVar12;
      puVar22 = local_a0 + 2;
      local_88 = puVar22;
      _eh_vector_constructor_iterator_
                (puVar22,0x37a0,uVar12,FUN_1404d1970,sePartVBO::sePartVBO_Constructor_or_Destructor)
      ;
    }
    if (puVar22 == (ulonglong *)0x0) {
      FUN_14029dca0("seSolarSystem::CreateProcedural(): Can\'t allocate memory for MMoon[] array (%i objects)\n"
                    ,*piVar27);
      FUN_1400650d0(local_b0);
      if (puVar28 != (ulonglong *)0x0) {
        FUN_1400650d0(puVar28);
        *(undefined4 *)(param_1 + 0xac) = 0;
        return 0;
      }
      goto LAB_1404f8923;
    }
    iVar15 = 0;
    local_res18[0] = 0;
    local_res20[0] = 0;
    uVar12 = 0;
    local_a8 = 0;
    if (*(int *)(param_1 + 0xac) != 0) {
      do {
        puVar22 = local_88;
        puVar20 = local_b0 + uVar12 * 0x6f4;
        uVar14 = *(uint *)((longlong)puVar20 + 0x1d2c) - 2;
        if ((int)puVar20[4] != 0) {
          uVar14 = *(uint *)((longlong)puVar20 + 0x1d2c);
        }
        uVar19 = 0;
        uVar26 = (uint)uVar12;
        if (uVar14 != 0) {
          do {
            if (*(int *)((longlong)(puVar28 + (longlong)iVar15 * 0x6f4) + 0x1d2c) != 0) {
              if (uVar19 == 0) {
                puVar25 = (ulonglong *)0x0;
              }
              else {
                puVar25 = puVar28 + (longlong)(iVar15 + -1) * 0x6f4;
              }
              if (uVar19 < uVar14 - 1) {
                puVar24 = puVar28 + (longlong)(iVar15 + 1) * 0x6f4;
              }
              else {
                puVar24 = (ulonglong *)0x0;
              }
              FUN_1404fdc90(param_1,puVar28 + (longlong)iVar15 * 0x6f4,iVar15,puVar22,local_res20,
                            puVar25,puVar24,puVar20);
              iVar15 = local_res18[0];
            }
            iVar15 = iVar15 + 1;
            uVar19 = uVar19 + 1;
            local_res18[0] = iVar15;
          } while (uVar19 < uVar14);
          uVar26 = local_a8;
        }
        local_a8 = uVar26 + 1;
        uVar12 = (ulonglong)local_a8;
      } while (local_a8 < *(uint *)(param_1 + 0xac));
    }
    *(int *)(param_1 + 0xb8) = local_res20[0];
  }
  local_80 = (int *)(param_1 + 0xb8);
  piVar27 = (int *)(param_1 + 0xbc);
  uVar12 = (ulonglong)*piVar27;
  if (*piVar27 == 0) {
LAB_1404f8855:
    local_80 = (int *)(param_1 + 0xb8);
    iVar15 = *(int *)(param_1 + 0xc0);
    uVar12 = (ulonglong)iVar15;
    iVar16 = 0;
    if (iVar15 == 0) {
LAB_1404f8a58:
      local_78 = (int *)(param_1 + 0xbc);
      local_80 = (int *)(param_1 + 0xb8);
      iVar16 = *local_80 + *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xac) + *local_78 + iVar16;
      *(int *)(param_1 + 0xa8) = iVar16;
      uVar13 = (ulonglong)iVar16;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar13;
      uVar12 = SUB168(ZEXT816(0x37a0) * auVar7,0);
      if (SUB168(ZEXT816(0x37a0) * auVar7,8) != 0) {
        uVar12 = 0xffffffffffffffff;
      }
      lVar17 = uVar12 + 0x10;
      if (0xffffffffffffffef < uVar12) {
        lVar17 = -1;
      }
      local_a0 = (ulonglong *)FUN_1400ca748(lVar17,&PTR_14062d8a0);
      if (local_a0 == (ulonglong *)0x0) {
        puVar22 = (ulonglong *)0x0;
      }
      else {
        *local_a0 = uVar13;
        puVar22 = local_a0 + 2;
        _eh_vector_constructor_iterator_
                  (puVar22,0x37a0,uVar13,FUN_1404d1970,
                   sePartVBO::sePartVBO_Constructor_or_Destructor);
      }
      *(ulonglong **)(param_1 + 0xe0) = puVar22;
      if (puVar22 == (ulonglong *)0x0) {
        FUN_14029dca0("seSolarSystem::CreateProcedural(): Can\'t allocate memory for Body[] array (%i objects)\n"
                      ,*(undefined4 *)(param_1 + 0xa8));
        p_Var1 = local_b0 + -2;
        _eh_vector_destructor_iterator_
                  (local_b0,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
        if (local_70 != (ulonglong *)0x0) {
          p_Var1 = local_70 + -2;
          _eh_vector_destructor_iterator_
                    (local_70,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
          thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
        }
        if (local_88 != (ulonglong *)0x0) {
          p_Var1 = local_88 + -2;
          _eh_vector_destructor_iterator_
                    (local_88,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
          thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
        }
        if (local_90 != (ulonglong *)0x0) {
          p_Var1 = local_90 + -2;
          _eh_vector_destructor_iterator_
                    (local_90,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
          thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
        }
        if (local_98 != (ulonglong *)0x0) {
          p_Var1 = local_98 + -2;
          _eh_vector_destructor_iterator_
                    (local_98,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
          thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
        }
        *(undefined8 *)(param_1 + 0xa8) = 0;
        return 0;
      }
      local_res18[0] = 0;
      local_res20[0] = 0;
      local_b8[0] = 0;
      local_a8 = 0;
      uVar12 = 0;
      local_68 = 0;
      uVar14 = 0;
      if (*(int *)(param_1 + 0xac) != 0) {
        piVar27 = local_80;
        do {
          lVar29 = uVar12 * 0x37a0;
          FUN_1404cea80(*(longlong *)(param_1 + 0xe0) + lVar29,local_b0 + uVar12 * 0x6f4);
          lVar17 = *(longlong *)(param_1 + 0xe0);
          *(undefined4 *)(lVar29 + 0x1d5c + lVar17) = *(undefined4 *)(lVar29 + 0x1d68 + lVar17);
          uVar14 = *(uint *)(lVar29 + 0x1d2c + lVar17);
          uVar26 = uVar14 - 2;
          if (*(int *)(lVar29 + 0x20 + lVar17) != 0) {
            uVar26 = uVar14;
          }
          *(uint *)(lVar29 + 0x1d2c + lVar17) =
               *(int *)(lVar29 + 0x1d40 + lVar17) + *(int *)(lVar29 + 0x1d3c + lVar17) + uVar14;
          if (uVar26 != 0) {
            local_a0 = (ulonglong *)(ulonglong)uVar26;
            do {
              puVar22 = local_a0;
              iVar15 = 0;
              FUN_1404cea80((longlong)(*(int *)(param_1 + 0xac) + local_res18[0]) * 0x37a0 +
                            *(longlong *)(param_1 + 0xe0),
                            local_70 + (longlong)local_res18[0] * 0x6f4);
              lVar23 = (longlong)(*(int *)(param_1 + 0xac) + local_res18[0]) * 0x37a0;
              lVar21 = *(longlong *)(param_1 + 0xe0);
              local_res18[0] = local_res18[0] + 1;
              dVar32 = (double)FUN_1401cd990(lVar21 + 0x16c8 + lVar23);
              puVar28 = local_88;
              if (*(int *)(lVar23 + 0x1d2c + lVar21) == 0) {
                fVar31 = (float)(dVar32 / 3.240779289444365e-14 +
                                (double)*(float *)(lVar23 + 0x1110 + lVar21));
                fVar33 = *(float *)(lVar29 + 0x1d5c + lVar17);
                if (fVar31 <= fVar33) {
                  fVar31 = fVar33;
                }
                *(float *)(lVar29 + 0x1d5c + lVar17) = fVar31;
              }
              else {
                fVar31 = (float)(dVar32 / 3.240779289444365e-14 +
                                (double)*(float *)(lVar23 + 0x1d5c + lVar21));
                fVar33 = *(float *)(lVar29 + 0x1d5c + lVar17);
                if (fVar31 <= fVar33) {
                  fVar31 = fVar33;
                }
                *(float *)(lVar29 + 0x1d5c + lVar17) = fVar31;
                if (0 < *(int *)(lVar23 + 0x1d2c + lVar21)) {
                  do {
                    FUN_1404cea80((longlong)
                                  (*(int *)(param_1 + 0xac) + local_res20[0] +
                                  *(int *)(param_1 + 0xb4)) * 0x37a0 + *(longlong *)(param_1 + 0xe0)
                                  ,puVar28 + (longlong)local_res20[0] * 0x6f4);
                    local_res20[0] = local_res20[0] + 1;
                    iVar15 = iVar15 + 1;
                  } while (iVar15 < *(int *)(lVar23 + 0x1d2c + lVar21));
                }
                puVar22 = local_a0;
              }
              iVar16 = 0;
              iVar15 = *(int *)(lVar23 + 0x1d3c + lVar21);
              if ((iVar15 != 0) && (0 < iVar15)) {
                do {
                  puVar22 = local_90 + (longlong)local_b8[0] * 0x6f4;
                  FUN_1404cea80((longlong)
                                (*local_80 + *(int *)(param_1 + 0xac) + local_b8[0] +
                                *(int *)(param_1 + 0xb4)) * 0x37a0 + *(longlong *)(param_1 + 0xe0),
                                puVar22);
                  dVar32 = (double)FUN_1401cd990(puVar22 + 0x2d9);
                  fVar31 = (float)(dVar32 / 3.240779289444365e-14 +
                                  (double)*(float *)(puVar22 + 0x222));
                  fVar33 = *(float *)(lVar29 + 0x1d5c + lVar17);
                  if (fVar31 <= fVar33) {
                    fVar31 = fVar33;
                  }
                  *(float *)(lVar29 + 0x1d5c + lVar17) = fVar31;
                  local_b8[0] = local_b8[0] + 1;
                  iVar16 = iVar16 + 1;
                  puVar22 = local_a0;
                } while (iVar16 < *(int *)(lVar23 + 0x1d3c + lVar21));
              }
              local_a0 = (ulonglong *)((longlong)puVar22 - 1);
            } while (local_a0 != (ulonglong *)0x0);
            local_a0 = (ulonglong *)0x0;
            piVar27 = local_80;
          }
          iVar16 = 0;
          iVar15 = *(int *)(lVar29 + 0x1d40 + lVar17);
          if ((iVar15 != 0) && (0 < iVar15)) {
            uVar14 = local_a8;
            do {
              puVar22 = local_98 + (longlong)(int)uVar14 * 0x6f4;
              FUN_1404cea80((longlong)
                            (int)(*local_78 + *piVar27 + *(int *)(param_1 + 0xac) + uVar14 +
                                 *(int *)(param_1 + 0xb4)) * 0x37a0 + *(longlong *)(param_1 + 0xe0),
                            puVar22);
              dVar32 = (double)FUN_1401cd990(puVar22 + 0x2d9);
              fVar31 = (float)(dVar32 / 3.240779289444365e-14 + (double)*(float *)(puVar22 + 0x222))
              ;
              fVar33 = *(float *)(lVar29 + 0x1d5c + lVar17);
              if (fVar31 <= fVar33) {
                fVar31 = fVar33;
              }
              *(float *)(lVar29 + 0x1d5c + lVar17) = fVar31;
              uVar14 = uVar14 + 1;
              iVar16 = iVar16 + 1;
            } while (iVar16 < *(int *)(lVar29 + 0x1d40 + lVar17));
            local_a8 = uVar14;
          }
          local_68 = local_68 + 1;
          uVar12 = (ulonglong)local_68;
          uVar14 = *(uint *)(param_1 + 0xac);
        } while (local_68 < uVar14);
        local_78 = (int *)(param_1 + 0xbc);
      }
      uVar12 = 0;
      *(uint *)(param_1 + 200) = uVar14;
      iVar15 = uVar14 + *(int *)(param_1 + 0xb4);
      *(int *)(param_1 + 0xcc) = iVar15;
      iVar15 = *(int *)(param_1 + 0xb8) + iVar15;
      *(int *)(param_1 + 0xd0) = iVar15;
      iVar15 = *local_78 + iVar15;
      *(int *)(param_1 + 0xd4) = iVar15;
      *(int *)(param_1 + 0xd8) = iVar15 + *(int *)(param_1 + 0xc0);
      uVar14 = uVar14 - 1;
      if (uVar14 != 0) {
        lVar17 = (ulonglong)uVar14 * 0x37a0;
        do {
          lVar29 = *(longlong *)(param_1 + 0xe0);
          iVar15 = *(int *)(lVar17 + 0x1d08 + lVar29);
          if (iVar15 != -1) {
            lVar21 = (longlong)iVar15 * 0x37a0;
            dVar32 = (double)FUN_1401cd990(lVar29 + 0x16c8 + lVar17);
            fVar31 = (float)(dVar32 / 3.240779289444365e-14 +
                            (double)*(float *)(lVar17 + 0x1d5c + lVar29));
            fVar33 = *(float *)(lVar21 + 0x1d5c + lVar29);
            if (fVar31 <= fVar33) {
              fVar31 = fVar33;
            }
            *(float *)(lVar21 + 0x1d5c + lVar29) = fVar31;
          }
          lVar17 = lVar17 + -0x37a0;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      *(undefined4 *)(param_1 + 0xb0) = 0;
      if (0 < (int)*(uint *)(param_1 + 0xac)) {
        puVar18 = (uint *)(*(longlong *)(param_1 + 0xe0) + 0x1620);
        uVar13 = (ulonglong)*(uint *)(param_1 + 0xac);
        do {
          if ((puVar18[-0x580] == 3) &&
             (((*puVar18 & 0x7800) != 0x5800 || ((*puVar18 & 0x780) != 0x700)))) {
            *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
          }
          puVar18 = puVar18 + 0xde8;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      p_Var1 = local_b0 + -2;
      _eh_vector_destructor_iterator_
                (local_b0,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
      if (local_70 != (ulonglong *)0x0) {
        p_Var1 = local_70 + -2;
        _eh_vector_destructor_iterator_
                  (local_70,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
      }
      if (local_88 != (ulonglong *)0x0) {
        p_Var1 = local_88 + -2;
        _eh_vector_destructor_iterator_
                  (local_88,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
      }
      if (local_90 != (ulonglong *)0x0) {
        p_Var1 = local_90 + -2;
        _eh_vector_destructor_iterator_
                  (local_90,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
      }
      if (local_98 != (ulonglong *)0x0) {
        p_Var1 = local_98 + -2;
        _eh_vector_destructor_iterator_
                  (local_98,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
      }
      if (0 < *(int *)(param_1 + 0xa8)) {
        uVar13 = uVar12;
        do {
          if (*(int *)(*(longlong *)(param_1 + 0xe0) + 0x20 + uVar12) < 3) {
            *(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x11f8 + uVar12) = 0xfe967699;
          }
          uVar14 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar14;
          uVar12 = uVar12 + 0x37a0;
        } while ((int)uVar14 < *(int *)(param_1 + 0xa8));
      }
      FUN_14050e1e0(param_1,0);
      return 1;
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar12;
    uVar13 = SUB168(ZEXT816(0x37a0) * auVar6,0);
    if (SUB168(ZEXT816(0x37a0) * auVar6,8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    lVar17 = uVar13 + 0x10;
    if (0xffffffffffffffef < uVar13) {
      lVar17 = -1;
    }
    local_78 = (int *)(param_1 + 0xbc);
    local_a0 = (ulonglong *)FUN_1400ca748(lVar17,&PTR_14062d8a0);
    if (local_a0 == (ulonglong *)0x0) {
      local_98 = (ulonglong *)0x0;
    }
    else {
      *local_a0 = uVar12;
      local_98 = local_a0 + 2;
      _eh_vector_constructor_iterator_
                (local_98,0x37a0,uVar12,FUN_1404d1970,sePartVBO::sePartVBO_Constructor_or_Destructor
                );
    }
    if (local_98 != (ulonglong *)0x0) {
      local_res18[0] = 0;
      local_res20[0] = 0;
      local_b8[0] = 0;
      uVar12 = 0;
      puVar22 = local_98;
      local_78 = (int *)(param_1 + 0xbc);
      if (*(int *)(param_1 + 0xac) != 0) {
        do {
          iVar15 = local_b8[0];
          puVar28 = local_b0 + uVar12 * 0x6f4;
          if ((int)puVar28[4] == 0) {
            *(undefined4 *)(puVar28 + 0x3a8) = 0;
          }
          if ((int)puVar28[0x3a8] != 0) {
            iVar16 = *(int *)((longlong)puVar28 + 0x1d34);
            FUN_1404fc9b0(param_1,puVar28,uVar12,puVar22,local_b8,local_b0);
            if ((int)puVar28[0x3a8] != 0) {
              iVar2 = *(int *)(param_1 + 0xac);
              iVar15 = iVar15 + *(int *)(param_1 + 0xb8) + iVar2 + *(int *)(param_1 + 0xb4) +
                                *(int *)(param_1 + 0xbc);
              if (*(int *)((longlong)puVar28 + 0x1d2c) < 1) {
                *(int *)(puVar28 + 0x3a4) = iVar15;
              }
              else if (*(int *)((longlong)puVar28 + 0x1d3c) < 1) {
                *(int *)((longlong)(iVar16 - iVar2) * 0x37a0 + 0x1d1c + (longlong)local_70) = iVar15
                ;
              }
              else {
                *(int *)((longlong)
                         (((iVar16 - *(int *)(param_1 + 0xb8)) - iVar2) - *(int *)(param_1 + 0xb4))
                         * 0x37a0 + 0x1d1c + (longlong)local_90) = iVar15;
              }
            }
            puVar22 = local_98;
          }
          uVar14 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar14;
        } while (uVar14 < *(uint *)(param_1 + 0xac));
      }
      *(int *)(param_1 + 0xc0) = local_b8[0];
      iVar16 = local_b8[0];
      goto LAB_1404f8a58;
    }
    FUN_14029dca0("seSolarSystem::CreateProcedural(): Can\'t allocate memory for MComet[] array (%i objects)\n"
                  ,*(int *)(param_1 + 0xc0));
    FUN_1400650d0(local_b0);
    if (puVar28 != (ulonglong *)0x0) {
      FUN_1400650d0(puVar28);
    }
    if (local_88 != (ulonglong *)0x0) {
      FUN_1400650d0(local_88);
    }
    puVar22 = local_90;
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar12;
    uVar13 = SUB168(ZEXT816(0x37a0) * auVar5,0);
    if (SUB168(ZEXT816(0x37a0) * auVar5,8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    lVar17 = uVar13 + 0x10;
    if (0xffffffffffffffef < uVar13) {
      lVar17 = -1;
    }
    local_78 = piVar27;
    local_a0 = (ulonglong *)FUN_1400ca748(lVar17,&PTR_14062d8a0);
    if (local_a0 == (ulonglong *)0x0) {
      puVar22 = (ulonglong *)0x0;
      local_90 = (ulonglong *)0x0;
    }
    else {
      *local_a0 = uVar12;
      puVar22 = local_a0 + 2;
      local_90 = puVar22;
      _eh_vector_constructor_iterator_
                (puVar22,0x37a0,uVar12,FUN_1404d1970,sePartVBO::sePartVBO_Constructor_or_Destructor)
      ;
    }
    if (puVar22 != (ulonglong *)0x0) {
      iVar15 = 0;
      local_res18[0] = 0;
      local_res20[0] = 0;
      uVar12 = 0;
      local_a8 = 0;
      if (*(int *)(param_1 + 0xac) != 0) {
        do {
          puVar22 = local_b0;
          puVar20 = local_b0 + uVar12 * 0x6f4;
          uVar14 = *(uint *)((longlong)puVar20 + 0x1d2c) - 2;
          if ((int)puVar20[4] != 0) {
            uVar14 = *(uint *)((longlong)puVar20 + 0x1d2c);
          }
          uVar19 = 0;
          uVar26 = (uint)uVar12;
          if (uVar14 != 0) {
            do {
              if (*(int *)((longlong)iVar15 * 0x37a0 + 0x1d3c + (longlong)puVar28) != 0) {
                if (uVar19 == 0) {
                  puVar25 = (ulonglong *)0x0;
                }
                else {
                  puVar25 = puVar28 + (longlong)(iVar15 + -1) * 0x6f4;
                }
                if (uVar19 < uVar14 - 1) {
                  puVar24 = puVar28 + (longlong)(iVar15 + 1) * 0x6f4;
                }
                else {
                  puVar24 = (ulonglong *)0x0;
                }
                iVar15 = *(int *)(param_1 + 0xac);
                iVar16 = *(int *)(param_1 + 0xb8) + iVar15 + *(int *)(param_1 + 0xb4) + local_b8[0];
                if (*(int *)((longlong)puVar20 + 0x1d2c) < 1) {
                  *(int *)((longlong)puVar20 + 0x1d1c) = iVar16;
                }
                else if (*(int *)((longlong)puVar20 + 0x1d3c) < 1) {
                  *(int *)((longlong)(*(int *)((longlong)puVar20 + 0x1d34) - iVar15) * 0x37a0 +
                           0x1d1c + (longlong)puVar28) = iVar16;
                }
                else {
                  *(int *)((longlong)
                           (((*(int *)((longlong)puVar20 + 0x1d34) - *(int *)(param_1 + 0xb8)) -
                            iVar15) - *(int *)(param_1 + 0xb4)) * 0x37a0 + 0x1d1c +
                          (longlong)local_90) = iVar16;
                }
                FUN_1404fd2a0(param_1,puVar20,puVar28 + (longlong)local_res18[0] * 0x6f4,
                              (longlong)local_res18[0],local_90,local_b8,puVar25,puVar24,puVar22);
                iVar15 = local_res18[0];
              }
              iVar15 = iVar15 + 1;
              uVar19 = uVar19 + 1;
              local_res18[0] = iVar15;
            } while (uVar19 < uVar14);
            uVar26 = local_a8;
          }
          local_a8 = uVar26 + 1;
          uVar12 = (ulonglong)local_a8;
        } while (local_a8 < *(uint *)(param_1 + 0xac));
      }
      *(int *)(param_1 + 0xbc) = local_b8[0];
      goto LAB_1404f8855;
    }
    FUN_14029dca0("seSolarSystem::CreateProcedural(): Can\'t allocate memory for MAsteroid[] array (%i objects)\n"
                  ,*piVar27);
    FUN_1400650d0(local_b0);
    if (puVar28 != (ulonglong *)0x0) {
      FUN_1400650d0(puVar28);
    }
    puVar22 = local_88;
  }
  if (puVar22 != (ulonglong *)0x0) {
    FUN_1400650d0(puVar22);
  }
LAB_1404f8923:
  *(undefined4 *)(param_1 + 0xac) = 0;
  return 0;
}



/* 1404f9210  FUN_1404f9210  size=6344 */

/* [analysis] engine; 6344 bytes, 1240 instrs, 119 branches; callers: 8, callees: 18 */

undefined8
FUN_1404f9210(longlong param_1,longlong param_2,int param_3,int *param_4,float param_5,
             float *param_6,float param_7,char param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  void *pvVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ushort uVar20;
  longlong lVar21;
  longlong lVar22;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined8 uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined1 auVar29 [16];
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined1 local_res18;
  ulonglong in_stack_ffffffffffffff00;
  uint *local_e0;
  
  uVar35 = (undefined4)(in_stack_ffffffffffffff00 >> 0x20);
  fVar30 = 0.0;
  if (param_3 == 0) {
    if ((*(float *)(param_1 + 0x38) <= 0.045) || (*(float *)(param_1 + 0x30) <= 9.33e-06)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    if (((*(uint *)(param_1 + 0x54) >> 0xf & 1) == 0) ||
       ((*(uint *)(param_1 + 0x54) & 0x30000) == 0)) goto LAB_1404f95ca;
    local_res18 = 1;
    bVar11 = true;
LAB_1404f928d:
    bVar8 = bVar11;
    bVar11 = false;
  }
  else {
    lVar18 = (longlong)param_3 * 0x37a0;
    if ((*(float *)(lVar18 + 0x1604 + param_2) <= 0.045) ||
       (*(float *)(lVar18 + 0x15fc + param_2) <= 9.33e-06)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
LAB_1404f95ca:
    bVar8 = false;
    local_res18 = 0;
    bVar11 = false;
    if ((*(uint *)(param_1 + 0x54) & 0x7800) != 0x5000) goto LAB_1404f928d;
    bVar11 = true;
    if (param_5 != 0.0) {
      param_5 = 0.95;
    }
  }
  if ((param_8 != '\0') ||
     ((!bVar8 &&
      ((uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f,
       *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12,
       param_5 < (float)uVar12 * 2.3283064e-10 || (bVar9)))))) {
    if (param_3 != 0) {
      return 0;
    }
    *param_4 = *param_4 + 1;
    *(ulonglong *)(param_2 + 0x11c0) = *(ulonglong *)(param_2 + 0x11c0) | 2;
    lVar18 = *(longlong *)ThreadLocalStoragePointer;
    iVar16 = *(int *)(param_1 + 0x170) * 0x2e3 + 0x1486;
    *(int *)(param_2 + 0x48) = iVar16;
    iVar14 = *(int *)(param_1 + 0x170);
    *(int *)(lVar18 + 0x24) = iVar16;
    iVar14 = iVar14 * 0x234 + 0x1cdb;
    *(int *)(param_2 + 0x4c) = iVar14;
    *(int *)(lVar18 + 0x20) = iVar14;
    *(uint *)(param_2 + 0x1620) = *(uint *)(param_1 + 0x54);
    *(undefined4 *)(param_2 + 0x15fc) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_2 + 0x1600) = *(undefined4 *)(param_1 + 0x34);
    *(float *)(param_2 + 0x11f8) = *(float *)(param_1 + 0x38) / 3.0034894e-06;
    *(undefined4 *)(param_2 + 0x1604) = *(undefined4 *)(param_1 + 0x38);
    *(float *)(param_2 + 0x1110) = *(float *)(param_1 + 0x3c) * 695700.0;
    *(undefined4 *)(param_2 + 0x1608) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_2 + 0x1248) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_2 + 0x160c) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_2 + 0x1610) = *(undefined4 *)(param_1 + 0x44);
    uVar35 = *(undefined4 *)(param_1 + 0x48);
    *(uint *)(param_2 + 0x1728) = *(uint *)(param_2 + 0x1728) & 0xfffffff0;
    *(undefined4 *)(param_2 + 0x1614) = uVar35;
    FUN_1405045a0(param_1,param_2,param_2,0,0xfe967699,
                  in_stack_ffffffffffffff00 & 0xffffffff00000000);
    FUN_140504070(param_1,param_2,param_2,0);
    if (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x3800) &&
       (0x37f < (*(uint *)(param_2 + 0x1620) & 0x780))) {
      *param_6 = *param_6 * 0.2;
    }
    lVar18 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined8 *)(param_2 + 0x16f0) = *(undefined8 *)(param_2 + 0x1634);
    *(undefined8 *)(param_2 + 0x16f8) = *(undefined8 *)(param_2 + 0x163c);
    uVar12 = *(int *)(lVar18 + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar18 + 0x24) = uVar12;
    iVar14 = uVar12 % 10 + 5;
    *(int *)(param_2 + 0x1d2c) = iVar14;
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + iVar14;
    if (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x3800) &&
       (uVar12 = *(uint *)(param_2 + 0x1620) & 0x780, uVar15 = (ulonglong)uVar12, 0x37f < uVar12)) {
      iVar14 = 0;
    }
    else {
      uVar15 = *(ulonglong *)ThreadLocalStoragePointer;
      uVar12 = *(int *)(uVar15 + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(uVar15 + 0x24) = uVar12;
      iVar14 = uVar12 % 100 + 100;
    }
    *(int *)(param_2 + 0x1d40) = iVar14;
    if ((*(uint *)(param_1 + 0x198) & 0x8000) != 0) {
      *(undefined4 *)(param_2 + 0x1d40) = 0;
      iVar14 = 0;
    }
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar14;
    fVar30 = *(float *)(param_2 + 0x11f8);
    fVar34 = (float)FUN_140443fd0(uVar15,0x41000000,0x41200000,0x447a0000);
    fVar30 = fVar34 * fVar30 * 3.0034894e-06;
    if (param_7 <= fVar30) {
      fVar30 = param_7;
    }
    *(float *)(param_2 + 0x1d5c) = fVar30;
    FUN_1401dd7e0(param_2 + 0x15fc);
    fVar30 = *(float *)(param_1 + 0xa0);
    if (extraout_XMM0_Da_00 <= fVar30) {
      fVar30 = extraout_XMM0_Da_00;
    }
    *(float *)(param_1 + 0xa0) = fVar30;
    return 0;
  }
  local_e0 = (uint *)(param_1 + 0x54);
  lVar18 = (longlong)param_3 * 0x37a0 + param_2;
  if (param_3 == 0) {
    *(undefined4 *)(lVar18 + 0x15fc) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(lVar18 + 0x1600) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(lVar18 + 0x1604) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(lVar18 + 0x1610) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(lVar18 + 0x1614) = *(undefined4 *)(param_1 + 0x48);
    *(uint *)(lVar18 + 0x1620) = *(uint *)(param_1 + 0x54) | 0x8000;
    *param_4 = *param_4 + 1;
  }
  uVar20 = *(ushort *)(lVar18 + 0x1620) & 0x7fff;
  fVar34 = *(float *)(lVar18 + 0x15fc);
  dVar28 = (double)*(float *)(lVar18 + 0x1604);
  lVar19 = ((longlong)*param_4 + 1) * 0x37a0 + param_2;
  lVar17 = (longlong)*param_4 * 0x37a0 + param_2;
  *(int *)(lVar17 + 0x48) = *(int *)(param_1 + 0x170) * 0x86 + param_3 * 0x1616 + 0x10b6;
  *(int *)(lVar17 + 0x4c) = *(int *)(param_1 + 0x170) * 0x144 + param_3 * 0x87b + 0x1c50;
  *(int *)(lVar19 + 0x48) = *(int *)(param_1 + 0x170) * 0x34e + param_3 * 0x1c4c + 0x607;
  pvVar10 = ThreadLocalStoragePointer;
  *(int *)(lVar19 + 0x4c) = *(int *)(param_1 + 0x170) * 0x297 + param_3 * 0xcfd + 0x24d7;
  lVar21 = *(longlong *)pvVar10;
  *(undefined4 *)(lVar21 + 0x24) = *(undefined4 *)(lVar17 + 0x48);
  *(undefined4 *)(lVar21 + 0x20) = *(undefined4 *)(lVar17 + 0x4c);
  *(undefined4 *)(lVar17 + 0x1618) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(lVar19 + 0x1618) = *(undefined4 *)(param_1 + 0xa0);
  lVar21 = *(longlong *)ThreadLocalStoragePointer;
  uVar12 = *(int *)(lVar21 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar21 + 0x24) = uVar12;
  fVar33 = (float)uVar12 * 2.3283064e-10;
  if (bVar11) {
    uVar23 = FUN_140443fd0(lVar21,0x3d8f5c29,0x3f000000,0x3f4ccccd);
    fVar30 = (float)FUN_1401dd880(uVar23,(float)((double)(float)uVar23 * dVar28));
    if (fVar34 < fVar30) {
      fVar30 = (float)FUN_140443fd0();
      fVar30 = fVar30 * fVar34;
    }
    if (fVar30 < fVar34 * 0.5) {
      fVar30 = fVar34 - fVar30;
    }
    *(float *)(lVar17 + 0x15fc) = fVar30;
    *(uint *)(lVar17 + 0x1620) = (uint)uVar20;
    FUN_1401d6a50(lVar19 + 0x15fc,fVar34 - fVar30);
    goto LAB_1404f9aaa;
  }
  if (bVar8) {
    uVar12 = *local_e0 & 0x30000;
    if (uVar12 == 0x10000) {
LAB_1404f981a:
      uVar31 = 0x3fb851ec;
      uVar23 = 0x3f0f5c29;
      uVar36 = 0x3f000000;
      goto LAB_1404f983a;
    }
    if (uVar12 == 0x20000) {
      uVar31 = 0x40400000;
      uVar23 = 0x3fb851ec;
      uVar36 = 0x3ec7ae14;
      goto LAB_1404f983a;
    }
    if (uVar12 == 0x30000) {
      uVar36 = 0x40400000;
      uVar31 = 0x42c80000;
      uVar23 = 0x40400000;
      goto LAB_1404f983a;
    }
  }
  else {
    if (DAT_140830d58 <= fVar33) {
      uVar12 = uVar12 * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar21 + 0x24) = uVar12;
      if (*param_6 <= (float)uVar12 * 2.3283064e-10) {
        uVar23 = FUN_140443fd0(lVar21,0x3e99999a,0x3c23d70a,0x3f7d70a4);
        fVar30 = (float)FUN_1401dd880(uVar23,(float)((double)(float)uVar23 * dVar28));
        if (fVar34 < fVar30) {
          fVar30 = (float)FUN_140443fd0();
          fVar30 = fVar30 * fVar34;
        }
        if (fVar30 < fVar34 * 0.5) {
          fVar30 = fVar34 - fVar30;
        }
        *(float *)(lVar17 + 0x15fc) = fVar30;
        *(uint *)(lVar17 + 0x1620) = (uint)uVar20;
        FUN_1401d6a50(lVar19 + 0x15fc,fVar34 - fVar30);
      }
      else {
        *(uint *)(lVar17 + 0x1620) = (uint)uVar20;
        *(float *)(lVar17 + 0x15fc) = fVar34;
        uVar23 = FUN_140443fd0(lVar21,0x3ca3d70a,0x3c54fdf4,0x3da3d70a);
        uVar36 = FUN_1401dd880(uVar23,(int)uVar23);
        FUN_1401d6a50(lVar19 + 0x15fc,uVar36);
      }
      goto LAB_1404f9aaa;
    }
    if (DAT_14075f834 <= fVar33) {
      if (DAT_14075f830 + DAT_14075f834 <= fVar33) goto LAB_1404f981a;
      uVar36 = 0x3ec7ae14;
      uVar23 = 0x3fb851ec;
      uVar31 = 0x40400000;
    }
    else {
      uVar36 = 0x40400000;
      uVar31 = 0x42c80000;
      uVar23 = 0x40400000;
    }
LAB_1404f983a:
    fVar30 = (float)FUN_140443fd0(lVar21,uVar36,uVar23,uVar31);
  }
  if ((double)fVar30 <= dVar28) {
    FUN_1401d5fe0(lVar19 + 0x15fc,fVar30,1,local_res18);
    *(undefined4 *)(lVar17 + 0x15fc) = *(undefined4 *)(lVar18 + 0x15fc);
    *(undefined4 *)(lVar17 + 0x1620) = *(undefined4 *)(lVar18 + 0x1620);
    FUN_1401de170();
    fVar30 = *(float *)(lVar17 + 0x1618);
    fVar34 = (float)FUN_1401dd7e0(lVar17 + 0x15fc);
    if (fVar34 < fVar30) {
      dVar24 = (double)FUN_1405ec200(((double)fVar30 * 1000000000.0) / 10000000000.0,0x20000000);
      fVar30 = (float)dVar24;
      if ((((180.0 < fVar30) || (fVar30 < 0.012)) || (3.4028235e+38 < fVar30)) ||
         (fVar30 < -3.4028235e+38)) {
        fVar30 = 0.2;
      }
      *(float *)(lVar17 + 0x1604) = fVar30;
      fVar33 = (float)FUN_1401dd880();
      fVar34 = DAT_140807d40;
      *(float *)(lVar17 + 0x15fc) = fVar33;
      if (fVar33 <= fVar34) {
        if (DAT_140807ecc < fVar33) {
          uVar13 = 0;
          lVar22 = 0;
          uVar12 = 2;
          lVar21 = 4;
          do {
            if ((fVar33 <= (&DAT_140807d40)[lVar22]) &&
               ((&DAT_140807d40)[uVar12 - 1] <= fVar33 && fVar33 != (&DAT_140807d40)[uVar12 - 1]))
            break;
            if ((fVar33 <= (float)(&DAT_140807d44)[lVar22]) &&
               ((&DAT_140807d40)[uVar12] <= fVar33 && fVar33 != (&DAT_140807d40)[uVar12])) {
              uVar13 = uVar13 + 1;
              break;
            }
            if ((fVar33 <= *(float *)((longlong)&DAT_140807d44 + lVar21)) &&
               ((&DAT_140807d40)[uVar12 + 1] <= fVar33 && fVar33 != (&DAT_140807d40)[uVar12 + 1])) {
              uVar13 = uVar13 + 2;
              break;
            }
            if ((fVar33 <= *(float *)((longlong)&DAT_140807d48 + lVar21)) &&
               ((&DAT_140807d40)[uVar12 + 2] <= fVar33 && fVar33 != (&DAT_140807d40)[uVar12 + 2])) {
              uVar13 = uVar13 + 3;
              break;
            }
            if ((fVar33 <= *(float *)((longlong)&DAT_140807d4c + lVar21)) &&
               ((&DAT_140807d40)[uVar12 + 3] <= fVar33 && fVar33 != (&DAT_140807d40)[uVar12 + 3])) {
              uVar13 = uVar13 + 4;
              break;
            }
            lVar22 = lVar22 + 5;
            lVar21 = lVar21 + 0x14;
            uVar13 = uVar13 + 5;
            uVar12 = uVar12 + 5;
          } while (uVar12 < 0x66);
        }
        else {
          uVar13 = 99;
        }
      }
      else {
        uVar13 = 0;
      }
      *(uint *)(lVar17 + 0x1620) = (uVar13 % 10) * 10 | (uVar13 / 10 | 0x70) << 7;
      *(undefined4 *)(lVar17 + 0x160c) = 0;
      FUN_1401de200(lVar17 + 0x15fc);
      *(float *)(lVar17 + 0x1604) = fVar30;
      fVar30 = *(float *)(lVar19 + 0x15fc);
      if (*(float *)(lVar19 + 0x15fc) <= *(float *)(lVar17 + 0x15fc)) {
        fVar30 = *(float *)(lVar17 + 0x15fc);
      }
      *(float *)(param_1 + 0x30) = fVar30;
      fVar30 = *(float *)(lVar19 + 0x1600);
      if (*(float *)(lVar19 + 0x1600) <= *(float *)(lVar17 + 0x1600)) {
        fVar30 = *(float *)(lVar17 + 0x1600);
      }
      *(float *)(param_1 + 0x34) = fVar30;
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(lVar17 + 0x1620);
    }
  }
  else {
    FUN_1401d5fe0(lVar17 + 0x15fc,fVar30,1,local_res18);
    *(undefined4 *)(lVar19 + 0x15fc) = *(undefined4 *)(lVar18 + 0x15fc);
    *(undefined4 *)(lVar19 + 0x1620) = *(undefined4 *)(lVar18 + 0x1620);
  }
LAB_1404f9aaa:
  if (((*(uint *)(lVar19 + 0x1620) & 0x7800) == 0x3800) &&
     (0x37f < (*(uint *)(lVar19 + 0x1620) & 0x780))) {
    *param_6 = *param_6 * 0.2;
  }
  FUN_1401de170(lVar17 + 0x15fc);
  FUN_1401de170(lVar19 + 0x15fc);
  if (*(float *)(lVar17 + 0x1604) <= *(float *)(lVar19 + 0x1604) &&
      *(float *)(lVar19 + 0x1604) != *(float *)(lVar17 + 0x1604)) {
    uVar3 = *(undefined8 *)(lVar19 + 0x1604);
    uVar4 = *(undefined8 *)(lVar17 + 0x15fc);
    uVar5 = *(undefined8 *)(lVar17 + 0x1604);
    uVar6 = *(undefined8 *)(lVar17 + 0x160c);
    uVar7 = *(undefined8 *)(lVar17 + 0x1614);
    uVar23 = *(undefined8 *)(lVar17 + 0x161c);
    *(undefined8 *)(lVar17 + 0x15fc) = *(undefined8 *)(lVar19 + 0x15fc);
    *(undefined8 *)(lVar17 + 0x1604) = uVar3;
    uVar3 = *(undefined8 *)(lVar19 + 0x1614);
    *(undefined8 *)(lVar17 + 0x160c) = *(undefined8 *)(lVar19 + 0x160c);
    *(undefined8 *)(lVar17 + 0x1614) = uVar3;
    *(undefined8 *)(lVar17 + 0x161c) = *(undefined8 *)(lVar19 + 0x161c);
    *(undefined8 *)(lVar19 + 0x15fc) = uVar4;
    *(undefined8 *)(lVar19 + 0x1604) = uVar5;
    *(undefined8 *)(lVar19 + 0x160c) = uVar6;
    *(undefined8 *)(lVar19 + 0x1614) = uVar7;
    *(undefined8 *)(lVar19 + 0x161c) = uVar23;
  }
  fVar30 = (float)FUN_1405eb800();
  dVar24 = (double)FUN_140441b80((double)fVar30 / 1.84,0,0xc000000000000000);
  if (bVar11) {
    dVar24 = dVar24 + -3.0;
  }
  FUN_1405045a0(param_1,lVar17,lVar18,0,(float)dVar24,
                CONCAT44(uVar35,*(float *)(lVar19 + 0x1604) / *(float *)(lVar17 + 0x1604)));
  FUN_1405045a0(param_1,lVar19,lVar18,0,(float)dVar24,
                *(float *)(lVar17 + 0x1604) / *(float *)(lVar19 + 0x1604));
  *(undefined4 *)(lVar17 + 0x1610) = *(undefined4 *)(lVar18 + 0x1610);
  *(undefined4 *)(lVar17 + 0x1614) = *(undefined4 *)(lVar18 + 0x1614);
  dVar24 = ((double)(*(float *)(lVar19 + 0x1110) + *(float *)(lVar17 + 0x1110)) * 2.5) / 149597870.7
  ;
  dVar25 = (double)FUN_1405ec200();
  dVar27 = dVar24;
  if (dVar24 <= dVar25) {
    dVar27 = dVar25;
  }
  if ((double)param_7 <= dVar27) {
    uVar23 = FUN_14050fe30((double)param_7,lVar17);
    FUN_14050fe30(uVar23,lVar19);
    if (param_3 == 0) {
      *param_4 = *param_4 + -1;
      FUN_1404f9210(param_1,param_2,0,param_4,param_5,param_6,param_7,1);
    }
    return 0;
  }
  fVar30 = *(float *)(lVar19 + 0x11f8) + *(float *)(lVar17 + 0x11f8);
  *(float *)(lVar18 + 0x11f8) = fVar30;
  *(float *)(lVar18 + 0x1604) = fVar30 * 3.0034894e-06;
  if (param_3 == 0) {
    *(undefined4 *)(lVar18 + 0x15fc) = *(undefined4 *)(param_1 + 0x30);
    *(float *)(lVar18 + 0x1110) = *(float *)(param_1 + 0x3c) * 695700.0;
    *(undefined4 *)(lVar18 + 0x1608) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(lVar18 + 0x1248) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(lVar18 + 0x160c) = *(undefined4 *)(param_1 + 0x40);
    pvVar10 = ThreadLocalStoragePointer;
    *(uint *)(lVar18 + 0x1728) = *(uint *)(lVar18 + 0x1728) & 0xfffffff0;
    uVar12 = *(int *)(*(longlong *)pvVar10 + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)pvVar10 + 0x24) = uVar12;
    iVar14 = uVar12 % 10 + 5;
    *(int *)(lVar18 + 0x1d2c) = iVar14;
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + iVar14;
  }
  else {
    *(uint *)(lVar18 + 0x1620) = *(uint *)(lVar17 + 0x1620) | 0x8000;
    *(float *)(lVar18 + 0x15fc) = *(float *)(lVar19 + 0x15fc) + *(float *)(lVar17 + 0x15fc);
    *(float *)(lVar18 + 0x1600) = *(float *)(lVar19 + 0x1600) + *(float *)(lVar17 + 0x1600);
    *(undefined4 *)(lVar18 + 0x1110) = *(undefined4 *)(lVar17 + 0x1110);
    *(undefined4 *)(lVar18 + 0x1608) = *(undefined4 *)(lVar17 + 0x1608);
    *(undefined4 *)(lVar18 + 0x1248) = *(undefined4 *)(lVar17 + 0x160c);
    *(undefined4 *)(lVar18 + 0x160c) = *(undefined4 *)(lVar17 + 0x160c);
  }
  *(ulonglong *)(lVar18 + 0x11c0) = *(ulonglong *)(lVar18 + 0x11c0) | 0x8000002;
  *(undefined4 *)(lVar18 + 0x20) = 0;
  *(ulonglong *)(lVar17 + 0x11c0) = *(ulonglong *)(lVar17 + 0x11c0) | 0x2000002;
  *(ulonglong *)(lVar19 + 0x11c0) = *(ulonglong *)(lVar19 + 0x11c0) | 0x4000002;
  *(int *)(lVar18 + 0x1d2c) = *(int *)(lVar18 + 0x1d2c) + 2;
  *(int *)(lVar18 + 0x1d20) = *param_4;
  *(int *)(lVar18 + 0x1d10) = *param_4;
  *(int *)(lVar17 + 0x1d1c) = *param_4 + 1;
  *(undefined4 *)(lVar19 + 0x1d1c) = 0xffffffff;
  *(int *)(lVar17 + 0x1d08) = param_3;
  *(int *)(lVar19 + 0x1d08) = param_3;
  *param_4 = *param_4 + 2;
  *(uint *)(lVar17 + 0x1728) = *(uint *)(lVar17 + 0x1728) & 0xfffffff2;
  *(uint *)(lVar17 + 0x1728) = *(uint *)(lVar17 + 0x1728) | 2;
  *(uint *)(lVar19 + 0x1728) = *(uint *)(lVar19 + 0x1728) & 0xfffffff2;
  *(uint *)(lVar19 + 0x1728) = *(uint *)(lVar19 + 0x1728) | 2;
  dVar25 = (double)(*(float *)(lVar17 + 0x11f8) / *(float *)(lVar18 + 0x11f8));
  dVar26 = (double)FUN_14015e060();
  *(double *)(lVar17 + 0x16e0) = (1.0 - dVar25) * dVar27 * 4.84813681109536e-06;
  *(double *)(lVar19 + 0x16e0) = dVar27 * 4.84813681109536e-06 * dVar25;
  dVar28 = (dVar27 * dVar27 * dVar27 * 1.0000030034893825) / dVar28;
  if (dVar28 < 0.0) {
    dVar28 = (double)FUN_14014eb10();
  }
  else {
    auVar29._8_8_ = 0;
    auVar29._0_8_ = dVar28;
    auVar29 = sqrtpd(ZEXT816(0),auVar29);
    dVar28 = auVar29._0_8_;
  }
  uVar35 = 0;
  uVar36 = 0;
  *(double *)(lVar17 + 0x16d8) = dVar28 * 365.24218985;
  uVar23 = FUN_140441b80(0x3fe0000000000000,0,0,0x47ae147b);
  lVar21 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined8 *)(lVar17 + 0x16e8) = uVar23;
  uVar12 = *(int *)(lVar21 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar21 + 0x24) = uVar12;
  uVar13 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar13;
  *(double *)(lVar17 + 0x1708) =
       (double)uVar12 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793;
  uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
  *(double *)(lVar17 + 0x1700) =
       (double)uVar13 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793;
  uVar13 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar13;
  *(double *)(lVar17 + 0x16f8) =
       (double)uVar12 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793;
  *(double *)(lVar17 + 0x16f0) =
       (double)uVar13 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793;
  *(undefined8 *)(lVar19 + 0x16d8) = *(undefined8 *)(lVar17 + 0x16d8);
  *(undefined8 *)(lVar19 + 0x16e8) = *(undefined8 *)(lVar17 + 0x16e8);
  *(undefined8 *)(lVar19 + 0x1708) = *(undefined8 *)(lVar17 + 0x1708);
  *(double *)(lVar19 + 0x1700) = *(double *)(lVar17 + 0x1700) + 3.141592653589793;
  *(undefined8 *)(lVar19 + 0x16f8) = *(undefined8 *)(lVar17 + 0x16f8);
  *(undefined8 *)(lVar19 + 0x16f0) = *(undefined8 *)(lVar17 + 0x16f0);
  *(undefined8 *)(lVar18 + 0x1634) = *(undefined8 *)(lVar17 + 0x16f0);
  *(undefined8 *)(lVar18 + 0x163c) = *(undefined8 *)(lVar17 + 0x16f8);
  uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
  dVar28 = (2.5 - (double)((float)uVar12 * 5.0 * 2.3283064e-10)) * 0.017453292519943295;
  *(double *)(lVar19 + 0x16f0) = dVar28;
  *(double *)(lVar17 + 0x16f0) = dVar28;
  *(undefined8 *)(lVar19 + 0x16f8) = 0;
  *(undefined8 *)(lVar17 + 0x16f8) = 0;
  FUN_1401cfc50(lVar17 + 0x16c8);
  FUN_1401cfc50(lVar19 + 0x16c8);
  dVar28 = (dVar26 + 1.0) / 0.7;
  uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
  uVar13 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar13;
  *(double *)(lVar17 + 0x1634) = (double)((float)uVar12 * 6.2831855 * 2.3283064e-10);
  uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
  *(double *)(lVar19 + 0x1634) = (double)((float)uVar13 * 6.2831855 * 2.3283064e-10);
  uVar13 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar13;
  *(double *)(lVar17 + 0x163c) = (double)((float)uVar12 * 6.2831855 * 2.3283064e-10);
  *(double *)(lVar19 + 0x163c) = (double)((float)uVar13 * 6.2831855 * 2.3283064e-10);
  dVar27 = (double)FUN_1401cda00(lVar19 + 0x16c8);
  dVar25 = (double)FUN_1401cda00(lVar17 + 0x16c8);
  if ((dVar27 + dVar25) / 4.84813681109536e-06 < dVar24) {
    dVar28 = 0.0;
  }
  dVar24 = *(double *)(lVar17 + 0x16e8);
  if (0.0 <= dVar28) {
    if (dVar28 <= 1.0) {
      dVar24 = (dVar24 - 0.0) * dVar28 + 0.0;
    }
  }
  else {
    dVar24 = 0.0;
  }
  *(double *)(lVar17 + 0x16e8) = dVar24;
  *(double *)(lVar19 + 0x16e8) = dVar24;
  dVar24 = dVar26 - 1.0;
  dVar28 = *(double *)(lVar17 + 0x16f0);
  if (0.0 <= dVar24) {
    if (dVar24 <= 1.0) {
      dVar28 = dVar28 + (*(double *)(lVar17 + 0x1634) - dVar28) * dVar24;
    }
    else {
      dVar28 = *(double *)(lVar17 + 0x1634);
    }
  }
  *(double *)(lVar17 + 0x1634) = dVar28 * 57.29577951308232;
  dVar28 = *(double *)(lVar19 + 0x16f0);
  dVar27 = dVar28;
  if ((0.0 <= dVar24) && (dVar27 = *(double *)(lVar19 + 0x1634), dVar24 <= 1.0)) {
    dVar27 = dVar28 + (*(double *)(lVar19 + 0x1634) - dVar28) * dVar24;
  }
  *(double *)(lVar19 + 0x1634) = dVar27 * 57.29577951308232;
  dVar28 = *(double *)(lVar17 + 0x16f8);
  if (0.0 <= dVar24) {
    if (dVar24 <= 1.0) {
      dVar28 = dVar28 + (*(double *)(lVar17 + 0x163c) - dVar28) * dVar24;
    }
    else {
      dVar28 = *(double *)(lVar17 + 0x163c);
    }
  }
  *(double *)(lVar17 + 0x163c) = dVar28 * 57.29577951308232;
  dVar28 = *(double *)(lVar19 + 0x16f8);
  dVar27 = dVar28;
  if ((0.0 <= dVar24) && (dVar27 = *(double *)(lVar19 + 0x163c), dVar24 <= 1.0)) {
    dVar27 = dVar28 + (*(double *)(lVar19 + 0x163c) - dVar28) * dVar24;
  }
  lVar21 = *(longlong *)ThreadLocalStoragePointer;
  *(double *)(lVar19 + 0x163c) = dVar27 * 57.29577951308232;
  uVar12 = *(int *)(lVar21 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar21 + 0x24) = uVar12;
  pvVar10 = ThreadLocalStoragePointer;
  *(uint *)(lVar17 + 0x1d2c) = uVar12 % 10 + 5;
  uVar12 = *(int *)(*(longlong *)pvVar10 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)pvVar10 + 0x24) = uVar12;
  iVar14 = uVar12 % 10 + 5;
  *(int *)(lVar19 + 0x1d2c) = iVar14;
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + iVar14 + *(int *)(lVar17 + 0x1d2c);
  FUN_140504070(param_1,lVar17,lVar18,0);
  uVar23 = FUN_140504070(param_1,lVar19,lVar18,0);
  uVar23 = FUN_140509c10(uVar23,lVar17,lVar19);
  FUN_140509c10(uVar23,lVar19,lVar17);
  dVar28 = (double)FUN_1405ec200();
  if (0.0 <= dVar28) {
    uVar31 = 0;
    uVar32 = 0x40590000;
    if (dVar28 <= 100.0) {
      uVar31 = SUB84(dVar28,0);
      uVar32 = (undefined4)((ulonglong)dVar28 >> 0x20);
    }
  }
  else {
    uVar31 = 0;
    uVar32 = 0;
  }
  if (((*(uint *)(lVar17 + 0x1620) & 0x7800) == 0x3800) &&
     (0x37f < (*(uint *)(lVar17 + 0x1620) & 0x780))) {
    iVar14 = 0;
  }
  else {
    uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
    iVar14 = (int)(((double)uVar12 * 2.3283064365386963e-10 + 1.0) * (double)CONCAT44(uVar32,uVar31)
                  );
  }
  *(int *)(lVar17 + 0x1d40) = iVar14;
  if (((*(uint *)(lVar19 + 0x1620) & 0x7800) == 0x3800) &&
     (uVar12 = *(uint *)(lVar19 + 0x1620) & 0x780, uVar15 = (ulonglong)uVar12, 0x37f < uVar12)) {
    iVar14 = 0;
  }
  else {
    uVar15 = *(ulonglong *)ThreadLocalStoragePointer;
    uVar12 = *(int *)(uVar15 + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(uVar15 + 0x24) = uVar12;
    iVar14 = (int)(((double)uVar12 * 2.3283064365386963e-10 + 1.0) * (double)CONCAT44(uVar32,uVar31)
                  );
  }
  *(int *)(lVar19 + 0x1d40) = iVar14;
  if ((*(uint *)(param_1 + 0x198) & 0x8000) != 0) {
    *(undefined4 *)(lVar19 + 0x1d40) = 0;
    *(undefined4 *)(lVar17 + 0x1d40) = 0;
  }
  *(int *)(param_1 + 0xc0) =
       *(int *)(param_1 + 0xc0) + *(int *)(lVar19 + 0x1d40) + *(int *)(lVar17 + 0x1d40);
  if (param_3 == 0) {
    dVar28 = (double)FUN_1405ec200(uVar15,SUB84(2.0 - dVar26,0));
    if (0.0 <= dVar28) {
      uVar35 = 0;
      uVar36 = 0x40590000;
      if (dVar28 <= 100.0) {
        uVar35 = SUB84(dVar28,0);
        uVar36 = (undefined4)((ulonglong)dVar28 >> 0x20);
      }
    }
    if (((*(uint *)(lVar18 + 0x1620) & 0x7800) == 0x3800) &&
       (0x37f < (*(uint *)(lVar18 + 0x1620) & 0x780))) {
      iVar14 = 0;
    }
    else {
      uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
      iVar14 = (int)(((double)uVar12 * 2.3283064365386963e-10 + 1.0) *
                    (double)CONCAT44(uVar36,uVar35));
    }
    *(int *)(lVar18 + 0x1d40) = iVar14;
    if ((*(uint *)(param_1 + 0x198) & 0x8000) != 0) {
      *(undefined4 *)(lVar18 + 0x1d40) = 0;
      iVar14 = 0;
    }
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar14;
  }
  fVar30 = *(float *)(lVar17 + 0x11f8);
  dVar24 = ((1.0 - *(double *)(lVar19 + 0x16e8)) * *(double *)(lVar19 + 0x16e0) +
           (1.0 - *(double *)(lVar17 + 0x16e8)) * *(double *)(lVar17 + 0x16e0)) /
           4.84813681109536e-06;
  dVar28 = (double)(*(float *)(lVar19 + 0x11f8) / fVar30) / 0.05;
  if (dVar28 < 0.0) {
    dVar28 = (double)FUN_14014eb10();
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = dVar28;
    auVar29 = sqrtpd(ZEXT816(0),auVar1);
    dVar28 = auVar29._0_8_;
  }
  *(float *)(lVar17 + 0x1d5c) = (float)(dVar24 / (dVar28 + 1.0));
  dVar28 = (double)(fVar30 / *(float *)(lVar19 + 0x11f8)) / 0.05;
  if (dVar28 < 0.0) {
    dVar28 = (double)FUN_14014eb10();
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar28;
    auVar29 = sqrtpd(ZEXT816(0),auVar2);
    dVar28 = auVar29._0_8_;
  }
  *(float *)(lVar19 + 0x1d5c) = (float)(dVar24 / (dVar28 + 1.0));
  fVar30 = *(float *)(lVar18 + 0x11f8);
  fVar34 = (float)((((*(double *)(lVar19 + 0x16e8) + 1.0) * *(double *)(lVar19 + 0x16e0) +
                    (*(double *)(lVar17 + 0x16e8) + 1.0) * *(double *)(lVar17 + 0x16e0)) /
                   4.84813681109536e-06) * 10.0);
  fVar33 = (float)FUN_140443fd0();
  fVar30 = fVar33 * fVar30 * 3.0034894e-06;
  if (fVar34 <= fVar30) {
    fVar34 = fVar30;
  }
  if (param_7 <= fVar34) {
    fVar34 = param_7;
  }
  *(float *)(lVar18 + 0x1d5c) = fVar34;
  fVar30 = (float)FUN_1401dd7e0(lVar19 + 0x15fc);
  FUN_1401dd7e0(lVar17 + 0x15fc);
  fVar34 = extraout_XMM0_Da;
  if (*(float *)(param_1 + 0xa0) <= extraout_XMM0_Da) {
    fVar34 = *(float *)(param_1 + 0xa0);
  }
  if (fVar34 <= fVar30) {
    fVar30 = fVar34;
  }
  *(float *)(param_1 + 0xa0) = fVar30;
  return 1;
}



/* 1404fab30  FUN_1404fab30  size=125 */

/* [analysis] engine; 125 bytes, 31 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_1404fab30(longlong param_1,int param_2,int *param_3)

{
  int iVar1;
  
  *(int *)(*(longlong *)(param_1 + 0xe8) + (longlong)*param_3 * 4) = param_2;
  *param_3 = *param_3 + 1;
  for (iVar1 = *(int *)((longlong)param_2 * 0x3810 + 0x1d20 + DAT_1407fa4a8); iVar1 != -1;
      iVar1 = *(int *)((longlong)iVar1 * 0x3810 + 0x1d1c + DAT_1407fa4a8)) {
    FUN_1404fab30(param_1,iVar1,param_3);
  }
  return;
}



/* 1404fabc0  FUN_1404fabc0  size=121 */

/* [analysis] engine; 121 bytes, 30 instrs, 2 branches; callers: 2, callees: 0 */

int FUN_1404fabc0(undefined8 param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  lVar2 = DAT_1407fa4a8;
  iVar4 = *(int *)((longlong)param_2 * 0x3810 + 0x1d2c + DAT_1407fa4a8);
  for (iVar1 = *(int *)((longlong)param_2 * 0x3810 + 0x1d20 + DAT_1407fa4a8); iVar1 != -1;
      iVar1 = *(int *)((longlong)iVar1 * 0x3810 + 0x1d1c + lVar2)) {
    iVar3 = FUN_1404fabc0(param_1,iVar1);
    iVar4 = iVar4 + iVar3;
  }
  return iVar4;
}



/* 1404fac40  FUN_1404fac40  size=580 */

/* [analysis] engine; 580 bytes, 113 instrs, 17 branches; callers: 0, callees: 2 */

void FUN_1404fac40(longlong param_1,undefined1 param_2)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  float fVar6;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0xa8)) {
    lVar5 = 0;
    do {
      lVar3 = *(longlong *)(param_1 + 0xe0) + lVar5;
      uVar1 = *(ushort *)(lVar3 + 0x11be);
      if ((((uVar1 != 0) && (*(int *)(lVar3 + 0x3c) < 5)) && ((uVar1 & 0x3f) != 0)) &&
         (((uVar1 & 4) == 0 && ((*(ulonglong *)(lVar3 + 0x11c0) & 0x440600000) == 0)))) {
        FUN_140449190(lVar3 + 0x17d0,lVar3,*(undefined4 *)(lVar3 + 0x1618));
        *(undefined4 *)(lVar3 + 0x40) = 0xb;
        *(undefined4 *)(lVar3 + 0x1e8) = 0;
        *(undefined4 *)(lVar3 + 0x1150) = 0xfe967699;
        *(undefined4 *)(lVar3 + 0x1154) = 0xfe967699;
        *(undefined4 *)(lVar3 + 0x1158) = 0xfe967699;
        *(undefined4 *)(lVar3 + 0x115c) = 0xfe967699;
        *(undefined4 *)(lVar3 + 0x1160) = 0xfe967699;
        *(undefined4 *)(lVar3 + 0x1164) = 0xfe967699;
        *(undefined4 *)(lVar3 + 0x1168) = 0xfe967699;
        *(undefined4 *)(lVar3 + 0x1188) = 0xfe967699;
        *(undefined4 *)(lVar3 + 0x11d8) = 0xfe967699;
        *(undefined4 *)(lVar3 + 0x11dc) = 0xfe967699;
        FUN_140505680(param_1,lVar3,param_2,1);
        uVar2 = *(uint *)(lVar3 + 0x15f8);
        if ((uVar2 >> 8 & 1) != 0) goto LAB_1404fae24;
        if ((uVar2 >> 9 & 1) == 0) {
          if (((uVar2 >> 10 & 1) != 0) || (600.0 < *(float *)(lVar3 + 0x1250))) {
            if (*(float *)(lVar3 + 0x1250) <= 1000.0 && *(float *)(lVar3 + 0x1250) != 1000.0) {
              fVar6 = *(float *)(lVar3 + 0x14a4) * 100.0;
              if (*(float *)(lVar3 + 0x15d0) != 0.0) {
                fVar6 = fVar6 / *(float *)(lVar3 + 0x15d0);
              }
              if (1.0 <= fVar6) {
                *(ushort *)(lVar3 + 0x11be) = *(ushort *)(lVar3 + 0x11be) & 0xffe3 | 0x20;
                goto LAB_1404fae2c;
              }
            }
LAB_1404fae24:
            *(undefined2 *)(lVar3 + 0x11be) = 0;
          }
        }
        else {
          *(ushort *)(lVar3 + 0x11be) = *(ushort *)(lVar3 + 0x11be) & 0xffc7;
          *(ushort *)(lVar3 + 0x11be) = *(ushort *)(lVar3 + 0x11be) | 4;
        }
      }
LAB_1404fae2c:
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x37a0;
    } while (iVar4 < *(int *)(param_1 + 0xa8));
  }
  return;
}



/* 1404faf40  FUN_1404faf40  size=2565 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2565 bytes, 574 instrs, 125 branches; callers: 1, callees: 2 */

void FUN_1404faf40(longlong param_1)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  uint uVar24;
  longlong lVar25;
  undefined8 uVar26;
  uint uVar27;
  longlong lVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int local_res18;
  int local_res20;
  int local_f8;
  int local_f4;
  int local_f0;
  
  iVar18 = 0;
  local_f4 = 0;
  iVar32 = 0;
  iVar19 = 0;
  iVar21 = 0;
  local_f0 = 0;
  iVar31 = 0;
  iVar33 = 0;
  iVar34 = 0;
  local_res18 = 0;
  iVar20 = 0;
  local_res20 = 0;
  iVar29 = 0;
  local_f8 = 0;
  if (0 < *(int *)(param_1 + 0xa8)) {
    lVar28 = 0;
    do {
      lVar25 = *(longlong *)(param_1 + 0xe0) + lVar28;
      if (3 < *(int *)(lVar25 + 0x20)) {
        uVar11 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        fVar36 = (float)uVar11 * 2.3283064e-10;
        uVar11 = uVar11 * 0x19660d + 0x3c6ef35f;
        bVar1 = *(byte *)(lVar25 + 0x11c0);
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar11;
        fVar37 = (float)uVar11 * 2.3283064e-10;
        if ((bVar1 & 4) == 0) {
          bVar4 = *(float *)(lVar25 + 0x16c) != 0.1;
          bVar6 = *(float *)(lVar25 + 0x16c) <= 0.1;
          if (*(int *)(lVar25 + 0x3c) < 5) {
            iVar2 = *(int *)(lVar25 + 0x34);
            if (iVar2 == 1) {
              if ((((fVar36 <= DAT_14075f8ec) && (250.0 < *(float *)(lVar25 + 0x1250))) &&
                  (*(float *)(lVar25 + 0x1250) < 640.0)) && (bVar6 && bVar4)) {
                iVar19 = iVar19 + 1;
                *(ushort *)(lVar25 + 0x11be) = *(ushort *)(lVar25 + 0x11be) | 0x4000;
              }
              if (((fVar37 <= DAT_14075f8d8) && (80.0 < *(float *)(lVar25 + 0x1250))) &&
                 (*(float *)(lVar25 + 0x1250) < 111.0)) {
                local_res20 = local_res20 + 1;
                *(ushort *)(lVar25 + 0x11be) = *(ushort *)(lVar25 + 0x11be) | 0x8000;
              }
            }
            else if ((iVar2 == 2) || (iVar2 == 3)) {
              if ((fVar36 <= DAT_14075f8f4) &&
                 (((250.0 < *(float *)(lVar25 + 0x1250) && (*(float *)(lVar25 + 0x1250) < 640.0)) &&
                  (bVar6 && bVar4)))) {
                iVar18 = iVar18 + 1;
                *(ushort *)(lVar25 + 0x11be) = *(ushort *)(lVar25 + 0x11be) | 0x4000;
              }
              if (((fVar37 <= DAT_14075f8e0) && (80.0 < *(float *)(lVar25 + 0x1250))) &&
                 (*(float *)(lVar25 + 0x1250) < 111.0)) {
                iVar33 = iVar33 + 1;
                *(ushort *)(lVar25 + 0x11be) = *(ushort *)(lVar25 + 0x11be) | 0x8000;
              }
            }
            else if ((iVar2 == 4) || (iVar2 == 5)) {
              if (((fVar36 <= DAT_14075f8f0) &&
                  ((((*(byte *)(lVar25 + 0x15f8) & 0x10) != 0 &&
                    (250.0 < *(float *)(lVar25 + 0x1250))) && (*(float *)(lVar25 + 0x1250) < 640.0))
                  )) && (bVar6 && bVar4)) {
                iVar32 = iVar32 + 1;
                *(ushort *)(lVar25 + 0x11be) = *(ushort *)(lVar25 + 0x11be) | 0x4000;
              }
              if (((fVar37 <= DAT_14075f8dc) && ((*(byte *)(lVar25 + 0x15f8) & 0x10) != 0)) &&
                 ((80.0 < *(float *)(lVar25 + 0x1250) && (*(float *)(lVar25 + 0x1250) < 111.0)))) {
                local_res18 = local_res18 + 1;
                *(ushort *)(lVar25 + 0x11be) = *(ushort *)(lVar25 + 0x11be) | 0x8000;
              }
            }
            uVar16 = 0x8000;
            cVar10 = FUN_1404ca8d0(lVar25);
            if ((cVar10 != '\0') && (1200.0 < *(float *)(lVar25 + 0x1110))) {
              if (DAT_14075f8e8 < fVar36) {
                if (fVar37 <= DAT_14075f8d4) {
                  iVar34 = iVar34 + 1;
                  goto LAB_1404fb319;
                }
              }
              else {
                iVar21 = iVar21 + 1;
                *(ushort *)(lVar25 + 0x11be) = *(ushort *)(lVar25 + 0x11be) | 0x4000;
              }
            }
          }
          else {
            if (((fVar36 <= DAT_14075f8e4) && (150.0 < *(float *)(lVar25 + 0x1250))) &&
               (*(float *)(lVar25 + 0x1250) < 400.0)) {
              iVar31 = iVar31 + 1;
              *(ushort *)(lVar25 + 0x11be) = *(ushort *)(lVar25 + 0x11be) | 0x4000;
            }
            if (((fVar37 <= DAT_14075f8d0) && (60.0 < *(float *)(lVar25 + 0x1250))) &&
               (*(float *)(lVar25 + 0x1250) < 120.0)) {
              iVar20 = iVar20 + 1;
              uVar16 = 0x8000;
LAB_1404fb319:
              *(ushort *)(lVar25 + 0x11be) = *(ushort *)(lVar25 + 0x11be) | uVar16;
            }
          }
        }
      }
      iVar29 = iVar29 + 1;
      lVar28 = lVar28 + 0x37a0;
    } while (iVar29 < *(int *)(param_1 + 0xa8));
    local_f8 = iVar20;
    local_f4 = iVar18;
    local_f0 = iVar19;
  }
  fVar9 = DAT_14075f8c8;
  fVar8 = DAT_14075f8c4;
  fVar37 = DAT_14075f8c0;
  fVar36 = DAT_14075f8bc;
  iVar19 = *(int *)(param_1 + 0x170);
  lVar28 = *(longlong *)ThreadLocalStoragePointer;
  *(int *)(lVar28 + 0x20) = iVar19 + 0xd114b;
  fVar35 = (float)iVar33 * _DAT_14075f8cc;
  uVar22 = (iVar19 + 0x8e5fc) * 0x19660d + 0x3c6ef35f;
  uVar24 = uVar22 * 0x19660d + 0x3c6ef35f;
  uVar27 = uVar24 * 0x19660d + 0x3c6ef35f;
  uVar30 = uVar27 * 0x19660d + 0x3c6ef35f;
  uVar17 = uVar30 * 0x19660d + 0x3c6ef35f;
  uVar12 = uVar17 * 0x19660d + 0x3c6ef35f;
  uVar13 = uVar12 * 0x19660d + 0x3c6ef35f;
  uVar14 = uVar13 * 0x19660d + 0x3c6ef35f;
  uVar15 = uVar14 * 0x19660d + 0x3c6ef35f;
  uVar11 = uVar15 * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar28 + 0x24) = uVar11;
  if ((((float)uVar22 * 2.3283064e-10 <= (float)local_f4 * _DAT_14075f8cc) ||
      ((float)uVar24 * 2.3283064e-10 <= (float)iVar32 * fVar9)) ||
     (((float)uVar27 * 2.3283064e-10 <= (float)local_f0 * fVar8 ||
      (((float)uVar30 * 2.3283064e-10 <= (float)iVar21 * fVar37 ||
       ((float)uVar17 * 2.3283064e-10 <= (float)iVar31 * fVar36)))))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (((((float)uVar12 * 2.3283064e-10 <= fVar35) ||
       ((float)uVar13 * 2.3283064e-10 <= (float)local_res18 * fVar9)) ||
      ((float)uVar14 * 2.3283064e-10 <= (float)local_res20 * fVar8)) ||
     (((float)uVar15 * 2.3283064e-10 <= (float)iVar34 * fVar37 ||
      ((float)uVar11 * 2.3283064e-10 <= (float)local_f8 * fVar36)))) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if (0 < *(int *)(param_1 + 0xa8)) {
    iVar19 = 0;
    lVar28 = 0;
    do {
      lVar25 = *(longlong *)(param_1 + 0xe0) + lVar28;
      if (3 < *(int *)(lVar25 + 0x20)) {
        lVar3 = *(longlong *)ThreadLocalStoragePointer;
        uVar11 = *(int *)(lVar3 + 0x24) * 0x19660d + 0x3c6ef35f;
        fVar36 = (float)uVar11 * 2.3283064e-10;
        uVar11 = uVar11 * 0x19660d + 0x3c6ef35f;
        bVar1 = *(byte *)(lVar25 + 0x11c0);
        *(uint *)(lVar3 + 0x24) = uVar11;
        fVar37 = (float)uVar11 * 2.3283064e-10;
        if ((bVar1 & 4) == 0) {
          bVar5 = *(float *)(lVar25 + 0x16c) != 0.1;
          bVar7 = *(float *)(lVar25 + 0x16c) <= 0.1;
          uVar26 = 0;
          uVar23 = 0;
          if (*(int *)(lVar25 + 0x3c) < 5) {
            iVar18 = *(int *)(lVar25 + 0x34);
            if (iVar18 == 1) {
              if (((*(ushort *)(lVar25 + 0x11be) & 0x4000) != 0) ||
                 (((bVar4 && (fVar36 <= DAT_14075f8b0)) &&
                  ((250.0 < *(float *)(lVar25 + 0x1250) &&
                   ((*(float *)(lVar25 + 0x1250) < 640.0 && (bVar7 && bVar5)))))))) {
                uVar23 = 1;
              }
              fVar36 = DAT_14075f8b0;
              if ((short)*(ushort *)(lVar25 + 0x11be) < 0) goto LAB_1404fb7b6;
joined_r0x0001404fb860:
              if ((bVar6) && (fVar37 <= fVar36)) {
LAB_1404fb799:
                if ((80.0 < *(float *)(lVar25 + 0x1250)) && (*(float *)(lVar25 + 0x1250) < 111.0))
                goto LAB_1404fb7b6;
              }
            }
            else {
              if ((iVar18 != 2) && (iVar18 != 3)) {
                if ((iVar18 == 4) || (iVar18 == 5)) {
                  if (((*(ushort *)(lVar25 + 0x11be) & 0x4000) != 0) ||
                     ((((bVar4 && (fVar36 <= DAT_14075f8b4)) &&
                       ((*(byte *)(lVar25 + 0x15f8) & 0x10) != 0)) &&
                      (((250.0 < *(float *)(lVar25 + 0x1250) &&
                        (*(float *)(lVar25 + 0x1250) < 640.0)) && (bVar7 && bVar5)))))) {
                    uVar23 = 1;
                  }
                  if ((short)*(ushort *)(lVar25 + 0x11be) < 0) goto LAB_1404fb7b6;
                  if (((bVar6) && (fVar37 <= DAT_14075f8b4)) &&
                     ((*(byte *)(lVar25 + 0x15f8) & 0x10) != 0)) goto LAB_1404fb799;
                }
                goto LAB_1404fb872;
              }
              if (((*(ushort *)(lVar25 + 0x11be) & 0x4000) != 0) ||
                 ((((bVar4 && (fVar36 <= DAT_14075f8b8)) && (250.0 < *(float *)(lVar25 + 0x1250)))
                  && ((*(float *)(lVar25 + 0x1250) < 640.0 && (bVar7 && bVar5)))))) {
                uVar23 = 1;
              }
              fVar36 = DAT_14075f8b8;
              if (-1 < (short)*(ushort *)(lVar25 + 0x11be)) goto joined_r0x0001404fb860;
LAB_1404fb7b6:
              uVar26 = 1;
              uVar23 = 0;
            }
LAB_1404fb872:
            FUN_1404ca8d0(lVar25,CONCAT71((int7)((ulonglong)lVar3 >> 8),bVar7 && bVar5),uVar23,
                          uVar26);
          }
          FUN_1404c9d90(lVar25,*(undefined4 *)(lVar25 + 0x1618));
        }
      }
      iVar19 = iVar19 + 1;
      lVar28 = lVar28 + 0x37a0;
    } while (iVar19 < *(int *)(param_1 + 0xa8));
  }
  return;
}



/* 1404fb950  FUN_1404fb950  size=2331 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2331 bytes, 478 instrs, 29 branches; api: FUN_14014aa00; text:
   "seSolarSystem::CreateSupermassiveBlackHoleSystem(): Can't allocate mem..."; callers: 1, callees:
   19 */

ulonglong FUN_1404fb950(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  float *pfVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong *puVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar28;
  undefined1 auStackY_158 [32];
  int local_128;
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  longlong local_f8 [26];
  
  local_f8[4] = DAT_140759980 ^ (ulonglong)auStackY_158;
  fVar22 = (float)FUN_1405eb800();
  iVar7 = (int)(fVar22 * 3.0);
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  else if (0x32 < iVar7) {
    iVar7 = 0x32;
  }
  *(int *)(param_1 + 0xb0) = iVar7;
  uVar17 = (longlong)iVar7 + 1;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar17;
  uVar10 = SUB168(ZEXT816(0x37a0) * auVar26,0);
  if (SUB168(ZEXT816(0x37a0) * auVar26,8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
  lVar11 = uVar10 + 0x10;
  if (0xffffffffffffffef < uVar10) {
    lVar11 = -1;
  }
  puVar12 = (ulonglong *)FUN_1400ca748(lVar11,&PTR_14062d8a0);
  if (puVar12 == (ulonglong *)0x0) {
    puVar12 = (ulonglong *)0x0;
  }
  else {
    *puVar12 = uVar17;
    puVar12 = puVar12 + 2;
    _eh_vector_constructor_iterator_
              (puVar12,0x37a0,uVar17,FUN_1404d1970,sePartVBO::sePartVBO_Constructor_or_Destructor);
  }
  *(ulonglong **)(param_1 + 0xe0) = puVar12;
  if (puVar12 == (ulonglong *)0x0) {
    uVar10 = FUN_14029dca0("seSolarSystem::CreateSupermassiveBlackHoleSystem(): Can\'t allocate memory for Body[] array (%i objects)\n"
                           ,*(int *)(param_1 + 0xb0) + 1);
    *(undefined4 *)(param_1 + 0xac) = 0;
    uVar10 = uVar10 & 0xffffffffffffff00;
  }
  else {
    *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) | 10;
    *(undefined4 *)(puVar12 + 4) = 3;
    FUN_140018ff0(puVar12,&DAT_1406c53bc,2);
    puVar12[0x238] = puVar12[0x238] | 0x1000000002;
    *(undefined4 *)(puVar12 + 0x2c4) = *(undefined4 *)(param_1 + 0x54);
    *(undefined8 *)((longlong)puVar12 + 0x15fc) = 0;
    *(undefined4 *)((longlong)puVar12 + 0x1604) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(puVar12 + 0x2c1) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)((longlong)puVar12 + 0x160c) = 0;
    *(uint *)(puVar12 + 0x2e5) = (uint)puVar12[0x2e5] & 0xfffffff0;
    *(int *)(puVar12 + 9) = *(int *)(param_1 + 0x170) * 0x3917 + 0xcdf5f;
    *(int *)((longlong)puVar12 + 0x4c) = *(int *)(param_1 + 0x170) * 0xad45 + 0x856f2;
    FUN_1405045a0(param_1,puVar12,puVar12,0);
    FUN_140504070(param_1,puVar12,puVar12,0);
    puVar12[0x2de] = *(ulonglong *)((longlong)puVar12 + 0x1634);
    puVar12[0x2df] = *(ulonglong *)((longlong)puVar12 + 0x163c);
    *(undefined4 *)((longlong)puVar12 + 0x1d2c) = *(undefined4 *)(param_1 + 0xb0);
    if (*(int *)(param_1 + 0xb0) != 0) {
      *(undefined4 *)(puVar12 + 0x3a4) = 1;
    }
    pfVar14 = (float *)&DAT_140d8e128;
    if (DAT_140d8e120 != (float *)0x0) {
      pfVar14 = DAT_140d8e120;
    }
    *(float *)((longlong)puVar12 + 0x1d5c) = *(float *)(puVar12 + 0x222) * *pfVar14;
    fVar23 = (float)FUN_14013e9d0((*(float *)(puVar12 + 0x23f) + *(float *)(puVar12 + 0x23f)) /
                                  14.536);
    fVar22 = (*(float *)(puVar12 + 0x222) * 3.2407792e-14) / 4.848137e-06 + 1.0;
    if (fVar22 <= fVar23 * 0.0017085136) {
      fVar22 = fVar23 * 0.0017085136;
    }
    fVar23 = (float)FUN_140443fd0();
    *(float *)(param_1 + 0xa0) = fVar23 * 0.001;
    *(undefined4 *)(param_1 + 0x30) = 0;
    iVar7 = *(int *)(param_1 + 0xb0);
    if (0 < iVar7) {
      iVar20 = 0;
      local_128 = 0;
      lVar11 = 0;
      iVar21 = 2;
      do {
        puVar18 = (ulonglong *)(*(longlong *)(param_1 + 0xe0) + 0x37a0 + lVar11);
        *(undefined4 *)(puVar18 + 4) = 3;
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,iVar21 + -1);
        local_f8[0] = 0;
        local_f8[1] = 0;
        local_f8[2] = 0;
        local_f8[3] = 0;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar19 * 2) != 0);
        FUN_14001f2d0(local_f8);
        puVar13 = (ulonglong *)FUN_140023f10(local_f8,0);
        uVar10 = *puVar13;
        uVar17 = puVar13[1];
        uVar6 = puVar13[2];
        uVar16 = puVar13[3];
        puVar13[2] = 0;
        puVar13[3] = 7;
        *(undefined2 *)puVar13 = 0;
        local_118 = uVar10;
        uStack_110 = uVar17;
        local_108 = uVar6;
        uStack_100 = uVar16;
        if (puVar18 != &local_118) {
          if (7 < puVar18[3]) {
            uVar3 = *puVar18;
            uVar15 = uVar3;
            if ((0xfff < puVar18[3] * 2 + 2) &&
               (uVar15 = *(ulonglong *)(uVar3 - 8), 0x1f < (uVar3 - uVar15) - 8))
            goto LAB_1404fc258;
            thunk_FUN_14014aa00(uVar15);
          }
          *puVar18 = uVar10;
          puVar18[1] = uVar17;
          puVar18[2] = uVar6;
          puVar18[3] = uVar16;
          uVar16 = 7;
          local_118 = local_118 & 0xffffffffffff0000;
        }
        if (7 < uVar16) {
          if ((0xfff < uVar16 * 2 + 2) && (0x1f < (local_118 - *(longlong *)(local_118 - 8)) - 8)) {
LAB_1404fc258:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_f8[3]) {
          if ((0xfff < local_f8[3] * 2 + 2U) &&
             (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        puVar18[0x238] = puVar18[0x238] | 2;
        *(int *)(puVar18 + 9) = *(int *)(param_1 + 0x170) * 0x71e981 + local_128;
        *(int *)((longlong)puVar18 + 0x4c) = *(int *)(param_1 + 0x170) * 0x45de81 + iVar20;
        uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
        puVar18[0x2e1] = (ulonglong)((double)uVar8 * 6.283185307179586 * 2.3283064365386963e-10);
        uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
        puVar18[0x2e0] = (ulonglong)((double)uVar8 * 6.283185307179586 * 2.3283064365386963e-10);
        uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
        puVar18[0x2df] = (ulonglong)((double)uVar8 * 6.283185307179586 * 2.3283064365386963e-10);
        lVar19 = *(longlong *)ThreadLocalStoragePointer;
        uVar8 = *(int *)(lVar19 + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(lVar19 + 0x24) = uVar8;
        puVar18[0x2de] = (ulonglong)((double)uVar8 * 6.283185307179586 * 2.3283064365386963e-10);
        dVar24 = (double)FUN_140441b80(lVar19,0,0,0x3fec7ae147ae147b);
        puVar18[0x2dd] = (ulonglong)dVar24;
        dVar28 = (double)fVar22 / (1.0 - dVar24);
        uVar8 = (uint)((double)(fVar22 * 500.0) / (dVar24 + 1.0) - dVar28);
        if (uVar8 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
          uVar9 = uVar9 % uVar8;
        }
        dVar28 = (double)(int)uVar9 + dVar28;
        puVar18[0x2dc] = (ulonglong)dVar28;
        auVar25._0_8_ = (double)*(float *)((longlong)puVar12 + 0x1604);
        auVar25._8_8_ = 0;
        dVar24 = (dVar28 * dVar28 * dVar28) / auVar25._0_8_;
        if (dVar24 < 0.0) {
          dVar24 = (double)FUN_14014eb10();
        }
        else {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = dVar24;
          auVar26 = sqrtpd(auVar25,auVar4);
          dVar24 = auVar26._0_8_;
        }
        puVar18[0x2db] = (ulonglong)(dVar24 * 365.24218985);
        puVar18[0x2dc] = (ulonglong)(dVar28 * 4.84813681109536e-06);
        *(uint *)(puVar18 + 0x2e5) = (uint)puVar18[0x2e5] & 0xfffffff2;
        *(uint *)(puVar18 + 0x2e5) = (uint)puVar18[0x2e5] | 2;
        FUN_1401cfc50(puVar18 + 0x2d9);
        *(undefined4 *)(puVar18 + 0x2c3) = *(undefined4 *)(param_1 + 0xa0);
        FUN_1401d6c60((longlong)puVar18 + 0x15fc);
        FUN_1405045a0(param_1,puVar18,puVar12,0);
        FUN_140504070(param_1,puVar18,puVar12,0);
        dVar28 = (double)puVar18[0x2dc] / 4.84813681109536e-06;
        fVar23 = *(float *)(puVar18 + 0x3ad);
        auVar27._0_8_ = (double)((fVar23 + *(float *)(puVar12 + 0x23f)) * 3.0034894e-06);
        auVar27._8_8_ = 0;
        dVar28 = (dVar28 * dVar28 * dVar28 * 1.0000030034893825) / auVar27._0_8_;
        if (dVar28 < 0.0) {
          dVar28 = (double)FUN_14014eb10();
        }
        else {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = dVar28;
          auVar26 = sqrtpd(auVar27,auVar5);
          dVar28 = auVar26._0_8_;
        }
        puVar18[0x2db] = (ulonglong)(dVar28 * 365.24218985);
        *(undefined4 *)(puVar18 + 0x3a1) = 0;
        *(int *)((longlong)puVar18 + 0x1d1c) = iVar21;
        *(undefined4 *)((longlong)puVar18 + 0x1d2c) = 0;
        *(float *)((longlong)puVar18 + 0x1d5c) = fVar23;
        dVar28 = (double)FUN_1401cd990(puVar18 + 0x2d9);
        fVar23 = (float)(dVar28 / 3.240779289444365e-14);
        if ((float)(dVar28 / 3.240779289444365e-14) <= *(float *)((longlong)puVar12 + 0x1d5c)) {
          fVar23 = *(float *)((longlong)puVar12 + 0x1d5c);
        }
        *(float *)((longlong)puVar12 + 0x1d5c) = fVar23;
        *(float *)(param_1 + 0x30) =
             *(float *)((longlong)puVar18 + 0x15fc) + *(float *)(param_1 + 0x30);
        *(float *)(param_1 + 0x34) = *(float *)(puVar18 + 0x2c0) + *(float *)(param_1 + 0x34);
        local_128 = local_128 + 0x7aee1d;
        iVar20 = iVar20 + 0x1523da;
        lVar11 = lVar11 + 0x37a0;
        iVar7 = *(int *)(param_1 + 0xb0);
        iVar1 = iVar21 + -1;
        iVar21 = iVar21 + 1;
      } while (iVar1 < iVar7);
    }
    if (iVar7 != 0) {
      *(undefined4 *)((longlong)iVar7 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0)) =
           0xffffffff;
    }
    *(undefined4 *)(param_1 + 0xa0) = 0x414deb85;
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0xac) = uVar2;
    *(undefined4 *)(param_1 + 0xa8) = uVar2;
    *(undefined4 *)(param_1 + 200) = uVar2;
    *(undefined4 *)(param_1 + 0xcc) = uVar2;
    *(undefined4 *)(param_1 + 0xd0) = uVar2;
    *(undefined4 *)(param_1 + 0xd8) = uVar2;
    uVar10 = CONCAT71((uint7)(uint3)((uint)uVar2 >> 8),1);
  }
  return uVar10;
}



/* 1404fc280  FUN_1404fc280  size=1822 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1822 bytes, 388 instrs, 42 branches; api: FUN_14014aa00; text:
   "seSolarSystem::CreateRoguePlanetSystem(): Can't allocate memory for MM..."
   "seSolarSystem::CreateRoguePlanetSystem(): Can't allocate memory for Bo..."; callers: 1, callees:
   18 */

undefined8 FUN_1404fc280(longlong param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong *puVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  ulonglong *puVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  undefined1 auStackY_3848 [32];
  int local_3808;
  undefined1 local_37f8 [32];
  int local_37d8;
  int local_37b0;
  int local_37ac;
  float local_26e8;
  ulonglong local_2638;
  float local_2600;
  float local_25b0;
  float local_2390;
  float local_238c;
  uint local_20d0;
  float local_1fc0;
  int local_1acc;
  int local_1ac0;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_3848;
  iVar12 = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 1;
  *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) | 0x802;
  uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
  *(float *)(param_1 + 0xa0) = (float)uVar3 * 12.87 * 2.3283064e-10;
  FUN_1404d1970(local_37f8);
  local_37d8 = 4;
  local_20d0 = local_20d0 & 0xfffffff0;
  local_37b0 = *(int *)(param_1 + 0x170) * 0x53a0f;
  local_37ac = *(int *)(param_1 + 0x170) * 0xecc03;
  uVar3 = *(uint *)(param_1 + 0x198) & 4;
  fVar16 = 0.0;
  if (uVar3 != 0) {
    local_25b0 = *(float *)(param_1 + 0x40);
    if (0.0 < *(float *)(param_1 + 0x38)) {
      local_2600 = *(float *)(param_1 + 0x38) / 3.0034894e-06;
    }
    if (0.0 < *(float *)(param_1 + 0x3c)) {
      local_26e8 = *(float *)(param_1 + 0x3c) * 695700.0;
    }
  }
  if (local_25b0 <= 0.0) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    fVar14 = (float)FUN_1405ec030((float)uVar4 * 0.999999 * 2.3283064e-10 + 1e-06);
    local_25b0 = fVar14 * -0.07238241 * 150.0 + 20.0;
  }
  local_1fc0 = local_25b0;
  if (uVar3 == 0) {
    FUN_140501f60(param_1,local_37f8,local_37f8,0x447a0000);
  }
  else {
    FUN_140503b60(param_1,local_37f8,local_37f8,uVar3 != 0);
    FUN_140503780(param_1,local_37f8,local_37f8,uVar3 != 0);
  }
  uVar5 = local_2638;
  local_2638 = local_2638 | 2;
  local_2390 = local_2390 + local_238c;
  if (local_2390 <= 0.25) {
    if ((local_2390 <= 0.0) || (0.25 <= local_2390)) {
      if (local_37d8 == 4) {
        fVar14 = (float)FUN_140443d50(0x41200000,0x41000000);
        if (0.0 <= fVar14) {
          fVar16 = 20.0;
          goto LAB_1404fc552;
        }
      }
      else {
        fVar14 = (float)FUN_140443d50(0x40400000,0x40000000);
        if (0.0 <= fVar14) {
          fVar16 = 10.0;
LAB_1404fc552:
          if (fVar14 <= fVar16) {
            fVar16 = fVar14;
          }
        }
      }
    }
    else {
      fVar14 = (float)FUN_140443d50(0x41a00000,0x41000000);
      if (0.0 <= fVar14) {
        fVar16 = 40.0;
        goto LAB_1404fc552;
      }
    }
  }
  else {
    fVar14 = (float)FUN_140443d50(0x42700000,0x41a00000);
    fVar16 = 5.0;
    if ((5.0 <= fVar14) && (fVar16 = 100.0, fVar14 <= 100.0)) {
      fVar16 = fVar14;
    }
  }
  iVar8 = (int)fVar16;
  uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
  local_1acc = iVar8;
  if ((float)uVar3 * 2.3283064e-10 < DAT_14075f874) {
    fVar16 = (float)FUN_140443d50(0x43960000);
    if (local_2600 / 317.8284 < 0.0) {
      fVar14 = (float)FUN_1405eeca0();
    }
    else {
      fVar14 = SQRT(local_2600 / 317.8284);
    }
    local_1ac0 = (int)(fVar16 * fVar14);
    if (-1 < local_1ac0) {
      if (1000 < local_1ac0) {
        local_1ac0 = 1000;
      }
      if (10 < local_1ac0) {
        iVar8 = iVar8 + local_1ac0;
        local_2638 = uVar5 | 0x1002;
        local_1acc = iVar8;
        goto LAB_1404fc613;
      }
    }
    local_1ac0 = 0;
  }
LAB_1404fc613:
  if (0 < iVar8) {
    iVar8 = iVar8 + 1;
    local_1acc = iVar8;
  }
  iVar8 = *(int *)(param_1 + 0xb8) + iVar8;
  *(int *)(param_1 + 0xb8) = iVar8;
  local_3808 = 0;
  puVar13 = (ulonglong *)0x0;
  if (0 < iVar8) {
    uVar9 = (ulonglong)iVar8;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar9;
    uVar5 = SUB168(ZEXT816(0x37a0) * auVar1,0);
    if (SUB168(ZEXT816(0x37a0) * auVar1,8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    lVar6 = uVar5 + 0x10;
    if (0xffffffffffffffef < uVar5) {
      lVar6 = -1;
    }
    puVar13 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
    if (puVar13 == (ulonglong *)0x0) {
      puVar13 = (ulonglong *)0x0;
    }
    else {
      *puVar13 = uVar9;
      puVar13 = puVar13 + 2;
      _eh_vector_constructor_iterator_
                (puVar13,0x37a0,uVar9,FUN_1404d1970,sePartVBO::sePartVBO_Constructor_or_Destructor);
    }
    if (puVar13 == (ulonglong *)0x0) {
      FUN_14029dca0("seSolarSystem::CreateRoguePlanetSystem(): Can\'t allocate memory for MMoon[] array (%i objects)\n"
                    ,*(undefined4 *)(param_1 + 0xb8));
      *(undefined8 *)(param_1 + 0xa8) = 0;
      uVar10 = 0;
      goto LAB_1404fc957;
    }
    FUN_1404fdc90(param_1,local_37f8,0,puVar13);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    iVar8 = local_3808;
  }
  iVar8 = iVar8 + *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xa8) = iVar8;
  uVar9 = (ulonglong)iVar8;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar9;
  uVar5 = SUB168(ZEXT816(0x37a0) * auVar2,0);
  if (SUB168(ZEXT816(0x37a0) * auVar2,8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  lVar6 = uVar5 + 0x10;
  if (0xffffffffffffffef < uVar5) {
    lVar6 = -1;
  }
  puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
  if (puVar7 == (ulonglong *)0x0) {
    puVar7 = (ulonglong *)0x0;
  }
  else {
    *puVar7 = uVar9;
    puVar7 = puVar7 + 2;
    _eh_vector_constructor_iterator_
              (puVar7,0x37a0,uVar9,FUN_1404d1970,sePartVBO::sePartVBO_Constructor_or_Destructor);
  }
  *(ulonglong **)(param_1 + 0xe0) = puVar7;
  if (puVar7 == (ulonglong *)0x0) {
    FUN_14029dca0("seSolarSystem::CreateRoguePlanetSystem(): Can\'t allocate memory for Body[] array (%i objects)\n"
                  ,*(undefined4 *)(param_1 + 0xa8));
    if (puVar13 != (ulonglong *)0x0) {
      _eh_vector_destructor_iterator_
                (puVar13,0x37a0,puVar13[-2],sePartVBO::sePartVBO_Constructor_or_Destructor);
      thunk_FUN_14014aa00(puVar13 + -2,puVar13[-2] * 0x37a0 + 0x10);
    }
    *(undefined8 *)(param_1 + 0xa8) = 0;
    uVar10 = 0;
  }
  else {
    local_3808 = 0;
    FUN_1404cea80(puVar7,local_37f8);
    *(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x1d5c) =
         *(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x1d68);
    if ((0 < *(int *)(param_1 + 0xb8)) && (iVar8 = 0, 0 < local_1acc)) {
      do {
        FUN_1404cea80((longlong)(local_3808 + 1) * 0x37a0 + *(longlong *)(param_1 + 0xe0),
                      puVar13 + (longlong)local_3808 * 0x6f4);
        lVar6 = *(longlong *)(param_1 + 0xe0);
        lVar11 = (longlong)(local_3808 + 1) * 0x37a0;
        dVar15 = (double)FUN_1401cd990(lVar6 + 0x16c8 + lVar11);
        fVar16 = (float)(dVar15 / 3.240779289444365e-14 +
                        (double)*(float *)(lVar11 + 0x1110 + lVar6));
        if (fVar16 <= *(float *)(lVar6 + 0x1d5c)) {
          fVar16 = *(float *)(lVar6 + 0x1d5c);
        }
        *(float *)(lVar6 + 0x1d5c) = fVar16;
        local_3808 = local_3808 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_1acc);
    }
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 1;
    iVar8 = *(int *)(param_1 + 0xb8) + 1;
    *(int *)(param_1 + 0xd0) = iVar8;
    iVar8 = *(int *)(param_1 + 0xbc) + iVar8;
    *(int *)(param_1 + 0xd4) = iVar8;
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xc0) + iVar8;
    if (puVar13 != (ulonglong *)0x0) {
      _eh_vector_destructor_iterator_
                (puVar13,0x37a0,puVar13[-2],sePartVBO::sePartVBO_Constructor_or_Destructor);
      thunk_FUN_14014aa00(puVar13 + -2,puVar13[-2] * 0x37a0 + 0x10);
    }
    if (0 < *(int *)(param_1 + 0xa8)) {
      lVar6 = 0;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0xe0) + 0x20 + lVar6) < 3) {
          *(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x11f8 + lVar6) = 0xfe967699;
        }
        iVar12 = iVar12 + 1;
        lVar6 = lVar6 + 0x37a0;
      } while (iVar12 < *(int *)(param_1 + 0xa8));
    }
    FUN_14050e1e0(param_1,0);
    uVar10 = 1;
  }
LAB_1404fc957:
  sePartVBO::sePartVBO_Constructor_or_Destructor((longlong)local_37f8);
  return uVar10;
}



/* 1404fc9b0  FUN_1404fc9b0  size=2274 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2274 bytes, 471 instrs, 34 branches; api: FUN_14014aa00; callers: 1, callees:
   15 */

void FUN_1404fc9b0(longlong param_1,undefined8 *param_2,undefined4 param_3,longlong param_4,
                  int *param_5,undefined8 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  undefined8 ****ppppuVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  int iVar17;
  longlong lVar18;
  longlong *plVar19;
  float fVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auStackY_1a8 [32];
  int local_178;
  undefined8 ****local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  ulonglong uStack_130;
  undefined2 local_128;
  undefined6 uStack_126;
  longlong lStack_120;
  longlong local_118;
  ulonglong uStack_110;
  longlong local_108 [26];
  
  local_108[4] = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  fVar20 = (float)FUN_14050a890(param_1,param_2,param_6,0);
  dVar7 = (double)fVar20 * 0.25;
  uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
  dVar5 = ((double)((float)uVar9 * 5.0 * 2.3283064e-10) + 5.0) * (double)fVar20;
  dVar6 = (dVar5 - dVar7) / 3.0;
  dVar5 = dVar6 * 3.0 + dVar5;
  dVar22 = (double)*(float *)((longlong)param_2 + 0x1d5c);
  if (dVar5 <= dVar22 * 1.2 - (((dVar22 + dVar22) - dVar22 * 1.2) / 3.0) * 3.0) {
    local_178 = 0;
    if (0 < *(int *)(param_2 + 0x3a8)) {
      do {
        plVar19 = (longlong *)((longlong)*param_5 * 0x37a0 + param_4);
        *(undefined4 *)(plVar19 + 0x3a1) = param_3;
        *(int *)((longlong)plVar19 + 0x1d1c) =
             *param_5 + *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xac) +
             *(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8) + 1;
        iVar13 = *(int *)(param_1 + 0xdc);
        *(int *)(param_1 + 0xdc) = iVar13 + 1;
        *(int *)((longlong)plVar19 + 0x1d44) = iVar13;
        dVar21 = (double)FUN_140441b80(iVar13,SUB84(dVar6,0),SUB84(dVar7,0),dVar5);
        dVar22 = (double)FUN_140441b80();
        dVar22 = (dVar22 - dVar21) / (dVar22 + dVar21);
        if (0.0 <= dVar22) {
          dVar8 = 0.9999;
          if (dVar22 <= 0.9999) {
            dVar8 = dVar22;
          }
        }
        else {
          dVar8 = 0.0;
        }
        plVar19[0x2dd] = (longlong)dVar8;
        plVar19[0x2dc] = (longlong)(dVar21 / (1.0 - dVar8));
        uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
        plVar19[0x2de] =
             (longlong)
             ((double)uVar9 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793);
        uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
        plVar19[0x2df] =
             (longlong)
             ((double)uVar9 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793);
        uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
        plVar19[0x2e0] =
             (longlong)
             ((double)uVar9 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793);
        uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
        plVar19[0x2e1] =
             (longlong)
             ((double)uVar9 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793);
        *(uint *)(plVar19 + 0x2e5) = *(uint *)(plVar19 + 0x2e5) & 0xfffffff2;
        *(uint *)(plVar19 + 0x2e5) = *(uint *)(plVar19 + 0x2e5) | 2;
        FUN_1401cfc50(plVar19 + 0x2d9);
        dVar22 = (double)plVar19[0x2dc];
        auVar23._0_8_ = (double)*(float *)((longlong)param_2 + 0x1604);
        auVar23._8_8_ = 0;
        dVar21 = (dVar22 * dVar22 * dVar22) / auVar23._0_8_;
        if (dVar21 < 0.0) {
          dVar21 = (double)FUN_14014eb10();
        }
        else {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = dVar21;
          auVar23 = sqrtpd(auVar23,auVar3);
          dVar21 = auVar23._0_8_;
        }
        plVar19[0x2db] = (longlong)(dVar21 * 365.24218985);
        plVar19[0x2dc] = (longlong)(dVar22 * 4.84813681109536e-06);
        FUN_14050abe0(param_1,plVar19,param_6,2);
        if (plVar19[2] == 0) {
          FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,*param_5 + 1)
          ;
          local_108[0] = 0;
          local_108[1] = 0;
          local_108[2] = 0;
          local_108[3] = 0;
          lVar18 = -1;
          do {
            lVar18 = lVar18 + 1;
          } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar18 * 2) != 0);
          FUN_14001f2d0(local_108);
          lVar18 = param_2[2];
          if (lVar18 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          puVar16 = param_2;
          if (7 < (ulonglong)param_2[3]) {
            puVar16 = (undefined8 *)*param_2;
          }
          local_148 = (undefined8 ****)0x0;
          uStack_140 = 0;
          local_138 = 0;
          uStack_130 = 0;
          uVar14 = lVar18 + 1;
          uVar15 = 7;
          ppppuVar10 = &local_148;
          if (7 < uVar14) {
            uVar15 = uVar14 | 7;
            if (uVar15 < 0x7fffffffffffffff) {
              if (uVar15 < 10) {
                uVar15 = 10;
              }
              uVar11 = uVar15 + 1;
              if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
            else {
              uVar15 = 0x7ffffffffffffffe;
              uVar11 = 0x7fffffffffffffff;
            }
            ppppuVar10 = (undefined8 ****)FUN_14001ae20(uVar11 * 2);
            local_148 = ppppuVar10;
          }
          local_138 = uVar14;
          uStack_130 = uVar15;
          FUN_1405f3b80(ppppuVar10,puVar16,lVar18 * 2);
          *(undefined2 *)(lVar18 * 2 + (longlong)ppppuVar10) = 0x43;
          *(undefined2 *)((longlong)ppppuVar10 + uVar14 * 2) = 0;
          FUN_140023d30(&local_128);
          if (plVar19 == (longlong *)&local_128) {
            uVar14 = uStack_110;
          }
          else {
            if (7 < (ulonglong)plVar19[3]) {
              lVar18 = *plVar19;
              lVar12 = lVar18;
              if ((0xfff < plVar19[3] * 2 + 2U) &&
                 (lVar12 = *(longlong *)(lVar18 + -8), 0x1f < (lVar18 - lVar12) - 8U))
              goto LAB_1404fd258;
              thunk_FUN_14014aa00(lVar12);
            }
            *plVar19 = CONCAT62(uStack_126,local_128);
            plVar19[1] = lStack_120;
            plVar19[2] = local_118;
            plVar19[3] = uStack_110;
            local_128 = 0;
            uVar14 = 7;
          }
          if (7 < uVar14) {
            if ((0xfff < uVar14 * 2 + 2) &&
               (0x1f < (CONCAT62(uStack_126,local_128) -
                       *(longlong *)(CONCAT62(uStack_126,local_128) + -8)) - 8U)) {
LAB_1404fd258:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uStack_130) {
            if ((0xfff < uStack_130 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < (ulonglong)local_108[3]) {
            if ((0xfff < local_108[3] * 2 + 2U) &&
               (0x1f < (local_108[0] - *(longlong *)(local_108[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          plVar19[0x238] = plVar19[0x238] | 2;
        }
        uVar1 = *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24);
        uVar2 = *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x20);
        iVar17 = *param_5 * 0x21ad + *(int *)(param_1 + 0x170) * 0x2244;
        *(int *)(plVar19 + 9) = iVar17;
        iVar13 = *(int *)(param_1 + 0x170) * 0xc49 + *param_5 * 0x1938;
        *(int *)((longlong)plVar19 + 0x4c) = iVar13;
        lVar18 = *(longlong *)ThreadLocalStoragePointer;
        *(int *)(lVar18 + 0x24) = iVar17;
        *(int *)(lVar18 + 0x20) = iVar13;
        *(undefined4 *)(plVar19 + 4) = 9;
        FUN_140502710(param_1,plVar19,param_2);
        lVar18 = *(longlong *)ThreadLocalStoragePointer;
        *(undefined4 *)(lVar18 + 0x24) = uVar1;
        *(undefined4 *)(lVar18 + 0x20) = uVar2;
        dVar22 = (double)plVar19[0x2dc] / 4.84813681109536e-06;
        dVar22 = ((dVar22 * dVar22 * dVar22 * 1.0000030034893825) /
                 (double)(*(float *)(param_2 + 0x23f) + *(float *)(plVar19 + 0x23f))) /
                 3.0034893825359177e-06;
        auVar24._0_12_ = SUB1612(ZEXT816(0),0);
        auVar24._12_4_ = 0;
        if (dVar22 < 0.0) {
          dVar22 = (double)FUN_14014eb10();
        }
        else {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = dVar22;
          auVar23 = sqrtpd(auVar24,auVar4);
          dVar22 = auVar23._0_8_;
        }
        plVar19[0x2db] = (longlong)(dVar22 * 365.24218985);
        *param_5 = *param_5 + 1;
        local_178 = local_178 + 1;
      } while (local_178 < *(int *)(param_2 + 0x3a8));
    }
    *(int *)((longlong)param_2 + 0x1d34) =
         *(int *)(param_1 + 0xb8) + *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xac) + *param_5 +
         *(int *)(param_1 + 0xbc) + -1;
    if (0 < *param_5) {
      *(undefined4 *)((longlong)*param_5 * 0x37a0 + -0x1a84 + param_4) = 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x3a8) = 0;
  }
  return;
}



/* 1404fd2a0  FUN_1404fd2a0  size=2529 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2529 bytes, 536 instrs, 40 branches; api: FUN_14014aa00; callers: 1, callees:
   16 */

void FUN_1404fd2a0(longlong param_1,undefined8 *param_2,longlong param_3,int param_4,
                  longlong param_5,int *param_6,longlong param_7,longlong param_8,undefined8 param_9
                  )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  double dVar6;
  uint uVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  int iVar15;
  longlong lVar16;
  undefined8 *puVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  double dVar22;
  float fVar23;
  undefined1 auStackY_1a8 [32];
  int local_178;
  undefined8 ****local_140;
  undefined8 uStack_138;
  ulonglong local_130;
  ulonglong uStack_128;
  undefined2 local_120;
  undefined6 uStack_11e;
  longlong lStack_118;
  longlong local_110;
  ulonglong uStack_108;
  longlong local_100 [25];
  
  local_100[4] = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  lVar16 = *(longlong *)ThreadLocalStoragePointer;
  uVar1 = *(undefined4 *)(lVar16 + 0x24);
  uVar2 = *(undefined4 *)(lVar16 + 0x20);
  iVar11 = *(int *)(param_1 + 0x170);
  *(int *)(lVar16 + 0x24) = iVar11 * 0x222 + param_4 * 0xb60;
  *(int *)(lVar16 + 0x20) = iVar11 * 0x1ce + param_4 * 0x676;
  if (param_7 == 0) {
    dVar6 = (*(double *)(param_3 + 0x16e0) / 4.84813681109536e-06) *
            (1.0 - *(double *)(param_3 + 0x16e8));
  }
  else {
    fVar23 = *(float *)(param_7 + 0x11f8);
    if (fVar23 == -1e+38) {
      fVar23 = 317.8284;
    }
    dVar6 = *(double *)(param_7 + 0x16e0);
    dVar18 = (double)FUN_14013eb40((double)fVar23 / ((double)*(float *)(param_2 + 0x23f) * 3.0));
    dVar6 = (*(double *)(param_7 + 0x16e8) + 1.0 + dVar18 * 7.0) * (dVar6 / 4.84813681109536e-06);
  }
  if (param_8 == 0) {
    dVar18 = (*(double *)(param_3 + 0x16e0) / 4.84813681109536e-06) *
             (*(double *)(param_3 + 0x16e8) + 1.0);
  }
  else {
    fVar23 = 317.8284;
    if (*(float *)(param_8 + 0x11f8) != -1e+38) {
      fVar23 = *(float *)(param_8 + 0x11f8);
    }
    dVar18 = *(double *)(param_8 + 0x16e0);
    dVar20 = (double)FUN_14013eb40((double)fVar23 / ((double)*(float *)(param_2 + 0x23f) * 3.0));
    dVar18 = ((1.0 - *(double *)(param_8 + 0x16e8)) - dVar20 * 2.8) *
             (dVar18 / 4.84813681109536e-06);
  }
  local_178 = 0;
  iVar11 = *(int *)(param_3 + 0x1d3c);
  if (0 < iVar11) {
    do {
      plVar14 = (longlong *)(param_5 + (longlong)*param_6 * 0x37a0);
      *(undefined4 *)(plVar14 + 0x3a1) = *(undefined4 *)(param_3 + 0x1d08);
      *(int *)((longlong)plVar14 + 0x1d1c) =
           *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xb8) + *(int *)(param_1 + 0xac) +
           *param_6 + 1;
      iVar11 = *(int *)(param_1 + 0xdc);
      *(int *)(param_1 + 0xdc) = iVar11 + 1;
      *(int *)((longlong)plVar14 + 0x1d44) = iVar11;
      dVar19 = (double)FUN_140441b80(iVar11,0x9999999a,0,0x3fd3333333333333);
      plVar14[0x2dd] = (longlong)dVar19;
      dVar20 = dVar6 / (1.0 - dVar19);
      dVar22 = dVar18 / (dVar19 + 1.0);
      dVar19 = dVar22;
      if (dVar22 < dVar20) {
        dVar19 = dVar20;
        dVar20 = dVar22;
      }
      dVar22 = (double)FUN_140441d10(*(double *)(param_3 + 0x16e0) / 4.84813681109536e-06);
      if ((dVar20 <= dVar22) && (dVar20 = dVar19, dVar22 <= dVar19)) {
        dVar20 = dVar22;
      }
      plVar14[0x2dc] = (longlong)dVar20;
      dVar19 = (dVar20 * dVar20 * dVar20) / (double)*(float *)((longlong)param_2 + 0x1604);
      if (dVar19 < 0.0) {
        dVar19 = (double)FUN_14014eb10();
      }
      else {
        dVar19 = SQRT(dVar19);
      }
      plVar14[0x2db] = (longlong)(dVar19 * 365.24218985);
      plVar14[0x2dc] = (longlong)(dVar20 * 4.84813681109536e-06);
      uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
      plVar14[0x2e1] =
           (longlong)
           ((double)uVar7 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793);
      uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
      plVar14[0x2e0] =
           (longlong)
           ((double)uVar7 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793);
      uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
      plVar14[0x2df] =
           (longlong)
           ((double)uVar7 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793);
      lVar16 = *(longlong *)ThreadLocalStoragePointer;
      uVar7 = *(int *)(lVar16 + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar16 + 0x24) = uVar7;
      dVar20 = (double)FUN_140441d10(lVar16,SUB84(((dVar19 * 365.24218985) /
                                                  (dVar20 * 4.84813681109536e-06 * 6.283185307179586
                                                  )) * 2e-07,0));
      plVar14[0x2de] =
           (longlong)
           ((dVar20 + (2.5 - (double)uVar7 * 5.0 * 2.3283064365386963e-10)) * 0.017453292519943295);
      *(uint *)(plVar14 + 0x2e5) = *(uint *)(plVar14 + 0x2e5) & 0xfffffff2;
      *(uint *)(plVar14 + 0x2e5) = *(uint *)(plVar14 + 0x2e5) | 2;
      FUN_1401cfc50(plVar14 + 0x2d9);
      FUN_14050abe0(param_1,plVar14,param_9,2);
      if (plVar14[2] == 0) {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,*param_6 + 1);
        local_100[0] = 0;
        local_100[1] = 0;
        local_100[2] = 0;
        local_100[3] = 0;
        lVar16 = -1;
        do {
          lVar16 = lVar16 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar16 * 2) != 0);
        FUN_14001f2d0(local_100);
        lVar16 = param_2[2];
        if (lVar16 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        puVar17 = param_2;
        if (7 < (ulonglong)param_2[3]) {
          puVar17 = (undefined8 *)*param_2;
        }
        local_140 = (undefined8 ****)0x0;
        uStack_138 = 0;
        local_130 = 0;
        uStack_128 = 0;
        uVar12 = lVar16 + 1;
        uVar13 = 7;
        ppppuVar8 = &local_140;
        if (7 < uVar12) {
          uVar13 = uVar12 | 7;
          if (uVar13 < 0x7fffffffffffffff) {
            if (uVar13 < 10) {
              uVar13 = 10;
            }
            uVar9 = uVar13 + 1;
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar13 = 0x7ffffffffffffffe;
            uVar9 = 0x7fffffffffffffff;
          }
          ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar9 * 2);
          local_140 = ppppuVar8;
        }
        local_130 = uVar12;
        uStack_128 = uVar13;
        FUN_1405f3b80(ppppuVar8,puVar17,lVar16 * 2);
        *(undefined2 *)(lVar16 * 2 + (longlong)ppppuVar8) = 0x53;
        *(undefined2 *)((longlong)ppppuVar8 + uVar12 * 2) = 0;
        FUN_140023d30(&local_120);
        if (plVar14 == (longlong *)&local_120) {
          uVar12 = uStack_108;
        }
        else {
          if (7 < (ulonglong)plVar14[3]) {
            lVar16 = *plVar14;
            lVar10 = lVar16;
            if ((0xfff < plVar14[3] * 2 + 2U) &&
               (lVar10 = *(longlong *)(lVar16 + -8), 0x1f < (lVar16 - lVar10) - 8U))
            goto LAB_1404fdc47;
            thunk_FUN_14014aa00(lVar10);
          }
          *plVar14 = CONCAT62(uStack_11e,local_120);
          plVar14[1] = lStack_118;
          plVar14[2] = local_110;
          plVar14[3] = uStack_108;
          local_120 = 0;
          uVar12 = 7;
        }
        if (7 < uVar12) {
          if ((0xfff < uVar12 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_11e,local_120) -
                     *(longlong *)(CONCAT62(uStack_11e,local_120) + -8)) - 8U)) {
LAB_1404fdc47:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_128) {
          if ((0xfff < uStack_128 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_100[3]) {
          if ((0xfff < local_100[3] * 2 + 2U) &&
             (0x1f < (local_100[0] - *(longlong *)(local_100[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        plVar14[0x238] = plVar14[0x238] | 2;
      }
      uVar3 = *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24);
      uVar4 = *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x20);
      iVar15 = *(int *)(param_1 + 0x170) * 0x619 + *param_6 * 0x2cd + param_4 * 0x1e4;
      *(int *)(plVar14 + 9) = iVar15;
      iVar11 = param_4 * 0x28b + *(int *)(param_1 + 0x170) * 0x159 + *param_6 * 0x263;
      *(int *)((longlong)plVar14 + 0x4c) = iVar11;
      lVar16 = *(longlong *)ThreadLocalStoragePointer;
      *(int *)(lVar16 + 0x24) = iVar15;
      *(int *)(lVar16 + 0x20) = iVar11;
      *(undefined4 *)(plVar14 + 4) = 8;
      FUN_140502710(param_1,plVar14,param_2);
      lVar16 = *(longlong *)ThreadLocalStoragePointer;
      *(undefined4 *)(lVar16 + 0x24) = uVar3;
      *(undefined4 *)(lVar16 + 0x20) = uVar4;
      dVar20 = (double)plVar14[0x2dc] / 4.84813681109536e-06;
      dVar20 = ((dVar20 * dVar20 * dVar20 * 1.0000030034893825) /
               (double)(*(float *)(plVar14 + 0x23f) + *(float *)(param_2 + 0x23f))) /
               3.0034893825359177e-06;
      auVar21._0_12_ = SUB1612(ZEXT816(0),0);
      auVar21._12_4_ = 0;
      if (dVar20 < 0.0) {
        dVar20 = (double)FUN_14014eb10();
      }
      else {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = dVar20;
        auVar21 = sqrtpd(auVar21,auVar5);
        dVar20 = auVar21._0_8_;
      }
      plVar14[0x2db] = (longlong)(dVar20 * 365.24218985);
      *param_6 = *param_6 + 1;
      local_178 = local_178 + 1;
      iVar11 = *(int *)(param_3 + 0x1d3c);
    } while (local_178 < iVar11);
  }
  *(int *)((longlong)param_2 + 0x1d3c) = *(int *)((longlong)param_2 + 0x1d3c) + iVar11;
  *(int *)((longlong)param_2 + 0x1d34) =
       *(int *)(param_1 + 0xb8) + *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xac) +
       *param_6 + -1;
  if (0 < *param_6) {
    *(undefined4 *)((longlong)*param_6 * 0x37a0 + -0x1a84 + param_5) = 0xffffffff;
  }
  lVar16 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar16 + 0x24) = uVar1;
  *(undefined4 *)(lVar16 + 0x20) = uVar2;
  return;
}



/* 1404fdc90  FUN_1404fdc90  size=10845 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 10845 bytes, 2244 instrs, 199 branches; api: FUN_14014aa00; callers: 2,
   callees: 35 */

ulonglong FUN_1404fdc90(longlong param_1,undefined8 *param_2,int param_3,longlong param_4,
                       int *param_5,longlong param_6,longlong param_7,longlong param_8)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 ******ppppppuVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  bool bVar13;
  uint uVar14;
  int iVar15;
  undefined8 *******pppppppuVar16;
  longlong *plVar17;
  ulonglong *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  longlong lVar24;
  undefined8 ******ppppppuVar25;
  ulonglong uVar26;
  int iVar27;
  longlong lVar28;
  byte bVar29;
  ulonglong uVar30;
  undefined8 *puVar31;
  double *pdVar32;
  int iVar33;
  int iVar34;
  undefined8 *puVar35;
  uint uVar36;
  float *pfVar37;
  ulonglong *puVar38;
  int iVar39;
  bool bVar40;
  float fVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  ulonglong uVar47;
  undefined8 uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined8 extraout_XMM0_Qb;
  double dVar53;
  undefined1 auVar54 [16];
  undefined4 uVar55;
  undefined4 uVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  float fVar60;
  float fVar61;
  undefined1 auStackY_3c8 [32];
  int local_384;
  int local_37c;
  int local_378;
  undefined8 *local_370;
  uint local_368;
  int local_364;
  int local_360;
  longlong local_348;
  longlong local_328;
  ulonglong local_320;
  int *local_2d8;
  float local_2d0;
  double local_2c8;
  double local_2a0;
  double local_298;
  double local_290;
  undefined8 local_278 [34];
  undefined8 local_168;
  longlong lStack_160;
  ulonglong local_158;
  ulonglong uStack_150;
  undefined8 *******local_148;
  longlong lStack_140;
  longlong local_138;
  ulonglong uStack_130;
  undefined8 *******local_128;
  ulonglong uStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  undefined1 local_108 [32];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_3c8;
  lVar28 = *(longlong *)ThreadLocalStoragePointer;
  uVar2 = *(undefined4 *)(lVar28 + 0x24);
  uVar3 = *(undefined4 *)(lVar28 + 0x20);
  uVar21 = *(int *)(param_1 + 0x170) * -0x1b07a060 + param_3 * -0x45250d49 + 0x3c6ef35f;
  uVar21 = (uVar21 / 0xffffffff + uVar21) * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar28 + 0x24) = uVar21;
  *(uint *)(lVar28 + 0x20) = uVar21 / 0xffffffff + uVar21;
  local_168 = (undefined8 *)0x7fffffffffffffff;
  lStack_160 = 0x7fffffffffffffff;
  dVar58 = 1e+38;
  fVar61 = *(float *)(param_2 + 0x23f);
  if (param_6 == 0) {
    dVar53 = 1e+38;
  }
  else {
    dVar53 = (double)FUN_1401cda00(param_2 + 0x2d9,(ulonglong)uVar21 % 0xffffffff);
    dVar42 = (double)FUN_1401cd990(param_6 + 0x16c8);
    auVar49._0_8_ = (double)(*(float *)(param_6 + 0x11f8) / fVar61) / 0.05;
    auVar49._8_8_ = 0;
    if (auVar49._0_8_ < 0.0) {
      dVar43 = (double)FUN_14014eb10();
    }
    else {
      auVar49 = sqrtpd(ZEXT816(0),auVar49);
      dVar43 = auVar49._0_8_;
    }
    dVar53 = ABS(dVar53 / 3.240779289444365e-14 - dVar42 / 3.240779289444365e-14) / (dVar43 + 1.0);
  }
  if (param_7 != 0) {
    dVar42 = (double)FUN_1401cd990(param_2 + 0x2d9);
    dVar43 = (double)FUN_1401cda00(param_7 + 0x16c8);
    dVar58 = (double)(*(float *)(param_7 + 0x11f8) / fVar61) / 0.05;
    if (dVar58 < 0.0) {
      dVar58 = (double)FUN_14014eb10();
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar58;
      auVar49 = sqrtpd(ZEXT816(0),auVar6);
      dVar58 = auVar49._0_8_;
    }
    dVar58 = ABS(dVar42 / 3.240779289444365e-14 - dVar43 / 3.240779289444365e-14) / (dVar58 + 1.0);
  }
  bVar13 = false;
  local_2d0 = 0.1;
  if (((byte)*(undefined4 *)(param_2 + 0x2e5) & 0xf) < 2) {
    uVar21 = uVar21 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar28 + 0x24) = uVar21;
    if (0.3 <= (float)uVar21 * 2.3283064e-10) {
      uVar21 = uVar21 * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar28 + 0x24) = uVar21;
      dVar42 = (double)((float)uVar21 * 0.9 * 2.3283064e-10 + 0.1) * 1000000.0;
      bVar13 = true;
    }
    else {
      dVar42 = 150000000.0;
    }
  }
  else {
    dVar43 = (double)FUN_1401cda00(param_2 + 0x2d9);
    dVar42 = (double)FUN_14013eb40((double)(fVar61 / *(float *)(param_8 + 0x11f8)) / 3.0);
    dVar42 = dVar42 * (dVar43 / 3.240779289444365e-14);
  }
  uVar22 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  uVar21 = uVar22 * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar21;
  dVar43 = ((double)uVar21 * 0.069 * 2.3283064365386963e-10 + 0.444) / 365.24218985;
  dVar43 = (double)FUN_14013eb40((dVar43 * dVar43 * (double)*(float *)(param_2 + 0x23f)) /
                                 332947.0745939698);
  dVar11 = (dVar43 * 4.84813681109536e-06) / 3.240779289444365e-14;
  fVar61 = *(float *)(param_2 + 0x23f);
  dVar43 = (double)param_2[0x2dd];
  dVar10 = (double)*(float *)(param_2 + 0x222);
  dVar12 = dVar42 * 0.2;
  if (dVar42 * 0.2 <= dVar10 * 4.5) {
    dVar12 = dVar10 * 4.5;
  }
  if (dVar53 <= dVar58) {
    dVar58 = dVar53;
  }
  local_290 = 1.0764;
  local_2c8 = 0.9309;
  dVar53 = (1.0 - dVar43 * 1.0764) * 0.9309 * dVar42;
  if (dVar58 <= dVar53) {
    dVar53 = dVar58;
  }
  fVar41 = (float)FUN_1405eca10(fVar61 / 0.0123);
  dVar57 = (double)(fVar41 * 2190.0564);
  if ((double)(fVar41 * 2190.0564) <= dVar10 * 2.3) {
    dVar57 = dVar10 * 2.3;
  }
  if (dVar11 <= dVar57) {
    dVar11 = dVar57;
  }
  dVar57 = dVar42 * 0.05;
  dVar44 = dVar12;
  if (dVar10 * 90.0 <= dVar12) {
    dVar44 = dVar10 * 90.0;
  }
  uVar55 = 0;
  uVar56 = 0x4156e360;
  if (dVar44 <= 6000000.0) {
    uVar55 = SUB84(dVar44,0);
    uVar56 = (undefined4)((ulonglong)dVar44 >> 0x20);
  }
  if ((double)CONCAT44(uVar56,uVar55) <= dVar57) {
    dVar57 = (double)CONCAT44(uVar56,uVar55);
  }
  lVar28 = *(longlong *)ThreadLocalStoragePointer;
  uVar21 = *(int *)(lVar28 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar28 + 0x24) = uVar21;
  dVar10 = ((double)uVar21 * 2.3283064365386963e-10 + 1.3) * dVar10;
  local_2a0 = 1.0305;
  local_298 = 0.4895;
  dVar43 = (1.0 - dVar43 * 1.0305) * 0.4895 * dVar42;
  if (dVar58 <= dVar43) {
    dVar43 = dVar58;
  }
  if (dVar43 <= dVar10) {
    *(undefined4 *)((longlong)param_2 + 0x1d2c) = 0;
    *(undefined4 *)(param_2 + 0x3a7) = 0;
    param_2[0x238] = param_2[0x238] & 0xffffffffffffefff;
    lVar28 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined4 *)(lVar28 + 0x24) = uVar2;
    *(undefined4 *)(lVar28 + 0x20) = uVar3;
    return (ulonglong)(uint3)((uint)uVar2 >> 8) << 8;
  }
  fVar41 = (float)FUN_140443d50();
  uVar21 = uVar21 * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar28 + 0x24) = uVar21;
  uVar47 = param_2[0x238];
  bVar40 = (uVar47 & 0x1000) != 0;
  if ((uVar47 & 0x1000) == 0) {
    uVar23 = uVar21 * 0x19660d + 0x3c6ef35f;
    if (*(float *)((longlong)param_2 + 0x146c) + *(float *)(param_2 + 0x28d) <= 0.0) {
      iVar39 = (uVar23 / 5) * 5;
    }
    else {
      iVar39 = (uVar23 / 10) * 10;
    }
    *(uint *)(lVar28 + 0x24) = uVar23;
    iVar15 = *(int *)((longlong)param_2 + 0x1d2c);
    local_384 = iVar15 + -1;
    iVar27 = uVar23 - iVar39;
    if (local_384 <= (int)(uVar23 - iVar39)) goto LAB_1404fe33e;
  }
  else {
    local_384 = *(int *)(param_2 + 0x3a7);
    iVar15 = *(int *)((longlong)param_2 + 0x1d2c);
    *(int *)(param_2 + 0x3a7) = iVar15 - local_384;
LAB_1404fe33e:
    iVar27 = local_384;
  }
  local_384 = iVar27;
  local_2d8 = (int *)((longlong)param_2 + 0x1d2c);
  dVar58 = (dVar11 - dVar10) / (double)(local_384 + 1);
  if (local_384 == 0) {
    bVar40 = false;
    param_2[0x238] = uVar47 & 0xffffffffffffefff;
LAB_1404fe37b:
    local_368 = 1;
    dVar43 = dVar11;
  }
  else {
    if ((uVar47 & 0x1000) != 0) goto LAB_1404fe37b;
    local_368 = 0;
    dVar43 = dVar10;
  }
  iVar39 = 0;
  dVar44 = (dVar11 * 3.240779289444365e-14) / 4.84813681109536e-06;
  dVar44 = (dVar44 * dVar44 * dVar44 * 332947.0745939698) / (double)fVar61;
  if (dVar44 < 0.0) {
    dVar44 = (double)FUN_14014eb10();
  }
  else {
    dVar44 = SQRT(dVar44);
  }
  dVar44 = dVar44 * 365.24218985;
  *(undefined4 *)((longlong)param_2 + 0x1d5c) = 0;
  iVar27 = *param_5;
  local_37c = 0;
  local_360 = 1;
  local_364 = 1;
  local_320 = 7;
  if (0 < iVar15 + -1) {
    do {
      fVar61 = 0.05;
      fVar60 = 1.0;
      if (local_368 == 3) {
        if (dVar11 <= dVar43) break;
      }
      else if (dVar53 < dVar43) {
        if (!bVar40) break;
        local_368 = 3;
        dVar43 = dVar10;
      }
      uVar23 = local_368;
      lVar28 = (longlong)*param_5 * 0x37a0 + param_4;
      *(int *)(lVar28 + 0x1d08) = param_3 + *(int *)(param_1 + 0xac);
      if (iVar39 == 0) {
        *(int *)(param_2 + 0x3a4) = *(int *)(param_1 + 0xac) + *param_5 + *(int *)(param_1 + 0xb4);
      }
      *(int *)(lVar28 + 0x1d1c) = *(int *)(param_1 + 0xac) + *param_5 + *(int *)(param_1 + 0xb4) + 1
      ;
      iVar15 = *(int *)(param_1 + 0xdc);
      *(int *)(param_1 + 0xdc) = iVar15 + 1;
      *(int *)(lVar28 + 0x1d44) = iVar15;
      *(double *)(lVar28 + 0x16e0) = dVar43;
      if (local_368 == 0) {
        *(undefined4 *)(lVar28 + 0x20) = 7;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(double *)(lVar28 + 0x16f0) =
             ((double)uVar14 * 0.03 * 2.3283064365386963e-10 - 0.015) * 0.017453292519943295;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(double *)(lVar28 + 0x16e8) = (double)uVar14 * 0.0001 * 2.3283064365386963e-10;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        dVar43 = dVar43 + ((double)uVar14 * 1.8 * 2.3283064365386963e-10 + 0.2) * dVar58;
        if ((local_384 <= iVar39) || (dVar11 <= dVar43)) {
          local_368 = 1;
          dVar43 = dVar11;
        }
      }
      else if (local_368 == 1) {
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        uVar55 = 7;
        if (0.05 <= (float)uVar14 * 2.3283064e-10) {
          uVar55 = 5;
        }
        *(undefined4 *)(lVar28 + 0x20) = uVar55;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(double *)(lVar28 + 0x16f0) =
             ((double)uVar14 * 3.0 * 2.3283064365386963e-10 - 1.5) * 0.017453292519943295;
        if (bVar13) {
          fVar61 = local_2d0;
        }
        else {
          fVar61 = 0.01;
        }
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        uVar36 = uVar14 * 0x19660d + 0x3c6ef35f;
        dVar43 = (double)uVar36;
        if (fVar61 <= (float)uVar14 * 2.3283064e-10) {
          dVar43 = dVar43 * 0.05 * 2.3283064365386963e-10;
        }
        else {
          dVar43 = dVar43 * 0.7 * 2.3283064365386963e-10 + 0.05;
        }
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar36;
        *(double *)(lVar28 + 0x16e8) = dVar43;
        dVar43 = (*(double *)(lVar28 + 0x16e0) / (double)*(float *)(param_2 + 0x222) -
                 (double)fVar41) * (double)((float)uVar21 * 2.3283064e-10 * 1.5644);
        dVar43 = (double)FUN_14014dba0(dVar43 * dVar43 * -0.009999999776482582);
        fVar60 = (float)dVar43;
        if (fVar60 <= 1e-05) {
          fVar60 = 1e-05;
        }
        dVar44 = dVar44 * ((double)uVar22 * 0.6500000000000001 * 2.3283064365386963e-10 + 1.59);
        dVar43 = (double)FUN_14013eb40(((dVar44 / 365.24218985) * (dVar44 / 365.24218985) *
                                       (double)*(float *)(param_2 + 0x23f)) / 332947.0745939698);
        dVar43 = (dVar43 * 4.84813681109536e-06) / 3.240779289444365e-14;
        if (dVar57 < dVar43) {
          local_368 = 2;
          dVar43 = dVar12;
        }
      }
      else if (local_368 == 2) {
        if (!bVar13) {
          fVar61 = 0.005;
        }
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        uVar55 = 7;
        if ((float)uVar14 * 2.3283064e-10 < fVar61) {
          uVar55 = 5;
        }
        *(undefined4 *)(lVar28 + 0x20) = uVar55;
        *(ulonglong *)(lVar28 + 0x11c0) = *(ulonglong *)(lVar28 + 0x11c0) | 0x2000000000;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        uVar36 = uVar14 * 0x19660d + 0x3c6ef35f;
        dVar45 = (double)uVar36;
        if (0.8 <= (float)uVar14 * 2.3283064e-10) {
          dVar45 = dVar45 * 110.0;
          dVar46 = 55.0;
        }
        else {
          dVar45 = dVar45 * 100.0;
          dVar46 = 230.0;
        }
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar36;
        *(double *)(lVar28 + 0x16f0) =
             (dVar46 - dVar45 * 2.3283064365386963e-10) * 0.017453292519943295;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(double *)(lVar28 + 0x16e8) = (double)uVar14 * 0.5 * 2.3283064365386963e-10;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        dVar43 = dVar43 + (double)uVar14 * 70000.0 * 2.3283064365386963e-10 + 30000.0;
        if ((bVar40) && (*(int *)(param_2 + 0x3a7) <= iVar39)) {
          local_368 = 3;
          dVar43 = dVar10;
        }
      }
      else if (local_368 == 3) {
        *(undefined4 *)(lVar28 + 0x20) = 8;
        *(ulonglong *)(lVar28 + 0x11c0) = *(ulonglong *)(lVar28 + 0x11c0) | 0x2000;
        local_37c = local_37c + 1;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(double *)(lVar28 + 0x16f0) =
             ((double)uVar14 * 3.0 * 2.3283064365386963e-10 - 1.5) * 0.017453292519943295;
        *(undefined8 *)(lVar28 + 0x16e8) = 0;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        dVar43 = dVar43 + ((double)uVar14 * 1.8 * 2.3283064365386963e-10 + 0.2) * dVar58;
      }
      if (1.5707963267948966 <=
          (double)CONCAT44((uint)((ulonglong)*(undefined8 *)(lVar28 + 0x16f0) >> 0x20) &
                           local_168._4_4_,(uint)*(undefined8 *)(lVar28 + 0x16f0) & (uint)local_168)
         ) {
        dVar59 = *(double *)(lVar28 + 0x16e8) * 0.9812;
        dVar46 = local_2c8;
        dVar45 = local_290;
      }
      else {
        dVar59 = *(double *)(lVar28 + 0x16e8) * 0.2738;
        dVar46 = local_298;
        dVar45 = local_2a0;
      }
      if (*(double *)(lVar28 + 0x16e0) <=
          ((1.0 - (double)param_2[0x2dd] * dVar45) - dVar59) * dVar42 * dVar46) {
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(double *)(lVar28 + 0x16f8) =
             (double)uVar14 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(double *)(lVar28 + 0x1708) =
             (double)uVar14 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(double *)(lVar28 + 0x1700) =
             (double)uVar14 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793;
        *(uint *)(lVar28 + 0x1728) = *(uint *)(lVar28 + 0x1728) & 0xfffffff2;
        *(uint *)(lVar28 + 0x1728) = *(uint *)(lVar28 + 0x1728) | 2;
        FUN_1401cfc50(lVar28 + 0x16c8);
        dVar45 = *(double *)(lVar28 + 0x16e0) * 3.240779289444365e-14;
        *(double *)(lVar28 + 0x16e0) = dVar45;
        dVar45 = dVar45 / 4.84813681109536e-06;
        dVar45 = (dVar45 * dVar45 * dVar45) / (double)(*(float *)(param_2 + 0x23f) * 3.0034894e-06);
        auVar50._0_12_ = SUB1612(ZEXT816(0),0);
        auVar50._12_4_ = 0;
        if (dVar45 < 0.0) {
          dVar45 = (double)FUN_14014eb10();
        }
        else {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = dVar45;
          auVar49 = sqrtpd(auVar50,auVar8);
          dVar45 = auVar49._0_8_;
        }
        *(double *)(lVar28 + 0x16d8) = dVar45 * 365.24218985;
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(float *)(lVar28 + 0x1248) =
             ((float)uVar14 * 0.2 * 2.3283064e-10 + 0.9) * *(float *)(param_2 + 0x249);
        uVar14 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar14;
        *(float *)(lVar28 + 0x1838) =
             ((float)uVar14 * 0.2 * 2.3283064e-10 + 0.9) * *(float *)(param_2 + 0x307);
        uVar55 = *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24);
        uVar56 = *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x20);
        iVar33 = *param_5 * 0x1e7 + *(int *)(param_1 + 0x170) * 0x85e + param_3 * 0x2de;
        *(int *)(lVar28 + 0x48) = iVar33;
        iVar15 = *param_5 * 0xa5e + *(int *)(param_1 + 0x170) * 0xc52 + param_3 * 0xc8b;
        *(int *)(lVar28 + 0x4c) = iVar15;
        lVar24 = *(longlong *)ThreadLocalStoragePointer;
        *(int *)(lVar24 + 0x24) = iVar33;
        *(int *)(lVar24 + 0x20) = iVar15;
        FUN_140501990(param_1,lVar28,param_2,fVar60);
        lVar24 = *(longlong *)ThreadLocalStoragePointer;
        *(undefined4 *)(lVar24 + 0x24) = uVar55;
        *(undefined4 *)(lVar24 + 0x20) = uVar56;
        if (uVar23 != 3) {
          fVar61 = (float)FUN_1405eca10(*(float *)(param_2 + 0x23f) / *(float *)(lVar28 + 0x11f8));
          dVar45 = (double)(fVar61 * *(float *)(lVar28 + 0x1110) * 1.26);
          if (*(int *)(lVar28 + 0x20) == 5) {
            dVar45 = dVar45 * 3.0;
          }
          dVar46 = (double)FUN_1401cda00(lVar28 + 0x16c8);
          if (dVar46 / 3.240779289444365e-14 <= dVar45) {
            FUN_14050fe30(dVar46 / 3.240779289444365e-14,lVar28);
            iVar39 = iVar39 + -1;
            goto LAB_1404ff191;
          }
        }
        dVar45 = *(double *)(lVar28 + 0x16e0) / 4.84813681109536e-06;
        auVar51._0_8_ =
             (double)((*(float *)(lVar28 + 0x11f8) + *(float *)(param_2 + 0x23f)) * 3.0034894e-06);
        auVar51._8_8_ = 0;
        dVar45 = (dVar45 * dVar45 * dVar45 * 1.0000030034893825) / auVar51._0_8_;
        if (dVar45 < 0.0) {
          dVar45 = (double)FUN_14014eb10();
        }
        else {
          auVar9._8_8_ = 0;
          auVar9._0_8_ = dVar45;
          auVar49 = sqrtpd(auVar51,auVar9);
          dVar45 = auVar49._0_8_;
        }
        *(double *)(lVar28 + 0x16d8) = dVar45 * 365.24218985;
        uVar47 = FUN_140509e60(param_1,lVar28,param_2,0);
        if ((*param_5 != iVar27) && (uVar23 < 2)) {
          lVar24 = (longlong)*param_5 * 0x37a0;
          fVar61 = *(float *)(lVar24 + -0x2690 + param_4) + *(float *)(lVar28 + 0x1110);
          uVar47 = (ulonglong)(uint)fVar61;
          if ((1.0 - *(double *)(lVar28 + 0x16e8)) * *(double *)(lVar28 + 0x16e0) -
              (*(double *)(lVar24 + -0x20b8 + param_4) + 1.0) *
              *(double *)(lVar24 + -0x20c0 + param_4) <
              (double)fVar61 * 10.0 * 3.240779289444365e-14) {
            FUN_14050fe30(lVar24,lVar28);
            iVar39 = iVar39 + -1;
            goto LAB_1404ff191;
          }
        }
        if (*(longlong *)(lVar28 + 0x10) == 0) {
          *(ulonglong *)(lVar28 + 0x11c0) = *(ulonglong *)(lVar28 + 0x11c0) | 2;
          if ((*(uint *)(param_1 + 0x198) & 0x800) == 0) {
            if (param_2[2] == 0x7ffffffffffffffe) goto LAB_1405006d7;
            FUN_140025080(&local_148);
            FUN_14001cba0(lVar28,&local_148);
            FUN_14001b890(&local_148);
          }
          if ((*(uint *)(lVar28 + 0x11c0) >> 0xd & 1) == 0) {
            if (*(int *)(lVar28 + 0x20) == 5) {
              puVar20 = (undefined8 *)FUN_140435310(local_108,local_364);
              puVar19 = puVar20 + 2;
              if (7 < (ulonglong)puVar20[3]) {
                puVar20 = (undefined8 *)*puVar20;
              }
              FUN_1400225a0(lVar28,puVar20,*puVar19);
              local_364 = local_364 + 1;
            }
            else {
              iVar15 = local_360 + 1;
              uVar48 = FUN_140435310(local_108,local_360);
              plVar17 = (longlong *)FUN_140023f10(uVar48,0,&DAT_1406c5280,1);
              local_148 = (undefined8 *******)*plVar17;
              lStack_140 = plVar17[1];
              local_138 = plVar17[2];
              uStack_130 = plVar17[3];
              plVar17[2] = 0;
              plVar17[3] = 7;
              *(undefined2 *)plVar17 = 0;
              pppppppuVar16 = &local_148;
              if (7 < uStack_130) {
                pppppppuVar16 = local_148;
              }
              FUN_1400225a0(lVar28,pppppppuVar16,local_138);
              local_360 = iVar15;
              if (7 < uStack_130) {
                FUN_14001b830(&local_148,local_148);
              }
            }
          }
          else {
            uVar48 = FUN_140435310(local_108,local_37c);
            plVar17 = (longlong *)FUN_140023f10(uVar48,0,&DAT_140687dec,1);
            local_148 = (undefined8 *******)*plVar17;
            lStack_140 = plVar17[1];
            local_138 = plVar17[2];
            uStack_130 = plVar17[3];
            plVar17[2] = 0;
            plVar17[3] = 7;
            *(undefined2 *)plVar17 = 0;
            pppppppuVar16 = &local_148;
            if (7 < uStack_130) {
              pppppppuVar16 = local_148;
            }
            FUN_1400225a0(lVar28,pppppppuVar16,local_138);
            if (7 < uStack_130) {
              FUN_14001b830(&local_148,local_148);
            }
          }
          uVar47 = FUN_14001b890(local_108);
        }
        FUN_1405097b0(uVar47,param_2);
        *param_5 = *param_5 + 1;
      }
      else {
        FUN_14050fe30(*(double *)(lVar28 + 0x16e0),lVar28);
        iVar39 = iVar39 + -1;
      }
LAB_1404ff191:
      iVar39 = iVar39 + 1;
    } while (iVar39 < *local_2d8 + -1);
  }
  *(int *)((longlong)param_2 + 0x1d2c) = iVar39 + 1;
  *(undefined4 *)(param_2 + 0x3a7) = 0;
  iVar27 = iVar27 + iVar39;
  if (1 < iVar27 + 1) {
    *(undefined4 *)((longlong)iVar27 * 0x37a0 + -0x1a84 + param_4) = 0xffffffff;
  }
  iVar39 = *(int *)((longlong)param_2 + 0x1d2c);
  iVar33 = *param_5 - iVar39;
  iVar34 = iVar33 + 1;
  fVar61 = 0.0;
  iVar15 = -1;
  iVar27 = 0;
  if (0 < iVar39 + -1) {
    pfVar37 = (float *)((longlong)iVar34 * 0x37a0 + 0x11f8 + param_4);
    do {
      if (fVar61 < *pfVar37) {
        iVar15 = iVar27;
        fVar61 = *pfVar37;
      }
      iVar27 = iVar27 + 1;
      pfVar37 = pfVar37 + 0xde8;
    } while (iVar27 < iVar39 + -1);
  }
  if (fVar61 == 0.0) {
    fVar61 = 1e+38;
  }
  else {
    fVar61 = *(float *)(param_2 + 0x23f) / fVar61;
  }
  bVar29 = 0;
  if (fVar61 <= 50.0) {
    uVar55 = *(undefined4 *)(param_2 + 0x3a1);
    uVar56 = *(undefined4 *)((longlong)param_2 + 0x1d1c);
    uVar4 = *(undefined4 *)(param_2 + 0x3a2);
    puVar19 = param_2 + 0x2d9;
    lVar28 = 2;
    puVar20 = local_278;
    do {
      uVar48 = puVar19[1];
      *puVar20 = *puVar19;
      puVar20[1] = uVar48;
      uVar48 = puVar19[3];
      puVar20[2] = puVar19[2];
      puVar20[3] = uVar48;
      uVar48 = puVar19[5];
      puVar20[4] = puVar19[4];
      puVar20[5] = uVar48;
      uVar48 = puVar19[7];
      puVar20[6] = puVar19[6];
      puVar20[7] = uVar48;
      uVar48 = puVar19[9];
      puVar20[8] = puVar19[8];
      puVar20[9] = uVar48;
      uVar48 = puVar19[0xb];
      puVar20[10] = puVar19[10];
      puVar20[0xb] = uVar48;
      uVar48 = puVar19[0xd];
      puVar20[0xc] = puVar19[0xc];
      puVar20[0xd] = uVar48;
      puVar31 = puVar20 + 0x10;
      uVar48 = puVar19[0xf];
      puVar20[0xe] = puVar19[0xe];
      puVar20[0xf] = uVar48;
      puVar19 = puVar19 + 0x10;
      lVar28 = lVar28 + -1;
      puVar20 = puVar31;
    } while (lVar28 != 0);
    *puVar31 = *puVar19;
    if (iVar15 != 1) {
      lVar28 = (longlong)(iVar15 + iVar34) * 0x37a0 + param_4;
      FUN_1400637e0((longlong)(iVar33 + 2) * 0x37a0 + param_4,lVar28);
      FUN_1404cfcf0(lVar28);
      *(undefined8 *)(lVar28 + 0x11c0) = 0;
    }
    puVar31 = (undefined8 *)(param_4 + (longlong)(iVar33 + 2) * 0x37a0);
    puVar35 = (undefined8 *)((longlong)iVar34 * 0x37a0 + param_4);
    FUN_1400637e0(puVar35,param_2);
    FUN_1404cfcf0(param_2);
    param_2[0x238] = 0;
    *(int *)(puVar31 + 0x3a1) = *(int *)(param_1 + 0xac) + param_3;
    *(int *)(puVar35 + 0x3a1) = *(int *)(param_1 + 0xac) + param_3;
    puVar19 = puVar31 + 0x2d9;
    lVar28 = 2;
    puVar20 = puVar35 + 0x2d9;
    do {
      uVar48 = puVar19[1];
      *puVar20 = *puVar19;
      puVar20[1] = uVar48;
      uVar48 = puVar19[3];
      puVar20[2] = puVar19[2];
      puVar20[3] = uVar48;
      uVar48 = puVar19[5];
      puVar20[4] = puVar19[4];
      puVar20[5] = uVar48;
      uVar48 = puVar19[7];
      puVar20[6] = puVar19[6];
      puVar20[7] = uVar48;
      uVar48 = puVar19[9];
      puVar20[8] = puVar19[8];
      puVar20[9] = uVar48;
      uVar48 = puVar19[0xb];
      puVar20[10] = puVar19[10];
      puVar20[0xb] = uVar48;
      uVar48 = puVar19[0xd];
      puVar20[0xc] = puVar19[0xc];
      puVar20[0xd] = uVar48;
      puVar1 = puVar20 + 0x10;
      uVar48 = puVar19[0xf];
      puVar20[0xe] = puVar19[0xe];
      puVar20[0xf] = uVar48;
      puVar19 = puVar19 + 0x10;
      lVar28 = lVar28 + -1;
      puVar20 = puVar1;
    } while (lVar28 != 0);
    *puVar1 = *puVar19;
    puVar35[0x2e0] = (double)puVar35[0x2e0] + 3.141592653589793;
    uVar48 = FUN_1401cfc50();
    *(uint *)((longlong)puVar35 + 0x165c) = *(uint *)((longlong)puVar35 + 0x165c) & 0xfffffffc;
    *(uint *)((longlong)puVar31 + 0x165c) = *(uint *)((longlong)puVar31 + 0x165c) & 0xfffffffc;
    *(undefined4 *)(puVar35 + 0x243) = 0;
    *(undefined4 *)(puVar31 + 0x243) = 0;
    *(undefined4 *)((longlong)puVar35 + 0x15c) = 0xfe967699;
    *(undefined4 *)(puVar35 + 0x2e) = 0xfe967699;
    *(undefined4 *)((longlong)puVar31 + 0x15c) = 0xfe967699;
    *(undefined4 *)(puVar31 + 0x2e) = 0xfe967699;
    uVar48 = FUN_140509c10(uVar48,puVar35,puVar31);
    FUN_140509c10(uVar48,puVar31,puVar35);
    uVar48 = FUN_1405099c0(param_1);
    FUN_1405097b0(uVar48,puVar35,puVar31);
    puVar35[0x2dd] = puVar31[0x2dd];
    FUN_140512d50(param_1,puVar35);
    FUN_140512d50(param_1,puVar31);
    fVar41 = (float)(double)puVar31[0x2dc];
    dVar58 = (double)((*(float *)(puVar31 + 0x23f) * fVar41) /
                     (*(float *)(puVar31 + 0x23f) + *(float *)(puVar35 + 0x23f)));
    puVar35[0x2dc] = dVar58;
    puVar31[0x2dc] = (double)fVar41 - dVar58;
    puVar19 = local_278;
    lVar28 = 2;
    puVar20 = param_2 + 0x2d9;
    do {
      uVar48 = puVar19[1];
      *puVar20 = *puVar19;
      puVar20[1] = uVar48;
      uVar48 = puVar19[3];
      puVar20[2] = puVar19[2];
      puVar20[3] = uVar48;
      uVar48 = puVar19[5];
      puVar20[4] = puVar19[4];
      puVar20[5] = uVar48;
      uVar48 = puVar19[7];
      puVar20[6] = puVar19[6];
      puVar20[7] = uVar48;
      uVar48 = puVar19[9];
      puVar20[8] = puVar19[8];
      puVar20[9] = uVar48;
      uVar48 = puVar19[0xb];
      puVar20[10] = puVar19[10];
      puVar20[0xb] = uVar48;
      uVar48 = puVar19[0xd];
      puVar20[0xc] = puVar19[0xc];
      puVar20[0xd] = uVar48;
      puVar1 = puVar20 + 0x10;
      uVar48 = puVar19[0xf];
      puVar20[0xe] = puVar19[0xe];
      puVar20[0xf] = uVar48;
      puVar19 = puVar19 + 0x10;
      lVar28 = lVar28 + -1;
      puVar20 = puVar1;
    } while (lVar28 != 0);
    *puVar1 = *puVar19;
    *(undefined4 *)(param_2 + 4) = 1;
    param_2[0x28d] = 0;
    param_2[0x28e] = 0;
    param_2[0x28f] = 0;
    *(undefined4 *)(param_2 + 5) = 7;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 7;
    *(undefined4 *)(param_2 + 6) = 5;
    *(undefined4 *)((longlong)param_2 + 0x34) = 9;
    *(undefined4 *)(param_2 + 7) = 6;
    *(undefined4 *)((longlong)param_2 + 0x3c) = 10;
    *(float *)(param_2 + 0x23f) = *(float *)(puVar35 + 0x23f) + *(float *)(puVar31 + 0x23f);
    *(undefined4 *)(param_2 + 0x3a1) = uVar55;
    *(undefined4 *)((longlong)param_2 + 0x1d1c) = uVar56;
    *(undefined4 *)(param_2 + 0x3a2) = uVar4;
    *(undefined4 *)((longlong)param_2 + 0x1d2c) = 2;
    *(int *)(param_2 + 0x3a4) = *(int *)(param_1 + 0xac) + iVar34 + *(int *)(param_1 + 0xb4);
    *(int *)((longlong)puVar35 + 0x1d1c) =
         *(int *)(param_1 + 0xac) + iVar34 + *(int *)(param_1 + 0xb4) + 1;
    *(undefined4 *)((longlong)puVar31 + 0x1d1c) = 0xffffffff;
    *(undefined4 *)((longlong)puVar35 + 0x1d2c) = 0;
    *(undefined4 *)((longlong)puVar31 + 0x1d2c) = 0;
    *(undefined4 *)(puVar35 + 0x3a4) = 0xffffffff;
    *(undefined4 *)(puVar31 + 0x3a4) = 0xffffffff;
    uVar21 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar21;
    iVar33 = iVar33 + 3;
    fVar60 = (float)uVar21 * 2.3283064e-10;
    auVar52 = ZEXT416((uint)fVar60);
    if (fVar60 <= _DAT_14075f8f8) {
      local_37c = 0;
      local_360 = 1;
      iVar39 = (fVar61 <= 20.0 ^ 1) + 1;
      local_364 = 1;
      local_348 = (longlong)iVar33;
      iVar15 = 0;
      if (iVar33 < *param_5) {
        puVar38 = (ulonglong *)(param_4 + 0x18 + local_348 * 0x37a0);
        pdVar32 = (double *)(param_4 + 0x16e0 + local_348 * 0x37a0);
        local_384 = iVar33;
        local_378 = iVar39;
        local_328 = local_348;
        do {
          if (((byte)*(undefined4 *)(pdVar32 + 9) & 0xf) < 2) {
            auVar54._0_8_ = pdVar32[1] * pdVar32[1];
            auVar54._8_8_ = 0;
            dVar58 = pdVar32[-1] * pdVar32[-1] + *pdVar32 * *pdVar32 + auVar54._0_8_;
            if (dVar58 < 0.0) {
              dVar58 = (double)FUN_14014eb10();
            }
            else {
              auVar7._8_8_ = 0;
              auVar7._0_8_ = dVar58;
              auVar49 = sqrtpd(auVar54,auVar7);
              dVar58 = auVar49._0_8_;
            }
          }
          else {
            dVar58 = *pdVar32;
            if (pdVar32[1] != 1.0) {
              dVar58 = dVar58 * (1.0 - pdVar32[1]);
            }
          }
          if ((double)fVar41 * 3.0 < dVar58) {
            *(int *)((longlong)puVar38 + -0x1a9c) =
                 *(int *)(param_1 + 0xac) + iVar33 + *(int *)(param_1 + 0xb4);
            if (local_348 != local_328) {
              FUN_1400637e0((longlong)iVar33 * 0x37a0 + param_4,pdVar32 + -0x2dc);
              FUN_1404cfcf0(pdVar32 + -0x2dc);
              pdVar32[-0xa4] = 0.0;
            }
            puVar38[0x235] = puVar38[0x235] | 2;
            if ((*(uint *)(param_1 + 0x198) & 0x800) == 0) {
              lVar28 = puVar35[2];
              if (lVar28 == 0x7ffffffffffffffe) goto LAB_1405006d7;
              local_370 = puVar35;
              if (7 < (ulonglong)puVar35[3]) {
                local_370 = (undefined8 *)*puVar35;
              }
              local_128 = (undefined8 *******)0x0;
              uStack_120 = 0;
              uVar47 = lVar28 + 1;
              uVar30 = 7;
              pppppppuVar16 = &local_128;
              if (7 < uVar47) {
                uVar30 = uVar47 | 7;
                if (uVar30 < 0x7fffffffffffffff) {
                  if (uVar30 < 10) {
                    uVar30 = 10;
                  }
                  uVar26 = uVar30 + 1;
                  if (0x7fffffffffffffff < uVar26) goto LAB_14050068c;
                }
                else {
                  uVar30 = 0x7ffffffffffffffe;
                  uVar26 = 0x7fffffffffffffff;
                }
                pppppppuVar16 = (undefined8 *******)FUN_14001ae20(uVar26 * 2);
                local_128 = pppppppuVar16;
              }
              local_118 = uVar47;
              uStack_110 = uVar30;
              FUN_1405f3b80(pppppppuVar16,local_370);
              *(undefined2 *)(lVar28 * 2 + (longlong)pppppppuVar16) = 0x2e;
              *(undefined2 *)((longlong)pppppppuVar16 + lVar28 * 2 + 2) = 0;
              pppppppuVar16 = (undefined8 *******)(puVar38 + -3);
              if ((undefined8 ********)pppppppuVar16 == &local_128) {
                uVar47 = uStack_110;
              }
              else {
                if (7 < *puVar38) {
                  ppppppuVar5 = *pppppppuVar16;
                  ppppppuVar25 = ppppppuVar5;
                  if ((0xfff < *puVar38 * 2 + 2) &&
                     (ppppppuVar25 = (undefined8 ******)ppppppuVar5[-1],
                     0x1f < (ulonglong)((longlong)ppppppuVar5 + (-8 - (longlong)ppppppuVar25))))
                  goto LAB_140500677;
                  thunk_FUN_14014aa00(ppppppuVar25);
                }
                *pppppppuVar16 = local_128;
                puVar38[-2] = uStack_120;
                puVar38[-1] = local_118;
                *puVar38 = uStack_110;
                local_128 = (undefined8 *******)((ulonglong)local_128 & 0xffffffffffff0000);
                uVar47 = 7;
              }
              if (7 < uVar47) {
                if ((0xfff < uVar47 * 2 + 2) &&
                   (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1]))))
                goto LAB_140500677;
                thunk_FUN_14014aa00();
              }
              iVar39 = local_378;
            }
            else {
              puVar38[-1] = 0;
              puVar18 = puVar38 + -3;
              if (7 < *puVar38) {
                puVar18 = (ulonglong *)*puVar18;
              }
              *(undefined2 *)puVar18 = 0;
            }
            if (((uint)puVar38[0x235] >> 0xd & 1) == 0) {
              if ((int)puVar38[1] == 5) {
                local_378 = iVar39 + 1;
                FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,iVar39)
                ;
                local_168 = (undefined8 *)0x0;
                lStack_160 = 0;
                local_158 = 0;
                uStack_150 = 0;
                lVar28 = -1;
                do {
                  lVar28 = lVar28 + 1;
                } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar28 * 2) !=
                         0);
                FUN_14001f2d0(&local_168);
                puVar19 = &local_168;
                if (7 < uStack_150) {
                  puVar19 = local_168;
                }
                FUN_1400225a0(puVar38 + -3,puVar19);
                iVar39 = local_378;
                if (7 < uStack_150) {
                  if ((uStack_150 * 2 + 2 < 0x1000) ||
                     ((ulonglong)((longlong)local_168 + (-8 - local_168[-1])) < 0x20))
                  goto LAB_1404ffddd;
                  goto LAB_140500677;
                }
              }
              else {
                iVar15 = local_364 + 1;
                uVar48 = FUN_140435310(&local_168,local_364);
                plVar17 = (longlong *)FUN_140023f10(uVar48,0,&DAT_1406c5280);
                local_148 = (undefined8 *******)*plVar17;
                lStack_140 = plVar17[1];
                local_138 = plVar17[2];
                uStack_130 = plVar17[3];
                plVar17[2] = 0;
                plVar17[3] = 7;
                *(undefined2 *)plVar17 = 0;
                pppppppuVar16 = &local_148;
                if (7 < uStack_130) {
                  pppppppuVar16 = local_148;
                }
                FUN_1400225a0(puVar38 + -3,pppppppuVar16);
                if (7 < uStack_130) {
                  if ((0xfff < uStack_130 * 2 + 2) &&
                     (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                local_364 = iVar15;
                if (7 < uStack_150) {
                  if (0xfff < uStack_150 * 2 + 2) {
                    if (0x1f < (ulonglong)((longlong)local_168 + (-8 - local_168[-1]))) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                  }
LAB_1404ffddd:
                  thunk_FUN_14014aa00();
                }
              }
            }
            else {
              iVar15 = local_360 + 1;
              FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,local_360
                           );
              local_148 = (undefined8 *******)0x0;
              lStack_140 = 0;
              local_138 = 0;
              uStack_130 = 0;
              lVar28 = -1;
              do {
                lVar28 = lVar28 + 1;
              } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar28 * 2) != 0
                      );
              FUN_14001f2d0(&local_148);
              plVar17 = (longlong *)FUN_140023f10(&local_148,0,&DAT_140687dec);
              local_168 = (undefined8 *)*plVar17;
              lStack_160 = plVar17[1];
              local_158 = plVar17[2];
              uStack_150 = plVar17[3];
              plVar17[2] = 0;
              plVar17[3] = 7;
              *(undefined2 *)plVar17 = 0;
              puVar19 = &local_168;
              if (7 < uStack_150) {
                puVar19 = local_168;
              }
              FUN_1400225a0(puVar38 + -3,puVar19);
              if (7 < uStack_150) {
                if ((0xfff < uStack_150 * 2 + 2) &&
                   (0x1f < (ulonglong)((longlong)local_168 + (-8 - local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_360 = iVar15;
              if (7 < uStack_130) {
                if ((0xfff < uStack_130 * 2 + 2) &&
                   (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                goto LAB_1404ffddd;
              }
            }
            iVar33 = iVar33 + 1;
            local_348 = local_348 + 1;
            puVar38 = puVar38 + 0x6f4;
            local_37c = local_37c + 1;
          }
          else {
            if (DAT_14075c95d != '\0') {
              uVar48 = FUN_1404cc850(local_328,pdVar32 + -0xa8,pdVar32 + -0xa5);
              uVar48 = FUN_1404cc850(uVar48,pdVar32 + -0xa7,(longlong)pdVar32 + -0x527);
              FUN_1404cc850(uVar48,pdVar32 + -0xa6,(longlong)pdVar32 + -0x526);
            }
            FUN_1404cfcf0(pdVar32 + -0x2dc);
          }
          local_384 = local_384 + 1;
          local_328 = local_328 + 1;
          pdVar32 = pdVar32 + 0x6f4;
          iVar15 = local_37c;
        } while (local_384 < *param_5);
      }
      *(undefined4 *)((longlong)iVar33 * 0x37a0 + -0x1a84 + param_4) = 0xffffffff;
      *(int *)((longlong)param_2 + 0x1d2c) = iVar15 + 2;
      iVar34 = iVar34 + iVar15;
    }
    else if (iVar33 < *param_5) {
      do {
        lVar28 = (longlong)iVar33 * 0x37a0 + param_4;
        if (DAT_14075c95d != '\0') {
          uVar48 = FUN_1404cc850(auVar52._0_8_,lVar28 + 0x11a0,lVar28 + 0x11b8);
          uVar48 = FUN_1404cc850(uVar48,lVar28 + 0x11a8,lVar28 + 0x11b9);
          FUN_1404cc850(uVar48,lVar28 + 0x11b0,lVar28 + 0x11ba);
        }
        auVar52._0_8_ = FUN_1404cfcf0(lVar28);
        auVar52._8_8_ = extraout_XMM0_Qb;
        iVar33 = iVar33 + 1;
      } while (iVar33 < *param_5);
    }
    *param_5 = iVar34 + 2;
    if ((*(uint *)(param_1 + 0x198) & 0x800) == 0) {
      if (fVar61 <= 20.0) {
        if (param_2 != puVar35) {
          puVar19 = puVar35;
          if (7 < (ulonglong)puVar35[3]) {
            puVar19 = (undefined8 *)*puVar35;
          }
          FUN_140018ff0(param_2,puVar19,puVar35[2]);
        }
        lVar28 = puVar35[2];
        if (lVar28 == 0x7ffffffffffffffe) goto LAB_1405006d7;
        local_370 = puVar35;
        if (7 < (ulonglong)puVar35[3]) {
          local_370 = (undefined8 *)*puVar35;
        }
        local_168 = (undefined8 *)0x0;
        lStack_160 = 0;
        uVar47 = lVar28 + 1;
        uVar30 = 7;
        puVar19 = &local_168;
        if (7 < uVar47) {
          uVar30 = uVar47 | 7;
          if (uVar30 < 0x7fffffffffffffff) {
            if (uVar30 < 10) {
              uVar30 = 10;
            }
            uVar26 = uVar30 + 1;
            if (0x7fffffffffffffff < uVar26) goto LAB_14050068c;
          }
          else {
            uVar30 = 0x7ffffffffffffffe;
            uVar26 = 0x7fffffffffffffff;
          }
          puVar19 = (undefined8 *)FUN_14001ae20(uVar26 * 2);
          local_168 = puVar19;
        }
        local_158 = uVar47;
        uStack_150 = uVar30;
        FUN_1405f3b80(puVar19,local_370);
        *(undefined2 *)((longlong)puVar19 + lVar28 * 2) = 0x62;
        *(undefined2 *)((longlong)puVar19 + uVar47 * 2) = 0;
        FUN_14001cba0(puVar31,&local_168);
        if (7 < uStack_150) {
          if ((0xfff < uStack_150 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_168 + (-8 - local_168[-1])))) goto LAB_140500677;
          thunk_FUN_14014aa00();
        }
        lVar28 = puVar35[2];
        if (lVar28 == 0x7ffffffffffffffe) goto LAB_1405006d7;
        puVar19 = puVar35;
        if (7 < (ulonglong)puVar35[3]) {
          puVar19 = (undefined8 *)*puVar35;
        }
        local_168 = (undefined8 *)0x0;
        lStack_160 = 0;
        uVar47 = lVar28 + 1;
        puVar20 = &local_168;
        if (7 < uVar47) {
          local_320 = uVar47 | 7;
          if (local_320 < 0x7fffffffffffffff) {
            if (local_320 < 10) {
              local_320 = 10;
            }
            uVar30 = local_320 + 1;
            if (0x7fffffffffffffff < uVar30) {
LAB_14050068c:
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            local_320 = 0x7ffffffffffffffe;
            uVar30 = 0x7fffffffffffffff;
          }
          puVar20 = (undefined8 *)FUN_14001ae20(uVar30 * 2);
          local_168 = puVar20;
        }
        uStack_150 = local_320;
        local_158 = uVar47;
        FUN_1405f3b80(puVar20,puVar19);
        *(undefined2 *)((longlong)puVar20 + lVar28 * 2) = 0x61;
        *(undefined2 *)((longlong)puVar20 + uVar47 * 2) = 0;
        FUN_14001cba0(puVar35,&local_168);
        if (7 < uStack_150) {
          if ((0xfff < uStack_150 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_168 + (-8 - local_168[-1])))) goto LAB_140500677;
          thunk_FUN_14014aa00();
        }
        *(undefined4 *)(puVar31 + 4) = *(undefined4 *)(puVar35 + 4);
        puVar35[0x238] = puVar35[0x238] | 0x2000000;
        puVar31[0x238] = puVar31[0x238] | 0x4000000;
        param_2[0x238] = param_2[0x238] | 0x8000000;
      }
      else {
        lVar28 = puVar35[2];
        if (0x7ffffffffffffffeU - lVar28 < 2) {
LAB_1405006d7:
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        local_370 = puVar35;
        if (7 < (ulonglong)puVar35[3]) {
          local_370 = (undefined8 *)*puVar35;
        }
        local_168 = (undefined8 *)0x0;
        lStack_160 = 0;
        uVar47 = lVar28 + 2;
        uVar30 = 7;
        puVar19 = &local_168;
        if (7 < uVar47) {
          uVar30 = uVar47 | 7;
          if (uVar30 < 0x7fffffffffffffff) {
            if (uVar30 < 10) {
              uVar30 = 10;
            }
            uVar26 = uVar30 + 1;
            if (0x7fffffffffffffff < uVar26) goto LAB_14050068c;
          }
          else {
            uVar30 = 0x7ffffffffffffffe;
            uVar26 = 0x7fffffffffffffff;
          }
          puVar19 = (undefined8 *)FUN_14001ae20(uVar26 * 2);
          local_168 = puVar19;
        }
        local_158 = uVar47;
        uStack_150 = uVar30;
        FUN_1405f3b80(puVar19,local_370);
        *(undefined4 *)((longlong)puVar19 + lVar28 * 2) = 0x31002e;
        *(undefined2 *)((longlong)puVar19 + uVar47 * 2) = 0;
        FUN_14001cba0(puVar31,&local_168);
        if (7 < uStack_150) {
          if ((0xfff < uStack_150 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_168 + (-8 - local_168[-1])))) {
LAB_140500677:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        lVar28 = puVar35[2];
        if (lVar28 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        local_370 = puVar35;
        if (7 < (ulonglong)puVar35[3]) {
          local_370 = (undefined8 *)*puVar35;
        }
        local_168 = (undefined8 *)0x0;
        lStack_160 = 0;
        local_158 = 0;
        uStack_150 = 0;
        uVar47 = lVar28 + 1;
        uVar30 = 7;
        puVar19 = &local_168;
        if (7 < uVar47) {
          uVar30 = uVar47 | 7;
          if (uVar30 < 0x7fffffffffffffff) {
            if (uVar30 < 10) {
              uVar30 = 10;
            }
            uVar26 = uVar30 + 1;
            if (0x7fffffffffffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar30 = 0x7ffffffffffffffe;
            uVar26 = 0x7fffffffffffffff;
          }
          puVar19 = (undefined8 *)FUN_14001ae20(uVar26 * 2);
          local_168 = puVar19;
        }
        local_158 = uVar47;
        uStack_150 = uVar30;
        FUN_1405f3b80(puVar19,local_370,lVar28 * 2);
        *(undefined2 *)(lVar28 * 2 + (longlong)puVar19) = 0x2d;
        *(undefined2 *)((longlong)puVar19 + uVar47 * 2) = 0;
        puVar19 = puVar31;
        if (7 < (ulonglong)puVar31[3]) {
          puVar19 = (undefined8 *)*puVar31;
        }
        puVar19 = (undefined8 *)FUN_1400225a0(&local_168,puVar19);
        local_148 = (undefined8 *******)*puVar19;
        lStack_140 = puVar19[1];
        local_138 = puVar19[2];
        uStack_130 = puVar19[3];
        puVar19[2] = 0;
        puVar19[3] = 7;
        *(undefined2 *)puVar19 = 0;
        FUN_14001cba0(param_2,&local_148);
        if (7 < uStack_130) {
          if ((0xfff < uStack_130 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_150) {
          if ((0xfff < uStack_150 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_168 + (-8 - local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      puVar35[0x238] = puVar35[0x238] | 2;
      puVar31[0x238] = puVar31[0x238] | 2;
      param_2[0x238] = param_2[0x238] | 2;
    }
    else {
      FUN_140018ff0(puVar35,&DAT_1406bbd84,1);
      FUN_140018ff0(puVar31,&DAT_1406c5284,1);
      puVar35[0x238] = puVar35[0x238] | 2;
      puVar31[0x238] = puVar31[0x238] | 2;
    }
    bVar29 = 1;
    dVar58 = (double)FUN_14013eb40((double)*(float *)(puVar31 + 0x23f) /
                                   ((double)*(float *)(puVar35 + 0x23f) * 3.0));
    dVar58 = ((1.0 - (double)puVar31[0x2dd]) - dVar58 * 2.8) *
             ((double)fVar41 / 3.240779289444365e-14);
    if ((double)*(float *)(puVar35 + 0x35e) < dVar58) {
      if (dVar58 <= (double)*(float *)((longlong)puVar35 + 0x1af4)) {
        *(float *)((longlong)puVar35 + 0x1af4) = (float)dVar58;
      }
    }
    else {
      FUN_1404e02c0((longlong)puVar35 + 0x18a4);
    }
    dVar58 = (double)FUN_14013eb40((double)*(float *)(puVar35 + 0x23f) /
                                   ((double)*(float *)(puVar31 + 0x23f) * 3.0));
    dVar58 = ((1.0 - (double)puVar35[0x2dd]) - dVar58 * 2.8) *
             ((double)fVar41 / 3.240779289444365e-14);
    if ((double)*(float *)(puVar31 + 0x35e) < dVar58) {
      if (dVar58 <= (double)*(float *)((longlong)puVar31 + 0x1af4)) {
        *(float *)((longlong)puVar31 + 0x1af4) = (float)dVar58;
      }
    }
    else {
      FUN_1404e02c0((longlong)puVar31 + 0x18a4);
    }
  }
  else {
    *(int *)((longlong)param_2 + 0x1d2c) = iVar39 + -1;
  }
  if (*(int *)((longlong)param_2 + 0x1d2c) == 0) {
    *(undefined4 *)(param_2 + 0x3a4) = 0xffffffff;
  }
  lVar28 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar28 + 0x24) = uVar2;
  *(undefined4 *)(lVar28 + 0x20) = uVar3;
  return (ulonglong)bVar29;
}



