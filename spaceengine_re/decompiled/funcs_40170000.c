/* SpaceEngine decompilation, addresses 0x140170000-0x14017ffff */

/* 140170190  seGalOctree::vfunction2  size=535 */

/* [analysis] engine; 535 bytes, 137 instrs, 18 branches; callers: 0, callees: 0 */

void __thiscall seGalOctree::vfunction2(seGalOctree *this,uint param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  ulonglong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_res10 [2];
  float local_28 [4];
  
  if (param_1 == 0x7fffffff) {
    return;
  }
  if (-1 < (int)param_1) {
    lVar11 = 8;
    local_res10[0] = -1;
    local_28[0] = 0.0;
    lVar10 = (longlong)(int)param_1 * 0x68 + 0x3c;
    do {
      (*this->vftablePtr->vfunction2)
                (this,*(uint *)(lVar10 + (this->seOctree_data).offset_0x80),local_res10,local_28);
      lVar10 = lVar10 + 4;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    *(int *)((this->seOctree_data).offset_0x80 + 0x60 + (longlong)(int)param_1 * 0x68) =
         local_res10[0];
    if (local_28[0] < *param_3 || local_28[0] == *param_3) {
      return;
    }
    *param_3 = local_28[0];
    *param_2 = local_res10[0];
    return;
  }
  lVar10 = (this->seOctree_data).offset_0x88;
  uVar8 = (ulonglong)~param_1;
  iVar4 = *(int *)(lVar10 + 0x3c + uVar8 * 0x50);
  uVar9 = (ulonglong)iVar4;
  if (iVar4 == -1) {
    *(undefined4 *)(lVar10 + 0x48 + uVar8 * 0x50) = 0xffffffff;
    return;
  }
  iVar3 = *(int *)(lVar10 + 0x40 + uVar8 * 0x50);
  iVar5 = -1;
  fVar14 = 0.0;
  if (iVar4 <= iVar3) {
    uVar13 = uVar9;
    iVar5 = -1;
    if (3 < (iVar3 - iVar4) + 1) {
      pfVar12 = (float *)(uVar9 * 0xb0 + 0x120 + DAT_1408297a8);
      do {
        fVar15 = pfVar12[-0x2c];
        fVar16 = fVar14;
        if (fVar14 < fVar15) {
          fVar16 = fVar15;
        }
        iVar6 = (int)uVar9;
        fVar1 = *pfVar12;
        iVar4 = iVar6;
        if (fVar15 <= fVar14) {
          iVar4 = iVar5;
        }
        fVar15 = fVar16;
        if (fVar16 < fVar1) {
          fVar15 = fVar1;
        }
        fVar2 = pfVar12[0x2c];
        iVar5 = iVar6 + 1;
        if (fVar1 <= fVar16) {
          iVar5 = iVar4;
        }
        fVar16 = fVar15;
        if (fVar15 < fVar2) {
          fVar16 = fVar2;
        }
        fVar14 = pfVar12[0x58];
        iVar4 = iVar6 + 2;
        if (fVar2 <= fVar15) {
          iVar4 = iVar5;
        }
        iVar5 = iVar6 + 3;
        if (fVar14 <= fVar16) {
          iVar5 = iVar4;
          fVar14 = fVar16;
        }
        uVar13 = uVar13 + 4;
        pfVar12 = pfVar12 + 0xb0;
        uVar7 = iVar6 + 4;
        uVar9 = (ulonglong)uVar7;
      } while ((int)uVar7 <= iVar3 + -3);
      if (iVar3 < (int)uVar7) goto LAB_1401702f0;
    }
    pfVar12 = (float *)(uVar13 * 0xb0 + 0x70 + DAT_1408297a8);
    iVar4 = iVar5;
    do {
      iVar5 = (int)uVar9;
      fVar15 = *pfVar12;
      if (*pfVar12 <= fVar14) {
        iVar5 = iVar4;
        fVar15 = fVar14;
      }
      fVar14 = fVar15;
      pfVar12 = pfVar12 + 0x2c;
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
      iVar4 = iVar5;
    } while ((int)uVar7 <= iVar3);
  }
LAB_1401702f0:
  if (*param_3 <= fVar14 && fVar14 != *param_3) {
    *param_3 = fVar14;
    *param_2 = iVar5;
  }
  *(int *)((this->seOctree_data).offset_0x88 + 0x48 + uVar8 * 0x50) = iVar5;
  return;
}



/* 1401703b0  seGalOctree::vfunction1  size=534 */

/* [analysis] engine; 534 bytes, 137 instrs, 18 branches; callers: 0, callees: 0 */

void __thiscall seGalOctree::vfunction1(seGalOctree *this,uint param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  ulonglong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_res10 [2];
  float local_28 [4];
  
  if (param_1 == 0x7fffffff) {
    return;
  }
  if (-1 < (int)param_1) {
    lVar11 = 8;
    local_res10[0] = -1;
    local_28[0] = 0.0;
    lVar10 = (longlong)(int)param_1 * 0x68 + 0x3c;
    do {
      (*this->vftablePtr->vfunction1)
                (this,*(uint *)(lVar10 + (this->seOctree_data).offset_0x80),local_res10,local_28);
      lVar10 = lVar10 + 4;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    *(int *)((this->seOctree_data).offset_0x80 + 0x5c + (longlong)(int)param_1 * 0x68) =
         local_res10[0];
    if (local_28[0] < *param_3 || local_28[0] == *param_3) {
      return;
    }
    *param_3 = local_28[0];
    *param_2 = local_res10[0];
    return;
  }
  lVar10 = (this->seOctree_data).offset_0x88;
  uVar8 = (ulonglong)~param_1;
  iVar4 = *(int *)(lVar10 + 0x3c + uVar8 * 0x50);
  uVar9 = (ulonglong)iVar4;
  if (iVar4 == -1) {
    *(undefined4 *)(lVar10 + 0x44 + uVar8 * 0x50) = 0xffffffff;
    return;
  }
  iVar3 = *(int *)(lVar10 + 0x40 + uVar8 * 0x50);
  iVar5 = -1;
  fVar14 = 0.0;
  if (iVar4 <= iVar3) {
    uVar13 = uVar9;
    iVar5 = -1;
    if (3 < (iVar3 - iVar4) + 1) {
      pfVar12 = (float *)(uVar9 * 0xb0 + 0xcc + DAT_1408297a8);
      do {
        fVar15 = pfVar12[-0x2c];
        fVar16 = fVar14;
        if (fVar14 < fVar15) {
          fVar16 = fVar15;
        }
        iVar6 = (int)uVar9;
        fVar1 = *pfVar12;
        iVar4 = iVar6;
        if (fVar15 <= fVar14) {
          iVar4 = iVar5;
        }
        fVar15 = fVar16;
        if (fVar16 < fVar1) {
          fVar15 = fVar1;
        }
        fVar2 = pfVar12[0x2c];
        iVar5 = iVar6 + 1;
        if (fVar1 <= fVar16) {
          iVar5 = iVar4;
        }
        fVar16 = fVar15;
        if (fVar15 < fVar2) {
          fVar16 = fVar2;
        }
        fVar14 = pfVar12[0x58];
        iVar4 = iVar6 + 2;
        if (fVar2 <= fVar15) {
          iVar4 = iVar5;
        }
        iVar5 = iVar6 + 3;
        if (fVar14 <= fVar16) {
          iVar5 = iVar4;
          fVar14 = fVar16;
        }
        uVar13 = uVar13 + 4;
        pfVar12 = pfVar12 + 0xb0;
        uVar7 = iVar6 + 4;
        uVar9 = (ulonglong)uVar7;
      } while ((int)uVar7 <= iVar3 + -3);
      if (iVar3 < (int)uVar7) goto LAB_140170510;
    }
    pfVar12 = (float *)(uVar13 * 0xb0 + 0x1c + DAT_1408297a8);
    iVar4 = iVar5;
    do {
      iVar5 = (int)uVar9;
      fVar15 = *pfVar12;
      if (*pfVar12 <= fVar14) {
        iVar5 = iVar4;
        fVar15 = fVar14;
      }
      fVar14 = fVar15;
      pfVar12 = pfVar12 + 0x2c;
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
      iVar4 = iVar5;
    } while ((int)uVar7 <= iVar3);
  }
LAB_140170510:
  if (*param_3 <= fVar14 && fVar14 != *param_3) {
    *param_3 = fVar14;
    *param_2 = iVar5;
  }
  *(int *)((this->seOctree_data).offset_0x88 + 0x44 + uVar8 * 0x50) = iVar5;
  return;
}



/* 1401705d0  seGalOctree::vfunction8  size=229 */

/* [analysis] engine; 229 bytes, 56 instrs, 4 branches; callers: 0, callees: 2 */

bool __thiscall seGalOctree::vfunction8(seGalOctree *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  
  lVar1 = (this->seOctree_data).offset_0x88;
  lVar2 = (longlong)param_1;
  if (*(int *)(lVar1 + 0x48 + lVar2 * 0x50) == -1) {
    return false;
  }
  dVar4 = *(double *)(lVar1 + 0x10 + lVar2 * 0x50) - DAT_1419d4740;
  dVar5 = *(double *)(lVar1 + 8 + lVar2 * 0x50) - DAT_1419d4738;
  dVar7 = *(double *)(lVar1 + lVar2 * 0x50) - DAT_1419d4730;
  dVar5 = dVar5 * dVar5 + dVar7 * dVar7 + dVar4 * dVar4;
  if (dVar5 < 0.0) {
    dVar5 = (double)FUN_14014eb10();
  }
  else {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar5;
    auVar6 = sqrtpd(ZEXT816(0),auVar6);
    dVar5 = auVar6._0_8_;
  }
  dVar5 = dVar5 - *(double *)(lVar1 + 0x30 + lVar2 * 0x50);
  if (dVar5 <= 0.0) {
    return true;
  }
  fVar3 = (float)FUN_1405e9de0(*(float *)((longlong)*(int *)(lVar1 + 0x48 + lVar2 * 0x50) * 0xb0 +
                                          0x4c + DAT_1408297a8) / (float)dVar5);
  return DAT_14075eb98 <= fVar3 * DAT_1419d5ab8;
}



/* 1401706c0  seGalOctree::vfunction7  size=235 */

/* [analysis] engine; 235 bytes, 58 instrs, 4 branches; callers: 0, callees: 1 */

bool __thiscall seGalOctree::vfunction7(seGalOctree *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 in_XMM3 [16];
  undefined1 auVar6 [16];
  
  lVar1 = (this->seOctree_data).offset_0x88;
  lVar2 = (longlong)param_1;
  if (*(int *)(lVar1 + 0x44 + lVar2 * 0x50) == -1) {
    return false;
  }
  dVar3 = *(double *)(lVar1 + 0x10 + lVar2 * 0x50) - DAT_1419d4740;
  dVar5 = *(double *)(lVar1 + 8 + lVar2 * 0x50) - DAT_1419d4738;
  dVar4 = *(double *)(lVar1 + lVar2 * 0x50) - DAT_1419d4730;
  dVar5 = dVar5 * dVar5 + dVar4 * dVar4 + dVar3 * dVar3;
  if (dVar5 < 0.0) {
    dVar5 = (double)FUN_14014eb10(dVar5);
  }
  else {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar5;
    auVar6 = sqrtpd(in_XMM3,auVar6);
    dVar5 = auVar6._0_8_;
  }
  dVar5 = dVar5 - *(double *)(lVar1 + 0x30 + lVar2 * 0x50);
  if (dVar5 <= 0.0) {
    return true;
  }
  return (double)DAT_14075f7f4 * dVar5 * dVar5 <=
         (double)(DAT_14080b5a0 *
                 *(float *)((longlong)*(int *)(lVar1 + 0x44 + lVar2 * 0x50) * 0xb0 + 0x1c +
                           DAT_1408297a8));
}



/* 1401707c0  seGalOctree::vfunction6  size=226 */

/* [analysis] engine; 226 bytes, 55 instrs, 4 branches; callers: 0, callees: 2 */

bool __thiscall seGalOctree::vfunction6(seGalOctree *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  
  lVar1 = (this->seOctree_data).offset_0x80;
  lVar2 = (longlong)param_1 * 0x68;
  if (*(int *)(lVar2 + 0x60 + lVar1) == -1) {
    return false;
  }
  dVar4 = *(double *)(lVar2 + 0x10 + lVar1) - DAT_1419d4740;
  dVar5 = *(double *)(lVar2 + 8 + lVar1) - DAT_1419d4738;
  dVar7 = *(double *)(lVar2 + lVar1) - DAT_1419d4730;
  dVar5 = dVar5 * dVar5 + dVar7 * dVar7 + dVar4 * dVar4;
  if (dVar5 < 0.0) {
    dVar5 = (double)FUN_14014eb10();
  }
  else {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar5;
    auVar6 = sqrtpd(ZEXT816(0),auVar6);
    dVar5 = auVar6._0_8_;
  }
  dVar5 = dVar5 - *(double *)(lVar2 + 0x30 + lVar1);
  if (dVar5 <= 0.0) {
    return true;
  }
  fVar3 = (float)FUN_1405e9de0(*(float *)((longlong)*(int *)(lVar2 + 0x60 + lVar1) * 0xb0 + 0x4c +
                                         DAT_1408297a8) / (float)dVar5);
  return DAT_14075eb98 <= fVar3 * DAT_1419d5ab8;
}



/* 1401708b0  seGalOctree::vfunction5  size=232 */

/* [analysis] engine; 232 bytes, 57 instrs, 4 branches; callers: 0, callees: 1 */

bool __thiscall seGalOctree::vfunction5(seGalOctree *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 in_XMM3 [16];
  undefined1 auVar6 [16];
  
  lVar1 = (this->seOctree_data).offset_0x80;
  lVar2 = (longlong)param_1 * 0x68;
  if (*(int *)(lVar2 + 0x5c + lVar1) == -1) {
    return false;
  }
  dVar3 = *(double *)(lVar2 + 0x10 + lVar1) - DAT_1419d4740;
  dVar5 = *(double *)(lVar2 + 8 + lVar1) - DAT_1419d4738;
  dVar4 = *(double *)(lVar2 + lVar1) - DAT_1419d4730;
  dVar5 = dVar5 * dVar5 + dVar4 * dVar4 + dVar3 * dVar3;
  if (dVar5 < 0.0) {
    dVar5 = (double)FUN_14014eb10(dVar5);
  }
  else {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar5;
    auVar6 = sqrtpd(in_XMM3,auVar6);
    dVar5 = auVar6._0_8_;
  }
  dVar5 = dVar5 - *(double *)(lVar2 + 0x30 + lVar1);
  if (dVar5 <= 0.0) {
    return true;
  }
  return (double)DAT_14075f7f4 * dVar5 * dVar5 <=
         (double)(DAT_14080b5a0 *
                 *(float *)((longlong)*(int *)(lVar2 + 0x5c + lVar1) * 0xb0 + 0x1c + DAT_1408297a8))
  ;
}



/* 1401709a0  FUN_1401709a0  size=416 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 416 bytes, 112 instrs, 18 branches; api: FUN_14014aa00; callers: 5, callees: 3
    */

undefined4 FUN_1401709a0(undefined8 param_1)

{
  char cVar1;
  ushort *****pppppuVar2;
  ushort ****ppppuVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  longlong lVar7;
  undefined1 auStackY_68 [32];
  ushort *****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar4 = 0;
  if (local_20 != 0) {
    lVar7 = 0;
    do {
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar7 + (longlong)pppppuVar2);
      cVar6 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar6 = cVar1;
      }
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      iVar4 = iVar4 + 1;
      *(char *)(lVar7 + (longlong)pppppuVar2) = cVar6;
      lVar7 = lVar7 + 1;
    } while ((ulonglong)(longlong)iVar4 < local_20);
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if (local_20 == 7) {
    iVar4 = *(int *)pppppuVar2 + -0x46464944;
    if ((iVar4 == 0) && (iVar4 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x5355, iVar4 == 0)) {
      iVar4 = *(byte *)((longlong)pppppuVar2 + 6) - 0x45;
    }
    if (iVar4 == 0) {
      uVar5 = 1;
      goto LAB_140170ae0;
    }
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if (local_20 == 9) {
    ppppuVar3 = *pppppuVar2 + -0xa482a88a9c8298a;
    if (ppppuVar3 == (ushort ****)0x0) {
      ppppuVar3 = (ushort ****)((ulonglong)*(byte *)(pppppuVar2 + 1) - 0x59);
    }
    if (ppppuVar3 == (ushort ****)0x0) {
      uVar5 = 2;
      goto LAB_140170ae0;
    }
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if (local_20 == 3) {
    iVar4 = *(ushort *)pppppuVar2 - 0x4e53;
    if (iVar4 == 0) {
      iVar4 = *(byte *)((longlong)pppppuVar2 + 2) - 0x52;
    }
    if (iVar4 == 0) {
      uVar5 = 3;
      goto LAB_140170ae0;
    }
  }
  uVar5 = 0;
LAB_140170ae0:
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
    if (0xfff < local_18 + 1) {
      pppppuVar2 = (ushort *****)local_30[0][-1];
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)pppppuVar2))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(pppppuVar2);
  }
  return uVar5;
}



/* 140170b50  FUN_140170b50  size=235 */

/* [analysis] engine; 235 bytes, 68 instrs, 7 branches; callers: 0, callees: 1 */

undefined8 * FUN_140170b50(undefined8 *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = DAT_1407f1454;
  lVar3 = DAT_1407f144c;
  lVar2 = DAT_1407f1444;
  lVar1 = DAT_1407f13f4;
  lVar5 = -1;
  if (param_2 == 1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(lVar2 + lVar5 * 2) != 0);
    FUN_14001f2d0(param_1);
    return param_1;
  }
  if (param_2 == 2) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(lVar3 + lVar5 * 2) != 0);
    FUN_14001f2d0(param_1);
    return param_1;
  }
  if (param_2 == 3) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(lVar4 + lVar5 * 2) != 0);
    FUN_14001f2d0(param_1);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(lVar1 + lVar5 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140170c50  FUN_140170c50  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_140170c50(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_DAT_14067f840)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 140170ca0  FUN_140170ca0  size=115 */

/* [analysis] engine; 115 bytes, 30 instrs, 3 branches; api: FUN_14014aa00; text: "Destroying
   nebulae "; callers: 0, callees: 2 */

void FUN_140170ca0(void)

{
  __uint64 *p_Var1;
  
  if (DAT_1407628db != '\0') {
    FUN_14029dec0("Destroying nebulae\n");
    if (DAT_140762920 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_140762920 + -8);
      _eh_vector_destructor_iterator_(DAT_140762920,0xa0,*p_Var1,FUN_140021a10);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xa0 + 8);
    }
    if (DAT_140762910 != 0) {
      thunk_FUN_14014aa00();
      return;
    }
  }
  return;
}



/* 140170d20  FUN_140170d20  size=1728 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1728 bytes, 409 instrs, 37 branches; api: FUN_14014aa00; text: "INITIALIZING
   NEBULAE" " INITIALIZING NEBULAE " "NebulaModelUniforms" "nebula_model.glsl" "Texture"
   "Initializing catalog nebulae parameters "; callers: 1, callees: 14 */

void FUN_140170d20(void)

{
  ushort *puVar1;
  short sVar2;
  longlong lVar3;
  short *****pppppsVar4;
  ulonglong uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *****pppppuVar8;
  short *****pppppsVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined1 auStackY_108 [32];
  undefined8 *****local_c8;
  char **ppcStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 ****local_a8;
  char *pcStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  short *****local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING NEBULAE");
    FUN_14029dac0("\nINITIALIZING NEBULAE\n");
    local_c8 = (undefined8 *****)0x14067fd18;
    ppcStack_c0 = (char **)0x14067fd30;
    local_b8 = 0;
    uStack_b0 = CONCAT44(uStack_90._4_4_,0xa0);
    local_88 = (char *)0x0;
    uStack_80 = 0;
    local_88 = (char *)FUN_14001ae20(0x20);
    local_78 = 0x11;
    uStack_70 = 0x1f;
    builtin_strncpy(local_88,"nebula_model.glsl",0x12);
    local_a8 = local_c8;
    pcStack_a0 = (char *)ppcStack_c0;
    local_98 = local_b8;
    uStack_90 = uStack_b0;
    local_c8 = &local_a8;
    ppcStack_c0 = &local_88;
    FUN_1402ccf50(&DAT_1419bd280,&local_88);
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) && ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))
         ) goto LAB_14017135f;
      thunk_FUN_14014aa00();
    }
    local_c8 = (undefined8 *****)0x14067fd18;
    ppcStack_c0 = (char **)0x14067fd30;
    local_b8 = 0;
    uStack_b0 = CONCAT44(uStack_90._4_4_,0xa0);
    local_88 = (char *)0x0;
    uStack_80 = 0;
    local_88 = (char *)FUN_14001ae20(0x20);
    local_78 = 0x11;
    uStack_70 = 0x1f;
    builtin_strncpy(local_88,"nebula_model.glsl",0x12);
    local_a8 = local_c8;
    pcStack_a0 = (char *)ppcStack_c0;
    local_98 = local_b8;
    uStack_90 = uStack_b0;
    local_c8 = &local_a8;
    ppcStack_c0 = &local_88;
    FUN_1402ccf50(&DAT_1419bd7b0,&local_88);
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) && ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))
         ) {
LAB_14017135f:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14029dec0("Initializing catalog nebulae parameters\n");
    FUN_140270120();
    iVar11 = 0;
    if (0 < DAT_140762918) {
      lVar12 = 0;
      do {
        plVar13 = (longlong *)(DAT_140762920 + lVar12);
        plVar14 = plVar13 + 0xe;
        uVar7 = FUN_140435430(&local_a8,plVar14,0x2f);
        iVar6 = FUN_1401b49e0(&DAT_140798e20,uVar7);
        if (7 < uStack_90) {
          if ((0xfff < uStack_90 * 2 + 2) &&
             ((char *)0x1f < (char *)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        *(int *)(plVar13 + 0x12) = iVar6;
        if (iVar6 == -1) {
          FUN_1402542a0(&local_a8,plVar14);
          local_88 = (char *)0x0;
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (*(short *)(*plVar13 + lVar10 * 2) != 0);
          FUN_14001f2d0(&local_88);
          FUN_1402542a0(&local_c8,&local_88);
          pppppuVar8 = &local_c8;
          if (0xf < uStack_b0) {
            pppppuVar8 = local_c8;
          }
          FUN_14029dca0("seNebulaCatalog::Init(): Nebula \"%s\" has unknown parent galaxy \"%s\"\n",
                        pppppuVar8);
          if (0xf < uStack_b0) {
            if ((0xfff < uStack_b0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_b8 = 0;
          uStack_b0 = 0xf;
          local_c8 = (undefined8 *****)((ulonglong)local_c8 & 0xffffffffffffff00);
          if (7 < uStack_70) {
            if ((0xfff < uStack_70 * 2 + 2) &&
               ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (0xf < uStack_90) {
            if ((0xfff < uStack_90 + 1) &&
               ((char *)0x1f < (char *)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        else {
          iVar6 = *(int *)((longlong)iVar6 * 0x4c + 0x44 + DAT_140798e24);
          *(int *)(plVar13 + 0x12) = iVar6;
          puVar1 = (ushort *)((longlong)iVar6 * 0xb0 + 8 + DAT_1408297a8);
          *puVar1 = *puVar1 | 0x400;
          local_68 = (short *****)0x0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (*(short *)(*plVar13 + lVar10 * 2) != 0);
          FUN_14001f2d0(&local_68);
          uVar5 = uStack_50;
          pppppsVar4 = local_68;
          pppppsVar9 = (short *****)&local_68;
          if (7 < uStack_50) {
            pppppsVar9 = local_68;
          }
          lVar10 = 0;
          sVar2 = *(short *)pppppsVar9;
          while ((sVar2 != 0 && (sVar2 != 0x2f))) {
            *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar10 * 2) = sVar2;
            pppppsVar9 = (short *****)((longlong)pppppsVar9 + 2);
            lVar10 = lVar10 + 1;
            sVar2 = *(short *)pppppsVar9;
          }
          if (0x4fff < (ulonglong)(lVar10 * 2)) {
                    /* WARNING: Subroutine does not return */
            FUN_1400ca998();
          }
          lVar3 = *(longlong *)ThreadLocalStoragePointer;
          *(undefined2 *)(lVar3 + 0x2a00 + lVar10 * 2) = 0;
          local_a8 = (undefined8 ****)0x0;
          pcStack_a0 = (char *)0x0;
          local_98 = 0;
          uStack_90 = 0;
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (*(short *)(lVar3 + 0x2a00 + lVar10 * 2) != 0);
          FUN_14001f2d0(&local_a8);
          iVar6 = FUN_1401b49e0(&DAT_140798e20,&local_a8);
          if (7 < uStack_90) {
            if ((0xfff < uStack_90 * 2 + 2) &&
               ((char *)0x1f < (char *)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uVar5) {
            pppppsVar9 = pppppsVar4;
            if ((0xfff < uVar5 * 2 + 2) &&
               (pppppsVar9 = (short *****)pppppsVar4[-1],
               0x1f < (ulonglong)((longlong)pppppsVar4 + (-8 - (longlong)pppppsVar9))))
            goto LAB_14017135f;
            thunk_FUN_14014aa00(pppppsVar9);
          }
          *(int *)((longlong)iVar6 * 0x4c + 0x48 + DAT_140798e24) = (int)plVar13[0x12];
        }
        plVar13[0x10] = 0;
        if (7 < (ulonglong)plVar13[0x11]) {
          plVar14 = (longlong *)*plVar14;
        }
        *(undefined2 *)plVar14 = 0;
        iVar11 = iVar11 + 1;
        lVar12 = lVar12 + 0xa0;
      } while (iVar11 < DAT_140762918);
    }
    FUN_14029dac0("DONE\n");
  }
  return;
}



/* 1401713f0  FUN_1401713f0  size=1638 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1638 bytes, 362 instrs, 34 branches; api: FUN_14014aa00; text: " LOADING
   NEBULAE " "nebula" "nebulae" "Loading nebulae catalogs " "Merging duplicate nebulae "
   "seNebulaCatalog::Load(): Can't allocate memory for Nebula[] array "; callers: 1, callees: 17 */

void FUN_1401713f0(void)

{
  __uint64 *p_Var1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  short sVar9;
  uint uVar10;
  seCatObject<seCatNebula> *psVar11;
  int iVar12;
  longlong lVar13;
  short *psVar14;
  uint uVar15;
  undefined8 *puVar16;
  seCatObject<seCatNebula> *psVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dac0("\nLOADING NEBULAE\n");
    _DAT_140762740 = 0;
    DAT_14076273c = 0;
    _DAT_140762748 = 0;
    _DAT_1407628f0 = 1;
    _DAT_1407628d8 = 0;
    DAT_1407628e0 = "nebula";
    DAT_1407628e8 = "nebulae";
    DAT_1407628da = 0;
    if ((ulonglong)((DAT_1407628b8 - (longlong)DAT_1407628a8) / 0x158) < 0x400) {
      lVar13 = ((longlong)DAT_1407628b0 - (longlong)DAT_1407628a8) / 0x56 +
               ((longlong)DAT_1407628b0 - (longlong)DAT_1407628a8 >> 0x3f);
      pvVar6 = operator_new(0x56027);
      if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      puVar16 = (undefined8 *)((longlong)pvVar6 + 0x27U & 0xffffffffffffffe0);
      puVar16[-1] = pvVar6;
      seCatObject<seCatNebula>::seCatObject<seCatNebula>(DAT_1407628a8,DAT_1407628b0,puVar16);
      FUN_1400215e0(&DAT_1407628a8,puVar16,(lVar13 >> 2) - (lVar13 >> 0x3f),0x400);
    }
    (*(code *)DAT_140762730[4])(&DAT_140762730);
    FUN_14029dec0("Loading nebulae catalogs\n");
    if ((int)DAT_140762918 < 1) {
      FUN_14029dfe0("seNebulaCatalog::Load(): Nebulae catalog is empty\nDONE\n");
      DAT_140762918 = 0;
      FUN_14001f080(&DAT_1419fad50,0);
      FUN_14001f1c0(&DAT_1419fad50);
    }
    else {
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING NEBULAE\nMerging duplicates");
      FUN_14029dec0("Merging duplicate nebulae\n");
      FUN_14001f5e0();
      iVar12 = 0;
      DAT_1407628f8 = 0;
      lVar13 = ((longlong)DAT_1407628b0 - (longlong)DAT_1407628a8) / 0x158;
      if (lVar13 != 0) {
        psVar11 = DAT_1407628a8 + 0x1b;
        do {
          if ((((ulonglong)psVar11[-6].vftablePtr & 3) == 0) &&
             (iVar5 = *(int *)&psVar11->vftablePtr + 1, 1 < iVar5)) {
            DAT_1407628f8 = iVar12 + iVar5;
            iVar12 = DAT_1407628f8;
          }
          psVar11 = psVar11 + 0x2b;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      if (iVar12 != 0) {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = (longlong)iVar12;
        uVar7 = SUB168(ZEXT816(2) * auVar2,0);
        if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
          uVar7 = 0xffffffffffffffff;
        }
        lVar13 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
        uVar18 = 0;
        lVar19 = (longlong)DAT_1407628b0 - (longlong)DAT_1407628a8 >> 0x3f;
        DAT_140762910 = lVar13;
        if (((longlong)DAT_1407628b0 - (longlong)DAT_1407628a8) / 0x158 + lVar19 != lVar19) {
          lVar19 = 0;
          do {
            *(undefined2 **)((longlong)&DAT_1407628a8[0x18].vftablePtr + lVar19) = &DAT_140807c20;
            if (((*(byte *)((longlong)&DAT_1407628a8[0x15].vftablePtr + lVar19) & 3) == 0) &&
               (iVar12 = *(int *)((longlong)&DAT_1407628a8[0x1b].vftablePtr + lVar19) + 1,
               1 < iVar12)) {
              *(longlong *)((longlong)&DAT_1407628a8[0x18].vftablePtr + lVar19) = lVar13;
              puVar16 = (undefined8 *)((longlong)&DAT_1407628a8[0x19].vftablePtr + lVar19);
              if (7 < *(ulonglong *)((longlong)&DAT_1407628a8[0x1c].vftablePtr + lVar19)) {
                puVar16 = (undefined8 *)*puVar16;
              }
              FUN_1401359b0(lVar13,(longlong)iVar12,puVar16);
              lVar13 = lVar13 + (longlong)iVar12 * 2;
            }
            uVar18 = uVar18 + 1;
            lVar19 = lVar19 + 0x158;
          } while (uVar18 < (ulonglong)(((longlong)DAT_1407628b0 - (longlong)DAT_1407628a8) / 0x158)
                  );
        }
      }
      uVar15 = 0;
      if (0 < (int)DAT_140762918) {
        psVar11 = DAT_1407628a8 + 0x15;
        uVar18 = (ulonglong)DAT_140762918;
        do {
          uVar10 = uVar15 + 1;
          if (((ulonglong)psVar11->vftablePtr & 3) != 0) {
            uVar10 = uVar15;
          }
          uVar15 = uVar10;
          psVar11 = psVar11 + 0x2b;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      uVar20 = (ulonglong)(int)uVar15;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar20;
      uVar18 = SUB168(ZEXT816(0xa0) * auVar3,0);
      if (SUB168(ZEXT816(0xa0) * auVar3,8) != 0) {
        uVar18 = 0xffffffffffffffff;
      }
      lVar13 = uVar18 + 8;
      if (0xfffffffffffffff7 < uVar18) {
        lVar13 = -1;
      }
      puVar8 = (ulonglong *)FUN_1400ca748(lVar13,&PTR_14062d8a0);
      if (puVar8 == (ulonglong *)0x0) {
        puVar8 = (ulonglong *)0x0;
      }
      else {
        *puVar8 = uVar20;
        puVar8 = puVar8 + 1;
        _eh_vector_constructor_iterator_(puVar8,0xa0,uVar20,FUN_140021810,FUN_140021a10);
      }
      DAT_140762920 = puVar8;
      if (puVar8 == (ulonglong *)0x0) {
        FUN_14029dca0("seNebulaCatalog::Load(): Can\'t allocate memory for Nebula[] array\n");
        psVar11 = DAT_1407628b0;
        psVar17 = DAT_1407628a8;
        if (DAT_1407628a8 != DAT_1407628b0) {
          do {
            FUN_140021a40(psVar17);
            psVar17 = psVar17 + 0x2b;
          } while (psVar17 != psVar11);
          DAT_1407628b0 = DAT_1407628a8;
        }
        DAT_140762918 = 0;
        FUN_14001f080(&DAT_1419fad50,0);
        FUN_14001f1c0(&DAT_1419fad50);
      }
      else {
        iVar5 = 0;
        iVar12 = 0;
        if (0 < (int)DAT_140762918) {
          lVar13 = 0;
          uVar10 = DAT_140762918;
          do {
            if ((*(byte *)((longlong)&DAT_1407628a8[0x15].vftablePtr + lVar13) & 3) == 0) {
              lVar19 = (longlong)iVar5;
              iVar5 = iVar5 + 1;
              (*(code *)*DAT_140762730)(&DAT_140762730,puVar8 + lVar19 * 0x14);
              puVar8 = DAT_140762920;
              uVar10 = DAT_140762918;
            }
            iVar12 = iVar12 + 1;
            lVar13 = lVar13 + 0x158;
          } while (iVar12 < (int)uVar10);
        }
        FUN_14029dec0("sc  cat nebulae: %d\n",DAT_140762928);
        FUN_14029dec0("sc  del nebulae: %d\n",DAT_14076292c);
        FUN_14029dec0("Merged  nebulae: %d\n",DAT_14076273c);
        FUN_14029dec0("Deleted nebulae: %d\n",_DAT_140762740 & 0xffffffff);
        FUN_14029dec0("Failed  nebulae: %d\n",DAT_140762744);
        FUN_14029dec0("Final   nebulae: %d\n",uVar15);
        iVar12 = 0;
        DAT_140798ea4 = 0;
        if (0 < (int)uVar15) {
          uVar18 = (ulonglong)uVar15;
          puVar8 = DAT_140762920;
          do {
            psVar14 = (short *)*puVar8;
            sVar9 = *psVar14;
            uVar10 = (uint)(sVar9 != 0);
            if (sVar9 != 0) {
              uVar10 = (uint)(sVar9 != 0);
              do {
                uVar4 = uVar10 + 1;
                if (sVar9 != 0x2f) {
                  uVar4 = uVar10;
                }
                uVar10 = uVar4;
                psVar14 = psVar14 + 1;
                sVar9 = *psVar14;
              } while (sVar9 != 0);
            }
            iVar12 = iVar12 + uVar10;
            puVar8 = puVar8 + 0x14;
            uVar18 = uVar18 - 1;
            DAT_140798ea4 = iVar12;
          } while (uVar18 != 0);
        }
        DAT_140762738 = uVar15;
        DAT_140762918 = uVar15;
        if (DAT_140762900 != (void *)0x0) {
          p_Var1 = (__uint64 *)((longlong)DAT_140762900 + -8);
          _eh_vector_destructor_iterator_(DAT_140762900,0x28,*p_Var1,FUN_1401a9b60);
          thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
        }
        if (DAT_140762908 != (void *)0x0) {
          p_Var1 = (__uint64 *)((longlong)DAT_140762908 + -8);
          _eh_vector_destructor_iterator_(DAT_140762908,0x28,*p_Var1,FUN_1401a9ba0);
          thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
        }
        psVar11 = DAT_1407628b0;
        _DAT_1407628f0 = 0;
        psVar17 = DAT_1407628a8;
        if (DAT_1407628a8 != DAT_1407628b0) {
          do {
            FUN_140021a40(psVar17);
            psVar17 = psVar17 + 0x2b;
          } while (psVar17 != psVar11);
          DAT_1407628b0 = DAT_1407628a8;
        }
        DAT_1407628db = 1;
      }
      FUN_14029dac0("DONE\n");
    }
  }
  return;
}



/* 140171a60  seNebulaCatalog::vfunction5  size=586 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 586 bytes, 139 instrs, 11 branches; api: FUN_14014aa00; text: "Loading nebulae
   catalogs " "LOADING NEBULAE:  "%S""; callers: 0, callees: 8 */

void __thiscall seNebulaCatalog::vfunction5(seNebulaCatalog *this)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStackY_88 [32];
  int local_58 [2];
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  undefined4 local_38;
  longlong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14029dec0("Loading nebulae catalogs\n");
  *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = 0x24ef6fa;
  local_50 = 0;
  lStack_48 = 0;
  local_40 = 0;
  local_58[0] = 0;
  uStack_28 = 0;
  local_20 = 4;
  uStack_18 = 0xf;
  local_30 = 0x63732e2a;
  local_38 = 0;
  FUN_14028f8e0(local_58,&DAT_140d94bf8);
  FUN_14028f490(local_58);
  if (0xf < uStack_18) {
    if ((0xfff < uStack_18 + 1) && (0x1f < (local_30 - *(longlong *)(local_30 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar3 = 0;
  if (0 < local_58[0]) {
    lVar2 = 0;
    do {
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING NEBULAE:  \"%S\"");
      FUN_140171cc0(this,local_50 + 0x40 + lVar2);
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x78;
    } while (iVar3 < local_58[0]);
  }
  lVar1 = lStack_48;
  *(int *)&this[0x3d].vftablePtr =
       (int)(((longlong)this[0x30].vftablePtr - (longlong)this[0x2f].vftablePtr) / 0x158);
  lVar2 = local_50;
  if (local_50 != 0) {
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x78) {
      FUN_14001b7b0(lVar2 + 0x40);
      FUN_14001b7b0(lVar2 + 0x20);
      FUN_14001b7b0(lVar2);
    }
    lVar1 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_40 - local_50),8) +
            (local_40 - local_50);
    lVar2 = local_50;
    if ((0xfff < (ulonglong)(((lVar1 >> 6) - (lVar1 >> 0x3f)) * 0x78)) &&
       (lVar2 = *(longlong *)(local_50 + -8), 0x1f < (local_50 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  return;
}



/* 140171cc0  FUN_140171cc0  size=1841 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1841 bytes, 385 instrs, 48 branches; api: FUN_14014aa00; text: "LogLevel"
   "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the global section)
   " "Syntax error '%s' " "Nebula" "Remove"; callers: 1, callees: 15 */

void FUN_140171cc0(longlong param_1,undefined8 param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined1 auStackY_4f8 [32];
  undefined4 local_4c8 [2];
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  longlong local_498;
  longlong lStack_490;
  longlong local_488;
  int local_480;
  undefined8 local_450;
  int local_444 [64];
  undefined4 local_344;
  int local_244;
  char local_144 [68];
  undefined4 local_100;
  longlong local_f8;
  byte local_f0;
  byte local_ef;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_4f8;
  local_498 = 0;
  lStack_490 = 0;
  local_488 = 0;
  local_f8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0xf;
  local_90 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 ****)0x0;
  local_50 = 0;
  cVar2 = FUN_1402c7c70(&local_498,param_2,0);
  if (cVar2 != '\0') {
    local_4c8[0] = 2;
    cVar2 = FUN_1402c53c0(&local_498,"LogLevel");
    if (cVar2 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","LogLevel");
        }
        else {
          uStack_4b8 = 0;
          local_4b0 = 0;
          uStack_4a8 = 0xf;
          local_4c0 = 0;
          iVar3 = local_444[local_450._4_4_];
          if ((-1 < iVar3) && (iVar3 < local_480)) {
            if (1 < iVar3) {
              iVar3 = iVar3 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","LogLevel",
                          *(undefined8 *)(local_498 + (longlong)iVar3 * 0x28 + 8));
          }
        }
      }
    }
    else {
      lVar5 = (longlong)(int)local_450;
      if ((int)local_450 < local_480) {
        local_450 = CONCAT44(local_450._4_4_,(int)local_450 + 1);
        if (*(int *)(local_498 + lVar5 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_498 + 8 + lVar5 * 0x28),&DAT_140691644,local_4c8);
        }
        else if ((local_f0 & 2) == 0) {
          ppppuVar4 = &local_70;
          if (0xf < local_58) {
            ppppuVar4 = local_70;
          }
          FUN_14029ddb0(ppppuVar4,*(undefined4 *)(local_498 + 0x1c + lVar5 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_498 + 8 + lVar5 * 0x28));
        }
      }
    }
    uVar1 = (undefined2)((*(longlong *)(param_1 + 0x198) - *(longlong *)(param_1 + 400)) / 0x28);
    *(undefined2 *)(param_1 + 0xcc) = uVar1;
    *(undefined2 *)(param_1 + 0xca) = uVar1;
    FUN_14001fab0(param_1,&local_70,local_4c8[0]);
    local_450 = 0;
    local_444[0] = -1;
    local_344 = 0;
    local_244 = local_480;
    local_144[0] = '\x01';
    cVar2 = FUN_1402c82d0(&local_498,"Nebula",0);
    while (cVar2 != '\0') {
      lVar5 = param_1;
      FUN_140172400(param_1,&local_498);
      if (*(undefined8 **)(param_1 + 0x180) == *(undefined8 **)(param_1 + 0x188)) {
        FUN_140020ee0(param_1 + 0x178);
      }
      else {
        seCatObject<seCatNebula>::seCatObject<seCatNebula>_Constructor_or_Destructor
                  (lVar5,*(undefined8 **)(param_1 + 0x180),param_1 + 0x20);
        *(longlong *)(param_1 + 0x180) = *(longlong *)(param_1 + 0x180) + 0x158;
      }
      *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + 1;
      cVar2 = FUN_1402c82d0(&local_498,"Nebula",0);
    }
    *(undefined2 **)(param_1 + 0x28) = &DAT_140807c20;
    *(undefined8 *)(param_1 + 0x5c) = 0xfffffffffe967699;
    *(undefined2 *)(param_1 + 0x68) = 0xffff;
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xf0ffffff | 0xffffff;
    *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfc;
    *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x58) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x4c) = 0xfe967699;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined2 *)(param_1 + 200) = 1;
    local_450 = 0;
    local_444[0] = -1;
    local_344 = 0;
    local_144[0] = '\x01';
    while (cVar2 = FUN_1402c52b0(&local_498,"Remove"), cVar2 != '\0') {
      plVar6 = &local_498;
      cVar2 = FUN_1402c7120(plVar6,param_1 + 0xe8,0);
      if (cVar2 == '\0') goto LAB_140172196;
      *(undefined8 *)(param_1 + 0xd0) = local_50;
      iVar3 = (int)local_450 + -1;
      if ((iVar3 < 0) || (local_480 <= iVar3)) {
        uVar7 = 0;
      }
      else {
        plVar6 = (longlong *)((longlong)iVar3 * 5);
        uVar7 = *(undefined4 *)(local_498 + 0x1c + (longlong)iVar3 * 0x28);
      }
      *(undefined4 *)(param_1 + 0xdc) = uVar7;
      *(undefined4 *)(param_1 + 0xd8) = uVar7;
      if (*(undefined8 **)(param_1 + 0x180) == *(undefined8 **)(param_1 + 0x188)) {
        FUN_140020ee0(param_1 + 0x178);
        *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x1fc) + 1;
      }
      else {
        seCatObject<seCatNebula>::seCatObject<seCatNebula>_Constructor_or_Destructor
                  (plVar6,*(undefined8 **)(param_1 + 0x180),param_1 + 0x20);
        *(longlong *)(param_1 + 0x180) = *(longlong *)(param_1 + 0x180) + 0x158;
        *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x1fc) + 1;
      }
    }
    if ((local_ef & 1) != 0) {
      if (local_144[local_450._4_4_] == '\0') {
        FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Remove");
      }
      else {
        uStack_4b8 = 0;
        local_4b0 = 0;
        uStack_4a8 = 0xf;
        local_4c0 = 0;
        iVar3 = local_444[local_450._4_4_];
        if ((-1 < iVar3) && (iVar3 < local_480)) {
          if (1 < iVar3) {
            iVar3 = iVar3 + -1;
          }
          FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Remove",
                        *(undefined8 *)(local_498 + (longlong)iVar3 * 0x28 + 8));
        }
      }
    }
  }
LAB_140172196:
  local_60 = 0;
  ppppuVar4 = &local_70;
  if (0xf < local_58) {
    ppppuVar4 = local_70;
  }
  *(undefined1 *)ppppuVar4 = 0;
  local_50 = 0;
  local_450 = local_450 & 0xffffffff00000000;
  local_444[0] = -1;
  local_344 = 0;
  local_244 = 0;
  local_144[0] = '\0';
  if (local_498 != lStack_490) {
    lStack_490 = local_498;
  }
  local_100 = 0;
  if (local_f8 != 0) {
    thunk_FUN_14014aa00();
  }
  local_f8 = 0;
  local_e0 = 0;
  local_f0 = local_f0 & 7;
  local_ef = local_ef & 0xe4 | 4;
  local_ec = 0;
  local_e8 = 0xffffffff;
  if (0xf < local_58) {
    if ((0xfff < local_58 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
    goto LAB_1401723dd;
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 ****)((ulonglong)local_70 & 0xffffffffffffff00);
  if (0xf < local_78) {
    if ((0xfff < local_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8))
    goto LAB_1401723dd;
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  local_78 = 0xf;
  local_90 = local_90 & 0xffffffffffffff00;
  if (0xf < local_a8) {
    if ((0xfff < local_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8))
    goto LAB_1401723dd;
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = local_c0 & 0xffffffffffffff00;
  if (local_498 != 0) {
    lVar5 = local_498;
    if ((0xfff < (ulonglong)(((local_488 - local_498) / 0x28) * 0x28)) &&
       (lVar5 = *(longlong *)(local_498 + -8), 0x1f < (local_498 - lVar5) - 8U)) {
LAB_1401723dd:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  return;
}



/* 140172400  FUN_140172400  size=4773 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4773 bytes, 1118 instrs, 166 branches; api: FUN_14014aa00; text: "Nebula "%s"
   no RA  value, random value %g assigned " "Nebula "%s" no Dec value, random value %g assigned "
   "Syntax error '%s' " "DistLy" "Radius" "Nebula "%s" has too displaced Dec (%g) compared to the
   original Dec (%..."; callers: 1, callees: 26 */

undefined8 FUN_140172400(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  double dVar2;
  undefined1 auVar3 [12];
  double dVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  undefined2 *puVar13;
  longlong lVar14;
  undefined4 *puVar15;
  longlong *plVar16;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 uVar17;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined4 extraout_XMM0_Da_10;
  undefined4 extraout_XMM0_Da_11;
  undefined4 extraout_XMM0_Da_12;
  undefined4 extraout_XMM0_Da_13;
  undefined4 extraout_XMM0_Da_14;
  undefined4 extraout_XMM0_Da_15;
  undefined4 extraout_XMM0_Da_16;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 extraout_XMM0_Da_17;
  undefined4 uVar22;
  double dVar21;
  undefined4 extraout_XMM0_Db;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStackY_1b8 [32];
  char local_188 [4];
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  double local_170;
  double local_168;
  double dStack_160;
  double local_158;
  double local_150;
  double dStack_148;
  double local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 local_128 [16];
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  longlong local_f0 [3];
  ulonglong local_d8;
  longlong local_d0 [19];
  
  local_d0[4] = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  *(longlong *)(param_1 + 0xd0) = param_2[0x89];
  iVar12 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
  if ((iVar12 < 0) || ((int)param_2[3] <= iVar12)) {
    uVar17 = 0;
  }
  else {
    uVar17 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar12 * 0x28);
  }
  *(undefined4 *)(param_1 + 0xdc) = uVar17;
  *(undefined4 *)(param_1 + 0xd8) = uVar17;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined2 **)(param_1 + 0x28) = &DAT_140807c20;
  *(undefined8 *)(param_1 + 0x5c) = 0xfffffffffe967699;
  *(undefined2 *)(param_1 + 0x68) = 0xffff;
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xf0ffffff | 0xffffff;
  *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfc;
  *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x58) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x4c) = 0xfe967699;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  puVar13 = (undefined2 *)(param_1 + 0x98);
  if (7 < *(ulonglong *)(param_1 + 0xb0)) {
    puVar13 = *(undefined2 **)(param_1 + 0x98);
  }
  *puVar13 = 0;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_d0[3] = 0xf;
  local_d0[0] = 0;
  local_150 = -9.999999680285692e+37;
  dStack_148 = 0.0;
  local_140 = 0.0;
  local_168 = -9.999999680285692e+37;
  dStack_160 = 0.0;
  local_158 = 0.0;
  local_170 = 0.0;
  local_180 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = ZEXT816(0);
  FUN_1402c7850(param_2,param_1 + 0xe8,0);
  cVar5 = FUN_1402c53c0(param_2,&DAT_14067e2cc);
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,&DAT_14067e2cc);
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da,param_1 + 0x98,1);
  }
  cVar5 = FUN_1402c53c0(param_2,&DAT_14067e00c);
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,&DAT_14067e00c);
  }
  else {
    FUN_1402c7670(extraout_XMM0_Da_00,&local_150,3);
  }
  cVar5 = FUN_1402c53c0(param_2,&DAT_14067e010);
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,&DAT_14067e010);
  }
  else {
    FUN_1402c7670(extraout_XMM0_Da_01,&local_168,3);
  }
  if (local_150 == -9.999999680285692e+37) {
    uVar11 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar11;
    local_150 = (double)uVar11 * 24.0 * 2.3283064365386963e-10;
    if (*(char *)(param_1 + 0x1a9) != '\0') {
      (*(code *)**(undefined8 **)(param_1 + 0x20))((undefined8 *)(param_1 + 0x20),local_f0);
      iVar12 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54)
      ;
      if ((iVar12 < 0) || ((int)param_2[3] <= iVar12)) {
        uVar17 = 0;
      }
      else {
        uVar17 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar12 * 0x28);
      }
      plVar16 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar16 = (longlong *)*plVar16;
      }
      FUN_14029ddb0(plVar16,uVar17);
      if (0xf < local_d8) {
        if ((0xfff < local_d8 + 1) && (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  if (local_168 == -9.999999680285692e+37) {
    uVar11 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar11;
    local_168 = (double)uVar11 * 180.0 * 2.3283064365386963e-10 - 90.0;
    if (*(char *)(param_1 + 0x1a9) != '\0') {
      (*(code *)**(undefined8 **)(param_1 + 0x20))((undefined8 *)(param_1 + 0x20),local_f0);
      iVar12 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54)
      ;
      if ((iVar12 < 0) || ((int)param_2[3] <= iVar12)) {
        uVar17 = 0;
      }
      else {
        uVar17 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar12 * 0x28);
      }
      plVar16 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar16 = (longlong *)*plVar16;
      }
      FUN_14029ddb0(plVar16,uVar17);
      if (0xf < local_d8) {
        if ((0xfff < local_d8 + 1) && (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  cVar5 = FUN_1402c53c0(param_2,&DAT_14067e084);
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,&DAT_14067e084);
  }
  else {
    iVar12 = (int)param_2[9];
    lVar14 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar14 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28),&DAT_1406800e0,&local_170);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar16 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar16 = (longlong *)*plVar16;
        }
        FUN_14029ddb0(plVar16,*(undefined4 *)(lVar1 + 0x1c + lVar14 * 0x28),"Syntax error \'%s\'\n")
        ;
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28));
      }
    }
  }
  cVar5 = FUN_1402c53c0(param_2,"DistLy");
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Da_03,"DistLy");
  }
  else {
    iVar12 = (int)param_2[9];
    lVar14 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar14 * 0x28) == 7) {
        iVar12 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28),&DAT_1406800e0,&local_170)
        ;
        cVar5 = iVar12 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar16 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar16 = (longlong *)*plVar16;
        }
        FUN_14029ddb0(plVar16,*(undefined4 *)(lVar1 + 0x1c + lVar14 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar5 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28));
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = '\0';
    }
  }
  if (cVar5 != '\0') {
    local_170 = local_170 * 0.3066011287849475;
  }
  cVar5 = FUN_1402c53c0(param_2,"Radius");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"Radius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_04,param_1 + 0x5c,1);
  }
  cVar5 = FUN_1402c53c0(param_2,"RadiusLy");
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Da_05,"RadiusLy");
  }
  else {
    cVar5 = FUN_1402c89e0(extraout_XMM0_Da_05,param_1 + 0x5c,1);
  }
  if (cVar5 != '\0') {
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * 0.30660114;
  }
  cVar5 = FUN_1402c53c0(param_2,"AbsMagn");
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Da_06,"AbsMagn");
  }
  else {
    iVar12 = (int)param_2[9];
    lVar14 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar14 * 0x28) == 7) {
        iVar12 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28),&DAT_14069165c,&local_184)
        ;
        cVar5 = iVar12 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar16 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar16 = (longlong *)*plVar16;
        }
        FUN_14029ddb0(plVar16,*(undefined4 *)(lVar1 + 0x1c + lVar14 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar5 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28));
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = '\0';
    }
  }
  if (cVar5 != '\0') {
    if (local_184 == -1e+38) {
      uVar17 = 0;
    }
    else {
      auVar3._4_8_ = SUB128(ZEXT812(0x409a8f5c),4);
      auVar3._0_4_ = (SUB124(ZEXT812(0x409a8f5c),0) - local_184) * 0.4;
      uVar17 = FUN_1405eca10(0x41200000,auVar3._0_8_);
    }
    *(undefined4 *)(param_1 + 0x58) = uVar17;
  }
  cVar5 = FUN_1402c53c0(param_2,&DAT_14067e0b8);
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Da_07,&DAT_14067e0b8);
  }
  else {
    iVar12 = (int)param_2[9];
    lVar14 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar14 * 0x28) == 7) {
        iVar12 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28),&DAT_14069165c,&local_184)
        ;
        cVar5 = iVar12 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar16 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar16 = (longlong *)*plVar16;
        }
        FUN_14029ddb0(plVar16,*(undefined4 *)(lVar1 + 0x1c + lVar14 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar5 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28));
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = '\0';
    }
  }
  if (cVar5 != '\0') {
    if (local_184 == -1e+38) {
      uVar17 = 0;
    }
    else {
      FUN_1405eb800(ABS((float)local_170));
      uVar17 = FUN_1405eca10(0x41200000);
    }
    *(undefined4 *)(param_1 + 0x58) = uVar17;
  }
  cVar5 = FUN_1402c53c0(param_2,&DAT_14067e0c0);
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Da_08,&DAT_14067e0c0);
  }
  else {
    iVar12 = (int)param_2[9];
    lVar14 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar14 * 0x28) == 7) {
        iVar12 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28),&DAT_14069165c,&local_184)
        ;
        cVar5 = iVar12 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar16 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar16 = (longlong *)*plVar16;
        }
        FUN_14029ddb0(plVar16,*(undefined4 *)(lVar1 + 0x1c + lVar14 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar5 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28));
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = '\0';
    }
  }
  if (cVar5 != '\0') {
    *(float *)(param_1 + 0x58) = local_184;
  }
  cVar5 = FUN_1402c53c0(param_2,"Luminosity");
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Da_09,"Luminosity");
  }
  else {
    iVar12 = (int)param_2[9];
    lVar14 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar14 * 0x28) == 7) {
        iVar12 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28),&DAT_14069165c,&local_184)
        ;
        cVar5 = iVar12 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar16 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar16 = (longlong *)*plVar16;
        }
        FUN_14029ddb0(plVar16,*(undefined4 *)(lVar1 + 0x1c + lVar14 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar5 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28));
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = '\0';
    }
  }
  if (cVar5 != '\0') {
    *(float *)(param_1 + 0x58) = local_184;
  }
  cVar5 = FUN_1402c53c0(param_2,&DAT_14067e0d4);
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Da_10,&DAT_14067e0d4);
  }
  else {
    cVar5 = FUN_1402c8860(extraout_XMM0_Da_10,local_d0,1);
  }
  if (cVar5 != '\0') {
    iVar12 = FUN_1401709a0(local_d0);
    *(uint *)(param_1 + 0x6c) =
         (iVar12 << 0x18 ^ *(uint *)(param_1 + 0x6c)) & 0xf0ffffff ^ iVar12 << 0x18;
  }
  local_188[0] = '\0';
  FUN_1402c7a30(param_2,"NoModel",local_188);
  if (local_188[0] != '\0') {
    *(undefined2 *)(param_1 + 0x68) = 0xfffe;
  }
  *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfe;
  *(byte *)(param_1 + 0x70) =
       *(byte *)(param_1 + 0x70) | (*(uint *)(param_1 + 0x6c) & 0xf000000) == 0x1000000;
  local_188[0] = '\0';
  cVar5 = FUN_1402c7a30(param_2,"GenerateStars");
  if (cVar5 != '\0') {
    *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfe;
    *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | local_188[0] == '\0';
  }
  cVar5 = FUN_1402c53c0(param_2,&DAT_14067e124);
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Da_11,&DAT_14067e124);
  }
  else {
    iVar12 = (int)param_2[9];
    lVar14 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar14 * 0x28) == 7) {
        iVar12 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28),&DAT_14069165c);
        cVar5 = iVar12 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar16 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar16 = (longlong *)*plVar16;
        }
        FUN_14029ddb0(plVar16,*(undefined4 *)(lVar1 + 0x1c + lVar14 * 0x28));
        cVar5 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28));
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = '\0';
    }
  }
  cVar6 = FUN_1402c53c0(param_2,"Pitch");
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Da_12,"Pitch");
  }
  else {
    iVar12 = (int)param_2[9];
    lVar14 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar14 * 0x28) == 7) {
        iVar12 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28),&DAT_14069165c);
        cVar6 = iVar12 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar16 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar16 = (longlong *)*plVar16;
        }
        FUN_14029ddb0(plVar16,*(undefined4 *)(lVar1 + 0x1c + lVar14 * 0x28));
        cVar6 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28));
        cVar6 = '\0';
      }
    }
    else {
      cVar6 = '\0';
    }
  }
  cVar7 = FUN_1402c53c0(param_2,&DAT_14067e130);
  if (cVar7 == '\0') {
    cVar7 = FUN_1402c4fd0(extraout_XMM0_Da_13,&DAT_14067e130);
  }
  else {
    iVar12 = (int)param_2[9];
    lVar14 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar14 * 0x28) == 7) {
        iVar12 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28),&DAT_14069165c);
        cVar7 = iVar12 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar16 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar16 = (longlong *)*plVar16;
        }
        FUN_14029ddb0(plVar16,*(undefined4 *)(lVar1 + 0x1c + lVar14 * 0x28));
        cVar7 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar14 * 0x28));
        cVar7 = '\0';
      }
    }
    else {
      cVar7 = '\0';
    }
  }
  cVar8 = FUN_1402c53c0(param_2,&DAT_14067e138);
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Da_14,&DAT_14067e138);
  }
  else {
    cVar8 = FUN_1402c6f00(extraout_XMM0_Da_14,&local_138);
  }
  cVar9 = FUN_1402c53c0(param_2,&DAT_14067e140);
  if (cVar9 == '\0') {
    cVar9 = FUN_1402c4fd0(extraout_XMM0_Da_15,&DAT_14067e140);
  }
  else {
    cVar9 = FUN_1402c6f00(extraout_XMM0_Da_15,local_128);
  }
  cVar10 = FUN_1402c53c0(param_2,"Randomize");
  if (cVar10 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_16,"Randomize");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_16,param_1 + 0x4c);
  }
  if (*(float *)(param_1 + 0x5c) <= 0.0) {
    iVar12 = (*(int *)(param_1 + 0x6c) << 4) >> 0x1c;
    if (iVar12 == 1) {
      uVar17 = DAT_14075a674;
    }
    else if (iVar12 == 2) {
      uVar17 = DAT_14075a664;
    }
    else {
      if (iVar12 != 3) goto LAB_14017312e;
      uVar17 = DAT_14075a654;
    }
    uVar17 = FUN_140444350(uVar17);
    *(undefined4 *)(param_1 + 0x5c) = uVar17;
  }
LAB_14017312e:
  if (((cVar5 == '\0') || (cVar6 == '\0')) || (cVar7 == '\0')) {
    if (cVar8 != '\0') {
      fVar32 = (float)uStack_130 * _DAT_140855074;
      fVar18 = local_138._4_4_ * _DAT_140855068;
      fVar25 = uStack_130._4_4_ * _DAT_140855080;
      fVar30 = (float)uStack_130 * _DAT_140855070;
      fVar19 = local_138._4_4_ * _DAT_140855064;
      fVar26 = uStack_130._4_4_ * _DAT_14085507c;
      fVar31 = (float)uStack_130 * _DAT_14085506c;
      fVar28 = local_138._4_4_ * _DAT_140855060;
      fVar27 = uStack_130._4_4_ * _DAT_140855078;
      fVar29 = (float)local_138 * 0.017453292 * 0.5;
      fVar20 = (float)FUN_1405ee1b0(fVar29);
      uVar17 = FUN_1405ea8a0(fVar29);
      *(undefined4 *)(param_1 + 0x3c) = uVar17;
      *(float *)(param_1 + 0x40) = (fVar31 + fVar28 + fVar27) * fVar20;
      *(float *)(param_1 + 0x44) = fVar20 * (fVar30 + fVar19 + fVar26);
      *(float *)(param_1 + 0x48) = fVar20 * (fVar32 + fVar18 + fVar25);
      fVar29 = DAT_140798ee4;
      fVar28 = DAT_140798ee0;
      fVar27 = DAT_140798edc;
      fVar26 = DAT_140798ed8;
      fVar18 = *(float *)(param_1 + 0x3c);
      fVar19 = *(float *)(param_1 + 0x40);
      fVar20 = *(float *)(param_1 + 0x44);
      fVar25 = *(float *)(param_1 + 0x48);
      *(float *)(param_1 + 0x3c) =
           ((DAT_140798ed8 * fVar18 - DAT_140798edc * fVar19) - DAT_140798ee0 * fVar20) -
           DAT_140798ee4 * fVar25;
      *(float *)(param_1 + 0x40) =
           (fVar27 * fVar18 + fVar26 * fVar19 + fVar29 * fVar20) - fVar28 * fVar25;
      *(float *)(param_1 + 0x44) =
           (fVar28 * fVar18 + fVar26 * fVar20 + fVar27 * fVar25) - fVar29 * fVar19;
      *(float *)(param_1 + 0x48) =
           (fVar29 * fVar18 + fVar26 * fVar25 + fVar28 * fVar19) - fVar27 * fVar20;
      goto LAB_1401734d4;
    }
    if (cVar9 == '\0') {
      if (cVar5 == '\0') {
        uVar11 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar11;
        local_180 = 180.0 - (float)uVar11 * 360.0 * 2.3283064e-10;
      }
      if (cVar6 == '\0') {
        uVar11 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar11;
        local_17c = 180.0 - (float)uVar11 * 360.0 * 2.3283064e-10;
      }
      if (cVar7 == '\0') {
        uVar11 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar11;
        local_178 = 180.0 - (float)uVar11 * 360.0 * 2.3283064e-10;
      }
      puVar15 = (undefined4 *)
                FUN_14001be10(local_f0,0x24,local_17c * 0.017453292,local_178 * 0.017453292);
      goto LAB_1401734cd;
    }
    uVar17 = local_128._0_4_;
    uVar22 = local_128._4_4_;
    uVar23 = local_128._8_4_;
    uVar24 = local_128._12_4_;
  }
  else {
    local_f8 = 0x3f800000;
    local_108 = 0x3f800000;
    local_118 = 0x3f800000;
    local_100 = 0;
    local_110 = 0;
    FUN_1404446b0(local_180 * 0.017453292);
    puVar15 = (undefined4 *)FUN_14001ba70(local_f0,&local_118);
LAB_1401734cd:
    uVar17 = *puVar15;
    uVar22 = puVar15[1];
    uVar23 = puVar15[2];
    uVar24 = puVar15[3];
  }
  *(undefined4 *)(param_1 + 0x3c) = uVar17;
  *(undefined4 *)(param_1 + 0x40) = uVar22;
  *(undefined4 *)(param_1 + 0x44) = uVar23;
  *(undefined4 *)(param_1 + 0x48) = uVar24;
LAB_1401734d4:
  dVar4 = local_170;
  iVar12 = FUN_140143000(SUB84(local_168,0));
  if (iVar12 == 0) {
    uVar17 = SUB84((dStack_160 / 60.0 + local_168 + local_158 / 3600.0) * 0.017453292519943295,0);
  }
  else {
    uVar17 = SUB84(((dStack_160 / 60.0 - local_168) + local_158 / 3600.0) * -0.017453292519943295,0)
    ;
  }
  iVar12 = FUN_140143000(SUB84(local_150,0));
  if (iVar12 == 0) {
    uVar22 = SUB84((dStack_148 / 60.0 + local_150 + local_140 / 3600.0) * 0.2617993877991494,0);
  }
  else {
    uVar22 = SUB84(((dStack_148 / 60.0 - local_150) + local_140 / 3600.0) * -0.2617993877991494,0);
  }
  dVar21 = (double)FUN_1405ea080(uVar17);
  dVar2 = (double)FUN_1405ed8d0(uVar22);
  *(float *)(param_1 + 0x30) = (float)(dVar2 * dVar4 * dVar21);
  dVar2 = (double)FUN_1405ed8d0(uVar17);
  *(float *)(param_1 + 0x34) = (float)(dVar2 * dVar4);
  FUN_1405ea080(uVar22);
  *(float *)(param_1 + 0x38) =
       (float)((double)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da_17) * dVar4 * dVar21);
  if (0xf < (ulonglong)local_d0[3]) {
    if ((0xfff < local_d0[3] + 1U) && (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 1401736b0  seNebulaCatalog::vfunction4  size=76 */

/* [analysis] engine; 76 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall seNebulaCatalog::vfunction4(seNebulaCatalog *this,int param_1)

{
  seNebulaCatalog_vftable *psVar1;
  
  psVar1 = this[0x2f].vftablePtr;
  if (*(longlong *)((longlong)psVar1 + (longlong)param_1 * 0x158 + 0xd8) != 0) {
    FUN_1401a9d80(this[0x3a].vftablePtr,(longlong)psVar1 + (longlong)param_1 * 0x158 + 200,param_1,
                  *(undefined8 *)((longlong)psVar1 + (longlong)param_1 * 0x158 + 0xb0),
                  *(undefined4 *)((longlong)psVar1 + (longlong)param_1 * 0x158 + 0xb8));
  }
  return;
}



/* 140173710  seNebulaCatalog::vfunction9  size=44 */

/* [analysis] engine; 44 bytes, 9 instrs, 0 branches; callers: 0, callees: 0 */

seNebulaCatalog_vftable __thiscall seNebulaCatalog::vfunction9(seNebulaCatalog *this,int param_2)

{
  return (seNebulaCatalog_vftable)
         (undefined1  [80])
         *(unkfloat1 *)
          ((longlong)&(this[0x32].vftablePtr)->vfunction5 +
          (ulonglong)*(ushort *)&this[0x3e].vftablePtr[(longlong)param_2 * 2 + 1].vfunction10 * 0x28
          + 4);
}



/* 140173750  seNebulaCatalog::vfunction8  size=26 */

/* [analysis] engine; 26 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seNebulaCatalog::vfunction8(seNebulaCatalog *this,int param_1)

{
  return *(undefined4 *)((longlong)&this[0x3e].vftablePtr[(longlong)param_1 * 2 + 1].vfunction9 + 4)
  ;
}



/* 140173770  seNebulaCatalog::vfunction7  size=53 */

/* [analysis] engine; 53 bytes, 12 instrs, 1 branches; callers: 0, callees: 0 */

seNebulaCatalog_vftable * __thiscall seNebulaCatalog::vfunction7(seNebulaCatalog *this,int param_1)

{
  seNebulaCatalog_vftable *psVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(ushort *)&this[0x3e].vftablePtr[(longlong)param_1 * 2 + 1].vfunction10;
  psVar1 = (seNebulaCatalog_vftable *)(&(this[0x32].vftablePtr)->vfunction1 + uVar2 * 5);
  if ((vfunction4 *)0xf < (&(this[0x32].vftablePtr)->vfunction4)[uVar2 * 5]) {
    psVar1 = (seNebulaCatalog_vftable *)psVar1->vfunction1;
  }
  return psVar1;
}



/* 1401737b0  seNebulaCatalog::vfunction6  size=23 */

/* [analysis] engine; 23 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

vfunction1 * __thiscall seNebulaCatalog::vfunction6(seNebulaCatalog *this,int param_1)

{
  return this[0x3e].vftablePtr[(longlong)param_1 * 2].vfunction1;
}



/* 1401737d0  seNebulaCatalog::vfunction3  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seNebulaCatalog::vfunction3(void)

{
  return 1;
}



/* 1401737e0  seNebulaCatalog::vfunction2  size=1363 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1363 bytes, 341 instrs, 43 branches; api: FUN_14014aa00; text: "Nebula "%s"
   has too displaced RA (%g) compared to the original RA (%g)..." "Nebula "%s" has too displaced Dec
   (%g) compared to the original Dec (%..."; callers: 0, callees: 5 */

undefined8 __thiscall
seNebulaCatalog::vfunction2(seNebulaCatalog *this,undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  vfunction1 **ppvVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  undefined1 auStackY_138 [32];
  undefined8 local_e8;
  undefined4 local_e0;
  float local_d8;
  float local_d4;
  float local_c8;
  float local_c4;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong uStack_a0;
  longlong local_98 [3];
  ulonglong local_80;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_138;
  iVar3 = (*(int *)((longlong)param_2 + 0x4c) << 4) >> 0x1c;
  if (iVar3 != 0) {
    uVar4 = iVar3 << 0x18;
    *(uint *)((longlong)param_1 + 0x4c) =
         (uVar4 ^ *(uint *)((longlong)param_1 + 0x4c)) & 0xf0ffffff ^ uVar4;
  }
  if (param_2[0x11] != 0) {
    plVar5 = param_2 + 0xf;
    if (param_1 + 0xf != plVar5) {
      if (7 < (ulonglong)param_2[0x12]) {
        plVar5 = (longlong *)*plVar5;
      }
      FUN_140018ff0(param_1 + 0xf,plVar5,param_2[0x11]);
    }
  }
  if (*(float *)(param_2 + 7) != -1e+38) {
    *(float *)(param_1 + 7) = *(float *)(param_2 + 7);
  }
  if (*(float *)((longlong)param_2 + 0x3c) != -1e+38) {
    *(float *)((longlong)param_1 + 0x3c) = *(float *)((longlong)param_2 + 0x3c);
  }
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar3 = *(int *)(&(this[0x32].vftablePtr)->vfunction5 +
                      (ulonglong)*(ushort *)((longlong)param_2 + 0xaa) * 5);
      if (DAT_140807ba0 < iVar3) {
        iVar3 = DAT_140807ba0;
      }
      if (iVar3 < 1) goto LAB_140173c45;
    }
    else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 != 4)) goto LAB_140173c45;
    if ((*(float *)(param_1 + 2) != -1e+38) && (*(float *)(param_2 + 2) != -1e+38)) {
      local_e8 = param_1[2];
      local_e0 = *(undefined4 *)(param_1 + 3);
      FUN_140444510(&local_d8,&local_e8);
      local_e8 = param_2[2];
      local_e0 = *(undefined4 *)(param_2 + 3);
      FUN_140444510(&local_c8,&local_e8);
      if (ABS(local_d8 + local_c8) * 0.01 < ABS(local_d8 - local_c8)) {
        (**(code **)*param_1)(param_1,local_98);
        (**(code **)*param_2)(param_2,&local_b8);
        ppvVar2 = &(this[0x32].vftablePtr)->vfunction1 +
                  (ulonglong)*(ushort *)((longlong)param_2 + 0xaa) * 5;
        if ((vfunction4 *)0xf < ppvVar2[3]) {
          ppvVar2 = (vfunction1 **)*ppvVar2;
        }
        FUN_14029d9b0(ppvVar2,*(undefined4 *)(param_2 + 0x17));
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) &&
             (0x1f < (CONCAT71(uStack_b7,local_b8) -
                     *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a8 = 0;
        uStack_a0 = 0xf;
        local_b8 = 0;
        if (0xf < local_80) {
          if ((0xfff < local_80 + 1) &&
             (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      if (ABS(local_d4 + local_c4) * 0.01 < ABS(local_d4 - local_c4)) {
        (**(code **)*param_1)(param_1,local_98);
        (**(code **)*param_2)(param_2,&local_b8);
        ppvVar2 = &(this[0x32].vftablePtr)->vfunction1 +
                  (ulonglong)*(ushort *)((longlong)param_2 + 0xaa) * 5;
        if ((vfunction4 *)0xf < ppvVar2[3]) {
          ppvVar2 = (vfunction1 **)*ppvVar2;
        }
        FUN_14029d9b0(ppvVar2,*(undefined4 *)(param_2 + 0x17));
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) &&
             (0x1f < (CONCAT71(uStack_b7,local_b8) -
                     *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a8 = 0;
        uStack_a0 = 0xf;
        local_b8 = 0;
        if (0xf < local_80) {
          if ((0xfff < local_80 + 1) &&
             (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
  }
LAB_140173c45:
  param_1[2] = param_2[2];
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  uVar1 = *(undefined8 *)((longlong)param_2 + 0x24);
  *(undefined8 *)((longlong)param_1 + 0x1c) = *(undefined8 *)((longlong)param_2 + 0x1c);
  *(undefined8 *)((longlong)param_1 + 0x24) = uVar1;
  if (*(float *)((longlong)param_2 + 0x2c) != -1e+38) {
    *(undefined8 *)((longlong)param_1 + 0x2c) = *(undefined8 *)((longlong)param_2 + 0x2c);
    *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
  }
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 9);
  *(byte *)(param_1 + 10) =
       *(byte *)(param_1 + 10) ^ (*(byte *)(param_1 + 10) ^ *(byte *)(param_2 + 10)) & 1;
  uVar4 = (*(uint *)((longlong)param_2 + 0x4c) ^ *(uint *)((longlong)param_1 + 0x4c)) & 0xf0ffffff ^
          *(uint *)((longlong)param_2 + 0x4c);
  *(uint *)((longlong)param_1 + 0x4c) = uVar4;
  return CONCAT71((uint7)(uint3)(uVar4 >> 8),1);
}



/* 140173d40  seNebulaCatalog::vfunction1  size=195 */

/* [analysis] engine; 195 bytes, 44 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seNebulaCatalog::vfunction1(seNebulaCatalog *this,undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *param_1 = *(undefined8 *)(param_2 + 8);
  param_1[1] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  param_1[2] = *(undefined8 *)(param_2 + 0x18);
  param_1[3] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  param_1[4] = *(undefined8 *)(param_2 + 0x28);
  param_1[5] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x40);
  param_1[6] = *(undefined8 *)(param_2 + 0x38);
  param_1[7] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x50);
  param_1[8] = *(undefined8 *)(param_2 + 0x48);
  param_1[9] = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x5c);
  uVar2 = *(undefined4 *)(param_2 + 0x60);
  uVar3 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0xb) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x6c);
  uVar2 = *(undefined4 *)(param_2 + 0x70);
  uVar3 = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)((longlong)param_1 + 100) = uVar1;
  *(undefined4 *)(param_1 + 0xd) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x6c) = uVar3;
  plVar5 = (longlong *)(param_2 + 0x78);
  if (param_1 + 0xe != plVar5) {
    if (7 < *(ulonglong *)(param_2 + 0x90)) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_140018ff0(param_1 + 0xe,plVar5,*(undefined8 *)(param_2 + 0x88));
  }
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(param_2 + 0xa0);
  *param_1 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(param_2 + 0xac);
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)(param_2 + 0xbc);
  return;
}



/* 140173e10  FUN_140173e10  size=284 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 284 bytes, 42 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_140173e10(void)

{
                    /* inlined constructor or destructor (approx location) for
                       seCatalog<seCatNebula> */
  DAT_140762730 = &seCatalog<seCatNebula>::vftable;
                    /* inlined constructor or destructor (approx location) for
                       seCatObject<seCatNebula> */
  PTR_vftable_140762750 = (undefined *)&seCatObject<seCatNebula>::vftable;
  FUN_140021810();
  _DAT_140762830 = 7;
  _DAT_140762828 = 0;
                    /* inlined constructor or destructor (approx location) for seNebulaCatalog */
  _DAT_140762848 = 0;
  DAT_140762730 = (seCatalog<seCatNebula>_vftable *)&seNebulaCatalog::vftable;
  uRam0000000140762820 = 0;
  _DAT_140762818 = 0;
  uRam0000000140762840 = 0;
  _DAT_140762838 = 0;
  uRam0000000140762860 = 0;
  _DAT_140762858 = 0;
  uRam0000000140762880 = 0;
  _DAT_140762878 = 0;
  _DAT_140762850 = 0xf;
  _DAT_140762868 = 0;
  _DAT_140762870 = 7;
  _DAT_140762888 = 0;
  _DAT_140762890 = 0xf;
  DAT_1407628a8 = 0;
  DAT_1407628b0 = 0;
  DAT_1407628b8 = 0;
  DAT_1407628c0 = 0;
  uRam00000001407628c8 = 0;
  _DAT_1407628d0 = 0;
  _DAT_1407628da = 1;
  _DAT_1407628f0 = 0;
  DAT_1407628f8 = 0;
  DAT_140762900 = 0;
  DAT_140762908 = 0;
  DAT_140762918 = 0;
  DAT_140762920 = 0;
  DAT_140762910 = 0;
  return &DAT_140762730;
}



/* 140173f30  seOrbitDEA::vfunction4  size=286 */

/* [analysis] engine; 286 bytes, 66 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitDEA::vfunction4(seOrbitDEA *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if (((this->seOrbitDEA_data).offset_0x238 != *param_2) ||
     ((this->seOrbitDEA_data).offset_0x240 != *puVar1)) {
    lVar3 = param_2[1];
    (this->seOrbitDEA_data).offset_0x238 = *param_2;
    (this->seOrbitDEA_data).offset_0x240 = lVar3;
    uVar6 = *puVar1 - DAT_140855488;
    uVar7 = (*param_2 - DAT_140855480) - 1;
    if (uVar6 <= *puVar1) {
      uVar7 = *param_2 - DAT_140855480;
    }
    uVar5 = uVar7;
    if (0x7fffffffffffffff < uVar7) {
      uVar6 = -uVar6;
      uVar5 = ~uVar7;
      if (uVar6 == 0) {
        uVar5 = uVar5 + 1;
      }
    }
    local_res8 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar5 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar5 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar7) {
      local_res8 = -local_res8;
    }
    local_res8 = local_res8 / 365250.0;
    FUN_140174190(this,&local_res8);
  }
  uVar4 = (this->seOrbitDEA_data).offset_0x268;
  uVar2 = (this->seOrbitDEA_data).offset_0x270;
  *param_1 = (this->seOrbitDEA_data).offset_0x260;
  param_1[1] = uVar4;
  param_1[2] = uVar2;
  return param_1;
}



/* 140174060  seOrbitDEA::vfunction3  size=286 */

/* [analysis] engine; 286 bytes, 66 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitDEA::vfunction3(seOrbitDEA *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if (((this->seOrbitDEA_data).offset_0x238 != *param_2) ||
     ((this->seOrbitDEA_data).offset_0x240 != *puVar1)) {
    lVar3 = param_2[1];
    (this->seOrbitDEA_data).offset_0x238 = *param_2;
    (this->seOrbitDEA_data).offset_0x240 = lVar3;
    uVar6 = *puVar1 - DAT_140855488;
    uVar7 = (*param_2 - DAT_140855480) - 1;
    if (uVar6 <= *puVar1) {
      uVar7 = *param_2 - DAT_140855480;
    }
    uVar5 = uVar7;
    if (0x7fffffffffffffff < uVar7) {
      uVar6 = -uVar6;
      uVar5 = ~uVar7;
      if (uVar6 == 0) {
        uVar5 = uVar5 + 1;
      }
    }
    local_res8 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar5 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar5 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar7) {
      local_res8 = -local_res8;
    }
    local_res8 = local_res8 / 365250.0;
    FUN_140174190(this,&local_res8);
  }
  uVar4 = (this->seOrbitDEA_data).offset_0x250;
  uVar2 = (this->seOrbitDEA_data).offset_0x258;
  *param_1 = (this->seOrbitDEA_data).offset_0x248;
  param_1[1] = uVar4;
  param_1[2] = uVar2;
  return param_1;
}



/* 140174190  FUN_140174190  size=266 */

/* [analysis] engine; 266 bytes, 66 instrs, 3 branches; callers: 2, callees: 3 */

void FUN_140174190(longlong param_1)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined8 local_res18;
  double local_res20;
  
  pdVar1 = (double *)(param_1 + 0x268);
  pdVar2 = (double *)(param_1 + 0x250);
  if (DAT_140762950 == '\0') {
    *pdVar2 = 4.84813681109536e-06;
    *(undefined8 *)(param_1 + 600) = 0;
    *(undefined8 *)(param_1 + 0x260) = 0;
    *pdVar1 = 0.0;
    *(undefined8 *)(param_1 + 0x270) = 0;
    *(undefined8 *)(param_1 + 0x278) = 0x3d711a8d3d8747e5;
    return;
  }
  FUN_1401742a0();
  local_res20 = *(double *)(param_1 + 0x210);
  dVar3 = *(double *)(param_1 + 0x70) / (local_res20 * local_res20 * local_res20);
  if (dVar3 < 0.0) {
    local_res18 = FUN_14014eb10();
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar3;
    auVar4 = sqrtpd(ZEXT416(0),auVar4);
    local_res18 = auVar4._0_8_;
  }
  FUN_1401ec3f0(local_res18,&local_res20,&local_res18,param_1 + 0x210,pdVar2,pdVar1);
  *pdVar2 = *pdVar2 * 4.84813681109536e-06;
  *(double *)(param_1 + 600) = *(double *)(param_1 + 600) * 4.84813681109536e-06;
  *(double *)(param_1 + 0x260) = *(double *)(param_1 + 0x260) * 4.84813681109536e-06;
  *pdVar1 = *pdVar1 * 5.611269457286296e-11;
  *(double *)(param_1 + 0x270) = *(double *)(param_1 + 0x270) * 5.611269457286296e-11;
  *(double *)(param_1 + 0x278) = *(double *)(param_1 + 0x278) * 5.611269457286296e-11;
  return;
}



/* 1401742a0  FUN_1401742a0  size=876 */

/* [analysis] engine; 876 bytes, 187 instrs, 8 branches; callers: 1, callees: 3 */

void FUN_1401742a0(longlong param_1,double *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int *piVar9;
  double *pdVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  undefined1 *puVar14;
  double *pdVar15;
  double *pdVar16;
  undefined8 *puVar17;
  int iVar18;
  double *pdVar19;
  double dVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  undefined1 auStack_120 [8];
  int local_118;
  longlong local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  
  pdVar15 = (double *)(param_1 + 0x210);
  puVar17 = (undefined8 *)(param_1 + 0x168);
  pdVar19 = (double *)(param_1 + 0x88);
  dVar3 = *param_2;
  dVar6 = dVar3 * dVar3;
  piVar9 = &DAT_140762980;
  if (DAT_140762978 != (int *)0x0) {
    piVar9 = DAT_140762978;
  }
  local_f8 = dVar3;
  iVar18 = 0;
  local_f0 = dVar6;
  iVar13 = *piVar9;
  dVar7 = dVar6 * dVar3;
  local_118 = iVar13;
  local_e8 = dVar7;
  dVar4 = dVar7 * dVar3;
  local_108 = dVar4;
  local_e0 = dVar4;
  local_d8 = dVar4 * dVar3;
  local_d0 = dVar4 * dVar3 * dVar3;
  do {
    while( true ) {
      dVar5 = 0.0;
      dVar20 = dVar3 * pdVar19[-1];
      *pdVar15 = dVar20;
      if (iVar18 == 1) {
        dVar20 = (double)FUN_1405eb340(dVar20,0x401921fb54442d18);
        *pdVar15 = dVar20;
      }
      dVar8 = local_108;
      local_100 = dVar20 + dVar6 * *pdVar19 + pdVar19[-2] + dVar7 * pdVar19[1] + dVar4 * pdVar19[2];
      *pdVar15 = local_100;
      pdVar16 = (double *)*puVar17;
      iVar11 = (int)((puVar17[1] - (longlong)pdVar16) / 0x90);
      if (iVar13 < iVar11) {
        iVar11 = iVar13;
      }
      local_110 = (longlong)iVar11;
      dVar20 = 0.0;
      if (0 < iVar11) {
        iVar13 = *(int *)(param_1 + 0x1f8);
        puVar14 = auStack_120 + -(longlong)pdVar16;
        do {
          dVar4 = pdVar16[4];
          dVar20 = pdVar16[0xb];
          if (1 < iVar13) {
            pdVar10 = pdVar16 + 5;
            uVar12 = (ulonglong)(iVar13 - 1);
            do {
              pdVar2 = (double *)(puVar14 + (longlong)pdVar10);
              pdVar1 = pdVar10 + 7;
              dVar22 = *pdVar10;
              pdVar10 = pdVar10 + 1;
              dVar20 = dVar20 + *pdVar2 * *pdVar1;
              dVar4 = dVar4 + *pdVar2 * dVar22;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
          }
          uVar21 = FUN_1405eb340(dVar8 * pdVar16[3] +
                                 dVar3 * *pdVar16 + 0.0 + dVar6 * pdVar16[1] + dVar7 * pdVar16[2],
                                 0x401921fb54442d18);
          dVar22 = (double)FUN_1405ed8d0();
          dVar23 = (double)FUN_1405ea080(uVar21);
          pdVar16 = pdVar16 + 0x12;
          puVar14 = puVar14 + -0x90;
          local_110 = local_110 + -1;
          dVar5 = dVar5 + dVar22 * dVar20 + dVar23 * dVar4;
        } while (local_110 != 0);
        iVar13 = local_118;
        dVar4 = local_108;
        dVar20 = dVar5;
      }
      if (iVar18 != 1) break;
      uVar21 = FUN_1405eb340(dVar20 * 4.84813681109536e-06 + *(double *)(param_1 + 0x218),
                             0x401921fb54442d18);
      iVar18 = 2;
      *(undefined8 *)(param_1 + 0x218) = uVar21;
      pdVar15 = pdVar15 + 1;
      pdVar19 = pdVar19 + 5;
      puVar17 = puVar17 + 3;
    }
    iVar18 = iVar18 + 1;
    pdVar19 = pdVar19 + 5;
    puVar17 = puVar17 + 3;
    *pdVar15 = local_100 + dVar20;
    pdVar15 = pdVar15 + 1;
  } while (iVar18 < 6);
  return;
}



/* 140174620  FUN_140174620  size=462 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 462 bytes, 123 instrs, 17 branches; api: Ordinal_68 (ZLIBWAPI.DLL);
   callers: 1, callees: 3 */

ulonglong FUN_140174620(longlong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong _ElementSize;
  int *piVar5;
  undefined8 *puVar6;
  undefined1 auStack_68 [32];
  int local_48 [6];
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_68;
  uVar1 = *(uint *)(param_2 + 0x20);
  uVar4 = (ulonglong)uVar1;
  if (uVar1 != 0) {
    if (uVar1 == 2) {
      iVar2 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(*(longlong *)(param_2 + 0x50) + 0x38) +
                          (longlong)*(int *)(param_2 + 0x4c) * 8),local_48,0x18);
      uVar4 = (ulonglong)(longlong)iVar2 / 0x18;
    }
    else {
      if (uVar1 != 1) goto LAB_1401747cb;
      uVar4 = fread(local_48,0x18,1,*(FILE **)(param_2 + 0x30));
    }
    if (uVar4 == 1) {
      uVar1 = *(uint *)(param_2 + 0x20);
      uVar4 = (ulonglong)uVar1;
      if (uVar1 != 0) {
        if (uVar1 == 2) {
          iVar2 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(*(longlong *)(param_2 + 0x50) + 0x38) +
                              (longlong)*(int *)(param_2 + 0x4c) * 8),param_1 + 0x78,0xf0);
          uVar4 = (ulonglong)(longlong)iVar2 / 0xf0;
        }
        else {
          if (uVar1 != 1) goto LAB_1401747cb;
          uVar4 = fread((void *)(param_1 + 0x78),0xf0,1,*(FILE **)(param_2 + 0x30));
        }
        if (uVar4 == 1) {
          iVar2 = 0;
          piVar5 = local_48;
          puVar6 = (undefined8 *)(param_1 + 0x168);
          while( true ) {
            FUN_140021bd0(param_1 + ((longlong)iVar2 + 0xf) * 0x18,(longlong)*piVar5);
            uVar1 = *(uint *)(param_2 + 0x20);
            uVar4 = (ulonglong)uVar1;
            _ElementSize = (longlong)*piVar5 * 0x90;
            if (uVar1 == 0) break;
            if (uVar1 == 2) {
              iVar3 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(*(longlong *)(param_2 + 0x50) + 0x38) +
                                  (longlong)*(int *)(param_2 + 0x4c) * 8),(void *)*puVar6,
                                 _ElementSize & 0xffffffff);
              uVar4 = (ulonglong)(longlong)iVar3 / _ElementSize;
            }
            else {
              if (uVar1 != 1) break;
              uVar4 = fread((void *)*puVar6,_ElementSize,1,*(FILE **)(param_2 + 0x30));
            }
            if (uVar4 != 1) break;
            iVar2 = iVar2 + 1;
            puVar6 = puVar6 + 3;
            piVar5 = piVar5 + 1;
            if (5 < iVar2) {
              return 1;
            }
          }
        }
      }
    }
  }
LAB_1401747cb:
  return uVar4 & 0xffffffffffffff00;
}



/* 140174800  FUN_140174800  size=467 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 467 bytes, 118 instrs, 11 branches; callers: 1, callees: 2 */

ulonglong FUN_140174800(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 auStack_48 [32];
  int local_28 [6];
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_48;
  plVar4 = (longlong *)(param_1 + 0x168);
  local_28[0] = (int)((*(longlong *)(param_1 + 0x170) - *plVar4) / 0x90);
  local_28[1] = (int)((*(longlong *)(param_1 + 0x188) - *(longlong *)(param_1 + 0x180)) / 0x90);
  local_28[2] = (int)((*(longlong *)(param_1 + 0x1a0) - *(longlong *)(param_1 + 0x198)) / 0x90);
  local_28[3] = (int)((*(longlong *)(param_1 + 0x1b8) - *(longlong *)(param_1 + 0x1b0)) / 0x90);
  local_28[4] = (int)((*(longlong *)(param_1 + 0x1d0) - *(longlong *)(param_1 + 0x1c8)) / 0x90);
  local_28[5] = (int)((*(longlong *)(param_1 + 0x1e8) - *(longlong *)(param_1 + 0x1e0)) / 0x90);
  uVar1 = *(uint *)(param_2 + 0x20);
  uVar2 = (ulonglong)uVar1;
  if (((uVar1 != 0) && (uVar1 == 1)) &&
     (uVar2 = FUN_140141128(local_28,0x18,1,*(undefined8 *)(param_2 + 0x30)), uVar2 == 1)) {
    uVar1 = *(uint *)(param_2 + 0x20);
    uVar2 = (ulonglong)uVar1;
    if (((uVar1 != 0) && (uVar1 == 1)) &&
       (uVar2 = FUN_140141128(param_1 + 0x78,0xf0,1,*(undefined8 *)(param_2 + 0x30)), uVar2 == 1)) {
      lVar3 = 0;
      while( true ) {
        uVar1 = *(uint *)(param_2 + 0x20);
        uVar2 = (ulonglong)uVar1;
        if (((uVar1 == 0) || (uVar1 != 1)) ||
           (uVar2 = FUN_140141128(*plVar4,(longlong)local_28[lVar3] * 0x90,1,
                                  *(undefined8 *)(param_2 + 0x30)), uVar2 != 1)) break;
        lVar3 = lVar3 + 1;
        plVar4 = plVar4 + 3;
        if (5 < lVar3) {
          return 1;
        }
      }
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 1401749e0  FUN_1401749e0  size=2027 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2027 bytes, 506 instrs, 51 branches; api: FUN_14014aa00; text: "_Secular.DAT"
   "INITIALIZING ENGINE:  Loading DEA ephemerides for %S " "_Element"; callers: 8, callees: 12 */

undefined8 FUN_1401749e0(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  undefined8 ****ppppuVar5;
  longlong *plVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_1e8 [32];
  undefined1 **local_1b8;
  undefined1 *local_1a8;
  undefined1 *local_1a0;
  undefined *local_198;
  undefined *local_190;
  undefined *local_188;
  undefined *local_180;
  undefined8 ****local_178;
  undefined8 uStack_170;
  ulonglong local_168;
  ulonglong local_160;
  longlong local_158;
  longlong lStack_150;
  longlong local_148;
  ulonglong uStack_140;
  ulonglong local_138 [4];
  undefined1 local_118;
  undefined7 uStack_117;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 local_e8;
  ulonglong uStack_e0;
  longlong local_d8 [8];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_1e8;
  local_138[0] = 0;
  local_138[1] = 0;
  local_138[2] = 0;
  local_138[3] = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(char *)(param_2 + lVar11) != '\0');
  FUN_14001ae90(local_138);
  lVar11 = DAT_140d94aa8;
  if (0x7fffffffffffffffU - DAT_140d94aa8 < 0xe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar12 = &DAT_140d94a98;
  if (0xf < DAT_140d94ab0) {
    puVar12 = DAT_140d94a98;
  }
  local_178 = (undefined8 ****)0x0;
  uStack_170 = 0;
  uVar1 = DAT_140d94aa8 + 0xe;
  uVar9 = 0xf;
  ppppuVar5 = &local_178;
  if (0xf < uVar1) {
    uVar9 = uVar1 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
    local_178 = ppppuVar5;
  }
  local_168 = uVar1;
  local_160 = uVar9;
  FUN_1405f3b80(ppppuVar5,puVar12,lVar11);
  *(undefined8 *)((longlong)ppppuVar5 + lVar11) = 0x442f313334414544;
  *(undefined4 *)((longlong)ppppuVar5 + lVar11 + 8) = 0x33344145;
  *(undefined2 *)((longlong)ppppuVar5 + lVar11 + 0xc) = 0x5f31;
  *(undefined1 *)((longlong)ppppuVar5 + uVar1) = 0;
  FUN_140019250(&local_118);
  plVar6 = (longlong *)FUN_14001a5f0(&local_118,"_Secular.DAT");
  uVar14 = (undefined4)*plVar6;
  local_158 = *plVar6;
  lStack_150 = plVar6[1];
  local_148 = plVar6[2];
  uStack_140 = plVar6[3];
  plVar6[2] = 0;
  plVar6[3] = 0xf;
  *(undefined1 *)plVar6 = 0;
  if (0xf < uStack_100) {
    if (0xfff < uStack_100 + 1) {
      if (0x1f < (CONCAT71(uStack_117,local_118) -
                 *(longlong *)(CONCAT71(uStack_117,local_118) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    uVar14 = thunk_FUN_14014aa00();
  }
  local_108 = 0;
  uStack_100 = 0xf;
  local_118 = 0;
  if (0xf < local_160) {
    if (0xfff < local_160 + 1) {
      if (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    uVar14 = thunk_FUN_14014aa00();
  }
  if (0xf < local_138[3]) {
    if (0xfff < local_138[3] + 1) {
      if (0x1f < (local_138[0] - *(longlong *)(local_138[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    uVar14 = thunk_FUN_14014aa00();
  }
  cVar4 = FUN_140297340(uVar14,&local_158);
  if (cVar4 != '\0') {
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Loading DEA ephemerides for %S\n");
    cVar4 = FUN_140175940(param_1,&local_158);
    if (cVar4 != '\0') {
      puVar8 = &DAT_14068024c;
      local_1a8 = &DAT_14068024c;
      local_1a0 = &DAT_140680250;
      local_198 = &DAT_140680254;
      local_190 = &DAT_140680258;
      local_188 = &DAT_14068025c;
      local_180 = &DAT_140680260;
      iVar13 = 0;
      local_1b8 = &local_1a8;
      while( true ) {
        local_d8[4] = 0;
        local_d8[5] = 0;
        local_d8[6] = 0;
        local_d8[7] = 0;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (puVar8[lVar11] != '\0');
        FUN_14001ae90(local_d8 + 4);
        local_d8[0] = 0;
        local_d8[1] = 0;
        local_d8[2] = 0;
        local_d8[3] = 0;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (*(char *)(param_2 + lVar11) != '\0');
        FUN_14001ae90(local_d8,param_2);
        lVar11 = DAT_140d94aa8;
        if (0x7fffffffffffffffU - DAT_140d94aa8 < 0xe) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        puVar12 = &DAT_140d94a98;
        if (0xf < DAT_140d94ab0) {
          puVar12 = DAT_140d94a98;
        }
        local_178 = (undefined8 ****)0x0;
        uStack_170 = 0;
        uVar1 = DAT_140d94aa8 + 0xe;
        uVar9 = 0xf;
        ppppuVar5 = &local_178;
        if (0xf < uVar1) {
          uVar9 = uVar1 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (uVar9 < 0x16) {
              uVar9 = 0x16;
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
          local_178 = ppppuVar5;
        }
        local_168 = uVar1;
        local_160 = uVar9;
        FUN_1405f3b80(ppppuVar5,puVar12,lVar11);
        *(undefined8 *)(lVar11 + (longlong)ppppuVar5) = 0x442f313334414544;
        *(undefined4 *)(lVar11 + 8 + (longlong)ppppuVar5) = 0x33344145;
        *(undefined2 *)(lVar11 + 0xc + (longlong)ppppuVar5) = 0x5f31;
        *(undefined1 *)((longlong)ppppuVar5 + uVar1) = 0;
        FUN_140019250(&local_f8);
        puVar7 = (undefined4 *)FUN_14001a5f0(&local_f8,"_Element",8);
        local_98 = *puVar7;
        uStack_94 = puVar7[1];
        uStack_90 = puVar7[2];
        uStack_8c = puVar7[3];
        local_88 = puVar7[4];
        uStack_84 = puVar7[5];
        uStack_80 = puVar7[6];
        uStack_7c = puVar7[7];
        *(undefined8 *)(puVar7 + 4) = 0;
        *(undefined8 *)(puVar7 + 6) = 0xf;
        *(undefined1 *)puVar7 = 0;
        FUN_140019250(local_138,local_88,&local_98);
        plVar6 = (longlong *)FUN_14001a5f0(local_138,&DAT_140680264);
        lVar11 = *plVar6;
        lVar2 = plVar6[1];
        lVar3 = plVar6[2];
        uVar1 = plVar6[3];
        plVar6[2] = 0;
        plVar6[3] = 0xf;
        *(undefined1 *)plVar6 = 0;
        uVar14 = extraout_XMM0_Da;
        if (0xf < uStack_140) {
          if (0xfff < uStack_140 + 1) {
            if (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          uVar14 = thunk_FUN_14014aa00();
        }
        local_158 = lVar11;
        lStack_150 = lVar2;
        local_148 = lVar3;
        uStack_140 = uVar1;
        if (0xf < local_138[3]) {
          if (0xfff < local_138[3] + 1) {
            if (0x1f < (local_138[0] - *(longlong *)(local_138[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          uVar14 = thunk_FUN_14014aa00();
        }
        local_138[2] = 0;
        local_138[3] = 0xf;
        local_138[0] = local_138[0] & 0xffffffffffffff00;
        if (0xf < CONCAT44(uStack_7c,uStack_80)) {
          if (0xfff < CONCAT44(uStack_7c,uStack_80) + 1) {
            if (0x1f < (CONCAT44(uStack_94,local_98) -
                       *(longlong *)(CONCAT44(uStack_94,local_98) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          uVar14 = thunk_FUN_14014aa00();
        }
        if (0xf < uStack_e0) {
          if (0xfff < uStack_e0 + 1) {
            if (0x1f < (CONCAT71(uStack_f7,local_f8) -
                       *(longlong *)(CONCAT71(uStack_f7,local_f8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          uVar14 = thunk_FUN_14014aa00();
        }
        local_e8 = 0;
        uStack_e0 = 0xf;
        local_f8 = 0;
        if (0xf < local_160) {
          if (0xfff < local_160 + 1) {
            if (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1]))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          uVar14 = thunk_FUN_14014aa00();
        }
        if (0xf < (ulonglong)local_d8[3]) {
          if (0xfff < local_d8[3] + 1U) {
            if (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          uVar14 = thunk_FUN_14014aa00();
        }
        if (0xf < (ulonglong)local_d8[7]) {
          if (0xfff < local_d8[7] + 1U) {
            if (0x1f < (local_d8[4] - *(longlong *)(local_d8[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          uVar14 = thunk_FUN_14014aa00();
        }
        cVar4 = FUN_140297340(uVar14,&local_158);
        if (cVar4 == '\0') goto LAB_140175073;
        cVar4 = FUN_1401751e0(param_1,&local_158);
        if (cVar4 == '\0') goto LAB_140175073;
        iVar13 = iVar13 + 1;
        local_1b8 = local_1b8 + 1;
        if (5 < iVar13) break;
        puVar8 = *local_1b8;
      }
      uVar10 = 1;
      goto LAB_140175075;
    }
  }
LAB_140175073:
  uVar10 = 0;
LAB_140175075:
  if (0xf < uStack_140) {
    if (0xfff < uStack_140 + 1) {
      if (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar10;
}



/* 1401751e0  FUN_1401751e0  size=1868 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1868 bytes, 475 instrs, 70 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_1401411cc, FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62
   (ZLIBWAPI.DLL); text: "Loading "%s" " "Line is too long (max length = %i bytes) " "%*d %lf %lf
   %lf %lf %3*d%3*d%3*d%3*d%3*d%3*d%3*d%3*d %lf %lf %lf %lf %..." "%*d %lf %lf %lf %lf %*d %lf %lf
   %lf %lf %lf %lf %lf %lf %lf %lf %lf %l..." "seFile::ReadLine(): Can't allocate the buffer "
   "seFile::ReadLine(): Can't resize the buffer "; callers: 1, callees: 14 */

undefined8 FUN_1401751e0(longlong param_1,undefined8 param_2,int param_3)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined8 ****ppppuVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong lVar12;
  bool bVar13;
  undefined1 auStackY_5f8 [32];
  undefined8 ****local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  ulonglong uStack_540;
  ulonglong local_538;
  undefined8 local_528;
  undefined8 local_520;
  undefined8 local_518;
  undefined8 local_510;
  longlong local_508;
  longlong local_500;
  undefined8 local_4f8;
  uint local_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined8 uStack_460;
  char local_458 [1024];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_5f8;
  uStack_550 = 0;
  local_548 = 0;
  uStack_540 = 0xf;
  local_558 = (undefined8 ****)0x0;
  local_538 = 0;
  local_528 = 0;
  local_520 = DAT_140d946d8;
  local_518 = DAT_140d946d8;
  local_500 = 0;
  local_4f8 = 0x27ff;
  local_4f0 = 0xffffffff;
  local_510 = 0;
  local_508 = 0;
  cVar2 = FUN_1402974f0(&local_558);
  if (cVar2 == '\0') {
    iVar9 = (int)local_538;
LAB_140175827:
    uVar11 = 0;
  }
  else {
    ppppuVar6 = &local_558;
    if (0xf < uStack_540) {
      ppppuVar6 = local_558;
    }
    FUN_14029dec0("Loading \"%s\"\n",ppppuVar6);
    while ((int)local_538 != 0) {
      if ((int)local_538 == 2) {
        iVar9 = (int)local_538;
        if (local_4f8._4_4_ < local_4f0) {
          if (local_500 == 0) {
            if ((uint)local_4f8 < 0x400) {
              local_4f8._0_4_ = 0x400;
            }
            local_500 = FUN_1400ca748((uint)local_4f8 + 1,&PTR_14062d8a0);
            if (local_500 != 0) {
              *(undefined1 *)((local_4f8 & 0xffffffff) + local_500) = 0;
              local_4f8 = CONCAT44((uint)local_4f8,(uint)local_4f8);
              local_4f0 = 0xffffffff;
              local_510 = local_510 & 0xffffffff00000000;
              uVar7 = (uint)local_4f8;
              goto LAB_14017531d;
            }
            pcVar5 = "seFile::ReadLine(): Can\'t allocate the buffer\n";
          }
          else {
            uVar7 = (uint)local_4f8;
LAB_14017531d:
            if (0x3ff < uVar7) {
              if ((ulonglong)uVar7 < (ulonglong)local_4f8._4_4_ + 0x400) {
                uVar8 = uVar7 - local_4f8._4_4_;
                if (uVar8 != 0) {
                  if (uVar8 != 0) {
                    if ((local_500 == 0) || ((ulonglong)local_4f8._4_4_ + local_500 == 0)) {
                      puVar4 = (undefined4 *)FUN_140140488();
                      *puVar4 = 0x16;
                      FUN_14012fb04();
                    }
                    else if ((ulonglong)uVar7 < (ulonglong)uVar8) {
                      puVar4 = (undefined4 *)FUN_140140488();
                      *puVar4 = 0x22;
                      FUN_14012fb04();
                    }
                    else {
                      FUN_1405f3b80(local_500);
                    }
                  }
                }
                uVar7 = local_4f8._4_4_;
                local_4f8 = local_4f8 & 0xffffffff;
                uVar3 = Ordinal_68(*(undefined8 *)
                                    (*(longlong *)(local_508 + 0x38) + (longlong)local_510._4_4_ * 8
                                    ),(ulonglong)uVar8 + local_500);
                if ((int)uVar3 < 1) goto LAB_1401756fd;
                if (uVar3 < uVar7) {
                  local_4f0 = uVar3 + uVar8;
                  *(undefined1 *)((ulonglong)local_4f0 + local_500) = 0;
                }
              }
              iVar9 = 0;
              pcVar5 = (char *)((local_4f8 >> 0x20) + local_500);
              cVar2 = *pcVar5;
              while ((cVar2 != '\0' && (cVar2 != '\n'))) {
                pcVar5 = pcVar5 + 1;
                iVar9 = iVar9 + 1;
                cVar2 = *pcVar5;
              }
              uVar10 = (ulonglong)(iVar9 + 1U);
              if (0x3ff < iVar9 + 1U) {
                uVar10 = 0x400;
                ppppuVar6 = &local_558;
                if (0xf < uStack_540) {
                  ppppuVar6 = local_558;
                }
                FUN_14029ddb0(ppppuVar6,local_510 & 0xffffffff);
              }
              iVar9 = (int)uVar10;
              lVar12 = (local_4f8 >> 0x20) + local_500;
              if (iVar9 != 0) {
                if ((lVar12 != 0) && (uVar10 < 0x401)) {
                  FUN_1405f3b80(local_458,lVar12);
                  local_458[uVar10 - 1] = '\0';
                  local_510 = CONCAT44(local_510._4_4_,(int)local_510 + 1);
                  local_4f8 = CONCAT44(local_4f8._4_4_ + iVar9,(uint)local_4f8);
                  goto LAB_1401754be;
                }
                FUN_1405f43a0(local_458,0);
                if (lVar12 == 0) {
                  puVar4 = (undefined4 *)FUN_140140488();
                  *puVar4 = 0x16;
                }
                else {
                  if (uVar10 < 0x401) goto LAB_140175489;
                  puVar4 = (undefined4 *)FUN_140140488();
                  *puVar4 = 0x22;
                }
                FUN_14012fb04();
              }
LAB_140175489:
              local_458[uVar10 - 1] = '\0';
              local_510 = CONCAT44(local_510._4_4_,(int)local_510 + 1);
              local_4f8 = CONCAT44(local_4f8._4_4_ + iVar9,(uint)local_4f8);
              goto LAB_1401754be;
            }
            pcVar5 = "seFile::ReadLine(): Can\'t resize the buffer\n";
          }
          FUN_14029dca0(pcVar5);
LAB_1401756fd:
          goto LAB_140175700;
        }
LAB_140175708:
        if (local_500 != 0) {
          thunk_FUN_14014aa00(local_500);
          iVar9 = (int)local_538;
        }
        local_500 = 0;
        local_4f8 = local_4f8 & 0xffffffff;
        uVar10 = local_510 >> 0x20;
        local_510 = local_510 & 0xffffffff00000000;
        if (iVar9 == 2) {
          if ((local_508 != 0) &&
             (iVar9 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_508 + 0x38) + (longlong)(int)uVar10 * 8)),
             iVar9 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_508 + 0x38) + (longlong)local_510._4_4_ * 8));
          }
        }
        else if (iVar9 == 1) {
          FUN_1401405fc(local_528);
        }
        local_508 = 0;
        local_538 = local_538 & 0xffffffff00000000;
        local_528 = 0;
        break;
      }
      if ((int)local_538 != 1) {
LAB_140175700:
        iVar9 = (int)local_538;
        if ((int)local_538 != 0) goto LAB_140175708;
        break;
      }
      local_510 = CONCAT44(local_510._4_4_,(int)local_510 + 1);
      lVar12 = thunk_FUN_1401411cc(local_458,0x400);
      if (lVar12 == 0) goto LAB_1401756fd;
LAB_1401754be:
      if (8 < (int)local_510) {
        pcVar5 = local_458;
        cVar2 = local_458[0];
        while (cVar2 != '\0') {
          if (cVar2 == 'D') {
            *pcVar5 = 'E';
          }
          pcVar5 = pcVar5 + 1;
          cVar2 = *pcVar5;
        }
        uStack_460 = 0;
        local_498 = 0;
        if (*(int *)(param_1 + 0x1f8) == 6) {
          iVar9 = FUN_140022220(local_458,
                                "%*d %lf %lf %lf %lf %3*d%3*d%3*d%3*d%3*d%3*d%3*d%3*d %lf %lf %lf %lf %lf %lf %lf %lf %lf %lf %lf %lf"
                               );
          bVar13 = iVar9 == 0x10;
        }
        else {
          iVar9 = FUN_140022220(local_458,
                                "%*d %lf %lf %lf %lf %*d %lf %lf %lf %lf %lf %lf %lf %lf %lf %lf %lf %lf %lf %lf"
                               );
          bVar13 = iVar9 == 0x12;
        }
        if (!bVar13) {
          iVar9 = 0;
          if ((int)local_538 != 0) {
            if (local_500 != 0) {
              thunk_FUN_14014aa00(local_500);
            }
            local_500 = 0;
            local_4f8 = local_4f8 & 0xffffffff;
            uVar10 = local_510 >> 0x20;
            local_510 = local_510 & 0xffffffff00000000;
            if ((int)local_538 == 2) {
              if ((local_508 != 0) &&
                 (iVar9 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_508 + 0x38) + (longlong)(int)uVar10 * 8))
                 , iVar9 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_508 + 0x38) + (longlong)local_510._4_4_ * 8));
              }
            }
            else if ((int)local_538 == 1) {
              FUN_1401405fc(local_528);
            }
            local_508 = 0;
            local_538 = local_538 & 0xffffffff00000000;
            local_528 = 0;
            iVar9 = 0;
          }
          goto LAB_140175827;
        }
        lVar12 = param_1 + ((longlong)param_3 + 0xf) * 0x18;
        puVar1 = *(undefined8 **)(lVar12 + 8);
        if (puVar1 == *(undefined8 **)(lVar12 + 0x10)) {
          FUN_140021d40();
        }
        else {
          *puVar1 = local_4e8;
          puVar1[1] = uStack_4e0;
          puVar1[2] = local_4d8;
          puVar1[3] = uStack_4d0;
          puVar1[4] = local_4c8;
          puVar1[5] = uStack_4c0;
          puVar1[6] = local_4b8;
          puVar1[7] = uStack_4b0;
          puVar1[8] = local_4a8;
          puVar1[9] = uStack_4a0;
          puVar1[10] = local_498;
          puVar1[0xb] = uStack_490;
          puVar1[0xc] = local_488;
          puVar1[0xd] = uStack_480;
          puVar1[0xe] = local_478;
          puVar1[0xf] = uStack_470;
          *(undefined4 *)(puVar1 + 0x10) = local_468;
          *(undefined4 *)((longlong)puVar1 + 0x84) = uStack_464;
          *(undefined4 *)(puVar1 + 0x11) = (undefined4)uStack_460;
          *(undefined4 *)((longlong)puVar1 + 0x8c) = uStack_460._4_4_;
          *(longlong *)(lVar12 + 8) = *(longlong *)(lVar12 + 8) + 0x90;
        }
      }
    }
    iVar9 = 0;
    uVar11 = 1;
  }
  if ((iVar9 != 0) && (iVar9 != 0)) {
    if (local_500 != 0) {
      thunk_FUN_14014aa00(local_500);
      iVar9 = (int)local_538;
    }
    local_500 = 0;
    local_4f8 = local_4f8 & 0xffffffff;
    uVar10 = local_510 >> 0x20;
    local_510 = local_510 & 0xffffffff00000000;
    if (iVar9 == 2) {
      if ((local_508 != 0) &&
         (iVar9 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_508 + 0x38) + (longlong)(int)uVar10 * 8)),
         iVar9 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_508 + 0x38) + (longlong)local_510._4_4_ * 8))
        ;
      }
    }
    else if (iVar9 == 1) {
      FUN_1401405fc(local_528);
    }
    local_508 = 0;
    local_538 = local_538 & 0xffffffff00000000;
    local_528 = 0;
  }
  if (0xf < uStack_540) {
    if ((0xfff < uStack_540 + 1) &&
       (0x1f < (ulonglong)((longlong)local_558 + (-8 - (longlong)local_558[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar11;
}



/* 140175940  FUN_140175940  size=2617 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 2617 bytes, 708 instrs, 131 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_1401411cc, FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62
   (ZLIBWAPI.DLL); text: "Loading "%s" " "seFile::ReadLine(): Can't allocate the buffer "
   "seFile::ReadLine(): Can't resize the buffer " "Line is too long (max length = %i bytes) " "%lf
   %lf %lf %lf %lf"; callers: 1, callees: 13 */

undefined8 FUN_140175940(longlong param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined8 ****ppppuVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  bool bVar14;
  undefined1 auStackY_1f8 [32];
  undefined8 ****local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  longlong local_168;
  longlong local_160;
  undefined8 local_158;
  uint local_150;
  char acStack_149 [257];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_1f8;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0xf;
  local_1b8 = (undefined8 ****)0x0;
  local_198 = 0;
  local_188 = 0;
  local_180 = DAT_140d946d8;
  local_178 = DAT_140d946d8;
  local_160 = 0;
  local_158 = 0x27ff;
  local_150 = 0xffffffff;
  local_170 = 0;
  local_168 = 0;
  cVar1 = FUN_1402974f0(&local_1b8);
  if (cVar1 == '\0') {
    iVar3 = (int)local_198;
LAB_140176277:
    uVar12 = 0;
    goto LAB_14017627b;
  }
  ppppuVar7 = &local_1b8;
  if (0xf < uStack_1a0) {
    ppppuVar7 = local_1b8;
  }
  FUN_14029dec0("Loading \"%s\"\n",ppppuVar7);
  *(undefined8 *)(param_1 + 0x200) = 0;
  if ((int)local_198 != 0) {
    if ((int)local_198 == 2) {
      if (local_158._4_4_ < local_150) {
        if (local_160 == 0) {
          if ((uint)local_158 < 0x100) {
            local_158._0_4_ = 0x100;
          }
          local_160 = FUN_1400ca748((uint)local_158 + 1,&PTR_14062d8a0);
          if (local_160 == 0) {
            FUN_14029dca0("seFile::ReadLine(): Can\'t allocate the buffer\n");
            goto LAB_140175c08;
          }
          *(undefined1 *)((local_158 & 0xffffffff) + local_160) = 0;
          local_158 = CONCAT44((uint)local_158,(uint)local_158);
          local_150 = 0xffffffff;
          local_170 = local_170 & 0xffffffff00000000;
          uVar8 = (uint)local_158;
        }
        else {
          uVar8 = (uint)local_158;
        }
        if (uVar8 < 0x100) {
          FUN_14029dca0("seFile::ReadLine(): Can\'t resize the buffer\n");
        }
        else {
          if ((ulonglong)uVar8 < (ulonglong)local_158._4_4_ + 0x100) {
            uVar9 = uVar8 - local_158._4_4_;
            if (uVar9 != 0) {
              if (uVar9 != 0) {
                if ((local_160 == 0) || ((ulonglong)local_158._4_4_ + local_160 == 0)) {
                  puVar4 = (undefined4 *)FUN_140140488();
                  *puVar4 = 0x16;
                  FUN_14012fb04();
                }
                else if ((ulonglong)uVar8 < (ulonglong)uVar9) {
                  puVar4 = (undefined4 *)FUN_140140488();
                  *puVar4 = 0x22;
                  FUN_14012fb04();
                }
                else {
                  FUN_1405f3b80(local_160);
                }
              }
            }
            uVar8 = local_158._4_4_;
            local_158 = local_158 & 0xffffffff;
            uVar2 = Ordinal_68(*(undefined8 *)
                                (*(longlong *)(local_168 + 0x38) + (longlong)local_170._4_4_ * 8),
                               (ulonglong)uVar9 + local_160,uVar8);
            if ((int)uVar2 < 1) goto LAB_140175c08;
            if (uVar2 < uVar8) {
              local_150 = uVar2 + uVar9;
              *(undefined1 *)((ulonglong)local_150 + local_160) = 0;
            }
          }
          iVar3 = 0;
          pcVar5 = (char *)((local_158 >> 0x20) + local_160);
          cVar1 = *pcVar5;
          while ((cVar1 != '\0' && (cVar1 != '\n'))) {
            pcVar5 = pcVar5 + 1;
            iVar3 = iVar3 + 1;
            cVar1 = *pcVar5;
          }
          uVar11 = (ulonglong)(iVar3 + 1U);
          if (0xff < iVar3 + 1U) {
            uVar11 = 0x100;
            ppppuVar7 = &local_1b8;
            if (0xf < uStack_1a0) {
              ppppuVar7 = local_1b8;
            }
            FUN_14029ddb0(ppppuVar7,local_170 & 0xffffffff,
                          "Line is too long (max length = %i bytes)\n");
          }
          lVar13 = (local_158 >> 0x20) + local_160;
          if ((int)uVar11 != 0) {
            if ((lVar13 == 0) || (0x100 < uVar11)) {
              FUN_1405f43a0(acStack_149 + 1,0,0x100);
              if (lVar13 == 0) {
                puVar4 = (undefined4 *)FUN_140140488();
                *puVar4 = 0x16;
              }
              else {
                if (uVar11 < 0x101) goto LAB_140175bf6;
                puVar4 = (undefined4 *)FUN_140140488();
                *puVar4 = 0x22;
              }
              FUN_14012fb04();
            }
            else {
              FUN_1405f3b80(acStack_149 + 1,lVar13,uVar11);
            }
          }
LAB_140175bf6:
          acStack_149[uVar11] = '\0';
          local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
          local_158 = CONCAT44(local_158._4_4_ + (int)uVar11,(uint)local_158);
        }
      }
    }
    else if ((int)local_198 == 1) {
      local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
      thunk_FUN_1401411cc(acStack_149 + 1,0x100,local_188);
    }
  }
LAB_140175c08:
  FUN_140022220(acStack_149 + 1,&DAT_1406800e0,param_1 + 0x200);
  *(undefined8 *)(param_1 + 0x208) = 0;
  if ((int)local_198 != 0) {
    if ((int)local_198 == 2) {
      if (local_158._4_4_ < local_150) {
        if (local_160 == 0) {
          if ((uint)local_158 < 0x100) {
            local_158._0_4_ = 0x100;
          }
          local_160 = FUN_1400ca748((uint)local_158 + 1,&PTR_14062d8a0);
          if (local_160 == 0) {
            FUN_14029dca0("seFile::ReadLine(): Can\'t allocate the buffer\n");
            goto LAB_140175e69;
          }
          *(undefined1 *)((local_158 & 0xffffffff) + local_160) = 0;
          local_158 = CONCAT44((uint)local_158,(uint)local_158);
          local_150 = 0xffffffff;
          local_170 = local_170 & 0xffffffff00000000;
          uVar8 = (uint)local_158;
        }
        else {
          uVar8 = (uint)local_158;
        }
        if (uVar8 < 0x100) {
          FUN_14029dca0("seFile::ReadLine(): Can\'t resize the buffer\n");
        }
        else {
          if ((ulonglong)uVar8 < (ulonglong)local_158._4_4_ + 0x100) {
            uVar9 = uVar8 - local_158._4_4_;
            if (uVar9 != 0) {
              if (uVar9 != 0) {
                if ((local_160 == 0) || ((ulonglong)local_158._4_4_ + local_160 == 0)) {
                  puVar4 = (undefined4 *)FUN_140140488();
                  *puVar4 = 0x16;
                  FUN_14012fb04();
                }
                else if ((ulonglong)uVar8 < (ulonglong)uVar9) {
                  puVar4 = (undefined4 *)FUN_140140488();
                  *puVar4 = 0x22;
                  FUN_14012fb04();
                }
                else {
                  FUN_1405f3b80(local_160);
                }
              }
            }
            uVar8 = local_158._4_4_;
            local_158 = local_158 & 0xffffffff;
            uVar2 = Ordinal_68(*(undefined8 *)
                                (*(longlong *)(local_168 + 0x38) + (longlong)local_170._4_4_ * 8),
                               (ulonglong)uVar9 + local_160,uVar8);
            if ((int)uVar2 < 1) goto LAB_140175e69;
            if (uVar2 < uVar8) {
              local_150 = uVar2 + uVar9;
              *(undefined1 *)((ulonglong)local_150 + local_160) = 0;
            }
          }
          iVar3 = 0;
          pcVar5 = (char *)((local_158 >> 0x20) + local_160);
          cVar1 = *pcVar5;
          while ((cVar1 != '\0' && (cVar1 != '\n'))) {
            pcVar5 = pcVar5 + 1;
            iVar3 = iVar3 + 1;
            cVar1 = *pcVar5;
          }
          uVar11 = (ulonglong)(iVar3 + 1U);
          if (0xff < iVar3 + 1U) {
            uVar11 = 0x100;
            ppppuVar7 = &local_1b8;
            if (0xf < uStack_1a0) {
              ppppuVar7 = local_1b8;
            }
            FUN_14029ddb0(ppppuVar7,local_170 & 0xffffffff,
                          "Line is too long (max length = %i bytes)\n");
          }
          iVar3 = (int)uVar11;
          lVar13 = (local_158 >> 0x20) + local_160;
          if (iVar3 != 0) {
            if ((lVar13 != 0) && (uVar11 < 0x101)) {
              FUN_1405f3b80(acStack_149 + 1,lVar13,uVar11);
              acStack_149[uVar11] = '\0';
              local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
              local_158 = CONCAT44(local_158._4_4_ + iVar3,(uint)local_158);
              goto LAB_140175e69;
            }
            FUN_1405f43a0(acStack_149 + 1,0,0x100);
            if (lVar13 == 0) {
              puVar4 = (undefined4 *)FUN_140140488();
              *puVar4 = 0x16;
            }
            else {
              if (uVar11 < 0x101) goto LAB_140175e42;
              puVar4 = (undefined4 *)FUN_140140488();
              *puVar4 = 0x22;
            }
            FUN_14012fb04();
          }
LAB_140175e42:
          acStack_149[uVar11] = '\0';
          local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
          local_158 = CONCAT44(local_158._4_4_ + iVar3,(uint)local_158);
        }
      }
    }
    else if ((int)local_198 == 1) {
      local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
      thunk_FUN_1401411cc(acStack_149 + 1,0x100,local_188);
    }
  }
LAB_140175e69:
  FUN_140022220(acStack_149 + 1,&DAT_1406800e0);
  *(double *)(param_1 + 0x70) = *(double *)(param_1 + 0x208) + *(double *)(param_1 + 0x200);
  iVar3 = 0;
  do {
    iVar10 = 0;
    if ((int)local_198 == 0) goto LAB_14017626d;
    if ((int)local_198 == 2) {
      iVar6 = (int)local_198;
      if (local_150 <= local_158._4_4_) goto LAB_14017614a;
      if (local_160 == 0) {
        if ((uint)local_158 < 0x100) {
          local_158._0_4_ = 0x100;
        }
        local_160 = FUN_1400ca748((uint)local_158 + 1,&PTR_14062d8a0);
        if (local_160 != 0) {
          *(undefined1 *)((local_158 & 0xffffffff) + local_160) = 0;
          local_158 = CONCAT44((uint)local_158,(uint)local_158);
          local_150 = 0xffffffff;
          local_170 = local_170 & 0xffffffff00000000;
          uVar8 = (uint)local_158;
          goto LAB_140175f13;
        }
        pcVar5 = "seFile::ReadLine(): Can\'t allocate the buffer\n";
      }
      else {
        uVar8 = (uint)local_158;
LAB_140175f13:
        if (0xff < uVar8) {
          if ((ulonglong)uVar8 < (ulonglong)local_158._4_4_ + 0x100) {
            uVar9 = uVar8 - local_158._4_4_;
            if (uVar9 != 0) {
              if (uVar9 != 0) {
                if ((local_160 == 0) || ((ulonglong)local_158._4_4_ + local_160 == 0)) {
                  puVar4 = (undefined4 *)FUN_140140488();
                  *puVar4 = 0x16;
                  FUN_14012fb04();
                }
                else if ((ulonglong)uVar8 < (ulonglong)uVar9) {
                  puVar4 = (undefined4 *)FUN_140140488();
                  *puVar4 = 0x22;
                  FUN_14012fb04();
                }
                else {
                  FUN_1405f3b80(local_160);
                }
              }
            }
            uVar8 = local_158._4_4_;
            local_158 = local_158 & 0xffffffff;
            uVar2 = Ordinal_68(*(undefined8 *)
                                (*(longlong *)(local_168 + 0x38) + (longlong)local_170._4_4_ * 8),
                               (ulonglong)uVar9 + local_160);
            if ((int)uVar2 < 1) break;
            if (uVar2 < uVar8) {
              local_150 = uVar2 + uVar9;
              *(undefined1 *)((ulonglong)local_150 + local_160) = 0;
            }
          }
          pcVar5 = (char *)((local_158 >> 0x20) + local_160);
          cVar1 = *pcVar5;
          while ((cVar1 != '\0' && (cVar1 != '\n'))) {
            pcVar5 = pcVar5 + 1;
            iVar10 = iVar10 + 1;
            cVar1 = *pcVar5;
          }
          uVar11 = (ulonglong)(iVar10 + 1U);
          if (0xff < iVar10 + 1U) {
            uVar11 = 0x100;
            ppppuVar7 = &local_1b8;
            if (0xf < uStack_1a0) {
              ppppuVar7 = local_1b8;
            }
            FUN_14029ddb0(ppppuVar7,local_170 & 0xffffffff,
                          "Line is too long (max length = %i bytes)\n",0x100);
          }
          iVar10 = (int)uVar11;
          lVar13 = (local_158 >> 0x20) + local_160;
          if (iVar10 != 0) {
            if ((lVar13 != 0) && (uVar11 < 0x101)) {
              FUN_1405f3b80(acStack_149 + 1,lVar13,uVar11);
              acStack_149[uVar11] = '\0';
              local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
              local_158 = CONCAT44(local_158._4_4_ + iVar10,(uint)local_158);
              goto LAB_1401760ad;
            }
            FUN_1405f43a0(acStack_149 + 1,0,0x100);
            if (lVar13 == 0) {
              puVar4 = (undefined4 *)FUN_140140488();
              *puVar4 = 0x16;
            }
            else {
              if (uVar11 < 0x101) goto LAB_140176078;
              puVar4 = (undefined4 *)FUN_140140488();
              *puVar4 = 0x22;
            }
            FUN_14012fb04();
          }
LAB_140176078:
          acStack_149[uVar11] = '\0';
          local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
          local_158 = CONCAT44(local_158._4_4_ + iVar10,(uint)local_158);
          goto LAB_1401760ad;
        }
        pcVar5 = "seFile::ReadLine(): Can\'t resize the buffer\n";
      }
      FUN_14029dca0(pcVar5);
      break;
    }
    if ((int)local_198 != 1) goto LAB_140176142;
    local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
    lVar13 = thunk_FUN_1401411cc(acStack_149 + 1,0x100);
    if (lVar13 == 0) break;
LAB_1401760ad:
    pcVar5 = acStack_149 + 1;
    cVar1 = acStack_149[1];
    while (cVar1 != '\0') {
      if (cVar1 == 'D') {
        *pcVar5 = 'E';
      }
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    iVar10 = FUN_140022220(acStack_149 + 1,"%lf %lf %lf %lf %lf");
    if (iVar10 != 5) {
      iVar3 = 0;
      if ((int)local_198 != 0) {
        if (local_160 != 0) {
          thunk_FUN_14014aa00(local_160);
        }
        local_160 = 0;
        local_158 = local_158 & 0xffffffff;
        uVar11 = local_170 >> 0x20;
        local_170 = local_170 & 0xffffffff00000000;
        if ((int)local_198 == 2) {
          if ((local_168 != 0) &&
             (iVar3 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_168 + 0x38) + (longlong)(int)uVar11 * 8)),
             iVar3 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_168 + 0x38) + (longlong)local_170._4_4_ * 8));
          }
        }
        else if ((int)local_198 == 1) {
          FUN_1401405fc(local_188);
        }
        local_168 = 0;
        local_198 = local_198 & 0xffffffff00000000;
        local_188 = 0;
        iVar3 = 0;
      }
      goto LAB_140176277;
    }
    bVar14 = iVar3 != 5;
    iVar3 = iVar3 + 1;
  } while (bVar14);
LAB_140176142:
  iVar6 = (int)local_198;
  if ((int)local_198 == 0) {
LAB_14017626d:
    iVar3 = 0;
    uVar12 = 1;
  }
  else {
LAB_14017614a:
    if (local_160 != 0) {
      thunk_FUN_14014aa00(local_160);
      iVar6 = (int)local_198;
    }
    local_160 = 0;
    local_158 = local_158 & 0xffffffff;
    uVar11 = local_170 >> 0x20;
    local_170 = local_170 & 0xffffffff00000000;
    if (iVar6 == 2) {
      if ((local_168 != 0) &&
         (iVar3 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_168 + 0x38) + (longlong)(int)uVar11 * 8)),
         iVar3 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_168 + 0x38) + (longlong)local_170._4_4_ * 8))
        ;
      }
    }
    else if (iVar6 == 1) {
      FUN_1401405fc(local_188);
    }
    local_168 = 0;
    iVar3 = 0;
    local_198 = local_198 & 0xffffffff00000000;
    local_188 = 0;
    uVar12 = 1;
  }
LAB_14017627b:
  if ((iVar3 != 0) && (iVar3 != 0)) {
    if (local_160 != 0) {
      thunk_FUN_14014aa00(local_160);
      iVar3 = (int)local_198;
    }
    local_160 = 0;
    local_158 = local_158 & 0xffffffff;
    uVar11 = local_170 >> 0x20;
    local_170 = local_170 & 0xffffffff00000000;
    if (iVar3 == 2) {
      if ((local_168 != 0) &&
         (iVar3 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_168 + 0x38) + (longlong)(int)uVar11 * 8)),
         iVar3 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_168 + 0x38) + (longlong)local_170._4_4_ * 8))
        ;
      }
    }
    else if (iVar3 == 1) {
      FUN_1401405fc(local_188);
    }
    local_168 = 0;
    local_198 = local_198 & 0xffffffff00000000;
    local_188 = 0;
  }
  if (0xf < uStack_1a0) {
    if ((0xfff < uStack_1a0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar12;
}



/* 140176380  seOrbitDEA::vfunction2  size=117 */

/* [analysis] engine; 117 bytes, 27 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seOrbitDEA::vfunction2(seOrbitDEA *this)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_140440660(&local_18,0xc147184b80000000);
  *(undefined4 *)&(this->seOrbitDEA_data).offset_0x0 = local_18;
  *(undefined4 *)((longlong)&(this->seOrbitDEA_data).offset_0x0 + 4) = uStack_14;
  *(undefined4 *)&(this->seOrbitDEA_data).offset_0x8 = uStack_10;
  *(undefined4 *)((longlong)&(this->seOrbitDEA_data).offset_0x8 + 4) = uStack_c;
  FUN_140440660(&local_18,0x415e40523fffcf74);
  (this->seOrbitDEA_data).offset_0x10 = CONCAT44(uStack_14,local_18);
  (this->seOrbitDEA_data).offset_0x18 = CONCAT44(uStack_c,uStack_10);
  (this->seOrbitDEA_data).offset_0x60 = 0x3ff0000000000000;
  (this->seOrbitDEA_data).offset_0x40 = 0x3ff0000000000000;
  (this->seOrbitDEA_data).offset_0x20 = 0x3ff0000000000000;
  (this->seOrbitDEA_data).offset_0x58 = 0;
  (this->seOrbitDEA_data).offset_0x50 = 0;
  (this->seOrbitDEA_data).offset_0x48 = 0;
  (this->seOrbitDEA_data).offset_0x38 = 0;
  (this->seOrbitDEA_data).offset_0x30 = 0;
  (this->seOrbitDEA_data).offset_0x28 = 0;
  return;
}



/* 140176400  FUN_140176400  size=1067 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1067 bytes, 249 instrs, 33 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "Saving DEA ephemerides" "INITIALIZING ENGINE:
   Saving DEA ephemerides "%S" "; callers: 1, callees: 8 */

undefined8 FUN_140176400(void)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  undefined1 auStack_178 [32];
  undefined *local_158 [8];
  undefined **local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  longlong local_c8;
  longlong local_c0;
  ulonglong local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_178;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0xf;
  local_118 = (undefined **)0x0;
  local_f8 = 0;
  local_e8 = 0;
  local_e0 = DAT_140d946d8;
  local_d8 = DAT_140d946d8;
  local_c0 = 0;
  local_b8 = 0x27ff;
  local_b0 = 0xffffffff;
  local_d0 = 0;
  local_c8 = 0;
  cVar2 = FUN_1402974f0(local_158 + 8,0,&DAT_140680058,"Saving DEA ephemerides");
  if (cVar2 == '\0') {
    iVar3 = (int)local_f8;
  }
  else {
    ppuVar6 = local_158 + 8;
    if (0xf < uStack_100) {
      ppuVar6 = local_118;
    }
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Saving DEA ephemerides \"%S\"\n",ppuVar6);
    local_158[0] = &DAT_1408298d0;
    local_158[1] = &DAT_140829b50;
    local_158[2] = &DAT_140829dd0;
    local_158[3] = &DAT_14082a050;
    local_158[4] = &DAT_14082a2d0;
    local_158[5] = &DAT_14082a550;
    local_158[6] = &DAT_14082a7d0;
    local_158[7] = &DAT_14082aa50;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_140135a40(&local_a8,8,&DAT_14067fff8);
    uStack_a0 = 0x800000001;
    local_98 = 0xc147184b80000000;
    uStack_90 = 0x415e40523fffcf74;
    local_88 = 0x3ff0000000000000;
    uStack_80 = 0x4800000038;
    local_78 = 0x80;
    iVar3 = 0;
    if ((int)local_f8 != 0) {
      if ((int)local_f8 == 1) {
        lVar4 = FUN_140141128(&local_a8,0x38,1,local_e8);
        if (lVar4 == 1) {
          local_68 = DAT_140829ad0;
          local_60 = DAT_140829d50;
          local_58 = DAT_140829fd0;
          local_50 = DAT_14082a250;
          local_48 = DAT_14082a4d0;
          local_40 = DAT_14082a750;
          local_38 = DAT_14082a9d0;
          local_30 = DAT_14082ac50;
          local_28 = DAT_140829ad8;
          iVar3 = 0;
          if ((int)local_f8 == 0) goto LAB_14017677e;
          if ((int)local_f8 == 1) {
            lVar4 = FUN_140141128(&local_68,0x48,1,local_e8);
            if (lVar4 == 1) {
              lVar4 = 0;
              do {
                cVar2 = FUN_140174800(local_158[lVar4],local_158 + 8);
                if (cVar2 == '\0') goto LAB_140176700;
                lVar4 = lVar4 + 1;
              } while (lVar4 < 8);
              if ((int)local_f8 != 0) {
                if (local_c0 != 0) {
                  thunk_FUN_14014aa00();
                }
                local_c0 = 0;
                local_b8 = local_b8 & 0xffffffff;
                uVar1 = local_d0 >> 0x20;
                local_d0 = local_d0 & 0xffffffff00000000;
                if ((int)local_f8 == 2) {
                  if (local_c8 != 0) {
                    iVar3 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_c8 + 0x38) + (longlong)(int)uVar1 * 8))
                    ;
                    if (iVar3 == 0) {
                      Ordinal_62(*(undefined8 *)
                                  (*(longlong *)(local_c8 + 0x38) + (longlong)local_d0._4_4_ * 8));
                    }
                  }
                }
                else if ((int)local_f8 == 1) {
                  FUN_1401405fc(local_e8);
                }
                local_c8 = 0;
                local_f8 = local_f8 & 0xffffffff00000000;
                local_e8 = 0;
              }
              iVar3 = 0;
              uVar5 = 1;
              goto LAB_140176780;
            }
LAB_140176700:
          }
        }
      }
      iVar3 = 0;
      if ((int)local_f8 != 0) {
        iVar3 = (int)local_f8;
        if (local_c0 != 0) {
          thunk_FUN_14014aa00();
          iVar3 = (int)local_f8;
        }
        local_c0 = 0;
        local_b8 = local_b8 & 0xffffffff;
        uVar1 = local_d0 >> 0x20;
        local_d0 = local_d0 & 0xffffffff00000000;
        if (iVar3 == 2) {
          if (local_c8 != 0) {
            iVar3 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_c8 + 0x38) + (longlong)(int)uVar1 * 8));
            if (iVar3 == 0) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_c8 + 0x38) + (longlong)local_d0._4_4_ * 8));
            }
          }
        }
        else if (iVar3 == 1) {
          FUN_1401405fc(local_e8);
        }
        local_c8 = 0;
        local_f8 = local_f8 & 0xffffffff00000000;
        local_e8 = 0;
        iVar3 = 0;
      }
    }
  }
LAB_14017677e:
  uVar5 = 0;
LAB_140176780:
  if ((iVar3 != 0) && (iVar3 != 0)) {
    if (local_c0 != 0) {
      thunk_FUN_14014aa00();
      iVar3 = (int)local_f8;
    }
    local_c0 = 0;
    local_b8 = local_b8 & 0xffffffff;
    uVar1 = local_d0 >> 0x20;
    local_d0 = local_d0 & 0xffffffff00000000;
    if (iVar3 == 2) {
      if (local_c8 != 0) {
        iVar3 = Ordinal_72(*(undefined8 *)
                            (*(longlong *)(local_c8 + 0x38) + (longlong)(int)uVar1 * 8));
        if (iVar3 == 0) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_c8 + 0x38) + (longlong)local_d0._4_4_ * 8))
          ;
        }
      }
    }
    else if (iVar3 == 1) {
      FUN_1401405fc(local_e8);
    }
    local_c8 = 0;
    local_f8 = local_f8 & 0xffffffff00000000;
    local_e8 = 0;
  }
  FUN_14001b7b0(local_158 + 8);
  return uVar5;
}



/* 140176840  FUN_140176840  size=1337 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] media-codec-image; 1337 bytes, 306 instrs, 41 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text:
   "Loading DEA ephemerides" "INITIALIZING ENGINE:  Loading DEA ephemerides "%S" " "EA431"
   "seDEASolver::LoadBinary(): Unknown or unsupported file format "; callers: 1, callees: 8 */

undefined8 FUN_140176840(longlong param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  size_t sVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined **ppuVar9;
  undefined1 auStack_188 [32];
  undefined *local_168 [8];
  undefined **local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  FILE *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  longlong local_d8;
  longlong local_d0;
  ulonglong local_c8;
  undefined4 local_c0;
  char local_b8 [8];
  int local_b0;
  int local_ac;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_188;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0xf;
  local_128 = (undefined **)0x0;
  local_108 = 0;
  local_f8 = (FILE *)0x0;
  local_f0 = DAT_140d946d8;
  local_e8 = DAT_140d946d8;
  local_d0 = 0;
  local_c8 = 0x27ff;
  local_c0 = 0xffffffff;
  local_e0 = 0;
  local_d8 = 0;
  cVar2 = FUN_1402974f0(local_168 + 8,0,&DAT_14067ff88,"Loading DEA ephemerides");
  if (cVar2 == '\0') {
    iVar3 = (int)local_108;
  }
  else {
    ppuVar9 = local_168 + 8;
    if (0xf < uStack_110) {
      ppuVar9 = local_128;
    }
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Loading DEA ephemerides \"%S\"\n",ppuVar9);
    local_168[0] = &DAT_1408298d0;
    local_168[1] = &DAT_140829b50;
    local_168[2] = &DAT_140829dd0;
    local_168[3] = &DAT_14082a050;
    local_168[4] = &DAT_14082a2d0;
    local_168[5] = &DAT_14082a550;
    local_168[6] = &DAT_14082a7d0;
    local_168[7] = &DAT_14082aa50;
    iVar3 = 0;
    if ((int)local_108 != 0) {
      if ((int)local_108 == 2) {
        iVar3 = Ordinal_68(*(undefined8 *)
                            (*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8),local_b8
                           ,0x38);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = (longlong)iVar3;
        lVar7 = SUB168(ZEXT816(0x2492492492492493) * auVar1,8);
        sVar5 = ((ulonglong)(iVar3 - lVar7) >> 1) + lVar7 >> 5;
LAB_1401769cb:
        if (sVar5 == 1) {
          lVar7 = 0;
          do {
            lVar6 = lVar7 + 1;
            if (local_b8[lVar7] != (&DAT_14067fff8)[lVar7]) goto LAB_140176c44;
            lVar7 = lVar6;
          } while (lVar6 != 7);
          if ((local_b0 == 1) && (local_ac == 8)) {
            iVar3 = 0;
            if ((int)local_108 == 0) goto LAB_140176cce;
            if ((int)local_108 == 2) {
              iVar3 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8),
                                 &local_78,0x48);
              uVar4 = (ulonglong)(longlong)iVar3 / 0x48;
            }
            else {
              if ((int)local_108 != 1) goto LAB_140176c53;
              uVar4 = fread(&local_78,0x48,1,local_f8);
            }
            if (uVar4 == 1) {
              DAT_140829ad0 = local_78;
              DAT_140829ad8 = local_38;
              _DAT_140829940 = local_78 + local_38;
              DAT_140829d50 = local_70;
              _DAT_140829d58 = local_38;
              _DAT_140829bc0 = local_70 + local_38;
              DAT_140829fd0 = local_68;
              _DAT_140829fd8 = local_38;
              _DAT_140829e40 = local_68 + local_38;
              DAT_14082a250 = local_60;
              _DAT_14082a258 = local_38;
              _DAT_14082a0c0 = local_60 + local_38;
              DAT_14082a4d0 = local_58;
              _DAT_14082a4d8 = local_38;
              _DAT_14082a340 = local_58 + local_38;
              DAT_14082a750 = local_50;
              _DAT_14082a758 = local_38;
              _DAT_14082a5c0 = local_50 + local_38;
              DAT_14082a9d0 = local_48;
              _DAT_14082a9d8 = local_38;
              _DAT_14082a840 = local_48 + local_38;
              DAT_14082ac50 = local_40;
              _DAT_14082ac58 = local_38;
              _DAT_14082aac0 = local_40 + local_38;
              lVar7 = 0;
              do {
                cVar2 = FUN_140174620(local_168[lVar7],local_168 + 8);
                if (cVar2 == '\0') goto LAB_140176c50;
                lVar7 = lVar7 + 1;
              } while (lVar7 < 8);
              if ((int)local_108 != 0) {
                if (local_d0 != 0) {
                  thunk_FUN_14014aa00();
                }
                local_d0 = 0;
                local_c8 = local_c8 & 0xffffffff;
                uVar4 = local_e0 >> 0x20;
                local_e0 = local_e0 & 0xffffffff00000000;
                if ((int)local_108 == 2) {
                  if (local_d8 != 0) {
                    iVar3 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_d8 + 0x38) + (longlong)(int)uVar4 * 8))
                    ;
                    if (iVar3 == 0) {
                      Ordinal_62(*(undefined8 *)
                                  (*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8));
                    }
                  }
                }
                else if ((int)local_108 == 1) {
                  FUN_1401405fc(local_f8);
                }
                local_d8 = 0;
                local_108 = local_108 & 0xffffffff00000000;
                local_f8 = (FILE *)0x0;
              }
              iVar3 = 0;
              *(undefined1 *)(param_1 + 0x20) = 1;
              uVar8 = 1;
              goto LAB_140176cd0;
            }
          }
          else {
LAB_140176c44:
            FUN_14029dca0("seDEASolver::LoadBinary(): Unknown or unsupported file format\n");
          }
        }
LAB_140176c50:
      }
      else if ((int)local_108 == 1) {
        sVar5 = fread(local_b8,0x38,1,local_f8);
        goto LAB_1401769cb;
      }
LAB_140176c53:
      iVar3 = 0;
      if ((int)local_108 != 0) {
        iVar3 = (int)local_108;
        if (local_d0 != 0) {
          thunk_FUN_14014aa00();
          iVar3 = (int)local_108;
        }
        uVar4 = local_e0 >> 0x20;
        local_e0 = local_e0 & 0xffffffff00000000;
        local_c8 = local_c8 & 0xffffffff;
        local_d0 = 0;
        if (iVar3 == 2) {
          if (local_d8 != 0) {
            iVar3 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_d8 + 0x38) + (longlong)(int)uVar4 * 8));
            if (iVar3 == 0) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8));
            }
          }
        }
        else if (iVar3 == 1) {
          FUN_1401405fc(local_f8);
        }
        local_d8 = 0;
        local_108 = local_108 & 0xffffffff00000000;
        local_f8 = (FILE *)0x0;
        iVar3 = 0;
      }
    }
  }
LAB_140176cce:
  uVar8 = 0;
LAB_140176cd0:
  if ((iVar3 != 0) && (iVar3 != 0)) {
    if (local_d0 != 0) {
      thunk_FUN_14014aa00();
      iVar3 = (int)local_108;
    }
    local_d0 = 0;
    local_c8 = local_c8 & 0xffffffff;
    uVar4 = local_e0 >> 0x20;
    local_e0 = local_e0 & 0xffffffff00000000;
    if (iVar3 == 2) {
      if (local_d8 != 0) {
        iVar3 = Ordinal_72(*(undefined8 *)
                            (*(longlong *)(local_d8 + 0x38) + (longlong)(int)uVar4 * 8));
        if (iVar3 == 0) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8))
          ;
        }
      }
    }
    else if (iVar3 == 1) {
      FUN_1401405fc(local_f8);
    }
    local_d8 = 0;
    local_108 = local_108 & 0xffffffff00000000;
    local_f8 = (FILE *)0x0;
  }
  FUN_14001b7b0(local_168 + 8);
  return uVar8;
}



/* 140176d80  FUN_140176d80  size=924 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 924 bytes, 221 instrs, 29 branches; api: FUN_14014aa00; text: "No DEA
   (analytic JPL) ephemerides file specified. DEAxxx orbital solut..." "MERCURY" "VENUS" "JUPITER"
   "SATURN" "URANUS"; callers: 1, callees: 11 */

ulonglong FUN_140176d80(undefined8 *param_1)

{
  undefined8 ***pppuVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  undefined8 ***pppuVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  undefined8 ***pppuStack_68;
  undefined8 ***local_60;
  undefined8 ***pppuStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  lVar2 = DAT_140d94aa8;
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  uVar5 = param_1[2];
  if (uVar5 == 0) {
    uVar5 = FUN_14029dec0(
                         "No DEA (analytic JPL) ephemerides file specified. DEAxxx orbital solutions will not work.\n"
                         );
    return uVar5 & 0xffffffffffffff00;
  }
  if (0x7fffffffffffffffU - DAT_140d94aa8 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar7 = &DAT_140d94a98;
  if (0xf < DAT_140d94ab0) {
    puVar7 = DAT_140d94a98;
  }
  puVar9 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar9 = (undefined8 *)*param_1;
  }
  local_70 = (undefined8 ****)0x0;
  pppuStack_68 = (undefined8 ***)0x0;
  local_60 = (undefined8 ***)0x0;
  pppuStack_58 = (undefined8 ***)0x0;
  pppuVar1 = (undefined8 ***)(uVar5 + DAT_140d94aa8);
  pppuVar8 = (undefined8 ***)0xf;
  ppppuVar6 = &local_70;
  if ((undefined8 ***)0xf < pppuVar1) {
    pppuVar8 = (undefined8 ***)((ulonglong)pppuVar1 | 0xf);
    if (pppuVar8 < (undefined8 ***)0x8000000000000000) {
      if (pppuVar8 < (undefined8 ***)0x16) {
        pppuVar8 = (undefined8 ***)0x16;
      }
    }
    else {
      pppuVar8 = (undefined8 ***)0x7fffffffffffffff;
    }
    ppppuVar6 = (undefined8 ****)FUN_14001ae20((longlong)pppuVar8 + 1);
    local_70 = ppppuVar6;
  }
  local_60 = pppuVar1;
  pppuStack_58 = pppuVar8;
  FUN_1405f3b80(ppppuVar6,puVar7,lVar2);
  uVar10 = FUN_1405f3b80(lVar2 + (longlong)ppppuVar6,puVar9);
  *(undefined1 *)((longlong)ppppuVar6 + (longlong)pppuVar1) = 0;
  cVar3 = FUN_140297340(uVar10,&local_70);
  if (cVar3 != '\0') {
    bVar4 = FUN_140176840(param_1,&local_70);
    goto LAB_14017707d;
  }
  cVar3 = FUN_1401749e0(&DAT_1408298d0,"MERCURY");
  *(char *)(param_1 + 4) = cVar3;
  uVar10 = extraout_XMM0_Qa;
  if ((cVar3 == '\0') ||
     (cVar3 = FUN_1401749e0(&DAT_140829b50,"VENUS"), uVar10 = extraout_XMM0_Qa_00, cVar3 == '\0')) {
LAB_140176f95:
    cVar3 = '\0';
  }
  else {
    *(undefined1 *)(param_1 + 4) = 1;
    cVar3 = FUN_1401749e0(&DAT_140829dd0,&DAT_14067ff40);
    uVar10 = extraout_XMM0_Qa_01;
    if (cVar3 == '\0') goto LAB_140176f95;
    *(undefined1 *)(param_1 + 4) = 1;
    cVar3 = FUN_1401749e0(&DAT_14082a050,&DAT_14067ff44);
    uVar10 = extraout_XMM0_Qa_02;
    if (cVar3 == '\0') goto LAB_140176f95;
    *(undefined1 *)(param_1 + 4) = 1;
    cVar3 = FUN_1401749e0(&DAT_14082a2d0,"JUPITER");
    uVar10 = extraout_XMM0_Qa_03;
    if (cVar3 == '\0') goto LAB_140176f95;
    *(undefined1 *)(param_1 + 4) = 1;
    cVar3 = FUN_1401749e0(&DAT_14082a550,"SATURN");
    uVar10 = extraout_XMM0_Qa_04;
    if (cVar3 == '\0') goto LAB_140176f95;
    *(undefined1 *)(param_1 + 4) = 1;
    cVar3 = FUN_1401749e0(&DAT_14082a7d0,"URANUS");
    uVar10 = extraout_XMM0_Qa_05;
    if (cVar3 == '\0') goto LAB_140176f95;
    *(undefined1 *)(param_1 + 4) = 1;
    cVar3 = FUN_1401749e0(&DAT_14082aa50,"NEPTUNE");
    uVar10 = extraout_XMM0_Qa_06;
    if (cVar3 == '\0') goto LAB_140176f95;
    cVar3 = '\x01';
  }
  *(char *)(param_1 + 4) = cVar3;
  if (cVar3 != '\0') {
    ppppuVar6 = (undefined8 ****)FUN_140298630(uVar10,local_50);
    if (&local_70 != (undefined8 *****)ppppuVar6) {
      if ((undefined8 ***)0xf < pppuStack_58) {
        if ((0xfff < (longlong)pppuStack_58 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
        goto LAB_140177106;
        thunk_FUN_14014aa00();
      }
      local_70 = (undefined8 ****)*ppppuVar6;
      pppuStack_68 = ppppuVar6[1];
      local_60 = ppppuVar6[2];
      pppuStack_58 = ppppuVar6[3];
      ppppuVar6[2] = (undefined8 ***)0x0;
      ppppuVar6[3] = (undefined8 ***)0xf;
      *(undefined1 *)ppppuVar6 = 0;
    }
    if (0xf < local_38) {
      if ((0xfff < local_38 + 1) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
LAB_140177106:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_140176400();
  }
  bVar4 = *(byte *)(param_1 + 4);
LAB_14017707d:
  if ((undefined8 ***)0xf < pppuStack_58) {
    if ((0xfff < (longlong)pppuStack_58 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return (ulonglong)bVar4;
}



/* 140177130  FUN_140177130  size=128 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 128 bytes, 27 instrs, 0 branches; text: "DEAMaxTerms"; callers: 0, callees: 1
    */

undefined * FUN_140177130(void)

{
  uRam0000000140762938 = 0;
  _DAT_140762940 = 0;
  _DAT_140762948 = 0xf;
  _DAT_140762930 = 0;
  FUN_1405a53b0(&DAT_140762958,"DEAMaxTerms",10000,0,10000,1,0,0,0);
  DAT_140762950 = 0;
  return &DAT_140762930;
}



/* 1401771b0  seOrbitHTC20::vfunction4  size=278 */

/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitHTC20::vfunction4(seOrbitHTC20 *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitHTC20_vftable *psVar2;
  longlong lVar3;
  seOrbitHTC20_vftable *psVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((*(longlong *)((longlong)&this[0x11].vftablePtr + 4) != *param_2) ||
     (*(ulonglong *)((longlong)&this[0x12].vftablePtr + 4) != *puVar1)) {
    lVar3 = param_2[1];
    *(longlong *)((longlong)&this[0x11].vftablePtr + 4) = *param_2;
    *(longlong *)((longlong)&this[0x12].vftablePtr + 4) = lVar3;
    uVar6 = *puVar1 - DAT_140855488;
    uVar7 = (*param_2 - DAT_140855480) - 1;
    if (uVar6 <= *puVar1) {
      uVar7 = *param_2 - DAT_140855480;
    }
    uVar5 = uVar7;
    if (0x7fffffffffffffff < uVar7) {
      uVar6 = -uVar6;
      uVar5 = ~uVar7;
      if (uVar6 == 0) {
        uVar5 = uVar5 + 1;
      }
    }
    local_res8 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar5 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar5 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar7) {
      local_res8 = -local_res8;
    }
    FUN_1401773f0(this,&local_res8);
  }
  psVar4 = this[0x18].vftablePtr;
  psVar2 = this[0x19].vftablePtr;
  *param_1 = this[0x17].vftablePtr;
  param_1[1] = psVar4;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401772d0  seOrbitHTC20::vfunction3  size=278 */

/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitHTC20::vfunction3(seOrbitHTC20 *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitHTC20_vftable *psVar2;
  longlong lVar3;
  seOrbitHTC20_vftable *psVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((*(longlong *)((longlong)&this[0x11].vftablePtr + 4) != *param_2) ||
     (*(ulonglong *)((longlong)&this[0x12].vftablePtr + 4) != *puVar1)) {
    lVar3 = param_2[1];
    *(longlong *)((longlong)&this[0x11].vftablePtr + 4) = *param_2;
    *(longlong *)((longlong)&this[0x12].vftablePtr + 4) = lVar3;
    uVar6 = *puVar1 - DAT_140855488;
    uVar7 = (*param_2 - DAT_140855480) - 1;
    if (uVar6 <= *puVar1) {
      uVar7 = *param_2 - DAT_140855480;
    }
    uVar5 = uVar7;
    if (0x7fffffffffffffff < uVar7) {
      uVar6 = -uVar6;
      uVar5 = ~uVar7;
      if (uVar6 == 0) {
        uVar5 = uVar5 + 1;
      }
    }
    local_res8 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar5 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar5 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar7) {
      local_res8 = -local_res8;
    }
    FUN_1401773f0(this,&local_res8);
  }
  psVar4 = this[0x15].vftablePtr;
  psVar2 = this[0x16].vftablePtr;
  *param_1 = this[0x14].vftablePtr;
  param_1[1] = psVar4;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401773f0  FUN_1401773f0  size=684 */

/* [analysis] engine; 684 bytes, 131 instrs, 4 branches; callers: 2, callees: 2 */

void FUN_1401773f0(longlong param_1,double *param_2)

{
  double *pdVar1;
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
  ulonglong uVar15;
  double *pdVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  dVar2 = *param_2;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  pdVar16 = *(double **)(param_1 + 0x78);
  dVar3 = *pdVar16;
  dVar4 = pdVar16[1];
  dVar5 = pdVar16[2];
  dVar6 = pdVar16[3];
  dVar7 = pdVar16[4];
  dVar8 = pdVar16[5];
  dVar9 = pdVar16[6];
  dVar10 = pdVar16[7];
  if (0 < (int)*(uint *)(param_1 + 0x88)) {
    uVar15 = (ulonglong)*(uint *)(param_1 + 0x88);
    pdVar16 = *(double **)(param_1 + 0x80);
    dVar11 = *(double *)(param_1 + 0xb0);
    dVar12 = *(double *)(param_1 + 200);
    dVar13 = 0.0;
    dVar14 = 0.0;
    dVar18 = *(double *)(param_1 + 0xa8);
    dVar19 = *(double *)(param_1 + 0xc0);
    do {
      if (*(char *)(pdVar16 + 6) == '\0') {
        dVar17 = (double)FUN_1405ea080();
      }
      else {
        dVar17 = (double)FUN_1405ed8d0((double)(int)*(char *)((longlong)pdVar16 + 0x32) *
                                       (dVar2 * dVar4 + dVar8) +
                                       (double)(int)*(char *)((longlong)pdVar16 + 0x31) *
                                       (dVar2 * dVar3 + dVar7) +
                                       (double)(int)*(char *)((longlong)pdVar16 + 0x33) *
                                       (dVar2 * dVar5 + dVar9) +
                                       (double)(int)*(char *)((longlong)pdVar16 + 0x34) *
                                       (dVar2 * dVar6 + dVar10));
      }
      dVar13 = dVar13 + dVar17 * *pdVar16;
      *(double *)(param_1 + 0xa0) = dVar13;
      dVar18 = dVar17 * pdVar16[2] + dVar18;
      *(double *)(param_1 + 0xa8) = dVar18;
      dVar11 = dVar11 - dVar17 * pdVar16[1];
      *(double *)(param_1 + 0xb0) = dVar11;
      dVar14 = dVar14 + dVar17 * pdVar16[3];
      *(double *)(param_1 + 0xb8) = dVar14;
      dVar19 = dVar17 * pdVar16[5] + dVar19;
      *(double *)(param_1 + 0xc0) = dVar19;
      pdVar1 = pdVar16 + 4;
      pdVar16 = pdVar16 + 7;
      dVar12 = dVar12 - dVar17 * *pdVar1;
      *(double *)(param_1 + 200) = dVar12;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  *(double *)(param_1 + 0xa0) = *(double *)(param_1 + 0xa0) * 4.84813681109536e-06;
  *(double *)(param_1 + 0xa8) = *(double *)(param_1 + 0xa8) * 4.84813681109536e-06;
  *(double *)(param_1 + 0xb0) = *(double *)(param_1 + 0xb0) * 4.84813681109536e-06;
  *(double *)(param_1 + 0xb8) = *(double *)(param_1 + 0xb8) * 5.611269457286296e-11;
  *(double *)(param_1 + 0xc0) = *(double *)(param_1 + 0xc0) * 5.611269457286296e-11;
  *(double *)(param_1 + 200) = *(double *)(param_1 + 200) * 5.611269457286296e-11;
  return;
}



/* 1401776b0  seOrbitHTC20::vfunction2  size=71 */

/* [analysis] engine; 71 bytes, 16 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seOrbitHTC20::vfunction2(seOrbitHTC20 *this)

{
  seOrbitHTC20_vftable *psVar1;
  
  psVar1 = DAT_140855498;
  this[1].vftablePtr = DAT_140855490;
  this[2].vftablePtr = psVar1;
  psVar1 = DAT_140855498;
  this[3].vftablePtr = DAT_140855490;
  this[4].vftablePtr = psVar1;
  this[0xd].vftablePtr = (seOrbitHTC20_vftable *)0x3ff0000000000000;
  this[9].vftablePtr = (seOrbitHTC20_vftable *)0x3ff0000000000000;
  this[5].vftablePtr = (seOrbitHTC20_vftable *)0x3ff0000000000000;
  this[0xc].vftablePtr = (seOrbitHTC20_vftable *)0x0;
  this[0xb].vftablePtr = (seOrbitHTC20_vftable *)0x0;
  this[10].vftablePtr = (seOrbitHTC20_vftable *)0x0;
  this[8].vftablePtr = (seOrbitHTC20_vftable *)0x0;
  this[7].vftablePtr = (seOrbitHTC20_vftable *)0x0;
  this[6].vftablePtr = (seOrbitHTC20_vftable *)0x0;
  return;
}



/* 1401777a0  seOrbitNoy::vfunction4  size=278 */

/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitNoy::vfunction4(seOrbitNoy *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitNoy_vftable *psVar2;
  seOrbitNoy_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x1d].vftablePtr != (seOrbitNoy_vftable *)*param_2) ||
     (this[0x1e].vftablePtr != (seOrbitNoy_vftable *)*puVar1)) {
    psVar2 = (seOrbitNoy_vftable *)param_2[1];
    this[0x1d].vftablePtr = (seOrbitNoy_vftable *)*param_2;
    this[0x1e].vftablePtr = psVar2;
    uVar5 = *puVar1 - DAT_140855488;
    uVar6 = (*param_2 - DAT_140855480) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - DAT_140855480;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401779e0(this,&local_res8);
  }
  psVar3 = this[0x23].vftablePtr;
  psVar2 = this[0x24].vftablePtr;
  *param_1 = this[0x22].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401778c0  seOrbitNoy::vfunction3  size=278 */

/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitNoy::vfunction3(seOrbitNoy *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitNoy_vftable *psVar2;
  seOrbitNoy_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x1d].vftablePtr != (seOrbitNoy_vftable *)*param_2) ||
     (this[0x1e].vftablePtr != (seOrbitNoy_vftable *)*puVar1)) {
    psVar2 = (seOrbitNoy_vftable *)param_2[1];
    this[0x1d].vftablePtr = (seOrbitNoy_vftable *)*param_2;
    this[0x1e].vftablePtr = psVar2;
    uVar5 = *puVar1 - DAT_140855488;
    uVar6 = (*param_2 - DAT_140855480) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - DAT_140855480;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401779e0(this,&local_res8);
  }
  psVar3 = this[0x20].vftablePtr;
  psVar2 = this[0x21].vftablePtr;
  *param_1 = this[0x1f].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401779e0  FUN_1401779e0  size=522 */

/* [analysis] engine; 522 bytes, 113 instrs, 2 branches; callers: 2, callees: 3 */

void FUN_1401779e0(longlong param_1)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  undefined8 local_res8;
  double local_res18 [2];
  
  FUN_140177bf0();
  local_res18[0] = *(double *)(param_1 + 0xb8) / 149597870.7;
  dVar3 = *(double *)(param_1 + 0x70) / (local_res18[0] * local_res18[0] * local_res18[0]);
  if (dVar3 < 0.0) {
    local_res8 = FUN_14014eb10();
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar3;
    auVar7 = sqrtpd(ZEXT816(0),auVar7);
    local_res8 = auVar7._0_8_;
  }
  pdVar1 = (double *)(param_1 + 0x110);
  pdVar2 = (double *)(param_1 + 0xf8);
  FUN_1401ec3f0(local_res8,local_res18,&local_res8,param_1 + 0xb8,pdVar2,pdVar1);
  dVar3 = *pdVar2 * 4.84813681109536e-06;
  dVar9 = *(double *)(param_1 + 0x100) * 4.84813681109536e-06;
  dVar8 = *(double *)(param_1 + 0x108) * 4.84813681109536e-06;
  *pdVar2 = dVar3;
  *(double *)(param_1 + 0x100) = dVar9;
  *(double *)(param_1 + 0x108) = dVar8;
  dVar6 = *pdVar1 * 5.611269457286296e-11;
  dVar4 = *(double *)(param_1 + 0x120) * 5.611269457286296e-11;
  dVar5 = *(double *)(param_1 + 0x118) * 5.611269457286296e-11;
  *pdVar1 = dVar6;
  *(double *)(param_1 + 0x120) = dVar4;
  *(double *)(param_1 + 0x118) = dVar5;
  *(double *)(param_1 + 0x100) =
       dVar9 * *(double *)(param_1 + 0x48) + dVar3 * *(double *)(param_1 + 0x30) +
       dVar8 * *(double *)(param_1 + 0x60);
  *(double *)(param_1 + 0x108) =
       dVar9 * *(double *)(param_1 + 0x50) + dVar3 * *(double *)(param_1 + 0x38) +
       dVar8 * *(double *)(param_1 + 0x68);
  *pdVar2 = dVar3 * *(double *)(param_1 + 0x28) + dVar9 * *(double *)(param_1 + 0x40) +
            dVar8 * *(double *)(param_1 + 0x58);
  *(double *)(param_1 + 0x118) =
       dVar5 * *(double *)(param_1 + 0x48) + dVar6 * *(double *)(param_1 + 0x30) +
       dVar4 * *(double *)(param_1 + 0x60);
  *pdVar1 = dVar6 * *(double *)(param_1 + 0x28) + dVar5 * *(double *)(param_1 + 0x40) +
            dVar4 * *(double *)(param_1 + 0x58);
  *(double *)(param_1 + 0x120) =
       dVar6 * *(double *)(param_1 + 0x38) + dVar5 * *(double *)(param_1 + 0x50) +
       dVar4 * *(double *)(param_1 + 0x68);
  return;
}



/* 140177bf0  FUN_140177bf0  size=931 */

/* [analysis] engine; 931 bytes, 198 instrs, 8 branches; callers: 1, callees: 2 */

void FUN_140177bf0(longlong param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double *pdVar6;
  longlong lVar7;
  longlong lVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  dVar14 = 0.0;
  dVar9 = 0.0;
  dVar10 = *param_2 / 365.25;
  pdVar6 = *(double **)(param_1 + 0x78);
  dVar1 = *pdVar6;
  dVar16 = pdVar6[1];
  dVar15 = pdVar6[4];
  dVar2 = pdVar6[5];
  dVar3 = pdVar6[6];
  dVar4 = pdVar6[9];
  *(undefined8 *)(param_1 + 0xb8) = 0;
  iVar11 = *(int *)(param_1 + 0xa0) + -1;
  lVar13 = (longlong)iVar11;
  if (0 < iVar11) {
    auVar18 = ZEXT816(0);
    lVar12 = *(longlong *)(param_1 + 0x80) + lVar13 * 0x18;
    do {
      dVar14 = (double)FUN_1405ea080();
      pdVar6 = (double *)(lVar12 + 8);
      lVar13 = lVar13 + -1;
      lVar12 = lVar12 + -0x18;
      dVar14 = dVar14 * *pdVar6 + auVar18._0_8_;
      *(double *)(param_1 + 0xb8) = dVar14;
      auVar18._8_4_ = (int)extraout_XMM0_Qb;
      auVar18._0_8_ = dVar14;
      auVar18._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
    } while (0 < lVar13);
  }
  dVar17 = 0.0;
  dVar5 = *(double *)(*(longlong *)(param_1 + 0x80) + 8);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  iVar11 = *(int *)(param_1 + 0xa4) + -1;
  lVar13 = (longlong)iVar11;
  *(double *)(param_1 + 0xb8) = dVar14 + dVar5;
  if (-1 < iVar11) {
    auVar19 = ZEXT816(0);
    lVar12 = lVar13 * 0x18;
    do {
      lVar7 = *(longlong *)(param_1 + 0x88);
      dVar14 = (double)FUN_1405ed8d0((double)(int)*(char *)(lVar7 + 2 + lVar12) *
                                     (dVar10 * dVar15 + dVar4) +
                                     (double)(int)*(char *)(lVar7 + 1 + lVar12) *
                                     (dVar10 * dVar16 + dVar3));
      pdVar6 = (double *)(lVar7 + 8 + lVar12);
      lVar12 = lVar12 + -0x18;
      lVar13 = lVar13 + -1;
      dVar17 = dVar14 * *pdVar6 + auVar19._0_8_;
      *(double *)(param_1 + 0xc0) = dVar17;
      auVar19._8_4_ = (int)extraout_XMM0_Qb_00;
      auVar19._0_8_ = dVar17;
      auVar19._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
    } while (-1 < lVar13);
  }
  *(double *)(param_1 + 0xc0) = dVar10 * dVar1 + dVar2 + *(double *)(param_1 + 0xb0) + dVar17;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  iVar11 = *(int *)(param_1 + 0xa8) + -1;
  lVar13 = (longlong)iVar11;
  if (-1 < iVar11) {
    dVar1 = 0.0;
    dVar16 = 0.0;
    lVar12 = lVar13 * 0x18;
    do {
      lVar8 = *(longlong *)(param_1 + 0x90);
      dVar15 = (double)FUN_1405ea080();
      dVar1 = dVar1 + dVar15 * *(double *)(lVar12 + 8 + lVar8);
      *(double *)(param_1 + 200) = dVar1;
      dVar15 = (double)FUN_1405ed8d0();
      lVar7 = lVar12 + 8;
      lVar12 = lVar12 + -0x18;
      lVar13 = lVar13 + -1;
      dVar16 = dVar16 + dVar15 * *(double *)(lVar7 + lVar8);
      *(double *)(param_1 + 0xd0) = dVar16;
    } while (-1 < lVar13);
  }
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  iVar11 = *(int *)(param_1 + 0xac) + -1;
  lVar13 = (longlong)iVar11;
  if (-1 < iVar11) {
    dVar1 = 0.0;
    lVar12 = lVar13 * 0x18;
    do {
      lVar7 = *(longlong *)(param_1 + 0x98);
      dVar16 = (double)FUN_1405ea080();
      dVar9 = dVar9 + dVar16 * *(double *)(lVar7 + 8 + lVar12);
      *(double *)(param_1 + 0xd8) = dVar9;
      dVar16 = (double)FUN_1405ed8d0();
      pdVar6 = (double *)(lVar7 + 8 + lVar12);
      lVar12 = lVar12 + -0x18;
      lVar13 = lVar13 + -1;
      dVar1 = dVar1 + dVar16 * *pdVar6;
      *(double *)(param_1 + 0xe0) = dVar1;
    } while (-1 < lVar13);
  }
  return;
}



/* 140177fa0  seOrbitNoy::vfunction2  size=519 */

/* [analysis] engine; 519 bytes, 101 instrs, 0 branches; callers: 0, callees: 4 */

void __thiscall seOrbitNoy::vfunction2(seOrbitNoy *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  seOrbitNoy_vftable *psVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 local_238;
  undefined4 local_234;
  undefined8 local_230;
  undefined1 local_228 [16];
  undefined8 local_218;
  ulonglong local_210;
  undefined8 local_208;
  ulonglong local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  ulonglong local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_178;
  undefined8 local_170;
  ulonglong local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  ulonglong local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined1 local_128 [80];
  undefined1 local_d8 [80];
  undefined1 local_88 [128];
  
  local_234 = 0xc0101;
  local_230 = 0;
  local_238 = 0x79e;
  puVar5 = (undefined4 *)FUN_1401e3be0(&local_238,local_228);
  local_238 = 0x802;
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)&this[1].vftablePtr = *puVar5;
  *(undefined4 *)((longlong)&this[1].vftablePtr + 4) = uVar1;
  *(undefined4 *)&this[2].vftablePtr = uVar2;
  *(undefined4 *)((longlong)&this[2].vftablePtr + 4) = uVar3;
  puVar6 = (undefined8 *)FUN_1401e3be0(&local_238,local_228);
  psVar4 = (seOrbitNoy_vftable *)puVar6[1];
  this[3].vftablePtr = (seOrbitNoy_vftable *)*puVar6;
  this[4].vftablePtr = psVar4;
  uVar7 = FUN_1405ea080(0xaa66c7ae);
  local_168 = FUN_1405ed8d0(0xaa66c7ae);
  local_148 = local_168 ^ 0x8000000000000000;
  local_170 = 0;
  local_160 = 0;
  local_140 = 0;
  local_158 = 0x3ff0000000000000;
  uStack_150 = 0;
  local_178 = uVar7;
  local_138 = uVar7;
  uVar7 = FUN_1405ea080(0x86e9b530);
  local_200 = FUN_1405ed8d0(0x86e9b530);
  local_210 = local_200 ^ 0x8000000000000000;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0x3ff0000000000000;
  local_208 = 0;
  local_1f0 = 0;
  local_218 = uVar7;
  local_1f8 = uVar7;
  uVar7 = FUN_1405ea080(0x54442d18);
  local_1b8 = FUN_1405ed8d0(0x54442d18);
  local_198 = local_1b8 ^ 0x8000000000000000;
  local_1c0 = 0;
  local_1b0 = 0;
  local_190 = 0;
  local_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  local_1c8 = uVar7;
  local_188 = uVar7;
  uVar7 = FUN_140022320(local_128,&local_1c8,&local_218);
  uVar7 = FUN_140022320(local_d8,uVar7,&local_178);
  puVar6 = (undefined8 *)FUN_140022320(local_88,uVar7,&DAT_140854f90);
  psVar4 = (seOrbitNoy_vftable *)puVar6[1];
  this[5].vftablePtr = (seOrbitNoy_vftable *)*puVar6;
  this[6].vftablePtr = psVar4;
  psVar4 = (seOrbitNoy_vftable *)puVar6[3];
  this[7].vftablePtr = (seOrbitNoy_vftable *)puVar6[2];
  this[8].vftablePtr = psVar4;
  psVar4 = (seOrbitNoy_vftable *)puVar6[5];
  this[9].vftablePtr = (seOrbitNoy_vftable *)puVar6[4];
  this[10].vftablePtr = psVar4;
  psVar4 = (seOrbitNoy_vftable *)puVar6[7];
  this[0xb].vftablePtr = (seOrbitNoy_vftable *)puVar6[6];
  this[0xc].vftablePtr = psVar4;
  this[0xd].vftablePtr = (seOrbitNoy_vftable *)puVar6[8];
  return;
}



/* 1401782a0  FUN_1401782a0  size=885 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 885 bytes, 204 instrs, 27 branches; api: FUN_14014aa00; text: "Detail "
   "Samples " "Norm" "RHAO" "Diff" "Layer %i"; callers: 2, callees: 9 */

void FUN_1401782a0(longlong param_1,float param_2,float param_3,char param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  float fVar4;
  undefined1 auStackY_d8 [32];
  longlong local_98 [16];
  
  local_98[4] = DAT_140759980 ^ (ulonglong)auStackY_d8;
  if (DAT_140e801d8 == (int *)0x0) {
    iVar1 = DAT_140e801e0;
  }
  else {
    iVar1 = *DAT_140e801d8;
  }
  if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
    return;
  }
  fVar4 = (float)FUN_1405eb2b0((float)DAT_1407fba58 / 1280.0 + (float)DAT_1407fba58 / 1280.0 + 0.5);
  fVar4 = fVar4 * 0.5 * 86.0;
  if (256.0 <= fVar4) {
    fVar4 = 256.0;
  }
  param_2 = fVar4 * param_2;
  param_3 = fVar4 * param_3;
  if (param_4 == '\0') {
    FUN_140317c90(param_2,param_3,fVar4,fVar4);
    FUN_140317ee0(param_2 + 1.0,param_3 + 1.0,fVar4 - 1.0,fVar4 - 1.0);
    return;
  }
  _DAT_140c7a384 = DAT_1407fb840 * DAT_140c7a394;
  _DAT_140c7a388 = DAT_1407fb844 * DAT_140c7a394;
  _DAT_140c7a38c = DAT_1407fb848 * DAT_140c7a394;
  _DAT_140c7a390 = DAT_1407fb84c * DAT_140c7a394;
  pwVar2 = L"Samples ";
  if (*(char *)(param_1 + 600) != '\0') {
    pwVar2 = L"Detail ";
  }
  local_98[0] = 0;
  local_98[1] = 0;
  local_98[2] = 0;
  local_98[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (pwVar2[lVar3] != L'\0');
  FUN_14001f2d0(local_98);
  if (DAT_140e801d8 == (int *)0x0) {
    iVar1 = DAT_140e801e0;
  }
  else {
    iVar1 = *DAT_140e801d8;
  }
  if (iVar1 == 1) {
    pwVar2 = L"Diff";
  }
  else if (iVar1 == 2) {
    pwVar2 = L"RHAO";
  }
  else {
    if (iVar1 != 3) goto LAB_140178473;
    pwVar2 = L"Norm";
  }
  FUN_1400225a0(local_98,pwVar2,4);
LAB_140178473:
  FUN_140207370(&DAT_14087a0c0,(param_2 + 10.0) * DAT_14087a234,(param_3 + 10.0) * DAT_14087a234,
                0x7e967699);
  FUN_14020cf90(&DAT_14087a0c0,param_2 + 10.0);
  if (7 < (ulonglong)local_98[3]) {
    if ((0xfff < local_98[3] * 2 + 2U) &&
       (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140178620  FUN_140178620  size=668 */

/* [analysis] opengl-renderer; 668 bytes, 146 instrs, 18 branches; api: glGetTexImage
   (OPENGL32.DLL); callers: 2, callees: 4 */

void FUN_140178620(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  longlong lVar13;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  uVar7 = (ulonglong)*(int *)(param_1 + 0x240);
  if (0 < *(int *)(param_1 + 0x240)) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar7;
    uVar8 = SUB168(ZEXT816(0x10) * auVar3,0);
    if (SUB168(ZEXT816(0x10) * auVar3,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar9 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
    if (lVar9 == 0) {
      lVar9 = 0;
    }
    else {
      puVar10 = (undefined8 *)(lVar9 + 8);
      do {
        puVar10[-1] = 0;
        *puVar10 = 0;
        puVar10 = puVar10 + 2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    iVar12 = 0;
    *(longlong *)(param_1 + 0x220) = lVar9;
    uVar7 = (ulonglong)*(int *)(param_1 + 0x240);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar7;
    uVar8 = SUB168(ZEXT816(0xc) * auVar4,0);
    if (SUB168(ZEXT816(0xc) * auVar4,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar9 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
    if (lVar9 == 0) {
      lVar9 = 0;
    }
    else if (uVar7 != 0) {
      puVar11 = (undefined4 *)(lVar9 + 8);
      do {
        *(undefined8 *)(puVar11 + -2) = 0;
        *puVar11 = 0;
        puVar11 = puVar11 + 3;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    *(longlong *)(param_1 + 0x228) = lVar9;
    uVar7 = (ulonglong)*(int *)(param_1 + 0x240);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar7;
    uVar8 = SUB168(ZEXT816(0x10) * auVar5,0);
    if (SUB168(ZEXT816(0x10) * auVar5,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar9 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
    if (lVar9 == 0) {
      lVar9 = 0;
    }
    else if (uVar7 != 0) {
      puVar10 = (undefined8 *)(lVar9 + 8);
      do {
        puVar10[-1] = 0;
        *puVar10 = 0;
        puVar10 = puVar10 + 2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    *(longlong *)(param_1 + 0x230) = lVar9;
    if (((*(longlong *)(param_1 + 0x220) != 0) && (*(longlong *)(param_1 + 0x228) != 0)) &&
       (lVar9 != 0)) {
      iVar6 = FUN_1402e6b30(param_1 + 0x28);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,*(undefined4 *)(param_1 + 0x2c));
      glGetTexImage(0x8c1a,iVar6 + -1,0x1908,0x1406,*(undefined8 *)(param_1 + 0x220));
      if (*(char *)(param_1 + 600) != '\0') {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,*(undefined4 *)(param_1 + 0xd4));
        glGetTexImage(0x8c1a,iVar6 + -1,0x1908,0x1406,*(undefined8 *)(param_1 + 0x230));
      }
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,0);
      if (0 < *(int *)(param_1 + 0x240)) {
        lVar13 = 0;
        lVar9 = 0;
        do {
          lVar2 = *(longlong *)(param_1 + 0x220);
          local_28 = *(undefined4 *)(lVar9 + lVar2);
          local_24 = *(undefined4 *)(lVar9 + 4 + lVar2);
          local_20 = *(undefined4 *)(lVar9 + 8 + lVar2);
          puVar10 = (undefined8 *)FUN_140444c30(local_18,&local_28);
          uVar1 = *(undefined4 *)(puVar10 + 1);
          lVar2 = *(longlong *)(param_1 + 0x228);
          *(undefined8 *)(lVar2 + lVar13) = *puVar10;
          *(undefined4 *)(lVar2 + 8 + lVar13) = uVar1;
          iVar12 = iVar12 + 1;
          lVar9 = lVar9 + 0x10;
          lVar13 = lVar13 + 0xc;
        } while (iVar12 < *(int *)(param_1 + 0x240));
      }
    }
  }
  return;
}



/* 1401788d0  FUN_1401788d0  size=3806 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3806 bytes, 870 instrs, 106 branches; api: FUN_14014aa00; text: "Loading
   detail textures from "%s" " "INITIALIZING ENGINE:  Loading "%S""
   "seTextureGenerator::LoadTextureArray(): Texture "%s" have incorrect nu..."
   "seTextureGenerator::LoadTextureArray(): Texture "%s" must be in DXT1 (..." "INITIALIZING ENGINE:
   Creating texture arrays" "%i textures loaded "; callers: 3, callees: 22 */

undefined8 FUN_1401788d0(int *param_1)

{
  int *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 ******ppppppuVar10;
  char *pcVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  byte bVar16;
  undefined8 ******ppppppuVar17;
  undefined8 ******ppppppuVar18;
  undefined1 auStackY_338 [32];
  int local_300;
  longlong local_2f0;
  undefined8 ******local_2e8;
  undefined8 uStack_2e0;
  ulonglong local_2d8;
  ulonglong uStack_2d0;
  undefined8 ******local_2c8;
  undefined8 uStack_2c0;
  ulonglong local_2b8;
  ulonglong uStack_2b0;
  longlong local_2a8 [3];
  ulonglong local_290;
  undefined8 ******local_288;
  longlong lStack_280;
  ulonglong local_278;
  ulonglong uStack_270;
  int local_268 [3];
  int local_25c;
  int local_258;
  undefined8 local_250;
  byte local_239;
  longlong local_238;
  undefined1 local_228 [72];
  undefined1 local_1e0 [40];
  int local_1b8 [3];
  int local_1ac;
  int local_1a8;
  undefined8 local_1a0;
  byte local_189;
  longlong local_188;
  undefined1 local_178 [72];
  undefined1 local_130 [40];
  int local_108 [3];
  int local_fc;
  int local_f8;
  undefined8 local_f0;
  byte local_d9;
  longlong local_d8;
  undefined1 local_c8 [72];
  undefined1 local_80 [40];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_338;
  if (((DAT_1407611d0 & 0x1a000) == 0) && (DAT_14075a68c != '\0')) {
    pcVar11 = &DAT_1419fa668;
    if (DAT_1419fa660 != (char *)0x0) {
      pcVar11 = DAT_1419fa660;
    }
    if ((((*pcVar11 != '\0') && (DAT_140e62018 == '\0')) &&
        (*(char *)((longlong)param_1 + 0x25a) == '\0')) && (param_1[0x90] != 0)) {
      plVar7 = (longlong *)(param_1 + 0x98);
      if (0xf < *(ulonglong *)(param_1 + 0x9e)) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_14029dec0("Loading detail textures from \"%s\"\n",plVar7);
      piVar1 = param_1 + 10;
      bVar16 = (byte)param_1[0x8f];
      param_1[0xc] = param_1[0xc] | 0x80000000;
      param_1[0xd] = param_1[0x8e];
      param_1[0xe] = param_1[0x8e];
      param_1[0xf] = param_1[0x90];
      *piVar1 = 0x13;
      FUN_1402e4030(piVar1);
      *(byte *)((longlong)param_1 + 0x57) = bVar16;
      if (bVar16 < 2) {
        bVar16 = 1;
      }
      lVar5 = FUN_1402e6910(piVar1,0,bVar16);
      *(longlong *)(param_1 + 0x10) = lVar5;
      if (lVar5 != 0) {
        FUN_1402e5a30(param_1 + 0x2c,lVar5);
      }
      piVar1 = param_1 + 0x34;
      bVar16 = (byte)param_1[0x8f];
      param_1[0x36] = param_1[0x36] | 0x80000000;
      param_1[0x37] = param_1[0x8e];
      param_1[0x38] = param_1[0x8e];
      param_1[0x39] = param_1[0x90];
      *piVar1 = 0x13;
      FUN_1402e4030(piVar1);
      *(byte *)((longlong)param_1 + 0xff) = bVar16;
      if (bVar16 < 2) {
        bVar16 = 1;
      }
      lVar5 = FUN_1402e6910(piVar1,0,bVar16);
      *(longlong *)(param_1 + 0x3a) = lVar5;
      if (lVar5 != 0) {
        FUN_1402e5a30(param_1 + 0x56,lVar5);
      }
      piVar1 = param_1 + 0x5e;
      bVar16 = (byte)param_1[0x8f];
      param_1[0x60] = param_1[0x60] | 0x80000000;
      param_1[0x61] = param_1[0x8e];
      param_1[0x62] = param_1[0x8e];
      param_1[99] = param_1[0x90];
      *piVar1 = 0x12;
      FUN_1402e4030(piVar1);
      *(byte *)((longlong)param_1 + 0x1a7) = bVar16;
      if (bVar16 < 2) {
        bVar16 = 1;
      }
      lVar5 = FUN_1402e6910(piVar1,0,bVar16);
      *(longlong *)(param_1 + 100) = lVar5;
      if (lVar5 != 0) {
        FUN_1402e5a30(param_1 + 0x80,lVar5);
      }
      FUN_1402e6ce0(local_108);
      FUN_1402e6ce0(local_1b8);
      FUN_1402e6ce0(local_268);
      lStack_280 = 0;
      local_278 = 0;
      uVar13 = 0xf;
      uStack_270 = 0xf;
      local_288 = (undefined8 ******)0x0;
      uStack_2c0 = 0;
      local_2b8 = 0;
      uStack_2b0 = 0xf;
      local_2c8 = (undefined8 ******)0x0;
      uStack_2e0 = 0;
      local_2d8 = 0;
      uStack_2d0 = 0xf;
      local_2e8 = (undefined8 ******)0x0;
      local_300 = 0;
      ppppppuVar18 = (undefined8 ******)0x0;
      if (0 < *param_1) {
        local_2f0 = 0;
        uVar14 = uVar13;
        do {
          FUN_1402e58f0(local_1e0);
          local_250 = 0;
          FUN_1402e58f0(local_130);
          local_1a0 = 0;
          FUN_1402e58f0(local_80);
          local_f0 = 0;
          lVar5 = local_2f0 * 0x78;
          puVar15 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x40 + lVar5);
          if (0xf < *(ulonglong *)(lVar5 + 0x58 + *(longlong *)(param_1 + 2))) {
            puVar15 = (undefined8 *)*puVar15;
          }
          FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Loading \"%S\"",puVar15);
          uVar6 = FUN_140297250(local_2a8,*(longlong *)(param_1 + 2) + 0x40 + lVar5);
          plVar7 = (longlong *)FUN_14001a5f0(uVar6,&DAT_140680448);
          ppppppuVar17 = (undefined8 ******)*plVar7;
          lVar8 = plVar7[1];
          uVar3 = plVar7[2];
          uVar13 = plVar7[3];
          plVar7[2] = 0;
          plVar7[3] = 0xf;
          *(undefined1 *)plVar7 = 0;
          if (0xf < uVar14) {
            ppppppuVar10 = ppppppuVar18;
            if ((0xfff < uVar14 + 1) &&
               (ppppppuVar10 = (undefined8 ******)ppppppuVar18[-1],
               0x1f < (ulonglong)((longlong)ppppppuVar18 + (-8 - (longlong)ppppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00(ppppppuVar10);
          }
          local_288 = ppppppuVar17;
          lStack_280 = lVar8;
          local_278 = uVar3;
          uStack_270 = uVar13;
          if (0xf < local_290) {
            if ((0xfff < local_290 + 1) &&
               (0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          cVar4 = FUN_1402e5f10(local_108,*(longlong *)(param_1 + 2) + 0x40 + lVar5);
          ppppppuVar18 = local_288;
          uVar14 = uStack_2b0;
          if (cVar4 != '\0') {
            if ((local_fc == param_1[0x8e]) && (local_f8 == param_1[0x8e])) {
              if ((uint)local_d9 == param_1[0x8f]) {
                if (local_108[0] == 0x13) {
                  ppppppuVar17 = &local_288;
                  if (0xf < uVar13) {
                    ppppppuVar17 = local_288;
                  }
                  if (uStack_2b0 < uVar3) {
                    if (0x7fffffffffffffff < uVar3) goto LAB_14017979c;
                    uVar12 = uVar3 | 0xf;
                    if (uVar12 < 0x8000000000000000) {
                      if (0x7fffffffffffffff - (uStack_2b0 >> 1) < uStack_2b0) {
                        uVar12 = 0x7fffffffffffffff;
                      }
                      else {
                        uVar2 = uStack_2b0 + (uStack_2b0 >> 1);
                        if (uVar12 < uVar2) {
                          uVar12 = uVar2;
                        }
                      }
                    }
                    else {
                      uVar12 = 0x7fffffffffffffff;
                    }
                    ppppppuVar10 = (undefined8 ******)FUN_14001ae20(uVar12 + 1);
                    local_2b8 = uVar3;
                    uStack_2b0 = uVar12;
                    FUN_1405f3b80(ppppppuVar10,ppppppuVar17,uVar3);
                    *(undefined1 *)((longlong)ppppppuVar10 + uVar3) = 0;
                    if (0xf < uVar14) {
                      if ((0xfff < uVar14 + 1) &&
                         (0x1f < (ulonglong)((longlong)local_2c8 + (-8 - (longlong)local_2c8[-1]))))
                      goto LAB_140179783;
                      thunk_FUN_14014aa00();
                    }
                    local_2c8 = ppppppuVar10;
                  }
                  else {
                    ppppppuVar10 = &local_2c8;
                    if (0xf < uStack_2b0) {
                      ppppppuVar10 = local_2c8;
                    }
                    local_2b8 = uVar3;
                    FUN_1405f3b80(ppppppuVar10,ppppppuVar17,uVar3);
                    *(undefined1 *)((longlong)ppppppuVar10 + uVar3) = 0;
                  }
                  FUN_140435670(&local_2c8,param_1 + 0xa0);
                  cVar4 = FUN_1402e5f10(local_1b8,&local_2c8);
                  uVar14 = uStack_2d0;
                  if (cVar4 != '\0') {
                    if ((local_1ac == param_1[0x8e]) && (local_1a8 == param_1[0x8e])) {
                      if ((uint)local_189 == param_1[0x8f]) {
                        if (local_1b8[0] == 0x13) {
                          ppppppuVar17 = &local_288;
                          if (0xf < uVar13) {
                            ppppppuVar17 = ppppppuVar18;
                          }
                          if (uStack_2d0 < uVar3) {
                            if (0x7fffffffffffffff < uVar3) {
LAB_14017979c:
                    /* WARNING: Subroutine does not return */
                              FUN_14001ac60();
                            }
                            uVar12 = uVar3 | 0xf;
                            if (uVar12 < 0x8000000000000000) {
                              if (0x7fffffffffffffff - (uStack_2d0 >> 1) < uStack_2d0) {
                                uVar12 = 0x7fffffffffffffff;
                              }
                              else {
                                uVar2 = uStack_2d0 + (uStack_2d0 >> 1);
                                if (uVar12 < uVar2) {
                                  uVar12 = uVar2;
                                }
                              }
                            }
                            else {
                              uVar12 = 0x7fffffffffffffff;
                            }
                            ppppppuVar10 = (undefined8 ******)FUN_14001ae20(uVar12 + 1);
                            local_2d8 = uVar3;
                            uStack_2d0 = uVar12;
                            FUN_1405f3b80(ppppppuVar10,ppppppuVar17,uVar3);
                            *(undefined1 *)(uVar3 + (longlong)ppppppuVar10) = 0;
                            if (0xf < uVar14) {
                              if ((0xfff < uVar14 + 1) &&
                                 (0x1f < (ulonglong)
                                         ((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1])))) {
LAB_140179783:
                    /* WARNING: Subroutine does not return */
                                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                              }
                              thunk_FUN_14014aa00();
                            }
                            local_2e8 = ppppppuVar10;
                          }
                          else {
                            ppppppuVar10 = &local_2e8;
                            if (0xf < uStack_2d0) {
                              ppppppuVar10 = local_2e8;
                            }
                            local_2d8 = uVar3;
                            FUN_1405f3b80(ppppppuVar10,ppppppuVar17,uVar3);
                            *(undefined1 *)(uVar3 + (longlong)ppppppuVar10) = 0;
                          }
                          FUN_140435670(&local_2e8,param_1 + 0xa0);
                          cVar4 = FUN_1402e5f10(local_268,&local_2e8);
                          if (cVar4 != '\0') {
                            if ((local_25c == param_1[0x8e]) && (local_258 == param_1[0x8e])) {
                              if ((uint)local_239 == param_1[0x8f]) {
                                if (local_268[0] == 0x12) {
                                  FUN_1402e8dc0(param_1 + 10,local_108,local_300);
                                  FUN_1402e8dc0(param_1 + 0x34,local_1b8,local_300);
                                  FUN_1402e8dc0(param_1 + 0x5e,local_268,local_300);
                                }
                                else {
                                  puVar15 = (undefined8 *)FUN_140298380(local_2a8,&local_2e8);
                                  if (0xf < (ulonglong)puVar15[3]) {
                                    puVar15 = (undefined8 *)*puVar15;
                                  }
                                  FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" must be in LATC2 (BC5) format (compressed 8-bit XY)\n"
                                                ,puVar15);
                                  if (0xf < local_290) {
                                    if ((0xfff < local_290 + 1) &&
                                       (0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) -
                                               8U)) {
                    /* WARNING: Subroutine does not return */
                                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,
                                                     0);
                                    }
                                    goto LAB_140178f28;
                                  }
                                }
                              }
                              else {
                                puVar15 = (undefined8 *)FUN_140298380(local_2a8,&local_2e8);
                                if (0xf < (ulonglong)puVar15[3]) {
                                  puVar15 = (undefined8 *)*puVar15;
                                }
                                FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" have incorrect number of mipmaps (%i, expected %i)\n"
                                              ,puVar15);
                                if (0xf < local_290) {
                                  if ((0xfff < local_290 + 1) &&
                                     (0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) - 8U)
                                     ) {
                    /* WARNING: Subroutine does not return */
                                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0)
                                    ;
                                  }
                                  goto LAB_140178f28;
                                }
                              }
                            }
                            else {
                              puVar15 = (undefined8 *)FUN_140298380(local_2a8,&local_2e8);
                              if (0xf < (ulonglong)puVar15[3]) {
                                puVar15 = (undefined8 *)*puVar15;
                              }
                              FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" has incorrect TileResolution (%i x %i, expected %i x %i)\n"
                                            ,puVar15);
                              if (0xf < local_290) {
                                if ((0xfff < local_290 + 1) &&
                                   (0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) - 8U))
                                {
                    /* WARNING: Subroutine does not return */
                                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                                }
                                goto LAB_140178f28;
                              }
                            }
                          }
                        }
                        else {
                          puVar15 = (undefined8 *)FUN_140298380(local_2a8,&local_2c8);
                          if (0xf < (ulonglong)puVar15[3]) {
                            puVar15 = (undefined8 *)*puVar15;
                          }
                          FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" must be in DXT1 (BC1) format (compressed 8-bit RGB)\n"
                                        ,puVar15);
                          if (0xf < local_290) {
                            if ((0xfff < local_290 + 1) &&
                               (0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                            }
                            goto LAB_140178f28;
                          }
                        }
                      }
                      else {
                        puVar15 = (undefined8 *)FUN_140298380(local_2a8,&local_2c8);
                        if (0xf < (ulonglong)puVar15[3]) {
                          puVar15 = (undefined8 *)*puVar15;
                        }
                        FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" have incorrect number of mipmaps (%i, expected %i)\n"
                                      ,puVar15);
                        if (0xf < local_290) {
                          if ((0xfff < local_290 + 1) &&
                             (0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                          }
                          goto LAB_140178f28;
                        }
                      }
                    }
                    else {
                      puVar15 = (undefined8 *)FUN_140298380(local_2a8,&local_2c8);
                      if (0xf < (ulonglong)puVar15[3]) {
                        puVar15 = (undefined8 *)*puVar15;
                      }
                      FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" has incorrect TileResolution (%i x %i, expected %i x %i)\n"
                                    ,puVar15);
                      if (0xf < local_290) {
                        if ((0xfff < local_290 + 1) &&
                           (0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                        }
LAB_140178f28:
                        thunk_FUN_14014aa00();
                      }
                    }
                  }
                }
                else {
                  puVar15 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x20 + lVar5);
                  if (0xf < (ulonglong)puVar15[3]) {
                    puVar15 = (undefined8 *)*puVar15;
                  }
                  FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" must be in DXT1 (BC1) format (compressed 8-bit RGB)\n"
                                ,puVar15);
                }
              }
              else {
                puVar15 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x20 + lVar5);
                if (0xf < (ulonglong)puVar15[3]) {
                  puVar15 = (undefined8 *)*puVar15;
                }
                FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" have incorrect number of mipmaps (%i, expected %i)\n"
                              ,puVar15);
              }
            }
            else {
              puVar15 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x20 + lVar5);
              if (0xf < (ulonglong)puVar15[3]) {
                puVar15 = (undefined8 *)*puVar15;
              }
              FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" has incorrect TileResolution (%i x %i, expected %i x %i)\n"
                            ,puVar15);
            }
          }
          local_300 = local_300 + 1;
          local_2f0 = local_2f0 + 1;
          uVar14 = uVar13;
        } while (local_300 < *param_1);
      }
      FUN_1402e58f0(local_1e0);
      local_250 = 0;
      FUN_1402e58f0(local_130);
      local_1a0 = 0;
      FUN_1402e58f0(local_80);
      local_f0 = 0;
      FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Creating texture arrays");
      FUN_14029dec0("%i textures loaded\n",param_1[0x90]);
      FUN_1402e6590(param_1 + 10,1);
      FUN_1402e6590(param_1 + 0x34,1);
      FUN_1402e6590(param_1 + 0x5e,0x400001);
      FUN_140178620(param_1);
      FUN_1402e58f0(param_1 + 0x2c);
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      FUN_1402e58f0(param_1 + 0x56);
      param_1[0x3a] = 0;
      param_1[0x3b] = 0;
      FUN_1402e58f0(param_1 + 0x80);
      param_1[100] = 0;
      param_1[0x65] = 0;
      lVar5 = FUN_1402e6910(param_1 + 10,0,*(undefined1 *)((longlong)param_1 + 0x57));
      *(longlong *)(param_1 + 0x12) = lVar5;
      lVar8 = FUN_1402e6910(param_1 + 0x34,0,*(undefined1 *)((longlong)param_1 + 0xff));
      *(longlong *)(param_1 + 0x3c) = lVar8;
      lVar9 = FUN_1402e6910(param_1 + 0x5e,0);
      *(longlong *)(param_1 + 0x66) = lVar9;
      *(longlong *)(param_1 + 0x10) = lVar5;
      *(longlong *)(param_1 + 0x3a) = lVar8;
      *(longlong *)(param_1 + 100) = lVar9;
      lVar5 = lVar8 + lVar9 + lVar5;
      *(longlong *)(param_1 + 0x92) = lVar5;
      *(longlong *)(param_1 + 0x94) = lVar5;
      FUN_14029dec0("Total VRAM %1.2f Mb\n",(double)((float)lVar5 * 9.536743e-07));
      *(undefined1 *)((longlong)param_1 + 0x25a) = 1;
      if (0xf < uStack_2d0) {
        if ((0xfff < uStack_2d0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_2d8 = 0;
      uStack_2d0 = 0xf;
      local_2e8 = (undefined8 ******)((ulonglong)local_2e8 & 0xffffffffffffff00);
      if (0xf < uStack_2b0) {
        if ((0xfff < uStack_2b0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_2c8 + (-8 - (longlong)local_2c8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_2b8 = 0;
      uStack_2b0 = 0xf;
      local_2c8 = (undefined8 ******)((ulonglong)local_2c8 & 0xffffffffffffff00);
      if (0xf < uVar13) {
        ppppppuVar17 = ppppppuVar18;
        if ((0xfff < uVar13 + 1) &&
           (ppppppuVar17 = (undefined8 ******)ppppppuVar18[-1],
           0x1f < (ulonglong)((longlong)ppppppuVar18 + (-8 - (longlong)ppppppuVar17)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppppuVar17);
      }
      FUN_1402e58f0(local_1e0);
      local_250 = 0;
      FUN_14001b7b0(local_228);
      if (local_238 != 0) {
        (*DAT_140800db8)();
      }
      FUN_1402e58f0(local_130);
      local_1a0 = 0;
      FUN_14001b7b0(local_178);
      if (local_188 != 0) {
        (*DAT_140800db8)();
      }
      FUN_1402e58f0(local_80);
      local_f0 = 0;
      FUN_14001b7b0(local_c8);
      if (local_d8 != 0) {
        (*DAT_140800db8)();
      }
      return 1;
    }
  }
  return 0;
}



/* 1401797d0  FUN_1401797d0  size=4189 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 4189 bytes, 914 instrs, 117 branches; api: FUN_14014aa00,
   glDeleteTextures (OPENGL32.DLL); text: "Loading sample textures from "%s" " "INITIALIZING ENGINE:
   Loading "%S"" "seTextureGenerator::LoadTextureArray(): Texture "%s" must be in RGB8 f..."
   "seTextureGenerator::LoadTextureArray(): Texture "%s" must be in R8 for..." "INITIALIZING ENGINE:
   Creating texture arrays" "%i textures loaded "; callers: 3, callees: 25 */

undefined8 FUN_1401797d0(int *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 ****ppppuVar7;
  longlong lVar8;
  undefined8 ****ppppuVar9;
  longlong lVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  undefined8 ****ppppuVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  undefined1 auStackY_4c8 [32];
  longlong local_478;
  uint local_470;
  undefined8 ****local_448;
  undefined8 uStack_440;
  ulonglong local_438;
  ulonglong uStack_430;
  undefined8 ****local_428;
  undefined8 uStack_420;
  ulonglong local_418;
  ulonglong uStack_410;
  longlong local_408 [3];
  ulonglong local_3f0;
  undefined8 local_3e8;
  uint local_3e0;
  undefined8 local_3dc;
  uint local_3d4;
  longlong local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  longlong local_3b8;
  uint local_3b0;
  byte local_3ac;
  undefined8 ****local_3a8 [2];
  undefined8 local_398;
  ulonglong local_390;
  undefined1 local_360 [24];
  longlong local_348;
  undefined8 ****local_338;
  longlong lStack_330;
  ulonglong local_328;
  ulonglong uStack_320;
  int local_318 [3];
  int local_30c;
  int local_308;
  undefined8 local_300;
  byte local_2e9;
  longlong local_2e8;
  undefined1 local_2d8 [72];
  undefined1 local_290 [24];
  longlong local_278;
  int local_268 [3];
  int local_25c;
  int local_258;
  undefined8 local_250;
  undefined1 local_239;
  longlong local_238;
  undefined1 local_228 [72];
  undefined1 local_1e0 [40];
  undefined1 local_1b8 [24];
  undefined8 local_1a0;
  undefined1 local_189;
  longlong local_188;
  undefined1 local_178 [72];
  undefined1 local_130 [40];
  int local_108 [3];
  int local_fc;
  int local_f8;
  undefined8 local_f0;
  undefined1 local_d9;
  longlong local_d8;
  undefined1 local_c8 [72];
  undefined1 local_80 [40];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_4c8;
  if (((((DAT_1407611d0 & 0x1a000) == 0) && (DAT_14075a68c != '\0')) && (DAT_140e62018 == '\0')) &&
     ((*(char *)((longlong)param_1 + 0x25a) == '\0' && (param_1[0x90] != 0)))) {
    plVar6 = (longlong *)(param_1 + 0x98);
    if (0xf < *(ulonglong *)(param_1 + 0x9e)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_14029dec0("Loading sample textures from \"%s\"\n",plVar6);
    FUN_1402e6ce0(&local_3e8);
    if (*(longlong *)(param_1 + 0xb4) != 0) {
      local_3e0 = local_3e0 | 0x80000000;
      local_3dc = CONCAT44(param_1[0x8e],param_1[0x8e]);
      local_3d4 = param_1[0x90];
      local_3e8 = CONCAT44(local_3e8._4_4_,1);
      local_3c0 = CONCAT44(0x1010101,(undefined4)local_3c0);
      local_3d0 = FUN_1402e6910(&local_3e8,0,1);
      if (local_3d0 != 0) {
        FUN_1402e5a30(local_360,local_3d0);
      }
    }
    piVar13 = param_1 + 10;
    param_1[0xc] = param_1[0xc] | 0x80000000;
    param_1[0xd] = param_1[0x8e];
    param_1[0xe] = param_1[0x8e];
    param_1[0xf] = param_1[0x90];
    *piVar13 = 4;
    FUN_1402e4030(piVar13);
    *(undefined1 *)((longlong)param_1 + 0x57) = 1;
    lVar4 = FUN_1402e6910(piVar13,0,1);
    *(longlong *)(param_1 + 0x10) = lVar4;
    if (lVar4 != 0) {
      FUN_1402e5a30(param_1 + 0x2c,lVar4);
    }
    FUN_1402e6ce0(local_268);
    FUN_1402e6ce0(local_108);
    FUN_1402e6ce0(local_318);
    FUN_1402e6ce0(local_1b8);
    lStack_330 = 0;
    local_328 = 0;
    uVar19 = 0xf;
    uStack_320 = 0xf;
    local_338 = (undefined8 ****)0x0;
    uStack_420 = 0;
    local_418 = 0;
    uStack_410 = 0xf;
    local_428 = (undefined8 ****)0x0;
    uStack_440 = 0;
    local_438 = 0;
    uStack_430 = 0xf;
    local_448 = (undefined8 ****)0x0;
    local_470 = 0;
    ppppuVar17 = (undefined8 ****)0x0;
    if (0 < *param_1) {
      local_478 = 0;
      uVar15 = uVar19;
      do {
        FUN_1402e58f0(local_130);
        local_1a0 = 0;
        FUN_1402e58f0(local_290);
        local_300 = 0;
        FUN_1402e58f0(local_80);
        local_f0 = 0;
        FUN_1402e58f0(local_1e0);
        local_250 = 0;
        lVar4 = local_478 * 0x78;
        puVar18 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x40 + lVar4);
        if (0xf < *(ulonglong *)(lVar4 + 0x58 + *(longlong *)(param_1 + 2))) {
          puVar18 = (undefined8 *)*puVar18;
        }
        FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Loading \"%S\"",puVar18);
        uVar5 = FUN_140297250(local_408,*(longlong *)(param_1 + 2) + 0x40 + lVar4);
        plVar6 = (longlong *)FUN_14001a5f0(uVar5,&DAT_140680448);
        ppppuVar7 = (undefined8 ****)*plVar6;
        lVar8 = plVar6[1];
        uVar2 = plVar6[2];
        uVar19 = plVar6[3];
        plVar6[2] = 0;
        plVar6[3] = 0xf;
        *(undefined1 *)plVar6 = 0;
        if (0xf < uVar15) {
          ppppuVar9 = ppppuVar17;
          if ((0xfff < uVar15 + 1) &&
             (ppppuVar9 = (undefined8 ****)ppppuVar17[-1],
             0x1f < (ulonglong)((longlong)ppppuVar17 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00(ppppuVar9);
        }
        local_338 = ppppuVar7;
        lStack_330 = lVar8;
        local_328 = uVar2;
        uStack_320 = uVar19;
        if (0xf < local_3f0) {
          if ((0xfff < local_3f0 + 1) &&
             (0x1f < (local_408[0] - *(longlong *)(local_408[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        cVar3 = FUN_1402e5f10(local_268,*(longlong *)(param_1 + 2) + 0x40 + lVar4);
        ppppuVar17 = local_338;
        uVar15 = uStack_430;
        if (cVar3 != '\0') {
          if ((local_25c == param_1[0x8e]) && (local_258 == param_1[0x8e])) {
            if (local_268[0] == 3) {
              local_239 = 1;
              ppppuVar7 = &local_338;
              if (0xf < uVar19) {
                ppppuVar7 = local_338;
              }
              if (uStack_430 < uVar2) {
                if (0x7fffffffffffffff < uVar2) goto LAB_14017a819;
                uVar14 = uVar2 | 0xf;
                if (uVar14 < 0x8000000000000000) {
                  if (0x7fffffffffffffff - (uStack_430 >> 1) < uStack_430) {
                    uVar14 = 0x7fffffffffffffff;
                  }
                  else {
                    uVar1 = (uStack_430 >> 1) + uStack_430;
                    if (uVar14 < uVar1) {
                      uVar14 = uVar1;
                    }
                  }
                }
                else {
                  uVar14 = 0x7fffffffffffffff;
                }
                ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar14 + 1);
                local_438 = uVar2;
                uStack_430 = uVar14;
                FUN_1405f3b80(ppppuVar9,ppppuVar7,uVar2);
                *(undefined1 *)((longlong)ppppuVar9 + uVar2) = 0;
                if (0xf < uVar15) {
                  if ((0xfff < uVar15 + 1) &&
                     (0x1f < (ulonglong)((longlong)local_448 + (-8 - (longlong)local_448[-1]))))
                  goto LAB_14017a7e7;
                  thunk_FUN_14014aa00();
                }
                local_448 = ppppuVar9;
              }
              else {
                ppppuVar9 = &local_448;
                if (0xf < uStack_430) {
                  ppppuVar9 = local_448;
                }
                local_438 = uVar2;
                FUN_1405f3b80(ppppuVar9,ppppuVar7,uVar2);
                *(undefined1 *)((longlong)ppppuVar9 + uVar2) = 0;
              }
              FUN_140435670(&local_448,param_1 + 0xa0);
              cVar3 = FUN_1402e5f10(local_318,&local_448);
              uVar15 = uStack_410;
              if (cVar3 != '\0') {
                if ((local_30c == param_1[0x8e]) && (local_308 == param_1[0x8e])) {
                  if (local_318[0] == 1) {
                    local_2e9 = 1;
                    if (*(longlong *)(param_1 + 0xb4) == 0) {
LAB_14017a600:
                      FUN_1402e60f0(local_1b8,local_268,local_318);
                      local_189 = 1;
                      FUN_1402e8dc0(param_1 + 10,local_1b8,local_470);
                    }
                    else {
                      ppppuVar7 = &local_338;
                      if (0xf < uVar19) {
                        ppppuVar7 = ppppuVar17;
                      }
                      if (uStack_410 < uVar2) {
                        if (0x7fffffffffffffff < uVar2) {
LAB_14017a819:
                    /* WARNING: Subroutine does not return */
                          FUN_14001ac60();
                        }
                        uVar14 = uVar2 | 0xf;
                        if (uVar14 < 0x8000000000000000) {
                          if (0x7fffffffffffffff - (uStack_410 >> 1) < uStack_410) {
                            uVar14 = 0x7fffffffffffffff;
                          }
                          else {
                            uVar1 = (uStack_410 >> 1) + uStack_410;
                            if (uVar14 < uVar1) {
                              uVar14 = uVar1;
                            }
                          }
                        }
                        else {
                          uVar14 = 0x7fffffffffffffff;
                        }
                        ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar14 + 1);
                        local_418 = uVar2;
                        uStack_410 = uVar14;
                        FUN_1405f3b80(ppppuVar9,ppppuVar7,uVar2);
                        *(undefined1 *)(uVar2 + (longlong)ppppuVar9) = 0;
                        if (0xf < uVar15) {
                          if ((0xfff < uVar15 + 1) &&
                             (0x1f < (ulonglong)
                                     ((longlong)local_428 + (-8 - (longlong)local_428[-1])))) {
LAB_14017a7e7:
                    /* WARNING: Subroutine does not return */
                            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                          }
                          thunk_FUN_14014aa00();
                        }
                        local_428 = ppppuVar9;
                      }
                      else {
                        ppppuVar9 = &local_428;
                        if (0xf < uStack_410) {
                          ppppuVar9 = local_428;
                        }
                        local_418 = uVar2;
                        FUN_1405f3b80(ppppuVar9,ppppuVar7,uVar2);
                        *(undefined1 *)(uVar2 + (longlong)ppppuVar9) = 0;
                      }
                      FUN_140435670(&local_428,param_1 + 0xa0);
                      cVar3 = FUN_1402e5f10(local_108,&local_428);
                      if (cVar3 != '\0') {
                        if ((local_fc == param_1[0x8e]) && (local_f8 == param_1[0x8e])) {
                          if (local_108[0] == 1) {
                            local_d9 = 1;
                            if (*(longlong *)(param_1 + 0xb4) == 0) goto LAB_14017a600;
                            FUN_1402e60f0(local_1b8,local_268,local_108);
                            local_189 = 1;
                            FUN_1402e8dc0(param_1 + 10,local_1b8,local_470);
                            lVar8 = local_278;
                            lVar4 = local_348;
                            if (((local_3e0 & 0x80000000) == 0) && (local_3d4 < 2)) {
                              FUN_14029dca0(
                                           "seTextureCache::CopyTextureToLayer(): Destination texture is not a 3D texture or texture array\n"
                                           );
                            }
                            else if (((int)local_3dc == local_30c) && (local_3dc._4_4_ == local_308)
                                    ) {
                              if (local_3c0._7_1_ == local_2e9) {
                                if (local_470 < local_3d4) {
                                  if (local_318[0] == (int)local_3e8) {
                                    if (local_278 == 0) {
                                      FUN_14029dca0(
                                                  "seTextureCache::CopyTextureToLayer(): Source texture has no pixel data\n"
                                                  );
                                    }
                                    else if (local_348 == 0) {
                                      FUN_14029dca0(
                                                  "seTextureCache::CopyTextureToLayer(): Destination texture has no pixel data\n"
                                                  );
                                    }
                                    else {
                                      lVar21 = 0;
                                      lVar20 = 0;
                                      iVar16 = 0;
                                      if (local_2e9 < 2) {
                                        uVar11 = 1;
                                      }
                                      else {
                                        uVar11 = (uint)local_2e9;
                                        if (local_2e9 == 0) goto LAB_140179d87;
                                      }
                                      do {
                                        uVar15 = (ulonglong)local_3d4;
                                        lVar10 = FUN_1402e6910(local_318,iVar16,1);
                                        FUN_1405f3b80((ulonglong)local_470 * lVar10 + lVar4 + lVar21
                                                      ,lVar8 + lVar20,lVar10);
                                        lVar21 = lVar21 + uVar15 * lVar10;
                                        lVar20 = lVar20 + lVar10;
                                        iVar16 = iVar16 + 1;
                                      } while (iVar16 < (int)uVar11);
                                    }
                                  }
                                  else {
                                    FUN_14029dca0(
                                                 "seTextureCache::CopyTextureToLayer(): Source and destination textures are of different formats\n"
                                                 );
                                  }
                                }
                                else {
                                  FUN_14029dca0(
                                               "seTextureCache::CopyTextureToLayer(): Destination layer number is out of range\n"
                                               );
                                }
                              }
                              else {
                                FUN_14029dca0(
                                             "seTextureCache::CopyTextureToLayer(): Textures have different number of mipmap levels\n"
                                             );
                              }
                            }
                            else {
                              FUN_14029dca0(
                                           "seTextureCache::CopyTextureToLayer(): Textures have different dimensions\n"
                                           );
                            }
                          }
                          else {
                            puVar18 = (undefined8 *)FUN_140298380(local_408,&local_428);
                            if (0xf < (ulonglong)puVar18[3]) {
                              puVar18 = (undefined8 *)*puVar18;
                            }
                            FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" must be in R8 format (8-bit grayscale)\n"
                                          ,puVar18);
                            if (0xf < local_3f0) {
                              if ((0xfff < local_3f0 + 1) &&
                                 (0x1f < (local_408[0] - *(longlong *)(local_408[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                              }
                              goto LAB_14017a37b;
                            }
                          }
                        }
                        else {
                          puVar18 = (undefined8 *)FUN_140298380(local_408,&local_428);
                          if (0xf < (ulonglong)puVar18[3]) {
                            puVar18 = (undefined8 *)*puVar18;
                          }
                          FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" has incorrect TileResolution (%i x %i, expected %i x %i)\n"
                                        ,puVar18);
                          if (0xf < local_3f0) {
                            if ((0xfff < local_3f0 + 1) &&
                               (0x1f < (local_408[0] - *(longlong *)(local_408[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                            }
LAB_14017a37b:
                            thunk_FUN_14014aa00();
                          }
                        }
                      }
                    }
                  }
                  else {
                    puVar18 = (undefined8 *)FUN_140298380(local_408,&local_448);
                    if (0xf < (ulonglong)puVar18[3]) {
                      puVar18 = (undefined8 *)*puVar18;
                    }
                    FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" must be in R8 format (8-bit grayscale)\n"
                                  ,puVar18);
                    if (0xf < local_3f0) {
                      if ((0xfff < local_3f0 + 1) &&
                         (0x1f < (local_408[0] - *(longlong *)(local_408[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                      }
                      goto LAB_140179d74;
                    }
                  }
                }
                else {
                  puVar18 = (undefined8 *)FUN_140298380(local_408,&local_448);
                  if (0xf < (ulonglong)puVar18[3]) {
                    puVar18 = (undefined8 *)*puVar18;
                  }
                  FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" has incorrect TileResolution (%i x %i, expected %i x %i)\n"
                                ,puVar18);
                  if (0xf < local_3f0) {
                    if ((0xfff < local_3f0 + 1) &&
                       (0x1f < (local_408[0] - *(longlong *)(local_408[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
LAB_140179d74:
                    thunk_FUN_14014aa00();
                  }
                }
              }
            }
            else {
              puVar18 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x20 + lVar4);
              if (0xf < (ulonglong)puVar18[3]) {
                puVar18 = (undefined8 *)*puVar18;
              }
              FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" must be in RGB8 format (24-bit RGB)\n"
                            ,puVar18);
            }
          }
          else {
            puVar18 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x20 + lVar4);
            if (0xf < (ulonglong)puVar18[3]) {
              puVar18 = (undefined8 *)*puVar18;
            }
            FUN_14029dca0("seTextureGenerator::LoadTextureArray(): Texture \"%s\" has incorrect TileResolution (%i x %i, expected %i x %i)\n"
                          ,puVar18);
          }
        }
LAB_140179d87:
        local_470 = local_470 + 1;
        local_478 = local_478 + 1;
        uVar15 = uVar19;
      } while ((int)local_470 < *param_1);
    }
    piVar13 = param_1 + 10;
    FUN_1402e58f0(local_130);
    local_1a0 = 0;
    FUN_1402e58f0(local_290);
    local_300 = 0;
    FUN_1402e58f0(local_80);
    local_f0 = 0;
    FUN_1402e58f0(local_1e0);
    local_250 = 0;
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Creating texture arrays");
    FUN_14029dec0("%i textures loaded\n",param_1[0x90]);
    if (*(longlong *)(param_1 + 0xb4) != 0) {
      local_3c0 = local_3c0 & 0xffffffffffffff;
      FUN_1402e6590(&local_3e8,9);
    }
    *(undefined1 *)((longlong)param_1 + 0x57) = 0;
    FUN_1402e6590(piVar13,1);
    FUN_140178620(param_1);
    piVar12 = (int *)&local_3e8;
    if (*(longlong *)(param_1 + 0xb4) == 0) {
      piVar12 = piVar13;
    }
    FUN_1402fd4e0(&DAT_140e60b40,piVar12,param_1 + 0x5e,0x43160000);
    FUN_1402e58f0(param_1 + 0x2c);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    if (*(longlong *)(param_1 + 0xb4) != 0) {
      if (local_3e8._4_4_ != 0) {
        glDeleteTextures(1,(longlong)&local_3e8 + 4);
        local_3e8 = local_3e8 & 0xffffffff;
        local_3c0 = local_3c0 & 0xffffffffffffff;
      }
      FUN_1402e58f0(local_360);
      local_3dc = 0;
      local_3d4 = 1;
      local_3c0 = 0;
      local_3c8 = 0;
      local_3d0 = 0;
      local_3e8 = 0;
      local_3e0 = 0;
      local_398 = 0;
      ppppuVar7 = local_3a8;
      if (0xf < local_390) {
        ppppuVar7 = local_3a8[0];
      }
      *(undefined1 *)ppppuVar7 = 0;
      if (local_3b8 != 0) {
        (*DAT_140800db8)();
        local_3b8 = 0;
      }
      local_3b0 = local_3b0 & 0xc8000000 | 0x8000000;
      local_3ac = local_3ac & 0xfe;
      FUN_1402e57d0(local_360);
    }
    lVar4 = FUN_1402e6910(piVar13,0,*(undefined1 *)((longlong)param_1 + 0x57));
    *(longlong *)(param_1 + 0x12) = lVar4;
    lVar8 = FUN_1402e6910(param_1 + 0x5e,0);
    *(longlong *)(param_1 + 0x66) = lVar8;
    *(longlong *)(param_1 + 0x10) = lVar4;
    *(longlong *)(param_1 + 100) = lVar8;
    lVar8 = lVar8 + lVar4;
    *(longlong *)(param_1 + 0x92) = lVar8;
    *(longlong *)(param_1 + 0x94) = lVar8;
    FUN_14029dec0("Total VRAM %1.2f Mb\n",(double)((float)lVar8 * 9.536743e-07));
    *(undefined1 *)((longlong)param_1 + 0x25a) = 1;
    if (0xf < uStack_430) {
      if ((0xfff < uStack_430 + 1) &&
         (0x1f < (ulonglong)((longlong)local_448 + (-8 - (longlong)local_448[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_438 = 0;
    uStack_430 = 0xf;
    local_448 = (undefined8 ****)((ulonglong)local_448 & 0xffffffffffffff00);
    if (0xf < uStack_410) {
      if ((0xfff < uStack_410 + 1) &&
         (0x1f < (ulonglong)((longlong)local_428 + (-8 - (longlong)local_428[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_418 = 0;
    uStack_410 = 0xf;
    local_428 = (undefined8 ****)((ulonglong)local_428 & 0xffffffffffffff00);
    if (0xf < uVar19) {
      ppppuVar7 = ppppuVar17;
      if ((0xfff < uVar19 + 1) &&
         (ppppuVar7 = (undefined8 ****)ppppuVar17[-1],
         0x1f < (ulonglong)((longlong)ppppuVar17 + (-8 - (longlong)ppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar7);
    }
    FUN_1402e58f0(local_130);
    local_1a0 = 0;
    FUN_14001b7b0(local_178);
    if (local_188 != 0) {
      (*DAT_140800db8)();
    }
    FUN_1402e58f0(local_290);
    local_300 = 0;
    FUN_14001b7b0(local_2d8);
    if (local_2e8 != 0) {
      (*DAT_140800db8)();
    }
    FUN_1402e58f0(local_80);
    local_f0 = 0;
    FUN_14001b7b0(local_c8);
    if (local_d8 != 0) {
      (*DAT_140800db8)();
    }
    FUN_1402e58f0(local_1e0);
    local_250 = 0;
    FUN_14001b7b0(local_228);
    if (local_238 != 0) {
      (*DAT_140800db8)();
    }
    FUN_1402e58f0(local_360);
    local_3d0 = 0;
    FUN_14001b7b0(local_3a8);
    if (local_3b8 != 0) {
      (*DAT_140800db8)();
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}



/* 14017a840  FUN_14017a840  size=184 */

/* [analysis] opengl-renderer; 184 bytes, 38 instrs, 4 branches; api: FUN_14014aa00, glFinish
   (OPENGL32.DLL); text: "Destroying detail/sample texture cache "; callers: 3, callees: 2 */

void FUN_14017a840(longlong param_1)

{
  if (*(char *)(param_1 + 0x25a) != '\0') {
    FUN_14029dec0("Destroying detail/sample texture cache\n");
    if (*(longlong *)(param_1 + 0x220) != 0) {
      thunk_FUN_14014aa00();
    }
    if (*(longlong *)(param_1 + 0x228) != 0) {
      thunk_FUN_14014aa00();
    }
    if (*(longlong *)(param_1 + 0x230) != 0) {
      thunk_FUN_14014aa00();
    }
    *(undefined8 *)(param_1 + 0x220) = 0;
    *(undefined8 *)(param_1 + 0x228) = 0;
    *(undefined8 *)(param_1 + 0x230) = 0;
    FUN_1402e6c30(param_1 + 0x28);
    FUN_1402e6c30(param_1 + 0xd0);
    FUN_1402e6c30(param_1 + 0x178);
    glFinish();
    *(undefined8 *)(param_1 + 0x250) = 0;
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(undefined1 *)(param_1 + 0x25a) = 0;
  }
  return;
}



/* 14017a920  FUN_14017a920  size=1545 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1545 bytes, 387 instrs, 44 branches; api: FUN_14014aa00; text:
   "dds/tga/png/jpg/tif" "Tiles resolution: %i x %i " "Detail textures are not square or has not
   power-of-two resolution "; callers: 2, callees: 14 */

void FUN_14017a920(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined8 *param_4,
                  longlong *param_5,undefined8 *param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined8 ****ppppuVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined1 auStackY_198 [32];
  undefined8 ****local_140;
  undefined8 uStack_138;
  ulonglong local_130;
  ulonglong uStack_128;
  char *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong uStack_108;
  undefined1 local_f8 [12];
  uint local_ec;
  uint local_e8;
  undefined8 local_e0;
  longlong local_c8;
  undefined1 local_b8 [72];
  undefined1 local_70 [40];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_198;
  *(undefined1 *)(param_1 + 0x96) = param_2;
  *(undefined1 *)((longlong)param_1 + 0x259) = param_3;
  puVar4 = (undefined8 *)(param_1 + 0x98);
  if (puVar4 != param_4) {
    puVar1 = param_4 + 2;
    if (0xf < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    FUN_140019160(puVar4,param_4,*puVar1);
  }
  plVar9 = (longlong *)(param_1 + 0xa0);
  if (plVar9 != param_5) {
    plVar2 = param_5 + 2;
    if (0xf < (ulonglong)param_5[3]) {
      param_5 = (longlong *)*param_5;
    }
    FUN_140019160(plVar9,param_5,*plVar2);
  }
  if ((undefined8 *)(param_1 + 0xa8) != param_6) {
    puVar1 = param_6 + 2;
    if (0xf < (ulonglong)param_6[3]) {
      param_6 = (undefined8 *)*param_6;
    }
    FUN_140019160(param_1 + 0xa8,param_6,*puVar1);
  }
  if ((undefined8 *)(param_1 + 0xb0) != param_7) {
    puVar1 = param_7 + 2;
    if (0xf < (ulonglong)param_7[3]) {
      param_7 = (undefined8 *)*param_7;
    }
    FUN_140019160(param_1 + 0xb0,param_7,*puVar1);
  }
  local_120 = (char *)0x0;
  uStack_118 = 0;
  if (*(char *)((longlong)param_1 + 0x259) == '\0') {
    local_120 = (char *)FUN_14001ae20(0x20);
    local_110 = 0x13;
    uStack_108 = 0x1f;
    builtin_strncpy(local_120,"dds/tga/png/jpg/tif",0x14);
    lVar5 = *(longlong *)(param_1 + 0xa4);
    if (lVar5 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (0xf < *(ulonglong *)(param_1 + 0xa6)) {
      plVar9 = (longlong *)*plVar9;
    }
    local_140 = (undefined8 ****)0x0;
    uStack_138 = 0;
    local_130 = 0;
    uStack_128 = 0;
    uVar3 = lVar5 + 1;
    uVar10 = 0xf;
    ppppuVar8 = &local_140;
    if (0xf < uVar3) {
      uVar10 = uVar3 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
      local_140 = ppppuVar8;
    }
    local_130 = uVar3;
    uStack_128 = uVar10;
    *(undefined1 *)ppppuVar8 = 0x2a;
    FUN_1405f3b80((undefined1 *)((longlong)ppppuVar8 + 1),plVar9,lVar5);
    *(undefined1 *)((longlong)ppppuVar8 + uVar3) = 0;
    plVar9 = (longlong *)FUN_14001a5f0(&local_140,&DAT_140680324,1);
    lVar5 = *plVar9;
    uVar3 = plVar9[3];
    plVar9[2] = 0;
    plVar9[3] = 0xf;
    *(undefined1 *)plVar9 = 0;
    FUN_140296eb0(param_1,puVar4);
    if (0xf < uVar3) {
      if ((0xfff < uVar3 + 1) && (0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_128) {
      if ((0xfff < uStack_128 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_140 + (-8 - (longlong)local_140[-1])))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_130 = 0;
    uStack_128 = 0xf;
    local_140 = (undefined8 ****)((ulonglong)local_140 & 0xffffffffffffff00);
    if (uStack_108 < 0x10) goto LAB_14017ade3;
    if ((0xfff < uStack_108 + 1) &&
       ((char *)0x1f < local_120 + (-8 - *(longlong *)(local_120 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    local_110 = 3;
    uStack_108 = 0xf;
    local_120 = (char *)0x736464;
    lVar5 = *(longlong *)(param_1 + 0xa4);
    if (lVar5 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (0xf < *(ulonglong *)(param_1 + 0xa6)) {
      plVar9 = (longlong *)*plVar9;
    }
    local_140 = (undefined8 ****)0x0;
    uStack_138 = 0;
    local_130 = 0;
    uStack_128 = 0;
    uVar3 = lVar5 + 1;
    uVar10 = 0xf;
    ppppuVar8 = &local_140;
    if (0xf < uVar3) {
      uVar10 = uVar3 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
      local_140 = ppppuVar8;
    }
    local_130 = uVar3;
    uStack_128 = uVar10;
    *(undefined1 *)ppppuVar8 = 0x2a;
    FUN_1405f3b80((undefined1 *)((longlong)ppppuVar8 + 1),plVar9,lVar5);
    *(undefined1 *)((longlong)ppppuVar8 + uVar3) = 0;
    plVar9 = (longlong *)FUN_14001a5f0(&local_140,&DAT_140680324,1);
    lVar5 = *plVar9;
    uVar3 = plVar9[3];
    plVar9[2] = 0;
    plVar9[3] = 0xf;
    *(undefined1 *)plVar9 = 0;
    FUN_140296eb0(param_1,puVar4);
    if (0xf < uVar3) {
      if ((0xfff < uVar3 + 1) && (0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_128) {
      if ((0xfff < uStack_128 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_140 + (-8 - (longlong)local_140[-1])))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_130 = 0;
    uStack_128 = 0xf;
    local_140 = (undefined8 ****)((ulonglong)local_140 & 0xffffffffffffff00);
    if (uStack_108 < 0x10) goto LAB_14017ade3;
    if ((0xfff < uStack_108 + 1) &&
       ((char *)0x1f < local_120 + (-8 - *(longlong *)(local_120 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  uStack_128 = 0xf;
  local_130 = 0;
  thunk_FUN_14014aa00();
LAB_14017ade3:
  FUN_1402e6ce0(local_f8);
  cVar6 = FUN_1402e5f10(local_f8,*(longlong *)(param_1 + 2) + 0x40);
  if (cVar6 != '\0') {
    param_1[0x8e] = local_ec;
    FUN_14029dec0("Tiles resolution: %i x %i\n",local_ec,local_e8);
    if (((local_ec & local_ec - 1) != 0) || (local_ec != local_e8)) {
      FUN_14029dca0("Detail textures are not square or has not power-of-two resolution\n");
    }
    iVar7 = 0;
    for (; 1 < local_ec; local_ec = local_ec >> 1) {
      iVar7 = iVar7 + 1;
    }
    param_1[0x8f] = iVar7 + 1;
  }
  param_1[0x90] = *param_1;
  FUN_1402e58f0(local_70);
  local_e0 = 0;
  FUN_14001b7b0(local_b8);
  if (local_c8 != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 14017af40  FUN_14017af40  size=221 */

/* [analysis] engine; 221 bytes, 47 instrs, 3 branches; callers: 2, callees: 4 */

void FUN_14017af40(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x280),0x20,3,thunk_FUN_14001b7b0);
  FUN_14001b7b0(param_1 + 0x260);
  FUN_1402e58f0(param_1 + 0x200);
  *(undefined8 *)(param_1 + 400) = 0;
  FUN_14001b7b0(param_1 + 0x1b8);
  if (*(longlong *)(param_1 + 0x1a8) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x158);
  *(undefined8 *)(param_1 + 0xe8) = 0;
  FUN_14001b7b0(param_1 + 0x110);
  if (*(longlong *)(param_1 + 0x100) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0x40) = 0;
  FUN_14001b7b0(param_1 + 0x68);
  if (*(longlong *)(param_1 + 0x58) != 0) {
    (*DAT_140800db8)();
  }
  FUN_140041f40(param_1 + 8);
  return;
}



/* 14017b030  FUN_14017b030  size=227 */

/* [analysis] engine; 227 bytes, 45 instrs, 0 branches; callers: 2, callees: 2 */

undefined4 * FUN_14017b030(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *param_1 = 0;
  FUN_1402e6ce0(param_1 + 10);
  FUN_1402e6ce0(param_1 + 0x34);
  FUN_1402e6ce0(param_1 + 0x5e);
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x9a) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0x9e) = 0xf;
  *(undefined1 *)(param_1 + 0x98) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0xa0,0x20,3,FUN_14001b4b0,thunk_FUN_14001b7b0);
  *(undefined8 *)(param_1 + 0x8e) = 0x400;
  param_1[0x90] = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0x92) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8a) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined1 *)((longlong)param_1 + 0x25a) = 0;
  return param_1;
}



/* 14017b1a0  FUN_14017b1a0  size=172 */

/* [analysis] engine; 172 bytes, 45 instrs, 3 branches; callers: 2, callees: 3 */

undefined8 * FUN_14017b1a0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  
  iVar10 = FUN_1400a2d40(param_1 + 0x508);
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x554) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x554) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  puVar1 = (undefined8 *)(param_1 + 0x558);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  if (param_2 != puVar1) {
    uVar2 = *(undefined4 *)(param_1 + 0x55c);
    uVar3 = *(undefined4 *)(param_1 + 0x560);
    uVar4 = *(undefined4 *)(param_1 + 0x564);
    uVar5 = *param_2;
    uVar6 = param_2[1];
    uVar7 = param_2[2];
    uVar8 = param_2[3];
    *(undefined4 *)param_2 = *(undefined4 *)puVar1;
    *(undefined4 *)((longlong)param_2 + 4) = uVar2;
    *(undefined4 *)(param_2 + 1) = uVar3;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar4;
    uVar9 = *(undefined8 *)(param_1 + 0x570);
    param_2[2] = *(undefined8 *)(param_1 + 0x568);
    param_2[3] = uVar9;
    *puVar1 = uVar5;
    *(undefined8 *)(param_1 + 0x560) = uVar6;
    *(undefined8 *)(param_1 + 0x568) = uVar7;
    *(undefined8 *)(param_1 + 0x570) = uVar8;
  }
  FUN_1400a2d48(param_1 + 0x508);
  return param_2;
}



/* 14017b2a0  FUN_14017b2a0  size=1928 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1928 bytes, 426 instrs, 60 branches; api: FUN_14014aa00; resolves:
   sws_scale, av_write_trailer; text: "avcodec_send_frame" "seVideoRecorder::AddFrame" "sws_scale"
   "seVideoRecorder::Finish" "av_write_trailer"; callers: 1, callees: 15 */

void FUN_14017b2a0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong *puVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 auStackY_d8 [32];
  int local_98;
  undefined4 local_94;
  longlong local_90;
  undefined1 local_88;
  longlong local_80;
  byte local_78;
  longlong local_70;
  undefined1 local_68;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  lVar12 = param_1 + 0x1b8;
  local_88 = 0;
  local_90 = lVar12;
  iVar7 = FUN_1400a2d40(lVar12);
  if (iVar7 == 0) {
    if (*(int *)(param_1 + 0x204) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x204) = 0x7ffffffe;
LAB_14017b99a:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    local_88 = 1;
    lVar1 = param_1 + 0x208;
    bVar5 = FUN_14017da80(lVar1,param_1 + 0x358);
    if (bVar5 == 0) {
      lVar2 = param_1 + 0x508;
      local_80 = lVar2;
      local_78 = bVar5;
      iVar7 = FUN_1400a2d40(lVar2);
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(5);
      }
      if (*(int *)(param_1 + 0x554) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x554) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(6);
      }
      local_78 = 1;
      uVar9 = FUN_14017d390(lVar1,&local_70);
      FUN_14001cba0(param_1 + 0x558,uVar9);
      if (7 < local_58) {
        if ((0xfff < local_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_1400a2d48(lVar2);
    }
    FUN_1400a2d48(lVar12);
    iVar7 = FUN_1400a2d40(param_1 + 0x460);
    if (iVar7 == 0) {
      if (*(int *)(param_1 + 0x4ac) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x4ac) = 0x7ffffffe;
        goto LAB_14017b99a;
      }
      *(uint *)(param_1 + 0x410) = (bVar5 ^ 1) + 1;
      FUN_1400a2d48(param_1 + 0x460);
      FUN_1400a2eb8(param_1 + 0x418);
      if (bVar5 == 0) {
LAB_14017b7d5:
        lVar12 = param_1 + 0x1b8;
        local_68 = 0;
        local_70 = lVar12;
        iVar7 = FUN_1400a2d40(lVar12);
        if (iVar7 == 0) {
          if (*(int *)(param_1 + 0x204) == 0x7fffffff) {
LAB_14017b800:
            *(undefined4 *)(param_1 + 0x204) = 0x7ffffffe;
          }
          else {
            local_68 = 1;
            lVar1 = param_1 + 0x208;
            if (*(longlong *)(param_1 + 0x300) != *(longlong *)(param_1 + 0x308)) {
              *(longlong *)(param_1 + 0x308) = *(longlong *)(param_1 + 0x300);
            }
            if (((*(char *)(param_1 + 700) != '\0') && (*(longlong *)(param_1 + 0x230) != 0)) &&
               (*(longlong *)(param_1 + 0x210) != 0)) {
              iVar7 = (*DAT_14082b430)(*(longlong *)(param_1 + 0x230),0);
              cVar6 = FUN_140180e90(lVar1,iVar7,"seVideoRecorder::Finish","avcodec_send_frame");
              if (cVar6 != '\0') {
                while (iVar7 == 0) {
                  iVar7 = FUN_14017d810(lVar1,param_1 + 0x240);
                }
                uVar8 = (*DAT_14082b688)(*(undefined8 *)(param_1 + 0x210));
                FUN_140180e90(lVar1,uVar8,"seVideoRecorder::Finish","av_write_trailer");
              }
            }
            FUN_140180170(lVar1);
            if (*(longlong *)(param_1 + 0x300) != *(longlong *)(param_1 + 0x308)) {
              *(longlong *)(param_1 + 0x308) = *(longlong *)(param_1 + 0x300);
            }
            puVar11 = (undefined8 *)(param_1 + 0x2c0);
            *(undefined8 *)(param_1 + 0x2d0) = 0;
            if (0xf < *(ulonglong *)(param_1 + 0x2d8)) {
              puVar11 = (undefined8 *)*puVar11;
            }
            *(undefined1 *)puVar11 = 0;
            puVar11 = (undefined8 *)(param_1 + 0x2e0);
            *(undefined8 *)(param_1 + 0x2f0) = 0;
            if (0xf < *(ulonglong *)(param_1 + 0x2f8)) {
              puVar11 = (undefined8 *)*puVar11;
            }
            *(undefined1 *)puVar11 = 0;
            *(undefined1 *)(param_1 + 700) = 0;
            FUN_1400a2d48(lVar12);
            iVar7 = FUN_1400a2d40(param_1 + 0x460);
            if (iVar7 != 0) goto LAB_14017b9a5;
            if (*(int *)(param_1 + 0x4ac) != 0x7fffffff) {
              *(undefined1 *)(param_1 + 0x4b0) = 1;
              FUN_1400a2d48(param_1 + 0x460);
              FUN_1400a2eb8(param_1 + 0x418);
              return;
            }
            *(undefined4 *)(param_1 + 0x4ac) = 0x7ffffffe;
          }
          goto LAB_14017b99a;
        }
      }
      else {
        while( true ) {
          lVar12 = param_1 + 0x1b8;
          iVar7 = FUN_1400a2d40(param_1 + 0x3c0);
          if (iVar7 != 0) break;
          if (*(int *)(param_1 + 0x40c) == 0x7fffffff) {
            *(undefined4 *)(param_1 + 0x40c) = 0x7ffffffe;
            goto LAB_14017b99a;
          }
          while( true ) {
            if (*(char *)(param_1 + 0x414) != '\0') {
              lVar12 = param_1 + 0x3c0;
              goto LAB_14017b7c9;
            }
            plVar3 = (longlong *)(param_1 + 0x5e8);
            if (*plVar3 != 0) break;
            FUN_1400a2ed0(param_1 + 0x378);
          }
          puVar4 = *(ulonglong **)
                    (*(longlong *)(param_1 + 0x5d0) +
                    (*(longlong *)(param_1 + 0x5d8) - 1U & *(ulonglong *)(param_1 + 0x5e0)) * 8);
          local_50 = *puVar4;
          uStack_48 = puVar4[1];
          *plVar3 = *plVar3 + -1;
          if (*plVar3 == 0) {
            *(undefined8 *)(param_1 + 0x5e0) = 0;
          }
          else {
            *(longlong *)(param_1 + 0x5e0) = *(longlong *)(param_1 + 0x5e0) + 1;
          }
          FUN_1400a2d48(param_1 + 0x3c0);
          local_78 = 0;
          local_80 = lVar12;
          iVar7 = FUN_1400a2d40(lVar12);
          if (iVar7 != 0) break;
          if (*(int *)(param_1 + 0x204) == 0x7fffffff) goto LAB_14017b800;
          local_78 = 1;
          local_94 = (undefined4)local_50;
          lVar2 = *(longlong *)(param_1 + 0x220);
          if (((lVar2 == 0) || (*(longlong *)(param_1 + 0x230) == 0)) ||
             (*(longlong *)(param_1 + 0x238) == 0)) {
LAB_14017b727:
            *(undefined4 *)(param_1 + 0x410) = 2;
            lVar2 = param_1 + 0x508;
            local_68 = 0;
            local_70 = lVar2;
            iVar7 = FUN_1400a2d40(lVar2);
            if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_1400a2c94(5);
            }
            if (*(int *)(param_1 + 0x554) == 0x7fffffff) {
              *(undefined4 *)(param_1 + 0x554) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              FUN_1400a2c94(6);
            }
            local_68 = 1;
            uVar9 = FUN_14017d390(lVar1,&local_50);
            FUN_14001cba0(param_1 + 0x558,uVar9);
            if (7 < local_38) {
              if ((0xfff < local_38 * 2 + 2) &&
                 (0x1f < (local_50 - *(longlong *)(local_50 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            FUN_1400a2d48(lVar2);
LAB_14017b7c9:
            FUN_1400a2d48(lVar12);
            goto LAB_14017b7d5;
          }
          local_98 = -*(int *)(param_1 + 0x4f8);
          local_90 = (longlong)((*(int *)(param_1 + 0x350) + -1) * *(int *)(param_1 + 0x4f8)) +
                     *(longlong *)(param_1 + 0x630 + (local_50 & 0xffffffff) * 8);
          iVar7 = (*DAT_14082bb90)(*(longlong *)(param_1 + 0x238),&local_90,&local_98,0);
          if (iVar7 != *(int *)(*(longlong *)(param_1 + 0x230) + 0x74)) {
            FUN_140180e90(lVar1,0);
            goto LAB_14017b727;
          }
          *(ulonglong *)(lVar2 + 0x88) = uStack_48;
          iVar7 = (*DAT_14082b430)(*(undefined8 *)(param_1 + 0x230),lVar2);
          cVar6 = FUN_140180e90(lVar1,iVar7);
          if (cVar6 == '\0') {
            (*DAT_14082b3c0)(param_1 + 0x240);
            goto LAB_14017b727;
          }
          while (iVar7 == 0) {
            iVar7 = FUN_14017d810(lVar1,param_1 + 0x240);
          }
          *(int *)(param_1 + 0x2b8) = *(int *)(param_1 + 0x2b8) + 1;
          if (0 < iVar7) goto LAB_14017b727;
          FUN_1400a2d48(lVar12);
          local_68 = 0;
          local_70 = param_1 + 0x460;
          iVar7 = FUN_1400a2d40(param_1 + 0x460);
          if (iVar7 != 0) break;
          if (*(int *)(param_1 + 0x4ac) == 0x7fffffff) {
            *(undefined4 *)(param_1 + 0x4ac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            FUN_1400a2c94(6);
          }
          local_68 = 1;
          if ((((char)*(longlong *)(param_1 + 0x598) + *(char *)(param_1 + 0x590) & 3U) == 0) &&
             (*(ulonglong *)(param_1 + 0x588) <= *(longlong *)(param_1 + 0x598) + 4U >> 2)) {
            FUN_140023090(param_1 + 0x578);
          }
          *(ulonglong *)(param_1 + 0x590) =
               *(ulonglong *)(param_1 + 0x590) & *(longlong *)(param_1 + 0x588) * 4 - 1U;
          uVar13 = *(longlong *)(param_1 + 0x590) + *(longlong *)(param_1 + 0x598);
          uVar14 = uVar13 >> 2;
          lVar12 = (*(longlong *)(param_1 + 0x588) - 1U & uVar14) * 8;
          if (*(longlong *)(*(longlong *)(param_1 + 0x580) + lVar12) == 0) {
            pvVar10 = operator_new(0x10);
            *(void **)(*(longlong *)(param_1 + 0x580) + lVar12) = pvVar10;
          }
          *(undefined4 *)
           (*(longlong *)
             (*(longlong *)(param_1 + 0x580) + (*(longlong *)(param_1 + 0x588) - 1U & uVar14) * 8) +
           (ulonglong)((uint)uVar13 & 3) * 4) = local_94;
          *(longlong *)(param_1 + 0x598) = *(longlong *)(param_1 + 0x598) + 1;
          FUN_1400a2d48(param_1 + 0x460);
          FUN_1400a2eb8(param_1 + 0x418);
        }
      }
    }
  }
LAB_14017b9a5:
                    /* WARNING: Subroutine does not return */
  FUN_1400a2c94(5);
}



/* 14017ba40  FUN_14017ba40  size=66 */

/* [analysis] engine; 66 bytes, 14 instrs, 1 branches; callers: 1, callees: 0 */

double FUN_14017ba40(longlong param_1)

{
  if (*(char *)(param_1 + 0x354) == '\0') {
    return (double)((longlong)*(int *)(param_1 + 0x334) * *(longlong *)(param_1 + 0x4b8)) /
           (double)*(int *)(param_1 + 0x330);
  }
  return (double)*(longlong *)(param_1 + 0x4b8) * 1e-06;
}



/* 14017baa0  FUN_14017baa0  size=272 */

/* [analysis] win32-platform; 272 bytes, 62 instrs, 8 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL), SwitchToThread (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_14017baa0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  LARGE_INTEGER local_res8;
  
  if (*(char *)(param_1 + 0x4d0) != '\0') {
    if (*(char *)(param_1 + 0x354) == '\0') {
      lVar1 = (longlong)*(int *)(param_1 + 0x4b4);
    }
    else {
      QueryPerformanceCounter(&local_res8);
      lVar1 = ((local_res8.QuadPart - *(longlong *)(param_1 + 0x2b0)) * 1000000) /
              *(longlong *)(param_1 + 0x2a8);
    }
    lVar2 = *(longlong *)(param_1 + 0x4c0);
    if (lVar1 - lVar2 <= *(longlong *)(param_1 + 0x4c8) * 2) {
      if (lVar1 < lVar2) {
        do {
          SwitchToThread();
          if (*(char *)(param_1 + 0x354) == '\0') {
            lVar1 = (longlong)*(int *)(param_1 + 0x4b4);
          }
          else {
            QueryPerformanceCounter(&local_res8);
            lVar1 = ((local_res8.QuadPart - *(longlong *)(param_1 + 0x2b0)) * 1000000) /
                    *(longlong *)(param_1 + 0x2a8);
          }
          lVar2 = *(longlong *)(param_1 + 0x4c0);
        } while (lVar1 < lVar2);
      }
      *(longlong *)(param_1 + 0x4c0) = *(longlong *)(param_1 + 0x4c8) + lVar2;
      return;
    }
    *(longlong *)(param_1 + 0x4c0) = *(longlong *)(param_1 + 0x4c8) + lVar1;
  }
  return;
}



/* 14017bc00  FUN_14017bc00  size=959 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 959 bytes, 212 instrs, 23 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); text: "seAsyncVideoRecorder::ReadFrame(): Capture is not started! "
   "seAsyncVideoRecorder::ReadFrame(): Timeout " "seAsyncVideoRecorder::TriggerCapture"
   "seAsyncVideoRecorder::TriggerCapture(): OpenGL error " "seAsyncVideoRecorder::ReadFrame():
   Timeout or encoder error "; callers: 1, callees: 13 */

ulonglong FUN_14017bc00(longlong param_1,longlong param_2)

{
  LARGE_INTEGER LVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  void *pvVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined4 local_80;
  int local_78;
  undefined8 local_70;
  LARGE_INTEGER local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_a8;
  if (*(int *)(param_1 + 0x5f0) == 0) {
    uVar8 = FUN_14029dfe0("seAsyncVideoRecorder::ReadFrame(): Capture is not started!\n");
  }
  else {
    if (*(char *)(param_1 + 0x354) == '\0') {
      lVar9 = (longlong)*(int *)(param_1 + 0x4b4);
    }
    else {
      QueryPerformanceCounter(&local_68);
      param_2 = (local_68.QuadPart - *(longlong *)(param_1 + 0x2b0)) * 1000000;
      lVar9 = param_2 / *(longlong *)(param_1 + 0x2a8);
      param_2 = param_2 % *(longlong *)(param_1 + 0x2a8);
    }
    *(longlong *)(param_1 + 0x4b8) = lVar9;
    LVar1.QuadPart = param_1 + 0x460;
    local_60 = 0;
    local_68.QuadPart = LVar1.QuadPart;
    iVar7 = FUN_1400a2d40(LVar1.QuadPart,param_2);
    if (iVar7 != 0) {
LAB_14017bfb6:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(5);
    }
    if (*(int *)(param_1 + 0x4ac) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x4ac) = 0x7ffffffe;
LAB_14017bfab:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    local_60 = 1;
    cVar6 = FUN_1400227c0(param_1 + 0x418,&local_68);
    if (((cVar6 == '\0') || (*(int *)(param_1 + 0x410) == 2)) ||
       (*(longlong *)(param_1 + 0x598) == 0)) {
      FUN_14029dfe0("seAsyncVideoRecorder::ReadFrame(): Timeout or encoder error\n");
      FUN_14017c0d0(param_1);
      uVar8 = FUN_1400a2d48(LVar1.QuadPart);
    }
    else {
      uVar8 = *(ulonglong *)(param_1 + 0x590);
      uVar3 = *(uint *)(*(longlong *)
                         (*(longlong *)(param_1 + 0x580) +
                         (uVar8 >> 2 & *(longlong *)(param_1 + 0x588) - 1U) * 8) +
                       (ulonglong)((uint)uVar8 & 3) * 4);
      lVar9 = *(longlong *)(param_1 + 0x598) + -1;
      *(longlong *)(param_1 + 0x598) = lVar9;
      lVar11 = 0;
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = uVar8 + 1;
      }
      *(longlong *)(param_1 + 0x590) = lVar9;
      local_58 = CONCAT44(local_58._4_4_,uVar3);
      uStack_50 = *(ulonglong *)(param_1 + 0x4b8);
      if (*(ulonglong *)(param_1 + 0x5b0) <= *(longlong *)(param_1 + 0x5c0) + 1U) {
        FUN_140022ec0(param_1 + 0x5a0);
      }
      uVar8 = *(longlong *)(param_1 + 0x5b0) - 1;
      *(ulonglong *)(param_1 + 0x5b8) = *(ulonglong *)(param_1 + 0x5b8) & uVar8;
      uVar12 = *(longlong *)(param_1 + 0x5c0) + *(longlong *)(param_1 + 0x5b8);
      lVar9 = (uVar12 & uVar8) * 8;
      if (*(longlong *)(lVar9 + *(longlong *)(param_1 + 0x5a8)) == 0) {
        pvVar10 = operator_new(0x10);
        *(void **)(lVar9 + *(longlong *)(param_1 + 0x5a8)) = pvVar10;
      }
      puVar5 = *(undefined4 **)
                (*(longlong *)(param_1 + 0x5a8) + (*(longlong *)(param_1 + 0x5b0) - 1U & uVar12) * 8
                );
      *puVar5 = (undefined4)local_58;
      puVar5[1] = local_58._4_4_;
      puVar5[2] = (undefined4)uStack_50;
      puVar5[3] = uStack_50._4_4_;
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5c0) + 1;
      FUN_1400a2d48(LVar1.QuadPart);
      if (uVar3 < 0x10) {
        iVar7 = *(int *)(param_1 + 0x4f8);
        iVar4 = *(int *)(param_1 + 0x4f0);
        (*DAT_1408043f8)(0x8ca8,0);
        (*DAT_140801fe0)(0x88eb,*(undefined4 *)(param_1 + 0x5f0 + (ulonglong)uVar3 * 4));
        lVar9 = (longlong)*(int *)(param_1 + 0x4e8) * 4;
        local_70 = 0;
        local_80 = *(undefined4 *)(&DAT_140673da0 + lVar9);
        local_88 = *(undefined4 *)(&DAT_140673d40 + lVar9);
        local_78 = iVar7 * iVar4;
        (*DAT_1408055b8)(0,0,*(undefined4 *)(param_1 + 0x4ec),*(undefined4 *)(param_1 + 0x4f0));
        (*DAT_140801fe0)(0x88eb,0);
        (*DAT_1408043f8)(0x8ca8,0);
        cVar6 = FUN_14030fb00(L"seAsyncVideoRecorder::TriggerCapture");
        if (cVar6 != '\0') {
          FUN_14029dca0("seAsyncVideoRecorder::TriggerCapture(): OpenGL error\n");
        }
        if (0xe < *(uint *)(param_1 + 0x4b4)) {
          puVar5 = *(undefined4 **)
                    (*(longlong *)(param_1 + 0x5a8) +
                    (*(longlong *)(param_1 + 0x5b0) - 1U & *(ulonglong *)(param_1 + 0x5b8)) * 8);
          local_48 = *puVar5;
          uStack_44 = puVar5[1];
          uStack_40 = puVar5[2];
          uStack_3c = puVar5[3];
          plVar2 = (longlong *)(param_1 + 0x5c0);
          *plVar2 = *plVar2 + -1;
          if (*plVar2 != 0) {
            lVar11 = *(ulonglong *)(param_1 + 0x5b8) + 1;
          }
          *(longlong *)(param_1 + 0x5b8) = lVar11;
          lVar9 = param_1 + 0x3c0;
          uStack_50 = uStack_50 & 0xffffffffffffff00;
          local_58 = lVar9;
          iVar7 = FUN_1400a2d40(lVar9);
          if (iVar7 != 0) goto LAB_14017bfb6;
          if (*(int *)(param_1 + 0x40c) == 0x7fffffff) {
            *(undefined4 *)(param_1 + 0x40c) = 0x7ffffffe;
            goto LAB_14017bfab;
          }
          uStack_50 = CONCAT71(uStack_50._1_7_,1);
          FUN_140022980(param_1 + 0x5c8,&local_48);
          FUN_1400a2d48(lVar9);
          FUN_1400a2eb8(param_1 + 0x378);
        }
        *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x4b4) + 1;
        return (ulonglong)(cVar6 == '\0');
      }
      FUN_14029dfe0("seAsyncVideoRecorder::ReadFrame(): Timeout\n");
      uVar8 = FUN_14017c0d0(param_1);
    }
  }
  return uVar8 & 0xffffffffffffff00;
}



/* 14017bfd0  FUN_14017bfd0  size=237 */

/* [analysis] engine; 237 bytes, 52 instrs, 1 branches; text: "seAsyncVideoRecorder::TriggerCapture"
   "seAsyncVideoRecorder::TriggerCapture(): OpenGL error "; callers: 0, callees: 2 */

undefined8 FUN_14017bfd0(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  iVar2 = *(int *)(param_1 + 0x4f8);
  iVar3 = *(int *)(param_1 + 0x4f0);
  (*DAT_1408043f8)(0x8ca8,0);
  (*DAT_140801fe0)(0x88eb,*(undefined4 *)(param_1 + 0x5f0 + (ulonglong)param_2 * 4));
  lVar1 = (longlong)*(int *)(param_1 + 0x4e8) * 4;
  (*DAT_1408055b8)(0,0,*(undefined4 *)(param_1 + 0x4ec),*(undefined4 *)(param_1 + 0x4f0),
                   *(undefined4 *)(&DAT_140673d40 + lVar1),*(undefined4 *)(&DAT_140673da0 + lVar1),
                   iVar2 * iVar3,0);
  (*DAT_140801fe0)(0x88eb,0);
  (*DAT_1408043f8)(0x8ca8,0);
  cVar4 = FUN_14030fb00(L"seAsyncVideoRecorder::TriggerCapture");
  if (cVar4 == '\0') {
    return 1;
  }
  FUN_14029dca0("seAsyncVideoRecorder::TriggerCapture(): OpenGL error\n");
  return 0;
}



/* 14017c0d0  FUN_14017c0d0  size=599 */

/* [analysis] engine; 599 bytes, 140 instrs, 15 branches; callers: 5, callees: 7 */

void FUN_14017c0d0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  int *piVar14;
  uint uVar15;
  ulonglong uVar16;
  
  piVar14 = (int *)(param_1 + 0x5f0);
  if (*piVar14 == 0) {
    return;
  }
  lVar1 = param_1 + 0x3c0;
  iVar10 = FUN_1400a2d40(lVar1);
  if (iVar10 != 0) {
LAB_14017c31e:
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x40c) != 0x7fffffff) {
    if (*(longlong *)(param_1 + 0x5c0) != 0) {
      while( true ) {
        puVar5 = *(undefined4 **)
                  (*(longlong *)(param_1 + 0x5a8) +
                  (*(longlong *)(param_1 + 0x5b0) - 1U & *(ulonglong *)(param_1 + 0x5b8)) * 8);
        uVar6 = *puVar5;
        uVar7 = puVar5[1];
        uVar8 = puVar5[2];
        uVar9 = puVar5[3];
        if (*(ulonglong *)(param_1 + 0x5d8) <= *(longlong *)(param_1 + 0x5e8) + 1U) {
          FUN_140022ec0(param_1 + 0x5c8);
        }
        uVar12 = *(longlong *)(param_1 + 0x5d8) - 1;
        *(ulonglong *)(param_1 + 0x5e0) = *(ulonglong *)(param_1 + 0x5e0) & uVar12;
        uVar16 = *(longlong *)(param_1 + 0x5e0) + *(longlong *)(param_1 + 0x5e8);
        lVar3 = (uVar16 & uVar12) * 8;
        if (*(longlong *)(lVar3 + *(longlong *)(param_1 + 0x5d0)) == 0) {
          pvVar11 = operator_new(0x10);
          *(void **)(lVar3 + *(longlong *)(param_1 + 0x5d0)) = pvVar11;
        }
        puVar5 = *(undefined4 **)
                  (*(longlong *)(param_1 + 0x5d0) +
                  (*(longlong *)(param_1 + 0x5d8) - 1U & uVar16) * 8);
        *puVar5 = uVar6;
        puVar5[1] = uVar7;
        puVar5[2] = uVar8;
        puVar5[3] = uVar9;
        *(longlong *)(param_1 + 0x5e8) = *(longlong *)(param_1 + 0x5e8) + 1;
        plVar2 = (longlong *)(param_1 + 0x5c0);
        *plVar2 = *plVar2 + -1;
        if (*plVar2 == 0) break;
        *(longlong *)(param_1 + 0x5b8) = *(longlong *)(param_1 + 0x5b8) + 1;
      }
      *(undefined8 *)(param_1 + 0x5b8) = 0;
    }
    FUN_1400a2d48(lVar1);
    FUN_1400a2eb8(param_1 + 0x378);
    iVar10 = FUN_1400a2d40(lVar1);
    if (iVar10 != 0) goto LAB_14017c31e;
    if (*(int *)(param_1 + 0x40c) != 0x7fffffff) {
      cVar4 = *(char *)(param_1 + 0x414);
      *(undefined1 *)(param_1 + 0x414) = 1;
      FUN_1400a2d48(lVar1);
      if (cVar4 == '\0') {
        FUN_1400a2eb8(param_1 + 0x378);
      }
      if (*(char *)(param_1 + 0x4d1) == '\0') {
        FUN_140023360(param_1 + 0x4d8);
        *(undefined1 *)(param_1 + 0x4d1) = 0;
      }
      uVar15 = 0;
      puVar13 = (undefined8 *)(param_1 + 0x630);
      do {
        if (*piVar14 != 0) {
          (*DAT_140801fe0)(0x88eb);
          (*DAT_140802180)(0x88eb);
          (*DAT_140802030)(1,param_1 + ((ulonglong)uVar15 + 0x17c) * 4);
          *piVar14 = 0;
          *puVar13 = 0;
        }
        uVar15 = uVar15 + 1;
        piVar14 = piVar14 + 1;
        puVar13 = puVar13 + 1;
      } while (uVar15 < 0x10);
      (*DAT_140801fe0)(0x88eb,0);
      puVar13 = (undefined8 *)(param_1 + 0x358);
      *(undefined8 *)(param_1 + 0x368) = 0;
      if (0xf < *(ulonglong *)(param_1 + 0x370)) {
        puVar13 = (undefined8 *)*puVar13;
      }
      *(undefined1 *)puVar13 = 0;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x40c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1400a2c94(6);
}



/* 14017c380  FUN_14017c380  size=1591 */

/* [analysis] opengl-renderer; 1591 bytes, 365 instrs, 55 branches; api: glPixelStorei
   (OPENGL32.DLL), QueryPerformanceFrequency (KERNEL32.DLL), QueryPerformanceCounter (KERNEL32.DLL);
   text: "seAsyncVideoRecorder::StartCapture(): Capture already started! "
   "seAsyncVideoRecorder::StartCapture" "seAsyncVideoRecorder::StartCapture(): Unknown image format
   %i " "seAsyncVideoRecorder::StartCapture(): FFmpeg initialization timeout ex..."; callers: 1,
   callees: 16 */

undefined8 FUN_14017c380(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  void *pvVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  int *piVar15;
  LARGE_INTEGER local_res8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  undefined1 local_40;
  longlong local_38;
  undefined1 local_30;
  
  piVar1 = (int *)(param_1 + 0x5f0);
  if (*piVar1 == 0) {
    if ((undefined8 *)(param_1 + 0x358) != param_2) {
      puVar13 = param_2 + 2;
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_140019160((undefined8 *)(param_1 + 0x358),param_2,*puVar13);
    }
    cVar3 = FUN_14030f760(L"seAsyncVideoRecorder::StartCapture");
    if (cVar3 == '\0') {
      (*DAT_1408043f8)(0x8ca9,0);
      iVar7 = *(int *)(param_1 + 0x4e8);
      if (iVar7 == 3) {
        iVar7 = 3;
      }
      else if (iVar7 == 4) {
        iVar7 = 4;
      }
      else if (iVar7 == 7) {
        iVar7 = 6;
      }
      else {
        if (iVar7 != 8) {
          FUN_14029dca0("seAsyncVideoRecorder::StartCapture(): Unknown image format %i\n");
          return 0;
        }
        iVar7 = 8;
      }
      iVar7 = iVar7 * *(int *)(param_1 + 0x4ec);
      *(longlong *)(param_1 + 0x4f8) = (longlong)iVar7;
      uVar8 = (longlong)(iVar7 + 0x3f) & 0xffffffffffffffc0;
      *(ulonglong *)(param_1 + 0x500) = uVar8;
      lVar11 = (longlong)*(int *)(param_1 + 0x4f0) * uVar8;
      glPixelStorei(0xd05,1);
      uVar9 = 0;
      puVar13 = (undefined8 *)(param_1 + 0x630);
      piVar15 = piVar1;
      do {
        (*DAT_140802078)(1,piVar1 + (int)uVar9);
        (*DAT_140801fe0)(0x88eb,*piVar15);
        (*DAT_140803b30)(0x88eb,lVar11 + 0x100,0,0x2c1);
        uVar4 = (*DAT_140804ec0)(0x88eb,0,lVar11 + 0x100,0xc1);
        *puVar13 = uVar4;
        (*DAT_140801fe0)(0x88eb,0);
        uVar9 = uVar9 + 1;
        piVar15 = piVar15 + 1;
        puVar13 = puVar13 + 1;
      } while (uVar9 < 0x10);
      lVar11 = *(longlong *)(param_1 + 0x598);
      while (lVar11 != 0) {
        plVar10 = (longlong *)(param_1 + 0x598);
        *plVar10 = *plVar10 + -1;
        lVar11 = *(longlong *)(param_1 + 0x598);
        if (*plVar10 == 0) {
          *(undefined8 *)(param_1 + 0x590) = 0;
        }
        else {
          *(longlong *)(param_1 + 0x590) = *(longlong *)(param_1 + 0x590) + 1;
        }
      }
      lVar11 = *(longlong *)(param_1 + 0x5e8);
      while (lVar11 != 0) {
        plVar10 = (longlong *)(param_1 + 0x5e8);
        *plVar10 = *plVar10 + -1;
        lVar11 = *(longlong *)(param_1 + 0x5e8);
        if (*plVar10 == 0) {
          *(undefined8 *)(param_1 + 0x5e0) = 0;
        }
        else {
          *(longlong *)(param_1 + 0x5e0) = *(longlong *)(param_1 + 0x5e0) + 1;
        }
      }
      lVar11 = *(longlong *)(param_1 + 0x5c0);
      while (lVar11 != 0) {
        plVar10 = (longlong *)(param_1 + 0x5c0);
        *plVar10 = *plVar10 + -1;
        lVar11 = *(longlong *)(param_1 + 0x5c0);
        if (*plVar10 == 0) {
          *(undefined8 *)(param_1 + 0x5b8) = 0;
        }
        else {
          *(longlong *)(param_1 + 0x5b8) = *(longlong *)(param_1 + 0x5b8) + 1;
        }
      }
      uVar9 = 0;
      do {
        if ((((char)*(longlong *)(param_1 + 0x598) + *(char *)(param_1 + 0x590) & 3U) == 0) &&
           (*(ulonglong *)(param_1 + 0x588) <= *(longlong *)(param_1 + 0x598) + 4U >> 2)) {
          FUN_140023090(param_1 + 0x578);
        }
        *(ulonglong *)(param_1 + 0x590) =
             *(ulonglong *)(param_1 + 0x590) & *(longlong *)(param_1 + 0x588) * 4 - 1U;
        uVar8 = *(longlong *)(param_1 + 0x590) + *(longlong *)(param_1 + 0x598);
        uVar14 = uVar8 >> 2;
        lVar11 = (*(longlong *)(param_1 + 0x588) - 1U & uVar14) * 8;
        if (*(longlong *)(lVar11 + *(longlong *)(param_1 + 0x580)) == 0) {
          pvVar5 = operator_new(0x10);
          *(void **)(lVar11 + *(longlong *)(param_1 + 0x580)) = pvVar5;
        }
        *(uint *)(*(longlong *)
                   (*(longlong *)(param_1 + 0x580) +
                   (*(longlong *)(param_1 + 0x588) - 1U & uVar14) * 8) +
                 (ulonglong)((uint)uVar8 & 3) * 4) = uVar9;
        *(longlong *)(param_1 + 0x598) = *(longlong *)(param_1 + 0x598) + 1;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x10);
      cVar3 = FUN_14030fb00(L"seAsyncVideoRecorder::StartCapture");
      if (cVar3 == '\0') {
        lVar11 = param_1 + 0x3c0;
        local_40 = 0;
        local_48 = lVar11;
        iVar7 = FUN_1400a2d40(lVar11);
        if (iVar7 != 0) {
LAB_14017c981:
                    /* WARNING: Subroutine does not return */
          FUN_1400a2c94(5);
        }
        if (*(int *)(param_1 + 0x40c) == 0x7fffffff) {
          *(undefined4 *)(param_1 + 0x40c) = 0x7ffffffe;
        }
        else {
          local_40 = 1;
          lVar2 = param_1 + 0x460;
          local_30 = 0;
          local_38 = lVar2;
          iVar7 = FUN_1400a2d40(lVar2);
          if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_1400a2c94(5);
          }
          if (*(int *)(param_1 + 0x4ac) == 0x7fffffff) {
            *(undefined4 *)(param_1 + 0x4ac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            FUN_1400a2c94(6);
          }
          local_30 = 1;
          *(undefined1 *)(param_1 + 0x4b0) = 0;
          *(undefined1 *)(param_1 + 0x4d1) = 0;
          *(undefined1 *)(param_1 + 0x414) = 0;
          *(undefined4 *)(param_1 + 0x410) = 0;
          local_res8.s = (_struct_19)operator_new(8);
          *(longlong *)local_res8.s = param_1;
          lVar6 = FUN_14013e898(0,0,FUN_140022e90,local_res8.QuadPart,0,&uStack_50);
          if (lVar6 == 0) {
            uStack_50 = 0;
                    /* WARNING: Subroutine does not return */
            FUN_1400a2c94(6);
          }
          if (*(int *)(param_1 + 0x4e0) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_14013e748();
          }
          local_58 = (undefined4)lVar6;
          uStack_54 = (undefined4)((ulonglong)lVar6 >> 0x20);
          *(undefined4 *)(param_1 + 0x4d8) = local_58;
          *(undefined4 *)(param_1 + 0x4dc) = uStack_54;
          *(undefined4 *)(param_1 + 0x4e0) = uStack_50;
          *(undefined4 *)(param_1 + 0x4e4) = uStack_4c;
          FUN_1400a2d48(lVar2);
          FUN_1400a2d48(lVar11);
          local_30 = 0;
          local_38 = lVar2;
          iVar7 = FUN_1400a2d40(lVar2);
          if (iVar7 != 0) goto LAB_14017c981;
          if (*(int *)(param_1 + 0x4ac) != 0x7fffffff) {
            local_30 = 1;
            FUN_140023280(&local_res8);
            if (local_res8.QuadPart < 0x7ffffffc81ee29ff) {
              plVar10 = (longlong *)(local_res8.QuadPart + 15000000000);
            }
            else {
              plVar10 = (longlong *)0x7fffffffffffffff;
            }
            iVar7 = *(int *)(param_1 + 0x410);
            while (iVar7 == 0) {
              do {
                lVar11 = FUN_1400a2fac();
                lVar6 = FUN_1400a2f90();
                if (lVar11 == 10000000) {
                  lVar6 = lVar6 * 100;
                }
                else {
                  if (lVar11 == 24000000) {
                    lVar11 = lVar6 + SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar6),8);
                    lVar12 = (lVar11 >> 0x18) - (lVar11 >> 0x3f);
                    lVar11 = (lVar6 + lVar12 * -24000000) * 1000000000;
                    lVar11 = lVar11 + SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar11),8);
                    lVar6 = (lVar11 >> 0x18) - (lVar11 >> 0x3f);
                  }
                  else {
                    lVar12 = lVar6 / lVar11;
                    lVar6 = ((lVar6 % lVar11) * 1000000000) / lVar11;
                  }
                  lVar6 = lVar6 + lVar12 * 1000000000;
                }
                if ((longlong)plVar10 <= lVar6) goto LAB_14017c8e9;
                lVar6 = (longlong)plVar10 - lVar6;
                if (lVar6 < 0x4e94914f0001) {
                  uVar8 = lVar6 / 1000000;
                  if ((longlong)(uVar8 * 1000000) < lVar6) {
                    uVar8 = (ulonglong)((int)uVar8 + 1);
                  }
                }
                else {
                  uVar8 = 86400000;
                }
                iVar7 = FUN_1400a31d4(param_1 + 0x418,lVar2,uVar8 & 0xffffffff);
              } while (iVar7 != 0);
              iVar7 = *(int *)(param_1 + 0x410);
            }
LAB_14017c8e9:
            if (*(int *)(param_1 + 0x410) == 1) {
              FUN_1400a2d48(lVar2);
              *(undefined4 *)(param_1 + 0x4b4) = 0;
              *(undefined8 *)(param_1 + 0x4b8) = 0;
              *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x4c8);
              QueryPerformanceFrequency(&local_res8);
              *(_struct_19 *)(param_1 + 0x2a8) = local_res8.s;
              QueryPerformanceCounter(&local_res8);
              *(_struct_19 *)(param_1 + 0x2b0) = local_res8.s;
              return 1;
            }
            FUN_14029dfe0(
                         "seAsyncVideoRecorder::StartCapture(): FFmpeg initialization timeout expired\n"
                         );
            FUN_1400a2d48(lVar2);
            return 0;
          }
          *(undefined4 *)(param_1 + 0x4ac) = 0x7ffffffe;
        }
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(6);
      }
    }
  }
  else {
    FUN_14029dfe0("seAsyncVideoRecorder::StartCapture(): Capture already started!\n");
  }
  return 0;
}



/* 14017c9d0  FUN_14017c9d0  size=97 */

/* [analysis] engine; 97 bytes, 24 instrs, 2 branches; callers: 0, callees: 3 */

undefined1 FUN_14017c9d0(longlong param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_1400a2d40(param_1 + 0x460);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4ac) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4ac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  uVar1 = *(undefined1 *)(param_1 + 0x4b0);
  FUN_1400a2d48(param_1 + 0x460);
  return uVar1;
}



/* 14017ca40  FUN_14017ca40  size=253 */

/* [analysis] engine; 253 bytes, 55 instrs, 5 branches; text: "seVideoRecorder::SetConfig(): Stream
   already created, can't change the..."; callers: 0, callees: 4 */

void FUN_14017ca40(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  
  iVar5 = FUN_1400a2d40(param_1 + 0x1b8);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x204) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x204) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  if (DAT_14082b2b0 != '\0') {
    if (*(char *)(param_1 + 700) == '\0') {
      uVar4 = param_2[1];
      *(undefined8 *)(param_1 + 0x318) = *param_2;
      *(undefined8 *)(param_1 + 800) = uVar4;
      uVar4 = param_2[3];
      *(undefined8 *)(param_1 + 0x328) = param_2[2];
      *(undefined8 *)(param_1 + 0x330) = uVar4;
      uVar1 = *(undefined4 *)((longlong)param_2 + 0x24);
      uVar2 = *(undefined4 *)(param_2 + 5);
      uVar3 = *(undefined4 *)((longlong)param_2 + 0x2c);
      *(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 0x33c) = uVar1;
      *(undefined4 *)(param_1 + 0x340) = uVar2;
      *(undefined4 *)(param_1 + 0x344) = uVar3;
      uVar4 = param_2[7];
      *(undefined8 *)(param_1 + 0x348) = param_2[6];
      *(undefined8 *)(param_1 + 0x350) = uVar4;
    }
    else {
      FUN_14029dfe0(
                   "seVideoRecorder::SetConfig(): Stream already created, can\'t change the frame format\n"
                   );
    }
  }
  *(undefined4 *)(param_1 + 0x4ec) = *(undefined4 *)((longlong)param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x4f0) = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)((longlong)param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x4d0) = *(undefined1 *)((longlong)param_2 + 0x3c);
  *(longlong *)(param_1 + 0x4c8) =
       (longlong)((*(int *)((longlong)param_2 + 0x1c) * 1000000) / *(int *)(param_2 + 3));
  FUN_1400a2d48(param_1 + 0x1b8);
  return;
}



/* 14017cb60  FUN_14017cb60  size=123 */

/* [analysis] engine; 123 bytes, 28 instrs, 3 branches; text: "seVideoRecorder::Init(): Failed to
   load ffmpeg libraries "; callers: 0, callees: 5 */

void FUN_14017cb60(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1400a2d40(param_1 + 0x1b8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x204) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x204) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  FUN_140181a10(&DAT_14082b290);
  if (DAT_14082b2b0 == '\0') {
    FUN_14029dca0("seVideoRecorder::Init(): Failed to load ffmpeg libraries\n");
  }
  FUN_1400a2d48(param_1 + 0x1b8);
  return;
}



/* 14017cbf0  FUN_14017cbf0  size=124 */

/* [analysis] engine; 124 bytes, 24 instrs, 1 branches; callers: 1, callees: 5 */

void FUN_14017cbf0(longlong param_1)

{
  FUN_140022a20(param_1 + 0x5c8);
  FUN_140022a20(param_1 + 0x5a0);
  FUN_140022a20(param_1 + 0x578);
  FUN_14001b890(param_1 + 0x558);
  if (*(int *)(param_1 + 0x4e0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14013e748();
  }
  FUN_14001b7b0(param_1 + 0x358);
  FUN_14001b360(param_1 + 0x300);
  FUN_14001b7b0(param_1 + 0x2e0);
  FUN_14001b7b0(param_1 + 0x2c0);
  return;
}



/* 14017cc80  FUN_14017cc80  size=1789 */

/* [analysis] engine; 1789 bytes, 291 instrs, 7 branches; text: "h264_nvenc" "NVIDIA Hardware H.264"
   "hevc_nvenc" "NVIDIA Hardware HEVC" "av1_nvenc" "NVIDIA Hardware AV1"; callers: 1, callees: 2 */

undefined4 * FUN_14017cc80(undefined4 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *local_res8;
  undefined8 local_res10;
  byte local_18 [16];
  
  *param_1 = 2;
  *(char **)(param_1 + 2) = "h264_nvenc";
  *(wchar_t **)(param_1 + 4) = L"NVIDIA Hardware H.264";
  *(undefined **)(param_1 + 6) = &DAT_140682994;
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[10] = 1;
  *(char **)(param_1 + 0xc) = "hevc_nvenc";
  *(wchar_t **)(param_1 + 0xe) = L"NVIDIA Hardware HEVC";
  *(undefined **)(param_1 + 0x10) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x12) = 1;
  param_1[0x14] = 0;
  *(char **)(param_1 + 0x16) = "av1_nvenc";
  *(wchar_t **)(param_1 + 0x18) = L"NVIDIA Hardware AV1";
  *(undefined **)(param_1 + 0x1a) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x1e] = 2;
  *(char **)(param_1 + 0x20) = "h264_amf";
  *(wchar_t **)(param_1 + 0x22) = L"AMD Hardware H.264";
  *(undefined **)(param_1 + 0x24) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x26) = 1;
  param_1[0x28] = 1;
  *(char **)(param_1 + 0x2a) = "hevc_amf";
  *(wchar_t **)(param_1 + 0x2c) = L"AMD Hardware HEVC";
  *(undefined **)(param_1 + 0x2e) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x30) = 1;
  param_1[0x32] = 0;
  *(char **)(param_1 + 0x34) = "av1_amf";
  *(wchar_t **)(param_1 + 0x36) = L"AMD Hardware AV1";
  *(undefined **)(param_1 + 0x38) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x3a) = 1;
  param_1[0x3c] = 2;
  *(char **)(param_1 + 0x3e) = "h264_qsv";
  *(wchar_t **)(param_1 + 0x40) = L"Intel Hardware H.264";
  *(undefined **)(param_1 + 0x42) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x44) = 1;
  param_1[0x46] = 1;
  *(char **)(param_1 + 0x48) = "hevc_qsv";
  *(wchar_t **)(param_1 + 0x4a) = L"Intel Hardware HEVC";
  *(undefined **)(param_1 + 0x4c) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x4e) = 1;
  param_1[0x50] = 0;
  *(char **)(param_1 + 0x52) = "av1_qsv";
  *(wchar_t **)(param_1 + 0x54) = L"Intel Hardware AV1";
  *(undefined **)(param_1 + 0x56) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x58) = 1;
  param_1[0x5a] = 0;
  *(char **)(param_1 + 0x5c) = "libsvtav1";
  *(wchar_t **)(param_1 + 0x5e) = L"SVT Software AV1";
  *(undefined **)(param_1 + 0x60) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x62) = 0;
  param_1[100] = 0;
  *(char **)(param_1 + 0x66) = "libaom-av1";
  *(wchar_t **)(param_1 + 0x68) = L"AOM Software AV1";
  *(undefined **)(param_1 + 0x6a) = &DAT_140682994;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x76) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7a) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x7e) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x72) = 0;
  param_1[0x80] = 0xffffffff;
  param_1[0x6e] = 2;
  param_1[0x81] = 0;
  *(undefined8 *)(param_1 + 0x82) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x86) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8a) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x8e) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x92) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0x96) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x9a) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0x9e) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa2) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xa6) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xaa) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  param_1[0xae] = 0;
  *(undefined2 *)(param_1 + 0xaf) = 0x100;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb2) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xb6) = 0xf;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xba) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)(param_1 + 0xbe) = 0xf;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xc2) = 0;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 0xc6) = 0;
  param_1[200] = 0;
  param_1[0xc9] = 8;
  *(undefined8 *)(param_1 + 0xca) = 2;
  param_1[0xcc] = 0x1e;
  *(undefined8 *)(param_1 + 0xcd) = 1;
  *(undefined8 *)(param_1 + 0xcf) = 0;
  *(undefined8 *)(param_1 + 0xd1) = 0;
  *(undefined8 *)(param_1 + 0xd3) = 0;
  *(undefined2 *)(param_1 + 0xd5) = 0;
  *(undefined8 *)(param_1 + 0xd6) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xda) = 0;
  *(undefined8 *)(param_1 + 0xdc) = 0xf;
  *(undefined1 *)(param_1 + 0xd6) = 0;
  *(undefined8 *)(param_1 + 0xde) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe2) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  *(undefined8 *)(param_1 + 0xe6) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xea) = 0;
  *(undefined8 *)(param_1 + 0xec) = 0;
  *(undefined8 *)(param_1 + 0xee) = 0;
  *(undefined8 *)(param_1 + 0xf6) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xfa) = 0;
  *(undefined8 *)(param_1 + 0xfc) = 0;
  *(undefined8 *)(param_1 + 0xfe) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf2) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  param_1[0x102] = 0xffffffff;
  param_1[0xf0] = 2;
  param_1[0x103] = 0;
  *(undefined8 *)(param_1 + 0x106) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x10a) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x10e) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x112) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0x116) = 0;
  *(undefined8 *)(param_1 + 0x11e) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x122) = 0;
  *(undefined8 *)(param_1 + 0x124) = 0;
  *(undefined8 *)(param_1 + 0x126) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x11a) = 0;
  *(undefined8 *)(param_1 + 0x11c) = 0;
  param_1[0x12a] = 0xffffffff;
  param_1[0x118] = 2;
  param_1[299] = 0;
  *(undefined8 *)(param_1 + 0x136) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x14a) = 0;
  *(undefined8 *)(param_1 + 0x14c) = 0;
  *(undefined8 *)(param_1 + 0x14e) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x152) = 0;
  *(undefined8 *)(param_1 + 0x144) = 0;
  *(undefined8 *)(param_1 + 0x146) = 0;
  param_1[0x154] = 0xffffffff;
  param_1[0x142] = 2;
  param_1[0x155] = 0;
  *(undefined8 *)(param_1 + 0x156) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x15a) = 0;
  *(undefined8 *)(param_1 + 0x15c) = 7;
  *(undefined2 *)(param_1 + 0x156) = 0;
  puVar1 = (undefined8 *)(param_1 + 0x15e);
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x162) = 0;
  *(undefined8 *)(param_1 + 0x164) = 0;
  *(undefined8 *)(param_1 + 0x166) = 0;
  local_res8 = param_1;
  puVar4 = operator_new(0x10);
  puVar4[1] = 0;
  *puVar1 = puVar4;
  *puVar4 = puVar1;
  puVar1 = (undefined8 *)(param_1 + 0x168);
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x16a) = 0;
  *(undefined8 *)(param_1 + 0x16c) = 0;
  *(undefined8 *)(param_1 + 0x16e) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  puVar4 = operator_new(0x10);
  puVar4[1] = 0;
  *puVar1 = puVar4;
  *puVar4 = puVar1;
  puVar1 = (undefined8 *)(param_1 + 0x172);
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x174) = 0;
  *(undefined8 *)(param_1 + 0x176) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x17a) = 0;
  puVar4 = operator_new(0x10);
  puVar4[1] = 0;
  *puVar1 = puVar4;
  *puVar4 = puVar1;
  *(undefined1 *)(param_1 + 0x105) = 1;
  *(undefined1 *)(param_1 + 300) = 1;
  *(undefined1 *)((longlong)param_1 + 0x4d1) = 1;
  *(undefined8 *)(param_1 + 0x13a) = 0;
  param_1[0x13c] = 0;
  *(undefined8 *)(param_1 + 0x13e) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  local_18[6] = 0;
  local_18[7] = 0;
  lVar5 = 0;
  do {
    lVar6 = lVar5 + 1;
    if (local_18[lVar5] != local_18[lVar5 + 4]) {
      uVar2 = -(uint)(local_18[lVar5] < local_18[lVar5 + 4]) | 1;
      goto LAB_14017d23d;
    }
    lVar5 = lVar6;
  } while (lVar6 != 4);
  uVar2 = 0;
LAB_14017d23d:
  if (uVar2 == 0) {
    *(undefined8 *)(param_1 + 0x17c) = 0;
    *(undefined8 *)(param_1 + 0x17e) = 0;
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 0x182) = 0;
    *(undefined8 *)(param_1 + 0x184) = 0;
    *(undefined8 *)(param_1 + 0x186) = 0;
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 0x18a) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x17c) = 0;
    *(undefined8 *)(param_1 + 0x17e) = 0;
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 0x182) = 0;
    *(undefined8 *)(param_1 + 0x184) = 0;
    *(undefined8 *)(param_1 + 0x186) = 0;
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 0x18a) = 0;
  }
  local_res10 = 0;
  local_res8 = (undefined4 *)0x0;
  iVar3 = memcmp(&local_res10,&local_res8,8);
  if (iVar3 == 0) {
    *(undefined8 *)(param_1 + 0x18c) = 0;
    *(undefined8 *)(param_1 + 0x18e) = 0;
    *(undefined8 *)(param_1 + 400) = 0;
    *(undefined8 *)(param_1 + 0x192) = 0;
    *(undefined8 *)(param_1 + 0x194) = 0;
    *(undefined8 *)(param_1 + 0x196) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 0x19a) = 0;
    *(undefined8 *)(param_1 + 0x19c) = 0;
    *(undefined8 *)(param_1 + 0x19e) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x1a2) = 0;
    *(undefined8 *)(param_1 + 0x1a4) = 0;
    *(undefined8 *)(param_1 + 0x1a6) = 0;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1aa) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x18c) = 0;
    *(undefined8 *)(param_1 + 0x18e) = 0;
    *(undefined8 *)(param_1 + 400) = 0;
    *(undefined8 *)(param_1 + 0x192) = 0;
    *(undefined8 *)(param_1 + 0x194) = 0;
    *(undefined8 *)(param_1 + 0x196) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 0x19a) = 0;
    *(undefined8 *)(param_1 + 0x19c) = 0;
    *(undefined8 *)(param_1 + 0x19e) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x1a2) = 0;
    *(undefined8 *)(param_1 + 0x1a4) = 0;
    *(undefined8 *)(param_1 + 0x1a6) = 0;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1aa) = 0;
  }
  return param_1;
}



/* 14017d390  FUN_14017d390  size=630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 630 bytes, 142 instrs, 11 branches; callers: 2, callees: 3 */

undefined8 * FUN_14017d390(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined1 (*pauVar2) [16];
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 uVar22;
  undefined1 auVar12 [16];
  undefined1 auVar11 [16];
  undefined1 auVar10 [16];
  undefined1 auVar9 [16];
  undefined1 auVar8 [16];
  undefined1 auVar7 [16];
  undefined1 auVar6 [16];
  undefined1 auVar13 [16];
  undefined1 auVar21 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
  undefined1 auVar15 [16];
  undefined1 auVar14 [16];
  undefined1 auVar30 [16];
  undefined1 auVar29 [16];
  undefined1 auVar28 [16];
  undefined1 auVar27 [16];
  undefined1 auVar26 [16];
  undefined1 auVar25 [16];
  undefined1 auVar24 [16];
  undefined1 auVar23 [16];
  undefined1 auVar38 [16];
  undefined1 auVar37 [16];
  undefined1 auVar36 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar32 [16];
  undefined1 auVar31 [16];
  undefined1 auStack_148 [40];
  undefined8 *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 local_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [9];
  undefined8 local_d7;
  undefined8 uStack_cf;
  undefined8 local_c7;
  undefined4 local_bf;
  undefined2 local_bb;
  undefined1 local_b9;
  short local_b8 [16];
  undefined1 auStack_98 [2];
  undefined8 local_96;
  undefined8 uStack_8e;
  undefined8 local_86;
  undefined8 uStack_7e;
  undefined8 local_76;
  undefined8 uStack_6e;
  undefined8 local_66;
  undefined8 uStack_5e;
  undefined8 local_56;
  undefined8 uStack_4e;
  undefined8 local_46;
  undefined4 local_3e;
  undefined2 local_3a;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_148;
  if (*(longlong *)(param_1 + 0xf8) == *(longlong *)(param_1 + 0x100)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
    return param_2;
  }
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 7;
  local_118 = 0;
  local_f8[0] = 0;
  stack0xffffffffffffff09 = 0;
  stack0xffffffffffffff11 = 0;
  stack0xffffffffffffff19 = 0;
  auStack_e0._1_8_ = 0;
  local_d7 = 0;
  uStack_cf = 0;
  local_c7 = 0;
  local_bf = 0;
  local_bb = 0;
  local_b9 = 0;
  local_b8[0] = 0;
  local_b8[1] = 0;
  local_b8[2] = 0;
  local_b8[3] = 0;
  local_b8[4] = 0;
  local_b8[5] = 0;
  local_b8[6] = 0;
  local_b8[7] = 0;
  local_b8[8] = 0;
  local_b8[9] = 0;
  local_b8[10] = 0;
  local_b8[0xb] = 0;
  local_b8[0xc] = 0;
  stack0xffffffffffffff62 = 0;
  local_96 = 0;
  uStack_8e = 0;
  local_86 = 0;
  uStack_7e = 0;
  local_76 = 0;
  uStack_6e = 0;
  local_66 = 0;
  uStack_5e = 0;
  local_56 = 0;
  uStack_4e = 0;
  local_46 = 0;
  local_3e = 0;
  local_3a = 0;
  local_120 = param_2;
  FUN_140022c20(&local_118,
                (*(longlong *)(param_1 + 0x100) - *(longlong *)(param_1 + 0xf8) >> 2) << 6);
  FUN_1400225a0(&local_118,&DAT_140682938,1);
  uVar4 = 0;
  uVar5 = *(longlong *)(param_1 + 0x100) - *(longlong *)(param_1 + 0xf8) >> 2;
  if (uVar5 < 5) {
    if (uVar5 == 0) goto LAB_14017d589;
  }
  else {
    uVar5 = 5;
  }
  do {
    (*DAT_14082b940)(*(undefined4 *)(*(longlong *)(param_1 + 0xf8) + uVar4 * 4),local_f8,0x40);
    lVar3 = 0;
    pauVar2 = (undefined1 (*) [16])auStack_98;
    do {
      uVar1 = *(ulonglong *)(local_f8 + lVar3);
      uVar22 = (undefined1)(uVar1 >> 0x38);
      auVar12._8_6_ = 0;
      auVar12._0_8_ = uVar1;
      auVar12[0xe] = uVar22;
      auVar12[0xf] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x30);
      auVar11._14_2_ = auVar12._14_2_;
      auVar11._8_5_ = 0;
      auVar11._0_8_ = uVar1;
      auVar11[0xd] = uVar22;
      auVar10._13_3_ = auVar11._13_3_;
      auVar10._8_4_ = 0;
      auVar10._0_8_ = uVar1;
      auVar10[0xc] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x28);
      auVar9._12_4_ = auVar10._12_4_;
      auVar9._8_3_ = 0;
      auVar9._0_8_ = uVar1;
      auVar9[0xb] = uVar22;
      auVar8._11_5_ = auVar9._11_5_;
      auVar8._8_2_ = 0;
      auVar8._0_8_ = uVar1;
      auVar8[10] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x20);
      auVar7._10_6_ = auVar8._10_6_;
      auVar7[8] = 0;
      auVar7._0_8_ = uVar1;
      auVar7[9] = uVar22;
      auVar6._9_7_ = auVar7._9_7_;
      auVar6[8] = uVar22;
      auVar6._0_8_ = uVar1;
      uVar22 = (undefined1)(uVar1 >> 0x18);
      auVar13._8_8_ = auVar6._8_8_;
      auVar13[7] = uVar22;
      auVar13[6] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x10);
      auVar13[5] = uVar22;
      auVar13[4] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 8);
      auVar13[3] = uVar22;
      auVar13[2] = uVar22;
      auVar13[0] = (undefined1)uVar1;
      auVar13[1] = auVar13[0];
      auVar13 = psraw(auVar13,8);
      pauVar2[-2] = auVar13;
      uVar1 = *(ulonglong *)(auStack_f0 + lVar3);
      uVar22 = (undefined1)(uVar1 >> 0x38);
      auVar30._8_6_ = 0;
      auVar30._0_8_ = uVar1;
      auVar30[0xe] = uVar22;
      auVar30[0xf] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x30);
      auVar29._14_2_ = auVar30._14_2_;
      auVar29._8_5_ = 0;
      auVar29._0_8_ = uVar1;
      auVar29[0xd] = uVar22;
      auVar28._13_3_ = auVar29._13_3_;
      auVar28._8_4_ = 0;
      auVar28._0_8_ = uVar1;
      auVar28[0xc] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x28);
      auVar27._12_4_ = auVar28._12_4_;
      auVar27._8_3_ = 0;
      auVar27._0_8_ = uVar1;
      auVar27[0xb] = uVar22;
      auVar26._11_5_ = auVar27._11_5_;
      auVar26._8_2_ = 0;
      auVar26._0_8_ = uVar1;
      auVar26[10] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x20);
      auVar25._10_6_ = auVar26._10_6_;
      auVar25[8] = 0;
      auVar25._0_8_ = uVar1;
      auVar25[9] = uVar22;
      auVar24._9_7_ = auVar25._9_7_;
      auVar24[8] = uVar22;
      auVar24._0_8_ = uVar1;
      uVar22 = (undefined1)(uVar1 >> 0x18);
      auVar23._8_8_ = auVar24._8_8_;
      auVar23[7] = uVar22;
      auVar23[6] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x10);
      auVar23[5] = uVar22;
      auVar23[4] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 8);
      auVar23[3] = uVar22;
      auVar23[2] = uVar22;
      auVar23[0] = (undefined1)uVar1;
      auVar23[1] = auVar23[0];
      auVar13 = psraw(auVar23,8);
      pauVar2[-1] = auVar13;
      uVar1 = *(ulonglong *)(auStack_e8 + lVar3);
      uVar22 = (undefined1)(uVar1 >> 0x38);
      auVar21._8_6_ = 0;
      auVar21._0_8_ = uVar1;
      auVar21[0xe] = uVar22;
      auVar21[0xf] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x30);
      auVar20._14_2_ = auVar21._14_2_;
      auVar20._8_5_ = 0;
      auVar20._0_8_ = uVar1;
      auVar20[0xd] = uVar22;
      auVar19._13_3_ = auVar20._13_3_;
      auVar19._8_4_ = 0;
      auVar19._0_8_ = uVar1;
      auVar19[0xc] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x28);
      auVar18._12_4_ = auVar19._12_4_;
      auVar18._8_3_ = 0;
      auVar18._0_8_ = uVar1;
      auVar18[0xb] = uVar22;
      auVar17._11_5_ = auVar18._11_5_;
      auVar17._8_2_ = 0;
      auVar17._0_8_ = uVar1;
      auVar17[10] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x20);
      auVar16._10_6_ = auVar17._10_6_;
      auVar16[8] = 0;
      auVar16._0_8_ = uVar1;
      auVar16[9] = uVar22;
      auVar15._9_7_ = auVar16._9_7_;
      auVar15[8] = uVar22;
      auVar15._0_8_ = uVar1;
      uVar22 = (undefined1)(uVar1 >> 0x18);
      auVar14._8_8_ = auVar15._8_8_;
      auVar14[7] = uVar22;
      auVar14[6] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x10);
      auVar14[5] = uVar22;
      auVar14[4] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 8);
      auVar14[3] = uVar22;
      auVar14[2] = uVar22;
      auVar14[0] = (undefined1)uVar1;
      auVar14[1] = auVar14[0];
      auVar13 = psraw(auVar14,8);
      *pauVar2 = auVar13;
      uVar1 = *(ulonglong *)(auStack_e0 + lVar3);
      uVar22 = (undefined1)(uVar1 >> 0x38);
      auVar38._8_6_ = 0;
      auVar38._0_8_ = uVar1;
      auVar38[0xe] = uVar22;
      auVar38[0xf] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x30);
      auVar37._14_2_ = auVar38._14_2_;
      auVar37._8_5_ = 0;
      auVar37._0_8_ = uVar1;
      auVar37[0xd] = uVar22;
      auVar36._13_3_ = auVar37._13_3_;
      auVar36._8_4_ = 0;
      auVar36._0_8_ = uVar1;
      auVar36[0xc] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x28);
      auVar35._12_4_ = auVar36._12_4_;
      auVar35._8_3_ = 0;
      auVar35._0_8_ = uVar1;
      auVar35[0xb] = uVar22;
      auVar34._11_5_ = auVar35._11_5_;
      auVar34._8_2_ = 0;
      auVar34._0_8_ = uVar1;
      auVar34[10] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x20);
      auVar33._10_6_ = auVar34._10_6_;
      auVar33[8] = 0;
      auVar33._0_8_ = uVar1;
      auVar33[9] = uVar22;
      auVar32._9_7_ = auVar33._9_7_;
      auVar32[8] = uVar22;
      auVar32._0_8_ = uVar1;
      uVar22 = (undefined1)(uVar1 >> 0x18);
      auVar31._8_8_ = auVar32._8_8_;
      auVar31[7] = uVar22;
      auVar31[6] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 0x10);
      auVar31[5] = uVar22;
      auVar31[4] = uVar22;
      uVar22 = (undefined1)(uVar1 >> 8);
      auVar31[3] = uVar22;
      auVar31[2] = uVar22;
      auVar31[0] = (undefined1)uVar1;
      auVar31[1] = auVar31[0];
      auVar13 = psraw(auVar31,8);
      pauVar2[1] = auVar13;
      lVar3 = lVar3 + 0x20;
      pauVar2 = pauVar2 + 4;
    } while (lVar3 < 0x40);
    if (uVar4 != 0) {
      FUN_1400225a0(&local_118,&DAT_14068293c,2);
    }
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (local_b8[lVar3] != 0);
    FUN_1400225a0(&local_118,local_b8);
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar5);
LAB_14017d589:
  if (5 < (ulonglong)(*(longlong *)(param_1 + 0x100) - *(longlong *)(param_1 + 0xf8) >> 2)) {
    FUN_1400225a0(&local_118,L"\n...",4);
  }
  if (*(longlong *)(param_1 + 0xf8) != *(longlong *)(param_1 + 0x100)) {
    *(longlong *)(param_1 + 0x100) = *(longlong *)(param_1 + 0xf8);
  }
  *param_2 = local_118;
  param_2[1] = uStack_110;
  param_2[2] = local_108;
  param_2[3] = uStack_100;
  return param_2;
}



/* 14017d610  FUN_14017d610  size=166 */

/* [analysis] media-codec-image; 166 bytes, 43 instrs, 6 branches; resolves: av_write_trailer; text:
   "avcodec_send_frame" "seVideoRecorder::Finish" "av_write_trailer"; callers: 0, callees: 2 */

void FUN_14017d610(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(char *)(param_1 + 0xb4) != '\0') && (*(longlong *)(param_1 + 0x28) != 0)) &&
     (*(longlong *)(param_1 + 8) != 0)) {
    iVar2 = (*DAT_14082b430)(*(longlong *)(param_1 + 0x28),0);
    cVar1 = FUN_140180e90(param_1,iVar2,"seVideoRecorder::Finish","avcodec_send_frame");
    if (cVar1 != '\0') {
      while (iVar2 == 0) {
        iVar2 = FUN_14017d810(param_1,param_1 + 0x38);
      }
      uVar3 = (*DAT_14082b688)(*(undefined8 *)(param_1 + 8));
      FUN_140180e90(param_1,uVar3,"seVideoRecorder::Finish","av_write_trailer");
    }
  }
  return;
}



/* 14017d6c0  FUN_14017d6c0  size=321 */

/* [analysis] media-codec-image; 321 bytes, 86 instrs, 9 branches; resolves: sws_scale; text:
   "sws_scale" "seVideoRecorder::AddFrame" "avcodec_send_frame"; callers: 0, callees: 2 */

bool FUN_14017d6c0(longlong param_1,longlong param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int local_res8 [2];
  longlong local_18 [2];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (((lVar1 == 0) || (*(longlong *)(param_1 + 0x28) == 0)) || (*(longlong *)(param_1 + 0x30) == 0)
     ) {
    return false;
  }
  local_res8[0] = -param_3;
  local_18[0] = (*(int *)(param_1 + 0x148) + -1) * param_3 + param_2;
  iVar3 = (*DAT_14082bb90)(*(longlong *)(param_1 + 0x30),local_18,local_res8,0,
                           *(int *)(param_1 + 0x148),lVar1,lVar1 + 0x40);
  if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x28) + 0x74)) {
    *(undefined8 *)(lVar1 + 0x88) = param_4;
    iVar3 = (*DAT_14082b430)(*(undefined8 *)(param_1 + 0x28),lVar1);
    cVar2 = FUN_140180e90(param_1,iVar3,"seVideoRecorder::AddFrame","avcodec_send_frame");
    if (cVar2 != '\0') {
      while (iVar3 == 0) {
        iVar3 = FUN_14017d810(param_1,param_1 + 0x38);
      }
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
      return iVar3 < 1;
    }
    (*DAT_14082b3c0)(param_1 + 0x38);
  }
  else {
    FUN_140180e90(param_1,0,"seVideoRecorder::AddFrame","sws_scale");
  }
  return false;
}



/* 14017d810  FUN_14017d810  size=237 */

/* [analysis] media-codec-image; 237 bytes, 62 instrs, 4 branches; resolves:
   av_interleaved_write_frame; text: "avcodec_receive_packet" "seVideoRecorder::EncodeFrame"
   "av_interleaved_write_frame"; callers: 5, callees: 1 */

ulonglong FUN_14017d810(longlong param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar3 = (*DAT_14082b438)(*(undefined8 *)(param_1 + 0x28));
  if (((int)uVar3 != -0xb) && ((int)uVar3 != -0x20464f45)) {
    cVar1 = FUN_140180e90(param_1,uVar3 & 0xffffffff,"seVideoRecorder::EncodeFrame",
                          "avcodec_receive_packet");
    if (cVar1 == '\0') {
      (*DAT_14082b3c0)(param_2);
      return uVar3 & 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 8);
    (*DAT_14082b3e8)(param_2,*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x54),
                     *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x20));
    if (*(longlong *)(param_2 + 0x40) < 1) {
      *(undefined8 *)(param_2 + 0x40) = 1;
    }
    uVar2 = (*DAT_14082b668)(*(undefined8 *)(param_1 + 8),param_2);
    (*DAT_14082b3c0)(param_2);
    cVar1 = FUN_140180e90(param_1,uVar2,"seVideoRecorder::EncodeFrame","av_interleaved_write_frame")
    ;
    uVar4 = 0;
    if (cVar1 == '\0') {
      uVar4 = uVar2;
    }
    uVar3 = (ulonglong)uVar4;
  }
  return uVar3;
}



/* 14017d910  FUN_14017d910  size=46 */

/* [analysis] engine; 46 bytes, 10 instrs, 1 branches; text: "seVideoRecorder::Init(): Failed to
   load ffmpeg libraries "; callers: 0, callees: 2 */

void FUN_14017d910(void)

{
  FUN_140181a10(&DAT_14082b290);
  if (DAT_14082b2b0 == '\0') {
    FUN_14029dca0("seVideoRecorder::Init(): Failed to load ffmpeg libraries\n");
    return;
  }
  return;
}



/* 14017d950  FUN_14017d950  size=291 */

/* [analysis] media-codec-image; 291 bytes, 71 instrs, 10 branches; resolves: av_write_trailer;
   text: "avcodec_send_frame" "seVideoRecorder::Finish" "av_write_trailer"; callers: 0, callees: 3
    */

void FUN_14017d950(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  
  if (*(longlong *)(param_1 + 0xf8) != *(longlong *)(param_1 + 0x100)) {
    *(longlong *)(param_1 + 0x100) = *(longlong *)(param_1 + 0xf8);
  }
  if (((*(char *)(param_1 + 0xb4) != '\0') && (*(longlong *)(param_1 + 0x28) != 0)) &&
     (*(longlong *)(param_1 + 8) != 0)) {
    iVar2 = (*DAT_14082b430)(*(longlong *)(param_1 + 0x28),0);
    cVar1 = FUN_140180e90(param_1,iVar2,"seVideoRecorder::Finish","avcodec_send_frame");
    if (cVar1 != '\0') {
      while (iVar2 == 0) {
        iVar2 = FUN_14017d810(param_1,param_1 + 0x38);
      }
      uVar3 = (*DAT_14082b688)(*(undefined8 *)(param_1 + 8));
      FUN_140180e90(param_1,uVar3,"seVideoRecorder::Finish","av_write_trailer");
    }
  }
  FUN_140180170();
  if (*(longlong *)(param_1 + 0xf8) != *(longlong *)(param_1 + 0x100)) {
    *(longlong *)(param_1 + 0x100) = *(longlong *)(param_1 + 0xf8);
  }
  puVar4 = (undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 200) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0xd0)) {
    puVar4 = (undefined8 *)*puVar4;
  }
  *(undefined1 *)puVar4 = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  if (*(ulonglong *)(param_1 + 0xf0) < 0x10) {
    *(undefined1 *)(param_1 + 0xd8) = 0;
    *(undefined1 *)(param_1 + 0xb4) = 0;
    return;
  }
  **(undefined1 **)(param_1 + 0xd8) = 0;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  return;
}



/* 14017da80  FUN_14017da80  size=490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 490 bytes, 113 instrs, 13 branches; api: FUN_14014aa00; text:
   "seVideoRecorder::StartCapture() Capture started with encoder: "%s", fo..."
   "seVideoRecorder::CreateEncoder2(): Failed to find encoder for format "..."
   "seVideoRecorder::CreateEncoder(): Can't initialize encoder "; callers: 1, callees: 9 */

ulonglong FUN_14017da80(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined *puVar5;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if ((DAT_14082b2b0 != '\0') && (*(char *)((longlong)param_1 + 0xb4) == '\0')) {
    plVar1 = param_1 + 0x1b;
    if (plVar1 != param_2) {
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (longlong *)*param_2;
      }
      FUN_140019160(plVar1,param_2);
    }
    *(undefined1 *)((longlong)param_1 + 0xb5) = 0;
    uVar3 = FUN_14001a730(local_30,plVar1);
    FUN_14001b050(param_1 + 0x17,uVar3);
    if (0xf < local_18) {
      if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar4 = (*DAT_14082b468)(*(undefined8 *)(param_1[0x22] + 8));
    if ((lVar4 != 0) &&
       (cVar2 = FUN_140180220(param_1,lVar4,*(undefined8 *)(param_1[0x22] + 0x18)), cVar2 != '\0'))
    {
      uVar3 = (*DAT_14082bb30)(*(undefined4 *)(*(longlong *)(param_1[2] + 0x10) + 0x2c));
      FUN_14029d890("seVideoRecorder::StartCapture() Capture started with encoder: \"%s\", format: \"%s\", pix fmt: \"%s\", res: %ix%i\n"
                    ,*(undefined8 *)(param_1[4] + 8),*(undefined8 *)(*param_1 + 8),uVar3);
      lVar4 = param_1[0x1f];
      if (lVar4 != param_1[0x20]) {
        param_1[0x20] = lVar4;
      }
      *(undefined1 *)((longlong)param_1 + 0xb4) = 1;
      *(undefined4 *)(param_1 + 0x16) = 0;
      return CONCAT71((int7)((ulonglong)lVar4 >> 8),1);
    }
    lVar4 = (*DAT_14082b690)(*(undefined8 *)(param_1[0x22] + 0x18),0,0);
    if (lVar4 == 0) {
      puVar5 = &DAT_14068231c;
    }
    else {
      puVar5 = *(undefined **)(lVar4 + 8);
    }
    FUN_14029dca0("seVideoRecorder::CreateEncoder2(): Failed to find encoder for format \"%s\"\n",
                  puVar5);
    FUN_14029dca0("seVideoRecorder::CreateEncoder(): Can\'t initialize encoder\n");
    local_10 = FUN_140180170(param_1);
  }
  return local_10 & 0xffffffffffffff00;
}



/* 14017dc80  FUN_14017dc80  size=5211 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5211 bytes, 1237 instrs, 123 branches; api: FUN_14014aa00, FUN_1400a3850;
   text: "seVideoRecorder::SetOptions(): Can't read options from the config file..." "maxrate="
   "bufsize=" "libsvtav1" "tile-columns=" "tile-rows="; callers: 1, callees: 18 */

void FUN_14017dc80(longlong param_1,undefined8 param_2)

{
  undefined8 *******pppppppuVar1;
  ulonglong uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *******pppppppuVar10;
  undefined1 *puVar11;
  char cVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auStackY_168 [32];
  undefined8 *******local_128;
  longlong lStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  undefined1 local_108;
  undefined7 uStack_107;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined8 *******local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  undefined8 *******local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  undefined8 *******local_a8;
  longlong lStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  undefined8 *******local_88;
  longlong lStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 *******local_68;
  undefined8 uStack_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_168;
  if (*(int *)(param_1 + 0x11c) == 8) {
    return;
  }
  local_68 = (undefined8 *******)0x0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(char *)(**(longlong **)(param_1 + 0x20) + lVar15) != '\0');
  FUN_14001ae90(&local_68);
  FUN_14017f0f0(param_1,&local_108,&DAT_140d94f78);
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = (undefined8 *******)0x0;
  lStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = (undefined8 *******)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = (undefined8 *******)0x0;
  if (local_f8 == 0) {
    FUN_14029dfe0(
                 "seVideoRecorder::SetOptions(): Can\'t read options from the config file, using default\n"
                 );
  }
  uVar2 = local_50;
  lVar15 = local_58;
  pppppppuVar1 = local_68;
  if (*(char *)(*(longlong *)(param_1 + 0x110) + 0x20) == '\0') {
    pppppppuVar9 = &local_68;
    if (0xf < local_50) {
      pppppppuVar9 = local_68;
    }
    if ((local_58 == 9) && (iVar3 = memcmp(pppppppuVar9,"libsvtav1",9), iVar3 == 0))
    goto LAB_14017e443;
    uVar4 = FUN_1400235b0(&local_e8,*(undefined4 *)(param_1 + 0x130));
    plVar5 = (longlong *)FUN_140019750(uVar4,0,&DAT_140682758,2);
    local_128 = (undefined8 *******)*plVar5;
    lStack_120 = plVar5[1];
    lVar8 = plVar5[2];
    uStack_110 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    local_118 = lVar8;
    if (lVar8 != 0) {
      if (local_f8 != 0) {
        FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
      }
      pppppppuVar9 = &local_128;
      if (0xf < uStack_110) {
        pppppppuVar9 = local_128;
      }
      FUN_14001a5f0(&local_108,pppppppuVar9,lVar8);
    }
    FUN_14001b7b0(&local_128);
    FUN_14001b7b0(&local_e8);
    uVar4 = FUN_1400235b0(&local_e8,*(int *)(param_1 + 0x130) * 2);
    plVar5 = (longlong *)FUN_140019750(uVar4,0,"maxrate=",8);
    local_128 = (undefined8 *******)*plVar5;
    lStack_120 = plVar5[1];
    lVar8 = plVar5[2];
    uStack_110 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    local_118 = lVar8;
    if (lVar8 != 0) {
      if (local_f8 != 0) {
        FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
      }
      pppppppuVar9 = &local_128;
      if (0xf < uStack_110) {
        pppppppuVar9 = local_128;
      }
      FUN_14001a5f0(&local_108,pppppppuVar9,lVar8);
    }
    if (0xf < uStack_110) {
      FUN_14001b750(&local_128,local_128);
    }
    FUN_14001b7b0(&local_e8);
    uVar4 = FUN_1400235b0(&local_e8,*(int *)(param_1 + 0x130) << 2);
    plVar5 = (longlong *)FUN_140019750(uVar4,0,"bufsize=");
    local_128 = (undefined8 *******)*plVar5;
    lStack_120 = plVar5[1];
    uVar14 = plVar5[2];
    uStack_110 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    local_118 = uVar14;
    if (uVar14 != 0) {
      if (local_f8 != 0) {
        FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
      }
      pppppppuVar9 = &local_128;
      if (0xf < uStack_110) {
        pppppppuVar9 = local_128;
      }
      FUN_14001a5f0(&local_108,pppppppuVar9,uVar14);
    }
    if (0xf < uStack_110) {
      FUN_14001b750(&local_128,local_128);
    }
LAB_14017e43a:
    pppppppuVar9 = &local_e8;
  }
  else {
    if (*(char *)(param_1 + 0x14c) == '\0') {
      uVar4 = FUN_1400235b0(&local_e8,*(undefined4 *)(param_1 + 0x130));
      plVar5 = (longlong *)FUN_140019750(uVar4,0,&DAT_140682758,2);
      local_128 = (undefined8 *******)*plVar5;
      lStack_120 = plVar5[1];
      lVar8 = plVar5[2];
      uStack_110 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      local_118 = lVar8;
      if (lVar8 != 0) {
        if (local_f8 != 0) {
          FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
        }
        pppppppuVar9 = &local_128;
        if (0xf < uStack_110) {
          pppppppuVar9 = local_128;
        }
        FUN_14001a5f0(&local_108,pppppppuVar9,lVar8);
      }
      if (0xf < uStack_110) {
        FUN_14001b750(&local_128,local_128);
      }
      FUN_14001b7b0(&local_e8);
      uVar4 = FUN_1400235b0(&local_e8,*(int *)(param_1 + 0x130) * 2);
      plVar5 = (longlong *)FUN_140019750(uVar4,0,"maxrate=",8);
      local_128 = (undefined8 *******)*plVar5;
      lStack_120 = plVar5[1];
      lVar8 = plVar5[2];
      uStack_110 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      local_118 = lVar8;
      if (lVar8 != 0) {
        if (local_f8 != 0) {
          FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
        }
        pppppppuVar9 = &local_128;
        if (0xf < uStack_110) {
          pppppppuVar9 = local_128;
        }
        FUN_14001a5f0(&local_108,pppppppuVar9,lVar8);
      }
      if (0xf < uStack_110) {
        FUN_14001b750(&local_128,local_128);
      }
      FUN_14001b7b0(&local_e8);
      uVar4 = FUN_1400235b0(&local_e8,*(int *)(param_1 + 0x130) << 2);
      plVar5 = (longlong *)FUN_140019750(uVar4,0,"bufsize=");
      local_128 = (undefined8 *******)*plVar5;
      lStack_120 = plVar5[1];
      uVar14 = plVar5[2];
      uStack_110 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      local_118 = uVar14;
      if (uVar14 != 0) {
        if (local_f8 != 0) {
          FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
        }
        pppppppuVar9 = &local_128;
        if (0xf < uStack_110) {
          pppppppuVar9 = local_128;
        }
        FUN_14001a5f0(&local_108,pppppppuVar9,uVar14);
      }
      if (0xf < uStack_110) {
        FUN_14001b750(&local_128,local_128);
      }
      goto LAB_14017e43a;
    }
    if (*(char *)(param_1 + 0x14d) != '\0') {
      uVar4 = FUN_1400235b0(&local_e8,*(undefined4 *)(param_1 + 0x130));
      plVar5 = (longlong *)FUN_140019750(uVar4,0,&DAT_140682758,2);
      local_128 = (undefined8 *******)*plVar5;
      lStack_120 = plVar5[1];
      lVar8 = plVar5[2];
      uStack_110 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      local_118 = lVar8;
      if (lVar8 != 0) {
        if (local_f8 != 0) {
          FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
        }
        pppppppuVar9 = &local_128;
        if (0xf < uStack_110) {
          pppppppuVar9 = local_128;
        }
        FUN_14001a5f0(&local_108,pppppppuVar9,lVar8);
      }
      FUN_14001b7b0(&local_128);
      FUN_14001b7b0(&local_e8);
      uVar4 = FUN_1400235b0(&local_e8,*(int *)(param_1 + 0x130) * 2);
      plVar5 = (longlong *)FUN_140019750(uVar4,0,"maxrate=",8);
      local_128 = (undefined8 *******)*plVar5;
      lStack_120 = plVar5[1];
      lVar8 = plVar5[2];
      uStack_110 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      local_118 = lVar8;
      if (lVar8 != 0) {
        if (local_f8 != 0) {
          FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
        }
        pppppppuVar9 = &local_128;
        if (0xf < uStack_110) {
          pppppppuVar9 = local_128;
        }
        FUN_14001a5f0(&local_108,pppppppuVar9,lVar8);
      }
      FUN_14001b7b0(&local_128);
      FUN_14001b7b0(&local_e8);
      uVar4 = FUN_1400235b0(&local_e8,*(int *)(param_1 + 0x130) << 2);
      plVar5 = (longlong *)FUN_140019750(uVar4,0,"bufsize=");
      local_128 = (undefined8 *******)*plVar5;
      lStack_120 = plVar5[1];
      uVar14 = plVar5[2];
      uStack_110 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      local_118 = uVar14;
      if (uVar14 != 0) {
        if (local_f8 != 0) {
          FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
        }
        pppppppuVar9 = &local_128;
        if (0xf < uStack_110) {
          pppppppuVar9 = local_128;
        }
        FUN_14001a5f0(&local_108,pppppppuVar9,uVar14);
      }
      FUN_14001b7b0(&local_128);
      goto LAB_14017e43a;
    }
    lStack_120 = 0;
    local_118 = 3;
    uStack_110 = 0xf;
    local_128 = (undefined8 *******)0x303d62;
    if (local_f8 != 0) {
      FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
    }
    FUN_14001a5f0(&local_108,&local_128,3);
    pppppppuVar9 = &local_128;
  }
  FUN_14001b7b0(pppppppuVar9);
LAB_14017e443:
  pppppppuVar9 = &local_68;
  if (0xf < uVar2) {
    pppppppuVar9 = pppppppuVar1;
  }
  if ((lVar15 == 9) && (iVar3 = memcmp(pppppppuVar9,"libsvtav1",9), iVar3 == 0)) {
    if (*(int *)(param_1 + 0x13c) < 0x501) {
      cVar12 = '\x01';
    }
    else {
      cVar12 = (0xa00 < *(int *)(param_1 + 0x13c)) + '\x02';
    }
    iVar3 = *(int *)(param_1 + 0x140);
    uVar4 = FUN_140023400(&local_e8,cVar12);
    plVar5 = (longlong *)FUN_140019750(uVar4,0);
    local_128 = (undefined8 *******)*plVar5;
    lStack_120 = plVar5[1];
    local_118 = plVar5[2];
    uStack_110 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    if (local_118 != 0) {
      if (local_f8 != 0) {
        FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
      }
      pppppppuVar9 = &local_128;
      if (0xf < uStack_110) {
        pppppppuVar9 = local_128;
      }
      FUN_14001a5f0(&local_108,pppppppuVar9);
    }
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_d0) {
      if ((0xfff < uStack_d0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar4 = FUN_140023400(&local_e8,(0x438 < iVar3) + '\x01');
    plVar5 = (longlong *)FUN_140019750(uVar4,0);
    local_128 = (undefined8 *******)*plVar5;
    lStack_120 = plVar5[1];
    local_118 = plVar5[2];
    uStack_110 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    if (local_118 != 0) {
      if (local_f8 != 0) {
        FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
      }
      pppppppuVar9 = &local_128;
      if (0xf < uStack_110) {
        pppppppuVar9 = local_128;
      }
      FUN_14001a5f0(&local_108,pppppppuVar9);
    }
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_d0) {
      if ((0xfff < uStack_d0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (DAT_141a07500 < 1) {
      iVar3 = 1;
    }
    else {
      iVar3 = DAT_141a07500;
      if (0x10 < DAT_141a07500) {
        iVar3 = 0x10;
      }
    }
    uVar4 = FUN_140023400(&local_e8,iVar3);
    plVar5 = (longlong *)FUN_140019750(uVar4,0);
    local_128 = (undefined8 *******)*plVar5;
    lStack_120 = plVar5[1];
    local_118 = plVar5[2];
    uStack_110 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    if (local_118 != 0) {
      if (local_f8 != 0) {
        FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
      }
      pppppppuVar9 = &local_128;
      if (0xf < uStack_110) {
        pppppppuVar9 = local_128;
      }
      FUN_14001a5f0(&local_108,pppppppuVar9);
    }
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_d0) {
      if ((0xfff < uStack_d0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    pppppppuVar9 = &local_68;
    if (0xf < uVar2) {
      pppppppuVar9 = pppppppuVar1;
    }
    if ((lVar15 == 10) && (iVar3 = memcmp(pppppppuVar9,"libaom-av1",10), iVar3 == 0)) {
      if (*(int *)(param_1 + 0x13c) < 0x501) {
        cVar12 = '\x01';
      }
      else {
        cVar12 = (0xa00 < *(int *)(param_1 + 0x13c)) + '\x02';
      }
      iVar3 = *(int *)(param_1 + 0x140);
      uVar4 = FUN_140023400(&local_e8,cVar12);
      plVar5 = (longlong *)FUN_140019750(uVar4,0,"tile-columns=",0xd);
      local_128 = (undefined8 *******)*plVar5;
      lStack_120 = plVar5[1];
      lVar15 = plVar5[2];
      uStack_110 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      local_118 = lVar15;
      if (lVar15 != 0) {
        if (local_f8 != 0) {
          FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
        }
        pppppppuVar9 = &local_128;
        if (0xf < uStack_110) {
          pppppppuVar9 = local_128;
        }
        FUN_14001a5f0(&local_108,pppppppuVar9,lVar15);
      }
      if (0xf < uStack_110) {
        FUN_14001b750(&local_128,local_128);
      }
      FUN_14001b7b0(&local_e8);
      uVar4 = FUN_140023400(&local_e8,(0x438 < iVar3) + '\x01');
      plVar5 = (longlong *)FUN_140019750(uVar4,0,"tile-rows=",10);
      local_128 = (undefined8 *******)*plVar5;
      lStack_120 = plVar5[1];
      lVar15 = plVar5[2];
      uStack_110 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      local_118 = lVar15;
      if (lVar15 != 0) {
        if (local_f8 != 0) {
          FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
        }
        pppppppuVar9 = &local_128;
        if (0xf < uStack_110) {
          pppppppuVar9 = local_128;
        }
        FUN_14001a5f0(&local_108,pppppppuVar9,lVar15);
      }
      FUN_14001b7b0(&local_128);
      FUN_14001b7b0(&local_e8);
      if (DAT_141a07500 < 1) {
        iVar3 = 1;
      }
      else {
        iVar3 = DAT_141a07500;
        if (0x10 < DAT_141a07500) {
          iVar3 = 0x10;
        }
      }
      uVar4 = FUN_140023400(&local_e8,iVar3);
      plVar5 = (longlong *)FUN_140019750(uVar4,0,"threads=");
      local_128 = (undefined8 *******)*plVar5;
      lStack_120 = plVar5[1];
      uVar14 = plVar5[2];
      uStack_110 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      local_118 = uVar14;
      if (uVar14 != 0) {
        if (local_f8 != 0) {
          FUN_14001a5f0(&local_108,&DAT_14067e34c,1);
        }
        pppppppuVar9 = &local_128;
        if (0xf < uStack_110) {
          pppppppuVar9 = local_128;
        }
        FUN_14001a5f0(&local_108,pppppppuVar9,uVar14);
      }
      if (0xf < uStack_110) {
        FUN_14001b750(&local_128,local_128);
      }
      FUN_14001b7b0(&local_e8);
    }
  }
  puVar11 = &local_108;
  if (0xf < local_f0) {
    puVar11 = (undefined1 *)CONCAT71(uStack_107,local_108);
  }
  FUN_14029dec0("FFmpeg options: %s\n",puVar11);
  do {
    puVar11 = &local_108;
    if (0xf < local_f0) {
      puVar11 = (undefined1 *)CONCAT71(uStack_107,local_108);
    }
    FUN_140019160(&local_c8,puVar11);
    if (local_f8 == 0) {
      if (0xf < uStack_90) {
        if ((0xfff < uStack_90 + 1) &&
           (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_98 = 0;
      uStack_90 = 0xf;
      local_a8 = (undefined8 *******)((ulonglong)local_a8 & 0xffffffffffffff00);
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_78 = 0;
      uStack_70 = 0xf;
      local_88 = (undefined8 *******)((ulonglong)local_88 & 0xffffffffffffff00);
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b8 = 0;
      uStack_b0 = 0xf;
      local_c8 = (undefined8 *******)((ulonglong)local_c8 & 0xffffffffffffff00);
      if (0xf < local_f0) {
        if ((0xfff < local_f0 + 1) &&
           (0x1f < (CONCAT71(uStack_107,local_108) -
                   *(longlong *)(CONCAT71(uStack_107,local_108) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_f8 = 0;
      local_f0 = 0xf;
      local_108 = 0;
      if (uVar2 < 0x10) {
        return;
      }
      pppppppuVar9 = pppppppuVar1;
      if ((0xfff < uVar2 + 1) &&
         (pppppppuVar9 = (undefined8 *******)pppppppuVar1[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar1 + (-8 - (longlong)pppppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pppppppuVar9);
      return;
    }
    puVar11 = (undefined1 *)CONCAT71(uStack_107,local_108);
    puVar7 = &local_108;
    if (0xf < local_f0) {
      puVar7 = puVar11;
    }
    if (local_f8 == 0) {
      iVar3 = -1;
    }
    else {
      puVar11 = puVar7 + local_f8;
      puVar6 = (undefined1 *)thunk_FUN_1400a3850(puVar7,puVar11,0x2c);
      iVar3 = -1;
      if (puVar6 != puVar11) {
        iVar3 = (int)puVar6 - (int)puVar7;
      }
      puVar11 = (undefined1 *)CONCAT71(uStack_107,local_108);
    }
    if (iVar3 == -1) {
      local_f8 = 0;
      puVar7 = &local_108;
      if (0xf < local_f0) {
        puVar7 = puVar11;
      }
      *puVar7 = 0;
    }
    else {
      uVar14 = (ulonglong)iVar3;
      if (local_b8 < uVar14) goto LAB_14017f08f;
      uVar16 = local_b8 - 1;
      if (local_b8 - uVar14 < local_b8 - 1) {
        uVar16 = local_b8 - uVar14;
      }
      pppppppuVar9 = &local_c8;
      if (0xf < uStack_b0) {
        pppppppuVar9 = local_c8;
      }
      uVar13 = local_b8 - uVar16;
      FUN_1405f3b80((longlong)pppppppuVar9 + uVar14,(longlong)pppppppuVar9 + uVar14 + uVar16,
                    (uVar13 - uVar14) + 1);
      uVar14 = (longlong)(iVar3 + 1);
      if (local_f8 < (ulonglong)(longlong)(iVar3 + 1)) {
        uVar14 = local_f8;
      }
      puVar11 = &local_108;
      if (0xf < local_f0) {
        puVar11 = (undefined1 *)CONCAT71(uStack_107,local_108);
      }
      uVar16 = local_f8 - uVar14;
      local_b8 = uVar13;
      FUN_1405f3b80(puVar11,puVar11 + uVar14,uVar16 + 1);
      local_f8 = uVar16;
    }
    pppppppuVar9 = &local_c8;
    if (0xf < uStack_b0) {
      pppppppuVar9 = local_c8;
    }
    if (((local_b8 == 0) ||
        (lVar15 = (longlong)pppppppuVar9 + local_b8,
        lVar8 = thunk_FUN_1400a3850(pppppppuVar9,lVar15,0x3d), uVar14 = local_b8, lVar8 == lVar15))
       || (uVar16 = lVar8 - (longlong)pppppppuVar9, uVar16 == 0xffffffffffffffff)) {
      local_e8 = local_c8;
      uStack_e0 = uStack_c0;
      local_d8 = local_b8;
      uStack_d0 = uStack_b0;
      FUN_14029dfe0("seVideoRecorder::SetOptions(): Invalid ffmpeg option read from the config: %s\n"
                    ,&local_e8);
    }
    else {
      local_128 = (undefined8 *******)0x0;
      lStack_120 = 0;
      uVar13 = uVar16;
      if (local_b8 < uVar16) {
        uVar13 = local_b8;
      }
      pppppppuVar9 = &local_c8;
      if (0xf < uStack_b0) {
        pppppppuVar9 = local_c8;
      }
      if (0x7fffffffffffffff < uVar13) {
LAB_14017f089:
        lStack_120 = 0;
        local_128 = (undefined8 *******)0x0;
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (uVar13 < 0x10) {
        uStack_110 = 0xf;
        local_118 = uVar13;
        FUN_1405f3b80(&local_128,pppppppuVar9);
        *(undefined1 *)((longlong)&local_128 + uVar13) = 0;
      }
      else {
        uVar14 = uVar13 | 0xf;
        if (uVar14 < 0x8000000000000000) {
          if (uVar14 < 0x16) {
            uVar14 = 0x16;
          }
        }
        else {
          uVar14 = 0x7fffffffffffffff;
        }
        pppppppuVar10 = (undefined8 *******)FUN_14001ae20(uVar14 + 1);
        local_128 = pppppppuVar10;
        local_118 = uVar13;
        uStack_110 = uVar14;
        FUN_1405f3b80(pppppppuVar10,pppppppuVar9);
        *(undefined1 *)((longlong)pppppppuVar10 + uVar13) = 0;
        uVar14 = local_b8;
      }
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
LAB_14017f070:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
        uVar14 = local_b8;
      }
      local_88 = local_128;
      lStack_80 = lStack_120;
      local_78 = local_118;
      uStack_70 = uStack_110;
      uVar16 = uVar16 + 1;
      local_128 = (undefined8 *******)0x0;
      lStack_120 = 0;
      if (uVar14 < uVar16) {
LAB_14017f08f:
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar13 = 0xffffffffffffffff;
      if (uVar14 - uVar16 != 0xffffffffffffffff) {
        uVar13 = uVar14 - uVar16;
      }
      pppppppuVar9 = &local_c8;
      if (0xf < uStack_b0) {
        pppppppuVar9 = local_c8;
      }
      if (0x7fffffffffffffff < uVar13) goto LAB_14017f089;
      if (uVar13 < 0x10) {
        uStack_110 = 0xf;
        local_118 = uVar13;
        FUN_1405f3b80(&local_128,uVar16 + (longlong)pppppppuVar9);
        *(undefined1 *)((longlong)&local_128 + uVar13) = 0;
      }
      else {
        uVar14 = uVar13 | 0xf;
        if (uVar14 < 0x8000000000000000) {
          if (uVar14 < 0x16) {
            uVar14 = 0x16;
          }
        }
        else {
          uVar14 = 0x7fffffffffffffff;
        }
        pppppppuVar10 = (undefined8 *******)FUN_14001ae20(uVar14 + 1);
        local_128 = pppppppuVar10;
        local_118 = uVar13;
        uStack_110 = uVar14;
        FUN_1405f3b80(pppppppuVar10,uVar16 + (longlong)pppppppuVar9);
        *(undefined1 *)(uVar13 + (longlong)pppppppuVar10) = 0;
      }
      if (0xf < uStack_90) {
        if ((0xfff < uStack_90 + 1) &&
           (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))))
        goto LAB_14017f070;
        thunk_FUN_14014aa00();
      }
      local_a8 = local_128;
      lStack_a0 = lStack_120;
      local_98 = local_118;
      uStack_90 = uStack_110;
    }
    pppppppuVar9 = &local_a8;
    if (0xf < uStack_90) {
      pppppppuVar9 = local_a8;
    }
    pppppppuVar10 = &local_88;
    if (0xf < uStack_70) {
      pppppppuVar10 = local_88;
    }
    (*DAT_14082b958)(param_2,pppppppuVar10,pppppppuVar9);
  } while( true );
}



/* 14017f0f0  FUN_14017f0f0  size=2831 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2831 bytes, 590 instrs, 64 branches; api: FUN_14014aa00, FUN_1400a3850; text:
   "Encoder"; callers: 1, callees: 11 */

ulonglong *
FUN_14017f0f0(undefined8 param_1,ulonglong *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined8 *******pppppppuVar6;
  ulonglong uVar7;
  undefined8 *_Buf2;
  ulonglong uVar8;
  size_t _Size;
  longlong lVar9;
  undefined8 ******ppppppuVar10;
  undefined8 ******ppppppuVar11;
  undefined1 auStackY_598 [32];
  undefined8 *******local_550;
  undefined8 uStack_548;
  ulonglong local_540;
  ulonglong local_538;
  ulonglong local_530;
  ulonglong uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 *******local_510;
  undefined8 uStack_508;
  size_t local_500;
  ulonglong local_4f8;
  undefined8 *******local_4f0;
  undefined8 ******ppppppuStack_4e8;
  undefined8 ******local_4e0;
  undefined8 ******ppppppuStack_4d8;
  longlong local_4c8;
  longlong lStack_4c0;
  longlong local_4b8;
  undefined4 local_4b0;
  undefined8 local_480;
  undefined4 local_474;
  undefined4 local_374;
  undefined4 local_274;
  undefined1 local_174;
  undefined4 local_130;
  longlong local_128;
  byte local_120;
  byte local_11f;
  undefined4 local_11c;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  ulonglong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  ulonglong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  undefined8 *******local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 local_80;
  longlong local_78 [3];
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_598;
  local_4c8 = 0;
  lStack_4c0 = 0;
  local_4b8 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0xf;
  local_f0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = (undefined8 *******)0x0;
  local_80 = 0;
  cVar2 = FUN_1402c7c70(&local_4c8,param_3);
  if (cVar2 != '\0') {
    uStack_548 = 0;
    local_540 = 0;
    local_538 = 0xf;
    local_550 = (undefined8 *******)0x0;
    uStack_508 = 0;
    local_500 = 0;
    local_4f8 = 0xf;
    local_510 = (undefined8 *******)0x0;
    uStack_528 = 0;
    local_520 = 0;
    uStack_518 = 0xf;
    local_530 = 0;
    ppppppuStack_4e8 = (undefined8 ******)0x0;
    ppppppuVar10 = (undefined8 ******)0x0;
    local_4e0 = (undefined8 ******)0x0;
    ppppppuVar11 = (undefined8 ******)0xf;
    ppppppuStack_4d8 = (undefined8 ******)0xf;
    local_4f0 = (undefined8 *******)0x0;
    local_480 = 0;
    local_474 = 0xffffffff;
    local_374 = 0;
    local_274 = local_4b0;
    local_174 = 1;
    cVar2 = FUN_1402c82d0(&local_4c8,"Encoder");
    uVar7 = 0xf;
    if (cVar2 != '\0') {
LAB_14017f524:
      FUN_1402c86e0(&local_4c8,&local_550,0);
LAB_14017f535:
      do {
        pppppppuVar6 = &local_550;
        if (0xf < local_538) {
          pppppppuVar6 = local_550;
        }
        FUN_140019160(&local_510,pppppppuVar6);
        if (local_540 == 0) goto LAB_14017f7af;
        pppppppuVar6 = &local_550;
        if (0xf < local_538) {
          pppppppuVar6 = local_550;
        }
        if (local_540 == 0) {
          iVar3 = -1;
        }
        else {
          puVar1 = (undefined1 *)(local_540 + (longlong)pppppppuVar6);
          puVar5 = (undefined1 *)thunk_FUN_1400a3850(pppppppuVar6,puVar1,0x2c);
          iVar3 = -1;
          if (puVar5 != puVar1) {
            iVar3 = (int)puVar5 - (int)pppppppuVar6;
          }
        }
        _Size = local_500;
        if (iVar3 == -1) {
          local_540 = 0;
          pppppppuVar6 = &local_550;
          if (0xf < local_538) {
            pppppppuVar6 = local_550;
          }
          *(undefined1 *)pppppppuVar6 = 0;
        }
        else {
          uVar7 = (ulonglong)iVar3;
          if (local_500 < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_14001a020();
          }
          uVar8 = local_500 - 1;
          if (local_500 - uVar7 < local_500 - 1) {
            uVar8 = local_500 - uVar7;
          }
          pppppppuVar6 = &local_510;
          if (0xf < local_4f8) {
            pppppppuVar6 = local_510;
          }
          _Size = local_500 - uVar8;
          FUN_1405f3b80((longlong)pppppppuVar6 + uVar7,uVar8 + (longlong)pppppppuVar6 + uVar7,
                        (_Size - uVar7) + 1);
          uVar7 = (longlong)(iVar3 + 1);
          if (local_540 < (ulonglong)(longlong)(iVar3 + 1)) {
            uVar7 = local_540;
          }
          pppppppuVar6 = &local_550;
          if (0xf < local_538) {
            pppppppuVar6 = local_550;
          }
          uVar8 = local_540 - uVar7;
          local_500 = _Size;
          FUN_1405f3b80(pppppppuVar6,(undefined1 *)(uVar7 + (longlong)pppppppuVar6),uVar8 + 1);
          local_540 = uVar8;
        }
        _Buf2 = param_4;
        if (0xf < (ulonglong)param_4[3]) {
          _Buf2 = (undefined8 *)*param_4;
        }
        pppppppuVar6 = &local_510;
        if (0xf < local_4f8) {
          pppppppuVar6 = local_510;
        }
        if (_Size == param_4[2]) {
          if (_Size != 0) {
            iVar3 = memcmp(pppppppuVar6,_Buf2,_Size);
            if (iVar3 != 0) goto LAB_14017f535;
          }
          pppppppuVar6 = (undefined8 *******)FUN_14017fc10(param_1,local_78);
          if (&local_4f0 != (undefined8 ********)pppppppuVar6) {
            if ((undefined8 ******)0xf < ppppppuVar11) {
              if ((0xfff < (longlong)ppppppuVar11 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_4f0 + (-8 - (longlong)local_4f0[-1]))))
              goto LAB_14017fbb5;
              thunk_FUN_14014aa00();
            }
            local_4f0 = (undefined8 *******)*pppppppuVar6;
            ppppppuStack_4e8 = pppppppuVar6[1];
            ppppppuVar10 = pppppppuVar6[2];
            ppppppuVar11 = pppppppuVar6[3];
            pppppppuVar6[2] = (undefined8 ******)0x0;
            pppppppuVar6[3] = (undefined8 ******)0xf;
            *(undefined1 *)pppppppuVar6 = 0;
            local_4e0 = ppppppuVar10;
            ppppppuStack_4d8 = ppppppuVar11;
          }
          if (0xf < local_60) {
            if ((0xfff < local_60 + 1) &&
               (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
LAB_14017fbb5:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (ppppppuVar10 != (undefined8 ******)0x0) {
            if (local_520 != 0) {
              FUN_14001a5f0(&local_530,&DAT_14067e34c,1);
            }
            pppppppuVar6 = &local_4f0;
            if ((undefined8 ******)0xf < ppppppuVar11) {
              pppppppuVar6 = local_4f0;
            }
            FUN_14001a5f0(&local_530,pppppppuVar6,ppppppuVar10);
            ppppppuVar10 = local_4e0;
            ppppppuVar11 = ppppppuStack_4d8;
          }
        }
      } while( true );
    }
    goto LAB_14017f7d3;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_90 = 0;
  pppppppuVar6 = &local_a0;
  if (0xf < local_88) {
    pppppppuVar6 = local_a0;
  }
  *(undefined1 *)pppppppuVar6 = 0;
  local_80 = 0;
  local_480 = (ulonglong)local_480._4_4_ << 0x20;
  local_474 = 0xffffffff;
  local_374 = 0;
  local_274 = 0;
  local_174 = 0;
  if (local_4c8 != lStack_4c0) {
    lStack_4c0 = local_4c8;
  }
  local_130 = 0;
  if (local_128 != 0) {
    thunk_FUN_14014aa00();
  }
  local_128 = 0;
  local_110 = 0;
  local_120 = local_120 & 7;
  local_11f = local_11f & 0xe4 | 4;
  local_11c = 0;
  local_118 = 0xffffffff;
  if (0xf < local_88) {
    if ((0xfff < local_88 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))))
    goto LAB_14017fb83;
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = (undefined8 *******)((ulonglong)local_a0 & 0xffffffffffffff00);
  if (0xf < local_a8) {
    if ((0xfff < local_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8))
    goto LAB_14017fb83;
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = local_c0 & 0xffffffffffffff00;
  if (0xf < local_d8) {
    if ((0xfff < local_d8 + 1) && (0x1f < (local_f0 - *(longlong *)(local_f0 - 8)) - 8))
    goto LAB_14017fb83;
    thunk_FUN_14014aa00();
  }
  local_f0 = local_f0 & 0xffffffffffffff00;
  if (local_4c8 == 0) {
    return param_2;
  }
  lVar9 = local_4c8;
  if ((ulonglong)(((local_4b8 - local_4c8) / 0x28) * 0x28) < 0x1000) goto LAB_14017f448;
  lVar9 = *(longlong *)(local_4c8 + -8);
  lVar4 = local_4c8 - lVar9;
  goto joined_r0x00014017fb63;
LAB_14017f7af:
  cVar2 = FUN_1402c82d0(&local_4c8,"Encoder");
  if (cVar2 == '\0') goto code_r0x00014017f7ca;
  goto LAB_14017f524;
code_r0x00014017f7ca:
  uVar7 = local_4f8;
LAB_14017f7d3:
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = local_530;
  param_2[1] = uStack_528;
  *(undefined4 *)(param_2 + 2) = (undefined4)local_520;
  *(undefined4 *)((longlong)param_2 + 0x14) = local_520._4_4_;
  *(undefined4 *)(param_2 + 3) = (undefined4)uStack_518;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_518._4_4_;
  local_520 = 0;
  uStack_518 = 0xf;
  local_530 = local_530 & 0xffffffffffffff00;
  if ((undefined8 ******)0xf < ppppppuVar11) {
    if ((0xfff < (longlong)ppppppuVar11 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_4f0 + (-8 - (longlong)local_4f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_518) {
    if ((0xfff < uStack_518 + 1) && (0x1f < (local_530 - *(longlong *)(local_530 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_520 = 0;
  uStack_518 = 0xf;
  local_530 = local_530 & 0xffffffffffffff00;
  if (0xf < uVar7) {
    if ((0xfff < uVar7 + 1) &&
       (0x1f < (ulonglong)((longlong)local_510 + (-8 - (longlong)local_510[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_538) {
    if ((0xfff < local_538 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_550 + (-8 - (longlong)local_550[-1]))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_540 = 0;
  local_538 = 0xf;
  local_550 = (undefined8 *******)((ulonglong)local_550 & 0xffffffffffffff00);
  local_90 = 0;
  pppppppuVar6 = &local_a0;
  if (0xf < local_88) {
    pppppppuVar6 = local_a0;
  }
  *(undefined1 *)pppppppuVar6 = 0;
  local_80 = 0;
  local_480 = local_480 & 0xffffffff00000000;
  local_474 = 0xffffffff;
  local_374 = 0;
  local_274 = 0;
  local_174 = 0;
  if (local_4c8 != lStack_4c0) {
    lStack_4c0 = local_4c8;
  }
  local_130 = 0;
  if (local_128 != 0) {
    thunk_FUN_14014aa00();
  }
  local_128 = 0;
  local_110 = 0;
  local_120 = local_120 & 7;
  local_11f = local_11f & 0xe4 | 4;
  local_11c = 0;
  local_118 = 0xffffffff;
  if (0xf < local_88) {
    if ((0xfff < local_88 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))))
    goto LAB_14017fb83;
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = (undefined8 *******)((ulonglong)local_a0 & 0xffffffffffffff00);
  if (0xf < local_a8) {
    if ((0xfff < local_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8))
    goto LAB_14017fb83;
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = local_c0 & 0xffffffffffffff00;
  if (0xf < local_d8) {
    if ((0xfff < local_d8 + 1) && (0x1f < (local_f0 - *(longlong *)(local_f0 - 8)) - 8))
    goto LAB_14017fb83;
    thunk_FUN_14014aa00();
  }
  local_f0 = local_f0 & 0xffffffffffffff00;
  if (local_4c8 == 0) {
    return param_2;
  }
  lVar9 = local_4c8;
  if ((ulonglong)(((local_4b8 - local_4c8) / 0x28) * 0x28) < 0x1000) goto LAB_14017f448;
  lVar9 = *(longlong *)(local_4c8 + -8);
  lVar4 = local_4c8 - lVar9;
joined_r0x00014017fb63:
  local_d8 = 0xf;
  local_e0 = 0;
  if (0x1f < lVar4 - 8U) {
LAB_14017fb83:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_14017f448:
  local_d8 = 0xf;
  local_e0 = 0;
  thunk_FUN_14014aa00(lVar9);
  return param_2;
}



/* 14017fc10  FUN_14017fc10  size=1249 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1249 bytes, 302 instrs, 48 branches; api: FUN_14014aa00; text: "CommonOptions"
   "StreamingOptions" "OfflineOptions" "ProfilePresets" "UltraFast" "SuperFast"; callers: 1,
   callees: 7 */

undefined8 * FUN_14017fc10(longlong param_1,undefined8 *param_2,longlong param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined8 ****ppppuVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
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
  undefined1 auStackY_98 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  longlong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0xf;
  local_58 = (undefined8 ****)0x0;
  cVar3 = FUN_1402c53c0(param_3,"CommonOptions");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,"CommonOptions");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da,param_2);
  }
  pcVar5 = "OfflineOptions";
  if (*(char *)(param_1 + 0x14c) != '\0') {
    pcVar5 = "StreamingOptions";
  }
  cVar3 = FUN_1402c53c0(param_3,pcVar5);
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,pcVar5);
    lVar6 = 0;
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_00,&local_58);
    lVar6 = local_48;
    if (local_48 != 0) {
      if (param_2[2] != 0) {
        FUN_14001a5f0(param_2,&DAT_14067e34c,1);
      }
      ppppuVar4 = &local_58;
      if (0xf < local_40) {
        ppppuVar4 = local_58;
      }
      FUN_14001a5f0(param_2,ppppuVar4);
      lVar6 = local_48;
    }
  }
  uVar1 = *(undefined4 *)(param_3 + 0x154 + (longlong)*(int *)(param_3 + 0x4c) * 4);
  *(int *)(param_3 + 0x4c) = *(int *)(param_3 + 0x4c) + 1;
  *(undefined4 *)(param_3 + 0x48) = uVar1;
  cVar3 = FUN_1402c82d0(param_3,"ProfilePresets");
  if (cVar3 != '\0') {
    do {
      switch(*(undefined4 *)(param_1 + 0x11c)) {
      case 0:
        cVar3 = FUN_1402c53c0(param_3,"UltraFast");
        if (cVar3 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Da_01,"UltraFast");
        }
        else {
LAB_14017fe78:
          FUN_1402c8860(param_3,&local_58);
        }
        break;
      case 1:
        cVar3 = FUN_1402c53c0(param_3,"SuperFast");
        if (cVar3 != '\0') goto LAB_14017fe78;
        FUN_1402c4fd0(extraout_XMM0_Da_02,"SuperFast");
        break;
      case 2:
        cVar3 = FUN_1402c53c0(param_3,&DAT_14068267c);
        if (cVar3 != '\0') goto LAB_14017fe78;
        FUN_1402c4fd0(extraout_XMM0_Da_03,&DAT_14068267c);
        break;
      case 3:
        cVar3 = FUN_1402c53c0(param_3,"Balanced");
        if (cVar3 != '\0') goto LAB_14017fe78;
        FUN_1402c4fd0(extraout_XMM0_Da_04,"Balanced");
        break;
      case 4:
        cVar3 = FUN_1402c53c0(param_3,"Quality");
        if (cVar3 != '\0') goto LAB_14017fe78;
        FUN_1402c4fd0(extraout_XMM0_Da_05,"Quality");
        break;
      case 5:
        cVar3 = FUN_1402c53c0(param_3,"SuperQuality");
        if (cVar3 != '\0') goto LAB_14017fe78;
        FUN_1402c4fd0(extraout_XMM0_Da_06,"SuperQuality");
        break;
      case 6:
        cVar3 = FUN_1402c53c0(param_3,"UltraQuality");
        if (cVar3 != '\0') goto LAB_14017fe78;
        FUN_1402c4fd0(extraout_XMM0_Da_07,"UltraQuality");
      }
      cVar3 = FUN_1402c82d0(param_3,"ProfilePresets");
    } while (cVar3 != '\0');
    lVar6 = local_48;
  }
  iVar2 = *(int *)(param_3 + 0x4c);
  *(int *)(param_3 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_3 + 0x150 + (longlong)iVar2 * 4);
  lVar7 = 0;
  if (lVar6 != 0) {
    if (param_2[2] != 0) {
      FUN_14001a5f0(param_2,&DAT_14067e34c,1);
    }
    ppppuVar4 = &local_58;
    if (0xf < local_40) {
      ppppuVar4 = local_58;
    }
    FUN_14001a5f0(param_2,ppppuVar4);
    lVar7 = local_48;
  }
  uVar1 = *(undefined4 *)(param_3 + 0x154 + (longlong)*(int *)(param_3 + 0x4c) * 4);
  *(int *)(param_3 + 0x4c) = *(int *)(param_3 + 0x4c) + 1;
  *(undefined4 *)(param_3 + 0x48) = uVar1;
  cVar3 = FUN_1402c82d0(param_3,"BitratePresets");
  if (cVar3 != '\0') {
    do {
      iVar2 = *(int *)(param_1 + 0x120);
      if (iVar2 == 0) {
        cVar3 = FUN_1402c53c0(param_3,"Lowest");
        if (cVar3 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Da_12,"Lowest");
        }
        else {
LAB_140180003:
          FUN_1402c8860(param_3,&local_58);
        }
      }
      else if (iVar2 == 1) {
        cVar3 = FUN_1402c53c0(param_3,&DAT_1406826d8);
        if (cVar3 != '\0') goto LAB_140180003;
        FUN_1402c4fd0(extraout_XMM0_Da_11,&DAT_1406826d8);
      }
      else if (iVar2 == 2) {
        cVar3 = FUN_1402c53c0(param_3,"Medium");
        if (cVar3 != '\0') goto LAB_140180003;
        FUN_1402c4fd0(extraout_XMM0_Da_10,"Medium");
      }
      else if (iVar2 == 3) {
        cVar3 = FUN_1402c53c0(param_3,&DAT_1406826e4);
        if (cVar3 != '\0') goto LAB_140180003;
        FUN_1402c4fd0(extraout_XMM0_Da_09,&DAT_1406826e4);
      }
      else if (iVar2 == 4) {
        cVar3 = FUN_1402c53c0(param_3,"Highest");
        if (cVar3 != '\0') goto LAB_140180003;
        FUN_1402c4fd0(extraout_XMM0_Da_08,"Highest");
      }
      cVar3 = FUN_1402c82d0(param_3,"BitratePresets");
    } while (cVar3 != '\0');
    lVar7 = local_48;
  }
  iVar2 = *(int *)(param_3 + 0x4c);
  *(int *)(param_3 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_3 + 0x150 + (longlong)iVar2 * 4);
  if (lVar7 != 0) {
    if (param_2[2] != 0) {
      FUN_14001a5f0(param_2,&DAT_14067e34c,1);
    }
    ppppuVar4 = &local_58;
    if (0xf < local_40) {
      ppppuVar4 = local_58;
    }
    FUN_14001a5f0(param_2,ppppuVar4);
  }
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



