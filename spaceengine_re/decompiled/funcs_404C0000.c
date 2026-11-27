/* SpaceEngine decompilation, addresses 0x1404c0000-0x1404cffff */

/* 1404c0360  FUN_1404c0360  size=953 */

/* [analysis] engine; 953 bytes, 202 instrs, 11 branches; callers: 1, callees: 0 */

void FUN_1404c0360(longlong param_1,longlong param_2,double *param_3)

{
  longlong lVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  longlong lVar12;
  float *pfVar13;
  double *pdVar14;
  ulonglong uVar15;
  uint uVar16;
  double *pdVar17;
  double *pdVar18;
  int iVar19;
  
  uVar15 = 0;
  if (*(int *)(param_1 + 0xc98) != 0) {
    iVar19 = 0;
    do {
      lVar12 = uVar15 * 0x278 + param_1;
      uVar16 = 0;
      pfVar13 = (float *)(lVar12 + 0xa0);
      pdVar17 = (double *)(lVar12 + 0x78);
      pdVar18 = (double *)(lVar12 + 0x70);
      pdVar14 = (double *)(lVar12 + 0x80);
      do {
        if (*pfVar13 == 0.0) break;
        dVar3 = *pdVar18;
        dVar4 = *pdVar17;
        lVar12 = (longlong)(int)(iVar19 + uVar16);
        dVar5 = *pdVar14;
        dVar6 = param_3[7];
        dVar7 = param_3[1];
        dVar8 = param_3[6];
        dVar9 = *param_3;
        dVar10 = param_3[2];
        dVar11 = param_3[8];
        *(float *)(param_2 + 4 + lVar12 * 0x10) =
             (float)(dVar4 * param_3[4] + dVar3 * param_3[3] + dVar5 * param_3[5]);
        *(float *)(param_2 + 8 + lVar12 * 0x10) =
             (float)(dVar4 * dVar6 + dVar3 * dVar8 + dVar5 * dVar11);
        *(float *)(param_2 + lVar12 * 0x10) =
             (float)(dVar3 * dVar9 + dVar4 * dVar7 + dVar5 * dVar10);
        *(float *)(param_2 + 0xc + lVar12 * 0x10) = *pfVar13;
        if (pfVar13[0x10] == 0.0) break;
        dVar3 = pdVar18[8];
        lVar1 = lVar12 + 1;
        dVar4 = pdVar17[8];
        dVar5 = param_3[3];
        dVar6 = pdVar14[8];
        dVar7 = param_3[4];
        dVar8 = param_3[5];
        dVar9 = param_3[7];
        dVar10 = param_3[6];
        dVar11 = param_3[8];
        *(float *)(param_2 + lVar1 * 0x10) =
             (float)(dVar3 * *param_3 + dVar4 * param_3[1] + dVar6 * param_3[2]);
        *(float *)(param_2 + 4 + lVar1 * 0x10) =
             (float)(dVar3 * dVar5 + dVar4 * dVar7 + dVar6 * dVar8);
        *(float *)(param_2 + 8 + lVar1 * 0x10) =
             (float)(dVar4 * dVar9 + dVar3 * dVar10 + dVar6 * dVar11);
        *(float *)(param_2 + 0xc + lVar1 * 0x10) = pfVar13[0x10];
        if (pfVar13[0x20] == 0.0) break;
        dVar3 = pdVar18[0x10];
        lVar1 = lVar12 + 2;
        dVar4 = pdVar17[0x10];
        dVar5 = param_3[3];
        dVar6 = pdVar14[0x10];
        dVar7 = param_3[4];
        dVar8 = param_3[5];
        dVar9 = param_3[7];
        dVar10 = param_3[6];
        dVar11 = param_3[8];
        *(float *)(param_2 + lVar1 * 0x10) =
             (float)(dVar3 * *param_3 + dVar4 * param_3[1] + dVar6 * param_3[2]);
        *(float *)(param_2 + 4 + lVar1 * 0x10) =
             (float)(dVar3 * dVar5 + dVar4 * dVar7 + dVar6 * dVar8);
        *(float *)(param_2 + 8 + lVar1 * 0x10) =
             (float)(dVar4 * dVar9 + dVar3 * dVar10 + dVar6 * dVar11);
        *(float *)(param_2 + 0xc + lVar1 * 0x10) = pfVar13[0x20];
        if (pfVar13[0x30] == 0.0) break;
        dVar3 = pdVar18[0x18];
        lVar12 = lVar12 + 3;
        dVar4 = pdVar17[0x18];
        dVar5 = param_3[3];
        pdVar18 = pdVar18 + 0x20;
        pdVar17 = pdVar17 + 0x20;
        dVar6 = pdVar14[0x18];
        dVar7 = param_3[4];
        pdVar14 = pdVar14 + 0x20;
        uVar16 = uVar16 + 4;
        dVar8 = param_3[5];
        dVar9 = param_3[7];
        dVar10 = param_3[6];
        dVar11 = param_3[8];
        *(float *)(param_2 + lVar12 * 0x10) =
             (float)(dVar3 * *param_3 + dVar4 * param_3[1] + dVar6 * param_3[2]);
        *(float *)(param_2 + 4 + lVar12 * 0x10) =
             (float)(dVar3 * dVar5 + dVar4 * dVar7 + dVar6 * dVar8);
        *(float *)(param_2 + 8 + lVar12 * 0x10) =
             (float)(dVar4 * dVar9 + dVar3 * dVar10 + dVar6 * dVar11);
        pfVar2 = pfVar13 + 0x30;
        pfVar13 = pfVar13 + 0x40;
        *(float *)(param_2 + 0xc + lVar12 * 0x10) = *pfVar2;
      } while (uVar16 < 8);
      uVar16 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar16;
      iVar19 = iVar19 + 8;
    } while (uVar16 < *(uint *)(param_1 + 0xc98));
  }
  return;
}



/* 1404c07f0  FUN_1404c07f0  size=109 */

/* [analysis] engine; 109 bytes, 22 instrs, 1 branches; callers: 2, callees: 1 */

undefined8 FUN_1404c07f0(undefined8 param_1,float param_2)

{
  undefined8 uVar1;
  float fVar2;
  
  if (param_2 < 879.339) {
    return 0;
  }
  fVar2 = 100000.0;
  if (param_2 <= 100000.0) {
    fVar2 = param_2;
  }
  uVar1 = FUN_1405eca10(0x41200000,
                        ((0.163017 - 1960.37 / fVar2) + 5.60396e+06 / (fVar2 * fVar2)) -
                        7.60241e+09 / (fVar2 * fVar2 * fVar2));
  return uVar1;
}



/* 1404c0870  FUN_1404c0870  size=286 */

/* [analysis] engine; 286 bytes, 58 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 FUN_1404c0870(undefined8 param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  piVar1 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar1 = DAT_140e63db0;
  }
  if (*piVar1 == 0) {
    if (644.211 <= param_2) {
      fVar4 = 100000.0;
      if (param_2 <= 100000.0) {
        fVar4 = param_2;
      }
      fVar2 = (float)FUN_1405ec030();
      uVar3 = FUN_1405eca10(0x41200000,
                            ((8.36619 - 3880.12 / fVar4) - 1.38054e+06 / (fVar4 * fVar4)) -
                            fVar2 * 0.775597);
      return uVar3;
    }
  }
  else if (823.282 <= param_2) {
    fVar4 = 100000.0;
    if (param_2 <= 100000.0) {
      fVar4 = param_2;
    }
    if (2000.0 <= fVar4) {
      fVar2 = fVar4 * 4.10218e-10;
      fVar5 = fVar4 * 3.37446e-06 + 0.717016;
    }
    else {
      fVar2 = fVar4 * 1.25238e-06;
      fVar5 = fVar4 * 0.00909645 - 12.6401;
    }
    uVar3 = FUN_1405eca10(0x41200000,fVar5 - fVar2 * fVar4);
    return uVar3;
  }
  return 0;
}



/* 1404c09a0  FUN_1404c09a0  size=1392 */

/* [analysis] engine; 1392 bytes, 309 instrs, 39 branches; callers: 1, callees: 4 */

void FUN_1404c09a0(longlong param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  ulonglong uVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  
  fVar9 = (float)FUN_1405ebd60();
  *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xd8);
  fVar13 = *(float *)(param_1 + 0xd8) + fVar9;
  *(float *)(param_1 + 0xb8) = fVar13;
  if (DAT_1419b8340 == (float *)0x0) {
    fVar14 = DAT_1419b8348;
  }
  else {
    fVar14 = *DAT_1419b8340;
  }
  if (DAT_1419b8470 == (float *)0x0) {
    fVar10 = DAT_1419b8478;
  }
  else {
    fVar10 = *DAT_1419b8470;
  }
  iVar2 = (int)(((fVar13 - fVar14) / (fVar10 - fVar14)) * 256.0);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (0xff < iVar2) {
    iVar2 = 0xff;
  }
  pfVar8 = (float *)&DAT_140e6d7e4;
  pfVar6 = (float *)&DAT_140e6d7e4;
  *(int *)(param_1 + 0xd0) = iVar2;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  fVar14 = 0.0;
  fVar13 = 0.0;
  do {
    fVar10 = (float)FUN_1405eca10();
    fVar14 = fVar10 * *pfVar6 + fVar14;
    *(float *)(param_1 + 0x9c) = fVar14;
    fVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    if (fVar10 <= fVar13) {
      fVar10 = fVar13;
    }
    fVar13 = fVar10;
    *(float *)(param_1 + 0xa0) = fVar13;
  } while ((longlong)pfVar6 < 0x140e6dbdd);
  iVar2 = -1;
  pfVar6 = (float *)&DAT_1419b8938;
  if (DAT_1419b8930 != (float *)0x0) {
    pfVar6 = DAT_1419b8930;
  }
  fVar10 = 0.0;
  fVar13 = *pfVar6;
  pfVar6 = (float *)&DAT_1419b8a68;
  if (DAT_1419b8a60 != (float *)0x0) {
    pfVar6 = DAT_1419b8a60;
  }
  fVar1 = *pfVar6;
  *(undefined8 *)(param_1 + 0xc4) = 0xffffffffffffffff;
  iVar4 = 1;
  do {
    if ((-1 < iVar2) && (-1 < *(int *)(param_1 + 200))) break;
    fVar11 = (float)FUN_1405eca10();
    fVar10 = fVar10 + fVar11 * *pfVar8;
    if ((fVar14 * 0.01 * fVar13 <= fVar10) && (iVar2 < 0)) {
      *(int *)(param_1 + 0xc4) = iVar4;
      iVar2 = iVar4;
    }
    if ((fVar14 * 0.01 * fVar1 <= fVar10) && (*(int *)(param_1 + 200) < 0)) {
      *(int *)(param_1 + 200) = iVar4;
    }
    pfVar8 = pfVar8 + 1;
    iVar4 = iVar4 + 1;
  } while ((longlong)pfVar8 < 0x140e6dbdd);
  iVar4 = *(int *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  fVar13 = 0.0;
  if (iVar2 <= iVar4) {
    fVar13 = 0.0;
    pfVar6 = (float *)(&DAT_140e63d90 + ((longlong)iVar2 + 0x2694) * 4);
    do {
      iVar2 = iVar2 + 1;
      fVar10 = (float)FUN_1405eca10();
      fVar14 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      fVar13 = fVar10 * fVar14 + fVar13;
      *(float *)(param_1 + 0x9c) = fVar13;
    } while (iVar2 <= iVar4);
  }
  uVar7 = (ulonglong)*(int *)(param_1 + 0xc4);
  fVar14 = 0.0;
  *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  if (*(int *)(param_1 + 0xc4) <= iVar4) {
    pfVar6 = (float *)(&DAT_140e6d7e0 + uVar7 * 4);
    do {
      fVar10 = (float)FUN_1405eca10();
      fVar14 = fVar14 + fVar10 * *pfVar6;
      if (fVar13 * 0.5 <= fVar14) {
        *(int *)(param_1 + 0xcc) = (int)uVar7;
        break;
      }
      uVar5 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar5;
      pfVar6 = pfVar6 + 1;
    } while ((int)uVar5 <= iVar4);
  }
  if (DAT_1419b8340 == (float *)0x0) {
    fVar13 = DAT_1419b8348;
  }
  else {
    fVar13 = *DAT_1419b8340;
  }
  if (DAT_1419b8470 == (float *)0x0) {
    fVar14 = DAT_1419b8478;
  }
  else {
    fVar14 = *DAT_1419b8470;
  }
  *(float *)(param_1 + 0xac) =
       (fVar14 - fVar13) * (float)*(int *)(param_1 + 0xc4) * 0.00390625 + fVar13;
  if (DAT_1419b8340 == (float *)0x0) {
    fVar13 = DAT_1419b8348;
  }
  else {
    fVar13 = *DAT_1419b8340;
  }
  if (DAT_1419b8470 == (float *)0x0) {
    fVar14 = DAT_1419b8478;
  }
  else {
    fVar14 = *DAT_1419b8470;
  }
  *(float *)(param_1 + 0xb0) = (fVar14 - fVar13) * (float)iVar4 * 0.00390625 + fVar13;
  if (DAT_1419b8340 == (float *)0x0) {
    fVar13 = DAT_1419b8348;
  }
  else {
    fVar13 = *DAT_1419b8340;
  }
  if (DAT_1419b8470 == (float *)0x0) {
    fVar14 = DAT_1419b8478;
  }
  else {
    fVar14 = *DAT_1419b8470;
  }
  fVar13 = (fVar14 - fVar13) * (float)*(int *)(param_1 + 0xcc) * 0.00390625 + fVar13;
  *(float *)(param_1 + 0xb4) = fVar13;
  if (DAT_140e65ada == '\0') {
    piVar3 = &DAT_140e63db8;
    if (DAT_140e63db0 != (int *)0x0) {
      piVar3 = DAT_140e63db0;
    }
    if ((*piVar3 == 2) && (*(int *)PTR_DAT_14075eba8 != 0)) {
      fVar13 = fVar13 - fVar9;
      *(float *)(param_1 + 0xd8) = fVar13;
      pfVar6 = (float *)&DAT_1419b8808;
      if (DAT_1419b8800 != (float *)0x0) {
        pfVar6 = DAT_1419b8800;
      }
      pfVar8 = (float *)&DAT_1419b86d8;
      if (DAT_1419b86d0 != (float *)0x0) {
        pfVar8 = DAT_1419b86d0;
      }
      fVar9 = *pfVar8;
      if ((*pfVar8 <= fVar13) && (fVar9 = *pfVar6, fVar13 <= *pfVar6)) {
        fVar9 = fVar13;
      }
      fVar13 = *(float *)(param_1 + 0xd4);
      *(float *)(param_1 + 0xd8) = fVar9;
      pfVar6 = DAT_1419b8b90;
      if (fVar9 <= fVar13) {
        pfVar6 = DAT_1419b8cc0;
      }
      if ((pfVar6 == (float *)0x0) && (pfVar6 = (float *)&DAT_1419b8b98, fVar9 <= fVar13)) {
        pfVar6 = (float *)&DAT_1419b8cc8;
      }
      fVar14 = (float)FUN_140154280(-(float)DAT_1408550f0 * *pfVar6);
      fVar14 = 1.0 - fVar14;
      if (0.0 <= fVar14) {
        if (fVar14 <= 1.0) {
          fVar9 = (fVar9 - fVar13) * fVar14 + fVar13;
        }
        fVar13 = fVar9;
      }
      *(float *)(param_1 + 0xd8) = fVar13;
      uVar12 = FUN_14013f560();
      *(undefined4 *)(param_1 + 0x3c) = uVar12;
    }
  }
  return;
}



/* 1404c0f20  FUN_1404c0f20  size=50 */

/* [analysis] engine; 50 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1404c0f20(undefined8 param_1,int param_2)

{
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1._0_8_ = FUN_1405eca10(param_1,0x40000000);
  auVar1._8_8_ = extraout_XMM0_Qb;
  auVar2._4_12_ = auVar1._4_12_;
  auVar2._0_4_ = (float)auVar1._0_8_ * *(float *)(&DAT_140e6d7e0 + (longlong)param_2 * 4);
  return auVar2._0_8_;
}



/* 1404c1030  FUN_1404c1030  size=639 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 639 bytes, 149 instrs, 12 branches; api: FUN_14014aa00; callers: 7, callees: 9
    */

void FUN_1404c1030(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *******pppppppuVar3;
  longlong lVar4;
  undefined1 auStackY_c8 [32];
  undefined8 *******local_90 [3];
  ulonglong local_78;
  ulonglong local_70 [5];
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  FUN_14013f560();
  FUN_140433150(local_30);
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(DAT_1407f2de4 + lVar4 * 2) != 0);
  FUN_14001f2d0(local_70);
  puVar2 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar2 = DAT_140eb3320;
  }
  plVar1 = (longlong *)FUN_1400225a0(local_70,puVar2,DAT_140eb3330);
  local_70[4] = *plVar1;
  lStack_48 = plVar1[1];
  local_40 = (undefined4)plVar1[2];
  uStack_3c = *(undefined4 *)((longlong)plVar1 + 0x14);
  uStack_38 = (undefined4)plVar1[3];
  uStack_34 = *(undefined4 *)((longlong)plVar1 + 0x1c);
  plVar1[2] = 0;
  plVar1[3] = 7;
  *(undefined2 *)plVar1 = 0;
  FUN_140023d30(local_90);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppppuVar3 = local_90;
    if (7 < local_78) {
      pppppppuVar3 = local_90[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppppuVar3);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_90);
  if (7 < CONCAT44(uStack_34,uStack_38)) {
    if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
       (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_70[3]) {
    if ((0xfff < local_70[3] * 2 + 2) && (0x1f < (local_70[0] - *(longlong *)(local_70[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_70[2] = 0;
  local_70[3] = 7;
  local_70[0] = local_70[0] & 0xffffffffffff0000;
  if (7 < local_18) {
    if ((0xfff < local_18 * 2 + 2) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c12c0  FUN_1404c12c0  size=772 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 772 bytes, 177 instrs, 12 branches; api: FUN_14014aa00; text: "%*.*f";
   callers: 0, callees: 11 */

void FUN_1404c12c0(void)

{
  float fVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auStackY_d8 [32];
  undefined8 ****local_a0 [3];
  ulonglong local_88;
  ulonglong local_80 [9];
  longlong lStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  fVar1 = DAT_1419bc358;
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  auVar7._0_8_ = FUN_140024340(&DAT_1419bc340);
  auVar7._8_8_ = extraout_XMM0_Qb;
  auVar8._4_12_ = auVar7._4_12_;
  auVar8._0_4_ = ((float)auVar7._0_8_ - DAT_1419bc358) / fVar1 + 0.5;
  FUN_1405eb2b0(auVar8._0_8_);
  FUN_140028bb0(&DAT_1419bc340);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",4,2);
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_80 + 4);
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f2db4 + lVar5 * 2) != 0);
  FUN_14001f2d0(local_80,DAT_1407f2db4,lVar5);
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  plVar2 = (longlong *)FUN_1400225a0(local_80,puVar3,DAT_140eb3330);
  local_80[8] = *plVar2;
  lStack_38 = plVar2[1];
  local_30 = (undefined4)plVar2[2];
  uStack_2c = *(undefined4 *)((longlong)plVar2 + 0x14);
  uStack_28 = (undefined4)plVar2[3];
  uStack_24 = *(undefined4 *)((longlong)plVar2 + 0x1c);
  plVar2[2] = 0;
  plVar2[3] = 7;
  *(undefined2 *)plVar2 = 0;
  FUN_140023d30(local_a0);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar4 = local_a0;
    if (7 < local_88) {
      ppppuVar4 = local_a0[0];
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar4);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_a0);
  if (7 < CONCAT44(uStack_24,uStack_28)) {
    if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
       (0x1f < (local_80[8] - *(longlong *)(local_80[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_80[3]) {
    if ((0xfff < local_80[3] * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80[2] = 0;
  local_80[3] = 7;
  local_80[0] = local_80[0] & 0xffffffffffff0000;
  if (7 < local_80[7]) {
    if ((0xfff < local_80[7] * 2 + 2) &&
       (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c15d0  FUN_1404c15d0  size=772 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 772 bytes, 177 instrs, 12 branches; api: FUN_14014aa00; text: "%*.*f";
   callers: 0, callees: 11 */

void FUN_1404c15d0(void)

{
  float fVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auStackY_d8 [32];
  undefined8 ****local_a0 [3];
  ulonglong local_88;
  ulonglong local_80 [9];
  longlong lStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  fVar1 = DAT_1419bc358;
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  auVar7._0_8_ = FUN_140024340(&DAT_1419bc340);
  auVar7._8_8_ = extraout_XMM0_Qb;
  auVar8._4_12_ = auVar7._4_12_;
  auVar8._0_4_ = ((float)auVar7._0_8_ + DAT_1419bc358) / fVar1 + 0.5;
  FUN_1405eb2b0(auVar8._0_8_);
  FUN_140028bb0(&DAT_1419bc340);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",4,2);
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_80 + 4);
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f2db4 + lVar5 * 2) != 0);
  FUN_14001f2d0(local_80,DAT_1407f2db4,lVar5);
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  plVar2 = (longlong *)FUN_1400225a0(local_80,puVar3,DAT_140eb3330);
  local_80[8] = *plVar2;
  lStack_38 = plVar2[1];
  local_30 = (undefined4)plVar2[2];
  uStack_2c = *(undefined4 *)((longlong)plVar2 + 0x14);
  uStack_28 = (undefined4)plVar2[3];
  uStack_24 = *(undefined4 *)((longlong)plVar2 + 0x1c);
  plVar2[2] = 0;
  plVar2[3] = 7;
  *(undefined2 *)plVar2 = 0;
  FUN_140023d30(local_a0);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar4 = local_a0;
    if (7 < local_88) {
      ppppuVar4 = local_a0[0];
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar4);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_a0);
  if (7 < CONCAT44(uStack_24,uStack_28)) {
    if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
       (0x1f < (local_80[8] - *(longlong *)(local_80[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_80[3]) {
    if ((0xfff < local_80[3] * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80[2] = 0;
  local_80[3] = 7;
  local_80[0] = local_80[0] & 0xffffffffffff0000;
  if (7 < local_80[7]) {
    if ((0xfff < local_80[7] * 2 + 2) &&
       (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c18e0  FUN_1404c18e0  size=945 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 945 bytes, 216 instrs, 17 branches; api: FUN_14014aa00; callers: 0, callees:
   16 */

void FUN_1404c18e0(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  float *pfVar7;
  longlong ****pppplVar8;
  longlong lVar9;
  undefined8 *puVar10;
  float fVar11;
  double dVar12;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  longlong ***ppplStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  DAT_14080b5a4 = DAT_14080b5a4 / 1.0990567;
  fVar11 = (float)FUN_1405ec030(DAT_14080b5a4 / _DAT_14075f7fc);
  FUN_1400241f0(&DAT_1419bd050,fVar11 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bd050);
  FUN_14018e510();
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 7;
  local_60 = (longlong ****)0x0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f33b4 + lVar9 * 2) != 0);
  FUN_140018ff0(&local_60);
  pfVar7 = (float *)&DAT_1419bd078;
  if (DAT_1419bd070 != (float *)0x0) {
    pfVar7 = DAT_1419bd070;
  }
  dVar12 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar2 = FUN_1404336d0(local_40,*pfVar7 - (float)(dVar12 * -1.0587362051010132));
  puVar10 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar10 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_140023f10(uVar2,0,puVar10);
  local_80 = (undefined8 ****)*plVar3;
  ppplStack_78 = (longlong ***)plVar3[1];
  local_70 = plVar3[2];
  uStack_68 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  ppppuVar6 = &local_80;
  if (7 < uStack_68) {
    ppppuVar6 = local_80;
  }
  FUN_1400225a0(&local_60,ppppuVar6);
  if (7 < uStack_68) {
    if ((0xfff < uStack_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_50;
  local_80 = (undefined8 ****)0x0;
  ppplStack_78 = (longlong ***)0x0;
  local_70 = 0;
  uStack_68 = 0;
  pppplVar8 = (longlong ****)&local_60;
  if (7 < local_48) {
    pppplVar8 = local_60;
  }
  if (0x7ffffffffffffffe < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_50 < 8) {
    local_70 = local_50;
    uStack_68 = 7;
    local_80 = (undefined8 ****)*pppplVar8;
    ppplStack_78 = pppplVar8[1];
  }
  else {
    uVar4 = local_50 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar5 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    local_80 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
    local_70 = uVar1;
    uStack_68 = uVar4;
    FUN_1405f3b80(local_80,pppplVar8);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar6 = &local_80;
    if (7 < uStack_68) {
      ppppuVar6 = local_80;
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar6);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_80);
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c1ca0  FUN_1404c1ca0  size=945 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 945 bytes, 216 instrs, 17 branches; api: FUN_14014aa00; callers: 0, callees:
   16 */

void FUN_1404c1ca0(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  float *pfVar7;
  longlong ****pppplVar8;
  longlong lVar9;
  undefined8 *puVar10;
  float fVar11;
  double dVar12;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  longlong ***ppplStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  DAT_14080b5a4 = DAT_14080b5a4 * 1.0990567;
  fVar11 = (float)FUN_1405ec030(DAT_14080b5a4 / _DAT_14075f7fc);
  FUN_1400241f0(&DAT_1419bd050,fVar11 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bd050);
  FUN_14018e510();
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 7;
  local_60 = (longlong ****)0x0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f33b4 + lVar9 * 2) != 0);
  FUN_140018ff0(&local_60);
  pfVar7 = (float *)&DAT_1419bd078;
  if (DAT_1419bd070 != (float *)0x0) {
    pfVar7 = DAT_1419bd070;
  }
  dVar12 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar2 = FUN_1404336d0(local_40,*pfVar7 - (float)(dVar12 * -1.0587362051010132));
  puVar10 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar10 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_140023f10(uVar2,0,puVar10);
  local_80 = (undefined8 ****)*plVar3;
  ppplStack_78 = (longlong ***)plVar3[1];
  local_70 = plVar3[2];
  uStack_68 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  ppppuVar6 = &local_80;
  if (7 < uStack_68) {
    ppppuVar6 = local_80;
  }
  FUN_1400225a0(&local_60,ppppuVar6);
  if (7 < uStack_68) {
    if ((0xfff < uStack_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_50;
  local_80 = (undefined8 ****)0x0;
  ppplStack_78 = (longlong ***)0x0;
  local_70 = 0;
  uStack_68 = 0;
  pppplVar8 = (longlong ****)&local_60;
  if (7 < local_48) {
    pppplVar8 = local_60;
  }
  if (0x7ffffffffffffffe < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_50 < 8) {
    local_70 = local_50;
    uStack_68 = 7;
    local_80 = (undefined8 ****)*pppplVar8;
    ppplStack_78 = pppplVar8[1];
  }
  else {
    uVar4 = local_50 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar5 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    local_80 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
    local_70 = uVar1;
    uStack_68 = uVar4;
    FUN_1405f3b80(local_80,pppplVar8);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar6 = &local_80;
    if (7 < uStack_68) {
      ppppuVar6 = local_80;
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar6);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_80);
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c2060  FUN_1404c2060  size=929 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 929 bytes, 211 instrs, 17 branches; api: FUN_14014aa00; callers: 1, callees:
   13 */

void FUN_1404c2060(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  float *pfVar7;
  longlong ****pppplVar8;
  longlong lVar9;
  undefined8 *puVar10;
  double dVar11;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  longlong ***ppplStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  DAT_14080b58c = DAT_14080b58c / 1.0990567;
  DAT_14080b580 = DAT_14080b58c;
  if (DAT_14080b590 <= DAT_14080b58c) {
    DAT_14080b580 = DAT_14080b590;
  }
  DAT_14080b584 = DAT_14080b580;
  DAT_14080b588 = DAT_14080b580;
  FUN_1404c3e70();
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 7;
  local_60 = (longlong ****)0x0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f33ac + lVar9 * 2) != 0);
  FUN_140018ff0(&local_60);
  pfVar7 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar7 = DAT_1419bcf40;
  }
  dVar11 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar2 = FUN_1404336d0(local_40,*pfVar7 - (float)(dVar11 * -1.0587362051010132));
  puVar10 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar10 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_140023f10(uVar2,0,puVar10);
  local_80 = (undefined8 ****)*plVar3;
  ppplStack_78 = (longlong ***)plVar3[1];
  local_70 = plVar3[2];
  uStack_68 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  ppppuVar6 = &local_80;
  if (7 < uStack_68) {
    ppppuVar6 = local_80;
  }
  FUN_1400225a0(&local_60,ppppuVar6);
  if (7 < uStack_68) {
    if ((0xfff < uStack_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_50;
  local_80 = (undefined8 ****)0x0;
  ppplStack_78 = (longlong ***)0x0;
  local_70 = 0;
  uStack_68 = 0;
  pppplVar8 = (longlong ****)&local_60;
  if (7 < local_48) {
    pppplVar8 = local_60;
  }
  if (0x7ffffffffffffffe < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_50 < 8) {
    local_70 = local_50;
    uStack_68 = 7;
    local_80 = (undefined8 ****)*pppplVar8;
    ppplStack_78 = pppplVar8[1];
  }
  else {
    uVar4 = local_50 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar5 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    local_80 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
    local_70 = uVar1;
    uStack_68 = uVar4;
    FUN_1405f3b80(local_80,pppplVar8);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar6 = &local_80;
    if (7 < uStack_68) {
      ppppuVar6 = local_80;
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar6);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_80);
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c2410  FUN_1404c2410  size=929 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 929 bytes, 211 instrs, 17 branches; api: FUN_14014aa00; callers: 1, callees:
   13 */

void FUN_1404c2410(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  float *pfVar7;
  longlong ****pppplVar8;
  longlong lVar9;
  undefined8 *puVar10;
  double dVar11;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  longlong ***ppplStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  DAT_14080b58c = DAT_14080b58c * 1.0990567;
  DAT_14080b580 = DAT_14080b58c;
  if (DAT_14080b590 <= DAT_14080b58c) {
    DAT_14080b580 = DAT_14080b590;
  }
  DAT_14080b584 = DAT_14080b580;
  DAT_14080b588 = DAT_14080b580;
  FUN_1404c3e70();
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 7;
  local_60 = (longlong ****)0x0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f33ac + lVar9 * 2) != 0);
  FUN_140018ff0(&local_60);
  pfVar7 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar7 = DAT_1419bcf40;
  }
  dVar11 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar2 = FUN_1404336d0(local_40,*pfVar7 - (float)(dVar11 * -1.0587362051010132));
  puVar10 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar10 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_140023f10(uVar2,0,puVar10);
  local_80 = (undefined8 ****)*plVar3;
  ppplStack_78 = (longlong ***)plVar3[1];
  local_70 = plVar3[2];
  uStack_68 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  ppppuVar6 = &local_80;
  if (7 < uStack_68) {
    ppppuVar6 = local_80;
  }
  FUN_1400225a0(&local_60,ppppuVar6);
  if (7 < uStack_68) {
    if ((0xfff < uStack_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_50;
  local_80 = (undefined8 ****)0x0;
  ppplStack_78 = (longlong ***)0x0;
  local_70 = 0;
  uStack_68 = 0;
  pppplVar8 = (longlong ****)&local_60;
  if (7 < local_48) {
    pppplVar8 = local_60;
  }
  if (0x7ffffffffffffffe < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_50 < 8) {
    local_70 = local_50;
    uStack_68 = 7;
    local_80 = (undefined8 ****)*pppplVar8;
    ppplStack_78 = pppplVar8[1];
  }
  else {
    uVar4 = local_50 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar5 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    local_80 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
    local_70 = uVar1;
    uStack_68 = uVar4;
    FUN_1405f3b80(local_80,pppplVar8);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar6 = &local_80;
    if (7 < uStack_68) {
      ppppuVar6 = local_80;
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar6);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_80);
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c27c0  FUN_1404c27c0  size=961 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 961 bytes, 218 instrs, 17 branches; api: FUN_14014aa00; callers: 1, callees:
   15 */

void FUN_1404c27c0(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  float *pfVar7;
  longlong ****pppplVar8;
  longlong lVar9;
  undefined8 *puVar10;
  float fVar11;
  double dVar12;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  longlong ***ppplStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  DAT_14080b598 = DAT_14080b598 / 1.0990567;
  DAT_14080b57c = DAT_14080b598;
  if (DAT_14080b594 <= DAT_14080b598) {
    DAT_14080b57c = DAT_14080b594;
  }
  fVar11 = (float)FUN_1405ec030(DAT_14080b598 / DAT_14075f808);
  FUN_1400241f0(&DAT_1419bcb90,fVar11 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bcb90);
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 7;
  local_60 = (longlong ****)0x0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f33a4 + lVar9 * 2) != 0);
  FUN_140018ff0(&local_60);
  pfVar7 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar7 = DAT_1419bcbb0;
  }
  dVar12 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar2 = FUN_1404336d0(local_40,*pfVar7 - (float)(dVar12 * -1.0587362051010132));
  puVar10 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar10 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_140023f10(uVar2,0,puVar10);
  local_80 = (undefined8 ****)*plVar3;
  ppplStack_78 = (longlong ***)plVar3[1];
  local_70 = plVar3[2];
  uStack_68 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  ppppuVar6 = &local_80;
  if (7 < uStack_68) {
    ppppuVar6 = local_80;
  }
  FUN_1400225a0(&local_60,ppppuVar6);
  if (7 < uStack_68) {
    if ((0xfff < uStack_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_50;
  local_80 = (undefined8 ****)0x0;
  ppplStack_78 = (longlong ***)0x0;
  local_70 = 0;
  uStack_68 = 0;
  pppplVar8 = (longlong ****)&local_60;
  if (7 < local_48) {
    pppplVar8 = local_60;
  }
  if (0x7ffffffffffffffe < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_50 < 8) {
    local_70 = local_50;
    uStack_68 = 7;
    local_80 = (undefined8 ****)*pppplVar8;
    ppplStack_78 = pppplVar8[1];
  }
  else {
    uVar4 = local_50 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar5 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    local_80 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
    local_70 = uVar1;
    uStack_68 = uVar4;
    FUN_1405f3b80(local_80,pppplVar8);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar6 = &local_80;
    if (7 < uStack_68) {
      ppppuVar6 = local_80;
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar6);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_80);
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c2b90  FUN_1404c2b90  size=961 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 961 bytes, 218 instrs, 17 branches; api: FUN_14014aa00; callers: 1, callees:
   15 */

void FUN_1404c2b90(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  float *pfVar7;
  longlong ****pppplVar8;
  longlong lVar9;
  undefined8 *puVar10;
  float fVar11;
  double dVar12;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  longlong ***ppplStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  DAT_14080b598 = DAT_14080b598 * 1.0990567;
  DAT_14080b57c = DAT_14080b598;
  if (DAT_14080b594 <= DAT_14080b598) {
    DAT_14080b57c = DAT_14080b594;
  }
  fVar11 = (float)FUN_1405ec030(DAT_14080b598 / DAT_14075f808);
  FUN_1400241f0(&DAT_1419bcb90,fVar11 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bcb90);
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 7;
  local_60 = (longlong ****)0x0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f33a4 + lVar9 * 2) != 0);
  FUN_140018ff0(&local_60);
  pfVar7 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar7 = DAT_1419bcbb0;
  }
  dVar12 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar2 = FUN_1404336d0(local_40,*pfVar7 - (float)(dVar12 * -1.0587362051010132));
  puVar10 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar10 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_140023f10(uVar2,0,puVar10);
  local_80 = (undefined8 ****)*plVar3;
  ppplStack_78 = (longlong ***)plVar3[1];
  local_70 = plVar3[2];
  uStack_68 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  ppppuVar6 = &local_80;
  if (7 < uStack_68) {
    ppppuVar6 = local_80;
  }
  FUN_1400225a0(&local_60,ppppuVar6);
  if (7 < uStack_68) {
    if ((0xfff < uStack_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_50;
  local_80 = (undefined8 ****)0x0;
  ppplStack_78 = (longlong ***)0x0;
  local_70 = 0;
  uStack_68 = 0;
  pppplVar8 = (longlong ****)&local_60;
  if (7 < local_48) {
    pppplVar8 = local_60;
  }
  if (0x7ffffffffffffffe < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_50 < 8) {
    local_70 = local_50;
    uStack_68 = 7;
    local_80 = (undefined8 ****)*pppplVar8;
    ppplStack_78 = pppplVar8[1];
  }
  else {
    uVar4 = local_50 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar5 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    local_80 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
    local_70 = uVar1;
    uStack_68 = uVar4;
    FUN_1405f3b80(local_80,pppplVar8);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar6 = &local_80;
    if (7 < uStack_68) {
      ppppuVar6 = local_80;
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar6);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_80);
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c2f60  FUN_1404c2f60  size=945 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 945 bytes, 215 instrs, 17 branches; api: FUN_14014aa00; callers: 1, callees:
   15 */

void FUN_1404c2f60(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  float *pfVar7;
  longlong ****pppplVar8;
  longlong lVar9;
  undefined8 *puVar10;
  float fVar11;
  double dVar12;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  longlong ***ppplStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  DAT_14080b59c = DAT_14080b59c / 1.0990567;
  fVar11 = (float)FUN_1405ec030(DAT_14080b59c / DAT_14075f80c);
  FUN_1400241f0(&DAT_1419bca60,fVar11 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bca60);
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 7;
  local_60 = (longlong ****)0x0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f339c + lVar9 * 2) != 0);
  FUN_140018ff0(&local_60);
  pfVar7 = (float *)&DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    pfVar7 = DAT_1419bca80;
  }
  dVar12 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar2 = FUN_1404336d0(local_40,*pfVar7 - (float)(dVar12 * -1.0587362051010132));
  puVar10 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar10 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_140023f10(uVar2,0,puVar10);
  local_80 = (undefined8 ****)*plVar3;
  ppplStack_78 = (longlong ***)plVar3[1];
  local_70 = plVar3[2];
  uStack_68 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  ppppuVar6 = &local_80;
  if (7 < uStack_68) {
    ppppuVar6 = local_80;
  }
  FUN_1400225a0(&local_60,ppppuVar6);
  if (7 < uStack_68) {
    if ((0xfff < uStack_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_50;
  local_80 = (undefined8 ****)0x0;
  ppplStack_78 = (longlong ***)0x0;
  local_70 = 0;
  uStack_68 = 0;
  pppplVar8 = (longlong ****)&local_60;
  if (7 < local_48) {
    pppplVar8 = local_60;
  }
  if (0x7ffffffffffffffe < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_50 < 8) {
    local_70 = local_50;
    uStack_68 = 7;
    local_80 = (undefined8 ****)*pppplVar8;
    ppplStack_78 = pppplVar8[1];
  }
  else {
    uVar4 = local_50 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar5 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    local_80 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
    local_70 = uVar1;
    uStack_68 = uVar4;
    FUN_1405f3b80(local_80,pppplVar8);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar6 = &local_80;
    if (7 < uStack_68) {
      ppppuVar6 = local_80;
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar6);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_80);
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c3320  FUN_1404c3320  size=945 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 945 bytes, 215 instrs, 17 branches; api: FUN_14014aa00; callers: 1, callees:
   15 */

void FUN_1404c3320(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  float *pfVar7;
  longlong ****pppplVar8;
  longlong lVar9;
  undefined8 *puVar10;
  float fVar11;
  double dVar12;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  longlong ***ppplStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  DAT_14080b59c = DAT_14080b59c * 1.0990567;
  fVar11 = (float)FUN_1405ec030(DAT_14080b59c / DAT_14075f80c);
  FUN_1400241f0(&DAT_1419bca60,fVar11 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bca60);
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 7;
  local_60 = (longlong ****)0x0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f339c + lVar9 * 2) != 0);
  FUN_140018ff0(&local_60);
  pfVar7 = (float *)&DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    pfVar7 = DAT_1419bca80;
  }
  dVar12 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar2 = FUN_1404336d0(local_40,*pfVar7 - (float)(dVar12 * -1.0587362051010132));
  puVar10 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar10 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_140023f10(uVar2,0,puVar10);
  local_80 = (undefined8 ****)*plVar3;
  ppplStack_78 = (longlong ***)plVar3[1];
  local_70 = plVar3[2];
  uStack_68 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  ppppuVar6 = &local_80;
  if (7 < uStack_68) {
    ppppuVar6 = local_80;
  }
  FUN_1400225a0(&local_60,ppppuVar6);
  if (7 < uStack_68) {
    if ((0xfff < uStack_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_50;
  local_80 = (undefined8 ****)0x0;
  ppplStack_78 = (longlong ***)0x0;
  local_70 = 0;
  uStack_68 = 0;
  pppplVar8 = (longlong ****)&local_60;
  if (7 < local_48) {
    pppplVar8 = local_60;
  }
  if (0x7ffffffffffffffe < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_50 < 8) {
    local_70 = local_50;
    uStack_68 = 7;
    local_80 = (undefined8 ****)*pppplVar8;
    ppplStack_78 = pppplVar8[1];
  }
  else {
    uVar4 = local_50 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar5 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    local_80 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
    local_70 = uVar1;
    uStack_68 = uVar4;
    FUN_1405f3b80(local_80,pppplVar8);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar6 = &local_80;
    if (7 < uStack_68) {
      ppppuVar6 = local_80;
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar6);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_80);
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c36e0  FUN_1404c36e0  size=1341 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1341 bytes, 309 instrs, 45 branches; api: FUN_14014aa00; callers: 4, callees:
   13 */

void FUN_1404c36e0(int param_1)

{
  ulonglong uVar1;
  float *pfVar2;
  undefined8 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  float *pfVar6;
  ulonglong uVar7;
  undefined8 ****ppppuVar8;
  longlong ****pppplVar9;
  longlong lVar10;
  undefined8 *puVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  undefined1 auStackY_c8 [32];
  float local_98;
  undefined8 ****local_90;
  longlong ***ppplStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  longlong ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 7;
  local_70 = (longlong ****)0x0;
  if (param_1 == 0) {
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(short *)(DAT_1407f339c + lVar10 * 2) != 0);
    FUN_140018ff0(&local_70);
    pfVar6 = &DAT_1419bca88;
    pfVar2 = DAT_1419bca80;
  }
  else if (param_1 == 1) {
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(short *)(DAT_1407f33a4 + lVar10 * 2) != 0);
    FUN_140018ff0(&local_70);
    pfVar6 = &DAT_1419bcbb8;
    pfVar2 = DAT_1419bcbb0;
  }
  else if (param_1 == 2) {
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(short *)(DAT_1407f33ac + lVar10 * 2) != 0);
    FUN_140018ff0(&local_70);
    pfVar6 = (float *)&DAT_1419bcf48;
    pfVar2 = DAT_1419bcf40;
  }
  else {
    if (param_1 != 3) {
      if (param_1 == 4) {
        fVar12 = (float)FUN_1405ec030((DAT_140e67358 * DAT_14080b58c) / DAT_14075f7f4);
        fVar12 = fVar12 * 1.0587362 - 0.2;
        if (DAT_1419bca80 == (float *)0x0) {
          fVar14 = DAT_1419bca88;
        }
        else {
          fVar14 = *DAT_1419bca80;
        }
        if (DAT_1419bcbb0 == (float *)0x0) {
          fVar15 = DAT_1419bcbb8;
        }
        else {
          fVar15 = *DAT_1419bcbb0;
        }
        if (fVar14 == fVar15) {
          if (DAT_1419bca80 == (float *)0x0) {
            fVar14 = DAT_1419bca88;
          }
          else {
            fVar14 = *DAT_1419bca80;
          }
          if (fVar14 == fVar12) {
            pfVar2 = &DAT_1419bcbb8;
            if (DAT_1419bcbb0 != (float *)0x0) {
              pfVar2 = DAT_1419bcbb0;
            }
            local_98 = *pfVar2;
            lVar10 = -1;
            do {
              lVar10 = lVar10 + 1;
            } while (*(short *)(DAT_1407f33bc + lVar10 * 2) != 0);
            FUN_140018ff0(&local_70);
            goto LAB_1404c3941;
          }
        }
        local_98 = DAT_1419bca88;
        if (DAT_1419bca80 != (float *)0x0) {
          local_98 = *DAT_1419bca80;
        }
        fVar14 = DAT_1419bcbb8;
        if (DAT_1419bcbb0 != (float *)0x0) {
          fVar14 = *DAT_1419bcbb0;
        }
        if (fVar14 <= fVar12) {
          fVar14 = fVar12;
        }
        if (local_98 <= fVar14) {
          local_98 = fVar14;
        }
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (*(short *)(DAT_1407f33c4 + lVar10 * 2) != 0);
        FUN_140018ff0(&local_70);
      }
      goto LAB_1404c3941;
    }
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(short *)(DAT_1407f33b4 + lVar10 * 2) != 0);
    FUN_140018ff0(&local_70);
    pfVar6 = (float *)&DAT_1419bd078;
    pfVar2 = DAT_1419bd070;
  }
  if (pfVar2 != (float *)0x0) {
    pfVar6 = pfVar2;
  }
  local_98 = *pfVar6;
LAB_1404c3941:
  dVar13 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar3 = FUN_1404336d0(local_50,local_98 - (float)(dVar13 * -1.0587362051010132));
  puVar11 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar11 = DAT_140eb3320;
  }
  plVar4 = (longlong *)FUN_140023f10(uVar3,0,puVar11);
  local_90 = (undefined8 ****)*plVar4;
  ppplStack_88 = (longlong ***)plVar4[1];
  local_80 = plVar4[2];
  uStack_78 = plVar4[3];
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  ppppuVar8 = &local_90;
  if (7 < uStack_78) {
    ppppuVar8 = local_90;
  }
  FUN_1400225a0(&local_70,ppppuVar8);
  if (7 < uStack_78) {
    if ((0xfff < uStack_78 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_60;
  local_90 = (undefined8 ****)0x0;
  ppplStack_88 = (longlong ***)0x0;
  local_80 = 0;
  uStack_78 = 0;
  pppplVar9 = (longlong ****)&local_70;
  if (7 < local_58) {
    pppplVar9 = local_70;
  }
  if (0x7ffffffffffffffe < local_60) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_60 < 8) {
    local_80 = local_60;
    uStack_78 = 7;
    local_90 = (undefined8 ****)*pppplVar9;
    ppplStack_88 = pppplVar9[1];
  }
  else {
    uVar5 = local_60 | 7;
    if (uVar5 < 0x7fffffffffffffff) {
      if (uVar5 < 10) {
        uVar5 = 10;
      }
      uVar7 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar7 = 0x7fffffffffffffff;
      uVar5 = 0x7ffffffffffffffe;
    }
    local_90 = (undefined8 ****)FUN_14001ae20(uVar7 * 2);
    local_80 = uVar1;
    uStack_78 = uVar5;
    FUN_1405f3b80(local_90,pppplVar9);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar8 = &local_90;
    if (7 < uStack_78) {
      ppppuVar8 = local_90;
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar8);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_90);
  if (7 < local_58) {
    if ((0xfff < local_58 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c3c30  FUN_1404c3c30  size=34 */

/* [analysis] engine; 34 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1404c3c30(void)

{
  double dVar1;
  
  dVar1 = (double)FUN_14014e5e0(DAT_1419d5a60);
  return CONCAT44((int)((ulonglong)(dVar1 * -1.0587362051010132) >> 0x20),
                  (float)(dVar1 * -1.0587362051010132));
}



/* 1404c3c60  FUN_1404c3c60  size=87 */

/* [analysis] engine; 87 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1404c3c60(void)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar1 = DAT_1419bcf40;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b58c = fVar2 * DAT_14075f7f4;
  DAT_14080b580 = DAT_14080b58c;
  if (DAT_14080b590 <= DAT_14080b58c) {
    DAT_14080b580 = DAT_14080b590;
  }
  return;
}



/* 1404c3cc0  FUN_1404c3cc0  size=71 */

/* [analysis] engine; 71 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1404c3cc0(void)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = (float *)&DAT_1419bce18;
  if (DAT_1419bce10 != (float *)0x0) {
    pfVar1 = DAT_1419bce10;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b584 = fVar2 * DAT_14075f800;
  return;
}



/* 1404c3d10  FUN_1404c3d10  size=71 */

/* [analysis] engine; 71 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1404c3d10(void)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = (float *)&DAT_1419bcce8;
  if (DAT_1419bcce0 != (float *)0x0) {
    pfVar1 = DAT_1419bcce0;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b588 = fVar2 * DAT_14075f804;
  return;
}



/* 1404c3d60  FUN_1404c3d60  size=87 */

/* [analysis] engine; 87 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1404c3d60(void)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar1 = DAT_1419bcbb0;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b598 = fVar2 * DAT_14075f808;
  DAT_14080b57c = DAT_14080b598;
  if (DAT_14080b594 <= DAT_14080b598) {
    DAT_14080b57c = DAT_14080b594;
  }
  return;
}



/* 1404c3dc0  FUN_1404c3dc0  size=71 */

/* [analysis] engine; 71 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1404c3dc0(void)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = (float *)&DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    pfVar1 = DAT_1419bca80;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b59c = fVar2 * DAT_14075f80c;
  return;
}



/* 1404c3e10  FUN_1404c3e10  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 77 bytes, 13 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_1404c3e10(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ec030(DAT_14080b5a4 / _DAT_14075f7fc);
  FUN_1400241f0(&DAT_1419bd050,fVar1 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bd050);
  FUN_14018e510();
  return;
}



/* 1404c3e70  FUN_1404c3e70  size=126 */

/* [analysis] engine; 126 bytes, 22 instrs, 0 branches; callers: 2, callees: 3 */

void FUN_1404c3e70(void)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = (float)FUN_1405ec030(DAT_14080b58c / DAT_14075f7f4);
  FUN_1400241f0(&DAT_1419bcf20,fVar1 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bcf20);
  uVar2 = FUN_140024340(&DAT_1419bcf20);
  FUN_1400241f0(&DAT_1419bccc0,uVar2);
  uVar2 = FUN_140024340(&DAT_1419bcf20);
  FUN_1400241f0(&DAT_1419bcdf0,uVar2);
  return;
}



/* 1404c3f00  FUN_1404c3f00  size=72 */

/* [analysis] engine; 72 bytes, 12 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1404c3f00(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ec030(DAT_14080b58c / DAT_14075f7f4);
  FUN_1400241f0(&DAT_1419bcf20,fVar1 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bcf20);
  return;
}



/* 1404c3f50  FUN_1404c3f50  size=72 */

/* [analysis] engine; 72 bytes, 12 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1404c3f50(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ec030(DAT_14080b584 / DAT_14075f800);
  FUN_1400241f0(&DAT_1419bcdf0,fVar1 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bcdf0);
  return;
}



/* 1404c3fa0  FUN_1404c3fa0  size=72 */

/* [analysis] engine; 72 bytes, 12 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1404c3fa0(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ec030(DAT_14080b588 / DAT_14075f804);
  FUN_1400241f0(&DAT_1419bccc0,fVar1 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bccc0);
  return;
}



/* 1404c3ff0  FUN_1404c3ff0  size=72 */

/* [analysis] engine; 72 bytes, 12 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1404c3ff0(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ec030(DAT_14080b598 / DAT_14075f808);
  FUN_1400241f0(&DAT_1419bcb90,fVar1 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bcb90);
  return;
}



/* 1404c4040  FUN_1404c4040  size=72 */

/* [analysis] engine; 72 bytes, 12 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1404c4040(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ec030(DAT_14080b59c / DAT_14075f80c);
  FUN_1400241f0(&DAT_1419bca60,fVar1 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bca60);
  return;
}



/* 1404c4090  FUN_1404c4090  size=293 */

/* [analysis] engine; 293 bytes, 65 instrs, 5 branches; callers: 2, callees: 2 */

float FUN_1404c4090(longlong param_1,float param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  piVar1 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar1 = DAT_140e63db0;
  }
  if (*piVar1 != 0) {
    return *(float *)(param_1 + 0x5c);
  }
  fVar4 = 808.86;
  if ((808.86 <= param_2) && (fVar4 = 100000.0, param_2 <= 100000.0)) {
    fVar4 = param_2;
  }
  fVar2 = (float)FUN_1405ec030(fVar4);
  fVar3 = *(float *)(param_1 + 0x20);
  if (0.0 <= param_3) {
    fVar5 = *(float *)(param_1 + 0x24);
    if (param_3 <= 1.0) {
      fVar5 = (*(float *)(param_1 + 0x24) - fVar3) * param_3 + fVar3;
    }
    fVar3 = fVar5;
  }
  fVar6 = (fVar4 - 1200.0) / 300.0;
  fVar5 = 0.0;
  if ((0.0 <= fVar6) && (fVar5 = 1.0, fVar6 <= 1.0)) {
    fVar5 = fVar6;
  }
  fVar4 = (float)FUN_1405eca10(0x41200000,
                               (3.0 - (fVar5 + fVar5)) * fVar5 * fVar5 *
                               (((5931.23 / fVar4 + 2.37526) - fVar2 * 0.852509) + fVar3));
  return fVar4 * *(float *)(param_1 + 0x5c);
}



/* 1404c4250  FUN_1404c4250  size=671 */

/* [analysis] engine; 671 bytes, 144 instrs, 15 branches; callers: 2, callees: 5 */

float * FUN_1404c4250(longlong param_1,float *param_2,longlong param_3,undefined8 param_4,
                     float param_5)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float local_48;
  float fStack_44;
  
  fVar5 = *(float *)(param_3 + 0x1248);
  fVar4 = (float)FUN_1404c4090(param_1,fVar5,param_4);
  piVar3 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar3 = DAT_140e63db0;
  }
  if (*piVar3 == 0) {
    if (fVar5 < 644.211) {
      fVar10 = 0.0;
      goto LAB_1404c4393;
    }
    FUN_1405ec030();
  }
  else if (fVar5 < 823.282) {
    fVar10 = 0.0;
    goto LAB_1404c4393;
  }
  fVar10 = (float)FUN_1405eca10();
LAB_1404c4393:
  dVar6 = (double)FUN_1405ec200((double)(fVar5 / 5572.0),0x4010000000000000);
  fVar5 = DAT_141a0c1c0;
  fVar4 = (float)(((dVar6 * (double)param_5) / (double)*(float *)(param_1 + 0x6c)) *
                 (double)(fVar10 * fVar4));
  if (0.001 <= fVar4) {
    if (fVar4 < 0.003) {
      fVar4 = (fVar4 - 0.001) / 0.0019999999;
    }
    if (*(int *)(param_3 + 0x20) == 3) {
      uVar7 = *(undefined8 *)(param_3 + 0x11e0);
      fVar5 = *(float *)(param_3 + 0x11e8);
    }
    else {
      auVar8._0_8_ = FUN_1405ec030(*(float *)(param_3 + 0x1250) * 0.001);
      auVar8._8_8_ = extraout_XMM0_Qb;
      auVar9._4_12_ = auVar8._4_12_;
      auVar9._0_4_ = ((float)auVar8._0_8_ + 0.7) * 0.188 * 4096.0;
      fVar5 = (float)FUN_1405eb2b0(auVar9._0_8_);
      iVar1 = (int)fVar5;
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else if (0xfff < iVar1) {
        iVar1 = 0xfff;
      }
      lVar2 = (longlong)iVar1;
      fVar5 = (float)(&DAT_140764c3c)[lVar2 * 4];
      uVar7 = CONCAT44((&DAT_140764c38)[lVar2 * 4],(&DAT_140764c34)[lVar2 * 4]);
    }
    fVar4 = fVar4 * DAT_14075f7d4;
    local_48 = (float)uVar7;
    *param_2 = fVar4 * local_48;
    fStack_44 = (float)((ulonglong)uVar7 >> 0x20);
    param_2[1] = fVar4 * fStack_44;
    param_2[2] = fVar4 * fVar5;
  }
  else {
    *(undefined8 *)param_2 = DAT_141a0c1b8;
    param_2[2] = fVar5;
  }
  return param_2;
}



/* 1404c4610  FUN_1404c4610  size=1215 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1215 bytes, 211 instrs, 6 branches; callers: 1, callees: 6 */

void FUN_1404c4610(void)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (DAT_14075f80c <= 0.0) {
    DAT_14075f80c = 0.00390625;
  }
  fVar8 = DAT_14075f80c;
  if (DAT_14075f808 <= 0.0) {
    DAT_14075f808 = 0.00390625;
  }
  if (DAT_14075f7f4 <= 0.0) {
    DAT_14075f7f4 = 0.00390625;
  }
  if (DAT_14075f804 <= 0.0) {
    DAT_14075f804 = 0.00390625;
  }
  if (DAT_14075f800 <= 0.0) {
    DAT_14075f800 = 0.00390625;
  }
  if (_DAT_14075f7fc <= 0.0) {
    _DAT_14075f7fc = 0.00390625;
  }
  pfVar2 = (float *)&DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    pfVar2 = DAT_1419bca80;
  }
  DAT_14075f7ec = *pfVar2;
  pfVar2 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar2 = DAT_1419bcbb0;
  }
  fVar4 = *pfVar2;
  pfVar2 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar2 = DAT_1419bcf40;
  }
  fVar5 = *pfVar2;
  pfVar2 = (float *)&DAT_1419bcce8;
  if (DAT_1419bcce0 != (float *)0x0) {
    pfVar2 = DAT_1419bcce0;
  }
  fVar6 = *pfVar2;
  pfVar2 = (float *)&DAT_1419bce18;
  if (DAT_1419bce10 != (float *)0x0) {
    pfVar2 = DAT_1419bce10;
  }
  fVar7 = *pfVar2;
  pfVar2 = (float *)&DAT_1419bd078;
  if (DAT_1419bd070 != (float *)0x0) {
    pfVar2 = DAT_1419bd070;
  }
  fVar1 = *pfVar2;
  DAT_14075f7dc = fVar7;
  DAT_14075f7e0 = fVar6;
  DAT_14075f7e4 = fVar5;
  DAT_14075f7e8 = fVar4;
  DAT_14075f7f8 = fVar1;
  fVar3 = (float)FUN_140154280((DAT_14075f7ec + 0.2) / 1.0587362);
  fVar3 = fVar3 * fVar8;
  DAT_14080b578 = fVar3;
  DAT_14080b59c = fVar3;
  fVar4 = (float)FUN_140154280((fVar4 + 0.2) / 1.0587362);
  fVar4 = fVar4 * DAT_14075f808;
  DAT_14080b598 = fVar4;
  DAT_14080b5ac = fVar4;
  fVar5 = (float)FUN_140154280((fVar5 + 0.2) / 1.0587362);
  fVar5 = fVar5 * DAT_14075f7f4;
  DAT_14080b58c = fVar5;
  DAT_14080b5a0 = fVar5;
  fVar6 = (float)FUN_140154280((fVar6 + 0.2) / 1.0587362);
  DAT_14080b588 = fVar6 * DAT_14075f804;
  DAT_14080b5b0 = DAT_14080b588;
  fVar6 = (float)FUN_140154280((fVar7 + 0.2) / 1.0587362);
  DAT_14080b584 = fVar6 * DAT_14075f800;
  DAT_14080b5a8 = DAT_14080b584;
  fVar6 = (float)FUN_140154280((fVar1 + 0.2) / 1.0587362);
  DAT_14080b5a4 = fVar6 * _DAT_14075f7fc;
  fVar6 = (float)FUN_140154280(0x4198a283);
  fVar6 = fVar6 * DAT_14075f808;
  DAT_14080b594 = fVar6;
  fVar7 = (float)FUN_140154280(0x41be6a6c);
  DAT_14080b590 = fVar7 * DAT_14075f7f4;
  DAT_14080b57c = fVar4;
  if (fVar6 <= fVar4) {
    DAT_14080b57c = fVar6;
  }
  DAT_14080b580 = fVar5;
  if (DAT_14080b590 <= fVar5) {
    DAT_14080b580 = DAT_14080b590;
  }
  fVar8 = (float)FUN_1405ec030(fVar3 / fVar8);
  FUN_1400241f0(&DAT_1419bca60,fVar8 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bca60);
  fVar8 = (float)FUN_1405ec030(DAT_14080b598 / DAT_14075f808);
  FUN_1400241f0(&DAT_1419bcb90,fVar8 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bcb90);
  fVar8 = (float)FUN_1405ec030(DAT_14080b588 / DAT_14075f804);
  FUN_1400241f0(&DAT_1419bccc0,fVar8 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bccc0);
  fVar8 = (float)FUN_1405ec030(DAT_14080b584 / DAT_14075f800);
  FUN_1400241f0(&DAT_1419bcdf0,fVar8 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bcdf0);
  fVar8 = (float)FUN_1405ec030(DAT_14080b58c / DAT_14075f7f4);
  FUN_1400241f0(&DAT_1419bcf20,fVar8 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bcf20);
  fVar8 = (float)FUN_1405ec030(DAT_14080b5a4 / _DAT_14075f7fc);
  FUN_1400241f0(&DAT_1419bd050,fVar8 * 1.0587362 - 0.2);
  FUN_140024340(&DAT_1419bd050);
  FUN_14018e510();
  pfVar2 = (float *)&DAT_1419bc498;
  if (DAT_1419bc490 != (float *)0x0) {
    pfVar2 = DAT_1419bc490;
  }
  DAT_14075f7f0 = FUN_1405eca10(0x41200000,*pfVar2 * 0.4);
  return;
}



/* 1404c4ae0  FUN_1404c4ae0  size=1717 */

/* [analysis] engine; 1717 bytes, 351 instrs, 2 branches; callers: 4, callees: 1 */

void FUN_1404c4ae0(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined1 *puVar10;
  float fVar11;
  
  fVar1 = *(float *)(param_1 + 0x34);
  puVar10 = &DAT_140e663a8;
  if (DAT_140e663a0 != (undefined1 *)0x0) {
    puVar10 = DAT_140e663a0;
  }
  *(undefined1 *)(param_1 + 0x48) = *puVar10;
  pfVar9 = (float *)&DAT_1419bc368;
  if (DAT_1419bc360 != (float *)0x0) {
    pfVar9 = DAT_1419bc360;
  }
  fVar11 = *pfVar9;
  *(float *)(param_1 + 0x40) = fVar1;
  *(float *)(param_1 + 0x44) = fVar11 * 0.2;
  pfVar9 = (float *)&DAT_1419bc498;
  if (DAT_1419bc490 != (float *)0x0) {
    pfVar9 = DAT_1419bc490;
  }
  fVar11 = (float)FUN_1405eca10(0x41200000,*pfVar9 * 0.4 * *(float *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
  piVar7 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar7 = DAT_140e63db0;
  }
  DAT_14075f7f0 = fVar11;
  if (*piVar7 == 0) {
    puVar8 = &DAT_1419b93e8;
    if (DAT_1419b93e0 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b93e0;
    }
    *(undefined4 *)(param_1 + 0x4c) = *puVar8;
    puVar8 = &DAT_1419b9518;
    if (DAT_1419b9510 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b9510;
    }
    *(undefined4 *)(param_1 + 0x50) = *puVar8;
    puVar8 = &DAT_1419b9648;
    if (DAT_1419b9640 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b9640;
    }
    *(undefined4 *)(param_1 + 0x54) = *puVar8;
    puVar8 = &DAT_1419b9778;
    if (DAT_1419b9770 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b9770;
    }
    *(undefined4 *)(param_1 + 0x58) = *puVar8;
    puVar8 = &DAT_1419b98a8;
    if (DAT_1419b98a0 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b98a0;
    }
    *(undefined4 *)(param_1 + 0x5c) = *puVar8;
    puVar8 = &DAT_1419b99d8;
    if (DAT_1419b99d0 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b99d0;
    }
    *(undefined4 *)(param_1 + 0x60) = *puVar8;
    puVar8 = &DAT_1419b9b08;
    if (DAT_1419b9b00 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b9b00;
    }
    *(undefined4 *)(param_1 + 100) = *puVar8;
    puVar8 = &DAT_1419b9c38;
    if (DAT_1419b9c30 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b9c30;
    }
    *(undefined4 *)(param_1 + 0x68) = *puVar8;
    puVar8 = &DAT_1419b9d68;
    if (DAT_1419b9d60 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b9d60;
    }
    *(undefined4 *)(param_1 + 0x6c) = *puVar8;
    puVar8 = &DAT_1419b9e98;
    if (DAT_1419b9e90 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b9e90;
    }
    *(undefined4 *)(param_1 + 0x70) = *puVar8;
    puVar8 = &DAT_1419ba358;
    if (DAT_1419ba350 != (undefined4 *)0x0) {
      puVar8 = DAT_1419ba350;
    }
    *(undefined4 *)(param_1 + 0x80) = *puVar8;
    puVar8 = &DAT_1419ba488;
    if (DAT_1419ba480 != (undefined4 *)0x0) {
      puVar8 = DAT_1419ba480;
    }
    *(undefined4 *)(param_1 + 0x84) = *puVar8;
    puVar8 = &DAT_1419ba5b8;
    if (DAT_1419ba5b0 != (undefined4 *)0x0) {
      puVar8 = DAT_1419ba5b0;
    }
    *(undefined4 *)(param_1 + 0x88) = *puVar8;
    puVar8 = &DAT_1419b9fc8;
    if (DAT_1419b9fc0 != (undefined4 *)0x0) {
      puVar8 = DAT_1419b9fc0;
    }
    *(undefined4 *)(param_1 + 0x74) = *puVar8;
    puVar8 = &DAT_1419ba0f8;
    if (DAT_1419ba0f0 != (undefined4 *)0x0) {
      puVar8 = DAT_1419ba0f0;
    }
    *(undefined4 *)(param_1 + 0x78) = *puVar8;
    puVar8 = &DAT_1419ba228;
    if (DAT_1419ba220 != (undefined4 *)0x0) {
      puVar8 = DAT_1419ba220;
    }
    *(undefined4 *)(param_1 + 0x7c) = *puVar8;
    puVar8 = &DAT_1419ba818;
    if (DAT_1419ba810 != (undefined4 *)0x0) {
      puVar8 = DAT_1419ba810;
    }
    *(undefined4 *)(param_1 + 0x8c) = *puVar8;
    puVar8 = &DAT_1419ba6e8;
    if (DAT_1419ba6e0 != (undefined4 *)0x0) {
      puVar8 = DAT_1419ba6e0;
    }
    *(undefined4 *)(param_1 + 0x90) = *puVar8;
    puVar8 = &DAT_1419ba948;
    if (DAT_1419ba940 != (undefined4 *)0x0) {
      puVar8 = DAT_1419ba940;
    }
    *(undefined4 *)(param_1 + 0x94) = *puVar8;
    puVar8 = &DAT_1419baa78;
    if (DAT_1419baa70 != (undefined4 *)0x0) {
      puVar8 = DAT_1419baa70;
    }
    *(undefined4 *)(param_1 + 0x98) = *puVar8;
    return;
  }
  pfVar9 = (float *)&DAT_1419baba8;
  if (DAT_1419baba0 != (float *)0x0) {
    pfVar9 = DAT_1419baba0;
  }
  *(float *)(param_1 + 0x4c) = fVar1 * *pfVar9;
  pfVar9 = (float *)&DAT_1419bacd8;
  if (DAT_1419bacd0 != (float *)0x0) {
    pfVar9 = DAT_1419bacd0;
  }
  *(float *)(param_1 + 0x50) = fVar1 * *pfVar9;
  pfVar9 = (float *)&DAT_1419bae08;
  if (DAT_1419bae00 != (float *)0x0) {
    pfVar9 = DAT_1419bae00;
  }
  *(float *)(param_1 + 0x54) = fVar1 * *pfVar9;
  pfVar9 = (float *)&DAT_1419baf38;
  if (DAT_1419baf30 != (float *)0x0) {
    pfVar9 = DAT_1419baf30;
  }
  *(float *)(param_1 + 0x58) = fVar1 * *pfVar9;
  puVar8 = &DAT_1419bb068;
  if (DAT_1419bb060 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bb060;
  }
  *(undefined4 *)(param_1 + 0x5c) = *puVar8;
  puVar8 = &DAT_1419bb198;
  if (DAT_1419bb190 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bb190;
  }
  *(undefined4 *)(param_1 + 0x60) = *puVar8;
  puVar8 = &DAT_1419bb2c8;
  if (DAT_1419bb2c0 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bb2c0;
  }
  *(undefined4 *)(param_1 + 100) = *puVar8;
  puVar8 = &DAT_1419bb3f8;
  if (DAT_1419bb3f0 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bb3f0;
  }
  *(undefined4 *)(param_1 + 0x68) = *puVar8;
  puVar8 = &DAT_1419bb528;
  if (DAT_1419bb520 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bb520;
  }
  *(undefined4 *)(param_1 + 0x6c) = *puVar8;
  puVar8 = &DAT_1419bb658;
  if (DAT_1419bb650 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bb650;
  }
  *(undefined4 *)(param_1 + 0x70) = *puVar8;
  puVar8 = &DAT_1419bbb18;
  if (DAT_1419bbb10 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bbb10;
  }
  *(undefined4 *)(param_1 + 0x80) = *puVar8;
  puVar8 = &DAT_1419bbc48;
  if (DAT_1419bbc40 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bbc40;
  }
  *(undefined4 *)(param_1 + 0x84) = *puVar8;
  puVar8 = &DAT_1419bbd78;
  if (DAT_1419bbd70 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bbd70;
  }
  *(undefined4 *)(param_1 + 0x88) = *puVar8;
  puVar8 = &DAT_1419bb788;
  if (DAT_1419bb780 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bb780;
  }
  *(undefined4 *)(param_1 + 0x74) = *puVar8;
  puVar8 = &DAT_1419bb8b8;
  if (DAT_1419bb8b0 != (undefined4 *)0x0) {
    puVar8 = DAT_1419bb8b0;
  }
  *(undefined4 *)(param_1 + 0x78) = *puVar8;
  pfVar9 = (float *)&DAT_1419bb9e8;
  if (DAT_1419bb9e0 != (float *)0x0) {
    pfVar9 = DAT_1419bb9e0;
  }
  fVar2 = *pfVar9;
  *(float *)(param_1 + 0x7c) = fVar2;
  pfVar9 = (float *)&DAT_1419bbfd8;
  if (DAT_1419bbfd0 != (float *)0x0) {
    pfVar9 = DAT_1419bbfd0;
  }
  fVar3 = *pfVar9;
  *(float *)(param_1 + 0x8c) = fVar3;
  pfVar9 = (float *)&DAT_1419bbea8;
  if (DAT_1419bbea0 != (float *)0x0) {
    pfVar9 = DAT_1419bbea0;
  }
  fVar4 = *pfVar9;
  *(float *)(param_1 + 0x90) = fVar4;
  pfVar9 = (float *)&DAT_1419bc108;
  if (DAT_1419bc100 != (float *)0x0) {
    pfVar9 = DAT_1419bc100;
  }
  fVar5 = *pfVar9;
  *(float *)(param_1 + 0x94) = fVar5;
  pfVar9 = (float *)&DAT_1419bc238;
  if (DAT_1419bc230 != (float *)0x0) {
    pfVar9 = DAT_1419bc230;
  }
  fVar6 = *pfVar9;
  *(float *)(param_1 + 0x98) = fVar6;
  if (*(char *)(param_1 + 0x48) != '\0') {
    *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
    DAT_14075f7f0 = fVar11 * fVar1;
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * fVar1;
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) * fVar1;
    *(float *)(param_1 + 100) = *(float *)(param_1 + 100) * fVar1;
    *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * fVar1;
    *(float *)(param_1 + 0x70) = fVar1 * *(float *)(param_1 + 0x70);
    *(float *)(param_1 + 0x6c) = fVar1 * *(float *)(param_1 + 0x6c);
    *(float *)(param_1 + 0x84) = fVar1 * *(float *)(param_1 + 0x84);
    *(float *)(param_1 + 0x80) = fVar1 * *(float *)(param_1 + 0x80);
    *(float *)(param_1 + 0x74) = fVar1 * *(float *)(param_1 + 0x74);
    *(float *)(param_1 + 0x88) = fVar1 * *(float *)(param_1 + 0x88);
    *(float *)(param_1 + 0x78) = fVar1 * *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0x7c) = fVar1 * fVar2;
    *(float *)(param_1 + 0x8c) = fVar3 * fVar1;
    *(float *)(param_1 + 0x90) = fVar4 * fVar1;
    *(float *)(param_1 + 0x94) = fVar5 * fVar1;
    *(float *)(param_1 + 0x98) = fVar1 * fVar6;
  }
  return;
}



/* 1404c51a0  FUN_1404c51a0  size=957 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 957 bytes, 198 instrs, 21 branches; callers: 7, callees: 4 */

void FUN_1404c51a0(undefined4 *param_1,char param_2,float param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  *param_1 = param_1[1];
  param_1[7] = param_1[1];
  param_1[3] = param_1[4];
  param_1[1] = 0x3f800000;
  param_1[4] = 0x3f800000;
  piVar1 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar1 = DAT_140e63db0;
  }
  if (*piVar1 != 0) {
    FUN_1404c09a0(param_1);
  }
  puVar2 = &DAT_1419b7fb8;
  if (DAT_1419b7fb0 != (undefined4 *)0x0) {
    puVar2 = DAT_1419b7fb0;
  }
  fVar7 = (float)FUN_14013f560(*puVar2);
  param_1[0xe] = fVar7;
  pfVar4 = (float *)&DAT_1419b8218;
  if (DAT_1419b8210 != (float *)0x0) {
    pfVar4 = DAT_1419b8210;
  }
  fVar11 = *pfVar4;
  param_1[0xd] = fVar7 * fVar11;
  piVar1 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar1 = DAT_140e63db0;
  }
  if (*piVar1 == 2) {
    param_1[0xd] = fVar7 * fVar11 * (float)param_1[0xf];
  }
  if (param_3 != -1e+38) {
    param_1[0xd] = param_3;
  }
  fVar7 = DAT_14080b58c;
  pcVar3 = &DAT_1419fa338;
  if (DAT_1419fa330 != (char *)0x0) {
    pcVar3 = DAT_1419fa330;
  }
  if (*pcVar3 == '\0') {
LAB_1404c5399:
    fVar10 = 1.0;
    fVar11 = 1e+06;
  }
  else {
    pcVar3 = &DAT_1419fa968;
    if (DAT_1419fa960 != (char *)0x0) {
      pcVar3 = DAT_1419fa960;
    }
    if (*pcVar3 == '\0') {
      pcVar3 = &DAT_1419faa68;
      if (DAT_1419faa60 != (char *)0x0) {
        pcVar3 = DAT_1419faa60;
      }
      if (*pcVar3 == '\0') goto LAB_1404c5399;
    }
    if (DAT_1408550c0 < _DAT_14080b600) goto LAB_1404c5399;
    pfVar4 = (float *)&DAT_1419fa448;
    if (DAT_1419fa440 != (float *)0x0) {
      pfVar4 = DAT_1419fa440;
    }
    fVar8 = (float)FUN_140154280(CONCAT44(0x80000000,-(float)DAT_1408550f0 * *pfVar4));
    fVar8 = 1.0 - fVar8;
    fVar9 = (float)FUN_140154280(0xc165b534);
    fVar10 = (float)param_1[0xb];
    fVar11 = (float)param_1[0xc];
    if (0.0 <= fVar8) {
      if (fVar8 <= 1.0) {
        fVar10 = (fVar10 - fVar11) * fVar8 + fVar11;
      }
      fVar11 = fVar10;
    }
    fVar10 = 1.0 / (fVar11 + (fVar9 / DAT_14075f7f4) * fVar7);
    if (fVar10 <= 1.0) {
      fVar10 = 1.0;
    }
  }
  param_1[0xc] = fVar11;
  param_1[10] = fVar10;
  param_1[6] = 0x3f800000;
  if (((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
     ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) {
    fVar11 = (float)param_1[7];
    if (param_2 != '\0') {
      fVar11 = (float)((double)fVar11 * DAT_1419d5a60);
    }
    DAT_14080b578 = fVar11 * DAT_14080b59c;
    DAT_14080b5ac = fVar11 * DAT_14080b598;
    DAT_14080b5a8 = fVar11 * DAT_14080b584;
    DAT_14080b5b0 = fVar11 * DAT_14080b588;
    DAT_14080b57c = DAT_14080b5ac;
    if (DAT_14080b594 <= DAT_14080b5ac) {
      DAT_14080b57c = DAT_14080b594;
    }
    DAT_14080b5a0 = fVar11 * fVar7 * fVar10;
    DAT_14080b580 = DAT_14080b5a0;
    if (DAT_14080b590 <= DAT_14080b5a0) {
      DAT_14080b580 = DAT_14080b590;
    }
  }
  else {
    DAT_14080b57c = DAT_14080b5ac;
    DAT_14080b580 = DAT_14080b5a0;
  }
  FUN_1404c4ae0(param_1);
  pcVar3 = &DAT_1419fa968;
  if (DAT_1419fa960 != (char *)0x0) {
    pcVar3 = DAT_1419fa960;
  }
  if (*pcVar3 == '\0') {
    pcVar3 = &DAT_1419faa68;
    if (DAT_1419faa60 != (char *)0x0) {
      pcVar3 = DAT_1419faa60;
    }
    if (*pcVar3 == '\0') goto LAB_1404c54f1;
  }
  param_1[0xb] = 0;
LAB_1404c54f1:
  pfVar4 = (float *)&DAT_1419bc828;
  if (DAT_1419bc820 != (float *)0x0) {
    pfVar4 = DAT_1419bc820;
  }
  pfVar5 = (float *)&DAT_1419bc6f8;
  if (DAT_1419bc6f0 != (float *)0x0) {
    pfVar5 = DAT_1419bc6f0;
  }
  pfVar6 = (float *)&DAT_1419bc828;
  if (DAT_1419bc820 != (float *)0x0) {
    pfVar6 = DAT_1419bc820;
  }
  DAT_1408298cc = (0.002 / *pfVar4) * *pfVar5;
  DAT_14082c208 = 0.125 / *pfVar6;
  return;
}



/* 1404c55b0  FUN_1404c55b0  size=96 */

/* [analysis] engine; 96 bytes, 18 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1404c55b0(undefined8 param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 808.86;
  if ((808.86 <= param_2) && (fVar1 = 100000.0, param_2 <= 100000.0)) {
    fVar1 = param_2;
  }
  fVar2 = (float)FUN_1405ec030();
  FUN_1405eca10(0x41200000,(6984.51 / fVar1 + 1.22651) - fVar2 * 0.803771);
  return;
}



/* 1404c5620  FUN_1404c5620  size=80 */

/* [analysis] engine; 80 bytes, 18 instrs, 1 branches; callers: 4, callees: 0 */

float FUN_1404c5620(void)

{
  int *piVar1;
  float *pfVar2;
  
  piVar1 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar1 = DAT_140e63db0;
  }
  if (*piVar1 == 0) {
    pfVar2 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar2 = DAT_1419b8210;
    }
    return *pfVar2 / DAT_140e67364;
  }
  pfVar2 = (float *)&DAT_1419b8218;
  if (DAT_1419b8210 != (float *)0x0) {
    pfVar2 = DAT_1419b8210;
  }
  return *pfVar2 / DAT_140e67370;
}



/* 1404c5680  FUN_1404c5680  size=87 */

/* [analysis] engine; 87 bytes, 16 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_1404c5680(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = DAT_1419b7fa8;
  fVar2 = (float)FUN_140024340(&DAT_1419b7f90);
  fVar2 = (float)FUN_1405eb2b0((fVar2 - DAT_1419b7fa8) / fVar1 + 0.5);
  FUN_140028bb0(&DAT_1419b7f90,fVar2 * fVar1);
  FUN_1404c1030();
  return;
}



/* 1404c56e0  FUN_1404c56e0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1404c56e0(void)

{
  FUN_1400636e0(&DAT_1419b7f90);
  FUN_1404c1030();
  return;
}



/* 1404c5700  FUN_1404c5700  size=87 */

/* [analysis] engine; 87 bytes, 16 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_1404c5700(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = DAT_1419b7fa8;
  fVar2 = (float)FUN_140024340(&DAT_1419b7f90);
  fVar2 = (float)FUN_1405eb2b0((fVar2 + DAT_1419b7fa8) / fVar1 + 0.5);
  FUN_140028bb0(&DAT_1419b7f90,fVar2 * fVar1);
  FUN_1404c1030();
  return;
}



/* 1404c5760  FUN_1404c5760  size=1120 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1120 bytes, 272 instrs, 40 branches; api: FUN_14014aa00; callers: 0, callees:
   16 */

void FUN_1404c5760(void)

{
  ulonglong uVar1;
  float *pfVar2;
  undefined8 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *******pppppppuVar8;
  longlong *******ppppppplVar9;
  longlong lVar10;
  undefined8 *puVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  undefined1 auStackY_c8 [32];
  undefined8 *******local_90;
  longlong ******pppppplStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  longlong *******local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  FUN_1404c3320();
  FUN_1404c2b90();
  FUN_1404c2410();
  fVar12 = (float)FUN_1405ec030((DAT_140e67358 * DAT_14080b58c) / DAT_14075f7f4);
  fVar14 = fVar12 * 1.0587362 - 0.2;
  fVar12 = DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    fVar12 = *DAT_1419bca80;
  }
  if (DAT_1419bcbb0 == (float *)0x0) {
    fVar15 = DAT_1419bcbb8;
  }
  else {
    fVar15 = *DAT_1419bcbb0;
  }
  if (fVar12 != fVar15) {
    return;
  }
  fVar12 = DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    fVar12 = *DAT_1419bca80;
  }
  if (fVar12 != fVar14) {
    return;
  }
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 7;
  local_70 = (longlong *******)0x0;
  if (DAT_1419bca80 == (float *)0x0) {
    fVar12 = DAT_1419bca88;
  }
  else {
    fVar12 = *DAT_1419bca80;
  }
  fVar15 = DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    fVar15 = *DAT_1419bcbb0;
  }
  if (fVar12 == fVar15) {
    if (DAT_1419bca80 == (float *)0x0) {
      fVar12 = DAT_1419bca88;
    }
    else {
      fVar12 = *DAT_1419bca80;
    }
    if (fVar12 == fVar14) {
      pfVar2 = &DAT_1419bcbb8;
      if (DAT_1419bcbb0 != (float *)0x0) {
        pfVar2 = DAT_1419bcbb0;
      }
      fVar12 = *pfVar2;
      lVar7 = DAT_1407f33bc;
      goto LAB_1404c58c7;
    }
  }
  fVar12 = DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    fVar12 = *DAT_1419bca80;
  }
  fVar15 = DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    fVar15 = *DAT_1419bcbb0;
  }
  if (fVar15 <= fVar14) {
    fVar15 = fVar14;
  }
  if (fVar12 <= fVar15) {
    fVar12 = fVar15;
  }
  lVar7 = DAT_1407f33c4;
LAB_1404c58c7:
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(lVar7 + lVar10 * 2) != 0);
  FUN_140018ff0(&local_70);
  dVar13 = (double)FUN_14014e5e0(DAT_1419d5a60);
  uVar3 = FUN_1404336d0(local_50,fVar12 - (float)(dVar13 * -1.0587362051010132));
  puVar11 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar11 = DAT_140eb3320;
  }
  plVar4 = (longlong *)FUN_140023f10(uVar3,0,puVar11);
  local_90 = (undefined8 *******)*plVar4;
  pppppplStack_88 = (longlong ******)plVar4[1];
  local_80 = plVar4[2];
  uStack_78 = plVar4[3];
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  pppppppuVar8 = &local_90;
  if (7 < uStack_78) {
    pppppppuVar8 = local_90;
  }
  FUN_1400225a0(&local_70,pppppppuVar8);
  if (7 < uStack_78) {
    if ((0xfff < uStack_78 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_60;
  local_90 = (undefined8 *******)0x0;
  pppppplStack_88 = (longlong ******)0x0;
  local_80 = 0;
  uStack_78 = 0;
  ppppppplVar9 = (longlong *******)&local_70;
  if (7 < local_58) {
    ppppppplVar9 = local_70;
  }
  if (0x7ffffffffffffffe < local_60) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_60 < 8) {
    local_80 = local_60;
    uStack_78 = 7;
    local_90 = (undefined8 *******)*ppppppplVar9;
    pppppplStack_88 = ppppppplVar9[1];
  }
  else {
    uVar5 = local_60 | 7;
    if (uVar5 < 0x7fffffffffffffff) {
      if (uVar5 < 10) {
        uVar5 = 10;
      }
      uVar6 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
      uVar5 = 0x7ffffffffffffffe;
    }
    local_90 = (undefined8 *******)FUN_14001ae20(uVar6 * 2);
    local_80 = uVar1;
    uStack_78 = uVar5;
    FUN_1405f3b80(local_90,ppppppplVar9);
  }
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppppuVar8 = &local_90;
    if (7 < uStack_78) {
      pppppppuVar8 = local_90;
    }
    FUN_140018ff0(&DAT_1407f4020,pppppppuVar8);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(&local_90);
  if (7 < local_58) {
    if ((0xfff < local_58 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404c5bd0  FUN_1404c5bd0  size=33 */

/* [analysis] engine; 33 bytes, 7 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_1404c5bd0(void)

{
  FUN_1404c2f60();
  FUN_1404c27c0();
  FUN_1404c2060();
  FUN_1404c36e0(4);
  return;
}



/* 1404c5c00  FUN_1404c5c00  size=403 */

/* [analysis] engine; 403 bytes, 87 instrs, 7 branches; callers: 3, callees: 1 */

void FUN_1404c5c00(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  double dVar2;
  
  if ((DAT_140807ed4 == '\0') ||
     (((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
      ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))))) {
    dVar2 = (double)FUN_14014e5e0((((double)DAT_14080b58c * DAT_1419d5a60) / (double)DAT_14075f7f4)
                                  * (double)DAT_140e67358);
    *param_1 = (float)(dVar2 * 1.0587362051010132 - 0.20000000298023224);
    dVar2 = (double)FUN_14014e5e0(((double)DAT_14080b598 * DAT_1419d5a60) / (double)DAT_14075f808);
    *param_2 = (float)(dVar2 * 1.0587362051010132 - 0.20000000298023224);
    dVar2 = (double)FUN_14014e5e0(((double)DAT_14080b59c * DAT_1419d5a60) / (double)DAT_14075f80c);
    *param_3 = (float)(dVar2 * 1.0587362051010132 - 0.20000000298023224);
    return;
  }
  pfVar1 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar1 = DAT_1419bcf40;
  }
  *param_1 = *pfVar1;
  pfVar1 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar1 = DAT_1419bcbb0;
  }
  *param_2 = *pfVar1;
  pfVar1 = (float *)&DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    pfVar1 = DAT_1419bca80;
  }
  *param_3 = *pfVar1;
  return;
}



/* 1404c5da0  FUN_1404c5da0  size=28 */

/* [analysis] engine; 28 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1404c5da0(undefined4 param_1)

{
  FUN_14003a6b0(&DAT_1419b7f90,param_1);
  FUN_1404c1030();
  return;
}



/* 1404c5dd0  FUN_1404c5dd0  size=551 */

/* [analysis] engine; 551 bytes, 101 instrs, 1 branches; callers: 0, callees: 5 */

void FUN_1404c5dd0(float param_1)

{
  float *pfVar1;
  float fVar2;
  double dVar3;
  
  dVar3 = (double)FUN_14014e5e0(DAT_1419d5a60);
  param_1 = (float)(dVar3 * -1.0587362051010132) + param_1;
  fVar2 = -100.0;
  if ((-100.0 <= param_1) && (fVar2 = 15.0, param_1 <= 15.0)) {
    fVar2 = param_1;
  }
  FUN_1400241f0(&DAT_1419bca60,fVar2);
  FUN_140024340(&DAT_1419bca60);
  FUN_1400241f0(&DAT_1419bcb90,fVar2);
  FUN_140024340(&DAT_1419bcb90);
  FUN_1400241f0(&DAT_1419bccc0,fVar2);
  FUN_140024340(&DAT_1419bccc0);
  FUN_1400241f0(&DAT_1419bcdf0,fVar2);
  FUN_140024340(&DAT_1419bcdf0);
  FUN_1400241f0(&DAT_1419bcf20,fVar2);
  FUN_140024340(&DAT_1419bcf20);
  pfVar1 = (float *)&DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    pfVar1 = DAT_1419bca80;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b59c = fVar2 * DAT_14075f80c;
  pfVar1 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar1 = DAT_1419bcbb0;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b598 = fVar2 * DAT_14075f808;
  pfVar1 = (float *)&DAT_1419bcce8;
  if (DAT_1419bcce0 != (float *)0x0) {
    pfVar1 = DAT_1419bcce0;
  }
  DAT_14080b57c = DAT_14080b598;
  if (DAT_14080b594 <= DAT_14080b598) {
    DAT_14080b57c = DAT_14080b594;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b588 = fVar2 * DAT_14075f804;
  pfVar1 = (float *)&DAT_1419bce18;
  if (DAT_1419bce10 != (float *)0x0) {
    pfVar1 = DAT_1419bce10;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b584 = fVar2 * DAT_14075f800;
  pfVar1 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar1 = DAT_1419bcf40;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b58c = fVar2 * DAT_14075f7f4;
  DAT_14080b580 = DAT_14080b58c;
  if (DAT_14080b590 <= DAT_14080b58c) {
    DAT_14080b580 = DAT_14080b590;
  }
  FUN_1404c36e0(4);
  return;
}



/* 1404c6000  FUN_1404c6000  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1404c6000(float param_1)

{
  float fVar1;
  
  if (DAT_1419b7fb0 == (float *)0x0) {
    fVar1 = DAT_1419b7fb8;
  }
  else {
    fVar1 = *DAT_1419b7fb0;
  }
  FUN_14003a6b0(&DAT_1419b7f90,fVar1 + param_1);
  FUN_1404c1030();
  return;
}



/* 1404c6040  FUN_1404c6040  size=516 */

/* [analysis] engine; 516 bytes, 89 instrs, 0 branches; callers: 1, callees: 4 */

void FUN_1404c6040(void)

{
  float *pfVar1;
  float fVar2;
  
  FUN_1400241f0(&DAT_1419bca60,DAT_14075f7ec);
  FUN_140024340(&DAT_1419bca60);
  FUN_1400241f0(&DAT_1419bcb90,DAT_14075f7e8);
  FUN_140024340(&DAT_1419bcb90);
  FUN_1400241f0(&DAT_1419bccc0,DAT_14075f7e0);
  FUN_140024340(&DAT_1419bccc0);
  FUN_1400241f0(&DAT_1419bcdf0,DAT_14075f7dc);
  FUN_140024340(&DAT_1419bcdf0);
  FUN_1400241f0(&DAT_1419bcf20,DAT_14075f7e4);
  FUN_140024340(&DAT_1419bcf20);
  pfVar1 = (float *)&DAT_1419bca88;
  if (DAT_1419bca80 != (float *)0x0) {
    pfVar1 = DAT_1419bca80;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b59c = fVar2 * DAT_14075f80c;
  pfVar1 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar1 = DAT_1419bcbb0;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b598 = fVar2 * DAT_14075f808;
  pfVar1 = (float *)&DAT_1419bcce8;
  if (DAT_1419bcce0 != (float *)0x0) {
    pfVar1 = DAT_1419bcce0;
  }
  DAT_14080b57c = DAT_14080b598;
  if (DAT_14080b594 <= DAT_14080b598) {
    DAT_14080b57c = DAT_14080b594;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b588 = fVar2 * DAT_14075f804;
  pfVar1 = (float *)&DAT_1419bce18;
  if (DAT_1419bce10 != (float *)0x0) {
    pfVar1 = DAT_1419bce10;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b584 = fVar2 * DAT_14075f800;
  pfVar1 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar1 = DAT_1419bcf40;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b58c = fVar2 * DAT_14075f7f4;
  DAT_14080b580 = DAT_14080b58c;
  if (DAT_14080b590 <= DAT_14080b58c) {
    DAT_14080b580 = DAT_14080b590;
  }
  FUN_1404c36e0(4);
  return;
}



/* 1404c6250  FUN_1404c6250  size=80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 80 bytes, 14 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1404c6250(void)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = (float *)&DAT_1419bd078;
  if (DAT_1419bd070 != (float *)0x0) {
    pfVar1 = DAT_1419bd070;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b5a4 = fVar2 * _DAT_14075f7fc;
  FUN_14018e510();
  FUN_14018b850();
  return;
}



/* 1404c62b0  FUN_1404c62b0  size=115 */

/* [analysis] engine; 115 bytes, 26 instrs, 2 branches; callers: 1, callees: 0 */

void FUN_1404c62b0(float *param_1)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  
  piVar1 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar1 = DAT_140e63db0;
  }
  if (*piVar1 == 0) {
    pfVar2 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar2 = DAT_1419b8210;
    }
    fVar3 = *pfVar2 / DAT_140e67364;
  }
  else {
    pfVar2 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar2 = DAT_1419b8210;
    }
    fVar3 = *pfVar2 / DAT_140e67370;
  }
  *param_1 = fVar3 * *param_1;
  param_1[1] = fVar3 * param_1[1];
  param_1[2] = fVar3 * param_1[2];
  return;
}



/* 1404c6330  FUN_1404c6330  size=2483 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2483 bytes, 536 instrs, 43 branches; callers: 1, callees: 10 */

void FUN_1404c6330(longlong param_1)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float local_e8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  
  if (DAT_141a06c09 == '\0') {
    if (DAT_141a06c0a == '\0') {
      fVar8 = 0.0;
      local_e8 = 0.0;
      if (DAT_141a06c08 == '\0') {
        fVar20 = 5.0;
        if (DAT_141a06b29 != '\0') {
          fVar8 = 5.0;
          local_e8 = 5.0;
        }
        fVar9 = 5.0;
      }
      else {
        fVar20 = 0.1;
        if (DAT_141a06b29 != '\0') {
          fVar8 = 0.1;
          local_e8 = 0.1;
        }
        fVar9 = 0.1;
      }
      if (DAT_141a06b2a != '\0') {
        local_e8 = fVar8 - fVar9;
      }
      fVar8 = 0.0;
      if (DAT_141a06b2e != '\0') {
        fVar8 = fVar20;
      }
      if (DAT_141a06b30 != '\0') {
        fVar8 = fVar8 - fVar9;
      }
      fVar10 = 0.0;
      if (DAT_141a06b2f != '\0') {
        fVar10 = fVar20;
      }
      if (DAT_141a06b2d != '\0') {
        fVar10 = fVar10 - fVar9;
      }
      fVar32 = 0.0;
      if (DAT_141a06bc4 != '\0') {
        fVar32 = fVar20;
      }
      if (DAT_141a06bc6 != '\0') {
        fVar32 = fVar32 - fVar9;
      }
      pauVar1 = (undefined1 (*) [16])(param_1 + 0x14);
      lVar3 = FUN_140057bf0(pauVar1,&local_d0);
      fVar20 = fVar10 * 0.017453292 * 0.5;
      fVar4 = (float)FUN_1405ee1b0(fVar20);
      fVar5 = (float)FUN_1405ea8a0(fVar20);
      fVar6 = (float)DAT_1419d4c48 * fVar4;
      fVar20 = fVar8 * 0.017453292 * 0.5;
      fVar7 = (float)DAT_1419d4c50 * fVar4;
      fVar4 = (float)DAT_1419d4c58 * fVar4;
      fVar8 = (float)FUN_1405ee1b0(fVar20);
      fVar20 = (float)FUN_1405ea8a0(fVar20);
      fVar9 = (float)DAT_1419d4c30 * fVar8;
      fVar32 = fVar32 * 0.017453292 * 0.5;
      fVar35 = (float)DAT_1419d4c38 * fVar8;
      fVar8 = (float)DAT_1419d4c40 * fVar8;
      fVar10 = (float)FUN_1405ee1b0(fVar32);
      fVar32 = (float)FUN_1405ea8a0(fVar32);
      fVar34 = (float)DAT_1419d4c60 * fVar10;
      fVar33 = (float)DAT_1419d4c68 * fVar10;
      fVar10 = (float)DAT_1419d4c70 * fVar10;
      fVar28 = local_e8 * 0.017453292 * 0.5;
      fVar11 = (float)FUN_1405ee1b0(fVar28);
      fVar28 = (float)FUN_1405ea8a0(fVar28);
      fVar21 = fVar11 * *(float *)(lVar3 + 8);
      fVar24 = fVar11 * *(float *)(lVar3 + 0x14);
      fVar11 = fVar11 * *(float *)(lVar3 + 0x20);
      fVar31 = ((fVar28 * fVar32 - fVar34 * fVar21) - fVar33 * fVar24) - fVar10 * fVar11;
      fVar29 = (fVar21 * fVar32 + fVar34 * fVar28 + fVar10 * fVar24) - fVar33 * fVar11;
      fVar25 = (fVar24 * fVar32 + fVar33 * fVar28 + fVar34 * fVar11) - fVar10 * fVar21;
      fVar10 = (fVar11 * fVar32 + fVar10 * fVar28 + fVar33 * fVar21) - fVar34 * fVar24;
      fVar33 = ((fVar31 * fVar20 - fVar29 * fVar9) - fVar25 * fVar35) - fVar10 * fVar8;
      fVar11 = (fVar31 * fVar9 + fVar29 * fVar20 + fVar25 * fVar8) - fVar10 * fVar35;
      fVar28 = (fVar31 * fVar8 + fVar10 * fVar20 + fVar29 * fVar35) - fVar25 * fVar9;
      fVar32 = (fVar31 * fVar35 + fVar25 * fVar20 + fVar10 * fVar9) - fVar29 * fVar8;
      fVar25 = ((fVar33 * fVar5 - fVar11 * fVar6) - fVar32 * fVar7) - fVar28 * fVar4;
      fVar24 = (fVar33 * fVar6 + fVar11 * fVar5 + fVar32 * fVar4) - fVar28 * fVar7;
      fVar8 = *(float *)*pauVar1;
      fVar20 = *(float *)(param_1 + 0x18);
      fVar9 = *(float *)(param_1 + 0x1c);
      fVar10 = *(float *)(param_1 + 0x20);
      fVar21 = (fVar33 * fVar7 + fVar32 * fVar5 + fVar28 * fVar6) - fVar11 * fVar4;
      fVar6 = (fVar33 * fVar4 + fVar28 * fVar5 + fVar11 * fVar7) - fVar32 * fVar6;
      fVar7 = (fVar8 * fVar24 + fVar20 * fVar25 + fVar9 * fVar6) - fVar10 * fVar21;
      fVar5 = (fVar8 * fVar21 + fVar9 * fVar25 + fVar10 * fVar24) - fVar20 * fVar6;
      fVar32 = (fVar8 * fVar6 + fVar10 * fVar25 + fVar20 * fVar21) - fVar9 * fVar24;
      *(float *)*pauVar1 = ((fVar8 * fVar25 - fVar20 * fVar24) - fVar9 * fVar21) - fVar10 * fVar6;
      *(float *)(param_1 + 0x18) = fVar7;
      *(float *)(param_1 + 0x1c) = fVar5;
      *(float *)(param_1 + 0x20) = fVar32;
      fVar8 = fVar7 * fVar7 + *(float *)*pauVar1 * *(float *)*pauVar1 + fVar5 * fVar5 +
              fVar32 * fVar32;
      if (fVar8 < 0.0) {
        fVar8 = (float)FUN_1405eeca0(CONCAT44(fVar20,fVar8));
      }
      else {
        fVar8 = SQRT(fVar8);
      }
      fVar8 = 1.0 / fVar8;
      auVar2 = *pauVar1;
      *(float *)*pauVar1 = fVar8 * auVar2._0_4_;
      *(float *)(param_1 + 0x18) = fVar8 * auVar2._4_4_;
      *(float *)(param_1 + 0x1c) = fVar8 * auVar2._8_4_;
      *(float *)(param_1 + 0x20) = fVar8 * auVar2._12_4_;
    }
  }
  else if (DAT_141a06c0a == '\0') {
    dVar12 = (double)FUN_140440790(&DAT_1419f8b58);
    dVar13 = (double)FUN_140440790(&DAT_1419f8b68);
    dVar14 = (double)FUN_140440790(&DAT_1419f8b78);
    dVar22 = dVar13 * dVar13 + dVar12 * dVar12 + dVar14 * dVar14;
    if (dVar22 < 0.0) {
      dVar22 = (double)FUN_14014eb10(dVar22);
    }
    else {
      dVar22 = SQRT(dVar22);
    }
    if (dVar22 != 0.0) {
      dVar15 = (double)FUN_1405e8c40(dVar13 / dVar22);
      dVar16 = (double)FUN_1405e9340(dVar12,SUB84(dVar14,0));
      if (6.283185307179586 <= dVar16) {
        dVar16 = dVar16 + -6.283185307179586;
      }
      if (dVar16 < 0.0) {
        dVar16 = dVar16 + 6.283185307179586;
      }
      if (DAT_141a06c08 == '\0') {
        if (DAT_141a06b2f != '\0') {
          dVar16 = dVar16 + 0.002908882086657216;
        }
        if (DAT_141a06b2d != '\0') {
          dVar16 = dVar16 + -0.002908882086657216;
        }
        if (DAT_141a06b2e != '\0') {
          dVar15 = dVar15 + 0.002908882086657216;
        }
        uVar30 = SUB84(dVar15,0);
        if (DAT_141a06b30 != '\0') {
          uVar30 = SUB84(dVar15 + -0.002908882086657216,0);
        }
        uVar18 = 0x9999999a;
        uVar19 = 0x3ff19999;
      }
      else {
        if (DAT_141a06b2f != '\0') {
          dVar16 = dVar16 + 4.84813681109536e-05;
        }
        if (DAT_141a06b2d != '\0') {
          dVar16 = dVar16 + -4.84813681109536e-05;
        }
        if (DAT_141a06b2e != '\0') {
          dVar15 = dVar15 + 4.84813681109536e-05;
        }
        uVar30 = SUB84(dVar15,0);
        if (DAT_141a06b30 != '\0') {
          uVar30 = SUB84(dVar15 + -4.84813681109536e-05,0);
        }
        uVar18 = 0x9374bc6a;
        uVar19 = 0x3ff00418;
      }
      if (DAT_141a06bc4 != '\0') {
        dVar22 = dVar22 * (double)CONCAT44(uVar19,uVar18);
      }
      uVar27 = SUB84(dVar22,0);
      if (DAT_141a06bc6 != '\0') {
        uVar27 = SUB84(dVar22 / (double)CONCAT44(uVar19,uVar18),0);
      }
      local_c0 = 0.0;
      local_d0 = 0.0;
      dStack_c8 = 0.0;
      FUN_140444890(dVar16,uVar30,uVar27,&local_d0);
      dVar13 = dStack_c8 - dVar13;
      dVar12 = local_d0 - dVar12;
      dVar14 = local_c0 - dVar14;
      dVar23 = dVar13 * _DAT_1419f8bc8;
      dVar16 = dVar13 * _DAT_1419f8b98;
      dVar15 = dVar12 * _DAT_1419f8b90;
      dVar17 = dVar12 * _DAT_1419f8bc0;
      dVar22 = dVar14 * _DAT_1419f8bd0;
      dVar26 = dVar14 * _DAT_1419f8ba0;
      *(float *)(param_1 + 0xc) =
           (float)(dVar13 * _DAT_1419f8bb0 + dVar12 * _DAT_1419f8ba8 + dVar14 * _DAT_1419f8bb8) +
           *(float *)(param_1 + 0xc);
      *(float *)(param_1 + 0x10) = (float)(dVar23 + dVar17 + dVar22) + *(float *)(param_1 + 0x10);
      *(float *)(param_1 + 8) = (float)(dVar16 + dVar15 + dVar26) + *(float *)(param_1 + 8);
    }
  }
  else {
    if (DAT_141a06b2f != '\0') {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * 1.01;
    }
    if (DAT_141a06b2d != '\0') {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) / 1.01;
    }
    if (DAT_141a06b2e != '\0') {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * 1.01;
    }
    if (DAT_141a06b30 != '\0') {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) / 1.01;
    }
    if (DAT_141a06bc4 != '\0') {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * 1.01;
    }
    if (DAT_141a06bc6 != '\0') {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) / 1.01;
    }
  }
  FUN_14018e260();
  return;
}



/* 1404c6cf0  FUN_1404c6cf0  size=545 */

/* [analysis] engine; 545 bytes, 107 instrs, 2 branches; callers: 4, callees: 1 */

void FUN_1404c6cf0(longlong param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(float *)(param_1 + 0x24) == -1e+38) {
    fVar9 = *(float *)(param_1 + 0xc);
    fVar1 = *(float *)(param_1 + 0x10);
    fVar2 = *(float *)(param_1 + 8);
    lVar4 = *(longlong *)ThreadLocalStoragePointer;
    uVar3 = *(undefined4 *)(lVar4 + 0x24);
    fVar6 = (float)FUN_1405eb2b0(fVar1 * 4.656613e-10 * 0.5 + 0.5);
    fVar7 = (float)FUN_1405eb2b0(fVar9 * 4.656613e-10 * 0.5 + 0.5);
    fVar8 = (float)FUN_1405eb2b0(fVar2 * 4.656613e-10 * 0.5 + 0.5);
    uVar5 = (int)(fVar9 - (fVar7 + fVar7) * 2.1474836e+09) * 0x7e7f4d6d +
            (int)(fVar1 - (fVar6 + fVar6) * 2.1474836e+09) * -0x720b5507 +
            (int)(fVar2 - (fVar8 + fVar8) * 2.1474836e+09) * -0x16b37741 + 0x3c6ef35f;
    fVar9 = (float)uVar5;
    *(uint *)(lVar4 + 0x24) = uVar5;
    uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5;
    *(float *)(param_1 + 0x24) = (fVar9 + fVar9) * 2.3283064e-10 - 1.0;
    fVar9 = (float)uVar5;
    uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5;
    *(float *)(param_1 + 0x28) = (fVar9 + fVar9) * 2.3283064e-10 - 1.0;
    fVar9 = (float)uVar5;
    *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
    *(float *)(param_1 + 0x2c) = (fVar9 + fVar9) * 2.3283064e-10 - 1.0;
  }
  return;
}



/* 1404c6f70  FUN_1404c6f70  size=239 */

/* [analysis] engine; 239 bytes, 62 instrs, 10 branches; callers: 2, callees: 5 */

void FUN_1404c6f70(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  
  if (-1 < *(short *)(param_1 + 0x40)) {
    FUN_140444430(param_1 + 0x50);
    if (0.0 < *(float *)(param_1 + 100)) {
      sVar1 = *(short *)(param_1 + 0x40);
      if (0x3fff < sVar1) {
        FUN_14048adc0((longlong)sVar1,param_2,(int)sVar1,param_3);
        return;
      }
      if ((-1 < sVar1) && ((uint)(int)sVar1 < DAT_140d8dc90)) {
        lVar4 = (longlong)sVar1 * 0x7e78;
        uVar2 = *(uint *)(lVar4 + 0x60 + DAT_140d8dca0);
        if (((uVar2 & 4) == 0) && ((uVar2 & 0x7ffffff) != 0)) {
          *(undefined4 *)(lVar4 + 0x50 + DAT_140d8dca0) = DAT_140855110;
        }
        lVar4 = lVar4 + DAT_140d8dca0;
        if (lVar4 != 0) {
          if ((*(uint *)(lVar4 + 0x60) & 0x7ffffff) == 0) {
            FUN_14026dfc0(0,lVar4);
          }
          cVar3 = FUN_1405d2f90(lVar4 + 0x58);
          if (cVar3 != '\0') {
            FUN_1402b3020(lVar4,param_2,param_3);
          }
        }
      }
    }
  }
  return;
}



/* 1404c7070  FUN_1404c7070  size=757 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 757 bytes, 188 instrs, 21 branches; api: FUN_14014aa00; text: "RN %i-%i" "RC
   %i-%i" "RN %i-%i-%I64d-%i-%i" "RC %i-%i-%I64d-%i-%i"; callers: 1, callees: 7 */

undefined8 * FUN_1404c7070(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  short ****ppppsVar1;
  ulonglong uVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  short ****ppppsVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStackY_c8 [32];
  short ****local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if ((undefined2 *)*param_1 == &DAT_140807c20) {
    if (*param_3 == -1) {
      if (param_3[5] < 0x4000000) {
        pcVar8 = "RC %i-%i";
      }
      else {
        pcVar8 = "RN %i-%i";
      }
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,pcVar8,param_3[4]);
    }
    else {
      if (param_3[5] < 0x4000000) {
        pcVar8 = "RC %i-%i-%I64d-%i-%i";
      }
      else {
        pcVar8 = "RN %i-%i-%I64d-%i-%i";
      }
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,pcVar8);
    }
    lVar5 = *(longlong *)ThreadLocalStoragePointer;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(char *)(lVar5 + 0x200 + lVar4) != '\0');
    FUN_14001ae90(param_2,lVar5 + 0x200,lVar4);
  }
  else {
    local_78 = (short ****)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    lVar5 = -1;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (((undefined2 *)*param_1)[lVar4] != 0);
    FUN_14001f2d0(&local_78);
    uVar2 = uStack_60;
    ppppsVar1 = local_78;
    ppppsVar6 = (short ****)&local_78;
    if (7 < uStack_60) {
      ppppsVar6 = local_78;
    }
    iVar7 = 0;
    sVar3 = *(short *)ppppsVar6;
    if (sVar3 != 0) {
      lVar4 = 0;
      do {
        if (sVar3 == 0x2f) break;
        *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar4) = sVar3;
        ppppsVar6 = (short ****)((longlong)ppppsVar6 + 2);
        iVar7 = iVar7 + 1;
        lVar4 = lVar4 + 2;
        sVar3 = *(short *)ppppsVar6;
      } while (sVar3 != 0);
    }
    if (0x4fff < (ulonglong)((longlong)iVar7 * 2)) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar4 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined2 *)(lVar4 + 0x2a00 + (longlong)iVar7 * 2) = 0;
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(lVar4 + 0x2a00 + lVar5 * 2) != 0);
    FUN_14001f2d0(local_58);
    FUN_1402542a0(param_2,local_58);
    if (7 < (ulonglong)local_58[3]) {
      if (0xfff < local_58[3] * 2 + 2U) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uVar2) {
      ppppsVar6 = ppppsVar1;
      if (0xfff < uVar2 * 2 + 2) {
        ppppsVar6 = (short ****)ppppsVar1[-1];
        if (0x1f < (ulonglong)((longlong)ppppsVar1 + (-8 - (longlong)ppppsVar6))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00(ppppsVar6);
    }
  }
  return param_2;
}



/* 1404c7420  FUN_1404c7420  size=51 */

/* [analysis] engine; 51 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

undefined4 FUN_1404c7420(longlong param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_1401709a0(param_2);
  uVar2 = iVar1 << 0x18;
  uVar3 = (uVar2 ^ *(uint *)(param_1 + 0x44)) & 0xf0ffffff ^ uVar2;
  *(uint *)(param_1 + 0x44) = uVar3;
  return CONCAT31((int3)(uVar2 >> 8),(uVar3 & 0xf000000) != 0);
}



/* 1404c7460  FUN_1404c7460  size=4389 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4389 bytes, 802 instrs, 51 branches; api: glBlendFunc (OPENGL32.DLL);
   text: "seShader::Unbind"; callers: 4, callees: 18 */

void FUN_1404c7460(longlong param_1,double *param_2,longlong param_3,float param_4,char param_5)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  char cVar13;
  undefined8 uVar14;
  double *pdVar15;
  undefined8 *puVar16;
  undefined1 (*pauVar17) [16];
  longlong lVar18;
  int *piVar19;
  longlong lVar20;
  undefined4 uVar21;
  double dVar22;
  undefined4 uVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined1 auStack_798 [32];
  double local_778;
  undefined8 local_770;
  double local_768;
  undefined1 local_758 [16];
  double local_748;
  undefined4 local_738;
  undefined4 local_734;
  float local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 local_724;
  float local_720;
  float local_71c;
  float local_718;
  float fStack_714;
  float fStack_710;
  float fStack_70c;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  undefined4 local_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined8 local_698;
  undefined8 uStack_690;
  undefined1 local_648 [24];
  undefined1 local_630 [24];
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  double local_5d8;
  undefined8 local_5d0;
  double dStack_5c8;
  undefined8 local_5c0;
  double dStack_5b8;
  double local_5b0;
  double local_5a8;
  undefined8 uStack_5a0;
  double local_598;
  double dStack_590;
  double local_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 local_560;
  double local_558 [2];
  ulonglong local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  double dStack_530;
  ulonglong local_528;
  undefined8 uStack_520;
  ulonglong local_518;
  ulonglong uStack_510;
  double local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  double local_4d8;
  double dStack_4d0;
  double local_4c8;
  double dStack_4c0;
  double local_4b8;
  double dStack_4b0;
  double local_4a8;
  double dStack_4a0;
  double local_498;
  double dStack_490;
  double local_488;
  double dStack_480;
  double local_478;
  double dStack_470;
  double local_468;
  double dStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  double local_3f8;
  double dStack_3f0;
  double local_3e8;
  undefined8 uStack_3e0;
  double local_3d8;
  ulonglong local_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  ulonglong local_3b8;
  double local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  double local_358 [6];
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  double local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined1 local_2d8 [128];
  undefined1 local_258 [128];
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_798;
  fVar27 = (param_4 - 20.0) / 20.0;
  if (0.0 <= fVar27) {
    fVar24 = 1.0;
    if (fVar27 <= 1.0) {
      fVar24 = fVar27;
    }
  }
  else {
    fVar24 = 0.0;
  }
  fVar27 = (3.0 - (fVar24 + fVar24)) * fVar24 * fVar24;
  if ((0.0 < fVar27) && (cVar13 = FUN_1405d2f90(&DAT_1407ee5b0), cVar13 != '\0')) {
    if ((((DAT_1419fc368 & 1) == 0) && ((DAT_1419fc368 & 2) == 0)) || (param_5 == '\0')) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
    if (((DAT_1419fc408 & 1) == 0) && ((DAT_1419fc408 & 2) == 0)) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    if ((bVar10) || (bVar11)) {
      glBlendFunc(1,0x303);
      piVar19 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar19 == (int *)0x0) {
        piVar19 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar2 = *piVar19;
      if (iVar2 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
          FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
        }
      }
      else if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
        FUN_140321990(DAT_14080b510,0);
      }
      (*DAT_1408026a0)(DAT_1407ee570);
      local_734 = DAT_1419d5abc;
      local_738 = *(undefined4 *)(DAT_14080b510 + 0x1d1c);
      lVar18 = DAT_14080b510;
      local_730 = (float)FUN_1404c5620();
      local_724 = *(undefined4 *)(lVar18 + 0x3574);
      local_730 = local_730 * fVar27;
      local_72c = local_770._4_4_;
      local_728 = *(undefined4 *)(lVar18 + 0x3570);
      local_720 = *(float *)(lVar18 + 0x3578) / *(float *)(lVar18 + 0x3568);
      local_71c = *(float *)(lVar18 + 0x357c) / *(float *)(lVar18 + 0x356c);
      local_618 = _DAT_1419d5280;
      uStack_610 = uRam00000001419d5288;
      local_608 = _DAT_1419d5290;
      uStack_600 = uRam00000001419d5298;
      local_5f8 = _DAT_1419d52a0;
      uVar14 = local_5f8;
      uStack_5f0 = uRam00000001419d52a8;
      uVar12 = uStack_5f0;
      local_5e8 = _DAT_1419d52b0;
      uStack_5e0 = uRam00000001419d52b8;
      local_6c8 = _DAT_1419d5280;
      uStack_6c0 = uRam00000001419d5288;
      local_5f8._0_4_ = (undefined4)_DAT_1419d52a0;
      local_5f8._4_4_ = (undefined4)((ulonglong)_DAT_1419d52a0 >> 0x20);
      uStack_5f0._0_4_ = (undefined4)uRam00000001419d52a8;
      uStack_5f0._4_4_ = (undefined4)((ulonglong)uRam00000001419d52a8 >> 0x20);
      local_6b8 = _DAT_1419d5290;
      uStack_6b0 = uRam00000001419d5298;
      local_6a8 = (undefined4)local_5f8;
      uStack_6a4 = local_5f8._4_4_;
      uStack_6a0 = (undefined4)uStack_5f0;
      uStack_69c = uStack_5f0._4_4_;
      local_698 = _DAT_1419d52b0;
      uStack_690 = uRam00000001419d52b8;
      local_5f8 = uVar14;
      uStack_5f0 = uVar12;
      if (bVar10) {
        local_558[1] = 0.0;
        local_538 = 0;
        local_500 = 0;
        local_508 = (double)((*(float *)(param_1 + 0x1114) + *(float *)(param_1 + 0x1110)) -
                            *(float *)(param_1 + 0x1118));
        local_548 = 0;
        uStack_540 = 0;
        local_558[0] = (1.0 - (double)*(float *)(param_1 + 0x1200)) * local_508;
        local_518 = 0;
        uStack_510 = 0;
        local_4e8 = 0;
        uStack_4e0 = 0x3ff0000000000000;
        dStack_530 = (1.0 - (double)*(float *)(param_1 + 0x1204)) * local_508;
        local_528 = 0;
        uStack_520 = 0;
        local_4f8 = 0;
        uStack_4f0 = 0;
        local_508 = (1.0 - (double)*(float *)(param_1 + 0x1208)) * local_508;
        uVar14 = FUN_140023920(&local_3d8,local_558,param_2);
        FUN_140023920(&local_4d8,uVar14,&DAT_1419d4810);
        fVar27 = (float)dStack_4d0;
        fStack_70c = DAT_1419fc2e4 * DAT_1419fc2e4;
        local_718 = fStack_70c * _DAT_140d8d000;
        fStack_714 = fStack_70c * fRam0000000140d8d004;
        fStack_710 = fStack_70c * fRam0000000140d8d008;
        fStack_70c = fStack_70c * fRam0000000140d8d00c;
        local_618 = CONCAT44(fVar27,(float)local_4d8);
        uStack_610 = CONCAT44((float)dStack_4c0,(float)local_4c8);
        local_708 = CONCAT44(fVar27,(float)local_4d8);
        uStack_700 = CONCAT44((float)dStack_4c0,(float)local_4c8);
        local_608 = CONCAT44((float)dStack_4b0,(float)local_4b8);
        uStack_600 = CONCAT44((float)dStack_4a0,(float)local_4a8);
        local_6f8 = CONCAT44((float)dStack_4b0,(float)local_4b8);
        uStack_6f0 = CONCAT44((float)dStack_4a0,(float)local_4a8);
        local_5f8 = CONCAT44((float)dStack_490,(float)local_498);
        uStack_5f0 = CONCAT44((float)dStack_480,(float)local_488);
        local_6e8 = CONCAT44((float)dStack_490,(float)local_498);
        uStack_6e0 = CONCAT44((float)dStack_480,(float)local_488);
        local_5e8 = CONCAT44((float)dStack_470,(float)local_478);
        uStack_5e0 = CONCAT44((float)dStack_460,(float)local_468);
        local_6d8 = CONCAT44((float)dStack_470,(float)local_478);
        uStack_6d0 = CONCAT44((float)dStack_460,(float)local_468);
        FUN_14001c250(fVar27,&local_738);
        FUN_140331400(&DAT_140e6346c);
      }
      if (bVar11) {
        dVar5 = param_2[4];
        dVar6 = param_2[5];
        local_4d8 = *param_2;
        dStack_4d0 = param_2[1];
        local_4c8 = param_2[2];
        dStack_4c0 = param_2[3];
        dVar7 = param_2[6];
        dStack_4a0 = param_2[7];
        local_498 = param_2[8];
        dStack_490 = param_2[9];
        local_488 = param_2[10];
        dStack_480 = param_2[0xb];
        local_478 = param_2[0xc];
        dStack_470 = param_2[0xd];
        local_468 = param_2[0xe];
        dStack_460 = param_2[0xf];
        local_448 = 0;
        uStack_440 = 0;
        local_428 = 0;
        uStack_420 = 0;
        local_3f8 = param_2[0xc];
        dStack_3f0 = param_2[0xd];
        local_458 = 0x3ff0000000000000;
        uStack_450 = 0;
        local_408 = 0x3ff0000000000000;
        uStack_400 = 0;
        local_358[0] = (double)*(float *)(param_1 + 0x1110);
        local_3e8 = param_2[0xe];
        local_418 = 0;
        uStack_410 = 0;
        local_358[2] = 0.0;
        local_358[3] = 0.0;
        local_328 = 0;
        uStack_320 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0;
        local_560 = 0x3ff0000000000000;
        local_588 = 1.0;
        local_5b0 = 1.0;
        local_5d8 = 1.0;
        uStack_3e0 = 0x3ff0000000000000;
        local_358[1] = 0.0;
        local_358[4] = 0.0;
        local_300 = 0;
        local_570 = 0;
        uStack_568 = 0;
        local_580 = 0;
        uStack_578 = 0;
        local_598 = 0.0;
        dStack_590 = 0.0;
        local_5a8 = 0.0;
        uStack_5a0 = 0;
        local_5c0 = 0;
        dStack_5b8 = 0.0;
        local_5d0 = 0;
        dStack_5c8 = 0.0;
        local_438 = 0;
        uStack_430 = 0x3ff0000000000000;
        local_318 = 0;
        uStack_310 = 0;
        local_2e8 = 0;
        uStack_2e0 = 0x3ff0000000000000;
        local_4b8 = dVar5;
        dStack_4b0 = dVar6;
        local_4a8 = dVar7;
        local_358[5] = local_358[0];
        local_308 = local_358[0];
        uVar14 = FUN_140023920(&local_3d8,local_358,&local_4d8);
        pdVar15 = (double *)FUN_140023920(local_558,uVar14,&DAT_1419d4810);
        local_4d8 = *pdVar15;
        dStack_4d0 = pdVar15[1];
        local_4c8 = pdVar15[2];
        dStack_4c0 = pdVar15[3];
        local_4b8 = pdVar15[4];
        dStack_4b0 = pdVar15[5];
        local_4a8 = pdVar15[6];
        dStack_4a0 = pdVar15[7];
        local_498 = pdVar15[8];
        dStack_490 = pdVar15[9];
        local_488 = pdVar15[10];
        dStack_480 = pdVar15[0xb];
        local_478 = pdVar15[0xc];
        dStack_470 = pdVar15[0xd];
        local_468 = pdVar15[0xe];
        dStack_460 = pdVar15[0xf];
        uVar14 = FUN_140023920(local_258,local_358,&local_458);
        puVar16 = (undefined8 *)FUN_140023920(local_1d8,uVar14,&DAT_1419d4810);
        local_458 = *puVar16;
        uStack_450 = puVar16[1];
        local_448 = puVar16[2];
        uStack_440 = puVar16[3];
        local_438 = puVar16[4];
        uStack_430 = puVar16[5];
        local_428 = puVar16[6];
        uStack_420 = puVar16[7];
        local_418 = puVar16[8];
        uStack_410 = puVar16[9];
        local_408 = puVar16[10];
        uStack_400 = puVar16[0xb];
        local_3f8 = (double)puVar16[0xc];
        dStack_3f0 = (double)puVar16[0xd];
        local_3e8 = (double)puVar16[0xe];
        uStack_3e0 = puVar16[0xf];
        if (((DAT_1419fc4a8 & 1) != 0) || ((DAT_1419fc4a8 & 2) != 0)) {
          dVar22 = (double)FUN_1405ea080(0x54442d18);
          local_548 = FUN_1405ed8d0(0x54442d18);
          local_518 = local_548 ^ 0x8000000000000000;
          local_558[1] = 0.0;
          local_4f8 = 0;
          uStack_4f0 = 0;
          uStack_540 = 0;
          uStack_510 = 0;
          local_500 = 0;
          local_538 = 0;
          dStack_530 = 1.0;
          local_528 = 0;
          uStack_520 = 0;
          local_4e8 = 0;
          uStack_4e0 = 0x3ff0000000000000;
          local_558[0] = dVar22;
          local_508 = dVar22;
          uVar14 = FUN_140023920(&local_3d8,local_558,&local_4d8);
          FUN_14002af10(&local_618,uVar14);
          local_6e8 = local_5f8;
          uStack_6e0 = uStack_5f0;
          local_6d8 = local_5e8;
          uStack_6d0 = uStack_5e0;
          local_708 = local_618;
          uStack_700 = uStack_610;
          local_6f8 = local_608;
          uStack_6f0 = uStack_600;
          fStack_70c = DAT_1419fc424 * DAT_1419fc424 * DAT_1419fc384 * DAT_1419fc384;
          local_718 = fStack_70c * 0.8;
          fStack_714 = local_718;
          fStack_710 = local_718;
          FUN_14001c250(DAT_1419fc384 * DAT_1419fc384,&local_738);
          FUN_140331400(&DAT_140e635bc);
        }
        if (((DAT_1419fc548 & 1) != 0) || ((DAT_1419fc548 & 2) != 0)) {
          dVar22 = (double)FUN_1405ea080(0x54442d18);
          uStack_510 = FUN_1405ed8d0(0x54442d18);
          local_3c8 = 0;
          uStack_3c0 = 0;
          local_3a8 = 0;
          uStack_3a0 = 0;
          local_388 = 0x3ff0000000000000;
          uStack_380 = 0;
          local_528 = uStack_510 ^ 0x8000000000000000;
          local_558[0] = 1.0;
          local_558[1] = 0.0;
          local_538 = 0;
          local_500 = 0;
          local_398 = 0;
          uStack_390 = 0;
          local_378 = 0;
          uStack_370 = 0;
          local_368 = 0;
          uStack_360 = 0x3ff0000000000000;
          local_548 = 0;
          uStack_540 = 0;
          uStack_520 = 0;
          local_518 = 0;
          local_4f8 = 0;
          uStack_4f0 = 0;
          local_4e8 = 0;
          uStack_4e0 = 0x3ff0000000000000;
          dStack_530 = dVar22;
          local_508 = dVar22;
          local_3d8 = dVar22;
          local_3d0 = local_528;
          local_3b8 = uStack_510;
          local_3b0 = dVar22;
          uVar14 = FUN_140023920(local_158,local_558,&local_3d8);
          uVar14 = FUN_140023920(local_2d8,uVar14,&local_4d8);
          FUN_14002af10(&local_618,uVar14);
          local_6e8 = local_5f8;
          uStack_6e0 = uStack_5f0;
          local_6d8 = local_5e8;
          uStack_6d0 = uStack_5e0;
          local_708 = local_618;
          uStack_700 = uStack_610;
          local_6f8 = local_608;
          uStack_6f0 = uStack_600;
          fStack_70c = DAT_1419fc4c4 * DAT_1419fc4c4 * DAT_1419fc384 * DAT_1419fc384;
          local_718 = fStack_70c * 0.8;
          fStack_714 = local_718;
          fStack_710 = local_718;
          FUN_14001c250(DAT_1419fc384 * DAT_1419fc384,&local_738);
          FUN_140331400(&DAT_140e6358c);
        }
        if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
          if (((DAT_1419fc5e8 & 1) != 0) || ((DAT_1419fc5e8 & 2) != 0)) {
            uVar14 = FUN_140515430(param_3,local_630,param_1,PTR_DAT_14075eba8 + 0x1750);
            pdVar15 = (double *)FUN_14003bdc0(local_648,uVar14);
            dVar8 = *pdVar15;
            dVar9 = pdVar15[1];
            dVar22 = pdVar15[2];
            local_778 = dVar6 * dVar22 - dVar7 * dVar9;
            local_770 = dVar7 * dVar8 - dVar5 * dVar22;
            local_768 = dVar5 * dVar9 - dVar6 * dVar8;
            pauVar17 = (undefined1 (*) [16])FUN_14003bdc0(local_758,&local_778);
            auVar1 = *pauVar17;
            local_768 = *(double *)pauVar17[1];
            local_5d8 = auVar1._0_8_;
            local_5d0 = auVar1._8_8_;
            auVar3._4_8_ = dVar9;
            auVar3._0_4_ = auVar1._4_4_;
            auVar25._0_8_ = auVar3._0_8_ << 0x20;
            auVar25._8_4_ = auVar1._8_4_;
            auVar25._12_4_ = auVar1._12_4_;
            local_598 = local_768 * dVar9 - auVar25._8_8_ * dVar22;
            local_5c0 = 0;
            dStack_590 = local_5d8 * dVar22 - local_768 * dVar8;
            uStack_5a0 = 0;
            local_588 = auVar25._8_8_ * dVar8 - local_5d8 * dVar9;
            local_580 = 0;
            uStack_568 = 0;
            local_560 = 0x3ff0000000000000;
            uStack_578 = 0;
            local_570 = 0;
            local_748 = dVar22;
            dStack_5c8 = local_768;
            dStack_5b8 = dVar8;
            local_5b0 = dVar9;
            local_5a8 = dVar22;
            uVar14 = FUN_140023920(local_2d8,&local_5d8,&local_458);
            FUN_14002af10(&local_618,uVar14);
            local_6e8 = local_5f8;
            uStack_6e0 = uStack_5f0;
            local_708 = local_618;
            uStack_700 = uStack_610;
            local_6f8 = local_608;
            uStack_6f0 = uStack_600;
            fStack_714 = DAT_1419fc564 * DAT_1419fc564 * DAT_1419fc384 * DAT_1419fc384;
            local_6d8 = local_5e8;
            uStack_6d0 = uStack_5e0;
            local_718 = fStack_714 * 0.5;
            fStack_710 = fStack_714;
            fStack_70c = fStack_714;
            FUN_14001c250(local_718,&local_738);
            FUN_140331400(&DAT_140e6358c);
          }
          if ((((DAT_1419fc688 & 1) != 0) || ((DAT_1419fc688 & 2) != 0)) &&
             (*(int *)(param_1 + 0x1d08) != -1)) {
            lVar20 = (longlong)*(int *)(param_1 + 0x1d08) * 0x37a0;
            lVar18 = *(longlong *)(param_3 + 0xe0);
            if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
              local_768 = *(double *)(param_1 + 0x12c8);
              uVar28 = (undefined4)*(undefined8 *)(param_1 + 0x12c0);
              uVar29 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x12c0) >> 0x20);
              uVar30 = (undefined4)*(undefined8 *)(param_1 + 0x12b8);
              uVar31 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x12b8) >> 0x20);
            }
            else {
              local_768 = *(double *)(param_1 + 0x13c8);
              uVar28 = (undefined4)*(undefined8 *)(param_1 + 0x13c0);
              uVar29 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x13c0) >> 0x20);
              uVar30 = (undefined4)*(undefined8 *)(param_1 + 0x13b8);
              uVar31 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x13b8) >> 0x20);
            }
            if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
              uVar14 = *(undefined8 *)(lVar20 + 0x12c8 + lVar18);
              uVar21 = (undefined4)uVar14;
              uVar23 = (undefined4)((ulonglong)uVar14 >> 0x20);
              local_770 = *(double *)(lVar20 + 0x12c0 + lVar18);
              local_778 = *(double *)(lVar20 + 0x12b8 + lVar18);
            }
            else {
              uVar14 = *(undefined8 *)(lVar20 + 0x13c8 + lVar18);
              uVar21 = (undefined4)uVar14;
              uVar23 = (undefined4)((ulonglong)uVar14 >> 0x20);
              local_770 = *(double *)(lVar20 + 0x13c0 + lVar18);
              local_778 = *(double *)(lVar20 + 0x13b8 + lVar18);
            }
            local_778 = local_778 - (double)CONCAT44(uVar31,uVar30);
            local_770 = local_770 - (double)CONCAT44(uVar29,uVar28);
            local_768 = (double)CONCAT44(uVar23,uVar21) - local_768;
            pdVar15 = (double *)FUN_14003bdc0(local_758,&local_778);
            dVar8 = *pdVar15;
            dVar9 = pdVar15[1];
            dVar22 = pdVar15[2];
            if (((dVar8 != 0.0) || (dVar9 != 0.0)) || (local_768 = dVar22, dVar22 != 0.0)) {
              local_778 = dVar6 * dVar22 - dVar7 * dVar9;
              local_770 = dVar7 * dVar8 - dVar5 * dVar22;
              local_768 = dVar5 * dVar9 - dVar6 * dVar8;
              pauVar17 = (undefined1 (*) [16])FUN_14003bdc0(local_648,&local_778);
              auVar1 = *pauVar17;
              dStack_5c8 = *(double *)pauVar17[1];
              local_5d8 = auVar1._0_8_;
              local_5d0 = auVar1._8_8_;
              auVar4._4_8_ = dVar9;
              auVar4._0_4_ = auVar1._4_4_;
              auVar26._0_8_ = auVar4._0_8_ << 0x20;
              auVar26._8_4_ = auVar1._8_4_;
              auVar26._12_4_ = auVar1._12_4_;
              local_598 = dStack_5c8 * dVar9 - auVar26._8_8_ * dVar22;
              local_5c0 = 0;
              dStack_590 = local_5d8 * dVar22 - dStack_5c8 * dVar8;
              uStack_5a0 = 0;
              local_588 = auVar26._8_8_ * dVar8 - local_5d8 * dVar9;
              local_580 = 0;
              uStack_568 = 0;
              local_560 = 0x3ff0000000000000;
              uStack_578 = 0;
              local_570 = 0;
              dStack_5b8 = dVar8;
              local_5b0 = dVar9;
              local_5a8 = dVar22;
              uVar14 = FUN_140023920(local_2d8,&local_5d8,&local_458);
              FUN_14002af10(&local_618,uVar14);
              local_6e8 = local_5f8;
              uStack_6e0 = uStack_5f0;
              local_6d8 = local_5e8;
              uStack_6d0 = uStack_5e0;
              local_708 = local_618;
              uStack_700 = uStack_610;
              fStack_70c = DAT_1419fc604 * DAT_1419fc604 * DAT_1419fc384 * DAT_1419fc384;
              local_6f8 = local_608;
              uStack_6f0 = uStack_600;
              fStack_714 = fStack_70c * 0.2;
              local_718 = fStack_70c * 0.8;
              fStack_710 = fStack_714;
              FUN_14001c250(local_718,&local_738);
              FUN_140331400(&DAT_140e6358c);
            }
          }
        }
      }
      if ((DAT_1407ee580 & 4) != 0) {
        DAT_1407ee580 = DAT_1407ee580 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407ee580 & 0x10) != 0) {
        lVar18 = FUN_1402d2860(&DAT_1407ee570);
        if (lVar18 != DAT_1407ee5a8) {
          DAT_1407ee5a8 = lVar18;
          FUN_1402cc690(&DAT_1407ee570);
          DAT_1407ee5b8 = DAT_1407ee5b8 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407ee570);
        }
        DAT_1407ee580 = DAT_1407ee580 & 0xffffffef;
      }
      FUN_14032b8f0(DAT_14080b510);
    }
  }
  return;
}



/* 1404c8590  FUN_1404c8590  size=140 */

/* [analysis] engine; 140 bytes, 27 instrs, 5 branches; callers: 2, callees: 1 */

float FUN_1404c8590(longlong param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x18a4) != 2) {
    fVar2 = (float)FUN_1401deec0(param_1 + 0x15fc);
    return fVar2;
  }
  fVar2 = *(float *)(param_1 + 0x1b48);
  if (9730.0 <= fVar2) {
    if (fVar2 <= 47300.0) {
      fVar2 = ((fVar2 - 9730.0) * 0.45) / 37570.0 + 0.45;
    }
    else {
      fVar2 = 0.9;
    }
  }
  else {
    fVar2 = 0.45;
  }
  fVar1 = (float)FUN_1401deec0(param_1 + 0x15fc);
  return fVar1 + fVar2 * *(float *)(param_1 + 0x1b40);
}



/* 1404c8680  FUN_1404c8680  size=363 */

/* [analysis] engine; 363 bytes, 84 instrs, 12 branches; callers: 3, callees: 1 */

float FUN_1404c8680(longlong param_1,longlong param_2,double *param_3,double *param_4)

{
  double dVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  
  if (*(int *)(param_2 + 0x2b98) == 0) {
    return DAT_14075f80c;
  }
  dVar4 = *param_3 - *param_4;
  fVar6 = *(float *)(param_1 + 0x1110) * 3.2407792e-14;
  dVar1 = param_3[1] - param_4[1];
  dVar3 = param_3[2] - param_4[2];
  dVar1 = dVar1 * dVar1 + dVar4 * dVar4 + dVar3 * dVar3;
  fVar2 = 0.0;
  if ((dVar1 != 0.0) &&
     (dVar4 = param_3[1] - *(double *)(param_2 + 0x420),
     dVar3 = *param_3 - *(double *)(param_2 + 0x418),
     dVar5 = param_3[2] - *(double *)(param_2 + 0x428),
     dVar3 = dVar4 * dVar4 + dVar3 * dVar3 + dVar5 * dVar5, dVar3 != 0.0)) {
    fVar2 = *(float *)(param_1 + 0x11d4);
    if (fVar2 == -1e+38) {
      fVar2 = 0.36;
    }
    fVar6 = (float)(((double)*(float *)(param_2 + 0x460) / dVar3) * (double)(fVar6 * fVar6) *
                   (double)fVar2);
    if ((*(float *)(param_1 + 0x11c8) != -1e+38) &&
       ((((DAT_1419fb868 & 1) != 0 || ((DAT_1419fb868 & 2) != 0)) && (7 < *(int *)(param_1 + 0x20)))
       )) {
      fVar2 = (float)FUN_1404c8800(*(float *)(param_1 + 0x11c8),(float)dVar1,(float)dVar3,
                                   *(undefined4 *)(param_2 + 0x460));
      fVar6 = fVar6 + fVar2;
    }
    fVar2 = (float)((double)(fVar6 + *(float *)(param_1 + 0x15fc)) / dVar1);
  }
  return fVar2;
}



/* 1404c8800  FUN_1404c8800  size=227 */

/* [analysis] engine; 227 bytes, 46 instrs, 0 branches; callers: 2, callees: 2 */

undefined8 FUN_1404c8800(longlong param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  double dVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x11c8);
  fVar3 = *(float *)(param_1 + 0x1ba0) * 0.01 * 3.2407792e-14;
  dVar2 = (double)FUN_14015e060((double)param_3 / 2.3504430539097885e-11);
  dVar2 = (double)FUN_1405ec200(0x4024000000000000,
                                (double)(-10.708 - fVar1 * 0.4) -
                                dVar2 * (double)(*(float *)(param_1 + 0x11cc) * 0.5));
  fVar3 = fVar3 * fVar3;
  if (fVar3 <= param_2) {
    fVar3 = param_2;
  }
  return CONCAT44((int)((ulonglong)(dVar2 * (double)param_4) >> 0x20),
                  (float)(dVar2 * (double)param_4) * (param_2 / fVar3));
}



/* 1404c88f0  FUN_1404c88f0  size=146 */

/* [analysis] engine; 146 bytes, 34 instrs, 3 branches; callers: 0, callees: 3 */

undefined8 FUN_1404c88f0(longlong param_1,float param_2,undefined8 param_3)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)FUN_1401d8300(param_3,0x36a2ad2e);
  fVar1 = (float)FUN_1405eca10(0x41200000,(fVar1 - *(float *)(param_1 + 0x11c8)) * 0.4);
  fVar1 = fVar1 / param_2;
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_1405eeca0(fVar1);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  dVar2 = ((double)fVar1 * 4.84813681109536e-06) / 3.240779289444365e-14;
  fVar1 = (float)dVar2;
  if (*(int *)(param_1 + 0x20) == 9) {
    fVar1 = fVar1 * 0.1;
  }
  return CONCAT44((int)((ulonglong)dVar2 >> 0x20),fVar1);
}



/* 1404c8990  FUN_1404c8990  size=142 */

/* [analysis] engine; 142 bytes, 26 instrs, 2 branches; callers: 3, callees: 2 */

float FUN_1404c8990(longlong param_1,char param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2 == '\0') {
    uVar1 = 0x453b8000;
    uVar3 = 0x447a0000;
    uVar4 = 0x44bb8000;
    uVar5 = 0x459c4000;
  }
  else {
    uVar1 = 0x43fa0000;
    uVar3 = 0x42c80000;
    uVar4 = 0x43480000;
    uVar5 = 0x453b8000;
  }
  fVar2 = (float)FUN_140443fd0(uVar1,uVar3,uVar4,uVar5);
  fVar2 = (float)FUN_1405eca10((*(float *)(param_1 + 0x11f8) * 5.972365e+24) / (fVar2 * 4.18879),
                               0x3eaaaaab);
  return fVar2 * 0.001;
}



/* 1404c8a30  FUN_1404c8a30  size=82 */

/* [analysis] engine; 82 bytes, 15 instrs, 2 branches; callers: 0, callees: 1 */

float FUN_1404c8a30(longlong param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x20) == 9) {
    fVar1 = 500.0;
  }
  else {
    fVar1 = 3000.0;
  }
  fVar1 = (float)FUN_1405eca10((*(float *)(param_1 + 0x11f8) * 5.972365e+24) / (fVar1 * 4.18879),
                               0x3eaaaaab);
  return fVar1 * 0.001;
}



/* 1404c8a90  FUN_1404c8a90  size=102 */

/* [analysis] engine; 102 bytes, 20 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 FUN_1404c8a90(longlong param_1)

{
  double dVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x20) == 9) {
    fVar2 = 500.0;
  }
  else {
    fVar2 = 3000.0;
  }
  dVar1 = (double)FUN_1405ec200((double)(*(float *)(param_1 + 0x1110) * 1000.0),0x4008000000000000);
  dVar1 = (dVar1 * (double)(fVar2 * 4.18879)) / 5.972365131085893e+24;
  return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
}



/* 1404c8b00  FUN_1404c8b00  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 3 branches; callers: 1, callees: 0 */

longlong FUN_1404c8b00(longlong param_1)

{
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    return param_1 + 0x12d8;
  }
  return param_1 + 0x13d8;
}



/* 1404c8b80  FUN_1404c8b80  size=345 */

/* [analysis] engine; 345 bytes, 80 instrs, 6 branches; callers: 3, callees: 2 */

undefined8 FUN_1404c8b80(longlong param_1,undefined8 param_2,longlong *param_3)

{
  double dVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  double dVar6;
  
  dVar1 = 0.0;
  if (DAT_140e81c48 == (char *)0x0) {
    cVar2 = DAT_140e81c50;
  }
  else {
    cVar2 = *DAT_140e81c48;
  }
  if (cVar2 == '\0') {
    uVar4 = param_3[1] - DAT_140855488;
    uVar5 = (*param_3 - DAT_140855480) - 1;
    if (uVar4 <= (ulonglong)param_3[1]) {
      uVar5 = *param_3 - DAT_140855480;
    }
    uVar3 = uVar5;
    if (0x7fffffffffffffff < uVar5) {
      uVar4 = -uVar4;
      uVar3 = ~uVar5;
      if (uVar4 == 0) {
        uVar3 = uVar3 + 1;
      }
    }
    dVar1 = (double)(uVar4 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar4 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar3 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar3 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar5) {
      dVar1 = -dVar1;
    }
    dVar1 = dVar1 / (double)*(float *)(param_1 + 0x1b14);
    dVar6 = (double)FUN_1405eb1f0(dVar1);
    dVar1 = (dVar1 - dVar6) * 6.283185307179586;
  }
  FUN_140064df0(param_2,-((double)*(float *)(param_1 + 0x1b18) + 1.5707963267948966 + dVar1),0,
                0x3ff0000000000000,0);
  return param_2;
}



/* 1404c8ce0  FUN_1404c8ce0  size=2153 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2153 bytes, 460 instrs, 29 branches; callers: 2, callees: 7 */

undefined8 * FUN_1404c8ce0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong param_4)

{
  float fVar1;
  double dVar2;
  float fVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float fVar8;
  ulonglong uVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined1 auStack_378 [32];
  longlong local_358;
  ulonglong local_350;
  ushort local_348 [4];
  ulonglong local_340;
  undefined1 local_338 [16];
  undefined8 local_328;
  undefined8 uStack_320;
  ulonglong local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  ulonglong local_2f8;
  undefined8 uStack_2f0;
  ulonglong local_2e8;
  ulonglong local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong local_2a0;
  ulonglong local_298;
  undefined8 uStack_290;
  ulonglong local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  ulonglong local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  ulonglong local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  ulonglong local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined1 local_1a8 [128];
  undefined8 local_128 [16];
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStack_378;
  fVar8 = *(float *)(param_4 + 0xf3c);
  if ((*(byte *)(param_1 + 0x165c) & 8) != 0) {
    fVar8 = -fVar8;
  }
  if (DAT_141a00700 == (float *)0x0) {
    fVar3 = DAT_141a00708;
  }
  else {
    fVar3 = *DAT_141a00700;
  }
  fVar1 = *(float *)(param_1 + 0x1110);
  dVar11 = *(double *)(param_1 + 0x164c);
  param_2[0xf] = 0x3ff0000000000000;
  param_2[10] = 0x3ff0000000000000;
  param_2[5] = 0x3ff0000000000000;
  *param_2 = 0x3ff0000000000000;
  param_2[0xe] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xb] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[4] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  dVar11 = 1.0 / (((double)fVar3 * 24.0 * (double)fVar8) / ((double)fVar1 * 6.283185307179586) +
                 1.0 / dVar11);
  if ((*(byte *)(param_1 + 0x165c) & 6) == 0) {
    if (*(float *)(param_4 + 0xf3c) == 0.0) {
      dVar11 = *(double *)(param_1 + 0x1660);
    }
    else {
      local_350 = param_3[1] - DAT_140855488;
      local_358 = *param_3 - DAT_140855480;
      if ((ulonglong)param_3[1] < local_350) {
        local_358 = local_358 + -1;
      }
      uVar12 = FUN_140440660(local_338);
      FUN_14043fb80(local_348,&local_358,uVar12);
      if (*(undefined8 **)(param_1 + 0x16c0) == (undefined8 *)0x0) {
        dVar11 = *(double *)(param_1 + 0x1644) + 1.5707963267948966;
      }
      else {
        dVar11 = (double)(**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x16c0) + 0x30))();
      }
      dVar11 = ((double)(local_340 >> 0x20) * 3.552713678800501e-15 +
                (double)(local_340 & 0xffffffff) * 8.271806125530277e-25 +
               (double)local_348[0] * 1.52587890625e-05) * 6.283185307179586 +
               (double)*(float *)(param_4 + 0xf40) + dVar11;
    }
    uVar14 = SUB84(dVar11,0);
    if ((DAT_1419df47f != '\0') && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) {
      uVar14 = SUB84(dVar11 + DAT_1419dd938,0);
    }
    uVar12 = FUN_1405ea080(uVar14);
    uVar9 = FUN_1405ed8d0(uVar14);
    *param_2 = uVar12;
    param_2[1] = 0;
    param_2[2] = uVar9;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0x3ff0000000000000;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = uVar9 ^ 0x8000000000000000;
    param_2[9] = 0;
    param_2[10] = uVar12;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0x3ff0000000000000;
  }
  else {
    uVar7 = param_3[1] - DAT_140855488;
    uVar9 = (*param_3 - DAT_140855480) - 1;
    if (uVar7 <= (ulonglong)param_3[1]) {
      uVar9 = *param_3 - DAT_140855480;
    }
    uVar6 = uVar9;
    if (0x7fffffffffffffff < uVar9) {
      uVar7 = -uVar7;
      uVar6 = ~uVar9;
      if (uVar7 == 0) {
        uVar6 = uVar6 + 1;
      }
    }
    dVar13 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar6 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar6 >> 0x20) * 65536.0;
    uVar15 = (uint)((ulonglong)dVar13 >> 0x20);
    if (0x7fffffffffffffff < uVar9) {
      uVar15 = uVar15 ^ 0x80000000;
    }
    dVar2 = (double)CONCAT44(uVar15,SUB84(dVar13,0)) / dVar11;
    dVar13 = (double)FUN_1405eb1f0(SUB84(dVar2,0));
    if (*(undefined8 **)(param_1 + 0x16c0) == (undefined8 *)0x0) {
      dVar10 = *(double *)(param_1 + 0x1644) + 1.5707963267948966;
    }
    else {
      dVar10 = (double)(**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x16c0) + 0x30))();
    }
    dVar13 = (dVar2 - dVar13) * 6.283185307179586 + (double)*(float *)(param_4 + 0xf40) + dVar10;
    uVar14 = SUB84(dVar13,0);
    uVar15 = (uint)((ulonglong)dVar13 >> 0x20);
    if ((uint)(dVar11 < *(double *)(param_1 + 0x164c)) != (*(uint *)(param_1 + 0x165c) >> 1 & 1)) {
      uVar15 = uVar15 ^ 0x80000000;
    }
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      uVar7 = *param_3 - *(longlong *)(param_1 + 0x16c8);
      uVar6 = param_3[1] - *(longlong *)(param_1 + 0x16d0);
      uVar9 = uVar7 - 1;
      if (uVar6 <= (ulonglong)param_3[1]) {
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      if (0x7fffffffffffffff < uVar9) {
        uVar6 = -uVar6;
        uVar7 = ~uVar9;
        if (uVar6 == 0) {
          uVar7 = uVar7 + 1;
        }
      }
      dVar11 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar7 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar7 >> 0x20) * 65536.0;
      if (0x7fffffffffffffff < uVar9) {
        dVar11 = -dVar11;
      }
      dVar13 = dVar11 / *(double *)(param_1 + 0x16d8) +
               *(double *)(param_1 + 0x1708) / 6.283185307179586;
      dVar11 = (double)FUN_1405eb1f0(SUB84(dVar13,0));
      dVar11 = (dVar13 - dVar11) * 6.283185307179586 +
               (((*(double *)(param_1 + 0x1700) + *(double *)(param_1 + 0x16f8)) -
                *(double *)(param_1 + 0x163c)) - 1.5707963267948966);
      if (*(double *)(param_1 + 0x1634) <= 1.5707963267948966 &&
          *(double *)(param_1 + 0x1634) != 1.5707963267948966) {
        dVar11 = 3.141592653589793 - dVar11;
      }
      uVar12 = FUN_1405ea080(SUB84(dVar11,0));
      local_298 = FUN_1405ed8d0(SUB84(dVar11,0));
      local_268 = local_298 ^ 0x8000000000000000;
      local_2a0 = 0;
      uStack_290 = 0;
      uStack_260 = 0;
      uStack_250 = 0;
      local_288 = 0;
      uStack_280 = 0x3ff0000000000000;
      local_278 = 0;
      uStack_270 = 0;
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0x3ff0000000000000;
      local_2a8 = uVar12;
      local_258 = uVar12;
      uVar12 = FUN_1405ea080(0x54442d18);
      local_2e0 = FUN_1405ed8d0(0x54442d18);
      local_328 = 0x3ff0000000000000;
      uStack_320 = 0;
      local_318 = 0;
      uStack_310 = 0;
      local_2f8 = local_2e0 ^ 0x8000000000000000;
      local_308 = 0;
      local_2c8 = 0;
      uStack_2c0 = 0;
      local_2d0 = 0;
      uStack_2f0 = 0;
      local_2e8 = 0;
      local_2b8 = 0;
      uStack_2b0 = 0x3ff0000000000000;
      uStack_300 = uVar12;
      local_2d8 = uVar12;
      uVar12 = FUN_1405ea080(uVar14);
      local_218 = FUN_1405ed8d0(uVar14);
      local_1e8 = local_218 ^ 0x8000000000000000;
      local_220 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      local_210 = 0;
      local_1e0 = 0;
      local_1d0 = 0;
      local_208 = 0;
      uStack_200 = 0x3ff0000000000000;
      local_1f8 = 0;
      uStack_1f0 = 0;
      local_1b8 = 0;
      uStack_1b0 = 0x3ff0000000000000;
      local_228 = uVar12;
      local_1d8 = uVar12;
      puVar4 = (undefined8 *)FUN_140023920(local_1a8,&local_228,&local_328);
      puVar5 = local_128;
    }
    else {
      dVar11 = DAT_1419dd938 - 1.5707963267948966;
      uVar12 = FUN_1405ea080(0x54442d18);
      local_288 = FUN_1405ed8d0(0x54442d18);
      local_2a0 = local_288 ^ 0x8000000000000000;
      local_298 = 0;
      uStack_290 = 0;
      local_278 = 0;
      uStack_270 = 0;
      local_258 = 0x3ff0000000000000;
      uStack_250 = 0;
      uVar14 = SUB84(dVar11 + (double)CONCAT44(uVar15,uVar14),0);
      local_248 = 0;
      uStack_240 = 0;
      local_268 = 0;
      uStack_260 = 0;
      local_238 = 0;
      uStack_230 = 0x3ff0000000000000;
      local_2a8 = uVar12;
      uStack_280 = uVar12;
      uVar12 = FUN_1405ea080(uVar14);
      local_318 = FUN_1405ed8d0(uVar14);
      local_2e8 = local_318 ^ 0x8000000000000000;
      puVar4 = &local_328;
      uStack_320 = 0;
      local_2c8 = 0;
      uStack_2c0 = 0;
      uStack_310 = 0;
      puVar5 = &local_228;
      local_2e0 = 0;
      local_2d0 = 0;
      local_308 = 0;
      uStack_300 = 0x3ff0000000000000;
      local_2f8 = 0;
      uStack_2f0 = 0;
      local_2b8 = 0;
      uStack_2b0 = 0x3ff0000000000000;
      local_328 = uVar12;
      local_2d8 = uVar12;
    }
    puVar5 = (undefined8 *)FUN_140023920(puVar5,puVar4,&local_2a8);
    uVar12 = puVar5[1];
    *param_2 = *puVar5;
    param_2[1] = uVar12;
    uVar12 = puVar5[3];
    param_2[2] = puVar5[2];
    param_2[3] = uVar12;
    uVar12 = puVar5[5];
    param_2[4] = puVar5[4];
    param_2[5] = uVar12;
    uVar12 = puVar5[7];
    param_2[6] = puVar5[6];
    param_2[7] = uVar12;
    uVar12 = puVar5[9];
    param_2[8] = puVar5[8];
    param_2[9] = uVar12;
    uVar12 = puVar5[0xb];
    param_2[10] = puVar5[10];
    param_2[0xb] = uVar12;
    uVar12 = puVar5[0xd];
    param_2[0xc] = puVar5[0xc];
    param_2[0xd] = uVar12;
    uVar12 = puVar5[0xf];
    param_2[0xe] = puVar5[0xe];
    param_2[0xf] = uVar12;
  }
  if ((*(byte *)(param_1 + 0x165c) & 0x10) != 0) {
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 4);
    *(uint *)((longlong)param_2 + 0x24) = *(uint *)((longlong)param_2 + 0x24) ^ 0x80000000;
    *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_2 + 5);
    *(uint *)((longlong)param_2 + 0x2c) = *(uint *)((longlong)param_2 + 0x2c) ^ 0x80000000;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
    *(uint *)((longlong)param_2 + 0x44) = *(uint *)((longlong)param_2 + 0x44) ^ 0x80000000;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)(param_2 + 9);
    *(uint *)((longlong)param_2 + 0x4c) = *(uint *)((longlong)param_2 + 0x4c) ^ 0x80000000;
    param_2[6] = param_2[6] ^ 0x8000000000000000;
    param_2[10] = param_2[10] ^ 0x8000000000000000;
  }
  return param_2;
}



/* 1404c9550  FUN_1404c9550  size=447 */

/* [analysis] engine; 447 bytes, 103 instrs, 4 branches; callers: 0, callees: 5 */

double * FUN_1404c9550(longlong param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  
  dVar5 = param_3[1] * param_3[1] + *param_3 * *param_3 + param_3[2] * param_3[2];
  if (dVar5 < 0.0) {
    dVar5 = (double)FUN_14014eb10();
  }
  else {
    auVar9._8_8_ = 0;
    auVar9._0_8_ = dVar5;
    auVar9 = sqrtpd(ZEXT816(0),auVar9);
    dVar5 = auVar9._0_8_;
  }
  dVar1 = *(double *)(param_1 + 0x164c);
  FUN_1405e8c40();
  FUN_1405e9340();
  dVar6 = (double)FUN_1405ea080();
  dVar6 = dVar6 * ((dVar5 * 6.283185307179586) / (dVar1 * 86400.0));
  dVar7 = (double)FUN_1405ea080();
  dVar7 = dVar7 * dVar6;
  dVar8 = (double)FUN_1405ed8d0();
  dVar5 = param_4[1];
  dVar1 = param_4[6];
  dVar2 = *param_4;
  dVar8 = dVar8 * -dVar6;
  dVar6 = param_4[2];
  dVar3 = param_4[8];
  dVar4 = param_4[7];
  param_2[1] = dVar7 * param_4[3] + param_4[4] * 0.0 + dVar8 * param_4[5];
  *param_2 = dVar7 * dVar2 + dVar5 * 0.0 + dVar8 * dVar6;
  param_2[2] = dVar7 * dVar1 + dVar4 * 0.0 + dVar8 * dVar3;
  return param_2;
}



/* 1404c9720  FUN_1404c9720  size=388 */

/* [analysis] engine; 388 bytes, 82 instrs, 2 branches; callers: 7, callees: 4 */

double * FUN_1404c9720(longlong param_1,double *param_2,double *param_3,double *param_4,
                      undefined8 *param_5,double *param_6)

{
  double dVar1;
  double dVar2;
  ulonglong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar1 = *(double *)(param_1 + 0x164c);
  dVar2 = *param_3;
  uVar3 = FUN_1405e8c40((double)param_5[1] / *param_4);
  dVar4 = (double)FUN_1405e9340(*param_5,param_5[2]);
  if (6.283185307179586 <= dVar4) {
    dVar4 = dVar4 + -6.283185307179586;
  }
  if (dVar4 < 0.0) {
    dVar4 = dVar4 + 6.283185307179586;
  }
  dVar5 = (double)FUN_1405ea080(uVar3 ^ 0x8000000000000000);
  dVar5 = dVar5 * ((dVar2 * 6.283185307179586) / (dVar1 * 86400.0));
  dVar6 = (double)FUN_1405ea080(dVar4);
  dVar6 = dVar6 * dVar5;
  dVar7 = (double)FUN_1405ed8d0(dVar4);
  dVar1 = param_6[4];
  dVar7 = dVar7 * -dVar5;
  *param_2 = dVar6 * *param_6 + param_6[1] * 0.0 + dVar7 * param_6[2];
  dVar2 = param_6[6];
  dVar4 = param_6[8];
  dVar5 = param_6[7];
  param_2[1] = dVar6 * param_6[3] + dVar1 * 0.0 + dVar7 * param_6[5];
  param_2[2] = dVar6 * dVar2 + dVar5 * 0.0 + dVar7 * dVar4;
  return param_2;
}



/* 1404c98b0  FUN_1404c98b0  size=205 */

/* [analysis] engine; 205 bytes, 47 instrs, 9 branches; callers: 0, callees: 1 */

void FUN_1404c98b0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  
  if (*(undefined8 **)(param_1 + 0x16c0) == (undefined8 *)0x0) {
    dVar2 = *(double *)(param_1 + 0x164c);
  }
  else {
    dVar2 = (double)(**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x16c0) + 0x28))();
    dVar2 = 360.0 / dVar2;
  }
  if (1 < ((byte)*(undefined4 *)(param_1 + 0x1728) & 0xf)) {
    lVar1 = *(longlong *)(param_1 + 0x1778);
    if (lVar1 == 0) {
      if (*(double *)(param_1 + 0x16e8) <= 1.0 && *(double *)(param_1 + 0x16e8) != 1.0) {
        dVar3 = *(double *)(param_1 + 0x16d8);
        goto LAB_1404c9954;
      }
    }
    else if ((*(char *)(lVar1 + 0x330) != '\0') &&
            (*(double *)(lVar1 + 0x238) <= 1.0 && *(double *)(lVar1 + 0x238) != 1.0)) {
      dVar3 = *(double *)(lVar1 + 0x228);
      goto LAB_1404c9954;
    }
  }
  dVar3 = -1.0;
LAB_1404c9954:
  FUN_140442050((float)ABS(dVar2 / dVar3),param_2,param_3);
  return;
}



/* 1404c9990  FUN_1404c9990  size=218 */

/* [analysis] engine; 218 bytes, 46 instrs, 2 branches; callers: 0, callees: 2 */

float FUN_1404c9990(longlong param_1,float param_2)

{
  double dVar1;
  float fVar2;
  
  fVar2 = 1.0 - *(float *)(param_1 + 0x1210) * 1.5;
  dVar1 = (double)FUN_1405ec200((double)*(float *)(param_1 + 0x1110),0x4008000000000000);
  fVar2 = (float)((double)((fVar2 * fVar2 * 2.5 + 0.4) * param_2) /
                 ((dVar1 / ((double)(*(float *)(param_1 + 0x11f8) * 5.972365e+24) * 6.67408e-11)) *
                 1000000000.0));
  if (fVar2 < 0.0) {
    fVar2 = (float)FUN_1405eeca0(fVar2);
  }
  else {
    fVar2 = SQRT(fVar2);
  }
  return 6.2831855 / (fVar2 * 86400.0);
}



/* 1404c9a70  FUN_1404c9a70  size=200 */

/* [analysis] engine; 200 bytes, 39 instrs, 1 branches; callers: 3, callees: 0 */

float FUN_1404c9a70(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x1110);
  fVar3 = (float)(6.283185307179586 / (*(double *)(param_1 + 0x164c) * 86400.0));
  fVar2 = 1.0 - *(float *)(param_1 + 0x1210) * 1.5;
  fVar1 = (((fVar1 * fVar1 * fVar1 * fVar3 * fVar3) /
           (*(float *)(param_1 + 0x11f8) * 5.972365e+24 * 6.67408e-11)) * 1e+09) /
          (fVar2 * fVar2 * 2.5 + 0.4);
  fVar2 = 0.249;
  if (fVar1 <= 0.249) {
    fVar2 = fVar1;
  }
  if (fVar2 < 0.001) {
    return 0.0;
  }
  return fVar2;
}



/* 1404c9b40  FUN_1404c9b40  size=139 */

/* [analysis] engine; 139 bytes, 33 instrs, 1 branches; callers: 0, callees: 2 */

float FUN_1404c9b40(longlong param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1404d7840();
  fVar2 = (*(float *)(param_1 + 0x11f8) / ((fVar1 / 6371.0) * (fVar1 / 6371.0))) * 9.80665;
  fVar1 = (float)FUN_1404d7840(param_1);
  fVar1 = fVar1 * (fVar2 + fVar2) * 1000.0;
  if (0.0 <= fVar1) {
    return SQRT(fVar1) * 0.001;
  }
  fVar1 = (float)FUN_1405eeca0(fVar1);
  return fVar1 * 0.001;
}



/* 1404c9be0  FUN_1404c9be0  size=205 */

/* [analysis] engine; 205 bytes, 48 instrs, 8 branches; callers: 0, callees: 4 */

void FUN_1404c9be0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_2 != 0) && ((*(int *)(param_1 + 0x20) != 3 || (*(int *)(param_1 + 0x3c) == 8)))) {
    if (((*(byte *)(param_2 + 400) & 1) != 0) &&
       ((*(longlong *)(param_2 + 0x174) != CONCAT44(DAT_140855480._4_4_,(undefined4)DAT_140855480)
        || (*(longlong *)(param_2 + 0x17c) !=
            CONCAT44(DAT_140855488._4_4_,(undefined4)DAT_140855488))))) {
      FUN_1404e8290(param_2,0,&DAT_140855480,0);
      uVar3 = DAT_140855488._4_4_;
      uVar2 = (undefined4)DAT_140855488;
      uVar1 = DAT_140855480._4_4_;
      *(undefined4 *)(param_2 + 0x174) = (undefined4)DAT_140855480;
      *(undefined4 *)(param_2 + 0x178) = uVar1;
      *(undefined4 *)(param_2 + 0x17c) = uVar2;
      *(undefined4 *)(param_2 + 0x180) = uVar3;
    }
    FUN_1404be9b0(param_2 + 0x1a0,param_2);
    FUN_14050fef0(param_2,param_1);
    FUN_1404c9cc0(param_1);
    if ((*(int *)(param_1 + 0x3c) < 5) && (0.0 < *(float *)(param_1 + 0x1828))) {
      *(undefined4 *)(param_1 + 0x1834) = *(undefined4 *)(param_1 + 0x1254);
    }
  }
  return;
}



/* 1404c9cc0  FUN_1404c9cc0  size=142 */

/* [analysis] engine; 142 bytes, 31 instrs, 4 branches; callers: 3, callees: 1 */

void FUN_1404c9cc0(longlong param_1)

{
  double dVar1;
  float fVar2;
  
  dVar1 = (double)FUN_1405ec200((double)*(float *)(param_1 + 0x124c),0x4010000000000000);
  dVar1 = (double)FUN_1405ec200(dVar1 + (double)(*(float *)(param_1 + 0x121c) * 1048576.0),
                                0x3fd0000000000000);
  fVar2 = (float)dVar1;
  if (3500.0 <= fVar2) {
    fVar2 = 3500.0;
  }
  *(float *)(param_1 + 0x1254) = fVar2;
  if (((*(int *)(param_1 + 0x3c) == 10) || (*(int *)(param_1 + 0x3c) < 5)) &&
     (*(float *)(param_1 + 0x183c) != -1e+38)) {
    *(float *)(param_1 + 0x1254) = *(float *)(param_1 + 0x183c) + fVar2;
  }
  return;
}



/* 1404c9d60  FUN_1404c9d60  size=41 */

/* [analysis] engine; 41 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1404c9d60(undefined8 param_1,float param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_1405ec200((double)(param_2 * 0.03125),0x4010000000000000);
  return (float)dVar1;
}



/* 1404c9d90  FUN_1404c9d90  size=1091 */

/* [analysis] engine; 1091 bytes, 262 instrs, 73 branches; callers: 1, callees: 2 */

void FUN_1404c9d90(longlong param_1,float param_2,char param_3,char param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_3 != '\0') {
    fVar5 = (float)FUN_140443d50(DAT_14075f8a4,DAT_14075f8a0);
    if (0.1 <= fVar5) {
      fVar7 = 100.0;
      if (fVar5 <= 100.0) {
        fVar7 = fVar5;
      }
    }
    else {
      fVar7 = 0.1;
    }
    fVar5 = (float)FUN_140443d50(DAT_14075f89c,DAT_14075f898);
    if (0.1 <= fVar5) {
      fVar8 = 100.0;
      if (fVar5 <= 100.0) {
        fVar8 = fVar5;
      }
    }
    else {
      fVar8 = 0.1;
    }
    fVar5 = (float)FUN_140443d50(DAT_14075f894,DAT_14075f890);
    if (0.1 <= fVar5) {
      fVar6 = 100.0;
      if (fVar5 <= 100.0) {
        fVar6 = fVar5;
      }
    }
    else {
      fVar6 = 0.1;
    }
    iVar4 = *(int *)(param_1 + 0x3c);
    if ((iVar4 == 5) || (iVar4 == 6)) {
      uVar2 = *(ushort *)(param_1 + 0x11be);
      if (param_2 <= fVar6) {
        if (param_2 <= fVar8) {
          if (param_2 <= fVar7) {
LAB_1404c9fce:
            uVar2 = uVar2 & 0xbfff;
          }
          else {
            uVar2 = uVar2 | 0x21;
          }
        }
        else {
          uVar2 = uVar2 | 0x22;
        }
      }
      else {
        uVar2 = uVar2 | 0x22;
      }
    }
    else {
      cVar1 = FUN_1404ca8d0(param_1);
      if (cVar1 == '\0') {
        if (iVar4 - 1U < 4) {
          uVar2 = *(ushort *)(param_1 + 0x11be);
          if (param_2 <= fVar6) {
            if (param_2 <= fVar8) {
              if (param_2 <= fVar7) {
                *(ushort *)(param_1 + 0x11be) = uVar2 & 0xbfff;
              }
              else {
                iVar4 = *(int *)(param_1 + 0x34);
                uVar3 = uVar2 | 1;
                *(ushort *)(param_1 + 0x11be) = uVar3;
                if ((iVar4 == 2) || (iVar4 - 3U < 3)) {
                  uVar3 = uVar2 | 9;
                  *(ushort *)(param_1 + 0x11be) = uVar3;
                }
                if (iVar4 == 1) {
                  *(ushort *)(param_1 + 0x11be) = uVar3 | 0x10;
                }
              }
            }
            else {
              iVar4 = *(int *)(param_1 + 0x34);
              uVar3 = uVar2 | 2;
              *(ushort *)(param_1 + 0x11be) = uVar3;
              if ((iVar4 == 2) || (iVar4 - 3U < 3)) {
                uVar3 = uVar2 | 10;
                *(ushort *)(param_1 + 0x11be) = uVar3;
              }
              if (iVar4 == 1) {
                *(ushort *)(param_1 + 0x11be) = uVar3 | 0x10;
              }
            }
          }
          else {
            iVar4 = *(int *)(param_1 + 0x34);
            uVar3 = uVar2 | 2;
            *(ushort *)(param_1 + 0x11be) = uVar3;
            if ((iVar4 == 2) || (iVar4 - 3U < 3)) {
              uVar3 = uVar2 | 10;
              *(ushort *)(param_1 + 0x11be) = uVar3;
            }
            if (iVar4 - 1U < 3) {
              *(ushort *)(param_1 + 0x11be) = uVar3 | 0x10;
            }
          }
        }
        goto LAB_1404c9fe3;
      }
      uVar2 = *(ushort *)(param_1 + 0x11be);
      if (param_2 <= fVar6) {
        if (param_2 <= fVar8) {
          if (param_2 <= fVar7) goto LAB_1404c9fce;
          uVar2 = uVar2 | 5;
        }
        else {
          uVar2 = uVar2 | 6;
        }
      }
      else {
        uVar2 = uVar2 | 6;
      }
    }
    *(ushort *)(param_1 + 0x11be) = uVar2;
  }
LAB_1404c9fe3:
  if (param_4 == '\0') {
    return;
  }
  fVar5 = (float)FUN_140443d50(DAT_14075f88c,DAT_14075f888);
  if (0.1 <= fVar5) {
    fVar7 = 100.0;
    if (fVar5 <= 100.0) {
      fVar7 = fVar5;
    }
  }
  else {
    fVar7 = 0.1;
  }
  fVar5 = (float)FUN_140443d50(DAT_14075f884,DAT_14075f880);
  if (0.1 <= fVar5) {
    fVar8 = 100.0;
    if (fVar5 <= 100.0) {
      fVar8 = fVar5;
    }
  }
  else {
    fVar8 = 0.1;
  }
  fVar6 = (float)FUN_140443d50(DAT_14075f87c,DAT_14075f878);
  fVar5 = 0.1;
  if ((0.1 <= fVar6) && (fVar5 = 100.0, fVar6 <= 100.0)) {
    fVar5 = fVar6;
  }
  iVar4 = *(int *)(param_1 + 0x3c);
  if ((iVar4 == 5) || (iVar4 == 6)) {
    uVar2 = *(ushort *)(param_1 + 0x11be);
    if ((fVar5 < param_2) || (fVar8 < param_2)) {
      uVar2 = uVar2 | 0x2200;
      goto LAB_1404ca1a7;
    }
    if (fVar7 != 0.0) {
      uVar2 = uVar2 | 0x2100;
      goto LAB_1404ca1a7;
    }
  }
  else {
    cVar1 = FUN_1404ca8d0(param_1);
    if (cVar1 == '\0') {
      if (3 < iVar4 - 1U) {
        return;
      }
      uVar2 = *(ushort *)(param_1 + 0x11be);
      if (fVar5 < param_2) {
        iVar4 = *(int *)(param_1 + 0x34);
        uVar3 = uVar2 | 0x200;
        *(ushort *)(param_1 + 0x11be) = uVar3;
        if ((iVar4 == 2) || (iVar4 - 3U < 3)) {
          uVar3 = uVar2 | 0xa00;
          *(ushort *)(param_1 + 0x11be) = uVar3;
        }
        if (iVar4 - 1U < 3) {
          *(ushort *)(param_1 + 0x11be) = uVar3 | 0x1000;
          return;
        }
        return;
      }
      if (param_2 <= fVar8) {
        if (param_2 <= fVar7) {
          *(ushort *)(param_1 + 0x11be) = uVar2 & 0x7fff;
          return;
        }
        uVar2 = uVar2 | 0x100;
      }
      else {
        uVar2 = uVar2 | 0x200;
      }
      iVar4 = *(int *)(param_1 + 0x34);
      *(ushort *)(param_1 + 0x11be) = uVar2;
      if ((iVar4 == 2) || (iVar4 - 3U < 3)) {
        uVar2 = uVar2 | 0x800;
        *(ushort *)(param_1 + 0x11be) = uVar2;
      }
      if (iVar4 == 1) {
        *(ushort *)(param_1 + 0x11be) = uVar2 | 0x1000;
        return;
      }
      return;
    }
    uVar2 = *(ushort *)(param_1 + 0x11be);
    if ((fVar5 < param_2) || (fVar8 < param_2)) {
      uVar2 = uVar2 | 0x600;
      goto LAB_1404ca1a7;
    }
    if (fVar7 < param_2) {
      uVar2 = uVar2 | 0x500;
      goto LAB_1404ca1a7;
    }
  }
  uVar2 = uVar2 & 0x7fff;
LAB_1404ca1a7:
  *(ushort *)(param_1 + 0x11be) = uVar2;
  return;
}



/* 1404ca1e0  FUN_1404ca1e0  size=83 */

/* [analysis] engine; 83 bytes, 18 instrs, 0 branches; callers: 1, callees: 1 */

undefined8 FUN_1404ca1e0(longlong param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = (longlong)param_2 * 0xcc0 + param_1;
  FUN_1404bf5c0(lVar2 + 0x1df8,6,param_1);
  uVar1 = DAT_140855110;
  *(undefined4 *)(lVar2 + 0x2a98) = DAT_140855110;
  *(uint *)(lVar2 + 0x2aa8) = *(uint *)(lVar2 + 0x2aa8) & 0xffffff63;
  *(uint *)(lVar2 + 0x2aa8) = *(uint *)(lVar2 + 0x2aa8) | 1;
  *(byte *)(lVar2 + 0x2aac) = *(byte *)(lVar2 + 0x2aac) & 0xfe;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}



/* 1404ca320  FUN_1404ca320  size=277 */

/* [analysis] engine; 277 bytes, 70 instrs, 11 branches; callers: 3, callees: 0 */

ulonglong FUN_1404ca320(longlong param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (10 < iVar1) {
    pbVar3 = &DAT_1419fb468;
    if (DAT_1419fb460 != (byte *)0x0) {
      pbVar3 = DAT_1419fb460;
    }
    return (ulonglong)*pbVar3;
  }
  if ((iVar1 != 0) && (iVar1 != 3)) {
    if ((*(ulonglong *)(param_1 + 0x11c0) >> 0x12 & 1) != 0) {
      pbVar3 = &DAT_1419fb268;
      if (DAT_1419fb260 != (byte *)0x0) {
        pbVar3 = DAT_1419fb260;
      }
      return (ulonglong)*pbVar3;
    }
    if ((*(ulonglong *)(param_1 + 0x11c0) >> 0x13 & 1) == 0) {
      pbVar3 = &DAT_1419fb168;
      if (DAT_1419fb160 != (byte *)0x0) {
        pbVar3 = DAT_1419fb160;
      }
      return (ulonglong)*pbVar3;
    }
    pbVar3 = &DAT_1419fb368;
    if (DAT_1419fb360 != (byte *)0x0) {
      pbVar3 = DAT_1419fb360;
    }
    return (ulonglong)*pbVar3;
  }
  if ((*(uint *)(param_1 + 0x11c0) >> 0x12 & 1) == 0) {
    pbVar3 = &DAT_1419faf68;
    if (DAT_1419faf60 != (byte *)0x0) {
      pbVar3 = DAT_1419faf60;
    }
    pbVar2 = DAT_1419faf60;
    if (*pbVar3 != 0) goto LAB_1404ca432;
    pbVar3 = &DAT_1419fb168;
    pbVar2 = DAT_1419fb160;
  }
  else {
    pbVar3 = &DAT_1419fb068;
    if (DAT_1419fb060 != (byte *)0x0) {
      pbVar3 = DAT_1419fb060;
    }
    pbVar2 = DAT_1419fb060;
    if (*pbVar3 != 0) goto LAB_1404ca432;
    pbVar3 = &DAT_1419fb268;
    if (DAT_1419fb260 != (byte *)0x0) {
      pbVar3 = DAT_1419fb260;
    }
    pbVar2 = DAT_1419fb260;
    if (*pbVar3 != 0) goto LAB_1404ca432;
    pbVar3 = &DAT_1419fb368;
    pbVar2 = DAT_1419fb360;
  }
  if (pbVar2 != (byte *)0x0) {
    pbVar3 = pbVar2;
  }
  if (*pbVar3 == 0) {
    return (ulonglong)pbVar2 & 0xffffffffffffff00;
  }
LAB_1404ca432:
  return CONCAT71((int7)((ulonglong)pbVar2 >> 8),1);
}



/* 1404ca460  FUN_1404ca460  size=883 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 883 bytes, 213 instrs, 22 branches; api: FUN_14014aa00; text: "Planet "%s":
   assuming Mass = Msini = %f " "Planet "%s": assuming Mass = %f based on Msini = %f and average
   Inclin..." "Planet "%s": computing Mass = %f based on Msini = %f and Inclination =..." "Planet
   "%s" reaches the mass limit for planetary mass object (80 Mj) "; callers: 1, callees: 6 */

byte FUN_1404ca460(longlong param_1)

{
  undefined8 ****ppppuVar1;
  bool bVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70 [3];
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  bVar2 = false;
  if (DAT_14080b5e0 == 0) {
    dVar3 = (double)FUN_1405ed8d0(*(undefined8 *)(param_1 + 0x16f0));
    fVar4 = 25426.271;
    bVar2 = (float)dVar3 * 25426.271 < *(float *)(param_1 + 0x11fc);
    if (!bVar2) {
      fVar4 = (float)((double)*(float *)(param_1 + 0x11fc) / dVar3);
    }
    *(float *)(param_1 + 0x11f8) = fVar4;
    if (1 < DAT_140807ba0) {
      FUN_1402542a0(local_70,param_1);
      ppppuVar1 = local_70;
      if (0xf < local_58) {
        ppppuVar1 = local_70[0];
      }
      FUN_14029dec0("Planet \"%s\": computing Mass = %f based on Msini = %f and Inclination = %f\n",
                    ppppuVar1);
      if (0xf < local_58) {
        if ((0xfff < local_58 + 1) &&
           (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (bVar2) {
        FUN_1402542a0(local_70,param_1);
        ppppuVar1 = local_70;
        if (0xf < local_58) {
          ppppuVar1 = local_70[0];
        }
        FUN_14029dfe0("Planet \"%s\" reaches the mass limit for planetary mass object (80 Mj)\n",
                      ppppuVar1);
        if (0xf < local_58) {
          if ((0xfff < local_58 + 1) &&
             (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
    goto LAB_1404ca748;
  }
  if (DAT_14080b5e0 == 1) {
    fVar4 = *(float *)(param_1 + 0x11fc);
    fVar5 = (float)((double)fVar4 * 1.4142135623730951);
    *(float *)(param_1 + 0x11f8) = fVar5;
    if (DAT_140807ba0 < 2) goto LAB_1404ca748;
    FUN_1402542a0(local_70,param_1);
    ppppuVar1 = local_70;
    if (0xf < local_58) {
      ppppuVar1 = local_70[0];
    }
    FUN_14029dec0("Planet \"%s\": assuming Mass = %f based on Msini = %f and average Inclination = 45\n"
                  ,ppppuVar1,(double)fVar5,SUB84((double)fVar4,0));
    if (local_58 < 0x10) goto LAB_1404ca748;
    if ((0xfff < local_58 + 1) &&
       (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    if ((DAT_14080b5e0 != 2) ||
       (*(undefined4 *)(param_1 + 0x11f8) = *(undefined4 *)(param_1 + 0x11fc), DAT_140807ba0 < 2))
    goto LAB_1404ca748;
    FUN_1402542a0(local_70,param_1);
    FUN_14029dec0("Planet \"%s\": assuming Mass = Msini = %f\n",(double)*(float *)(param_1 + 0x11f8)
                 );
    if (local_58 < 0x10) goto LAB_1404ca748;
    if ((0xfff < local_58 + 1) &&
       (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
LAB_1404ca748:
  return bVar2 ^ 1;
}



/* 1404ca7e0  FUN_1404ca7e0  size=160 */

/* [analysis] engine; 160 bytes, 35 instrs, 2 branches; callers: 6, callees: 1 */

void FUN_1404ca7e0(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(param_1 + 0x20) - 4;
  if (uVar1 < 6) {
    switch(*(int *)(param_1 + 0x20)) {
    case 8:
      uVar2 = FUN_140443fd0(0x3e99999a,0x3d4ccccd,0x3cf5c28f,0x3f000000);
      *(undefined4 *)(param_1 + 0x11d0) = uVar2;
      return;
    case 9:
      uVar2 = FUN_140443fd0(0x3d23d70a,
                            IMAGE_DOS_HEADER_140000000.e_magic +
                            (&switchD_1404ca807::switchdataD_1404ca880)[(int)uVar1],0x3c23d70a,
                            0x3dcccccd);
      *(undefined4 *)(param_1 + 0x11d0) = uVar2;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x11d0) = 0x3e99999a;
  return;
}



/* 1404ca8d0  FUN_1404ca8d0  size=197 */

/* [analysis] engine; 197 bytes, 40 instrs, 6 branches; callers: 4, callees: 0 */

undefined1 FUN_1404ca8d0(longlong param_1)

{
  float fVar1;
  float fVar2;
  
  if ((((*(int *)(param_1 + 0x3c) == 4) &&
       (*(float *)(param_1 + 0x1248) <= 160.0 && *(float *)(param_1 + 0x1248) != 160.0)) &&
      (*(float *)(param_1 + 0x146c) + *(float *)(param_1 + 0x1468) <= 0.0)) &&
     ((*(float *)(param_1 + 0x1470) != 0.0 &&
      (fVar2 = *(float *)(param_1 + 0x1110) / 6378.14, fVar1 = fVar2 * 6378.14 * 1000.0,
      ((*(float *)(param_1 + 0x11f8) / (fVar2 * fVar2)) * 9.80665 *
      *(float *)(param_1 + 0x11f8) * 5.972365e+24 * *(float *)(param_1 + 0x1470)) /
      (fVar1 * 12.566371 * fVar1) < 1e+09)))) {
    return 1;
  }
  return 0;
}



/* 1404caaa0  FUN_1404caaa0  size=114 */

/* [analysis] engine; 114 bytes, 29 instrs, 7 branches; callers: 1, callees: 0 */

void FUN_1404caaa0(longlong param_1)

{
  float fVar1;
  
  if (2 < *(int *)(param_1 + 0x20)) {
    if ((*(int *)(param_1 + 0x20) != 3) && (*(int *)(param_1 + 0x3c) < 5)) {
      fVar1 = *(float *)(param_1 + 0x1828);
      if (1000.0 < fVar1) {
        *(undefined4 *)(param_1 + 0x2c) = 5;
        return;
      }
      if (10.0 < fVar1) {
        *(undefined4 *)(param_1 + 0x2c) = 4;
        return;
      }
      if (0.1 < fVar1) {
        *(undefined4 *)(param_1 + 0x2c) = 3;
        return;
      }
      if (0.001 < fVar1) {
        *(undefined4 *)(param_1 + 0x2c) = 2;
        return;
      }
      *(uint *)(param_1 + 0x2c) = (uint)(1e-06 < fVar1);
      return;
    }
    *(undefined4 *)(param_1 + 0x2c) = 7;
  }
  return;
}



/* 1404cabf0  FUN_1404cabf0  size=617 */

/* [analysis] engine; 617 bytes, 143 instrs, 42 branches; callers: 2, callees: 3 */

void FUN_1404cabf0(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (*(int *)(param_1 + 0x20) < 3) {
    return;
  }
  uVar4 = 0;
  fVar10 = 0.0;
  if (*(int *)(param_1 + 0x20) == 3) {
    if (((*(uint *)(param_1 + 0x1620) & 0x7800) != 0x3800) ||
       (uVar2 = 8, (*(uint *)(param_1 + 0x1620) & 0x780) < 0x380)) {
      uVar2 = 9;
    }
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  else if ((*(uint *)(param_1 + 0x11c0) >> 0x1d & 1) == 0) {
    pfVar3 = (float *)(param_1 + 0x1828);
    if ((*(int *)(param_1 + 0x3c) == 0) ||
       ((*pfVar3 <= 1000.0 && ((*(byte *)(param_1 + 0x15f8) & 2) == 0)))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    fVar9 = *(float *)(param_1 + 0x1468);
    fVar7 = fVar9 + *(float *)(param_1 + 0x146c);
    if ((0.0 < fVar7) || (bVar6)) {
      if ((*(int *)(param_1 + 0x3c) == 10) || (bVar6)) {
        *(uint *)(param_1 + 0x3c) = (0.25 < fVar7) + 5;
        if (1.0 < *pfVar3) {
          *pfVar3 = 1.0;
        }
        *(undefined4 *)(param_1 + 0x183c) = 0;
      }
    }
    else {
      fVar7 = *(float *)(param_1 + 0x1470);
      if (fVar7 <= 0.5) {
        fVar8 = 300.0;
      }
      else {
        fVar8 = 200.0;
      }
      if (fVar8 < *(float *)(param_1 + 0x1110) || fVar8 == *(float *)(param_1 + 0x1110)) {
        uVar4 = 0;
        cVar1 = FUN_1401ab690(param_1 + 0x1468);
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x3c) = 1;
        }
        cVar1 = FUN_1401ab650(param_1 + 0x1468);
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x3c) = 2;
        }
        cVar1 = FUN_1401ab610(param_1 + 0x1468);
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x3c) = 3;
        }
        if ((fVar9 + *(float *)(param_1 + 0x146c) <= fVar10) && (0.1 <= fVar7)) {
          *(undefined4 *)(param_1 + 0x3c) = 4;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
    }
  }
  if (*(int *)(param_1 + 0x20) < 4) {
    return;
  }
  fVar9 = *(float *)(param_1 + 0x11f8);
  if (*(int *)(param_1 + 0x3c) == 6) {
    if (3972.855 < fVar9) goto LAB_1404cadf5;
    if (794.571 < fVar9) goto LAB_1404cae0a;
    if (158.9142 < fVar9) goto LAB_1404cae1f;
    bVar6 = fVar9 == 63.56568;
    bVar5 = fVar9 < 63.56568;
  }
  else {
    if (*(int *)(param_1 + 0x3c) != 5) {
      if (10.0 < fVar9) {
LAB_1404cadf5:
        *(undefined4 *)(param_1 + 0x38) = 5;
        return;
      }
      if (2.0 < fVar9) {
LAB_1404cae0a:
        *(undefined4 *)(param_1 + 0x38) = 4;
        return;
      }
      if (0.2 < fVar9) {
LAB_1404cae1f:
        *(undefined4 *)(param_1 + 0x38) = 3;
        return;
      }
      if (0.02 < fVar9) goto LAB_1404cae34;
      if (0.002 < fVar9) goto LAB_1404cae4d;
      goto LAB_1404cadba;
    }
    if (62.5 < fVar9) goto LAB_1404cadf5;
    if (25.0 < fVar9) goto LAB_1404cae0a;
    if (10.0 < fVar9) goto LAB_1404cae1f;
    bVar6 = fVar9 == 4.0;
    bVar5 = fVar9 < 4.0;
  }
  if (!bVar5 && !bVar6) {
LAB_1404cae34:
    *(undefined4 *)(param_1 + 0x38) = 2;
    return;
  }
  if (fVar10 < fVar9) {
LAB_1404cae4d:
    *(undefined4 *)(param_1 + 0x38) = 1;
    return;
  }
LAB_1404cadba:
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  return;
}



/* 1404caea0  FUN_1404caea0  size=389 */

/* [analysis] engine; 389 bytes, 91 instrs, 15 branches; callers: 6, callees: 4 */

void FUN_1404caea0(longlong param_1)

{
  float *pfVar1;
  char cVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (2 < *(int *)(param_1 + 0x20)) {
    if (*(int *)(param_1 + 0x20) == 3) {
      if (((*(uint *)(param_1 + 0x1620) & 0x7800) != 0x3800) ||
         (uVar4 = 8, (*(uint *)(param_1 + 0x1620) & 0x780) < 0x380)) {
        uVar4 = 9;
      }
      *(undefined4 *)(param_1 + 0x3c) = uVar4;
      return;
    }
    if (*(int *)(param_1 + 0x3c) == 10) {
      pfVar1 = (float *)(param_1 + 0x1468);
      fVar3 = *pfVar1 + *(float *)(param_1 + 0x146c);
      if (0.0 < fVar3) {
        *(uint *)(param_1 + 0x3c) = (0.25 < fVar3) + 5;
        return;
      }
      if ((173.0 < *(float *)(param_1 + 0x1248)) || (*(float *)(param_1 + 0x1470) <= 0.5)) {
        uVar4 = 0x43960000;
        uVar5 = 0x41a00000;
        uVar6 = 0x43820000;
        uVar7 = 0x43aa0000;
      }
      else {
        uVar4 = 0x43480000;
        uVar5 = 0x41200000;
        uVar6 = 0x43340000;
        uVar7 = 0x435c0000;
      }
      fVar3 = (float)FUN_140443fd0(uVar4,uVar5,uVar6,uVar7);
      if (*(float *)(param_1 + 0x1110) <= fVar3 && fVar3 != *(float *)(param_1 + 0x1110)) {
        *(undefined4 *)(param_1 + 0x3c) = 0;
        return;
      }
      cVar2 = FUN_1401ab690(pfVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)(param_1 + 0x3c) = 1;
      }
      cVar2 = FUN_1401ab650();
      if (cVar2 != '\0') {
        *(undefined4 *)(param_1 + 0x3c) = 2;
      }
      cVar2 = FUN_1401ab610();
      if (cVar2 != '\0') {
        *(undefined4 *)(param_1 + 0x3c) = 3;
      }
      if ((*(float *)(param_1 + 0x146c) + *pfVar1 <= 0.0) && (0.1 <= *(float *)(param_1 + 0x1470)))
      {
        *(undefined4 *)(param_1 + 0x3c) = 4;
      }
    }
  }
  return;
}



/* 1404cb030  FUN_1404cb030  size=2669 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2669 bytes, 547 instrs, 185 branches; api: FUN_14014aa00; text:
   "seSpaceBody::InitSurfaceClass(): Body "%s" has non-initialized VolQuan..."; callers: 3, callees:
   4 */

void FUN_1404cb030(longlong param_1)

{
  float fVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined8 *******pppppppuVar5;
  undefined4 uVar6;
  undefined1 auStackY_78 [32];
  undefined8 *******local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (*(int *)(param_1 + 0x20) == 3) {
    if (((*(uint *)(param_1 + 0x1620) & 0x7800) == 0x3800) &&
       (0x37f < (*(uint *)(param_1 + 0x1620) & 0x780))) {
      bVar3 = 1;
    }
    else {
      bVar3 = 0;
    }
    *(uint *)(param_1 + 0x40) = -(uint)bVar3 & 10;
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 1;
    }
    if (*(float *)(param_1 + 0x1150) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1150) = 0;
    }
    if (*(float *)(param_1 + 0x1154) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1154) = 0;
    }
    if (*(float *)(param_1 + 0x1158) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1158) = DAT_14075f568;
    }
    if (*(float *)(param_1 + 0x115c) == -1e+38) {
      *(undefined4 *)(param_1 + 0x115c) = DAT_14075f3c8;
    }
    if (*(float *)(param_1 + 0x1160) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1160) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1164) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1164) = 0x3f000000;
    }
    if (*(float *)(param_1 + 0x1168) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1168) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1188) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1188) = 0x3d8f5c29;
    }
    if (*(float *)(param_1 + 0x1180) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1180) = 0;
    }
    if (*(float *)(param_1 + 0x1184) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1184) = 0;
    }
    if (*(float *)(param_1 + 0x11d8) == -1e+38) {
      *(undefined4 *)(param_1 + 0x11d8) = 0x3f800000;
    }
    fVar1 = *(float *)(param_1 + 0x11dc);
    goto LAB_1404cb95d;
  }
  if (9 < *(int *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x40) = 0xb;
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 1;
    }
    if (*(float *)(param_1 + 0x1150) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1150) = 0;
    }
    if (*(float *)(param_1 + 0x1154) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1154) = 0;
    }
    if (*(float *)(param_1 + 0x1158) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1158) = DAT_14075f568;
    }
    if (*(float *)(param_1 + 0x115c) == -1e+38) {
      *(undefined4 *)(param_1 + 0x115c) = DAT_14075f3c8;
    }
    if (*(float *)(param_1 + 0x1160) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1160) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1164) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1164) = 0x3f000000;
    }
    if (*(float *)(param_1 + 0x1168) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1168) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1188) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1188) = 0x3d8f5c29;
    }
    if (*(float *)(param_1 + 0x1180) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1180) = 0;
    }
    if (*(float *)(param_1 + 0x1184) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1184) = 0;
    }
    if (*(float *)(param_1 + 0x11d8) == -1e+38) {
      *(undefined4 *)(param_1 + 0x11d8) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x11dc) == -1e+38) {
      *(undefined4 *)(param_1 + 0x11dc) = 0x3f800000;
    }
  }
  if (*(float *)(param_1 + 0x1180) == -1e+38) {
    *(undefined4 *)(param_1 + 0x1180) = 0;
  }
  if (*(float *)(param_1 + 0x1184) == -1e+38) {
    *(undefined4 *)(param_1 + 0x1184) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if ((iVar2 == 6) || (iVar2 == 7)) {
    *(undefined4 *)(param_1 + 0x40) = 8;
LAB_1404cb97f:
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 1;
    }
    if (*(float *)(param_1 + 0x1158) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1158) = DAT_14075f568;
    }
    if (*(float *)(param_1 + 0x115c) == -1e+38) {
      *(undefined4 *)(param_1 + 0x115c) = DAT_14075f3c8;
    }
    if (*(float *)(param_1 + 0x1160) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1160) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1164) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1164) = 0x3f000000;
    }
    if (*(float *)(param_1 + 0x1168) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1168) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1188) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1188) = 0x3d8f5c29;
    }
    if (*(float *)(param_1 + 0x11d8) == -1e+38) {
      *(undefined4 *)(param_1 + 0x11d8) = 0x3fc00000;
    }
    if (*(float *)(param_1 + 0x11dc) == -1e+38) {
      *(undefined4 *)(param_1 + 0x11dc) = 0x3fc00000;
      return;
    }
    return;
  }
  if (iVar2 == 5) {
    *(undefined4 *)(param_1 + 0x40) = 9;
    goto LAB_1404cb97f;
  }
  if (*(int *)(param_1 + 0x40) != 0xb) goto LAB_1404cb454;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 7;
    goto LAB_1404cb454;
  }
  if (*(int *)(param_1 + 0x2c) < 2) {
switchD_1404cb3af_caseD_0:
    iVar4 = (iVar2 == 4) + 5;
    goto LAB_1404cb451;
  }
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 0:
    goto switchD_1404cb3af_caseD_0;
  case 1:
    iVar4 = 4;
    if (iVar2 == 4) {
      iVar4 = 6;
    }
    goto LAB_1404cb451;
  case 2:
  case 3:
    iVar4 = (iVar2 == 4) + 2;
LAB_1404cb451:
    *(int *)(param_1 + 0x40) = iVar4;
    break;
  case 4:
  case 5:
    *(undefined4 *)(param_1 + 0x40) = 1;
    break;
  default:
    FUN_1402542a0(local_40,param_1);
    pppppppuVar5 = local_40;
    if (0xf < local_28) {
      pppppppuVar5 = local_40[0];
    }
    FUN_14029dca0("seSpaceBody::InitSurfaceClass(): Body \"%s\" has non-initialized VolQuanClass\n",
                  pppppppuVar5);
    if (0xf < local_28) {
      if ((0xfff < local_28 + 1) &&
         (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)local_40[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
LAB_1404cb454:
  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 1:
  case 2:
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 3;
    }
    if (*(float *)(param_1 + 0x1150) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1150) = DAT_14075f6a0;
    }
    if (*(float *)(param_1 + 0x1154) == -1e+38) {
      uVar6 = DAT_14075f69c;
LAB_1404cb4b9:
      *(undefined4 *)(param_1 + 0x1154) = uVar6;
    }
    break;
  case 3:
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 3;
    }
    if (*(float *)(param_1 + 0x1150) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1150) = DAT_14075f6a0;
    }
    if (*(float *)(param_1 + 0x1154) == -1e+38) {
LAB_1404cb598:
      uVar6 = DAT_14075f694;
LAB_1404cb5a0:
      *(undefined4 *)(param_1 + 0x1154) = uVar6;
    }
    goto LAB_1404cb5a8;
  case 4:
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 2;
    }
    if (*(float *)(param_1 + 0x1150) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1150) = DAT_14075f698;
    }
    if (*(float *)(param_1 + 0x1154) == -1e+38) {
      uVar6 = DAT_14075f698;
      goto LAB_1404cb4b9;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 1;
    }
    if (*(float *)(param_1 + 0x1150) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1150) = 0;
    }
    if (*(float *)(param_1 + 0x1154) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1154) = DAT_14075f690;
    }
    if (*(float *)(param_1 + 0x1158) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1158) = DAT_14075f568;
    }
    if (*(float *)(param_1 + 0x115c) == -1e+38) {
      *(undefined4 *)(param_1 + 0x115c) = DAT_14075f3c8;
    }
    if (*(float *)(param_1 + 0x1160) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1160) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1164) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1164) = 0x3f4ccccd;
    }
    goto LAB_1404cb531;
  case 6:
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 2;
    }
    if (*(float *)(param_1 + 0x1150) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1150) = DAT_14075f690;
    }
    if (*(float *)(param_1 + 0x1154) == -1e+38) {
      if (1e-06 < *(float *)(param_1 + 0x1828)) goto LAB_1404cb598;
      uVar6 = DAT_14075f690;
      goto LAB_1404cb5a0;
    }
LAB_1404cb5a8:
    if (*(float *)(param_1 + 0x1158) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1158) = DAT_14075f568;
    }
    if (*(float *)(param_1 + 0x115c) == -1e+38) {
      *(undefined4 *)(param_1 + 0x115c) = DAT_14075f3c8;
    }
    if (*(float *)(param_1 + 0x1160) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1160) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1164) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1164) = 0x3e4ccccd;
    }
    goto LAB_1404cb531;
  case 7:
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 1;
    }
    if (*(float *)(param_1 + 0x1150) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1150) = 0;
    }
    if (*(float *)(param_1 + 0x1154) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1154) = DAT_14075f690;
    }
    if (*(float *)(param_1 + 0x1158) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1158) = DAT_14075f568;
    }
    if (*(float *)(param_1 + 0x115c) == -1e+38) {
      *(undefined4 *)(param_1 + 0x115c) = DAT_14075f3c8;
    }
    if (*(float *)(param_1 + 0x1160) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1160) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1164) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1164) = 0x3f4ccccd;
    }
    if (*(float *)(param_1 + 0x1168) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1168) = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x1188) == -1e+38) {
      *(undefined4 *)(param_1 + 0x1188) = 0x3d8f5c29;
    }
    if (*(float *)(param_1 + 0x11d8) == -1e+38) {
      if (*(int *)(param_1 + 0x20) == 9) {
        uVar6 = 0x3f000000;
      }
      else {
        uVar6 = 0x40100000;
      }
      *(undefined4 *)(param_1 + 0x11d8) = uVar6;
    }
    if (*(float *)(param_1 + 0x11dc) != -1e+38) {
      return;
    }
    if (*(int *)(param_1 + 0x20) == 9) {
      *(undefined4 *)(param_1 + 0x11dc) = 0x3e99999a;
      return;
    }
    *(undefined4 *)(param_1 + 0x11dc) = 0x3f800000;
    return;
  default:
    if (*(int *)(param_1 + 0x1e8) == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 1;
    }
    goto LAB_1404cb920;
  }
  if (*(float *)(param_1 + 0x1158) == -1e+38) {
    *(undefined4 *)(param_1 + 0x1158) = DAT_14075f568;
  }
  if (*(float *)(param_1 + 0x115c) == -1e+38) {
    *(undefined4 *)(param_1 + 0x115c) = DAT_14075f3c8;
  }
  if (*(float *)(param_1 + 0x1160) == -1e+38) {
    *(undefined4 *)(param_1 + 0x1160) = 0x3f800000;
  }
  if (*(float *)(param_1 + 0x1164) == -1e+38) {
    *(undefined4 *)(param_1 + 0x1164) = 0x3f000000;
  }
LAB_1404cb531:
  if (*(float *)(param_1 + 0x1168) == -1e+38) {
    *(undefined4 *)(param_1 + 0x1168) = 0x3f800000;
  }
LAB_1404cb920:
  if (*(float *)(param_1 + 0x1188) == -1e+38) {
    *(undefined4 *)(param_1 + 0x1188) = 0x3d8f5c29;
  }
  if (*(float *)(param_1 + 0x11d8) == -1e+38) {
    *(undefined4 *)(param_1 + 0x11d8) = 0x3f800000;
  }
  fVar1 = *(float *)(param_1 + 0x11dc);
LAB_1404cb95d:
  if (fVar1 == -1e+38) {
    *(undefined4 *)(param_1 + 0x11dc) = 0x3f800000;
  }
  return;
}



/* 1404cbd60  FUN_1404cbd60  size=336 */

/* [analysis] engine; 336 bytes, 75 instrs, 17 branches; callers: 2, callees: 3 */

undefined8 FUN_1404cbd60(longlong param_1)

{
  float extraout_XMM0_Da;
  float fVar1;
  float extraout_XMM0_Da_00;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(param_1 + 0x1110);
  if ((fVar2 != -1e+38) && (*(float *)(param_1 + 0x11f8) != -1e+38)) {
    if (((*(int *)(param_1 + 0x3c) == 10) || (*(int *)(param_1 + 0x3c) < 5)) &&
       (((fVar2 < 42000.0 && (*(float *)(param_1 + 0x11f8) < 50.0)) &&
        (FUN_1404dc730(), 25.0 <= extraout_XMM0_Da)))) {
      fVar1 = (float)FUN_1405ec030(fVar2 / 71500.0);
      FUN_140154280(1.48285 - fVar1 * 1.62);
      fVar1 = extraout_XMM0_Da_00;
      if (12.0 <= extraout_XMM0_Da_00) {
        fVar1 = 12.0;
      }
      if (fVar1 < extraout_XMM0_Da) {
        if (*(float *)(param_1 + 0x1d70) != -1e+38) {
          fVar2 = *(float *)(param_1 + 0x1d70);
        }
        fVar3 = *(float *)(param_1 + 0x120c);
        if (fVar3 == -1e+38) {
          fVar3 = *(float *)(param_1 + 0x1204);
        }
        fVar2 = fVar2 * fVar2 * fVar2;
        if (fVar3 != -1e+38) {
          fVar2 = fVar2 / (1.0 - fVar3);
        }
        *(float *)(param_1 + 0x11f8) = fVar1 * fVar2 * 7.0136204e-13;
      }
      return 1;
    }
  }
  return 0;
}



/* 1404cbfa0  FUN_1404cbfa0  size=314 */

/* [analysis] engine; 314 bytes, 65 instrs, 6 branches; callers: 2, callees: 2 */

ulonglong FUN_1404cbfa0(longlong param_1,float param_2)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_1 + 0x146c) + *(float *)(param_1 + 0x1468);
  if (fVar2 <= 0.0) {
    uVar1 = FUN_1401ab9d0((float *)(param_1 + 0x1468),param_2 / 6378.14);
    return uVar1;
  }
  fVar3 = (param_2 / 6378.14) / 11.2215;
  if (fVar2 < 0.25) {
    fVar3 = fVar3 * 1.8;
  }
  fVar4 = fVar3 * fVar3;
  fVar2 = ((251.531 - fVar4 * 324.3268) + fVar4 * fVar4 * 104.54791) -
          fVar4 * fVar4 * fVar4 * 9.985577;
  if (0.0 < fVar2) {
    if (fVar2 < 0.0) {
      fVar2 = (float)FUN_1405eeca0(fVar2);
    }
    else {
      fVar2 = SQRT(fVar2);
    }
    fVar2 = ((15.85973 - fVar4 * 10.224846) - fVar2) / (fVar4 * fVar3);
    if (0.0 < fVar2) goto LAB_1404cc09d;
  }
  fVar2 = 1.0;
LAB_1404cc09d:
  return (ulonglong)(uint)(fVar2 * 317.8284);
}



/* 1404cc0e0  FUN_1404cc0e0  size=370 */

/* [analysis] engine; 370 bytes, 87 instrs, 3 branches; callers: 3, callees: 1 */

undefined1 (*) [16]
FUN_1404cc0e0(longlong param_1,undefined1 (*param_2) [16],double *param_3,double *param_4)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar10 = 1.0 - (double)*(float *)(param_1 + 0x1200);
  dVar3 = -*param_3 / (dVar10 * dVar10);
  dVar10 = 1.0 - (double)*(float *)(param_1 + 0x1204);
  dVar2 = -param_3[1] / (dVar10 * dVar10);
  dVar10 = 1.0 - (double)*(float *)(param_1 + 0x1208);
  dVar4 = -param_3[2] / (dVar10 * dVar10);
  dVar10 = dVar2 * dVar2 + dVar3 * dVar3 + dVar4 * dVar4;
  if (0.0 < dVar10) {
    if (dVar10 < 0.0) {
      dVar10 = (double)FUN_14014eb10(dVar10);
    }
    else {
      dVar10 = SQRT(dVar10);
    }
    dVar10 = 1.0 / dVar10;
    dVar3 = dVar3 * dVar10;
    dVar2 = dVar2 * dVar10;
    dVar4 = dVar4 * dVar10;
  }
  dVar5 = param_4[3];
  dVar10 = param_4[4];
  dVar6 = *param_4;
  dVar7 = param_4[1];
  dVar8 = param_4[6];
  dVar9 = param_4[7];
  *(double *)param_2[1] = dVar2 * param_4[5] + dVar3 * param_4[2] + dVar4 * param_4[8];
  dVar10 = dVar2 * dVar10 + dVar3 * dVar7 + dVar4 * dVar9;
  auVar1._8_4_ = SUB84(dVar10,0);
  auVar1._0_8_ = dVar2 * dVar5 + dVar3 * dVar6 + dVar4 * dVar8;
  auVar1._12_4_ = (int)((ulonglong)dVar10 >> 0x20);
  *param_2 = auVar1;
  return param_2;
}



/* 1404cc260  FUN_1404cc260  size=170 */

/* [analysis] engine; 170 bytes, 41 instrs, 0 branches; callers: 0, callees: 1 */

double * FUN_1404cc260(longlong param_1,double *param_2,double *param_3)

{
  double dVar1;
  
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  dVar1 = 1.0 - (double)*(float *)(param_1 + 0x1200);
  *param_2 = -*param_3 / (dVar1 * dVar1);
  dVar1 = 1.0 - (double)*(float *)(param_1 + 0x1204);
  param_2[1] = -param_3[1] / (dVar1 * dVar1);
  dVar1 = 1.0 - (double)*(float *)(param_1 + 0x1208);
  param_2[2] = -param_3[2] / (dVar1 * dVar1);
  FUN_1400632b0(param_2);
  return param_2;
}



/* 1404cc310  FUN_1404cc310  size=293 */

/* [analysis] engine; 293 bytes, 70 instrs, 5 branches; callers: 3, callees: 2 */

void FUN_1404cc310(longlong param_1,undefined4 *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  if (*(int *)(param_1 + 0x20) < 3) {
    *param_3 = 1.0;
    return;
  }
  local_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  uStack_2c = param_2[3];
  local_28 = *(undefined8 *)(param_2 + 4);
  dVar1 = (double)FUN_1404cc570(local_38,&local_38);
  local_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  uStack_2c = param_2[3];
  local_28 = *(undefined8 *)(param_2 + 4);
  dVar2 = (double)FUN_1404d5fc0(param_1,&local_38);
  if ((uint)*(byte *)(param_1 + 0x11ba) + (uint)*(byte *)(param_1 + 0x11b9) == 0) {
    dVar5 = (double)(*(float *)(param_1 + 0x1110) - *(float *)(param_1 + 0x1118));
    dVar1 = (double)*(float *)(param_1 + 0x1110) + dVar1;
    if (dVar5 <= dVar1) {
      dVar5 = dVar1;
    }
    *param_3 = dVar5 * dVar2;
  }
  else {
    fVar3 = 0.0;
    if (*(longlong *)(param_1 + 0x11a8) != 0) {
      fVar3 = *(float *)(*(longlong *)(param_1 + 0x11a8) + 0xf30);
    }
    fVar4 = fVar3;
    if ((*(longlong *)(param_1 + 0x11b0) != 0) &&
       (fVar4 = *(float *)(*(longlong *)(param_1 + 0x11b0) + 0xf30), fVar4 <= fVar3)) {
      fVar4 = fVar3;
    }
    dVar1 = (double)*(float *)(param_1 + 0x1110) + dVar1;
    dVar5 = (double)fVar4;
    if ((double)fVar4 <= dVar1) {
      dVar5 = dVar1;
    }
    *param_3 = dVar5 * dVar2;
  }
  return;
}



/* 1404cc440  FUN_1404cc440  size=283 */

/* [analysis] engine; 283 bytes, 65 instrs, 3 branches; callers: 0, callees: 2 */

double FUN_1404cc440(longlong param_1,double *param_2,undefined8 *param_3,undefined8 param_4)

{
  double dVar1;
  undefined8 local_res8;
  double local_28;
  double local_20;
  double local_18;
  
  if ((*(byte *)(param_1 + 0x119c) & 4) != 0) {
    local_28 = *param_2;
    local_20 = param_2[1];
    local_18 = param_2[2];
    if (local_20 * local_20 + local_28 * local_28 + local_18 * local_18 != 0.0) {
      local_28 = local_28 / (1.0 - (double)*(float *)(param_1 + 0x1200));
      local_20 = local_20 / (1.0 - (double)*(float *)(param_1 + 0x1204));
      local_18 = local_18 / (1.0 - (double)*(float *)(param_1 + 0x1208));
      FUN_1404ae180(param_1 + 0x290,&local_28,&local_res8);
      *param_3 = local_res8;
      dVar1 = (double)FUN_1404ae0d0(param_1 + 0x290,&local_res8,param_4);
      return dVar1;
    }
  }
  *param_3 = 0;
  return (double)(*(float *)(param_1 + 0x1114) - *(float *)(param_1 + 0x1118));
}



/* 1404cc570  FUN_1404cc570  size=393 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 393 bytes, 85 instrs, 6 branches; callers: 2, callees: 2 */

double FUN_1404cc570(longlong param_1,double *param_2)

{
  double dVar1;
  longlong lVar2;
  float local_res8;
  undefined4 uStackX_c;
  double local_48;
  double dStack_40;
  double local_38;
  double local_30;
  double local_28;
  
  if ((*(byte *)(param_1 + 0x119c) & 4) != 0) {
    local_38 = *param_2;
    local_30 = param_2[1];
    local_28 = param_2[2];
    if (local_30 * local_30 + local_38 * local_38 + local_28 * local_28 != 0.0) {
      local_48 = 0.0;
      dStack_40 = 0.0;
      local_38 = local_38 / (1.0 - (double)*(float *)(param_1 + 0x1200));
      local_30 = local_30 / (1.0 - (double)*(float *)(param_1 + 0x1204));
      local_28 = local_28 / (1.0 - (double)*(float *)(param_1 + 0x1208));
      FUN_1404ae180(param_1 + 0x290,&local_38,&local_res8,&local_48);
      lVar2 = CONCAT44(uStackX_c,local_res8);
      if (lVar2 != 0) {
        dVar1 = 0.0;
        if (((*(byte *)(lVar2 + 0xa5c) & 1) != 0) &&
           (dVar1 = 0.0, *(longlong *)(lVar2 + 0xac4) != 0)) {
          FUN_1402de940(lVar2 + 0xa24,
                        (float)((double)_DAT_140e61ffc * local_48 + ((double)DAT_140e62000 - 0.5)),
                        (float)((double)_DAT_140e61ffc * dStack_40 + ((double)DAT_140e62000 - 0.5)),
                        &local_res8);
          dVar1 = (double)(local_res8 * *(float *)(*(longlong *)(param_1 + 0x2a0) + 0xf34) -
                          *(float *)(*(longlong *)(param_1 + 0x2a0) + 0xf38));
        }
        return dVar1;
      }
    }
  }
  return (double)(*(float *)(param_1 + 0x1114) - *(float *)(param_1 + 0x1118));
}



/* 1404cc800  FUN_1404cc800  size=71 */

/* [analysis] engine; 71 bytes, 14 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1404cc800(longlong param_1)

{
  FUN_1404cc850(param_1,param_1 + 0x11a0,param_1 + 0x11b8);
  FUN_1404cc850();
  FUN_1404cc850();
  return;
}



/* 1404cc850  FUN_1404cc850  size=1966 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1966 bytes, 379 instrs, 59 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 30, callees: 3 */

void FUN_1404cc850(undefined8 param_1,longlong *param_2,undefined1 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)*param_2;
  if ((longlong *)*param_2 == (longlong *)0x0) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    do {
      plVar1 = (longlong *)*plVar5;
      plVar5[0x2a] = 0;
      if (plVar5[0x16] != 0) {
        if (*(longlong *)(plVar5[0x16] + 0x10) != 0) {
          FUN_1404b6ca0();
          lVar4 = *(longlong *)(plVar5[0x16] + 0x10);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar2 = *(longlong *)(lVar4 + 0xd58);
          lVar3 = *(longlong *)(lVar4 + 0xd60);
          if (lVar2 == 0) {
            if (lVar3 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar3 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar4 + 0xd60);
            }
          }
          else if (lVar3 == 0) {
            *(undefined8 *)(lVar2 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar4 + 0xd58);
          }
          else {
            *(longlong *)(lVar2 + 0xd60) = lVar3;
            *(undefined8 *)(*(longlong *)(lVar4 + 0xd60) + 0xd58) = *(undefined8 *)(lVar4 + 0xd58);
          }
          *(longlong *)(lVar4 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar4;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar4);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(plVar5[0x16] + 0x10) = 0;
        }
        if (*(longlong *)(plVar5[0x16] + 0x18) != 0) {
          FUN_1404b6ca0();
          lVar4 = *(longlong *)(plVar5[0x16] + 0x18);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar2 = *(longlong *)(lVar4 + 0xd58);
          lVar3 = *(longlong *)(lVar4 + 0xd60);
          if (lVar2 == 0) {
            if (lVar3 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar3 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar4 + 0xd60);
            }
          }
          else if (lVar3 == 0) {
            *(undefined8 *)(lVar2 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar4 + 0xd58);
          }
          else {
            *(longlong *)(lVar2 + 0xd60) = lVar3;
            *(undefined8 *)(*(longlong *)(lVar4 + 0xd60) + 0xd58) = *(undefined8 *)(lVar4 + 0xd58);
          }
          *(longlong *)(lVar4 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar4;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar4);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(plVar5[0x16] + 0x18) = 0;
        }
        if (*(longlong *)(plVar5[0x16] + 0x20) != 0) {
          FUN_1404b6ca0();
          lVar4 = *(longlong *)(plVar5[0x16] + 0x20);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar2 = *(longlong *)(lVar4 + 0xd58);
          lVar3 = *(longlong *)(lVar4 + 0xd60);
          if (lVar2 == 0) {
            if (lVar3 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar3 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar4 + 0xd60);
            }
          }
          else if (lVar3 == 0) {
            *(undefined8 *)(lVar2 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar4 + 0xd58);
          }
          else {
            *(longlong *)(lVar2 + 0xd60) = lVar3;
            *(undefined8 *)(*(longlong *)(lVar4 + 0xd60) + 0xd58) = *(undefined8 *)(lVar4 + 0xd58);
          }
          *(longlong *)(lVar4 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar4;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar4);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(plVar5[0x16] + 0x20) = 0;
        }
        if (*(longlong *)(plVar5[0x16] + 0x28) != 0) {
          FUN_1404b6ca0();
          lVar4 = *(longlong *)(plVar5[0x16] + 0x28);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar2 = *(longlong *)(lVar4 + 0xd58);
          lVar3 = *(longlong *)(lVar4 + 0xd60);
          if (lVar2 == 0) {
            if (lVar3 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar3 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar4 + 0xd60);
            }
          }
          else if (lVar3 == 0) {
            *(undefined8 *)(lVar2 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar4 + 0xd58);
          }
          else {
            *(longlong *)(lVar2 + 0xd60) = lVar3;
            *(undefined8 *)(*(longlong *)(lVar4 + 0xd60) + 0xd58) = *(undefined8 *)(lVar4 + 0xd58);
          }
          *(longlong *)(lVar4 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar4;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar4);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(plVar5[0x16] + 0x28) = 0;
        }
        if (*(longlong *)(plVar5[0x16] + 0x30) != 0) {
          FUN_1404b6ca0();
          lVar4 = *(longlong *)(plVar5[0x16] + 0x30);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar2 = *(longlong *)(lVar4 + 0xd58);
          lVar3 = *(longlong *)(lVar4 + 0xd60);
          if (lVar2 == 0) {
            if (lVar3 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar3 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar4 + 0xd60);
            }
          }
          else if (lVar3 == 0) {
            *(undefined8 *)(lVar2 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar4 + 0xd58);
          }
          else {
            *(longlong *)(lVar2 + 0xd60) = lVar3;
            *(undefined8 *)(*(longlong *)(lVar4 + 0xd60) + 0xd58) = *(undefined8 *)(lVar4 + 0xd58);
          }
          *(longlong *)(lVar4 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar4;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar4);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(plVar5[0x16] + 0x30) = 0;
        }
        lVar4 = plVar5[0x16];
        if (*(longlong *)(lVar4 + 0x38) != 0) {
          FUN_1404b6ca0(*(longlong *)(lVar4 + 0x38));
          lVar4 = *(longlong *)(plVar5[0x16] + 0x38);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar2 = *(longlong *)(lVar4 + 0xd58);
          lVar3 = *(longlong *)(lVar4 + 0xd60);
          if (lVar2 == 0) {
            if (lVar3 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar3 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar4 + 0xd60);
            }
          }
          else if (lVar3 == 0) {
            *(undefined8 *)(lVar2 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar4 + 0xd58);
          }
          else {
            *(longlong *)(lVar2 + 0xd60) = lVar3;
            *(undefined8 *)(*(longlong *)(lVar4 + 0xd60) + 0xd58) = *(undefined8 *)(lVar4 + 0xd58);
          }
          *(longlong *)(lVar4 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar4;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar4);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(plVar5[0x16] + 0x38) = 0;
          lVar4 = plVar5[0x16];
        }
        FUN_1404b74d0(lVar4);
        lVar4 = plVar5[0x16];
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
        lVar2 = *(longlong *)(lVar4 + 0xd58);
        lVar3 = *(longlong *)(lVar4 + 0xd60);
        if (lVar2 == 0) {
          if (lVar3 == 0) {
            DAT_1419b4dcc = 0;
            DAT_1419b4dc4 = 0;
          }
          else {
            *(undefined8 *)(lVar3 + 0xd58) = 0;
            DAT_1419b4dcc = *(undefined8 *)(lVar4 + 0xd60);
          }
        }
        else if (lVar3 == 0) {
          *(undefined8 *)(lVar2 + 0xd60) = 0;
          DAT_1419b4dc4 = *(undefined8 *)(lVar4 + 0xd58);
        }
        else {
          *(longlong *)(lVar2 + 0xd60) = lVar3;
          *(undefined8 *)(*(longlong *)(lVar4 + 0xd60) + 0xd58) = *(undefined8 *)(lVar4 + 0xd58);
        }
        *(longlong *)(lVar4 + 0xd68) = DAT_1419b4dbc;
        DAT_1419b4dbc = lVar4;
        if (DAT_1419b4e10 != (code *)0x0) {
          (*DAT_1419b4e10)(lVar4);
        }
        _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
        DAT_1419b4d94 = DAT_1419b4d94 + -1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
        plVar5[0x16] = 0;
      }
      FUN_14001b7b0(plVar5 + 0x12);
      FUN_14001b7b0(plVar5 + 0xe);
      FUN_14001b7b0(plVar5 + 10);
      FUN_14001b7b0(plVar5 + 6);
      FUN_14001b7b0(plVar5 + 2);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
      plVar5[0x1f8] = (longlong)DAT_1407fc138;
      DAT_1407fc158 = DAT_1407fc158 + -1;
      _DAT_1407fc168 = _DAT_1407fc168 - DAT_1407fc140;
      DAT_1407fc138 = plVar5;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
      plVar5 = plVar1;
    } while (plVar1 != (longlong *)0x0);
    *param_2 = 0;
    *param_3 = 0;
  }
  return;
}



/* 1404cd010  FUN_1404cd010  size=483 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 483 bytes, 107 instrs, 14 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 3 */

void FUN_1404cd010(undefined8 param_1,longlong *param_2,byte param_3)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  if (param_3 != 0) {
    uVar6 = (ulonglong)param_3;
    plVar7 = (longlong *)*param_2;
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
      lVar4 = DAT_1407fc138;
      if (DAT_1407fc138 == 0) {
        puVar2 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
        uVar8 = DAT_1407fc148;
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = 0;
          auVar1._8_8_ = 0;
          auVar1._0_8_ = uVar8;
          uVar3 = SUB168(ZEXT816(0xfd0) * auVar1,0);
          if (SUB168(ZEXT816(0xfd0) * auVar1,8) != 0) {
            uVar3 = 0xffffffffffffffff;
          }
          lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
          puVar2[1] = lVar4;
          if (lVar4 != 0) {
            *puVar2 = DAT_1407fc130;
            uVar8 = 0;
            DAT_1407fc130 = puVar2;
            if (DAT_1407fc148 != 0) {
              lVar4 = 0;
              plVar5 = puVar2 + 1;
              do {
                *(longlong *)(lVar4 + 0xfc0 + *plVar5) = DAT_1407fc138;
                *(undefined8 **)(DAT_1407fc130[1] + 0xfc8 + lVar4) = DAT_1407fc130;
                plVar5 = DAT_1407fc130 + 1;
                DAT_1407fc138 = *plVar5 + lVar4;
                uVar8 = uVar8 + 1;
                lVar4 = lVar4 + 0xfd0;
              } while (uVar8 < DAT_1407fc148);
            }
            DAT_1407fc150 = DAT_1407fc150 + DAT_1407fc148;
            DAT_1407fc160 = DAT_1407fc160 + DAT_1407fc140 * DAT_1407fc148;
            lVar4 = DAT_1407fc138;
            goto LAB_1404cd17c;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
        lVar4 = 0;
      }
      else {
LAB_1404cd17c:
        DAT_1407fc138 = *(longlong *)(lVar4 + 0xfc0);
        DAT_1407fc158 = DAT_1407fc158 + 1;
        _DAT_1407fc168 = _DAT_1407fc168 + DAT_1407fc140;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
      }
      if (lVar4 == 0) {
        plVar5 = (longlong *)0x0;
      }
      else {
        plVar5 = (longlong *)FUN_1404d0530(lVar4);
      }
      if (plVar7 != (longlong *)0x0) {
        *plVar7 = (longlong)plVar5;
      }
      if (*param_2 == 0) {
        *param_2 = (longlong)plVar5;
      }
      uVar6 = uVar6 - 1;
      plVar7 = plVar5;
    } while (uVar6 != 0);
  }
  return;
}



/* 1404cd200  FUN_1404cd200  size=260 */

/* [analysis] engine; 260 bytes, 55 instrs, 4 branches; callers: 0, callees: 6 */

void FUN_1404cd200(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    lVar3 = FUN_1404df570(param_1,iVar4);
    FUN_1404b1d30(lVar3 + 0xb0);
    FUN_1404b1060(lVar3 + 0xb0);
    iVar4 = iVar4 + 1;
  } while (iVar4 <= (int)((uint)*(byte *)(param_1 + 0x11ba) + (uint)*(byte *)(param_1 + 0x11b9) +
                         (uint)*(byte *)(param_1 + 0x11b8)));
  if (*(int *)(param_1 + 0x1c8c) != -1) {
    uVar1 = *(undefined4 *)(param_1 + 0x1cc0);
    uVar2 = *(undefined4 *)(param_1 + 0x1c88);
    FUN_140335eb0();
    FUN_140335eb0(param_1 + 0x1ca4);
    *(undefined4 *)(param_1 + 0x1c8c) = uVar2;
    *(undefined4 *)(param_1 + 0x1cc4) = uVar1;
    *(undefined4 *)(param_1 + 0x1c88) = 0;
    *(undefined4 *)(param_1 + 0x1cc0) = 0;
  }
  FUN_1404e5000(param_1 + 0x18a4);
  if (*(int *)(param_1 + 0x1bec) != -1) {
    FUN_140335eb0();
  }
  FUN_1404d6710(param_1);
  if ((*(byte *)(param_1 + 0x11c0) & 2) != 0) {
    *(undefined8 *)(param_1 + 0x11e0) = 0x3f8000003f800000;
    *(undefined4 *)(param_1 + 0x11e8) = 0x3f800000;
  }
  return;
}



/* 1404cd310  FUN_1404cd310  size=114 */

/* [analysis] engine; 114 bytes, 30 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1404cd310(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    lVar1 = FUN_1404df570(param_1,iVar2);
    FUN_1404ba480(lVar1 + 0xb0,param_1,param_2,lVar1,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 <= (int)((uint)*(byte *)(param_1 + 0x11ba) + (uint)*(byte *)(param_1 + 0x11b9) +
                         (uint)*(byte *)(param_1 + 0x11b8)));
  return;
}



/* 1404cd390  FUN_1404cd390  size=130 */

/* [analysis] engine; 130 bytes, 26 instrs, 2 branches; callers: 0, callees: 5 */

void FUN_1404cd390(longlong param_1)

{
  if (DAT_14075c95d != '\0') {
    FUN_1404cc850(param_1,param_1 + 0x11a0,param_1 + 0x11b8);
    FUN_1404cc850();
    FUN_1404cc850();
  }
  FUN_1404e5000(param_1 + 0x18a4);
  if (*(int *)(param_1 + 0x1bec) != -1) {
    FUN_140335eb0();
  }
  FUN_1404557a0(param_1 + 0x1c04);
  FUN_1404cfcf0(param_1);
  return;
}



/* 1404cd420  FUN_1404cd420  size=88 */

/* [analysis] engine; 88 bytes, 18 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1404cd420(longlong param_1)

{
  if (DAT_14075c95d != '\0') {
    FUN_1404cc850(param_1,param_1 + 0x11a0,param_1 + 0x11b8);
    FUN_1404cc850();
    FUN_1404cc850();
  }
  FUN_1404cfcf0(param_1);
  return;
}



/* 1404cd4b0  FUN_1404cd4b0  size=161 */

/* [analysis] engine; 161 bytes, 39 instrs, 1 branches; callers: 5, callees: 2 */

undefined8 * FUN_1404cd4b0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  uVar3 = (undefined4)*(undefined8 *)(param_1 + 0x3c);
  uVar1 = FUN_1405ea080(uVar3);
  uVar2 = FUN_1405ed8d0(uVar3);
  *param_2 = uVar1;
  param_2[2] = uVar2;
  param_2[1] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0x3ff0000000000000;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[10] = uVar1;
  param_2[8] = uVar2 ^ 0x8000000000000000;
  param_2[9] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0x3ff0000000000000;
  return param_2;
}



/* 1404cd560  FUN_1404cd560  size=712 */

/* [analysis] engine; 712 bytes, 162 instrs, 19 branches; callers: 3, callees: 5 */

void FUN_1404cd560(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  char cVar3;
  longlong *plVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double dVar8;
  longlong local_58;
  ulonglong local_50;
  ushort local_48 [4];
  ulonglong local_40;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  plVar4 = *(longlong **)((longlong)param_1 + 0x9c);
  if (plVar4 != (longlong *)0x0) {
    lVar1 = *plVar4;
    cVar3 = FUN_1400304e0();
    if ((cVar3 != '\0') || (*(char *)(lVar1 + 0x2c) != '\0')) {
      if (*(char *)(lVar1 + 0x2c) != '\0') {
        dVar8 = 360.0 / (double)param_3[2];
        auVar2._8_4_ = SUB84(dVar8,0);
        auVar2._0_8_ = dVar8;
        auVar2._12_4_ = (int)((ulonglong)dVar8 >> 0x20);
        *(undefined1 (*) [16])(plVar4 + 0x15) = auVar2;
      }
      uVar5 = FUN_1401ed040(*(undefined8 *)((longlong)param_1 + 0x9c),param_2);
      *(undefined8 *)((longlong)param_1 + 0x3c) = uVar5;
      lVar1 = FUN_1401ecf70(*(undefined8 *)((longlong)param_1 + 0x9c),param_2);
      param_1[5] = lVar1;
      goto LAB_1404cd7d5;
    }
  }
  if (((*(uint *)(param_3 + 0xc) & 0xf) == 1) || ((double)param_1[5] == -9.999999680285692e+37)) {
    dVar8 = 0.0;
  }
  else if (((*(byte *)(param_1 + 7) & 1) == 0) || ((*(uint *)(param_3 + 0xc) & 0xf) == 0)) {
    local_50 = param_2[1] - param_1[1];
    local_58 = *param_2 - *param_1;
    if ((ulonglong)param_2[1] < local_50) {
      local_58 = local_58 + -1;
    }
    uVar5 = FUN_140440660(local_28,1.0 / (double)param_1[5]);
    FUN_14043fb80(local_48,&local_58,uVar5);
    dVar8 = ((double)(local_40 >> 0x20) * 3.552713678800501e-15 +
             (double)(local_40 & 0xffffffff) * 8.271806125530277e-25 +
            (double)local_48[0] * 1.52587890625e-05) * 6.283185307179586;
  }
  else {
    plVar4 = (longlong *)FUN_140440660(local_38,(double)param_3[8] / 6.283185307179586);
    local_50 = param_2[1] - param_3[1];
    local_58 = *param_2 - *param_3;
    if ((ulonglong)param_2[1] < local_50) {
      local_58 = local_58 + -1;
    }
    uVar5 = FUN_140440660(local_28,1.0 / (double)param_3[2]);
    FUN_14043fb80(local_48,&local_58,uVar5);
    uVar7 = plVar4[1] + local_40;
    uVar6 = *plVar4 + (ulonglong)local_48[0];
    if (uVar7 < local_40) {
      uVar6 = (ulonglong)((int)uVar6 + 1);
    }
    dVar8 = ((double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar6 & 0xffff) * 1.52587890625e-05) * 6.283185307179586;
    *(double *)((longlong)param_1 + 0x3c) = dVar8;
    dVar8 = dVar8 + (double)param_3[7];
  }
  *(double *)((longlong)param_1 + 0x3c) = dVar8;
  *(double *)((longlong)param_1 + 0x3c) = (double)param_1[4] + 1.5707963267948966 + dVar8;
LAB_1404cd7d5:
  if ((DAT_1419df47f != '\0') && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) {
    *(double *)((longlong)param_1 + 0x3c) = DAT_1419dd938 + *(double *)((longlong)param_1 + 0x3c);
  }
  return;
}



/* 1404cda30  FUN_1404cda30  size=2253 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2253 bytes, 577 instrs, 129 branches; api: FUN_14014aa00; callers: 4, callees:
   4 */

void FUN_1404cda30(longlong param_1,longlong param_2)

{
  int ****ppppiVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStackY_108 [32];
  int ****local_d0 [2];
  ulonglong local_c0;
  ulonglong local_b8;
  int ****local_b0 [2];
  ulonglong local_a0;
  ulonglong local_98;
  int ****local_90 [2];
  ulonglong local_80;
  ulonglong local_78;
  int ****local_70 [2];
  ulonglong local_60;
  ulonglong local_58;
  int ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (*(int *)(param_2 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_2 + 0xc);
  }
  puVar4 = (undefined8 *)(param_2 + 0x10);
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FUN_14001a730(local_d0,puVar4);
    iVar7 = 0;
    if (local_c0 != 0) {
      lVar5 = 0;
      do {
        ppppiVar1 = (int ****)local_d0;
        if (0xf < local_b8) {
          ppppiVar1 = local_d0[0];
        }
        cVar2 = *(char *)(lVar5 + (longlong)ppppiVar1);
        cVar6 = cVar2 + -0x20;
        if (0x19 < (byte)(cVar2 + 0x9fU)) {
          cVar6 = cVar2;
        }
        ppppiVar1 = (int ****)local_d0;
        if (0xf < local_b8) {
          ppppiVar1 = local_d0[0];
        }
        iVar7 = iVar7 + 1;
        *(char *)((longlong)ppppiVar1 + lVar5) = cVar6;
        lVar5 = lVar5 + 1;
      } while ((ulonglong)(longlong)iVar7 < local_c0);
    }
    ppppiVar1 = (int ****)local_d0;
    if (0xf < local_b8) {
      ppppiVar1 = local_d0[0];
    }
    if (local_c0 == 4) {
      bVar8 = *(int *)ppppiVar1 == 0x454e4f4e;
    }
    else {
      bVar8 = false;
    }
    if (0xf < local_b8) {
      if ((0xfff < local_b8 + 1) &&
         (0x1f < (ulonglong)((longlong)local_d0[0] + (-8 - (longlong)local_d0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    puVar3 = (undefined8 *)(param_1 + 0x10);
    if (bVar8) {
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (0xf < *(ulonglong *)(param_1 + 0x28)) {
        puVar3 = (undefined8 *)*puVar3;
      }
      *(undefined1 *)puVar3 = 0;
    }
    else if (puVar3 != puVar4) {
      if (0xf < *(ulonglong *)(param_2 + 0x28)) {
        puVar4 = (undefined8 *)*puVar4;
      }
      FUN_140019160(puVar3,puVar4,*(undefined8 *)(param_2 + 0x20));
    }
  }
  puVar4 = (undefined8 *)(param_2 + 0x30);
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FUN_14001a730(local_b0,puVar4);
    iVar7 = 0;
    if (local_a0 != 0) {
      lVar5 = 0;
      do {
        ppppiVar1 = (int ****)local_b0;
        if (0xf < local_98) {
          ppppiVar1 = local_b0[0];
        }
        cVar2 = *(char *)((longlong)ppppiVar1 + lVar5);
        cVar6 = cVar2 + -0x20;
        if (0x19 < (byte)(cVar2 + 0x9fU)) {
          cVar6 = cVar2;
        }
        ppppiVar1 = (int ****)local_b0;
        if (0xf < local_98) {
          ppppiVar1 = local_b0[0];
        }
        iVar7 = iVar7 + 1;
        *(char *)((longlong)ppppiVar1 + lVar5) = cVar6;
        lVar5 = lVar5 + 1;
      } while ((ulonglong)(longlong)iVar7 < local_a0);
    }
    ppppiVar1 = (int ****)local_b0;
    if (0xf < local_98) {
      ppppiVar1 = local_b0[0];
    }
    if (local_a0 == 4) {
      bVar8 = *(int *)ppppiVar1 == 0x454e4f4e;
    }
    else {
      bVar8 = false;
    }
    if (0xf < local_98) {
      if ((0xfff < local_98 + 1) &&
         (0x1f < (ulonglong)((longlong)local_b0[0] + (-8 - (longlong)local_b0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    puVar3 = (undefined8 *)(param_1 + 0x30);
    if (bVar8) {
      *(undefined8 *)(param_1 + 0x40) = 0;
      if (0xf < *(ulonglong *)(param_1 + 0x48)) {
        puVar3 = (undefined8 *)*puVar3;
      }
      *(undefined1 *)puVar3 = 0;
    }
    else if (puVar3 != puVar4) {
      if (0xf < *(ulonglong *)(param_2 + 0x48)) {
        puVar4 = (undefined8 *)*puVar4;
      }
      FUN_140019160(puVar3,puVar4,*(undefined8 *)(param_2 + 0x40));
    }
  }
  if (*(longlong *)(param_2 + 0x60) != 0) {
    FUN_14001a730(local_90,param_2 + 0x50);
    iVar7 = 0;
    if (local_80 != 0) {
      lVar5 = 0;
      do {
        ppppiVar1 = (int ****)local_90;
        if (0xf < local_78) {
          ppppiVar1 = local_90[0];
        }
        cVar2 = *(char *)((longlong)ppppiVar1 + lVar5);
        if (('`' < cVar2) && (cVar2 < '{')) {
          cVar2 = cVar2 + -0x20;
        }
        ppppiVar1 = (int ****)local_90;
        if (0xf < local_78) {
          ppppiVar1 = local_90[0];
        }
        iVar7 = iVar7 + 1;
        *(char *)((longlong)ppppiVar1 + lVar5) = cVar2;
        lVar5 = lVar5 + 1;
      } while ((ulonglong)(longlong)iVar7 < local_80);
    }
    ppppiVar1 = (int ****)local_90;
    if (0xf < local_78) {
      ppppiVar1 = local_90[0];
    }
    if (local_80 == 4) {
      bVar8 = *(int *)ppppiVar1 == 0x454e4f4e;
    }
    else {
      bVar8 = false;
    }
    if (0xf < local_78) {
      ppppiVar1 = local_90[0];
      if ((0xfff < local_78 + 1) &&
         (ppppiVar1 = (int ****)local_90[0][-1],
         0x1f < (ulonglong)((longlong)local_90[0] + (-8 - (longlong)ppppiVar1)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppiVar1);
    }
    puVar4 = (undefined8 *)(param_1 + 0x50);
    if (bVar8) {
      *(undefined8 *)(param_1 + 0x60) = 0;
      if (0xf < *(ulonglong *)(param_1 + 0x68)) {
        puVar4 = (undefined8 *)*puVar4;
      }
      *(undefined1 *)puVar4 = 0;
    }
    else {
      puVar3 = (undefined8 *)(param_2 + 0x50);
      if (puVar4 != puVar3) {
        if (0xf < *(ulonglong *)(param_2 + 0x68)) {
          puVar3 = (undefined8 *)*puVar3;
        }
        FUN_140019160(puVar4,puVar3,*(undefined8 *)(param_2 + 0x60));
      }
    }
  }
  if (*(longlong *)(param_2 + 0x80) != 0) {
    FUN_14001a730(local_70);
    iVar7 = 0;
    if (local_60 != 0) {
      lVar5 = 0;
      do {
        ppppiVar1 = (int ****)local_70;
        if (0xf < local_58) {
          ppppiVar1 = local_70[0];
        }
        cVar2 = *(char *)((longlong)ppppiVar1 + lVar5);
        if (('`' < cVar2) && (cVar2 < '{')) {
          cVar2 = cVar2 + -0x20;
        }
        ppppiVar1 = (int ****)local_70;
        if (0xf < local_58) {
          ppppiVar1 = local_70[0];
        }
        iVar7 = iVar7 + 1;
        *(char *)((longlong)ppppiVar1 + lVar5) = cVar2;
        lVar5 = lVar5 + 1;
      } while ((ulonglong)(longlong)iVar7 < local_60);
    }
    ppppiVar1 = (int ****)local_70;
    if (0xf < local_58) {
      ppppiVar1 = local_70[0];
    }
    if (local_60 == 4) {
      bVar8 = *(int *)ppppiVar1 == 0x454e4f4e;
    }
    else {
      bVar8 = false;
    }
    if (0xf < local_58) {
      ppppiVar1 = local_70[0];
      if ((0xfff < local_58 + 1) &&
         (ppppiVar1 = (int ****)local_70[0][-1],
         0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)ppppiVar1)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppiVar1);
    }
    puVar4 = (undefined8 *)(param_1 + 0x70);
    if (bVar8) {
      *(undefined8 *)(param_1 + 0x80) = 0;
      if (0xf < *(ulonglong *)(param_1 + 0x88)) {
        puVar4 = (undefined8 *)*puVar4;
      }
      *(undefined1 *)puVar4 = 0;
    }
    else {
      puVar3 = (undefined8 *)(param_2 + 0x70);
      if (puVar4 != puVar3) {
        if (0xf < *(ulonglong *)(param_2 + 0x88)) {
          puVar3 = (undefined8 *)*puVar3;
        }
        FUN_140019160(puVar4,puVar3,*(undefined8 *)(param_2 + 0x80));
      }
    }
  }
  if (*(longlong *)(param_2 + 0xa0) != 0) {
    FUN_14001a730(local_50);
    iVar7 = 0;
    if (local_40 != 0) {
      lVar5 = 0;
      do {
        ppppiVar1 = (int ****)local_50;
        if (0xf < local_38) {
          ppppiVar1 = local_50[0];
        }
        cVar2 = *(char *)((longlong)ppppiVar1 + lVar5);
        if (('`' < cVar2) && (cVar2 < '{')) {
          cVar2 = cVar2 + -0x20;
        }
        ppppiVar1 = (int ****)local_50;
        if (0xf < local_38) {
          ppppiVar1 = local_50[0];
        }
        iVar7 = iVar7 + 1;
        *(char *)((longlong)ppppiVar1 + lVar5) = cVar2;
        lVar5 = lVar5 + 1;
      } while ((ulonglong)(longlong)iVar7 < local_40);
    }
    ppppiVar1 = (int ****)local_50;
    if (0xf < local_38) {
      ppppiVar1 = local_50[0];
    }
    if (local_40 == 4) {
      bVar8 = *(int *)ppppiVar1 == 0x454e4f4e;
    }
    else {
      bVar8 = false;
    }
    if (0xf < local_38) {
      ppppiVar1 = local_50[0];
      if ((0xfff < local_38 + 1) &&
         (ppppiVar1 = (int ****)local_50[0][-1],
         0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)ppppiVar1)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppiVar1);
    }
    puVar4 = (undefined8 *)(param_1 + 0x90);
    if (bVar8) {
      *(undefined8 *)(param_1 + 0xa0) = 0;
      if (0xf < *(ulonglong *)(param_1 + 0xa8)) {
        puVar4 = (undefined8 *)*puVar4;
      }
      *(undefined1 *)puVar4 = 0;
    }
    else {
      puVar3 = (undefined8 *)(param_2 + 0x90);
      if (puVar4 != puVar3) {
        if (0xf < *(ulonglong *)(param_2 + 0xa8)) {
          puVar3 = (undefined8 *)*puVar3;
        }
        FUN_140019160(puVar4,puVar3,*(undefined8 *)(param_2 + 0xa0));
      }
    }
  }
  if (*(float *)(param_2 + 0xf34) != -1e+38) {
    *(float *)(param_1 + 0xf34) = *(float *)(param_2 + 0xf34);
  }
  if (*(float *)(param_2 + 0xf38) != -1e+38) {
    *(float *)(param_1 + 0xf38) = *(float *)(param_2 + 0xf38);
  }
  if (*(float *)(param_2 + 0xf30) != -1e+38) {
    *(float *)(param_1 + 0xf30) = *(float *)(param_2 + 0xf30);
  }
  if (*(float *)(param_2 + 0xf3c) != -1e+38) {
    *(float *)(param_1 + 0xf3c) = *(float *)(param_2 + 0xf3c);
  }
  if (*(float *)(param_2 + 0xf40) != -1e+38) {
    *(float *)(param_1 + 0xf40) = *(float *)(param_2 + 0xf40);
  }
  if (*(float *)(param_2 + 0xf70) != -1e+38) {
    *(float *)(param_1 + 0xf70) = *(float *)(param_2 + 0xf70);
  }
  if (*(float *)(param_2 + 0xf74) != -1e+38) {
    *(float *)(param_1 + 0xf74) = *(float *)(param_2 + 0xf74);
  }
  if (*(float *)(param_2 + 0xf78) != -1e+38) {
    *(float *)(param_1 + 0xf78) = *(float *)(param_2 + 0xf78);
  }
  if (*(float *)(param_2 + 0xf7c) != -1e+38) {
    *(float *)(param_1 + 0xf7c) = *(float *)(param_2 + 0xf7c);
  }
  if (*(float *)(param_2 + 0xf80) != -1e+38) {
    *(float *)(param_1 + 0xf80) = *(float *)(param_2 + 0xf80);
  }
  if (*(float *)(param_2 + 0xf84) != -1e+38) {
    *(float *)(param_1 + 0xf84) = *(float *)(param_2 + 0xf84);
  }
  if (*(float *)(param_2 + 0xf88) != -1e+38) {
    *(float *)(param_1 + 0xf88) = *(float *)(param_2 + 0xf88);
  }
  if (*(float *)(param_2 + 0xf44) != -1e+38) {
    *(float *)(param_1 + 0xf44) = *(float *)(param_2 + 0xf44);
  }
  if (*(float *)(param_2 + 0xf48) != -1e+38) {
    *(undefined8 *)(param_1 + 0xf48) = *(undefined8 *)(param_2 + 0xf48);
    *(undefined4 *)(param_1 + 0xf50) = *(undefined4 *)(param_2 + 0xf50);
  }
  if (*(float *)(param_2 + 0xf54) != -1e+38) {
    *(undefined8 *)(param_1 + 0xf54) = *(undefined8 *)(param_2 + 0xf54);
    *(undefined4 *)(param_1 + 0xf5c) = *(undefined4 *)(param_2 + 0xf5c);
  }
  if (*(float *)(param_2 + 0xf60) != -1e+38) {
    *(float *)(param_1 + 0xf60) = *(float *)(param_2 + 0xf60);
  }
  if (*(float *)(param_2 + 0xf64) != -1e+38) {
    *(float *)(param_1 + 0xf64) = *(float *)(param_2 + 0xf64);
  }
  if (*(float *)(param_2 + 0xf68) != -1e+38) {
    *(float *)(param_1 + 0xf68) = *(float *)(param_2 + 0xf68);
  }
  if (*(float *)(param_2 + 0xf6c) != -1e+38) {
    *(float *)(param_1 + 0xf6c) = *(float *)(param_2 + 0xf6c);
  }
  if (*(float *)(param_2 + 0xf8c) != -1e+38) {
    *(float *)(param_1 + 0xf8c) = *(float *)(param_2 + 0xf8c);
  }
  if (*(float *)(param_2 + 0xf90) != -1e+38) {
    *(float *)(param_1 + 0xf90) = *(float *)(param_2 + 0xf90);
  }
  if (*(float *)(param_2 + 0xf94) != -1e+38) {
    *(float *)(param_1 + 0xf94) = *(float *)(param_2 + 0xf94);
  }
  if (*(float *)(param_2 + 0xf90) != -1e+38) {
    *(float *)(param_1 + 0xf98) = *(float *)(param_2 + 0xf90);
  }
  if (*(float *)(param_2 + 0xf94) != -1e+38) {
    *(float *)(param_1 + 0xf9c) = *(float *)(param_2 + 0xf94);
  }
  if (*(float *)(param_2 + 0xfa8) != -1e+38) {
    *(float *)(param_1 + 0xfa8) = *(float *)(param_2 + 0xfa8);
  }
  if (*(float *)(param_2 + 4000) != -1e+38) {
    *(float *)(param_1 + 4000) = *(float *)(param_2 + 4000);
  }
  if (*(float *)(param_2 + 0xfa4) != -1e+38) {
    *(float *)(param_1 + 0xfa4) = *(float *)(param_2 + 0xfa4);
  }
  if (*(float *)(param_2 + 0xfac) != -1e+38) {
    *(float *)(param_1 + 0xfac) = *(float *)(param_2 + 0xfac);
  }
  return;
}



/* 1404ce310  FUN_1404ce310  size=419 */

/* [analysis] engine; 419 bytes, 65 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_1404ce310(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  if (0xf < (ulonglong)param_1[5]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 6;
  param_1[8] = 0;
  if (0xf < (ulonglong)param_1[9]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 10;
  param_1[0xc] = 0;
  if (0xf < (ulonglong)param_1[0xd]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0xe;
  param_1[0x10] = 0;
  if (0xf < (ulonglong)param_1[0x11]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x12;
  param_1[0x14] = 0;
  if (0xf < (ulonglong)param_1[0x15]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  *(undefined4 *)((longlong)param_1 + 0xf34) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1e7) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1e6) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf3c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1e8) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf44) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1e9) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf54) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1ec) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf64) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1ed) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf6c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1ee) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf74) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1ef) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf7c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1f0) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf84) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1f1) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf8c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1f2) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf94) = 0xfe967699;
  *(undefined4 *)(param_1 + 499) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xf9c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1f5) = 0xfe967699;
  *(undefined4 *)(param_1 + 500) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xfa4) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0xfac) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1f6) = 0xfe967699;
  *(undefined8 *)((longlong)param_1 + 0xfb4) = 0;
  *(undefined2 *)((longlong)param_1 + 0xfbc) = 0xff00;
  return;
}



/* 1404ce4c0  FUN_1404ce4c0  size=638 */

/* [analysis] engine; 638 bytes, 129 instrs, 10 branches; callers: 5, callees: 1 */

longlong FUN_1404ce4c0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  puVar1 = (undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  if ((undefined8 *)(param_1 + 0x10) != puVar1) {
    if (0xf < *(ulonglong *)(param_2 + 0x28)) {
      puVar1 = (undefined8 *)*puVar1;
    }
    FUN_140019160((undefined8 *)(param_1 + 0x10),puVar1,*(undefined8 *)(param_2 + 0x20));
  }
  plVar2 = (longlong *)(param_2 + 0x30);
  if ((longlong *)(param_1 + 0x30) != plVar2) {
    if (0xf < *(ulonglong *)(param_2 + 0x48)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140019160((longlong *)(param_1 + 0x30),plVar2,*(undefined8 *)(param_2 + 0x40));
  }
  plVar2 = (longlong *)(param_2 + 0x50);
  if ((longlong *)(param_1 + 0x50) != plVar2) {
    if (0xf < *(ulonglong *)(param_2 + 0x68)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140019160((longlong *)(param_1 + 0x50),plVar2,*(undefined8 *)(param_2 + 0x60));
  }
  plVar2 = (longlong *)(param_2 + 0x70);
  if ((longlong *)(param_1 + 0x70) != plVar2) {
    if (0xf < *(ulonglong *)(param_2 + 0x88)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140019160((longlong *)(param_1 + 0x70),plVar2,*(undefined8 *)(param_2 + 0x80));
  }
  plVar2 = (longlong *)(param_2 + 0x90);
  if ((longlong *)(param_1 + 0x90) != plVar2) {
    if (0xf < *(ulonglong *)(param_2 + 0xa8)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140019160((longlong *)(param_1 + 0x90),plVar2,*(undefined8 *)(param_2 + 0xa0));
  }
  *(undefined4 *)(param_1 + 0xf30) = *(undefined4 *)(param_2 + 0xf30);
  *(undefined4 *)(param_1 + 0xf34) = *(undefined4 *)(param_2 + 0xf34);
  *(undefined4 *)(param_1 + 0xf38) = *(undefined4 *)(param_2 + 0xf38);
  *(undefined4 *)(param_1 + 0xf3c) = *(undefined4 *)(param_2 + 0xf3c);
  *(undefined4 *)(param_1 + 0xf40) = *(undefined4 *)(param_2 + 0xf40);
  *(undefined4 *)(param_1 + 0xf44) = *(undefined4 *)(param_2 + 0xf44);
  *(undefined8 *)(param_1 + 0xf48) = *(undefined8 *)(param_2 + 0xf48);
  *(undefined4 *)(param_1 + 0xf50) = *(undefined4 *)(param_2 + 0xf50);
  *(undefined4 *)(param_1 + 0xf60) = *(undefined4 *)(param_2 + 0xf60);
  *(undefined8 *)(param_1 + 0xf54) = *(undefined8 *)(param_2 + 0xf54);
  *(undefined4 *)(param_1 + 0xf5c) = *(undefined4 *)(param_2 + 0xf5c);
  *(undefined4 *)(param_1 + 0xf64) = *(undefined4 *)(param_2 + 0xf64);
  *(undefined4 *)(param_1 + 0xf68) = *(undefined4 *)(param_2 + 0xf68);
  *(undefined4 *)(param_1 + 0xf6c) = *(undefined4 *)(param_2 + 0xf6c);
  *(undefined4 *)(param_1 + 0xf70) = *(undefined4 *)(param_2 + 0xf70);
  *(undefined4 *)(param_1 + 0xf74) = *(undefined4 *)(param_2 + 0xf74);
  *(undefined4 *)(param_1 + 0xf78) = *(undefined4 *)(param_2 + 0xf78);
  *(undefined4 *)(param_1 + 0xf7c) = *(undefined4 *)(param_2 + 0xf7c);
  *(undefined4 *)(param_1 + 0xf80) = *(undefined4 *)(param_2 + 0xf80);
  *(undefined4 *)(param_1 + 0xf84) = *(undefined4 *)(param_2 + 0xf84);
  *(undefined4 *)(param_1 + 0xf88) = *(undefined4 *)(param_2 + 0xf88);
  *(undefined4 *)(param_1 + 0xf8c) = *(undefined4 *)(param_2 + 0xf8c);
  *(undefined4 *)(param_1 + 0xf90) = *(undefined4 *)(param_2 + 0xf90);
  *(undefined4 *)(param_1 + 0xf94) = *(undefined4 *)(param_2 + 0xf94);
  *(undefined4 *)(param_1 + 0xf98) = *(undefined4 *)(param_2 + 0xf98);
  *(undefined4 *)(param_1 + 0xf9c) = *(undefined4 *)(param_2 + 0xf9c);
  *(undefined4 *)(param_1 + 4000) = *(undefined4 *)(param_2 + 4000);
  *(undefined4 *)(param_1 + 0xfa4) = *(undefined4 *)(param_2 + 0xfa4);
  *(undefined4 *)(param_1 + 0xfa8) = *(undefined4 *)(param_2 + 0xfa8);
  *(undefined4 *)(param_1 + 0xfac) = *(undefined4 *)(param_2 + 0xfac);
  *(undefined4 *)(param_1 + 0xfb0) = *(undefined4 *)(param_2 + 0xfb0);
  *(undefined1 *)(param_1 + 0xfbc) = *(undefined1 *)(param_2 + 0xfbc);
  *(undefined4 *)(param_1 + 0xfb4) = *(undefined4 *)(param_2 + 0xfb4);
  *(undefined4 *)(param_1 + 0xfb8) = *(undefined4 *)(param_2 + 0xfb8);
  *(undefined1 *)(param_1 + 0xfbd) = *(undefined1 *)(param_2 + 0xfbd);
  return param_1;
}



/* 1404ce7a0  FUN_1404ce7a0  size=320 */

/* [analysis] engine; 320 bytes, 91 instrs, 13 branches; callers: 3, callees: 0 */

void FUN_1404ce7a0(longlong param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  double dVar12;
  double *pdVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  
  uVar20 = (ulonglong)param_2;
  uVar21 = uVar20;
  do {
    uVar16 = uVar21 & 0xffffffff;
    lVar18 = *(longlong *)(param_1 + 0x20) + (longlong)(((int)uVar21 + param_3) / 2) * 0x14;
    iVar6 = *(int *)(lVar18 + 4);
    dVar12 = *(double *)(lVar18 + 8);
    lVar18 = (longlong)param_3;
    iVar19 = param_3;
    do {
      lVar5 = *(longlong *)(param_1 + 0x20);
      pdVar13 = (double *)(lVar5 + (uVar20 * 5 + 2) * 4);
      uVar14 = uVar20;
      while( true ) {
        uVar15 = (uint)uVar16;
        if ((*(int *)((longlong)pdVar13 + -4) <= iVar6) &&
           ((*(int *)((longlong)pdVar13 + -4) < iVar6 || (*pdVar13 <= dVar12)))) break;
        uVar16 = (ulonglong)(uVar15 + 1);
        uVar14 = uVar14 + 1;
        pdVar13 = (double *)((longlong)pdVar13 + 0x14);
      }
      lVar17 = lVar18;
      for (pdVar13 = (double *)(lVar5 + (lVar18 * 5 + 2) * 4);
          (*(int *)((longlong)pdVar13 + -4) < iVar6 ||
          ((*(int *)((longlong)pdVar13 + -4) <= iVar6 && (*pdVar13 <= dVar12 && dVar12 != *pdVar13))
          )); pdVar13 = (double *)((longlong)pdVar13 + -0x14)) {
        iVar19 = iVar19 + -1;
        lVar17 = lVar17 + -1;
      }
      uVar20 = uVar14;
      if (lVar17 < (longlong)uVar14) break;
      uVar15 = uVar15 + 1;
      uVar16 = (ulonglong)uVar15;
      puVar1 = (undefined4 *)(lVar5 + lVar17 * 0x14);
      uVar7 = puVar1[1];
      uVar8 = puVar1[2];
      uVar9 = puVar1[3];
      iVar19 = iVar19 + -1;
      puVar2 = (undefined8 *)(lVar5 + uVar14 * 0x14);
      uVar10 = *puVar2;
      uVar11 = puVar2[1];
      uVar4 = *(undefined4 *)(lVar5 + 0x10 + uVar14 * 0x14);
      uVar20 = uVar14 + 1;
      puVar3 = (undefined4 *)(lVar5 + uVar14 * 0x14);
      *puVar3 = *puVar1;
      puVar3[1] = uVar7;
      puVar3[2] = uVar8;
      puVar3[3] = uVar9;
      lVar18 = lVar17 + -1;
      *(undefined4 *)(lVar5 + 0x10 + uVar14 * 0x14) = *(undefined4 *)(lVar5 + 0x10 + lVar17 * 0x14);
      lVar5 = *(longlong *)(param_1 + 0x20);
      puVar2 = (undefined8 *)(lVar5 + lVar17 * 0x14);
      *puVar2 = uVar10;
      puVar2[1] = uVar11;
      *(undefined4 *)(lVar5 + 0x10 + lVar17 * 0x14) = uVar4;
    } while ((longlong)uVar20 <= lVar18);
    if ((int)uVar21 < iVar19) {
      FUN_1404ce7a0(param_1,uVar21 & 0xffffffff,iVar19);
    }
    if (param_3 <= (int)uVar15) {
      return;
    }
    uVar21 = (ulonglong)uVar15;
  } while( true );
}



/* 1404ce990  FUN_1404ce990  size=131 */

/* [analysis] engine; 131 bytes, 37 instrs, 4 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_1404ce990(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar1 = (int *)(param_1 + 0x1c);
  if ((lVar2 == 0) || (*piVar1 < param_2)) {
    if (param_2 < *piVar1) {
      param_2 = *piVar1;
    }
    *piVar1 = param_2;
    if (lVar2 != 0) {
      thunk_FUN_14014aa00(lVar2);
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)*piVar1;
    uVar4 = SUB168(ZEXT816(0x14) * auVar3,0);
    if (SUB168(ZEXT816(0x14) * auVar3,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    uVar4 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
    *(undefined8 *)(param_1 + 0x20) = uVar4;
  }
  return;
}



/* 1404cea80  FUN_1404cea80  size=3003 */

/* [analysis] engine; 3003 bytes, 461 instrs, 9 branches; callers: 13, callees: 4 */

void FUN_1404cea80(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  FUN_1400637e0();
  uVar4 = FUN_1404cf650(param_1 + 0x1e0,param_2 + 0x1e0);
  if (*(longlong *)(param_2 + 0x11a0) != 0) {
    *(undefined8 *)(param_1 + 0x11a0) = 0;
    uVar4 = FUN_1404cd010(uVar4,param_1 + 0x11a0,*(undefined1 *)(param_1 + 0x11b8));
    puVar2 = *(undefined8 **)(param_2 + 0x11a0);
    for (puVar1 = *(undefined8 **)(param_1 + 0x11a0); puVar1 != (undefined8 *)0x0;
        puVar1 = (undefined8 *)*puVar1) {
      FUN_1404ce4c0(puVar1,puVar2);
      puVar1[0x16] = puVar2[0x16];
      puVar1[0x17] = puVar2[0x17];
      puVar1[0x18] = puVar2[0x18];
      uVar3 = puVar2[0x1a];
      puVar1[0x19] = puVar2[0x19];
      puVar1[0x1a] = uVar3;
      uVar3 = puVar2[0x1c];
      puVar1[0x1b] = puVar2[0x1b];
      puVar1[0x1c] = uVar3;
      uVar3 = puVar2[0x1e];
      puVar1[0x1d] = puVar2[0x1d];
      puVar1[0x1e] = uVar3;
      *(undefined4 *)(puVar1 + 0x1f) = *(undefined4 *)(puVar2 + 0x1f);
      *(undefined4 *)((longlong)puVar1 + 0xfc) = *(undefined4 *)((longlong)puVar2 + 0xfc);
      *(undefined4 *)(puVar1 + 0x20) = *(undefined4 *)(puVar2 + 0x20);
      *(undefined4 *)((longlong)puVar1 + 0x104) = *(undefined4 *)((longlong)puVar2 + 0x104);
      *(undefined4 *)(puVar1 + 0x21) = *(undefined4 *)(puVar2 + 0x21);
      *(undefined4 *)((longlong)puVar1 + 0x10c) = *(undefined4 *)((longlong)puVar2 + 0x10c);
      *(undefined1 *)(puVar1 + 0x22) = *(undefined1 *)(puVar2 + 0x22);
      *(undefined4 *)((longlong)puVar1 + 0x11c) = *(undefined4 *)((longlong)puVar2 + 0x11c);
      *(undefined1 *)((longlong)puVar1 + 0x111) = *(undefined1 *)((longlong)puVar2 + 0x111);
      *(undefined4 *)(puVar1 + 0x24) = *(undefined4 *)(puVar2 + 0x24);
      *(undefined1 *)((longlong)puVar1 + 0x112) = *(undefined1 *)((longlong)puVar2 + 0x112);
      *(undefined4 *)((longlong)puVar1 + 0x124) = *(undefined4 *)((longlong)puVar2 + 0x124);
      *(undefined1 *)((longlong)puVar1 + 0x113) = *(undefined1 *)((longlong)puVar2 + 0x113);
      *(undefined4 *)(puVar1 + 0x25) = *(undefined4 *)(puVar2 + 0x25);
      *(undefined1 *)((longlong)puVar1 + 0x114) = *(undefined1 *)((longlong)puVar2 + 0x114);
      *(undefined4 *)((longlong)puVar1 + 300) = *(undefined4 *)((longlong)puVar2 + 300);
      *(undefined1 *)((longlong)puVar1 + 0x115) = *(undefined1 *)((longlong)puVar2 + 0x115);
      *(undefined4 *)(puVar1 + 0x26) = *(undefined4 *)(puVar2 + 0x26);
      *(undefined1 *)((longlong)puVar1 + 0x116) = *(undefined1 *)((longlong)puVar2 + 0x116);
      *(undefined4 *)((longlong)puVar1 + 0x134) = *(undefined4 *)((longlong)puVar2 + 0x134);
      *(undefined1 *)((longlong)puVar1 + 0x117) = *(undefined1 *)((longlong)puVar2 + 0x117);
      *(undefined4 *)(puVar1 + 0x27) = *(undefined4 *)(puVar2 + 0x27);
      *(undefined1 *)(puVar1 + 0x23) = *(undefined1 *)(puVar2 + 0x23);
      *(undefined4 *)((longlong)puVar1 + 0x13c) = *(undefined4 *)((longlong)puVar2 + 0x13c);
      *(undefined1 *)((longlong)puVar1 + 0x119) = *(undefined1 *)((longlong)puVar2 + 0x119);
      *(undefined4 *)(puVar1 + 0x28) = *(undefined4 *)(puVar2 + 0x28);
      uVar3 = puVar2[0x1ad];
      puVar1[0x1ac] = puVar2[0x1ac];
      puVar1[0x1ad] = uVar3;
      uVar3 = puVar2[0x1af];
      puVar1[0x1ae] = puVar2[0x1ae];
      puVar1[0x1af] = uVar3;
      uVar3 = puVar2[0x1b1];
      puVar1[0x1b0] = puVar2[0x1b0];
      puVar1[0x1b1] = uVar3;
      uVar3 = puVar2[0x1b3];
      puVar1[0x1b2] = puVar2[0x1b2];
      puVar1[0x1b3] = uVar3;
      puVar1[0x1b4] = puVar2[0x1b4];
      uVar3 = puVar2[0x1b6];
      puVar1[0x1b5] = puVar2[0x1b5];
      puVar1[0x1b6] = uVar3;
      uVar3 = puVar2[0x1b8];
      puVar1[0x1b7] = puVar2[0x1b7];
      puVar1[0x1b8] = uVar3;
      uVar3 = puVar2[0x1ba];
      puVar1[0x1b9] = puVar2[0x1b9];
      puVar1[0x1ba] = uVar3;
      uVar3 = puVar2[0x1bc];
      puVar1[0x1bb] = puVar2[0x1bb];
      puVar1[0x1bc] = uVar3;
      puVar1[0x1bd] = puVar2[0x1bd];
      uVar3 = puVar2[0x1bf];
      puVar1[0x1be] = puVar2[0x1be];
      puVar1[0x1bf] = uVar3;
      uVar3 = puVar2[0x1c1];
      puVar1[0x1c0] = puVar2[0x1c0];
      puVar1[0x1c1] = uVar3;
      uVar3 = puVar2[0x1c3];
      puVar1[0x1c2] = puVar2[0x1c2];
      puVar1[0x1c3] = uVar3;
      uVar3 = puVar2[0x1c5];
      puVar1[0x1c4] = puVar2[0x1c4];
      puVar1[0x1c5] = uVar3;
      puVar1[0x1c6] = puVar2[0x1c6];
      uVar3 = puVar2[0x1c8];
      puVar1[0x1c7] = puVar2[0x1c7];
      puVar1[0x1c8] = uVar3;
      uVar3 = puVar2[0x1ca];
      puVar1[0x1c9] = puVar2[0x1c9];
      puVar1[0x1ca] = uVar3;
      uVar3 = puVar2[0x1cc];
      puVar1[0x1cb] = puVar2[0x1cb];
      puVar1[0x1cc] = uVar3;
      uVar3 = puVar2[0x1ce];
      puVar1[0x1cd] = puVar2[0x1cd];
      puVar1[0x1ce] = uVar3;
      puVar1[0x1cf] = puVar2[0x1cf];
      uVar3 = puVar2[0x1d1];
      puVar1[0x1d0] = puVar2[0x1d0];
      puVar1[0x1d1] = uVar3;
      uVar3 = puVar2[0x1d3];
      puVar1[0x1d2] = puVar2[0x1d2];
      puVar1[0x1d3] = uVar3;
      uVar3 = puVar2[0x1d5];
      puVar1[0x1d4] = puVar2[0x1d4];
      puVar1[0x1d5] = uVar3;
      uVar3 = puVar2[0x1d7];
      puVar1[0x1d6] = puVar2[0x1d6];
      puVar1[0x1d7] = uVar3;
      puVar1[0x1d8] = puVar2[0x1d8];
      uVar3 = puVar2[0x1da];
      puVar1[0x1d9] = puVar2[0x1d9];
      puVar1[0x1da] = uVar3;
      uVar3 = puVar2[0x1dc];
      puVar1[0x1db] = puVar2[0x1db];
      puVar1[0x1dc] = uVar3;
      uVar3 = puVar2[0x1de];
      puVar1[0x1dd] = puVar2[0x1dd];
      puVar1[0x1de] = uVar3;
      uVar3 = puVar2[0x1e0];
      puVar1[0x1df] = puVar2[0x1df];
      puVar1[0x1e0] = uVar3;
      uVar4 = (undefined4)puVar2[0x1e1];
      puVar1[0x1e1] = puVar2[0x1e1];
      puVar1[0x1e2] = puVar2[0x1e2];
      *(undefined4 *)((longlong)puVar1 + 0xf1c) = *(undefined4 *)((longlong)puVar2 + 0xf1c);
      *(undefined4 *)(puVar1 + 0x1e4) = *(undefined4 *)(puVar2 + 0x1e4);
      puVar2 = (undefined8 *)*puVar2;
    }
  }
  if (*(longlong *)(param_2 + 0x11a8) != 0) {
    *(undefined8 *)(param_1 + 0x11a8) = 0;
    uVar4 = FUN_1404cd010(uVar4,param_1 + 0x11a8,*(undefined1 *)(param_1 + 0x11b9));
    puVar2 = *(undefined8 **)(param_2 + 0x11a8);
    for (puVar1 = *(undefined8 **)(param_1 + 0x11a8); puVar1 != (undefined8 *)0x0;
        puVar1 = (undefined8 *)*puVar1) {
      FUN_1404ce4c0(puVar1,puVar2);
      puVar1[0x16] = puVar2[0x16];
      puVar1[0x17] = puVar2[0x17];
      puVar1[0x18] = puVar2[0x18];
      uVar3 = puVar2[0x1a];
      puVar1[0x19] = puVar2[0x19];
      puVar1[0x1a] = uVar3;
      uVar3 = puVar2[0x1c];
      puVar1[0x1b] = puVar2[0x1b];
      puVar1[0x1c] = uVar3;
      uVar3 = puVar2[0x1e];
      puVar1[0x1d] = puVar2[0x1d];
      puVar1[0x1e] = uVar3;
      *(undefined4 *)(puVar1 + 0x1f) = *(undefined4 *)(puVar2 + 0x1f);
      *(undefined4 *)((longlong)puVar1 + 0xfc) = *(undefined4 *)((longlong)puVar2 + 0xfc);
      *(undefined4 *)(puVar1 + 0x20) = *(undefined4 *)(puVar2 + 0x20);
      *(undefined4 *)((longlong)puVar1 + 0x104) = *(undefined4 *)((longlong)puVar2 + 0x104);
      *(undefined4 *)(puVar1 + 0x21) = *(undefined4 *)(puVar2 + 0x21);
      *(undefined4 *)((longlong)puVar1 + 0x10c) = *(undefined4 *)((longlong)puVar2 + 0x10c);
      *(undefined1 *)(puVar1 + 0x22) = *(undefined1 *)(puVar2 + 0x22);
      *(undefined4 *)((longlong)puVar1 + 0x11c) = *(undefined4 *)((longlong)puVar2 + 0x11c);
      *(undefined1 *)((longlong)puVar1 + 0x111) = *(undefined1 *)((longlong)puVar2 + 0x111);
      *(undefined4 *)(puVar1 + 0x24) = *(undefined4 *)(puVar2 + 0x24);
      *(undefined1 *)((longlong)puVar1 + 0x112) = *(undefined1 *)((longlong)puVar2 + 0x112);
      *(undefined4 *)((longlong)puVar1 + 0x124) = *(undefined4 *)((longlong)puVar2 + 0x124);
      *(undefined1 *)((longlong)puVar1 + 0x113) = *(undefined1 *)((longlong)puVar2 + 0x113);
      *(undefined4 *)(puVar1 + 0x25) = *(undefined4 *)(puVar2 + 0x25);
      *(undefined1 *)((longlong)puVar1 + 0x114) = *(undefined1 *)((longlong)puVar2 + 0x114);
      *(undefined4 *)((longlong)puVar1 + 300) = *(undefined4 *)((longlong)puVar2 + 300);
      *(undefined1 *)((longlong)puVar1 + 0x115) = *(undefined1 *)((longlong)puVar2 + 0x115);
      *(undefined4 *)(puVar1 + 0x26) = *(undefined4 *)(puVar2 + 0x26);
      *(undefined1 *)((longlong)puVar1 + 0x116) = *(undefined1 *)((longlong)puVar2 + 0x116);
      *(undefined4 *)((longlong)puVar1 + 0x134) = *(undefined4 *)((longlong)puVar2 + 0x134);
      *(undefined1 *)((longlong)puVar1 + 0x117) = *(undefined1 *)((longlong)puVar2 + 0x117);
      *(undefined4 *)(puVar1 + 0x27) = *(undefined4 *)(puVar2 + 0x27);
      *(undefined1 *)(puVar1 + 0x23) = *(undefined1 *)(puVar2 + 0x23);
      *(undefined4 *)((longlong)puVar1 + 0x13c) = *(undefined4 *)((longlong)puVar2 + 0x13c);
      *(undefined1 *)((longlong)puVar1 + 0x119) = *(undefined1 *)((longlong)puVar2 + 0x119);
      *(undefined4 *)(puVar1 + 0x28) = *(undefined4 *)(puVar2 + 0x28);
      uVar3 = puVar2[0x1ad];
      puVar1[0x1ac] = puVar2[0x1ac];
      puVar1[0x1ad] = uVar3;
      uVar3 = puVar2[0x1af];
      puVar1[0x1ae] = puVar2[0x1ae];
      puVar1[0x1af] = uVar3;
      uVar3 = puVar2[0x1b1];
      puVar1[0x1b0] = puVar2[0x1b0];
      puVar1[0x1b1] = uVar3;
      uVar3 = puVar2[0x1b3];
      puVar1[0x1b2] = puVar2[0x1b2];
      puVar1[0x1b3] = uVar3;
      puVar1[0x1b4] = puVar2[0x1b4];
      uVar3 = puVar2[0x1b6];
      puVar1[0x1b5] = puVar2[0x1b5];
      puVar1[0x1b6] = uVar3;
      uVar3 = puVar2[0x1b8];
      puVar1[0x1b7] = puVar2[0x1b7];
      puVar1[0x1b8] = uVar3;
      uVar3 = puVar2[0x1ba];
      puVar1[0x1b9] = puVar2[0x1b9];
      puVar1[0x1ba] = uVar3;
      uVar3 = puVar2[0x1bc];
      puVar1[0x1bb] = puVar2[0x1bb];
      puVar1[0x1bc] = uVar3;
      puVar1[0x1bd] = puVar2[0x1bd];
      uVar3 = puVar2[0x1bf];
      puVar1[0x1be] = puVar2[0x1be];
      puVar1[0x1bf] = uVar3;
      uVar3 = puVar2[0x1c1];
      puVar1[0x1c0] = puVar2[0x1c0];
      puVar1[0x1c1] = uVar3;
      uVar3 = puVar2[0x1c3];
      puVar1[0x1c2] = puVar2[0x1c2];
      puVar1[0x1c3] = uVar3;
      uVar3 = puVar2[0x1c5];
      puVar1[0x1c4] = puVar2[0x1c4];
      puVar1[0x1c5] = uVar3;
      puVar1[0x1c6] = puVar2[0x1c6];
      uVar3 = puVar2[0x1c8];
      puVar1[0x1c7] = puVar2[0x1c7];
      puVar1[0x1c8] = uVar3;
      uVar3 = puVar2[0x1ca];
      puVar1[0x1c9] = puVar2[0x1c9];
      puVar1[0x1ca] = uVar3;
      uVar3 = puVar2[0x1cc];
      puVar1[0x1cb] = puVar2[0x1cb];
      puVar1[0x1cc] = uVar3;
      uVar3 = puVar2[0x1ce];
      puVar1[0x1cd] = puVar2[0x1cd];
      puVar1[0x1ce] = uVar3;
      puVar1[0x1cf] = puVar2[0x1cf];
      uVar3 = puVar2[0x1d1];
      puVar1[0x1d0] = puVar2[0x1d0];
      puVar1[0x1d1] = uVar3;
      uVar3 = puVar2[0x1d3];
      puVar1[0x1d2] = puVar2[0x1d2];
      puVar1[0x1d3] = uVar3;
      uVar3 = puVar2[0x1d5];
      puVar1[0x1d4] = puVar2[0x1d4];
      puVar1[0x1d5] = uVar3;
      uVar3 = puVar2[0x1d7];
      puVar1[0x1d6] = puVar2[0x1d6];
      puVar1[0x1d7] = uVar3;
      puVar1[0x1d8] = puVar2[0x1d8];
      uVar3 = puVar2[0x1da];
      puVar1[0x1d9] = puVar2[0x1d9];
      puVar1[0x1da] = uVar3;
      uVar3 = puVar2[0x1dc];
      puVar1[0x1db] = puVar2[0x1db];
      puVar1[0x1dc] = uVar3;
      uVar3 = puVar2[0x1de];
      puVar1[0x1dd] = puVar2[0x1dd];
      puVar1[0x1de] = uVar3;
      uVar3 = puVar2[0x1e0];
      puVar1[0x1df] = puVar2[0x1df];
      puVar1[0x1e0] = uVar3;
      uVar4 = (undefined4)puVar2[0x1e1];
      puVar1[0x1e1] = puVar2[0x1e1];
      puVar1[0x1e2] = puVar2[0x1e2];
      *(undefined4 *)((longlong)puVar1 + 0xf1c) = *(undefined4 *)((longlong)puVar2 + 0xf1c);
      *(undefined4 *)(puVar1 + 0x1e4) = *(undefined4 *)(puVar2 + 0x1e4);
      puVar2 = (undefined8 *)*puVar2;
    }
  }
  if (*(longlong *)(param_2 + 0x11b0) != 0) {
    *(undefined8 *)(param_1 + 0x11b0) = 0;
    FUN_1404cd010(uVar4,param_1 + 0x11b0,*(undefined1 *)(param_1 + 0x11ba));
    puVar2 = *(undefined8 **)(param_2 + 0x11b0);
    for (puVar1 = *(undefined8 **)(param_1 + 0x11b0); puVar1 != (undefined8 *)0x0;
        puVar1 = (undefined8 *)*puVar1) {
      FUN_1404ce4c0(puVar1,puVar2);
      puVar1[0x16] = puVar2[0x16];
      puVar1[0x17] = puVar2[0x17];
      puVar1[0x18] = puVar2[0x18];
      uVar3 = puVar2[0x1a];
      puVar1[0x19] = puVar2[0x19];
      puVar1[0x1a] = uVar3;
      uVar3 = puVar2[0x1c];
      puVar1[0x1b] = puVar2[0x1b];
      puVar1[0x1c] = uVar3;
      uVar3 = puVar2[0x1e];
      puVar1[0x1d] = puVar2[0x1d];
      puVar1[0x1e] = uVar3;
      *(undefined4 *)(puVar1 + 0x1f) = *(undefined4 *)(puVar2 + 0x1f);
      *(undefined4 *)((longlong)puVar1 + 0xfc) = *(undefined4 *)((longlong)puVar2 + 0xfc);
      *(undefined4 *)(puVar1 + 0x20) = *(undefined4 *)(puVar2 + 0x20);
      *(undefined4 *)((longlong)puVar1 + 0x104) = *(undefined4 *)((longlong)puVar2 + 0x104);
      *(undefined4 *)(puVar1 + 0x21) = *(undefined4 *)(puVar2 + 0x21);
      *(undefined4 *)((longlong)puVar1 + 0x10c) = *(undefined4 *)((longlong)puVar2 + 0x10c);
      *(undefined1 *)(puVar1 + 0x22) = *(undefined1 *)(puVar2 + 0x22);
      *(undefined4 *)((longlong)puVar1 + 0x11c) = *(undefined4 *)((longlong)puVar2 + 0x11c);
      *(undefined1 *)((longlong)puVar1 + 0x111) = *(undefined1 *)((longlong)puVar2 + 0x111);
      *(undefined4 *)(puVar1 + 0x24) = *(undefined4 *)(puVar2 + 0x24);
      *(undefined1 *)((longlong)puVar1 + 0x112) = *(undefined1 *)((longlong)puVar2 + 0x112);
      *(undefined4 *)((longlong)puVar1 + 0x124) = *(undefined4 *)((longlong)puVar2 + 0x124);
      *(undefined1 *)((longlong)puVar1 + 0x113) = *(undefined1 *)((longlong)puVar2 + 0x113);
      *(undefined4 *)(puVar1 + 0x25) = *(undefined4 *)(puVar2 + 0x25);
      *(undefined1 *)((longlong)puVar1 + 0x114) = *(undefined1 *)((longlong)puVar2 + 0x114);
      *(undefined4 *)((longlong)puVar1 + 300) = *(undefined4 *)((longlong)puVar2 + 300);
      *(undefined1 *)((longlong)puVar1 + 0x115) = *(undefined1 *)((longlong)puVar2 + 0x115);
      *(undefined4 *)(puVar1 + 0x26) = *(undefined4 *)(puVar2 + 0x26);
      *(undefined1 *)((longlong)puVar1 + 0x116) = *(undefined1 *)((longlong)puVar2 + 0x116);
      *(undefined4 *)((longlong)puVar1 + 0x134) = *(undefined4 *)((longlong)puVar2 + 0x134);
      *(undefined1 *)((longlong)puVar1 + 0x117) = *(undefined1 *)((longlong)puVar2 + 0x117);
      *(undefined4 *)(puVar1 + 0x27) = *(undefined4 *)(puVar2 + 0x27);
      *(undefined1 *)(puVar1 + 0x23) = *(undefined1 *)(puVar2 + 0x23);
      *(undefined4 *)((longlong)puVar1 + 0x13c) = *(undefined4 *)((longlong)puVar2 + 0x13c);
      *(undefined1 *)((longlong)puVar1 + 0x119) = *(undefined1 *)((longlong)puVar2 + 0x119);
      *(undefined4 *)(puVar1 + 0x28) = *(undefined4 *)(puVar2 + 0x28);
      uVar3 = puVar2[0x1ad];
      puVar1[0x1ac] = puVar2[0x1ac];
      puVar1[0x1ad] = uVar3;
      uVar3 = puVar2[0x1af];
      puVar1[0x1ae] = puVar2[0x1ae];
      puVar1[0x1af] = uVar3;
      uVar3 = puVar2[0x1b1];
      puVar1[0x1b0] = puVar2[0x1b0];
      puVar1[0x1b1] = uVar3;
      uVar3 = puVar2[0x1b3];
      puVar1[0x1b2] = puVar2[0x1b2];
      puVar1[0x1b3] = uVar3;
      puVar1[0x1b4] = puVar2[0x1b4];
      uVar3 = puVar2[0x1b6];
      puVar1[0x1b5] = puVar2[0x1b5];
      puVar1[0x1b6] = uVar3;
      uVar3 = puVar2[0x1b8];
      puVar1[0x1b7] = puVar2[0x1b7];
      puVar1[0x1b8] = uVar3;
      uVar3 = puVar2[0x1ba];
      puVar1[0x1b9] = puVar2[0x1b9];
      puVar1[0x1ba] = uVar3;
      uVar3 = puVar2[0x1bc];
      puVar1[0x1bb] = puVar2[0x1bb];
      puVar1[0x1bc] = uVar3;
      puVar1[0x1bd] = puVar2[0x1bd];
      uVar3 = puVar2[0x1bf];
      puVar1[0x1be] = puVar2[0x1be];
      puVar1[0x1bf] = uVar3;
      uVar3 = puVar2[0x1c1];
      puVar1[0x1c0] = puVar2[0x1c0];
      puVar1[0x1c1] = uVar3;
      uVar3 = puVar2[0x1c3];
      puVar1[0x1c2] = puVar2[0x1c2];
      puVar1[0x1c3] = uVar3;
      uVar3 = puVar2[0x1c5];
      puVar1[0x1c4] = puVar2[0x1c4];
      puVar1[0x1c5] = uVar3;
      puVar1[0x1c6] = puVar2[0x1c6];
      uVar3 = puVar2[0x1c8];
      puVar1[0x1c7] = puVar2[0x1c7];
      puVar1[0x1c8] = uVar3;
      uVar3 = puVar2[0x1ca];
      puVar1[0x1c9] = puVar2[0x1c9];
      puVar1[0x1ca] = uVar3;
      uVar3 = puVar2[0x1cc];
      puVar1[0x1cb] = puVar2[0x1cb];
      puVar1[0x1cc] = uVar3;
      uVar3 = puVar2[0x1ce];
      puVar1[0x1cd] = puVar2[0x1cd];
      puVar1[0x1ce] = uVar3;
      puVar1[0x1cf] = puVar2[0x1cf];
      uVar3 = puVar2[0x1d1];
      puVar1[0x1d0] = puVar2[0x1d0];
      puVar1[0x1d1] = uVar3;
      uVar3 = puVar2[0x1d3];
      puVar1[0x1d2] = puVar2[0x1d2];
      puVar1[0x1d3] = uVar3;
      uVar3 = puVar2[0x1d5];
      puVar1[0x1d4] = puVar2[0x1d4];
      puVar1[0x1d5] = uVar3;
      uVar3 = puVar2[0x1d7];
      puVar1[0x1d6] = puVar2[0x1d6];
      puVar1[0x1d7] = uVar3;
      puVar1[0x1d8] = puVar2[0x1d8];
      uVar3 = puVar2[0x1da];
      puVar1[0x1d9] = puVar2[0x1d9];
      puVar1[0x1da] = uVar3;
      uVar3 = puVar2[0x1dc];
      puVar1[0x1db] = puVar2[0x1db];
      puVar1[0x1dc] = uVar3;
      uVar3 = puVar2[0x1de];
      puVar1[0x1dd] = puVar2[0x1dd];
      puVar1[0x1de] = uVar3;
      uVar3 = puVar2[0x1e0];
      puVar1[0x1df] = puVar2[0x1df];
      puVar1[0x1e0] = uVar3;
      puVar1[0x1e1] = puVar2[0x1e1];
      puVar1[0x1e2] = puVar2[0x1e2];
      *(undefined4 *)((longlong)puVar1 + 0xf1c) = *(undefined4 *)((longlong)puVar2 + 0xf1c);
      *(undefined4 *)(puVar1 + 0x1e4) = *(undefined4 *)(puVar2 + 0x1e4);
      puVar2 = (undefined8 *)*puVar2;
    }
  }
  return;
}



/* 1404cf650  FUN_1404cf650  size=945 */

/* [analysis] engine; 945 bytes, 149 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_1404cf650(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  if (param_1 != (longlong *)0x0) {
    do {
      FUN_1404ce4c0(param_1,param_2);
      param_1[0x16] = param_2[0x16];
      param_1[0x17] = param_2[0x17];
      param_1[0x18] = param_2[0x18];
      lVar4 = param_2[0x1a];
      param_1[0x19] = param_2[0x19];
      param_1[0x1a] = lVar4;
      lVar4 = param_2[0x1c];
      param_1[0x1b] = param_2[0x1b];
      param_1[0x1c] = lVar4;
      lVar4 = param_2[0x1e];
      param_1[0x1d] = param_2[0x1d];
      param_1[0x1e] = lVar4;
      *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
      *(undefined4 *)((longlong)param_1 + 0xfc) = *(undefined4 *)((longlong)param_2 + 0xfc);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)((longlong)param_1 + 0x104) = *(undefined4 *)((longlong)param_2 + 0x104);
      *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_2 + 0x21);
      *(undefined4 *)((longlong)param_1 + 0x10c) = *(undefined4 *)((longlong)param_2 + 0x10c);
      *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x22);
      *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)((longlong)param_2 + 0x11c);
      *(undefined1 *)((longlong)param_1 + 0x111) = *(undefined1 *)((longlong)param_2 + 0x111);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
      *(undefined1 *)((longlong)param_1 + 0x112) = *(undefined1 *)((longlong)param_2 + 0x112);
      *(undefined4 *)((longlong)param_1 + 0x124) = *(undefined4 *)((longlong)param_2 + 0x124);
      *(undefined1 *)((longlong)param_1 + 0x113) = *(undefined1 *)((longlong)param_2 + 0x113);
      *(undefined4 *)(param_1 + 0x25) = *(undefined4 *)(param_2 + 0x25);
      *(undefined1 *)((longlong)param_1 + 0x114) = *(undefined1 *)((longlong)param_2 + 0x114);
      *(undefined4 *)((longlong)param_1 + 300) = *(undefined4 *)((longlong)param_2 + 300);
      *(undefined1 *)((longlong)param_1 + 0x115) = *(undefined1 *)((longlong)param_2 + 0x115);
      *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(param_2 + 0x26);
      *(undefined1 *)((longlong)param_1 + 0x116) = *(undefined1 *)((longlong)param_2 + 0x116);
      *(undefined4 *)((longlong)param_1 + 0x134) = *(undefined4 *)((longlong)param_2 + 0x134);
      *(undefined1 *)((longlong)param_1 + 0x117) = *(undefined1 *)((longlong)param_2 + 0x117);
      *(undefined4 *)(param_1 + 0x27) = *(undefined4 *)(param_2 + 0x27);
      *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 0x23);
      *(undefined4 *)((longlong)param_1 + 0x13c) = *(undefined4 *)((longlong)param_2 + 0x13c);
      *(undefined1 *)((longlong)param_1 + 0x119) = *(undefined1 *)((longlong)param_2 + 0x119);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
      lVar4 = param_2[0x1ad];
      param_1[0x1ac] = param_2[0x1ac];
      param_1[0x1ad] = lVar4;
      lVar4 = param_2[0x1af];
      param_1[0x1ae] = param_2[0x1ae];
      param_1[0x1af] = lVar4;
      lVar4 = param_2[0x1b1];
      param_1[0x1b0] = param_2[0x1b0];
      param_1[0x1b1] = lVar4;
      lVar4 = param_2[0x1b3];
      param_1[0x1b2] = param_2[0x1b2];
      param_1[0x1b3] = lVar4;
      param_1[0x1b4] = param_2[0x1b4];
      lVar4 = param_2[0x1b6];
      param_1[0x1b5] = param_2[0x1b5];
      param_1[0x1b6] = lVar4;
      lVar4 = param_2[0x1b8];
      param_1[0x1b7] = param_2[0x1b7];
      param_1[0x1b8] = lVar4;
      lVar4 = param_2[0x1ba];
      param_1[0x1b9] = param_2[0x1b9];
      param_1[0x1ba] = lVar4;
      lVar4 = param_2[0x1bc];
      param_1[0x1bb] = param_2[0x1bb];
      param_1[0x1bc] = lVar4;
      param_1[0x1bd] = param_2[0x1bd];
      lVar4 = param_2[0x1bf];
      param_1[0x1be] = param_2[0x1be];
      param_1[0x1bf] = lVar4;
      lVar4 = param_2[0x1c1];
      param_1[0x1c0] = param_2[0x1c0];
      param_1[0x1c1] = lVar4;
      lVar4 = param_2[0x1c3];
      param_1[0x1c2] = param_2[0x1c2];
      param_1[0x1c3] = lVar4;
      lVar4 = param_2[0x1c5];
      param_1[0x1c4] = param_2[0x1c4];
      param_1[0x1c5] = lVar4;
      param_1[0x1c6] = param_2[0x1c6];
      lVar4 = param_2[0x1c8];
      param_1[0x1c7] = param_2[0x1c7];
      param_1[0x1c8] = lVar4;
      lVar4 = param_2[0x1ca];
      param_1[0x1c9] = param_2[0x1c9];
      param_1[0x1ca] = lVar4;
      lVar4 = param_2[0x1cc];
      param_1[0x1cb] = param_2[0x1cb];
      param_1[0x1cc] = lVar4;
      lVar4 = param_2[0x1ce];
      param_1[0x1cd] = param_2[0x1cd];
      param_1[0x1ce] = lVar4;
      param_1[0x1cf] = param_2[0x1cf];
      lVar4 = param_2[0x1d1];
      param_1[0x1d0] = param_2[0x1d0];
      param_1[0x1d1] = lVar4;
      lVar4 = param_2[0x1d3];
      param_1[0x1d2] = param_2[0x1d2];
      param_1[0x1d3] = lVar4;
      lVar4 = param_2[0x1d5];
      param_1[0x1d4] = param_2[0x1d4];
      param_1[0x1d5] = lVar4;
      lVar4 = param_2[0x1d7];
      param_1[0x1d6] = param_2[0x1d6];
      param_1[0x1d7] = lVar4;
      param_1[0x1d8] = param_2[0x1d8];
      lVar4 = param_2[0x1da];
      param_1[0x1d9] = param_2[0x1d9];
      param_1[0x1da] = lVar4;
      lVar4 = param_2[0x1dc];
      param_1[0x1db] = param_2[0x1db];
      param_1[0x1dc] = lVar4;
      lVar4 = param_2[0x1de];
      param_1[0x1dd] = param_2[0x1dd];
      param_1[0x1de] = lVar4;
      uVar1 = *(undefined4 *)((longlong)param_2 + 0xefc);
      uVar2 = *(undefined4 *)(param_2 + 0x1e0);
      uVar3 = *(undefined4 *)((longlong)param_2 + 0xf04);
      *(undefined4 *)(param_1 + 0x1df) = *(undefined4 *)(param_2 + 0x1df);
      *(undefined4 *)((longlong)param_1 + 0xefc) = uVar1;
      *(undefined4 *)(param_1 + 0x1e0) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0xf04) = uVar3;
      param_1[0x1e1] = param_2[0x1e1];
      param_1[0x1e2] = param_2[0x1e2];
      *(undefined4 *)((longlong)param_1 + 0xf1c) = *(undefined4 *)((longlong)param_2 + 0xf1c);
      *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_2 + 0x1e4);
      param_1 = (longlong *)*param_1;
      param_2 = (undefined8 *)*param_2;
    } while (param_1 != (longlong *)0x0);
  }
  return;
}



/* 1404cfa10  FUN_1404cfa10  size=456 */

/* [analysis] engine; 456 bytes, 102 instrs, 7 branches; callers: 0, callees: 2 */

float * FUN_1404cfa10(longlong param_1,float *param_2)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*(int *)(param_1 + 0x18a4) != 2) {
    fVar3 = *(float *)(param_1 + 0x123c);
    fVar5 = *(float *)(param_1 + 0x11f0);
    fVar8 = *(float *)(param_1 + 0x11f4);
    *param_2 = fVar3 * *(float *)(param_1 + 0x11ec);
    param_2[1] = fVar3 * fVar5;
    param_2[2] = fVar3 * fVar8;
    return param_2;
  }
  fVar3 = (float)FUN_1405ec030(*(float *)(param_1 + 0x1b48) * 0.001);
  fVar3 = (float)FUN_1405eb2b0((fVar3 + 0.7) * 0.188 * 4096.0);
  iVar1 = (int)fVar3;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xfff < iVar1) {
    iVar1 = 0xfff;
  }
  lVar2 = (longlong)iVar1;
  fVar3 = (float)(&DAT_140764c38)[lVar2 * 4];
  fVar5 = (float)(&DAT_140764c34)[lVar2 * 4];
  fVar8 = (float)(&DAT_140764c3c)[lVar2 * 4];
  fVar6 = fVar3;
  if (fVar3 <= fVar5) {
    fVar6 = fVar5;
  }
  fVar4 = fVar8;
  if (fVar8 <= fVar6) {
    fVar4 = fVar6;
  }
  if (fVar4 != 0.0) {
    fVar4 = 1.0 / fVar4;
    fVar5 = fVar5 * fVar4;
    fVar3 = fVar3 * fVar4;
    fVar8 = fVar8 * fVar4;
  }
  fVar6 = *(float *)(param_1 + 0x123c);
  fVar4 = *(float *)(param_1 + 0x15fc);
  fVar8 = fVar6 * *(float *)(param_1 + 0x11f4) * fVar4 + fVar8 * *(float *)(param_1 + 0x1b40);
  fVar7 = fVar6 * *(float *)(param_1 + 0x11f0) * fVar4 + fVar3 * *(float *)(param_1 + 0x1b40);
  fVar5 = fVar6 * *(float *)(param_1 + 0x11ec) * fVar4 + fVar5 * *(float *)(param_1 + 0x1b40);
  fVar3 = fVar7;
  if (fVar7 <= fVar5) {
    fVar3 = fVar5;
  }
  fVar6 = fVar8;
  if (fVar8 <= fVar3) {
    fVar6 = fVar3;
  }
  if (fVar6 != 0.0) {
    fVar6 = 1.0 / fVar6;
    fVar8 = fVar6 * fVar8;
    fVar7 = fVar6 * fVar7;
    fVar5 = fVar6 * fVar5;
  }
  *param_2 = fVar5;
  param_2[1] = fVar7;
  param_2[2] = fVar8;
  return param_2;
}



/* 1404cfca0  FUN_1404cfca0  size=73 */

/* [analysis] engine; 73 bytes, 18 instrs, 5 branches; callers: 2, callees: 0 */

float FUN_1404cfca0(longlong param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x15fc);
  if (fVar1 == -1e+38) {
    return 0.0;
  }
  if ((*(int *)(param_1 + 0x18a4) == 2) && (*(float *)(param_1 + 0x1b40) != -1e+38)) {
    return fVar1 * *(float *)(param_1 + 0x123c) + *(float *)(param_1 + 0x1b40);
  }
  return fVar1 * *(float *)(param_1 + 0x123c);
}



/* 1404cfcf0  FUN_1404cfcf0  size=2093 */

/* [analysis] engine; 2093 bytes, 270 instrs, 2 branches; callers: 16, callees: 6 */

void FUN_1404cfcf0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xe;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 8) = 0xb;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0x15;
  *(undefined4 *)(param_1 + 5) = 7;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 7;
  *(undefined4 *)(param_1 + 6) = 5;
  *(undefined4 *)((longlong)param_1 + 0x34) = 9;
  *(undefined4 *)(param_1 + 7) = 6;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 10;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0xffffffff;
  FUN_1402fa1f0(param_1 + 10);
  FUN_1404ce310(param_1 + 0x3c);
  *(undefined2 *)((longlong)param_1 + 0x11b9) = 0;
  *(undefined1 *)(param_1 + 0x237) = 0;
  param_1[0x234] = 0;
  param_1[0x235] = 0;
  param_1[0x236] = 0;
  *(undefined1 *)((longlong)param_1 + 0x11bb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x11bc) = 0;
  param_1[0x238] = 0;
  *(undefined4 *)((longlong)param_1 + 0x11dc) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x23b) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x11d4) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x23a) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x11cc) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x239) = 0xfe967699;
  *(undefined8 *)((longlong)param_1 + 0x11ec) = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_1 + 0x11f4) = 0x3f800000;
  param_1[0x23c] = *(undefined8 *)((longlong)param_1 + 0x11ec);
  *(undefined4 *)(param_1 + 0x23d) = 0x3f800000;
  param_1[0x25a] = 0x3ff0000000000000;
  param_1[0x255] = 0x3ff0000000000000;
  param_1[0x250] = 0x3ff0000000000000;
  param_1[0x24b] = 0x3ff0000000000000;
  param_1[0x259] = 0;
  param_1[600] = 0;
  param_1[599] = 0;
  param_1[0x256] = 0;
  param_1[0x254] = 0;
  param_1[0x253] = 0;
  param_1[0x252] = 0;
  param_1[0x251] = 0;
  param_1[0x24f] = 0;
  param_1[0x24e] = 0;
  param_1[0x24d] = 0;
  param_1[0x24c] = 0;
  *(undefined4 *)((longlong)param_1 + 0x11fc) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x23f) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x241) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1204) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x240) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x245) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1224) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x244) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1214) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x242) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x120c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x247) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1234) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x246) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x122c) = 0xfe967699;
  param_1[0x243] = 0;
  param_1[0x24a] = 0;
  param_1[0x249] = 0;
  param_1[0x26a] = 0x3ff0000000000000;
  param_1[0x265] = 0x3ff0000000000000;
  param_1[0x260] = 0x3ff0000000000000;
  param_1[0x25b] = 0x3ff0000000000000;
  param_1[0x269] = 0;
  param_1[0x268] = 0;
  param_1[0x267] = 0;
  param_1[0x266] = 0;
  param_1[0x264] = 0;
  param_1[0x263] = 0;
  param_1[0x262] = 0;
  param_1[0x261] = 0;
  param_1[0x25f] = 0;
  param_1[0x25e] = 0;
  param_1[0x25d] = 0;
  param_1[0x25c] = 0;
  param_1[0x27a] = 0x3ff0000000000000;
  param_1[0x275] = 0x3ff0000000000000;
  param_1[0x270] = 0x3ff0000000000000;
  param_1[0x26b] = 0x3ff0000000000000;
  param_1[0x279] = 0;
  param_1[0x278] = 0;
  param_1[0x277] = 0;
  param_1[0x276] = 0;
  param_1[0x274] = 0;
  param_1[0x273] = 0;
  param_1[0x272] = 0;
  param_1[0x271] = 0;
  param_1[0x26f] = 0;
  param_1[0x26e] = 0;
  param_1[0x26d] = 0;
  param_1[0x26c] = 0;
  param_1[0x28a] = 0x3ff0000000000000;
  param_1[0x285] = 0x3ff0000000000000;
  param_1[0x280] = 0x3ff0000000000000;
  param_1[0x27b] = 0x3ff0000000000000;
  param_1[0x289] = 0;
  param_1[0x288] = 0;
  param_1[0x287] = 0;
  param_1[0x286] = 0;
  param_1[0x284] = 0;
  param_1[0x283] = 0;
  param_1[0x282] = 0;
  param_1[0x281] = 0;
  param_1[0x27f] = 0;
  param_1[0x27e] = 0;
  param_1[0x27d] = 0;
  param_1[0x27c] = 0;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d24) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1d1c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1d14) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1d0c) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x3a1) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1d3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d34) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1d2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d44) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1d4c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x123c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x248) = 0x3f800000;
  param_1[0x3ad] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1d64) = 0;
  param_1[0x3ab] = 0;
  param_1[0x3aa] = 0;
  *(undefined4 *)(param_1 + 0x3ae) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x3ac) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1df4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x6f2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d94) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1d9c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1da4) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1dac) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1db4) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1dbc) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1de4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dec) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1dd4) = *(undefined4 *)((longlong)param_1 + 0x1de4);
  *(undefined4 *)(param_1 + 0x3bb) = *(undefined4 *)(param_1 + 0x3bd);
  *(undefined4 *)((longlong)param_1 + 0x1ddc) = *(undefined4 *)((longlong)param_1 + 0x1dec);
  *(undefined4 *)(param_1 + 0x3bc) = *(undefined4 *)(param_1 + 0x3be);
  *(undefined4 *)((longlong)param_1 + 0x1dc4) = *(undefined4 *)((longlong)param_1 + 0x1de4);
  *(undefined4 *)(param_1 + 0x3b9) = *(undefined4 *)(param_1 + 0x3bd);
  *(undefined4 *)((longlong)param_1 + 0x1dcc) = *(undefined4 *)((longlong)param_1 + 0x1dec);
  *(undefined4 *)(param_1 + 0x3ba) = *(undefined4 *)(param_1 + 0x3be);
  FUN_1405f43a0(param_1 + 0x290,0,0x150);
  param_1[0x2ba] = 0;
  param_1[699] = 0;
  param_1[700] = 0;
  *(undefined4 *)(param_1 + 0x2bf) = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x28f] = 0;
  *(undefined4 *)((longlong)param_1 + 0x160c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x2c1) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1604) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x2c0) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x15fc) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x161c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x2c3) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1614) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x2c2) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x2c4) = 0x7fff;
  param_1[0x2d8] = 0;
  *(undefined8 *)((longlong)param_1 + 0x164c) = 0xc7d2ced320000000;
  *(undefined8 *)((longlong)param_1 + 0x1644) = 0xc7d2ced320000000;
  *(undefined8 *)((longlong)param_1 + 0x163c) = 0xc7d2ced320000000;
  *(undefined8 *)((longlong)param_1 + 0x1634) = 0xc7d2ced320000000;
  *(undefined8 *)((longlong)param_1 + 0x1654) = 0;
  param_1[0x2cc] = 0;
  *(undefined4 *)((longlong)param_1 + 0x165c) = 0;
  param_1[0x2d7] = 0x3ff0000000000000;
  param_1[0x2d3] = 0x3ff0000000000000;
  param_1[0x2cf] = 0x3ff0000000000000;
  param_1[0x2d6] = 0;
  param_1[0x2d5] = 0;
  param_1[0x2d4] = 0;
  param_1[0x2d2] = 0;
  param_1[0x2d1] = 0;
  param_1[0x2d0] = 0;
  FUN_1401d0290(param_1 + 0x2d9);
  FUN_14044a430(param_1 + 0x2fa);
  *(undefined4 *)((longlong)param_1 + 0x185c) = 0x41a00000;
  *(undefined4 *)((longlong)param_1 + 0x1864) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x184c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x186c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x30d) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x30f) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1874) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x30e) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x30a) = 0xfe967699;
  *(undefined8 *)((longlong)param_1 + 0x1854) = 0xfffffffffe967699;
  *(undefined4 *)(param_1 + 0x312) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x188c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x311) = 0xfe967699;
  FUN_1404e02c0((longlong)param_1 + 0x18a4);
  *(undefined4 *)((longlong)param_1 + 0x1bec) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x376) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1bac) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x375) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1b9c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x378) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1bb4) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1ba4) = 0x36a2ad2e;
  *(undefined4 *)((longlong)param_1 + 0x1cc4) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1c8c) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1c44) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1c1c) = 0xfe967699;
  *(undefined4 *)(param_1 + 899) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1c14) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x382) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1c0c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x381) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1c04) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x387) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1c34) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x386) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1c2c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x385) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1c24) = 0xfe967699;
  *(undefined4 *)(param_1 + 900) = 0xfe967699;
  *(undefined8 *)((longlong)param_1 + 0x1c3c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1c5c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1c4c) = 0xfe967699;
  param_1[0x3a0] = 0x41500000;
  *(undefined4 *)((longlong)param_1 + 0x1cdc) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x39c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1ce4) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x39d) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1cec) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x39e) = 0x3d75c28f;
  *(undefined4 *)((longlong)param_1 + 0x1cf4) = 0x41700000;
  *(undefined4 *)(param_1 + 0x39f) = 0x41200419;
  *(undefined4 *)((longlong)param_1 + 0x1cfc) = 0x3e800000;
  param_1[2] = 0;
  if ((ulonglong)param_1[3] < 8) {
    *(undefined2 *)param_1 = 0;
  }
  else {
    *(undefined2 *)*param_1 = 0;
  }
  return;
}



