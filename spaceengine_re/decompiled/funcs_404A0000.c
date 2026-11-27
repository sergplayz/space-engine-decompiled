/* SpaceEngine decompilation, addresses 0x1404a0000-0x1404affff */

/* 1404a0020  FUN_1404a0020  size=502 */

/* [analysis] engine; 502 bytes, 135 instrs, 18 branches; callers: 2, callees: 0 */

void FUN_1404a0020(longlong param_1,uint param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  float *pfVar10;
  ulonglong uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_res10 [2];
  float local_28 [4];
  
  if (param_2 == 0x7fffffff) {
    return;
  }
  if (-1 < (int)param_2) {
    lVar12 = 8;
    local_res10[0] = -1;
    local_28[0] = 0.0;
    lVar9 = (longlong)(int)param_2 * 0x68 + 0x38;
    do {
      FUN_1404a0020(param_1,*(undefined4 *)(lVar9 + *(longlong *)(param_1 + 0x128)),local_res10,
                    local_28);
      lVar9 = lVar9 + 4;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *(int *)(*(longlong *)(param_1 + 0x128) + 100 + (longlong)(int)param_2 * 0x68) = local_res10[0];
    if (local_28[0] < *param_4 || local_28[0] == *param_4) {
      return;
    }
    *param_4 = local_28[0];
    *param_3 = local_res10[0];
    return;
  }
  lVar9 = *(longlong *)(param_1 + 0x130);
  lVar12 = (ulonglong)~param_2 * 0x60;
  iVar4 = *(int *)(lVar9 + 0x48 + lVar12);
  uVar8 = (ulonglong)iVar4;
  if (iVar4 == -1) {
    *(undefined4 *)(lVar9 + 0x54 + lVar12) = 0xffffffff;
    return;
  }
  iVar3 = *(int *)(lVar9 + 0x4c + lVar12);
  iVar5 = -1;
  fVar13 = 0.0;
  if (iVar4 <= iVar3) {
    uVar11 = uVar8;
    iVar5 = -1;
    if (3 < (iVar3 - iVar4) + 1) {
      pfVar10 = (float *)(uVar8 * 0x70 + 0xa4 + *(longlong *)(param_1 + 0x68));
      do {
        fVar14 = pfVar10[-0x1c];
        fVar15 = fVar13;
        if (fVar13 < fVar14) {
          fVar15 = fVar14;
        }
        iVar6 = (int)uVar8;
        fVar1 = *pfVar10;
        iVar4 = iVar6;
        if (fVar14 <= fVar13) {
          iVar4 = iVar5;
        }
        fVar14 = fVar15;
        if (fVar15 < fVar1) {
          fVar14 = fVar1;
        }
        fVar2 = pfVar10[0x1c];
        iVar5 = iVar6 + 1;
        if (fVar1 <= fVar15) {
          iVar5 = iVar4;
        }
        fVar15 = fVar14;
        if (fVar14 < fVar2) {
          fVar15 = fVar2;
        }
        fVar13 = pfVar10[0x38];
        iVar4 = iVar6 + 2;
        if (fVar2 <= fVar14) {
          iVar4 = iVar5;
        }
        iVar5 = iVar6 + 3;
        if (fVar13 <= fVar15) {
          iVar5 = iVar4;
          fVar13 = fVar15;
        }
        uVar11 = uVar11 + 4;
        pfVar10 = pfVar10 + 0x70;
        uVar7 = iVar6 + 4;
        uVar8 = (ulonglong)uVar7;
      } while ((int)uVar7 <= iVar3 + -3);
      if (iVar3 < (int)uVar7) goto LAB_1404a0160;
    }
    pfVar10 = (float *)(uVar11 * 0x70 + 0x34 + *(longlong *)(param_1 + 0x68));
    iVar4 = iVar5;
    do {
      iVar5 = (int)uVar8;
      fVar14 = *pfVar10;
      if (*pfVar10 <= fVar13) {
        iVar5 = iVar4;
        fVar14 = fVar13;
      }
      fVar13 = fVar14;
      pfVar10 = pfVar10 + 0x1c;
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      iVar4 = iVar5;
    } while ((int)uVar7 <= iVar3);
  }
LAB_1404a0160:
  if (*param_4 <= fVar13 && fVar13 != *param_4) {
    *param_4 = fVar13;
    *param_3 = iVar5;
  }
  *(int *)(lVar12 + 0x54 + *(longlong *)(param_1 + 0x130)) = iVar5;
  return;
}



/* 1404a0220  FUN_1404a0220  size=502 */

/* [analysis] engine; 502 bytes, 135 instrs, 18 branches; callers: 2, callees: 0 */

void FUN_1404a0220(longlong param_1,uint param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  float *pfVar10;
  ulonglong uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_res10 [2];
  float local_28 [4];
  
  if (param_2 == 0x7fffffff) {
    return;
  }
  if (-1 < (int)param_2) {
    lVar12 = 8;
    local_res10[0] = -1;
    local_28[0] = 0.0;
    lVar9 = (longlong)(int)param_2 * 0x68 + 0x38;
    do {
      FUN_1404a0220(param_1,*(undefined4 *)(lVar9 + *(longlong *)(param_1 + 0x128)),local_res10,
                    local_28);
      lVar9 = lVar9 + 4;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *(int *)(*(longlong *)(param_1 + 0x128) + 0x60 + (longlong)(int)param_2 * 0x68) = local_res10[0]
    ;
    if (local_28[0] < *param_4 || local_28[0] == *param_4) {
      return;
    }
    *param_4 = local_28[0];
    *param_3 = local_res10[0];
    return;
  }
  lVar9 = *(longlong *)(param_1 + 0x130);
  lVar12 = (ulonglong)~param_2 * 0x60;
  iVar4 = *(int *)(lVar9 + 0x48 + lVar12);
  uVar8 = (ulonglong)iVar4;
  if (iVar4 == -1) {
    *(undefined4 *)(lVar9 + 0x50 + lVar12) = 0xffffffff;
    return;
  }
  iVar3 = *(int *)(lVar9 + 0x4c + lVar12);
  iVar5 = -1;
  fVar13 = 0.0;
  if (iVar4 <= iVar3) {
    uVar11 = uVar8;
    iVar5 = -1;
    if (3 < (iVar3 - iVar4) + 1) {
      pfVar10 = (float *)(uVar8 * 0x70 + 0xa0 + *(longlong *)(param_1 + 0x68));
      do {
        fVar14 = pfVar10[-0x1c];
        fVar15 = fVar13;
        if (fVar13 < fVar14) {
          fVar15 = fVar14;
        }
        iVar6 = (int)uVar8;
        fVar1 = *pfVar10;
        iVar4 = iVar6;
        if (fVar14 <= fVar13) {
          iVar4 = iVar5;
        }
        fVar14 = fVar15;
        if (fVar15 < fVar1) {
          fVar14 = fVar1;
        }
        fVar2 = pfVar10[0x1c];
        iVar5 = iVar6 + 1;
        if (fVar1 <= fVar15) {
          iVar5 = iVar4;
        }
        fVar15 = fVar14;
        if (fVar14 < fVar2) {
          fVar15 = fVar2;
        }
        fVar13 = pfVar10[0x38];
        iVar4 = iVar6 + 2;
        if (fVar2 <= fVar14) {
          iVar4 = iVar5;
        }
        iVar5 = iVar6 + 3;
        if (fVar13 <= fVar15) {
          iVar5 = iVar4;
          fVar13 = fVar15;
        }
        uVar11 = uVar11 + 4;
        pfVar10 = pfVar10 + 0x70;
        uVar7 = iVar6 + 4;
        uVar8 = (ulonglong)uVar7;
      } while ((int)uVar7 <= iVar3 + -3);
      if (iVar3 < (int)uVar7) goto LAB_1404a0360;
    }
    pfVar10 = (float *)(uVar11 * 0x70 + 0x30 + *(longlong *)(param_1 + 0x68));
    iVar4 = iVar5;
    do {
      iVar5 = (int)uVar8;
      fVar14 = *pfVar10;
      if (*pfVar10 <= fVar13) {
        iVar5 = iVar4;
        fVar14 = fVar13;
      }
      fVar13 = fVar14;
      pfVar10 = pfVar10 + 0x1c;
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      iVar4 = iVar5;
    } while ((int)uVar7 <= iVar3);
  }
LAB_1404a0360:
  if (*param_4 <= fVar13 && fVar13 != *param_4) {
    *param_4 = fVar13;
    *param_3 = iVar5;
  }
  *(int *)(lVar12 + 0x50 + *(longlong *)(param_1 + 0x130)) = iVar5;
  return;
}



/* 1404a0420  FUN_1404a0420  size=502 */

/* [analysis] engine; 502 bytes, 135 instrs, 18 branches; callers: 2, callees: 0 */

void FUN_1404a0420(longlong param_1,uint param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  float *pfVar10;
  ulonglong uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_res10 [2];
  float local_28 [4];
  
  if (param_2 == 0x7fffffff) {
    return;
  }
  if (-1 < (int)param_2) {
    lVar12 = 8;
    local_res10[0] = -1;
    local_28[0] = 0.0;
    lVar9 = (longlong)(int)param_2 * 0x68 + 0x38;
    do {
      FUN_1404a0420(param_1,*(undefined4 *)(lVar9 + *(longlong *)(param_1 + 0x128)),local_res10,
                    local_28);
      lVar9 = lVar9 + 4;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *(int *)(*(longlong *)(param_1 + 0x128) + 0x5c + (longlong)(int)param_2 * 0x68) = local_res10[0]
    ;
    if (local_28[0] < *param_4 || local_28[0] == *param_4) {
      return;
    }
    *param_4 = local_28[0];
    *param_3 = local_res10[0];
    return;
  }
  lVar9 = *(longlong *)(param_1 + 0x130);
  lVar12 = (ulonglong)~param_2 * 0x60;
  iVar4 = *(int *)(lVar9 + 0x38 + lVar12);
  uVar8 = (ulonglong)iVar4;
  if (iVar4 == -1) {
    *(undefined4 *)(lVar9 + 0x44 + lVar12) = 0xffffffff;
    return;
  }
  iVar3 = *(int *)(lVar9 + 0x3c + lVar12);
  iVar5 = -1;
  fVar13 = 0.0;
  if (iVar4 <= iVar3) {
    uVar11 = uVar8;
    iVar5 = -1;
    if (3 < (iVar3 - iVar4) + 1) {
      pfVar10 = (float *)(uVar8 * 0x70 + 0x98 + *(longlong *)(param_1 + 0x60));
      do {
        fVar14 = pfVar10[-0x1c];
        fVar15 = fVar13;
        if (fVar13 < fVar14) {
          fVar15 = fVar14;
        }
        iVar6 = (int)uVar8;
        fVar1 = *pfVar10;
        iVar4 = iVar6;
        if (fVar14 <= fVar13) {
          iVar4 = iVar5;
        }
        fVar14 = fVar15;
        if (fVar15 < fVar1) {
          fVar14 = fVar1;
        }
        fVar2 = pfVar10[0x1c];
        iVar5 = iVar6 + 1;
        if (fVar1 <= fVar15) {
          iVar5 = iVar4;
        }
        fVar15 = fVar14;
        if (fVar14 < fVar2) {
          fVar15 = fVar2;
        }
        fVar13 = pfVar10[0x38];
        iVar4 = iVar6 + 2;
        if (fVar2 <= fVar14) {
          iVar4 = iVar5;
        }
        iVar5 = iVar6 + 3;
        if (fVar13 <= fVar15) {
          iVar5 = iVar4;
          fVar13 = fVar15;
        }
        uVar11 = uVar11 + 4;
        pfVar10 = pfVar10 + 0x70;
        uVar7 = iVar6 + 4;
        uVar8 = (ulonglong)uVar7;
      } while ((int)uVar7 <= iVar3 + -3);
      if (iVar3 < (int)uVar7) goto LAB_1404a0560;
    }
    pfVar10 = (float *)(uVar11 * 0x70 + 0x28 + *(longlong *)(param_1 + 0x60));
    iVar4 = iVar5;
    do {
      iVar5 = (int)uVar8;
      fVar14 = *pfVar10;
      if (*pfVar10 <= fVar13) {
        iVar5 = iVar4;
        fVar14 = fVar13;
      }
      fVar13 = fVar14;
      pfVar10 = pfVar10 + 0x1c;
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      iVar4 = iVar5;
    } while ((int)uVar7 <= iVar3);
  }
LAB_1404a0560:
  if (*param_4 <= fVar13 && fVar13 != *param_4) {
    *param_4 = fVar13;
    *param_3 = iVar5;
  }
  *(int *)(lVar12 + 0x44 + *(longlong *)(param_1 + 0x130)) = iVar5;
  return;
}



/* 1404a0620  FUN_1404a0620  size=502 */

/* [analysis] engine; 502 bytes, 135 instrs, 18 branches; callers: 2, callees: 0 */

void FUN_1404a0620(longlong param_1,uint param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  float *pfVar10;
  ulonglong uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_res10 [2];
  float local_28 [4];
  
  if (param_2 == 0x7fffffff) {
    return;
  }
  if (-1 < (int)param_2) {
    lVar12 = 8;
    local_res10[0] = -1;
    local_28[0] = 0.0;
    lVar9 = (longlong)(int)param_2 * 0x68 + 0x38;
    do {
      FUN_1404a0620(param_1,*(undefined4 *)(lVar9 + *(longlong *)(param_1 + 0x128)),local_res10,
                    local_28);
      lVar9 = lVar9 + 4;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *(int *)(*(longlong *)(param_1 + 0x128) + 0x58 + (longlong)(int)param_2 * 0x68) = local_res10[0]
    ;
    if (local_28[0] < *param_4 || local_28[0] == *param_4) {
      return;
    }
    *param_4 = local_28[0];
    *param_3 = local_res10[0];
    return;
  }
  lVar9 = *(longlong *)(param_1 + 0x130);
  lVar12 = (ulonglong)~param_2 * 0x60;
  iVar4 = *(int *)(lVar9 + 0x38 + lVar12);
  uVar8 = (ulonglong)iVar4;
  if (iVar4 == -1) {
    *(undefined4 *)(lVar9 + 0x40 + lVar12) = 0xffffffff;
    return;
  }
  iVar3 = *(int *)(lVar9 + 0x3c + lVar12);
  iVar5 = -1;
  fVar13 = 0.0;
  if (iVar4 <= iVar3) {
    uVar11 = uVar8;
    iVar5 = -1;
    if (3 < (iVar3 - iVar4) + 1) {
      pfVar10 = (float *)(uVar8 * 0x70 + 0x94 + *(longlong *)(param_1 + 0x60));
      do {
        fVar14 = pfVar10[-0x1c];
        fVar15 = fVar13;
        if (fVar13 < fVar14) {
          fVar15 = fVar14;
        }
        iVar6 = (int)uVar8;
        fVar1 = *pfVar10;
        iVar4 = iVar6;
        if (fVar14 <= fVar13) {
          iVar4 = iVar5;
        }
        fVar14 = fVar15;
        if (fVar15 < fVar1) {
          fVar14 = fVar1;
        }
        fVar2 = pfVar10[0x1c];
        iVar5 = iVar6 + 1;
        if (fVar1 <= fVar15) {
          iVar5 = iVar4;
        }
        fVar15 = fVar14;
        if (fVar14 < fVar2) {
          fVar15 = fVar2;
        }
        fVar13 = pfVar10[0x38];
        iVar4 = iVar6 + 2;
        if (fVar2 <= fVar14) {
          iVar4 = iVar5;
        }
        iVar5 = iVar6 + 3;
        if (fVar13 <= fVar15) {
          iVar5 = iVar4;
          fVar13 = fVar15;
        }
        uVar11 = uVar11 + 4;
        pfVar10 = pfVar10 + 0x70;
        uVar7 = iVar6 + 4;
        uVar8 = (ulonglong)uVar7;
      } while ((int)uVar7 <= iVar3 + -3);
      if (iVar3 < (int)uVar7) goto LAB_1404a0760;
    }
    pfVar10 = (float *)(uVar11 * 0x70 + 0x24 + *(longlong *)(param_1 + 0x60));
    iVar4 = iVar5;
    do {
      iVar5 = (int)uVar8;
      fVar14 = *pfVar10;
      if (*pfVar10 <= fVar13) {
        iVar5 = iVar4;
        fVar14 = fVar13;
      }
      fVar13 = fVar14;
      pfVar10 = pfVar10 + 0x1c;
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      iVar4 = iVar5;
    } while ((int)uVar7 <= iVar3);
  }
LAB_1404a0760:
  if (*param_4 <= fVar13 && fVar13 != *param_4) {
    *param_4 = fVar13;
    *param_3 = iVar5;
  }
  *(int *)(lVar12 + 0x40 + *(longlong *)(param_1 + 0x130)) = iVar5;
  return;
}



/* 1404a0820  FUN_1404a0820  size=378 */

/* [analysis] engine; 378 bytes, 85 instrs, 4 branches; callers: 2, callees: 2 */

bool FUN_1404a0820(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  longlong lVar6;
  float extraout_XMM0_Da;
  double extraout_XMM0_Qa;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  
  lVar3 = *(longlong *)(param_1 + 0x130);
  lVar6 = (longlong)param_2 * 0x60;
  if (*(int *)(lVar6 + 0x50 + lVar3) == -1) {
    return false;
  }
  lVar4 = *(longlong *)(param_1 + 0x1a8);
  dVar9 = *(double *)(lVar6 + lVar3);
  dVar1 = *(double *)(lVar6 + 8 + lVar3);
  dVar2 = *(double *)(lVar6 + 0x10 + lVar3);
  dVar8 = dVar1 * *(double *)(lVar4 + 0x110) + dVar9 * *(double *)(lVar4 + 0xf8) +
          dVar2 * *(double *)(lVar4 + 0x128) + *(double *)(lVar4 + 0xb0);
  dVar5 = dVar1 * *(double *)(lVar4 + 0x118) + dVar9 * *(double *)(lVar4 + 0x100) +
          dVar2 * *(double *)(lVar4 + 0x130) + *(double *)(lVar4 + 0xb8);
  dVar9 = dVar1 * *(double *)(lVar4 + 0x120) + dVar9 * *(double *)(lVar4 + 0x108) +
          dVar2 * *(double *)(lVar4 + 0x138) + *(double *)(lVar4 + 0xc0);
  dVar9 = dVar5 * dVar5 + dVar8 * dVar8 + dVar9 * dVar9;
  if (dVar9 < 0.0) {
    FUN_14014eb10();
    dVar9 = extraout_XMM0_Qa;
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar9;
    auVar7 = sqrtpd(ZEXT816(0),auVar7);
    dVar9 = auVar7._0_8_;
  }
  dVar9 = dVar9 - *(double *)(lVar6 + 0x30 + lVar3);
  if (dVar9 <= 0.0) {
    return true;
  }
  FUN_1405e9de0(*(float *)((longlong)*(int *)(lVar6 + 0x50 + lVar3) * 0x70 + 0x34 +
                          *(longlong *)(param_1 + 0x68)) / (float)dVar9);
  return DAT_14075a688 <= extraout_XMM0_Da * DAT_1419d5ab8;
}



/* 1404a09a0  FUN_1404a09a0  size=378 */

/* [analysis] engine; 378 bytes, 85 instrs, 4 branches; callers: 2, callees: 2 */

bool FUN_1404a09a0(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  longlong lVar6;
  float extraout_XMM0_Da;
  double extraout_XMM0_Qa;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  
  lVar3 = *(longlong *)(param_1 + 0x130);
  lVar6 = (longlong)param_2 * 0x60;
  if (*(int *)(lVar6 + 0x40 + lVar3) == -1) {
    return false;
  }
  lVar4 = *(longlong *)(param_1 + 0x1a8);
  dVar9 = *(double *)(lVar6 + lVar3);
  dVar1 = *(double *)(lVar6 + 8 + lVar3);
  dVar2 = *(double *)(lVar6 + 0x10 + lVar3);
  dVar8 = dVar1 * *(double *)(lVar4 + 0x110) + dVar9 * *(double *)(lVar4 + 0xf8) +
          dVar2 * *(double *)(lVar4 + 0x128) + *(double *)(lVar4 + 0xb0);
  dVar5 = dVar1 * *(double *)(lVar4 + 0x118) + dVar9 * *(double *)(lVar4 + 0x100) +
          dVar2 * *(double *)(lVar4 + 0x130) + *(double *)(lVar4 + 0xb8);
  dVar9 = dVar1 * *(double *)(lVar4 + 0x120) + dVar9 * *(double *)(lVar4 + 0x108) +
          dVar2 * *(double *)(lVar4 + 0x138) + *(double *)(lVar4 + 0xc0);
  dVar9 = dVar5 * dVar5 + dVar8 * dVar8 + dVar9 * dVar9;
  if (dVar9 < 0.0) {
    FUN_14014eb10();
    dVar9 = extraout_XMM0_Qa;
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar9;
    auVar7 = sqrtpd(ZEXT816(0),auVar7);
    dVar9 = auVar7._0_8_;
  }
  dVar9 = dVar9 - *(double *)(lVar6 + 0x30 + lVar3);
  if (dVar9 <= 0.0) {
    return true;
  }
  FUN_1405e9de0(*(float *)((longlong)*(int *)(lVar6 + 0x40 + lVar3) * 0x70 + 0x28 +
                          *(longlong *)(param_1 + 0x60)) / (float)dVar9);
  return DAT_14075eb98 <= extraout_XMM0_Da * DAT_1419d5ab8;
}



/* 1404a0b20  FUN_1404a0b20  size=412 */

/* [analysis] engine; 412 bytes, 93 instrs, 7 branches; callers: 3, callees: 1 */

bool FUN_1404a0b20(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  longlong lVar6;
  double extraout_XMM0_Qa;
  undefined1 auVar7 [16];
  float fVar8;
  double dVar9;
  double dVar10;
  
  lVar3 = *(longlong *)(param_1 + 0x130);
  lVar6 = (longlong)param_2 * 0x60;
  if (*(int *)(lVar6 + 0x50 + lVar3) == -1) {
    return false;
  }
  if (DAT_1419f1ec8 != '\0') {
    if (DAT_1419f1eb4 == 2) {
      return true;
    }
    if (DAT_1419f1eb4 == -1) {
      return true;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x1a8);
  dVar10 = *(double *)(lVar6 + lVar3);
  dVar1 = *(double *)(lVar6 + 8 + lVar3);
  dVar2 = *(double *)(lVar6 + 0x10 + lVar3);
  dVar9 = dVar1 * *(double *)(lVar4 + 0x110) + dVar10 * *(double *)(lVar4 + 0xf8) +
          dVar2 * *(double *)(lVar4 + 0x128) + *(double *)(lVar4 + 0xb0);
  dVar5 = dVar1 * *(double *)(lVar4 + 0x118) + dVar10 * *(double *)(lVar4 + 0x100) +
          dVar2 * *(double *)(lVar4 + 0x130) + *(double *)(lVar4 + 0xb8);
  dVar10 = dVar1 * *(double *)(lVar4 + 0x120) + dVar10 * *(double *)(lVar4 + 0x108) +
           dVar2 * *(double *)(lVar4 + 0x138) + *(double *)(lVar4 + 0xc0);
  dVar10 = dVar5 * dVar5 + dVar9 * dVar9 + dVar10 * dVar10;
  if (dVar10 < 0.0) {
    FUN_14014eb10();
    dVar10 = extraout_XMM0_Qa;
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar10;
    auVar7 = sqrtpd(ZEXT816(0),auVar7);
    dVar10 = auVar7._0_8_;
  }
  fVar8 = (float)(dVar10 - *(double *)(lVar6 + 0x30 + lVar3));
  if (fVar8 <= 0.0) {
    return true;
  }
  return fVar8 * DAT_14075f800 * fVar8 <
         DAT_14080b5a8 *
         *(float *)((longlong)*(int *)(lVar6 + 0x50 + lVar3) * 0x70 + 0x30 +
                   *(longlong *)(param_1 + 0x68));
}



/* 1404a0cd0  FUN_1404a0cd0  size=412 */

/* [analysis] engine; 412 bytes, 93 instrs, 7 branches; callers: 3, callees: 1 */

bool FUN_1404a0cd0(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  longlong lVar6;
  double extraout_XMM0_Qa;
  undefined1 auVar7 [16];
  float fVar8;
  double dVar9;
  double dVar10;
  
  lVar3 = *(longlong *)(param_1 + 0x130);
  lVar6 = (longlong)param_2 * 0x60;
  if (*(int *)(lVar6 + 0x40 + lVar3) == -1) {
    return false;
  }
  if (DAT_1419f1ec8 != '\0') {
    if (DAT_1419f1eb4 == 2) {
      return true;
    }
    if (DAT_1419f1eb4 == -1) {
      return true;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x1a8);
  dVar10 = *(double *)(lVar6 + lVar3);
  dVar1 = *(double *)(lVar6 + 8 + lVar3);
  dVar2 = *(double *)(lVar6 + 0x10 + lVar3);
  dVar9 = dVar1 * *(double *)(lVar4 + 0x110) + dVar10 * *(double *)(lVar4 + 0xf8) +
          dVar2 * *(double *)(lVar4 + 0x128) + *(double *)(lVar4 + 0xb0);
  dVar5 = dVar1 * *(double *)(lVar4 + 0x118) + dVar10 * *(double *)(lVar4 + 0x100) +
          dVar2 * *(double *)(lVar4 + 0x130) + *(double *)(lVar4 + 0xb8);
  dVar10 = dVar1 * *(double *)(lVar4 + 0x120) + dVar10 * *(double *)(lVar4 + 0x108) +
           dVar2 * *(double *)(lVar4 + 0x138) + *(double *)(lVar4 + 0xc0);
  dVar10 = dVar5 * dVar5 + dVar9 * dVar9 + dVar10 * dVar10;
  if (dVar10 < 0.0) {
    FUN_14014eb10();
    dVar10 = extraout_XMM0_Qa;
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar10;
    auVar7 = sqrtpd(ZEXT816(0),auVar7);
    dVar10 = auVar7._0_8_;
  }
  fVar8 = (float)(dVar10 - *(double *)(lVar6 + 0x30 + lVar3));
  if (fVar8 <= 0.0) {
    return true;
  }
  return fVar8 * DAT_14075f804 * fVar8 <
         DAT_14080b5b0 *
         *(float *)((longlong)*(int *)(lVar6 + 0x40 + lVar3) * 0x70 + 0x24 +
                   *(longlong *)(param_1 + 0x60));
}



/* 1404a0e80  FUN_1404a0e80  size=335 */

/* [analysis] engine; 335 bytes, 73 instrs, 3 branches; callers: 3, callees: 1 */

bool FUN_1404a0e80(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  double extraout_XMM0_Qa;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  
  lVar3 = *(longlong *)(param_1 + 0x130);
  lVar4 = *(longlong *)(param_1 + 0x1a8);
  lVar6 = (longlong)param_2 * 0x60;
  dVar9 = *(double *)(lVar6 + lVar3);
  dVar1 = *(double *)(lVar6 + 8 + lVar3);
  dVar2 = *(double *)(lVar6 + 0x10 + lVar3);
  auVar7._0_8_ = dVar2 * *(double *)(lVar4 + 0x138);
  auVar7._8_8_ = 0;
  dVar8 = dVar1 * *(double *)(lVar4 + 0x110) + dVar9 * *(double *)(lVar4 + 0xf8) +
          dVar2 * *(double *)(lVar4 + 0x128) + *(double *)(lVar4 + 0xb0);
  dVar2 = dVar1 * *(double *)(lVar4 + 0x118) + dVar9 * *(double *)(lVar4 + 0x100) +
          dVar2 * *(double *)(lVar4 + 0x130) + *(double *)(lVar4 + 0xb8);
  dVar9 = dVar1 * *(double *)(lVar4 + 0x120) + dVar9 * *(double *)(lVar4 + 0x108) + auVar7._0_8_ +
          *(double *)(lVar4 + 0xc0);
  dVar9 = dVar2 * dVar2 + dVar8 * dVar8 + dVar9 * dVar9;
  if (dVar9 < 0.0) {
    FUN_14014eb10(dVar9);
    dVar9 = extraout_XMM0_Qa;
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = dVar9;
    auVar7 = sqrtpd(auVar7,auVar5);
    dVar9 = auVar7._0_8_;
  }
  dVar9 = dVar9 - *(double *)(lVar6 + 0x30 + lVar3);
  if (dVar9 <= 0.0) {
    return true;
  }
  return (double)DAT_14075f808 * dVar9 * dVar9 < (double)(DAT_14080b57c * DAT_14075ebb4);
}



/* 1404a0fe0  FUN_1404a0fe0  size=432 */

/* [analysis] engine; 432 bytes, 95 instrs, 10 branches; callers: 9, callees: 1 */

bool FUN_1404a0fe0(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  longlong lVar7;
  double extraout_XMM0_Qa;
  undefined1 auVar8 [16];
  float fVar9;
  double dVar10;
  double dVar11;
  
  lVar4 = *(longlong *)(param_1 + 0x128);
  lVar7 = (longlong)param_2 * 0x68;
  lVar5 = *(longlong *)(param_1 + 0x1a8);
  dVar11 = *(double *)(lVar7 + lVar4);
  dVar1 = *(double *)(lVar7 + 8 + lVar4);
  dVar2 = *(double *)(lVar7 + 0x10 + lVar4);
  dVar10 = dVar1 * *(double *)(lVar5 + 0x110) + dVar11 * *(double *)(lVar5 + 0xf8) +
           dVar2 * *(double *)(lVar5 + 0x128) + *(double *)(lVar5 + 0xb0);
  dVar6 = dVar1 * *(double *)(lVar5 + 0x118) + dVar11 * *(double *)(lVar5 + 0x100) +
          dVar2 * *(double *)(lVar5 + 0x130) + *(double *)(lVar5 + 0xb8);
  dVar11 = dVar1 * *(double *)(lVar5 + 0x120) + dVar11 * *(double *)(lVar5 + 0x108) +
           dVar2 * *(double *)(lVar5 + 0x138) + *(double *)(lVar5 + 0xc0);
  dVar11 = dVar6 * dVar6 + dVar10 * dVar10 + dVar11 * dVar11;
  if (dVar11 < 0.0) {
    FUN_14014eb10();
    dVar11 = extraout_XMM0_Qa;
  }
  else {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = dVar11;
    auVar8 = sqrtpd(ZEXT816(0),auVar8);
    dVar11 = auVar8._0_8_;
  }
  fVar9 = (float)(dVar11 - *(double *)(lVar7 + 0x30 + lVar4));
  if (0.0 < fVar9) {
    iVar3 = *(int *)(lVar7 + 0x58 + lVar4);
    fVar9 = fVar9 * fVar9;
    if (((iVar3 == -1) || (*(longlong *)(param_1 + 0x60) == 0)) ||
       (DAT_14080b5b0 * *(float *)((longlong)iVar3 * 0x70 + 0x24 + *(longlong *)(param_1 + 0x60)) <=
        fVar9 * DAT_14075f804)) {
      iVar3 = *(int *)(lVar7 + 0x60 + lVar4);
      if (((iVar3 == -1) || (*(longlong *)(param_1 + 0x68) == 0)) ||
         (DAT_14080b5a8 * *(float *)((longlong)iVar3 * 0x70 + 0x30 + *(longlong *)(param_1 + 0x68))
          <= fVar9 * DAT_14075f800)) {
        return fVar9 * DAT_14075f808 < DAT_14080b57c * DAT_14075ebb4;
      }
    }
  }
  return true;
}



/* 1404a11a0  FUN_1404a11a0  size=599 */

/* [analysis] engine; 599 bytes, 126 instrs, 9 branches; callers: 2, callees: 2 */

bool FUN_1404a11a0(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  float fVar6;
  undefined1 uVar7;
  double *pdVar8;
  double extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  
  fVar6 = DAT_14075f6f4;
  pdVar8 = (double *)((longlong)param_2 * 0x60 + *(longlong *)(param_1 + 0x130));
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    lVar4 = *(longlong *)(param_1 + 0x1a8);
    dVar12 = *pdVar8;
    dVar1 = pdVar8[1];
    dVar2 = pdVar8[2];
    dVar3 = pdVar8[6];
    dVar10 = dVar1 * *(double *)(lVar4 + 0x110) + dVar12 * *(double *)(lVar4 + 0xf8) +
             dVar2 * *(double *)(lVar4 + 0x128) + *(double *)(lVar4 + 200);
    dVar11 = dVar1 * *(double *)(lVar4 + 0x118) + dVar12 * *(double *)(lVar4 + 0x100) +
             dVar2 * *(double *)(lVar4 + 0x130) + *(double *)(lVar4 + 0xd0);
    dVar12 = dVar1 * *(double *)(lVar4 + 0x120) + dVar12 * *(double *)(lVar4 + 0x108) +
             dVar2 * *(double *)(lVar4 + 0x138) + *(double *)(lVar4 + 0xd8);
    dVar12 = dVar11 * dVar11 + dVar10 * dVar10 + dVar12 * dVar12;
    if (dVar12 < 0.0) {
      FUN_14014eb10();
      dVar12 = extraout_XMM0_Qa;
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar12;
      auVar9 = sqrtpd(ZEXT816(0),auVar5);
      dVar12 = auVar9._0_8_;
    }
    return dVar12 <= dVar3 + dVar3 + DAT_1419efaf8;
  }
  if (0.01 < DAT_14075f6f4) {
    lVar4 = *(longlong *)(param_1 + 0x1a8);
    dVar12 = *pdVar8;
    dVar1 = pdVar8[1];
    dVar2 = pdVar8[2];
    dVar11 = dVar1 * *(double *)(lVar4 + 0x110) + dVar12 * *(double *)(lVar4 + 0xf8) +
             dVar2 * *(double *)(lVar4 + 0x128) + *(double *)(lVar4 + 0xb0);
    dVar3 = dVar1 * *(double *)(lVar4 + 0x118) + dVar12 * *(double *)(lVar4 + 0x100) +
            dVar2 * *(double *)(lVar4 + 0x130) + *(double *)(lVar4 + 0xb8);
    dVar12 = dVar1 * *(double *)(lVar4 + 0x120) + dVar12 * *(double *)(lVar4 + 0x108) +
             dVar2 * *(double *)(lVar4 + 0x138) + *(double *)(lVar4 + 0xc0);
    dVar12 = dVar3 * dVar3 + dVar11 * dVar11 + dVar12 * dVar12;
    if (dVar12 < 0.0) {
      FUN_14014eb10();
      dVar12 = extraout_XMM0_Qa_00;
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar12;
      auVar9 = sqrtpd(ZEXT816(0),auVar9);
      dVar12 = auVar9._0_8_;
    }
    if (dVar12 + pdVar8[6] < (double)fVar6) {
      return false;
    }
  }
  uVar7 = FUN_140571a00(&DAT_1419d5550,pdVar8,pdVar8[6]);
  return (bool)uVar7;
}



/* 1404a1400  FUN_1404a1400  size=586 */

/* [analysis] engine; 586 bytes, 123 instrs, 9 branches; callers: 6, callees: 2 */

bool FUN_1404a1400(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  double dVar5;
  float fVar6;
  undefined1 uVar7;
  double *pdVar8;
  double extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  
  fVar6 = DAT_14075f6f4;
  pdVar8 = (double *)((longlong)param_2 * 0x68 + *(longlong *)(param_1 + 0x128));
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    lVar3 = *(longlong *)(param_1 + 0x1a8);
    dVar11 = *pdVar8;
    dVar1 = pdVar8[1];
    dVar2 = pdVar8[2];
    dVar5 = dVar1 * *(double *)(lVar3 + 0x110) + dVar11 * *(double *)(lVar3 + 0xf8) +
            dVar2 * *(double *)(lVar3 + 0x128) + *(double *)(lVar3 + 200);
    dVar10 = dVar1 * *(double *)(lVar3 + 0x118) + dVar11 * *(double *)(lVar3 + 0x100) +
             dVar2 * *(double *)(lVar3 + 0x130) + *(double *)(lVar3 + 0xd0);
    dVar11 = dVar1 * *(double *)(lVar3 + 0x120) + dVar11 * *(double *)(lVar3 + 0x108) +
             dVar2 * *(double *)(lVar3 + 0x138) + *(double *)(lVar3 + 0xd8);
    dVar11 = dVar5 * dVar5 + dVar10 * dVar10 + dVar11 * dVar11;
    if (dVar11 < 0.0) {
      FUN_14014eb10();
      dVar11 = extraout_XMM0_Qa;
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar11;
      auVar9 = sqrtpd(ZEXT816(0),auVar4);
      dVar11 = auVar9._0_8_;
    }
    return dVar11 <= DAT_1419efaf8 + pdVar8[6];
  }
  if (0.01 < DAT_14075f6f4) {
    lVar3 = *(longlong *)(param_1 + 0x1a8);
    dVar11 = *pdVar8;
    dVar1 = pdVar8[1];
    dVar2 = pdVar8[2];
    dVar10 = dVar1 * *(double *)(lVar3 + 0x110) + dVar11 * *(double *)(lVar3 + 0xf8) +
             dVar2 * *(double *)(lVar3 + 0x128) + *(double *)(lVar3 + 0xb0);
    dVar5 = dVar1 * *(double *)(lVar3 + 0x118) + dVar11 * *(double *)(lVar3 + 0x100) +
            dVar2 * *(double *)(lVar3 + 0x130) + *(double *)(lVar3 + 0xb8);
    dVar11 = dVar1 * *(double *)(lVar3 + 0x120) + dVar11 * *(double *)(lVar3 + 0x108) +
             dVar2 * *(double *)(lVar3 + 0x138) + *(double *)(lVar3 + 0xc0);
    dVar11 = dVar5 * dVar5 + dVar10 * dVar10 + dVar11 * dVar11;
    if (dVar11 < 0.0) {
      FUN_14014eb10();
      dVar11 = extraout_XMM0_Qa_00;
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar11;
      auVar9 = sqrtpd(ZEXT816(0),auVar9);
      dVar11 = auVar9._0_8_;
    }
    if ((float)(dVar11 + pdVar8[6]) < fVar6) {
      return false;
    }
  }
  uVar7 = FUN_140571a00(&DAT_1419d5550,pdVar8,pdVar8[6]);
  return (bool)uVar7;
}



/* 1404a1650  FUN_1404a1650  size=179 */

/* [analysis] engine; 179 bytes, 47 instrs, 6 branches; callers: 6, callees: 1 */

ulonglong FUN_1404a1650(longlong param_1,int param_2,undefined8 *param_3)

{
  double dVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 local_28 [16];
  double local_18;
  
  lVar5 = (longlong)param_2;
  if (param_2 != 0x7fffffff) {
    dVar1 = (double)(float)((ulonglong)*param_3 >> 0x20);
    local_28._8_4_ = SUB84(dVar1,0);
    local_28._0_8_ = (double)(float)*param_3;
    local_28._12_4_ = (int)((ulonglong)dVar1 >> 0x20);
    local_18 = (double)*(float *)(param_3 + 1);
    cVar2 = FUN_1404a18d0(SUB84(local_18,0),param_2,local_28);
    if (cVar2 != '\0') {
      if ((int)(uint)lVar5 < 0) {
        return (ulonglong)~(uint)lVar5;
      }
      lVar4 = 0;
      lVar5 = lVar5 * 0x68 + 0x38;
      do {
        uVar3 = FUN_1404a1650(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x128) + lVar5),
                              param_3);
        if ((int)uVar3 != 0x7fffffff) {
          return uVar3;
        }
        lVar4 = lVar4 + 1;
        lVar5 = lVar5 + 4;
      } while (lVar4 < 8);
    }
  }
  return 0x7fffffff;
}



/* 1404a1710  FUN_1404a1710  size=375 */

/* [analysis] engine; 375 bytes, 91 instrs, 12 branches; callers: 4, callees: 0 */

ulonglong FUN_1404a1710(longlong param_1,uint param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  dVar1 = *param_3;
  dVar2 = *param_4;
  if ((int)param_2 < 0) {
    uVar4 = *(ulonglong *)(param_1 + 0x130);
    lVar5 = (ulonglong)~param_2 * 0x60;
    dVar3 = *(double *)(lVar5 + 0x18 + uVar4);
    if ((*(double *)(lVar5 + uVar4) - dVar3 <= dVar1 + dVar2) &&
       (dVar1 - dVar2 < dVar3 + *(double *)(lVar5 + uVar4))) {
      dVar1 = *(double *)(lVar5 + 8 + uVar4);
      dVar3 = *(double *)(lVar5 + 0x20 + uVar4);
      if ((dVar1 - dVar3 <= param_3[1] + dVar2) && (param_3[1] - dVar2 < dVar3 + dVar1)) {
        dVar1 = *(double *)(lVar5 + 0x10 + uVar4);
        dVar3 = *(double *)(lVar5 + 0x28 + uVar4);
        if (dVar1 - dVar3 <= param_3[2] + dVar2) {
          return CONCAT71((int7)(uVar4 >> 8),param_3[2] - dVar2 < dVar3 + dVar1);
        }
      }
    }
  }
  else {
    lVar5 = (longlong)(int)param_2 * 0x68;
    uVar4 = *(ulonglong *)(param_1 + 0x128);
    dVar3 = *(double *)(lVar5 + 0x18 + uVar4);
    if ((*(double *)(lVar5 + uVar4) - dVar3 <= dVar1 + dVar2) &&
       (dVar1 - dVar2 < *(double *)(lVar5 + uVar4) + dVar3)) {
      dVar1 = *(double *)(lVar5 + 8 + uVar4);
      dVar3 = *(double *)(lVar5 + 0x20 + uVar4);
      if ((dVar1 - dVar3 <= param_3[1] + dVar2) && (param_3[1] - dVar2 < dVar3 + dVar1)) {
        dVar1 = *(double *)(lVar5 + 0x10 + uVar4);
        dVar3 = *(double *)(lVar5 + 0x28 + uVar4);
        if ((dVar1 - dVar3 <= param_3[2] + dVar2) && (param_3[2] - dVar2 < dVar3 + dVar1)) {
          return CONCAT71((int7)(uVar4 >> 8),1);
        }
      }
    }
  }
  return uVar4 & 0xffffffffffffff00;
}



/* 1404a1890  FUN_1404a1890  size=43 */

/* [analysis] engine; 43 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1404a1890(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  double dVar1;
  undefined1 local_28 [16];
  double local_18;
  
  dVar1 = (double)(float)((ulonglong)*param_3 >> 0x20);
  local_28._8_4_ = SUB84(dVar1,0);
  local_28._0_8_ = (double)(float)*param_3;
  local_28._12_4_ = (int)((ulonglong)dVar1 >> 0x20);
  local_18 = (double)*(float *)(param_3 + 1);
  FUN_1404a18d0(SUB84(local_18,0),param_2,local_28);
  return;
}



/* 1404a18d0  FUN_1404a18d0  size=311 */

/* [analysis] engine; 311 bytes, 74 instrs, 12 branches; callers: 3, callees: 0 */

ulonglong FUN_1404a18d0(longlong param_1,uint param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  dVar1 = *param_3;
  if ((int)param_2 < 0) {
    uVar3 = *(ulonglong *)(param_1 + 0x130);
    lVar4 = (ulonglong)~param_2 * 0x60;
    dVar2 = *(double *)(lVar4 + 0x18 + uVar3);
    if ((*(double *)(lVar4 + uVar3) - dVar2 <= dVar1) &&
       (dVar1 < dVar2 + *(double *)(lVar4 + uVar3))) {
      dVar1 = *(double *)(lVar4 + 8 + uVar3);
      dVar2 = *(double *)(lVar4 + 0x20 + uVar3);
      if ((dVar1 - dVar2 <= param_3[1]) && (param_3[1] < dVar2 + dVar1)) {
        dVar1 = *(double *)(lVar4 + 0x10 + uVar3);
        dVar2 = *(double *)(lVar4 + 0x28 + uVar3);
        if (dVar1 - dVar2 <= param_3[2]) {
          return CONCAT71((int7)(uVar3 >> 8),param_3[2] < dVar2 + dVar1);
        }
      }
    }
  }
  else {
    lVar4 = (longlong)(int)param_2 * 0x68;
    uVar3 = *(ulonglong *)(param_1 + 0x128);
    dVar2 = *(double *)(lVar4 + 0x18 + uVar3);
    if ((*(double *)(lVar4 + uVar3) - dVar2 <= dVar1) &&
       (dVar1 < *(double *)(lVar4 + uVar3) + dVar2)) {
      dVar1 = *(double *)(lVar4 + 8 + uVar3);
      dVar2 = *(double *)(lVar4 + 0x20 + uVar3);
      if ((dVar1 - dVar2 <= param_3[1]) && (param_3[1] < dVar2 + dVar1)) {
        dVar1 = *(double *)(lVar4 + 0x10 + uVar3);
        dVar2 = *(double *)(lVar4 + 0x28 + uVar3);
        if ((dVar1 - dVar2 <= param_3[2]) && (param_3[2] < dVar2 + dVar1)) {
          return CONCAT71((int7)(uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 1404a1a10  FUN_1404a1a10  size=9880 */

/* [analysis] engine; 9880 bytes, 1809 instrs, 23 branches; api: FUN_14014aa00; text:
   "seGalSysModel::Build(): GOCT_MAX_DEPTH exceeded (%d > %d) "; callers: 1, callees: 5 */

undefined8 FUN_1404a1a10(longlong param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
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
  int iVar17;
  undefined8 uVar18;
  longlong lVar19;
  ulonglong *puVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  longlong lVar23;
  uint uVar24;
  ulonglong uVar25;
  int iVar26;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 auVar27 [16];
  double dVar28;
  double dVar29;
  double dVar30;
  
  uVar24 = *(uint *)(param_1 + 0x108);
  if ((int)uVar24 < 7) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    iVar26 = 1;
    iVar17 = 0;
    if ((int)uVar24 < 1) goto LAB_1404a1ac0;
  }
  else {
    FUN_14029dfe0("seGalSysModel::Build(): GOCT_MAX_DEPTH exceeded (%d > %d)\n",uVar24,6);
    *(undefined4 *)(param_1 + 0x108) = 6;
    *(undefined4 *)(param_1 + 0x118) = 0;
    uVar24 = 6;
  }
  iVar26 = 1;
  iVar17 = 0;
  uVar21 = (ulonglong)uVar24;
  do {
    iVar17 = iVar17 + iVar26;
    iVar26 = iVar26 * 8;
    uVar21 = uVar21 - 1;
  } while (uVar21 != 0);
LAB_1404a1ac0:
  *(int *)(param_1 + 0xa0) = iVar17;
  *(int *)(param_1 + 0x118) = iVar17 + 5;
  *(int *)(param_1 + 0x9c) = iVar17 + 4;
  *(int *)(param_1 + 0xa4) = iVar26;
  *(int *)(param_1 + 0x11c) = iVar26 + 0x1a;
  uVar21 = (ulonglong)(iVar17 + 5);
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar21;
  uVar18 = SUB168(ZEXT816(0x68) * auVar27,0);
  if (SUB168(ZEXT816(0x68) * auVar27,8) != 0) {
    uVar18 = 0xffffffffffffffff;
  }
  lVar19 = FUN_1400ca748(uVar18,&PTR_14062d8a0);
  if (lVar19 == 0) {
    lVar19 = 0;
  }
  else if (uVar21 != 0) {
    puVar22 = (undefined8 *)(lVar19 + 0x10);
    do {
      puVar22[-2] = 0;
      puVar22[-1] = 0;
      *puVar22 = 0;
      puVar22[1] = 0;
      puVar22[2] = 0;
      puVar22[3] = 0;
      puVar22[9] = 0xffffffffffffffff;
      puVar22[10] = 0xffffffffffffffff;
      puVar22 = puVar22 + 0xd;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  *(longlong *)(param_1 + 0x128) = lVar19;
  if (lVar19 != 0) {
    uVar25 = (ulonglong)*(int *)(param_1 + 0x11c);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar25;
    uVar21 = SUB168(ZEXT816(0x60) * auVar2,0);
    if (SUB168(ZEXT816(0x60) * auVar2,8) != 0) {
      uVar21 = 0xffffffffffffffff;
    }
    lVar19 = uVar21 + 8;
    if (0xfffffffffffffff7 < uVar21) {
      lVar19 = -1;
    }
    puVar20 = (ulonglong *)FUN_1400ca748(lVar19,&PTR_14062d8a0);
    if (puVar20 == (ulonglong *)0x0) {
      puVar20 = (ulonglong *)0x0;
    }
    else {
      *puVar20 = uVar25;
      puVar20 = puVar20 + 1;
      _eh_vector_constructor_iterator_
                (puVar20,0x60,uVar25,(_func_void_void_ptr *)&LAB_1404a4e20,FUN_1404a4de0);
    }
    *(ulonglong **)(param_1 + 0x130) = puVar20;
    lVar19 = *(longlong *)(param_1 + 0x128);
    if (puVar20 != (ulonglong *)0x0) {
      *(undefined8 *)(param_1 + 0x10c) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0;
      uVar18 = *(undefined8 *)(param_1 + 200);
      *(undefined8 *)(lVar19 + 0x18) = *(undefined8 *)(param_1 + 0xc0);
      *(undefined8 *)(lVar19 + 0x20) = uVar18;
      *(undefined8 *)(lVar19 + 0x28) = *(undefined8 *)(param_1 + 0xd0);
      puVar22 = *(undefined8 **)(param_1 + 0x128);
      uVar18 = *(undefined8 *)(param_1 + 0xb0);
      *puVar22 = *(undefined8 *)(param_1 + 0xa8);
      puVar22[1] = uVar18;
      puVar22[2] = *(undefined8 *)(param_1 + 0xb8);
      FUN_1404a40b0(param_1);
      dVar16 = *(double *)(param_1 + 0xa8) + *(double *)(param_1 + 0xc0);
      dVar14 = *(double *)(param_1 + 0xb0) + *(double *)(param_1 + 200);
      dVar15 = *(double *)(param_1 + 0xb8) + *(double *)(param_1 + 0xd0);
      dVar12 = *(double *)(param_1 + 0xa8) - *(double *)(param_1 + 0xc0);
      dVar13 = *(double *)(param_1 + 0xb0) - *(double *)(param_1 + 200);
      dVar11 = *(double *)(param_1 + 0xb8) - *(double *)(param_1 + 0xd0);
      dVar1 = *(double *)(param_1 + 0xe0);
      dVar7 = *(double *)(param_1 + 0xe8);
      dVar8 = *(double *)(param_1 + 0xf8);
      dVar9 = *(double *)(param_1 + 0x100);
      lVar23 = (longlong)*(int *)(param_1 + 0x9c) * 0x68;
      lVar19 = *(longlong *)(param_1 + 0x128);
      *(double *)(lVar23 + lVar19) =
           (*(double *)(param_1 + 0xf0) + *(double *)(param_1 + 0xd8)) * 0.5;
      dVar7 = (dVar9 + dVar7) * 0.5;
      auVar3._8_4_ = SUB84(dVar7,0);
      auVar3._0_8_ = (dVar8 + dVar1) * 0.5;
      auVar3._12_4_ = (int)((ulonglong)dVar7 >> 0x20);
      *(undefined1 (*) [16])(lVar23 + 8 + lVar19) = auVar3;
      dVar1 = *(double *)(param_1 + 0xe0);
      dVar7 = *(double *)(param_1 + 0xe8);
      dVar8 = *(double *)(param_1 + 0xf8);
      dVar9 = *(double *)(param_1 + 0x100);
      lVar23 = (longlong)*(int *)(param_1 + 0x9c) * 0x68;
      lVar19 = *(longlong *)(param_1 + 0x128);
      *(double *)(lVar23 + 0x18 + lVar19) =
           (*(double *)(param_1 + 0xd8) - *(double *)(param_1 + 0xf0)) * 0.5;
      dVar7 = (dVar7 - dVar9) * 0.5;
      auVar4._8_4_ = SUB84(dVar7,0);
      auVar4._0_8_ = (dVar1 - dVar8) * 0.5;
      auVar4._12_4_ = (int)((ulonglong)dVar7 >> 0x20);
      *(undefined1 (*) [16])(lVar23 + 0x20 + lVar19) = auVar4;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x9c) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x128)) =
           *(undefined4 *)(param_1 + 0xa0);
      *(int *)((longlong)*(int *)(param_1 + 0x9c) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x128)) =
           *(int *)(param_1 + 0xa0) + 1;
      *(int *)((longlong)*(int *)(param_1 + 0x9c) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x128)) =
           *(int *)(param_1 + 0xa0) + 2;
      *(int *)((longlong)*(int *)(param_1 + 0x9c) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x128)) =
           *(int *)(param_1 + 0xa0) + 3;
      *(int *)((longlong)*(int *)(param_1 + 0x9c) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x128)) =
           -0x1a - *(int *)(param_1 + 0xa4);
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x9c) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x128)) =
           0x7fffffff;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x9c) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x128)) =
           0x7fffffff;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x9c) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x128)) =
           0x7fffffff;
      *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0xa0);
      dVar7 = *(double *)(param_1 + 0xf8);
      dVar1 = *(double *)(param_1 + 0x100);
      lVar23 = (longlong)*(int *)(param_1 + 0xa0) * 0x68;
      lVar19 = *(longlong *)(param_1 + 0x128);
      *(double *)(lVar23 + lVar19) = (dVar16 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)(lVar23 + 8 + lVar19) = (dVar14 + dVar7) * 0.5;
      *(double *)(lVar23 + 0x10 + lVar19) = (dVar15 + dVar1) * 0.5;
      dVar7 = *(double *)(param_1 + 0xf8);
      dVar1 = *(double *)(param_1 + 0x100);
      lVar23 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
      lVar19 = *(longlong *)(param_1 + 0x128);
      *(double *)(lVar23 + 0x18 + lVar19) = (dVar16 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)(lVar23 + 0x20 + lVar19) = (dVar14 - dVar7) * 0.5;
      *(double *)(lVar23 + 0x28 + lVar19) = (dVar15 - dVar1) * 0.5;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x128)) = 0;
      *(uint *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x128))
           = ~*(uint *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x128)) =
           -2 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x128)) =
           -3 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x128)) =
           -4 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x128)) =
           -5 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x128)) =
           -6 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x128)) =
           -7 - *(int *)(param_1 + 0xa4);
      iVar26 = *(int *)(param_1 + 0x110);
      *(int *)(param_1 + 0x110) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x68 + *(longlong *)(param_1 + 0x128)) =
           (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 8 + *(longlong *)(param_1 + 0x128)) =
           (*(double *)(param_1 + 0xe0) + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x10 + *(longlong *)(param_1 + 0x128)) =
           (dVar15 + *(double *)(param_1 + 0x100)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x18 + *(longlong *)(param_1 + 0x128)) =
           (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x20 + *(longlong *)(param_1 + 0x128)) =
           (*(double *)(param_1 + 0xe0) - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x28 + *(longlong *)(param_1 + 0x128)) =
           (dVar15 - *(double *)(param_1 + 0x100)) * 0.5;
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x128)) =
           -8 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x128)) =
           -9 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x128)) =
           -10 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x128)) =
           -0xb - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x128)) =
           -0xc - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x128)) =
           -0xd - *(int *)(param_1 + 0xa4);
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x128)) =
           0x7fffffff;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x128)) =
           0x7fffffff;
      iVar26 = *(int *)(param_1 + 0x110);
      *(int *)(param_1 + 0x110) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x68 + *(longlong *)(param_1 + 0x128)) =
           (dVar16 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 8 + *(longlong *)(param_1 + 0x128)) =
           (dVar14 + *(double *)(param_1 + 0xe0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x10 + *(longlong *)(param_1 + 0x128)) =
           (*(double *)(param_1 + 0xe8) + *(double *)(param_1 + 0x100)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x18 + *(longlong *)(param_1 + 0x128)) =
           (dVar16 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x20 + *(longlong *)(param_1 + 0x128)) =
           (*(double *)(param_1 + 0xe0) - dVar14) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x28 + *(longlong *)(param_1 + 0x128)) =
           (*(double *)(param_1 + 0xe8) - *(double *)(param_1 + 0x100)) * 0.5;
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x128)) =
           -0xe - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x128)) =
           -0xf - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x128)) =
           -0x10 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x128)) =
           -0x11 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x128)) =
           -0x12 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x128)) =
           -0x13 - *(int *)(param_1 + 0xa4);
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x128)) =
           0x7fffffff;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x128)) =
           0x7fffffff;
      iVar26 = *(int *)(param_1 + 0x110);
      *(int *)(param_1 + 0x110) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x68 + *(longlong *)(param_1 + 0x128)) =
           (*(double *)(param_1 + 0xf0) + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 8 + *(longlong *)(param_1 + 0x128)) =
           (dVar14 + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x10 + *(longlong *)(param_1 + 0x128)) =
           (dVar15 + *(double *)(param_1 + 0xe8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x18 + *(longlong *)(param_1 + 0x128)) =
           (*(double *)(param_1 + 0xd8) - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x20 + *(longlong *)(param_1 + 0x128)) =
           (dVar14 - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x28 + *(longlong *)(param_1 + 0x128)) =
           (*(double *)(param_1 + 0xe8) - dVar15) * 0.5;
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x128)) =
           -0x14 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x128)) =
           -0x15 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x128)) =
           -0x16 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x128)) =
           -0x17 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x128)) =
           -0x18 - *(int *)(param_1 + 0xa4);
      *(int *)((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x128)) =
           -0x19 - *(int *)(param_1 + 0xa4);
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x128)) =
           0x7fffffff;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0x110) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x128)) =
           0x7fffffff;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0xa4);
      dVar10 = (dVar12 + dVar16) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa4) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           dVar10;
      dVar8 = (dVar13 + dVar14) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           dVar8;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 + *(double *)(param_1 + 0x100)) * 0.5;
      dVar9 = (dVar16 - dVar12) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) = dVar9;
      dVar30 = (dVar14 - dVar13) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) = dVar30
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 - *(double *)(param_1 + 0x100)) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           dVar8;
      dVar29 = (dVar11 + dVar15) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) = dVar29
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) = dVar30
      ;
      dVar28 = (dVar15 - dVar11) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) = dVar28
      ;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           dVar8;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 + *(double *)(param_1 + 0x100)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) = dVar30
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 - *(double *)(param_1 + 0x100)) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) = dVar10;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) = dVar29
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) = dVar9;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) = dVar28
      ;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) = dVar10;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 + *(double *)(param_1 + 0x100)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) = dVar9;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 - *(double *)(param_1 + 0x100)) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) = dVar29
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) = dVar28
      ;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      dVar7 = *(double *)(param_1 + 0xf8);
      dVar1 = *(double *)(param_1 + 0x100);
      lVar23 = ((longlong)iVar26 + 1) * 0x60;
      lVar19 = *(longlong *)(param_1 + 0x130);
      *(double *)(lVar23 + lVar19) = (dVar12 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)(lVar23 + 8 + lVar19) = (dVar13 + dVar7) * 0.5;
      *(double *)(lVar23 + 0x10 + lVar19) = (dVar11 + dVar1) * 0.5;
      dVar7 = *(double *)(param_1 + 0xf8);
      dVar1 = *(double *)(param_1 + 0x100);
      lVar23 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
      lVar19 = *(longlong *)(param_1 + 0x130);
      *(double *)(lVar23 + 0x18 + lVar19) = (dVar12 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)(lVar23 + 0x20 + lVar19) = (dVar13 - dVar7) * 0.5;
      *(double *)(lVar23 + 0x28 + lVar19) = (dVar11 - dVar1) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar14 + *(double *)(param_1 + 0xe0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) = dVar29
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe0) - dVar14) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) = dVar28
      ;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar14 + *(double *)(param_1 + 0xe0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 + *(double *)(param_1 + 0x100)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe0) - dVar14) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 - *(double *)(param_1 + 0x100)) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           dVar8;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) = dVar29
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) = dVar30
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) = dVar28
      ;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           dVar8;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 + *(double *)(param_1 + 0x100)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) = dVar30
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 - *(double *)(param_1 + 0x100)) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) = dVar29
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) = dVar28
      ;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 + *(double *)(param_1 + 0x100)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 - *(double *)(param_1 + 0x100)) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar14 + *(double *)(param_1 + 0xe0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar15 + *(double *)(param_1 + 0xe8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe0) - dVar14) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe8) - dVar15) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) = dVar10;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar14 + *(double *)(param_1 + 0xe0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar15 + *(double *)(param_1 + 0xe8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) = dVar9;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe0) - dVar14) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe8) - dVar15) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar14 + *(double *)(param_1 + 0xe0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) = dVar29
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe0) - dVar14) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) = dVar28
      ;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) = dVar10;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar14 + *(double *)(param_1 + 0xe0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) = dVar29
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) = dVar9;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe0) - dVar14) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) = dVar28
      ;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar14 + *(double *)(param_1 + 0xe0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 + *(double *)(param_1 + 0x100)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe0) - dVar14) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 - *(double *)(param_1 + 0x100)) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) = dVar10;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar14 + *(double *)(param_1 + 0xe0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 + *(double *)(param_1 + 0x100)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) = dVar9;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe0) - dVar14) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (dVar11 - *(double *)(param_1 + 0x100)) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           dVar8;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar15 + *(double *)(param_1 + 0xe8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) = dVar30
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe8) - dVar15) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) = dVar10;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           dVar8;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar15 + *(double *)(param_1 + 0xe8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) = dVar9;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) = dVar30
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe8) - dVar15) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           dVar8;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar15 + *(double *)(param_1 + 0xe8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) = dVar30
      ;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe8) - dVar15) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 + *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar15 + *(double *)(param_1 + 0xe8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (dVar12 - *(double *)(param_1 + 0xf0)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe8) - dVar15) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) = dVar10;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar15 + *(double *)(param_1 + 0xe8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) = dVar9;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe8) - dVar15) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      *(double *)(((longlong)iVar26 + 1) * 0x60 + *(longlong *)(param_1 + 0x130)) =
           (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0x114) * 0x60 + 8 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 + *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x10 + *(longlong *)(param_1 + 0x130)) =
           (dVar15 + *(double *)(param_1 + 0xe8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x18 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x20 + *(longlong *)(param_1 + 0x130)) =
           (dVar13 - *(double *)(param_1 + 0xf8)) * 0.5;
      *(double *)
       ((longlong)*(int *)(param_1 + 0x114) * 0x60 + 0x28 + *(longlong *)(param_1 + 0x130)) =
           (*(double *)(param_1 + 0xe8) - dVar15) * 0.5;
      iVar26 = *(int *)(param_1 + 0x114);
      *(int *)(param_1 + 0x114) = iVar26 + 1;
      dVar7 = *(double *)(param_1 + 0xe0);
      dVar1 = *(double *)(param_1 + 0xe8);
      lVar23 = ((longlong)iVar26 + 1) * 0x60;
      lVar19 = *(longlong *)(param_1 + 0x130);
      *(double *)(lVar23 + lVar19) = (dVar16 + *(double *)(param_1 + 0xd8)) * 0.5;
      *(double *)(lVar23 + 8 + lVar19) = (dVar14 + dVar7) * 0.5;
      *(double *)(lVar23 + 0x10 + lVar19) = (dVar15 + dVar1) * 0.5;
      dVar7 = *(double *)(param_1 + 0xe0);
      dVar1 = *(double *)(param_1 + 0xe8);
      lVar23 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
      lVar19 = *(longlong *)(param_1 + 0x130);
      *(double *)(lVar23 + 0x18 + lVar19) = (*(double *)(param_1 + 0xd8) - dVar16) * 0.5;
      *(double *)(lVar23 + 0x20 + lVar19) = (dVar7 - dVar14) * 0.5;
      *(double *)(lVar23 + 0x28 + lVar19) = (dVar1 - dVar15) * 0.5;
      iVar26 = *(int *)(param_1 + 0xa4);
      uVar21 = (ulonglong)iVar26;
      if (iVar26 <= iVar26 + 0x19) {
        lVar19 = uVar21 * 0x60;
        do {
          *(undefined4 *)(*(longlong *)(param_1 + 0x130) + 0x4c + lVar19) = 0;
          *(undefined4 *)(*(longlong *)(param_1 + 0x130) + 0x3c + lVar19) = 0;
          uVar24 = (int)uVar21 + 1;
          uVar21 = (ulonglong)uVar24;
          lVar19 = lVar19 + 0x60;
        } while ((int)uVar24 <= *(int *)(param_1 + 0xa4) + 0x19);
      }
      iVar26 = 0;
      if (0 < *(int *)(param_1 + 0x11c)) {
        lVar19 = 0;
        do {
          lVar23 = *(longlong *)(param_1 + 0x130);
          dVar7 = *(double *)(lVar19 + 0x28 + lVar23);
          dVar1 = *(double *)(lVar19 + 0x18 + lVar23);
          dVar8 = *(double *)(lVar19 + 0x20 + lVar23);
          dVar7 = dVar8 * dVar8 + dVar1 * dVar1 + dVar7 * dVar7;
          if (dVar7 < 0.0) {
            FUN_14014eb10();
            uVar18 = extraout_XMM0_Qa;
          }
          else {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = dVar7;
            auVar27 = sqrtpd(ZEXT816(0),auVar5);
            uVar18 = auVar27._0_8_;
          }
          *(undefined8 *)(lVar19 + 0x30 + lVar23) = uVar18;
          iVar26 = iVar26 + 1;
          lVar19 = lVar19 + 0x60;
        } while (iVar26 < *(int *)(param_1 + 0x11c));
      }
      iVar26 = 0;
      if (0 < *(int *)(param_1 + 0x118)) {
        lVar19 = 0;
        do {
          lVar23 = *(longlong *)(param_1 + 0x128);
          dVar7 = *(double *)(lVar19 + 0x28 + lVar23);
          dVar1 = *(double *)(lVar19 + 0x18 + lVar23);
          dVar8 = *(double *)(lVar19 + 0x20 + lVar23);
          dVar7 = dVar8 * dVar8 + dVar1 * dVar1 + dVar7 * dVar7;
          if (dVar7 < 0.0) {
            FUN_14014eb10();
            uVar18 = extraout_XMM0_Qa_00;
          }
          else {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = dVar7;
            auVar27 = sqrtpd(ZEXT816(0),auVar6);
            uVar18 = auVar27._0_8_;
          }
          *(undefined8 *)(lVar19 + 0x30 + lVar23) = uVar18;
          iVar26 = iVar26 + 1;
          lVar19 = lVar19 + 0x68;
        } while (iVar26 < *(int *)(param_1 + 0x118));
      }
      *(undefined8 *)(param_1 + 0x120) = 0;
      return 1;
    }
    thunk_FUN_14014aa00(lVar19);
    *(undefined8 *)(param_1 + 0x128) = 0;
  }
  return 0;
}



/* 1404a40b0  FUN_1404a40b0  size=2344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2344 bytes, 425 instrs, 2 branches; callers: 9, callees: 0 */

void FUN_1404a40b0(longlong param_1)

{
  double dVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  
  lVar11 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
  lVar2 = *(longlong *)(param_1 + 0x128);
  dVar7 = *(double *)(lVar11 + lVar2);
  dVar8 = ((double *)(lVar11 + lVar2))[1];
  dVar4 = *(double *)(lVar11 + 0x20 + lVar2) * 0.5;
  dVar5 = *(double *)(lVar11 + 0x28 + lVar2) * 0.5;
  dVar6 = *(double *)(lVar11 + 0x18 + lVar2) * 0.5;
  dVar1 = *(double *)(lVar11 + 0x10 + lVar2);
  *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
  if (*(int *)(param_1 + 0x10c) < *(int *)(param_1 + 0x108)) {
    iVar9 = *(int *)(param_1 + 0x110) + 1;
    *(int *)(param_1 + 0x110) = iVar9;
    *(int *)(lVar11 + 0x38 + lVar2) = iVar9;
    lVar10 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
    lVar3 = *(longlong *)(param_1 + 0x128);
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4be8;
    dVar12 = dVar5 * _DAT_1407f4bf0;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4be0 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    FUN_1404a40b0(param_1);
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    *(undefined4 *)(lVar11 + 0x3c + lVar2) = *(undefined4 *)(param_1 + 0x110);
    lVar10 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
    lVar3 = *(longlong *)(param_1 + 0x128);
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c00;
    dVar12 = dVar5 * _DAT_1407f4c08;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4bf8 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    FUN_1404a40b0(param_1);
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    *(undefined4 *)(lVar11 + 0x40 + lVar2) = *(undefined4 *)(param_1 + 0x110);
    lVar10 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
    lVar3 = *(longlong *)(param_1 + 0x128);
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c18;
    dVar12 = dVar5 * _DAT_1407f4c20;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c10 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    FUN_1404a40b0(param_1);
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    *(undefined4 *)(lVar11 + 0x44 + lVar2) = *(undefined4 *)(param_1 + 0x110);
    lVar10 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
    lVar3 = *(longlong *)(param_1 + 0x128);
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c30;
    dVar12 = dVar5 * _DAT_1407f4c38;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c28 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    FUN_1404a40b0(param_1);
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    *(undefined4 *)(lVar11 + 0x48 + lVar2) = *(undefined4 *)(param_1 + 0x110);
    lVar10 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
    lVar3 = *(longlong *)(param_1 + 0x128);
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c48;
    dVar12 = dVar5 * _DAT_1407f4c50;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c40 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    FUN_1404a40b0(param_1);
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    *(undefined4 *)(lVar11 + 0x4c + lVar2) = *(undefined4 *)(param_1 + 0x110);
    lVar10 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
    lVar3 = *(longlong *)(param_1 + 0x128);
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c60;
    dVar12 = dVar5 * _DAT_1407f4c68;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c58 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    FUN_1404a40b0(param_1);
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    *(undefined4 *)(lVar11 + 0x50 + lVar2) = *(undefined4 *)(param_1 + 0x110);
    lVar10 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
    lVar3 = *(longlong *)(param_1 + 0x128);
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c78;
    dVar12 = dVar5 * _DAT_1407f4c80;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c70 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    FUN_1404a40b0(param_1);
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    *(undefined4 *)(lVar11 + 0x54 + lVar2) = *(undefined4 *)(param_1 + 0x110);
    lVar11 = (longlong)*(int *)(param_1 + 0x110) * 0x68;
    lVar2 = *(longlong *)(param_1 + 0x128);
    *(double *)(lVar11 + 0x18 + lVar2) = dVar6;
    *(double *)(lVar11 + 0x20 + lVar2) = dVar4;
    *(double *)(lVar11 + 0x28 + lVar2) = dVar5;
    dVar4 = dVar4 * _DAT_1407f4c90;
    dVar5 = dVar5 * _DAT_1407f4c98;
    *(double *)(lVar11 + lVar2) = dVar6 * _DAT_1407f4c88 + dVar7;
    *(double *)(lVar11 + 8 + lVar2) = dVar4 + dVar8;
    *(double *)(lVar11 + 0x10 + lVar2) = dVar5 + dVar1;
    FUN_1404a40b0(param_1);
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0x130);
    lVar10 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4be8;
    dVar12 = dVar5 * _DAT_1407f4bf0;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4be0 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    *(undefined4 *)(lVar10 + 0x3c + lVar3) = 0;
    *(undefined4 *)(lVar10 + 0x4c + lVar3) = 0;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    *(int *)(lVar11 + 0x38 + lVar2) = -*(int *)(param_1 + 0x114);
    lVar3 = *(longlong *)(param_1 + 0x130);
    lVar10 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c00;
    dVar12 = dVar5 * _DAT_1407f4c08;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4bf8 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    *(undefined4 *)(lVar10 + 0x3c + lVar3) = 0;
    *(undefined4 *)(lVar10 + 0x4c + lVar3) = 0;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    *(int *)(lVar11 + 0x3c + lVar2) = -*(int *)(param_1 + 0x114);
    lVar3 = *(longlong *)(param_1 + 0x130);
    lVar10 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c18;
    dVar12 = dVar5 * _DAT_1407f4c20;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c10 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    *(undefined4 *)(lVar10 + 0x3c + lVar3) = 0;
    *(undefined4 *)(lVar10 + 0x4c + lVar3) = 0;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    *(int *)(lVar11 + 0x40 + lVar2) = -*(int *)(param_1 + 0x114);
    lVar3 = *(longlong *)(param_1 + 0x130);
    lVar10 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c30;
    dVar12 = dVar5 * _DAT_1407f4c38;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c28 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    *(undefined4 *)(lVar10 + 0x3c + lVar3) = 0;
    *(undefined4 *)(lVar10 + 0x4c + lVar3) = 0;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    *(int *)(lVar11 + 0x44 + lVar2) = -*(int *)(param_1 + 0x114);
    lVar3 = *(longlong *)(param_1 + 0x130);
    lVar10 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c48;
    dVar12 = dVar5 * _DAT_1407f4c50;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c40 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    *(undefined4 *)(lVar10 + 0x3c + lVar3) = 0;
    *(undefined4 *)(lVar10 + 0x4c + lVar3) = 0;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    *(int *)(lVar11 + 0x48 + lVar2) = -*(int *)(param_1 + 0x114);
    lVar3 = *(longlong *)(param_1 + 0x130);
    lVar10 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c60;
    dVar12 = dVar5 * _DAT_1407f4c68;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c58 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    *(undefined4 *)(lVar10 + 0x3c + lVar3) = 0;
    *(undefined4 *)(lVar10 + 0x4c + lVar3) = 0;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    *(int *)(lVar11 + 0x4c + lVar2) = -*(int *)(param_1 + 0x114);
    lVar3 = *(longlong *)(param_1 + 0x130);
    lVar10 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar13 = dVar4 * _DAT_1407f4c78;
    dVar12 = dVar5 * _DAT_1407f4c80;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c70 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar13 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar12 + dVar1;
    *(undefined4 *)(lVar10 + 0x3c + lVar3) = 0;
    *(undefined4 *)(lVar10 + 0x4c + lVar3) = 0;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    *(int *)(lVar11 + 0x50 + lVar2) = -*(int *)(param_1 + 0x114);
    lVar3 = *(longlong *)(param_1 + 0x130);
    lVar10 = (longlong)*(int *)(param_1 + 0x114) * 0x60;
    *(double *)(lVar10 + 0x18 + lVar3) = dVar6;
    *(double *)(lVar10 + 0x20 + lVar3) = dVar4;
    *(double *)(lVar10 + 0x28 + lVar3) = dVar5;
    dVar4 = dVar4 * _DAT_1407f4c90;
    dVar5 = dVar5 * _DAT_1407f4c98;
    *(double *)(lVar10 + lVar3) = dVar6 * _DAT_1407f4c88 + dVar7;
    *(double *)(lVar10 + 8 + lVar3) = dVar4 + dVar8;
    *(double *)(lVar10 + 0x10 + lVar3) = dVar5 + dVar1;
    *(undefined4 *)(lVar10 + 0x3c + lVar3) = 0;
    *(undefined4 *)(lVar10 + 0x4c + lVar3) = 0;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    *(int *)(lVar11 + 0x54 + lVar2) = -*(int *)(param_1 + 0x114);
  }
  *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + -1;
  return;
}



/* 1404a4a50  sePartVBO::sePartVBO_Constructor_or_Destructor  size=87 */

/* [analysis] engine; 87 bytes, 23 instrs, 1 branches; callers: 0, callees: 2 */

void sePartVBO::sePartVBO_Constructor_or_Destructor(longlong param_1)

{
  FUN_14049fec0();
  *(sePartVBO_vftable **)(param_1 + 0x168) = &vftable;
  FUN_140335eb0();
  *(sePartVBO_vftable **)(param_1 + 0x138) = &vftable;
  FUN_140335eb0();
  if (*(longlong *)(param_1 + 0x80) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 1404a4ab0  seGalPartVBO::seGalPartVBO  size=350 */

/* [analysis] engine; 350 bytes, 55 instrs, 0 branches; callers: 0, callees: 0 */

seGalPartVBO * __thiscall seGalPartVBO::seGalPartVBO(seGalPartVBO *this)

{
  undefined1 *puVar1;
  
  puVar1 = &(this->sePartVBO_data).field_0x80;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xc0000000;
  puVar1 = &(this->sePartVBO_data).field_0x84;
  *puVar1 = *puVar1 & 0xfe;
  (this->sePartVBO_data).offset_0x130 = &vftable.deleting_destructor;
  (this->sePartVBO_data).offset_0x160 = &vftable.deleting_destructor;
  *(undefined8 *)&this->sePartVBO_data = 0xffffffffffffffff;
  *(undefined8 *)&(this->sePartVBO_data).field_0x8 = 0xffffffffffffffff;
  (this->sePartVBO_data).offset_0x10 = (void *)0xffffffffffffffff;
  *(undefined8 *)&(this->sePartVBO_data).field_0x18 = 0xffffffffffffffff;
  (this->sePartVBO_data).offset_0x20 = (undefined **)0xffffffffffffffff;
  (this->sePartVBO_data).offset_0x28 = (undefined **)0xffffffffffffffff;
  (this->sePartVBO_data).offset_0x78 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0xa0 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0xa8 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0xb0 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0xb8 = 0;
  *(undefined8 *)((longlong)&(this->sePartVBO_data).offset_0xbc + 4) = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0xc8 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0xd0 = 0;
  *(undefined8 *)((longlong)&(this->sePartVBO_data).offset_0xd4 + 4) = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0xe0 = 0;
  *(undefined8 *)((longlong)&(this->sePartVBO_data).offset_0xe4 + 4) = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0xf0 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0xf8 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x138 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x140 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x148 = 0;
  *(undefined4 *)&(this->sePartVBO_data).field_0x150 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x158 = 0;
  (this->seGalPartVBO_data).offset_0x0 = 0;
  (this->seGalPartVBO_data).offset_0x8 = 0;
  (this->seGalPartVBO_data).offset_0x10 = 0;
  (this->seGalPartVBO_data).offset_0x18 = 0;
  (this->seGalPartVBO_data).offset_0x20 = 0;
  this->vftablePtr = (seGalPartVBO_vftable *)0x0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x110 = 0;
  *(undefined4 *)&(this->sePartVBO_data).field_0x100 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x4c = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x34 = 0;
  *(undefined4 *)&(this->sePartVBO_data).field_0x30 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x44 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x3c = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x120 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x128 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x58 = 0;
  (this->sePartVBO_data).offset_0x60 = (undefined **)0x0;
  (this->seGalPartVBO_data).offset_0x28 = 0;
  (this->seGalPartVBO_data).offset_0x30 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x68 = 0;
  *(undefined8 *)&(this->sePartVBO_data).field_0x88 = 0xffffffffffffffff;
  *(undefined4 *)&(this->sePartVBO_data).field_0x90 = 0xffffffff;
  *(undefined4 *)&(this->sePartVBO_data).field_0x70 = 0;
  return this;
}



/* 1404a4c20  FUN_1404a4c20  size=247 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 247 bytes, 51 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 0 */

void FUN_1404a4c20(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x58);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
  lVar2 = *(longlong *)(lVar1 + 0x124);
  lVar3 = *(longlong *)(lVar1 + 300);
  if (lVar2 == 0) {
    if (lVar3 == 0) {
      DAT_1419c0e34 = 0;
      DAT_1419c0e2c = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x124) = 0;
      DAT_1419c0e34 = *(undefined8 *)(lVar1 + 300);
    }
  }
  else if (lVar3 == 0) {
    *(undefined8 *)(lVar2 + 300) = 0;
    DAT_1419c0e2c = *(undefined8 *)(lVar1 + 0x124);
  }
  else {
    *(longlong *)(lVar2 + 300) = lVar3;
    *(undefined8 *)(*(longlong *)(lVar1 + 300) + 0x124) = *(undefined8 *)(lVar1 + 0x124);
  }
  *(longlong *)(lVar1 + 0x134) = DAT_1419c0e24;
  DAT_1419c0e24 = lVar1;
  if (DAT_1419c0e78 != (code *)0x0) {
    (*DAT_1419c0e78)(lVar1);
  }
  _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
  DAT_1419c0dfc = DAT_1419c0dfc + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
  *(undefined8 *)(param_1 + 0x58) = 0;
  return;
}



/* 1404a4d20  FUN_1404a4d20  size=183 */

/* [analysis] engine; 183 bytes, 42 instrs, 0 branches; callers: 5, callees: 2 */

void FUN_1404a4d20(undefined4 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar5 = FUN_14005ec50(&DAT_1419c0df8);
  *(longlong *)(param_1 + 0x16) = lVar5;
  *(undefined4 **)(lVar5 + 0x48) = param_1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x16) + 0x98) = param_2;
  *(undefined4 *)(*(longlong *)(param_1 + 0x16) + 0x9c) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x16) + 0xa0) = 0;
  lVar5 = *(longlong *)(param_1 + 0x16);
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(lVar5 + 0x78) = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(lVar5 + 0x80) = uVar4;
  *(undefined8 *)(lVar5 + 0x88) = *(undefined8 *)(param_1 + 10);
  lVar5 = *(longlong *)(param_1 + 0x16);
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)(lVar5 + 0x60) = *param_1;
  *(undefined4 *)(lVar5 + 100) = uVar1;
  *(undefined4 *)(lVar5 + 0x68) = uVar2;
  *(undefined4 *)(lVar5 + 0x6c) = uVar3;
  *(undefined8 *)(lVar5 + 0x70) = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(*(longlong *)(param_1 + 0x16) + 0x90) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(*(longlong *)(param_1 + 0x16) + 0x50) = param_3;
  *(undefined8 *)(*(longlong *)(param_1 + 0x16) + 0x58) = 0;
  FUN_140543c70(*(undefined8 *)(param_1 + 0x16),0,0xffffffff);
  return;
}



/* 1404a4de0  FUN_1404a4de0  size=47 */

/* [analysis] engine; 47 bytes, 15 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1404a4de0(longlong param_1)

{
  if ((DAT_1419c0e18 != '\0') && (*(longlong *)(param_1 + 0x58) != 0)) {
    FUN_140543b20();
    FUN_1404a4c20(param_1);
  }
  return;
}



/* 1404a4e50  FUN_1404a4e50  size=2426 */

/* [analysis] engine; 2426 bytes, 510 instrs, 24 branches; callers: 3, callees: 4 */

void FUN_1404a4e50(undefined8 *param_1,undefined4 *param_2,longlong param_3,longlong *param_4,
                  undefined8 *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  double dVar11;
  undefined1 auVar12 [16];
  longlong lVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  double dVar24;
  undefined1 auVar25 [16];
  uint uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  longlong local_b8;
  ulonglong local_b0;
  longlong local_a8;
  ulonglong local_a0;
  
  param_1[0xc] = param_3;
  uVar4 = param_2[5];
  param_1[0xd] = param_5[0xd];
  uVar5 = *param_2;
  param_1[0xe] = param_3;
  uVar6 = param_2[4];
  param_1[0xf] = 0;
  uVar8 = param_5[1];
  *param_1 = *param_5;
  param_1[1] = uVar8;
  uVar8 = param_5[3];
  param_1[2] = param_5[2];
  param_1[3] = uVar8;
  uVar8 = param_5[5];
  param_1[4] = param_5[4];
  param_1[5] = uVar8;
  uVar7 = param_2[1];
  uVar8 = *(undefined8 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 6) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar7;
  param_1[7] = uVar8;
  *(undefined4 *)(param_1 + 8) = uVar6;
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar4;
  param_1[9] = 0xffffffffffffffff;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xb] = 0xffffffffffffffff;
  dVar29 = (double)*(float *)(param_3 + 0xc);
  dVar11 = (double)*(float *)(param_3 + 8);
  dVar30 = (double)param_5[0x20];
  dVar28 = (double)param_5[0x23];
  dVar1 = (double)param_5[0x24];
  dVar27 = (double)*(float *)(param_3 + 0x10);
  dVar24 = (double)param_5[0x26];
  dVar2 = (double)param_5[0x21];
  dVar3 = (double)param_5[0x27];
  FUN_140440660(&local_108,
                SUB84(dVar29 * (double)param_5[0x22] + dVar11 * (double)param_5[0x1f] +
                      dVar27 * (double)param_5[0x25],0));
  FUN_140440660(&local_a8,SUB84(dVar29 * dVar28 + dVar11 * dVar30 + dVar27 * dVar24,0));
  FUN_140440660(&local_b8,SUB84(dVar29 * dVar1 + dVar11 * dVar2 + dVar27 * dVar3,0));
  uVar20 = param_5[0x15] + local_b0;
  lVar9 = param_5[0x14];
  lVar15 = param_5[0x13];
  lVar16 = CONCAT44(fStack_104,local_108) + param_5[0x10];
  lVar10 = param_5[0x12];
  uVar19 = param_5[0x11] + CONCAT44(fStack_fc,local_100);
  lVar13 = lVar16 + 1;
  if (CONCAT44(fStack_fc,local_100) <= uVar19) {
    lVar13 = lVar16;
  }
  param_1[0x10] = lVar13;
  lVar13 = local_a8 + lVar10 + 1;
  if (local_a0 <= lVar15 + local_a0) {
    lVar13 = local_a8 + lVar10;
  }
  param_1[0x11] = uVar19;
  param_1[0x12] = lVar13;
  param_1[0x13] = lVar15 + local_a0;
  lVar15 = local_b8 + lVar9 + 1;
  if (local_b0 <= uVar20) {
    lVar15 = local_b8 + lVar9;
  }
  param_1[0x14] = lVar15;
  param_1[0x15] = uVar20;
  uVar21 = uVar20 - param_4[5];
  uVar18 = (lVar15 - param_4[4]) - 1;
  if (uVar21 <= uVar20) {
    uVar18 = lVar15 - param_4[4];
  }
  uVar22 = param_1[0x13] - param_4[3];
  uVar20 = (lVar13 - param_4[2]) - 1;
  if (uVar22 <= (ulonglong)param_1[0x13]) {
    uVar20 = lVar13 - param_4[2];
  }
  uVar17 = uVar19 - param_4[1];
  uVar23 = (param_1[0x10] - *param_4) - 1;
  if (uVar17 <= uVar19) {
    uVar23 = param_1[0x10] - *param_4;
  }
  uVar19 = uVar18;
  if (0x7fffffffffffffff < uVar18) {
    uVar21 = -uVar21;
    uVar19 = ~uVar18;
    if (uVar21 == 0) {
      uVar19 = uVar19 + 1;
    }
  }
  dVar30 = (double)(uVar21 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar21 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar19 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar19 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar18) {
    dVar30 = -dVar30;
  }
  uVar19 = uVar20;
  if (0x7fffffffffffffff < uVar20) {
    uVar22 = -uVar22;
    uVar19 = ~uVar20;
    if (uVar22 == 0) {
      uVar19 = uVar19 + 1;
    }
  }
  dVar28 = (double)(uVar22 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar22 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar19 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar19 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar20) {
    dVar28 = -dVar28;
  }
  uVar19 = uVar23;
  if (0x7fffffffffffffff < uVar23) {
    uVar17 = -uVar17;
    uVar19 = ~uVar23;
    if (uVar17 == 0) {
      uVar19 = uVar19 + 1;
    }
  }
  dVar1 = (double)(uVar17 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar17 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar19 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar19 >> 0x20) * 65536.0;
  uVar26 = (uint)((ulonglong)dVar1 >> 0x20);
  if (0x7fffffffffffffff < uVar23) {
    uVar26 = uVar26 ^ 0x80000000;
  }
  param_1[0x16] = CONCAT44(uVar26,SUB84(dVar1,0));
  param_1[0x17] = dVar28;
  param_1[0x18] = dVar30;
  FUN_1400477f0(param_3 + 0x14,&local_108);
  param_1[0x31] = (double)local_108;
  param_1[0x32] = (double)fStack_104;
  param_1[0x33] = (double)local_100;
  param_1[0x34] = (double)fStack_fc;
  param_1[0x35] = (double)local_f8;
  param_1[0x36] = (double)fStack_f4;
  param_1[0x37] = (double)local_f0;
  param_1[0x38] = (double)local_ec;
  param_1[0x39] = (double)local_e8;
  param_1[0x46] = 0x3ff0000000000000;
  dVar30 = (double)param_1[0x16];
  dVar28 = (double)param_1[0x18];
  dVar1 = (double)param_1[0x17];
  param_1[0x1c] =
       -(dVar1 * (double)param_1[0x32] + dVar30 * (double)local_108 + dVar28 * (double)param_1[0x33]
        );
  param_1[0x1d] =
       -(dVar1 * (double)param_1[0x35] + dVar30 * (double)param_1[0x34] +
        dVar28 * (double)param_1[0x36]);
  param_1[0x1e] =
       -(dVar1 * (double)param_1[0x38] + dVar30 * (double)param_1[0x37] +
        dVar28 * (double)param_1[0x39]);
  param_1[0x1f] = param_1[0x31];
  param_1[0x20] = param_1[0x32];
  param_1[0x21] = param_1[0x33];
  param_1[0x22] = param_1[0x34];
  param_1[0x23] = param_1[0x35];
  param_1[0x24] = param_1[0x36];
  param_1[0x25] = param_1[0x37];
  param_1[0x26] = param_1[0x38];
  param_1[0x27] = param_1[0x39];
  param_1[0x28] = param_1[0x1f];
  param_1[0x29] = param_1[0x22];
  param_1[0x2a] = param_1[0x25];
  param_1[0x2b] = param_1[0x20];
  param_1[0x2c] = param_1[0x23];
  param_1[0x2d] = param_1[0x26];
  param_1[0x2e] = param_1[0x21];
  param_1[0x2f] = param_1[0x24];
  param_1[0x30] = param_1[0x27];
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    uVar20 = param_1[0x15] - DAT_1419efb48;
    uVar19 = (param_1[0x14] - DAT_1419efb40) - 1;
    if (uVar20 <= (ulonglong)param_1[0x15]) {
      uVar19 = param_1[0x14] - DAT_1419efb40;
    }
    uVar21 = param_1[0x13] - DAT_1419efb38;
    uVar18 = (param_1[0x12] - DAT_1419efb30) - 1;
    if (uVar21 <= (ulonglong)param_1[0x13]) {
      uVar18 = param_1[0x12] - DAT_1419efb30;
    }
    uVar23 = param_1[0x11] - DAT_1419efb28;
    uVar22 = (param_1[0x10] - DAT_1419efb20) - 1;
    if (uVar23 <= (ulonglong)param_1[0x11]) {
      uVar22 = param_1[0x10] - DAT_1419efb20;
    }
    uVar17 = uVar19;
    if (0x7fffffffffffffff < uVar19) {
      uVar20 = -uVar20;
      uVar17 = ~uVar19;
      if (uVar20 == 0) {
        uVar17 = uVar17 + 1;
      }
    }
    dVar30 = (double)(uVar20 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar20 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar17 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar17 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar19) {
      dVar30 = -dVar30;
    }
    uVar19 = uVar18;
    if (0x7fffffffffffffff < uVar18) {
      uVar21 = -uVar21;
      uVar19 = ~uVar18;
      if (uVar21 == 0) {
        uVar19 = uVar19 + 1;
      }
    }
    dVar28 = (double)(uVar21 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar21 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar19 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar19 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar18) {
      dVar28 = -dVar28;
    }
    uVar19 = uVar22;
    if (0x7fffffffffffffff < uVar22) {
      uVar23 = -uVar23;
      uVar19 = ~uVar22;
      if (uVar23 == 0) {
        uVar19 = uVar19 + 1;
      }
    }
    dVar1 = (double)(uVar23 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar23 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar19 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar19 >> 0x20) * 65536.0;
    uVar26 = (uint)((ulonglong)dVar1 >> 0x20);
    if (0x7fffffffffffffff < uVar22) {
      uVar26 = uVar26 ^ 0x80000000;
    }
    param_1[0x19] = CONCAT44(uVar26,SUB84(dVar1,0));
    param_1[0x1a] = dVar28;
    param_1[0x1b] = dVar30;
    puVar14 = (undefined8 *)FUN_140022320(&local_108,param_5 + 0x1f,param_1 + 0x28);
    uVar8 = puVar14[1];
    param_1[0x3a] = *puVar14;
    param_1[0x3b] = uVar8;
    uVar8 = puVar14[3];
    param_1[0x3c] = puVar14[2];
    param_1[0x3d] = uVar8;
    uVar8 = puVar14[5];
    param_1[0x3e] = puVar14[4];
    param_1[0x3f] = uVar8;
    uVar8 = puVar14[7];
    param_1[0x40] = puVar14[6];
    param_1[0x41] = uVar8;
    param_1[0x42] = puVar14[8];
    dVar30 = (double)param_1[0x40];
    dVar28 = (double)param_1[0x41];
    dVar1 = (double)param_1[0x42];
    dVar24 = dVar28 * dVar28 + dVar30 * dVar30 + dVar1 * dVar1;
    if (0.0 < dVar24) {
      if (dVar24 < 0.0) {
        dVar24 = (double)FUN_14014eb10();
      }
      else {
        auVar25._8_8_ = 0;
        auVar25._0_8_ = dVar24;
        auVar25 = sqrtpd(ZEXT816(0),auVar25);
        dVar24 = auVar25._0_8_;
      }
      dVar24 = 1.0 / dVar24;
      dVar30 = dVar30 * dVar24;
      dVar28 = dVar28 * dVar24;
      dVar1 = dVar1 * dVar24;
    }
    auVar12._8_4_ = SUB84(dVar28,0);
    auVar12._0_8_ = dVar30;
    auVar12._12_4_ = (int)((ulonglong)dVar28 >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0x43) = auVar12;
    param_1[0x45] = dVar1;
  }
  return;
}



/* 1404a57d0  FUN_1404a57d0  size=612 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 612 bytes, 99 instrs, 3 branches; callers: 5, callees: 1 */

void FUN_1404a57d0(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = 0xffffffffffffffff;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xb] = 0xffffffffffffffff;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x31] = 0x3ff0000000000000;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0x3ff0000000000000;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0x3ff0000000000000;
  param_1[0x1f] = 0x3ff0000000000000;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0x3ff0000000000000;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0x3ff0000000000000;
  param_1[0x28] = 0x3ff0000000000000;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0x3ff0000000000000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0x3ff0000000000000;
  uVar3 = uRam00000001419b36a0;
  param_1[0x10] = _DAT_1419b3698;
  param_1[0x11] = uVar3;
  uVar2 = uRam00000001419b36b4;
  uVar1 = uRam00000001419b36b0;
  uVar6 = uRam00000001419b36ac;
  *(undefined4 *)(param_1 + 0x12) = _DAT_1419b36a8;
  *(undefined4 *)((longlong)param_1 + 0x94) = uVar6;
  *(undefined4 *)(param_1 + 0x13) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x9c) = uVar2;
  uVar2 = uRam00000001419b36c4;
  uVar1 = uRam00000001419b36c0;
  uVar6 = uRam00000001419b36bc;
  *(undefined4 *)(param_1 + 0x14) = _DAT_1419b36b8;
  *(undefined4 *)((longlong)param_1 + 0xa4) = uVar6;
  *(undefined4 *)(param_1 + 0x15) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0xac) = uVar2;
  uVar3 = FUN_140440790(param_2 + 0x10);
  uVar6 = (undefined4)uVar3;
  uVar9 = 0x8000000000000000;
  uVar7 = (uint)((ulonglong)uVar3 >> 0x20) ^ 0x80000000;
  uVar3 = FUN_140440790(param_2 + 0x20);
  uVar4 = (uint)uVar3 ^ (uint)uVar9;
  uVar5 = (uint)((ulonglong)uVar3 >> 0x20) ^ (uint)((ulonglong)uVar9 >> 0x20);
  uVar3 = FUN_140440790(param_2);
  param_1[0x16] =
       CONCAT44((uint)((ulonglong)uVar3 >> 0x20) ^ (uint)((ulonglong)uVar9 >> 0x20),
                (uint)uVar3 ^ (uint)uVar9);
  param_1[0x17] = CONCAT44(uVar7,uVar6);
  param_1[0x18] = CONCAT44(uVar5,uVar4);
  param_1[0x46] = 0x3ff0000000000000;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x16);
  *(undefined4 *)((longlong)param_1 + 0xe4) = *(undefined4 *)((longlong)param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(param_1 + 0x17);
  *(undefined4 *)((longlong)param_1 + 0xec) = *(undefined4 *)((longlong)param_1 + 0xbc);
  param_1[0x1e] = param_1[0x18];
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    uVar3 = FUN_140440790(&DAT_1419efb30);
    uVar7 = (uint)uVar3 ^ (uint)uVar9;
    uVar8 = (uint)((ulonglong)uVar3 >> 0x20) ^ (uint)((ulonglong)uVar9 >> 0x20);
    uVar3 = FUN_140440790(&DAT_1419efb40);
    uVar4 = (uint)uVar3 ^ (uint)uVar9;
    uVar5 = (uint)((ulonglong)uVar3 >> 0x20) ^ (uint)((ulonglong)uVar9 >> 0x20);
    uVar3 = FUN_140440790(&DAT_1419efb20);
    param_1[0x19] =
         CONCAT44((uint)((ulonglong)uVar3 >> 0x20) ^ (uint)((ulonglong)uVar9 >> 0x20),
                  (uint)uVar3 ^ (uint)uVar9);
    param_1[0x1a] = CONCAT44(uVar8,uVar7);
    param_1[0x1b] = CONCAT44(uVar5,uVar4);
  }
  return;
}



/* 1404a5a40  FUN_1404a5a40  size=103 */

/* [analysis] engine; 103 bytes, 26 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_1404a5a40(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  *(undefined8 *)(param_1 + 0x1a8) = param_2;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  cVar1 = FUN_1404a1400(param_1,*(undefined4 *)(param_1 + 0x9c));
  if (cVar1 != '\0') {
    cVar1 = FUN_1404a0fe0(param_1,*(undefined4 *)(param_1 + 0x9c));
    if (cVar1 != '\0') {
      FUN_140497780(param_1,*(undefined4 *)(param_1 + 0x9c),param_3);
    }
  }
  return;
}



/* 1404a5ab0  FUN_1404a5ab0  size=7675 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 7675 bytes, 1414 instrs, 116 branches; api: glBlendFunc
   (OPENGL32.DLL); text: "PassSysModelTime" "sePerfCounterStorage::StartCounter(): Attempt to start
   already running..." "seFBO::Unbind" "RenderStarsTime" "RenderSysModelTime" "seGalSysModel::Draw";
   callers: 1, callees: 27 */

void FUN_1404a5ab0(longlong param_1,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  char cVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  float *pfVar9;
  longlong lVar10;
  undefined4 *puVar11;
  bool bVar12;
  double dVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined1 auStack_3a8 [32];
  double local_388;
  double local_380;
  float local_378;
  float local_374;
  float local_370;
  undefined4 local_36c;
  float local_368;
  float local_364;
  float local_360;
  undefined4 local_35c;
  undefined8 local_358;
  undefined8 uStack_350;
  float local_348;
  float local_344;
  undefined8 local_340;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  double local_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  double local_238;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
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
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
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
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_3a8;
  bVar12 = DAT_140807ed4 != '\0';
  *(undefined8 *)(param_1 + 0x1a8) = param_2;
  if (bVar12) {
    if (DAT_140799970 == '\0') {
      lVar10 = (longlong)DAT_140799968;
      if (*(longlong *)(&DAT_141a0be88 + lVar10 * 8) == 0) {
        _DAT_1407999b0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_1407999b0 = *(undefined8 *)(&DAT_141a0be88 + lVar10 * 8);
      }
      _DAT_1407999b8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar10 * 8) = &PTR_s_PassSysModelTime_140799960;
      FUN_1401e2790(&PTR_s_PassSysModelTime_140799960);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassSysModelTime_140799960);
    }
  }
  pcVar7 = &DAT_1419b35b8;
  if (DAT_1419b35b0 != (char *)0x0) {
    pcVar7 = DAT_1419b35b0;
  }
  if (*pcVar7 == '\0') {
    uVar24 = *(undefined4 *)(param_1 + 0x44);
    uVar25 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    uVar24 = 0;
    uVar25 = 0;
  }
  *(undefined4 *)(param_1 + 0x158) = uVar25;
  *(undefined4 *)(param_1 + 0x188) = uVar24;
  DAT_1407fb444._0_4_ = 0;
  if (DAT_140807c3e == '\0') {
    FUN_1404971d0(param_1);
  }
  else {
    if (DAT_140807ed4 != '\0') {
      pcVar7 = &DAT_140e80fb8;
      if (DAT_140e80fb0 != (char *)0x0) {
        pcVar7 = DAT_140e80fb0;
      }
      if (*pcVar7 != '\0') {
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
    uVar24 = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x120) = 0;
    cVar5 = FUN_1404a0fe0(param_1,uVar24);
    if (cVar5 != '\0') {
      FUN_140497ab0(param_1,uVar24);
    }
    if (DAT_140807ed4 != '\0') {
      pcVar7 = &DAT_140e80fb8;
      if (DAT_140e80fb0 != (char *)0x0) {
        pcVar7 = DAT_140e80fb0;
      }
      if (*pcVar7 != '\0') {
        FUN_140373ba0(&DAT_140eac970);
        piVar6 = *(int **)(DAT_14080b510 + 0x150);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)(DAT_14080b510 + 0x158);
        }
        iVar3 = *piVar6;
        if (iVar3 == 0) {
          if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
            FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
          }
        }
        else if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
          FUN_140321990(DAT_14080b510,0);
        }
        FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
        piVar6 = *(int **)(DAT_14080b510 + 0x150);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)(DAT_14080b510 + 0x158);
        }
        iVar3 = *piVar6;
        if (iVar3 == 0) {
          lVar10 = *(longlong *)(DAT_14080b510 + 0x7b40);
        }
        else {
          if (((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) goto LAB_1404a5d9a;
          lVar10 = *(longlong *)(DAT_14080b510 + 0x7b48);
        }
        if (lVar10 != 0) {
          FUN_14030fb00(L"seFBO::Unbind");
        }
      }
    }
  }
LAB_1404a5d9a:
  FUN_1401e3e70(&PTR_s_PassSysModelTime_140799960);
  local_388 = 0.0;
  uVar26 = 0;
  uVar27 = 0;
  local_380 = 0.0;
  uVar24 = 0;
  uVar25 = 0;
  dVar1 = 0.0;
  dVar2 = 0.0;
  if (DAT_1419f1ec8 != '\0') {
    if (DAT_1419f1eb4 != 2) {
      dVar1 = 0.0;
      dVar2 = 0.0;
      if (DAT_1419f1eb4 != -1) goto LAB_1404a5fec;
    }
    lVar10 = *(longlong *)(param_1 + 0x1a8);
    dVar1 = *(double *)(lVar10 + 200);
    dVar2 = *(double *)(lVar10 + 0xd0);
    dVar13 = *(double *)(lVar10 + 0xd8);
    local_388 = -dVar2 * *(double *)(lVar10 + 0x158) + -dVar1 * *(double *)(lVar10 + 0x140) +
                -dVar13 * *(double *)(lVar10 + 0x170);
    local_380 = -dVar2 * *(double *)(lVar10 + 0x160) + -dVar1 * *(double *)(lVar10 + 0x148) +
                -dVar13 * *(double *)(lVar10 + 0x178);
    local_248 = -dVar2 * *(double *)(lVar10 + 0x168) + -dVar1 * *(double *)(lVar10 + 0x150) +
                -dVar13 * *(double *)(lVar10 + 0x180);
    dVar1 = DAT_1419efbf8 * *(double *)(lVar10 + 0x140) +
            DAT_1419efc00 * *(double *)(lVar10 + 0x158) +
            DAT_1419efc08 * *(double *)(lVar10 + 0x170);
    dVar4 = DAT_1419efc00 * *(double *)(lVar10 + 0x160) +
            DAT_1419efbf8 * *(double *)(lVar10 + 0x148) +
            DAT_1419efc08 * *(double *)(lVar10 + 0x178);
    dVar2 = DAT_1419efc00 * *(double *)(lVar10 + 0x168) +
            DAT_1419efbf8 * *(double *)(lVar10 + 0x150) +
            DAT_1419efc08 * *(double *)(lVar10 + 0x180);
    dVar13 = dVar1 * dVar1 + dVar4 * dVar4 + dVar2 * dVar2;
    local_238 = dVar4;
    if (0.0 < dVar13) {
      if (dVar13 < 0.0) {
        dVar13 = (double)FUN_14014eb10();
      }
      else {
        auVar14._8_8_ = 0;
        auVar14._0_8_ = dVar13;
        auVar14 = sqrtpd(ZEXT816(0),auVar14);
        dVar13 = auVar14._0_8_;
      }
      dVar13 = 1.0 / dVar13;
      dVar2 = dVar2 * dVar13;
      local_238 = dVar13 * dVar4;
      dVar1 = dVar13 * dVar1;
    }
    uVar24 = SUB84(local_238,0);
    uVar25 = (undefined4)((ulonglong)local_238 >> 0x20);
    uVar26 = SUB84(local_248,0);
    uVar27 = (undefined4)((ulonglong)local_248 >> 0x20);
  }
LAB_1404a5fec:
  piVar6 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar3 = *piVar6;
  if (iVar3 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  if (DAT_140807ed4 != '\0') {
    if (DAT_1407994f0 == '\0') {
      lVar10 = (longlong)DAT_1407994e8;
      if (*(longlong *)(&DAT_141a0be88 + lVar10 * 8) == 0) {
        _DAT_140799530 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799530 = *(undefined8 *)(&DAT_141a0be88 + lVar10 * 8);
      }
      _DAT_140799538 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar10 * 8) = &PTR_s_RenderStarsTime_1407994e0;
      FUN_1401e2790(&PTR_s_RenderStarsTime_1407994e0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderStarsTime_1407994e0);
    }
  }
  if (DAT_140807c3e == '\0') {
    FUN_140544bd0(&DAT_1407fb440);
  }
  else {
    FUN_140541e10(&DAT_1407fb440,param_2);
  }
  FUN_1401e3e70(&PTR_s_RenderStarsTime_1407994e0);
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799550 == '\0') {
      lVar10 = (longlong)DAT_140799548;
      if (*(longlong *)(&DAT_141a0be88 + lVar10 * 8) == 0) {
        _DAT_140799590 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799590 = *(undefined8 *)(&DAT_141a0be88 + lVar10 * 8);
      }
      _DAT_140799598 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar10 * 8) = &PTR_s_RenderSysModelTime_140799540;
      FUN_1401e2790(&PTR_s_RenderSysModelTime_140799540);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderSysModelTime_140799540);
    }
  }
  glBlendFunc(1);
  puVar11 = &DAT_1407f6190;
  if (0 < *(int *)(param_1 + 0x158)) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      if ((*piVar6 == 0) && (cVar5 = FUN_1405d2f90(&DAT_1407f5fb0), cVar5 != '\0')) {
        local_348 = DAT_14080b5b0 * DAT_14075f7f0;
        pfVar9 = (float *)&DAT_1419bc958;
        if (DAT_1419bc950 != (float *)0x0) {
          pfVar9 = DAT_1419bc950;
        }
        local_344 = DAT_14075f804;
        local_338 = DAT_14075f6dc;
        local_330 = 1.0 / *pfVar9;
        local_340 = CONCAT44(0x41a00000,DAT_14075f6ec);
        local_334 = DAT_1419d5abc;
        local_32c = DAT_140829598;
        uStack_320 = *(undefined8 *)(DAT_14080b510 + 0x3568);
        local_318 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        local_328 = CONCAT44(DAT_14075eb8c,0x43fa0000);
        uStack_310 = *(undefined8 *)(DAT_14080b510 + 0x3578);
        FUN_14001bff0(&local_228,&DAT_1419d5280);
        local_2e8 = local_208;
        uStack_2e0 = uStack_200;
        local_2d8 = CONCAT44(uStack_1f4,local_1f8);
        uStack_2d0 = CONCAT44(uStack_1ec,uStack_1f0);
        local_308 = CONCAT44(uStack_224,local_228);
        uStack_300 = CONCAT44(uStack_21c,uStack_220);
        local_2f8 = local_218;
        uStack_2f0 = uStack_210;
        FUN_14001bff0(&local_228,&DAT_1419d4f40);
        local_2a8 = local_208;
        uStack_2a0 = uStack_200;
        local_298 = local_1f8;
        uStack_294 = uStack_1f4;
        uStack_290 = uStack_1f0;
        uStack_28c = uStack_1ec;
        local_2c8 = CONCAT44(uStack_224,local_228);
        uStack_2c0 = CONCAT44(uStack_21c,uStack_220);
        local_2b8 = local_218;
        uStack_2b0 = uStack_210;
        FUN_14001c250();
        (*DAT_1408026a0)(DAT_1407f5f70);
        FUN_140496f00(param_1);
        FUN_1402d3300(&DAT_1407f5f70);
      }
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      if ((*piVar6 == 1) || (puVar8 = &DAT_1407f6190, DAT_140807c3c != '\0')) {
        puVar8 = &DAT_1407f6080;
      }
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      if ((*piVar6 == 0) || (cVar5 = FUN_1405d2f90(puVar8 + 0x10), cVar5 == '\0'))
      goto LAB_1404a6c90;
      local_348 = DAT_14080b5b0 * DAT_14075f7f0;
      pfVar9 = (float *)&DAT_1419bc958;
      if (DAT_1419bc950 != (float *)0x0) {
        pfVar9 = DAT_1419bc950;
      }
      local_344 = DAT_14075f804;
      local_338 = DAT_14075f6dc;
      local_330 = 1.0 / *pfVar9;
      local_340 = CONCAT44(0x41a00000,DAT_14075f6ec);
      local_334 = DAT_1419d5abc;
      local_32c = DAT_140829598;
      uStack_320 = *(undefined8 *)(DAT_14080b510 + 0x3568);
      local_318 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      local_328 = CONCAT44(DAT_14075eb8c,0x43fa0000);
      uStack_310 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      FUN_14001bff0(&local_228,&DAT_1419d5280);
      local_2e8 = local_208;
      uStack_2e0 = uStack_200;
      local_2d8 = CONCAT44(uStack_1f4,local_1f8);
      uStack_2d0 = CONCAT44(uStack_1ec,uStack_1f0);
      local_308 = CONCAT44(uStack_224,local_228);
      uStack_300 = CONCAT44(uStack_21c,uStack_220);
      local_2f8 = local_218;
      uStack_2f0 = uStack_210;
      FUN_14001bff0(&local_228,&DAT_1419d4f40);
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      local_2c8 = CONCAT44(uStack_224,local_228);
      uStack_2c0 = CONCAT44(uStack_21c,uStack_220);
      local_2b8 = local_218;
      uStack_2b0 = uStack_210;
      local_2a8 = local_208;
      uStack_2a0 = uStack_200;
      local_298 = local_1f8;
      uStack_294 = uStack_1f4;
      uStack_290 = uStack_1f0;
      uStack_28c = uStack_1ec;
      if (*piVar6 == 2) {
        FUN_14001bff0(&local_228,&DAT_1419d4fc0);
        local_268 = local_208;
        uStack_260 = uStack_200;
        local_258 = local_1f8;
        uStack_254 = uStack_1f4;
        uStack_250 = uStack_1f0;
        uStack_24c = uStack_1ec;
        local_288 = local_228;
        uStack_284 = uStack_224;
        uStack_280 = uStack_220;
        uStack_27c = uStack_21c;
        local_278 = local_218;
        uStack_270 = uStack_210;
      }
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      if (*piVar6 == 3) {
        FUN_14001bff0(&local_228,&DAT_1419d4f80);
        local_268 = local_208;
        uStack_260 = uStack_200;
        local_258 = local_1f8;
        uStack_254 = uStack_1f4;
        uStack_250 = uStack_1f0;
        uStack_24c = uStack_1ec;
        local_288 = local_228;
        uStack_284 = uStack_224;
        uStack_280 = uStack_220;
        uStack_27c = uStack_21c;
        local_278 = local_218;
        uStack_270 = uStack_210;
      }
      FUN_14001c120();
      (*DAT_1408026a0)(*puVar8);
      FUN_140496f00(param_1);
    }
    else {
      fVar15 = DAT_1419f0234 * DAT_1419f0234 * DAT_1419f02d4 * DAT_1419f02d4;
      fVar16 = fVar15 * _DAT_140eaf3f4;
      fVar19 = fVar15 * _DAT_140eaf3f8;
      fVar22 = fVar15 * _DAT_140eaf3fc;
      fVar23 = fVar15 * _DAT_140eaf400;
      if ((DAT_1419f02b8 & 3) == 0) {
LAB_1404a66af:
        uVar20 = SUB84(local_380,0);
        uVar21 = (undefined4)((ulonglong)local_380 >> 0x20);
        uVar17 = SUB84(local_388,0);
        uVar18 = (undefined4)((ulonglong)local_388 >> 0x20);
      }
      else {
        if ((DAT_1419f0358 & 3) != 0) {
          if (DAT_1419efcb0 == (char *)0x0) {
            cVar5 = DAT_1419efcb8;
          }
          else {
            cVar5 = *DAT_1419efcb0;
          }
          if ((cVar5 == '\0') && (cVar5 = FUN_1405d2f90(&DAT_1407f63f0), cVar5 != '\0')) {
            local_378 = DAT_14080b5b0 * DAT_14075f7f0;
            local_374 = DAT_1407611f4;
            local_368 = DAT_14075f6dc;
            local_35c = uStack_23c;
            local_370 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
            local_36c = 0x3f800000;
            local_364 = 1.0 / (DAT_14075f6dc - 1.0);
            local_348 = (float)local_388;
            local_344 = (float)local_380;
            local_340 = CONCAT44((float)DAT_1419efb00,(float)(double)CONCAT44(uVar27,uVar26));
            local_338 = (float)dVar1;
            local_334 = (float)(double)CONCAT44(uVar25,uVar24);
            local_330 = (float)dVar2;
            local_328 = *(undefined8 *)(DAT_14080b510 + 0x3570);
            local_360 = DAT_1419d5abc;
            local_358 = CONCAT44(fVar19,fVar16);
            uStack_350 = CONCAT44(fVar23,fVar22);
            uStack_320 = CONCAT44(*(float *)(DAT_14080b510 + 0x357c) /
                                  *(float *)(DAT_14080b510 + 0x356c),
                                  *(float *)(DAT_14080b510 + 0x3578) /
                                  *(float *)(DAT_14080b510 + 0x3568));
            local_32c = fVar15;
            FUN_14001bff0(&local_228,&DAT_1419d4f40);
            local_2f8 = local_208;
            uStack_2f0 = uStack_200;
            local_2e8 = CONCAT44(uStack_1f4,local_1f8);
            uStack_2e0 = CONCAT44(uStack_1ec,uStack_1f0);
            local_318 = CONCAT44(uStack_224,local_228);
            uStack_310 = CONCAT44(uStack_21c,uStack_220);
            local_308 = local_218;
            uStack_300 = uStack_210;
            FUN_14001bff0(&local_228,&DAT_1419d5280);
            local_2b8 = local_208;
            uStack_2b0 = uStack_200;
            local_2a8 = CONCAT44(uStack_1f4,local_1f8);
            uStack_2a0 = CONCAT44(uStack_1ec,uStack_1f0);
            local_2d8 = CONCAT44(uStack_224,local_228);
            uStack_2d0 = CONCAT44(uStack_21c,uStack_220);
            local_2c8 = local_218;
            uStack_2c0 = uStack_210;
            FUN_14001c090();
            (*DAT_1408026a0)(DAT_1407f63b0);
            FUN_140496f00(param_1);
            FUN_1402d3300(&DAT_1407f63b0);
          }
        }
        if (((DAT_1419f02b8 & 3) == 0) || ((DAT_1419f0358 & 3) == 0)) goto LAB_1404a66af;
        if (DAT_1419efcb0 == (char *)0x0) {
          cVar5 = DAT_1419efcb8;
        }
        else {
          cVar5 = *DAT_1419efcb0;
        }
        if ((cVar5 != '\0') || (cVar5 = FUN_1405d2f90(&DAT_1407f6500), cVar5 == '\0'))
        goto LAB_1404a66af;
        local_378 = DAT_14080b5b0 * DAT_14075f7f0;
        local_374 = DAT_1407611f4;
        local_368 = DAT_14075f6dc;
        uVar17 = SUB84(local_388,0);
        uVar18 = (undefined4)((ulonglong)local_388 >> 0x20);
        local_370 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
        local_35c = uStack_23c;
        local_36c = 0x3f800000;
        local_364 = 1.0 / (DAT_14075f6dc - 1.0);
        local_358 = CONCAT44(fVar19,fVar16);
        uVar20 = SUB84(local_380,0);
        uVar21 = (undefined4)((ulonglong)local_380 >> 0x20);
        local_348 = (float)local_388;
        local_344 = (float)local_380;
        local_338 = (float)dVar1;
        local_340 = CONCAT44((float)DAT_1419efb00,(float)(double)CONCAT44(uVar27,uVar26));
        local_330 = (float)dVar2;
        local_334 = (float)(double)CONCAT44(uVar25,uVar24);
        local_328 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        uStack_320 = *(undefined8 *)(DAT_14080b510 + 0x3578);
        local_360 = DAT_1419d5abc;
        uStack_350 = CONCAT44(fVar23,fVar22);
        local_32c = fVar15;
        FUN_14001bff0(&local_228,&DAT_1419d4f40);
        local_2e8 = local_208;
        uStack_2e0 = uStack_200;
        local_2d8 = CONCAT44(uStack_1f4,local_1f8);
        uStack_2d0 = CONCAT44(uStack_1ec,uStack_1f0);
        local_308 = CONCAT44(uStack_224,local_228);
        uStack_300 = CONCAT44(uStack_21c,uStack_220);
        local_2f8 = local_218;
        uStack_2f0 = uStack_210;
        FUN_14001bff0(&local_228,&DAT_1419d5280);
        local_2a8 = local_208;
        uStack_2a0 = uStack_200;
        local_298 = local_1f8;
        uStack_294 = uStack_1f4;
        uStack_290 = uStack_1f0;
        uStack_28c = uStack_1ec;
        local_2c8 = CONCAT44(uStack_224,local_228);
        uStack_2c0 = CONCAT44(uStack_21c,uStack_220);
        local_2b8 = local_218;
        uStack_2b0 = uStack_210;
        FUN_14001bff0(&local_228,&DAT_1419d5340);
        local_268 = local_208;
        uStack_260 = uStack_200;
        local_288 = local_228;
        uStack_284 = uStack_224;
        uStack_280 = uStack_220;
        uStack_27c = uStack_21c;
        local_278 = local_218;
        uStack_270 = uStack_210;
        local_258 = local_1f8;
        uStack_254 = uStack_1f4;
        uStack_250 = uStack_1f0;
        uStack_24c = uStack_1ec;
        uStack_310 = CONCAT44(uStack_23c,local_240);
        local_318 = CONCAT44(DAT_1419f0378 * _DAT_1419f0380,DAT_1419f0378);
        FUN_14001c120(DAT_1419f0378 * _DAT_1419f0380,&local_378);
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419f8484);
        (*DAT_1408026a0)(DAT_1407f64c0);
        FUN_140496f00(param_1);
        FUN_1402d3300(&DAT_1407f64c0);
      }
      cVar5 = FUN_1405d2f90(&DAT_1407f62e0);
      if (cVar5 == '\0') goto LAB_1404a6c90;
      local_378 = DAT_14080b5b0 * DAT_14075f7f0;
      local_374 = DAT_14075f7f4;
      local_370 = DAT_14075f6ec;
      local_368 = DAT_14075f6dc;
      local_35c = uStack_23c;
      local_360 = DAT_1419d5abc;
      local_36c = 0x41a00000;
      local_364 = 1.0 / (DAT_14075f6dc - 1.0);
      local_344 = *(float *)(DAT_14080b510 + 0x356c);
      local_358 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      uStack_350 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      local_348 = *(float *)(DAT_14080b510 + 0x3568);
      local_340 = CONCAT44(uStack_23c,local_240);
      local_338 = (float)(double)CONCAT44(uVar18,uVar17);
      local_334 = (float)(double)CONCAT44(uVar21,uVar20);
      local_32c = (float)DAT_1419efb00;
      local_330 = (float)(double)CONCAT44(uVar27,uVar26);
      local_1e8 = _DAT_1419d4f40;
      uStack_1e0 = uRam00000001419d4f48;
      local_1d8 = _DAT_1419d4f50;
      uStack_1d0 = uRam00000001419d4f58;
      local_1c8 = _DAT_1419d4f60;
      uStack_1c0 = uRam00000001419d4f68;
      local_1b8 = _DAT_1419d4f70;
      uStack_1b0 = uRam00000001419d4f78;
      local_328 = _DAT_1419d4f40;
      uStack_320 = uRam00000001419d4f48;
      local_308 = _DAT_1419d4f60;
      uStack_300 = uRam00000001419d4f68;
      local_1a8 = _DAT_1419d5280;
      uStack_1a0 = uRam00000001419d5288;
      local_198 = _DAT_1419d5290;
      uStack_190 = uRam00000001419d5298;
      local_188 = _DAT_1419d52a0;
      uStack_180 = uRam00000001419d52a8;
      local_318 = _DAT_1419d4f50;
      uStack_310 = uRam00000001419d4f58;
      local_178 = _DAT_1419d52b0;
      uStack_170 = uRam00000001419d52b8;
      local_2f8 = _DAT_1419d4f70;
      uStack_2f0 = uRam00000001419d4f78;
      local_2e8 = _DAT_1419d5280;
      uStack_2e0 = uRam00000001419d5288;
      local_2d8 = _DAT_1419d5290;
      uStack_2d0 = uRam00000001419d5298;
      local_2c8 = _DAT_1419d52a0;
      uStack_2c0 = uRam00000001419d52a8;
      local_2b8 = _DAT_1419d52b0;
      uStack_2b0 = uRam00000001419d52b8;
      FUN_14001c1b0();
      (*DAT_1408026a0)(DAT_1407f62a0);
      FUN_140496f00(param_1);
      puVar8 = &DAT_1407f62a0;
    }
    FUN_1402d3300(puVar8);
  }
LAB_1404a6c90:
  if (0 < *(int *)(param_1 + 0x188)) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      if ((*piVar6 == 0) && (cVar5 = FUN_1405d2f90(&DAT_1407f5fb0), cVar5 != '\0')) {
        local_348 = DAT_14080b5a8 * DAT_14075f7f0;
        pfVar9 = (float *)&DAT_1419bc958;
        if (DAT_1419bc950 != (float *)0x0) {
          pfVar9 = DAT_1419bc950;
        }
        local_344 = DAT_14075f800;
        local_338 = DAT_14075f6e0;
        local_330 = 1.0 / *pfVar9;
        local_340 = CONCAT44(0x41a00000,DAT_14075f6ec);
        local_334 = DAT_1419d5abc;
        local_32c = DAT_140829598;
        uStack_320 = *(undefined8 *)(DAT_14080b510 + 0x3568);
        local_318 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        local_328 = CONCAT44(DAT_14075eb8c,0x43fa0000);
        uStack_310 = *(undefined8 *)(DAT_14080b510 + 0x3578);
        FUN_14001bff0(&local_228,&DAT_1419d5280);
        local_2e8 = local_208;
        uStack_2e0 = uStack_200;
        local_2d8 = CONCAT44(uStack_1f4,local_1f8);
        uStack_2d0 = CONCAT44(uStack_1ec,uStack_1f0);
        local_308 = CONCAT44(uStack_224,local_228);
        uStack_300 = CONCAT44(uStack_21c,uStack_220);
        local_2f8 = local_218;
        uStack_2f0 = uStack_210;
        FUN_14001bff0(&local_228,&DAT_1419d4f40);
        local_2a8 = local_208;
        uStack_2a0 = uStack_200;
        local_298 = local_1f8;
        uStack_294 = uStack_1f4;
        uStack_290 = uStack_1f0;
        uStack_28c = uStack_1ec;
        local_2c8 = CONCAT44(uStack_224,local_228);
        uStack_2c0 = CONCAT44(uStack_21c,uStack_220);
        local_2b8 = local_218;
        uStack_2b0 = uStack_210;
        FUN_14001c250();
        (*DAT_1408026a0)(DAT_1407f5f70);
        FUN_140496e30(param_1);
        FUN_1402d3300(&DAT_1407f5f70);
      }
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      if ((*piVar6 == 1) || (DAT_140807c3c != '\0')) {
        puVar11 = &DAT_1407f6080;
      }
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      if ((*piVar6 == 0) || (cVar5 = FUN_1405d2f90(puVar11 + 0x10), cVar5 == '\0'))
      goto LAB_1404a7795;
      local_348 = DAT_14080b5a8 * DAT_14075f7f0;
      pfVar9 = (float *)&DAT_1419bc958;
      if (DAT_1419bc950 != (float *)0x0) {
        pfVar9 = DAT_1419bc950;
      }
      local_330 = 1.0 / *pfVar9;
      local_344 = DAT_14075f800;
      local_338 = DAT_14075f6e0;
      local_340 = CONCAT44(0x41a00000,DAT_14075f6ec);
      local_32c = DAT_140829598;
      uStack_320 = *(undefined8 *)(DAT_14080b510 + 0x3568);
      local_318 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      local_334 = DAT_1419d5abc;
      local_328 = CONCAT44(DAT_14075eb8c,0x43fa0000);
      uStack_310 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      FUN_14001bff0(&local_228,&DAT_1419d5280);
      local_2e8 = local_208;
      uStack_2e0 = uStack_200;
      local_2d8 = CONCAT44(uStack_1f4,local_1f8);
      uStack_2d0 = CONCAT44(uStack_1ec,uStack_1f0);
      local_308 = CONCAT44(uStack_224,local_228);
      uStack_300 = CONCAT44(uStack_21c,uStack_220);
      local_2f8 = local_218;
      uStack_2f0 = uStack_210;
      FUN_14001bff0(&local_228,&DAT_1419d4f40);
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      local_2c8 = CONCAT44(uStack_224,local_228);
      uStack_2c0 = CONCAT44(uStack_21c,uStack_220);
      local_2b8 = local_218;
      uStack_2b0 = uStack_210;
      local_2a8 = local_208;
      uStack_2a0 = uStack_200;
      local_298 = local_1f8;
      uStack_294 = uStack_1f4;
      uStack_290 = uStack_1f0;
      uStack_28c = uStack_1ec;
      if (*piVar6 == 2) {
        FUN_14001bff0(&local_228,&DAT_1419d4fc0);
        local_268 = local_208;
        uStack_260 = uStack_200;
        local_258 = local_1f8;
        uStack_254 = uStack_1f4;
        uStack_250 = uStack_1f0;
        uStack_24c = uStack_1ec;
        local_288 = local_228;
        uStack_284 = uStack_224;
        uStack_280 = uStack_220;
        uStack_27c = uStack_21c;
        local_278 = local_218;
        uStack_270 = uStack_210;
      }
      piVar6 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar6 = DAT_1419fa0e0;
      }
      if (*piVar6 == 3) {
        FUN_14001bff0(&local_228,&DAT_1419d4f80);
        local_268 = local_208;
        uStack_260 = uStack_200;
        local_258 = local_1f8;
        uStack_254 = uStack_1f4;
        uStack_250 = uStack_1f0;
        uStack_24c = uStack_1ec;
        local_288 = local_228;
        uStack_284 = uStack_224;
        uStack_280 = uStack_220;
        uStack_27c = uStack_21c;
        local_278 = local_218;
        uStack_270 = uStack_210;
      }
      FUN_14001c120();
      (*DAT_1408026a0)(*puVar11);
      FUN_140496e30(param_1);
    }
    else {
      fVar15 = DAT_1419f0234 * DAT_1419f0234 * DAT_1419f02d4 * DAT_1419f02d4;
      fVar16 = fVar15 * _DAT_140eaf404;
      fVar19 = fVar15 * _DAT_140eaf408;
      fVar22 = fVar15 * _DAT_140eaf40c;
      fVar23 = fVar15 * _DAT_140eaf410;
      if ((DAT_1419f02b8 & 3) == 0) {
LAB_1404a71cf:
        uVar20 = SUB84(local_380,0);
        uVar21 = (undefined4)((ulonglong)local_380 >> 0x20);
        uVar17 = SUB84(local_388,0);
        uVar18 = (undefined4)((ulonglong)local_388 >> 0x20);
      }
      else {
        if ((DAT_1419f0358 & 3) != 0) {
          if (DAT_1419efcb0 == (char *)0x0) {
            cVar5 = DAT_1419efcb8;
          }
          else {
            cVar5 = *DAT_1419efcb0;
          }
          if ((cVar5 == '\0') && (cVar5 = FUN_1405d2f90(&DAT_1407f63f0), cVar5 != '\0')) {
            local_378 = DAT_14080b5a8 * DAT_14075f7f0;
            local_374 = DAT_1407611f4;
            local_368 = DAT_14075f6e0;
            local_35c = uStack_23c;
            local_370 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
            local_36c = 0x3f800000;
            local_364 = 1.0 / (DAT_14075f6e0 - 1.0);
            local_348 = (float)local_388;
            local_344 = (float)local_380;
            local_340 = CONCAT44((float)DAT_1419efb00,(float)(double)CONCAT44(uVar27,uVar26));
            local_338 = (float)dVar1;
            local_334 = (float)(double)CONCAT44(uVar25,uVar24);
            local_330 = (float)dVar2;
            local_328 = *(undefined8 *)(DAT_14080b510 + 0x3570);
            local_360 = DAT_1419d5abc;
            local_358 = CONCAT44(fVar19,fVar16);
            uStack_350 = CONCAT44(fVar23,fVar22);
            uStack_320 = CONCAT44(*(float *)(DAT_14080b510 + 0x357c) /
                                  *(float *)(DAT_14080b510 + 0x356c),
                                  *(float *)(DAT_14080b510 + 0x3578) /
                                  *(float *)(DAT_14080b510 + 0x3568));
            local_32c = fVar15;
            FUN_14001bff0(&local_228,&DAT_1419d4f40);
            local_2f8 = local_208;
            uStack_2f0 = uStack_200;
            local_2e8 = CONCAT44(uStack_1f4,local_1f8);
            uStack_2e0 = CONCAT44(uStack_1ec,uStack_1f0);
            local_318 = CONCAT44(uStack_224,local_228);
            uStack_310 = CONCAT44(uStack_21c,uStack_220);
            local_308 = local_218;
            uStack_300 = uStack_210;
            FUN_14001bff0(&local_228,&DAT_1419d5280);
            local_2b8 = local_208;
            uStack_2b0 = uStack_200;
            local_2a8 = CONCAT44(uStack_1f4,local_1f8);
            uStack_2a0 = CONCAT44(uStack_1ec,uStack_1f0);
            local_2d8 = CONCAT44(uStack_224,local_228);
            uStack_2d0 = CONCAT44(uStack_21c,uStack_220);
            local_2c8 = local_218;
            uStack_2c0 = uStack_210;
            FUN_14001c090();
            (*DAT_1408026a0)(DAT_1407f63b0);
            FUN_140496e30(param_1);
            FUN_1402d3300(&DAT_1407f63b0);
          }
        }
        if (((DAT_1419f02b8 & 3) == 0) || ((DAT_1419f0358 & 3) == 0)) goto LAB_1404a71cf;
        if (DAT_1419efcb0 == (char *)0x0) {
          cVar5 = DAT_1419efcb8;
        }
        else {
          cVar5 = *DAT_1419efcb0;
        }
        if ((cVar5 != '\0') || (cVar5 = FUN_1405d2f90(&DAT_1407f6500), cVar5 == '\0'))
        goto LAB_1404a71cf;
        local_378 = DAT_14080b5a8 * DAT_14075f7f0;
        local_374 = DAT_1407611f4;
        local_368 = DAT_14075f6e0;
        uVar17 = SUB84(local_388,0);
        uVar18 = (undefined4)((ulonglong)local_388 >> 0x20);
        local_370 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
        local_35c = uStack_23c;
        local_36c = 0x3f800000;
        local_364 = 1.0 / (DAT_14075f6e0 - 1.0);
        local_358 = CONCAT44(fVar19,fVar16);
        uVar20 = SUB84(local_380,0);
        uVar21 = (undefined4)((ulonglong)local_380 >> 0x20);
        local_348 = (float)local_388;
        local_344 = (float)local_380;
        local_338 = (float)dVar1;
        local_340 = CONCAT44((float)DAT_1419efb00,(float)(double)CONCAT44(uVar27,uVar26));
        local_330 = (float)dVar2;
        local_334 = (float)(double)CONCAT44(uVar25,uVar24);
        local_328 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        uStack_320 = *(undefined8 *)(DAT_14080b510 + 0x3578);
        local_360 = DAT_1419d5abc;
        uStack_350 = CONCAT44(fVar23,fVar22);
        local_32c = fVar15;
        FUN_14001bff0(&local_228,&DAT_1419d4f40);
        local_2e8 = local_208;
        uStack_2e0 = uStack_200;
        local_2d8 = CONCAT44(uStack_1f4,local_1f8);
        uStack_2d0 = CONCAT44(uStack_1ec,uStack_1f0);
        local_308 = CONCAT44(uStack_224,local_228);
        uStack_300 = CONCAT44(uStack_21c,uStack_220);
        local_2f8 = local_218;
        uStack_2f0 = uStack_210;
        FUN_14001bff0(&local_228,&DAT_1419d5280);
        local_2a8 = local_208;
        uStack_2a0 = uStack_200;
        local_298 = local_1f8;
        uStack_294 = uStack_1f4;
        uStack_290 = uStack_1f0;
        uStack_28c = uStack_1ec;
        local_2c8 = CONCAT44(uStack_224,local_228);
        uStack_2c0 = CONCAT44(uStack_21c,uStack_220);
        local_2b8 = local_218;
        uStack_2b0 = uStack_210;
        FUN_14001bff0(&local_228,&DAT_1419d5340);
        local_268 = local_208;
        uStack_260 = uStack_200;
        local_288 = local_228;
        uStack_284 = uStack_224;
        uStack_280 = uStack_220;
        uStack_27c = uStack_21c;
        local_278 = local_218;
        uStack_270 = uStack_210;
        local_258 = local_1f8;
        uStack_254 = uStack_1f4;
        uStack_250 = uStack_1f0;
        uStack_24c = uStack_1ec;
        uStack_310 = CONCAT44(uStack_23c,local_240);
        local_318 = CONCAT44(DAT_1419f037c * _DAT_1419f0380,DAT_1419f037c);
        FUN_14001c120(DAT_1419f037c * _DAT_1419f0380,&local_378);
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419f8534);
        (*DAT_1408026a0)(DAT_1407f64c0);
        FUN_140496e30(param_1);
        FUN_1402d3300(&DAT_1407f64c0);
      }
      cVar5 = FUN_1405d2f90(&DAT_1407f62e0);
      if (cVar5 == '\0') goto LAB_1404a7795;
      local_378 = DAT_14080b5a8 * DAT_14075f7f0;
      local_374 = DAT_14075f7f4;
      local_370 = DAT_14075f6ec;
      local_368 = DAT_14075f6e0;
      local_35c = uStack_23c;
      local_360 = DAT_1419d5abc;
      local_36c = 0x41a00000;
      local_364 = 1.0 / (DAT_14075f6e0 - 1.0);
      local_358 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      uStack_350 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      local_344 = *(float *)(DAT_14080b510 + 0x356c);
      local_348 = *(float *)(DAT_14080b510 + 0x3568);
      local_340 = CONCAT44(uStack_23c,local_240);
      local_338 = (float)(double)CONCAT44(uVar18,uVar17);
      local_334 = (float)(double)CONCAT44(uVar21,uVar20);
      local_32c = (float)DAT_1419efb00;
      local_330 = (float)(double)CONCAT44(uVar27,uVar26);
      local_168 = _DAT_1419d4f40;
      uStack_160 = uRam00000001419d4f48;
      local_158 = _DAT_1419d4f50;
      uStack_150 = uRam00000001419d4f58;
      local_148 = _DAT_1419d4f60;
      uStack_140 = uRam00000001419d4f68;
      local_138 = _DAT_1419d4f70;
      uStack_130 = uRam00000001419d4f78;
      local_328 = _DAT_1419d4f40;
      uStack_320 = uRam00000001419d4f48;
      local_308 = _DAT_1419d4f60;
      uStack_300 = uRam00000001419d4f68;
      local_128 = _DAT_1419d5280;
      uStack_120 = uRam00000001419d5288;
      local_118 = _DAT_1419d5290;
      uStack_110 = uRam00000001419d5298;
      local_108 = _DAT_1419d52a0;
      uStack_100 = uRam00000001419d52a8;
      local_318 = _DAT_1419d4f50;
      uStack_310 = uRam00000001419d4f58;
      local_f8 = _DAT_1419d52b0;
      uStack_f0 = uRam00000001419d52b8;
      local_2f8 = _DAT_1419d4f70;
      uStack_2f0 = uRam00000001419d4f78;
      local_2e8 = _DAT_1419d5280;
      uStack_2e0 = uRam00000001419d5288;
      local_2d8 = _DAT_1419d5290;
      uStack_2d0 = uRam00000001419d5298;
      local_2c8 = _DAT_1419d52a0;
      uStack_2c0 = uRam00000001419d52a8;
      local_2b8 = _DAT_1419d52b0;
      uStack_2b0 = uRam00000001419d52b8;
      FUN_14001c1b0();
      (*DAT_1408026a0)(DAT_1407f62a0);
      FUN_140496e30(param_1);
      puVar11 = &DAT_1407f62a0;
    }
    FUN_1402d3300(puVar11);
  }
LAB_1404a7795:
  piVar6 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar3 = *piVar6;
  if (iVar3 == 0) {
    lVar10 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) goto LAB_1404a785e;
    lVar10 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar10 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_1404a785e:
  FUN_1401e3e70(&PTR_s_RenderSysModelTime_140799540);
  DAT_1407faeb8 = DAT_1407faeb8 + *(int *)(param_1 + 0x158);
  DAT_1407faea8 = DAT_1407faea8 + *(int *)(param_1 + 0x188);
  DAT_1407faea0 = DAT_1407faea0 + 1;
  FUN_14030fb00(L"seGalSysModel::Draw");
  return;
}



/* 1404a78c0  FUN_1404a78c0  size=2283 */

/* [analysis] engine; 2283 bytes, 496 instrs, 21 branches; callers: 3, callees: 3 */

void FUN_1404a78c0(undefined8 *param_1,undefined4 *param_2,longlong param_3,longlong *param_4,
                  undefined8 *param_5)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  double dVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  double dVar23;
  double dVar24;
  uint uVar25;
  double dVar26;
  double dVar27;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  double local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  double local_148;
  longlong local_138;
  ulonglong local_130;
  longlong local_128;
  ulonglong local_120;
  longlong local_118;
  ulonglong local_110;
  undefined1 local_108 [224];
  
  param_1[0xc] = param_3;
  param_1[0xd] = param_5[0xd];
  param_1[0xe] = 0;
  param_1[0xf] = param_3;
  uVar9 = param_5[1];
  *param_1 = *param_5;
  param_1[1] = uVar9;
  uVar9 = param_5[3];
  param_1[2] = param_5[2];
  param_1[3] = uVar9;
  uVar9 = param_5[5];
  param_1[4] = param_5[4];
  param_1[5] = uVar9;
  uVar6 = param_2[1];
  uVar9 = *(undefined8 *)(param_2 + 2);
  uVar7 = param_2[4];
  uVar8 = param_2[5];
  *(undefined4 *)(param_1 + 6) = *param_2;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar6;
  param_1[7] = uVar9;
  *(undefined4 *)(param_1 + 8) = uVar7;
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar8;
  param_1[9] = 0xffffffffffffffff;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xb] = 0xffffffffffffffff;
  dVar26 = (double)*(float *)(param_3 + 0xc);
  dVar23 = (double)*(float *)(param_3 + 8);
  dVar27 = (double)param_5[0x20];
  dVar2 = (double)param_5[0x23];
  dVar24 = (double)param_5[0x24];
  dVar12 = (double)*(float *)(param_3 + 0x10);
  dVar3 = (double)param_5[0x26];
  dVar4 = (double)param_5[0x21];
  dVar5 = (double)param_5[0x27];
  FUN_140440660(&local_118,
                SUB84(dVar26 * (double)param_5[0x22] + dVar23 * (double)param_5[0x1f] +
                      dVar12 * (double)param_5[0x25],0));
  FUN_140440660(&local_128,SUB84(dVar26 * dVar2 + dVar23 * dVar27 + dVar12 * dVar3,0));
  FUN_140440660(&local_138,SUB84(dVar26 * dVar24 + dVar23 * dVar4 + dVar12 * dVar5,0));
  uVar18 = param_5[0x15] + local_130;
  lVar10 = param_5[0x14];
  lVar15 = param_5[0x13];
  lVar11 = param_5[0x12];
  uVar22 = param_5[0x11] + local_110;
  lVar13 = local_118 + param_5[0x10] + 1;
  if (local_110 <= uVar22) {
    lVar13 = local_118 + param_5[0x10];
  }
  param_1[0x10] = lVar13;
  lVar13 = local_128 + lVar11 + 1;
  if (local_120 <= lVar15 + local_120) {
    lVar13 = local_128 + lVar11;
  }
  param_1[0x11] = uVar22;
  param_1[0x12] = lVar13;
  param_1[0x13] = lVar15 + local_120;
  lVar15 = local_138 + lVar10 + 1;
  if (local_130 <= uVar18) {
    lVar15 = local_138 + lVar10;
  }
  param_1[0x14] = lVar15;
  param_1[0x15] = uVar18;
  uVar19 = uVar18 - param_4[5];
  uVar17 = (lVar15 - param_4[4]) - 1;
  if (uVar19 <= uVar18) {
    uVar17 = lVar15 - param_4[4];
  }
  uVar20 = param_1[0x13] - param_4[3];
  uVar18 = (lVar13 - param_4[2]) - 1;
  if (uVar20 <= (ulonglong)param_1[0x13]) {
    uVar18 = lVar13 - param_4[2];
  }
  uVar16 = uVar22 - param_4[1];
  uVar21 = (param_1[0x10] - *param_4) - 1;
  if (uVar16 <= uVar22) {
    uVar21 = param_1[0x10] - *param_4;
  }
  uVar22 = uVar17;
  if (0x7fffffffffffffff < uVar17) {
    uVar19 = -uVar19;
    uVar22 = ~uVar17;
    if (uVar19 == 0) {
      uVar22 = uVar22 + 1;
    }
  }
  dVar27 = (double)(uVar19 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar19 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar22 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar22 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar17) {
    dVar27 = -dVar27;
  }
  uVar22 = uVar18;
  if (0x7fffffffffffffff < uVar18) {
    uVar20 = -uVar20;
    uVar22 = ~uVar18;
    if (uVar20 == 0) {
      uVar22 = uVar22 + 1;
    }
  }
  dVar2 = (double)(uVar20 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar20 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar22 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar22 >> 0x20) * 65536.0;
  uVar25 = (uint)((ulonglong)dVar2 >> 0x20);
  if (0x7fffffffffffffff < uVar18) {
    uVar25 = uVar25 ^ 0x80000000;
  }
  uVar18 = uVar21;
  if (0x7fffffffffffffff < uVar21) {
    uVar16 = -uVar16;
    uVar18 = ~uVar21;
    if (uVar16 == 0) {
      uVar18 = uVar18 + 1;
    }
  }
  dVar24 = (double)(uVar16 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar16 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar18 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar18 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar21) {
    dVar24 = -dVar24;
  }
  param_1[0x16] = dVar24;
  param_1[0x17] = CONCAT44(uVar25,SUB84(dVar2,0));
  param_1[0x18] = dVar27;
  FUN_1400477f0(param_3 + 0x14,&local_188);
  param_1[0x31] = (double)(float)local_188;
  param_1[0x32] = (double)local_188._4_4_;
  param_1[0x33] = (double)(float)local_180;
  param_1[0x34] = (double)local_180._4_4_;
  param_1[0x35] = (double)(float)local_178;
  param_1[0x36] = (double)local_178._4_4_;
  param_1[0x37] = (double)(float)uStack_170;
  param_1[0x38] = (double)uStack_170._4_4_;
  local_180 = 0;
  param_1[0x39] = (double)local_168._0_4_;
  local_188 = (double)*(float *)(param_3 + 0x34);
  local_160 = 0;
  param_1[0x46] = local_188;
  local_178 = 0;
  uStack_170 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_168 = local_188;
  local_148 = local_188;
  puVar14 = (undefined8 *)FUN_140022320(local_108,&local_188);
  pdVar1 = (double *)(param_1 + 0x28);
  uVar9 = puVar14[1];
  param_1[0x1f] = *puVar14;
  param_1[0x20] = uVar9;
  uVar9 = puVar14[3];
  param_1[0x21] = puVar14[2];
  param_1[0x22] = uVar9;
  uVar9 = puVar14[5];
  param_1[0x23] = puVar14[4];
  param_1[0x24] = uVar9;
  uVar9 = puVar14[7];
  param_1[0x25] = puVar14[6];
  param_1[0x26] = uVar9;
  param_1[0x27] = puVar14[8];
  *pdVar1 = (double)param_1[0x1f];
  param_1[0x29] = param_1[0x22];
  param_1[0x2a] = param_1[0x25];
  param_1[0x2b] = param_1[0x20];
  param_1[0x2c] = param_1[0x23];
  param_1[0x2d] = param_1[0x26];
  param_1[0x2e] = param_1[0x21];
  param_1[0x2f] = param_1[0x24];
  param_1[0x30] = param_1[0x27];
  dVar27 = (double)param_1[0x18];
  dVar2 = (double)param_1[0x16];
  dVar24 = (double)param_1[0x17];
  param_1[0x1c] =
       -(dVar2 * *pdVar1 + (double)param_1[0x20] * dVar24 + (double)param_1[0x21] * dVar27);
  dVar3 = dVar24 * (double)param_1[0x2c] + dVar2 * (double)param_1[0x29] +
          dVar27 * (double)param_1[0x2f];
  dVar27 = dVar24 * (double)param_1[0x2d] + dVar2 * (double)param_1[0x2a] +
           dVar27 * (double)param_1[0x30];
  *(int *)(param_1 + 0x1d) = SUB84(dVar3,0);
  *(uint *)((longlong)param_1 + 0xec) = (uint)((ulonglong)dVar3 >> 0x20) ^ 0x80000000;
  *(int *)(param_1 + 0x1e) = SUB84(dVar27,0);
  *(uint *)((longlong)param_1 + 0xf4) = (uint)((ulonglong)dVar27 >> 0x20) ^ 0x80000000;
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    uVar22 = param_1[0x15] - DAT_1419efb48;
    uVar18 = (param_1[0x14] - DAT_1419efb40) - 1;
    if (uVar22 <= (ulonglong)param_1[0x15]) {
      uVar18 = param_1[0x14] - DAT_1419efb40;
    }
    uVar19 = param_1[0x13] - DAT_1419efb38;
    uVar17 = (param_1[0x12] - DAT_1419efb30) - 1;
    if (uVar19 <= (ulonglong)param_1[0x13]) {
      uVar17 = param_1[0x12] - DAT_1419efb30;
    }
    uVar21 = param_1[0x11] - DAT_1419efb28;
    uVar20 = (param_1[0x10] - DAT_1419efb20) - 1;
    if (uVar21 <= (ulonglong)param_1[0x11]) {
      uVar20 = param_1[0x10] - DAT_1419efb20;
    }
    uVar16 = uVar18;
    if (0x7fffffffffffffff < uVar18) {
      uVar22 = -uVar22;
      uVar16 = ~uVar18;
      if (uVar22 == 0) {
        uVar16 = uVar16 + 1;
      }
    }
    dVar27 = (double)(uVar22 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar22 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar16 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar16 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar18) {
      dVar27 = -dVar27;
    }
    uVar18 = uVar17;
    if (0x7fffffffffffffff < uVar17) {
      uVar19 = -uVar19;
      uVar18 = ~uVar17;
      if (uVar19 == 0) {
        uVar18 = uVar18 + 1;
      }
    }
    dVar2 = (double)(uVar19 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar19 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar18 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar18 >> 0x20) * 65536.0;
    uVar25 = (uint)((ulonglong)dVar2 >> 0x20);
    if (0x7fffffffffffffff < uVar17) {
      uVar25 = uVar25 ^ 0x80000000;
    }
    uVar18 = uVar20;
    if (0x7fffffffffffffff < uVar20) {
      uVar21 = -uVar21;
      uVar18 = ~uVar20;
      if (uVar21 == 0) {
        uVar18 = uVar18 + 1;
      }
    }
    dVar24 = (double)(uVar21 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar21 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar18 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar18 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar20) {
      dVar24 = -dVar24;
    }
    param_1[0x19] = dVar24;
    param_1[0x1a] = CONCAT44(uVar25,SUB84(dVar2,0));
    param_1[0x1b] = dVar27;
    puVar14 = (undefined8 *)FUN_140022320(local_108,param_5 + 0x1f,pdVar1);
    uVar9 = puVar14[1];
    param_1[0x3a] = *puVar14;
    param_1[0x3b] = uVar9;
    uVar9 = puVar14[3];
    param_1[0x3c] = puVar14[2];
    param_1[0x3d] = uVar9;
    uVar9 = puVar14[5];
    param_1[0x3e] = puVar14[4];
    param_1[0x3f] = uVar9;
    uVar9 = puVar14[7];
    param_1[0x40] = puVar14[6];
    param_1[0x41] = uVar9;
    param_1[0x42] = puVar14[8];
  }
  return;
}



/* 1404a81c0  FUN_1404a81c0  size=96 */

/* [analysis] engine; 96 bytes, 23 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1404a81c0(longlong param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  
  *(longlong *)(param_1 + 0x1a8) = param_2;
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x120) = 0;
  cVar1 = FUN_1404a1710(param_1,*(undefined4 *)(param_1 + 0x9c),param_2 + 0xe0,param_3 + 0x140);
  if (cVar1 == '\0') {
    return;
  }
  FUN_1404973e0(param_1,*(undefined4 *)(param_1 + 0x9c),param_3);
  return;
}



/* 1404a8250  FUN_1404a8250  size=2316 */

/* [analysis] engine; 2316 bytes, 494 instrs, 21 branches; callers: 3, callees: 3 */

void FUN_1404a8250(longlong param_1,undefined4 *param_2,longlong param_3,longlong *param_4)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  double dVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  double dVar22;
  double dVar23;
  uint uVar24;
  double dVar25;
  double dVar26;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  double local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  double local_198;
  longlong local_188;
  ulonglong local_180;
  longlong local_178;
  ulonglong local_170;
  longlong local_168;
  ulonglong local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined1 local_108 [224];
  
  local_158 = *(undefined8 *)(param_1 + 0xf8);
  uStack_150 = *(undefined8 *)(param_1 + 0x100);
  *(longlong *)(param_1 + 0x60) = param_3;
  local_148 = *(undefined8 *)(param_1 + 0x108);
  uStack_140 = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(longlong *)(param_1 + 0x78) = param_3;
  local_138 = *(undefined8 *)(param_1 + 0x118);
  uStack_130 = *(undefined8 *)(param_1 + 0x120);
  local_128 = *(undefined8 *)(param_1 + 0x128);
  uStack_120 = *(undefined8 *)(param_1 + 0x130);
  local_118 = *(undefined8 *)(param_1 + 0x138);
  uVar6 = param_2[1];
  uVar9 = *(undefined8 *)(param_2 + 2);
  uVar7 = param_2[4];
  uVar8 = param_2[5];
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x34) = uVar6;
  *(undefined8 *)(param_1 + 0x38) = uVar9;
  *(undefined4 *)(param_1 + 0x40) = uVar7;
  *(undefined4 *)(param_1 + 0x44) = uVar8;
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x58) = 0xffffffffffffffff;
  dVar25 = (double)*(float *)(param_3 + 0xc);
  dVar22 = (double)*(float *)(param_3 + 8);
  dVar26 = *(double *)(param_1 + 0x100);
  dVar2 = *(double *)(param_1 + 0x118);
  dVar23 = *(double *)(param_1 + 0x120);
  dVar10 = (double)*(float *)(param_3 + 0x10);
  dVar3 = *(double *)(param_1 + 0x130);
  dVar4 = *(double *)(param_1 + 0x108);
  dVar5 = *(double *)(param_1 + 0x138);
  FUN_140440660(&local_168,
                SUB84(dVar25 * *(double *)(param_1 + 0x110) + dVar22 * *(double *)(param_1 + 0xf8) +
                      dVar10 * *(double *)(param_1 + 0x128),0));
  FUN_140440660(&local_178,SUB84(dVar25 * dVar2 + dVar22 * dVar26 + dVar10 * dVar3,0));
  FUN_140440660(&local_188,SUB84(dVar25 * dVar23 + dVar22 * dVar4 + dVar10 * dVar5,0));
  uVar17 = *(longlong *)(param_1 + 0xa8) + local_180;
  local_188 = local_188 + *(longlong *)(param_1 + 0xa0);
  local_168 = local_168 + *(longlong *)(param_1 + 0x80);
  uVar20 = *(longlong *)(param_1 + 0x98) + local_170;
  local_178 = local_178 + *(longlong *)(param_1 + 0x90);
  uVar21 = *(longlong *)(param_1 + 0x88) + local_160;
  lVar11 = local_168 + 1;
  if (local_160 <= uVar21) {
    lVar11 = local_168;
  }
  *(longlong *)(param_1 + 0x80) = lVar11;
  lVar11 = local_178 + 1;
  if (local_170 <= uVar20) {
    lVar11 = local_178;
  }
  *(ulonglong *)(param_1 + 0x88) = uVar21;
  *(longlong *)(param_1 + 0x90) = lVar11;
  *(ulonglong *)(param_1 + 0x98) = uVar20;
  lVar15 = local_188 + 1;
  if (local_180 <= uVar17) {
    lVar15 = local_188;
  }
  *(longlong *)(param_1 + 0xa0) = lVar15;
  *(ulonglong *)(param_1 + 0xa8) = uVar17;
  uVar18 = uVar17 - param_4[5];
  uVar20 = (lVar15 - param_4[4]) - 1;
  if (uVar18 <= uVar17) {
    uVar20 = lVar15 - param_4[4];
  }
  uVar19 = *(ulonglong *)(param_1 + 0x98) - param_4[3];
  uVar17 = (lVar11 - param_4[2]) - 1;
  if (uVar19 <= *(ulonglong *)(param_1 + 0x98)) {
    uVar17 = lVar11 - param_4[2];
  }
  uVar12 = *(longlong *)(param_1 + 0x80) - *param_4;
  uVar16 = uVar21 - param_4[1];
  uVar14 = uVar12 - 1;
  if (uVar16 <= uVar21) {
    uVar14 = uVar12;
  }
  uVar21 = uVar20;
  if (0x7fffffffffffffff < uVar20) {
    uVar18 = -uVar18;
    uVar21 = ~uVar20;
    if (uVar18 == 0) {
      uVar21 = uVar21 + 1;
    }
  }
  dVar26 = (double)(uVar18 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar18 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar21 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar21 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar20) {
    dVar26 = -dVar26;
  }
  uVar20 = uVar17;
  if (0x7fffffffffffffff < uVar17) {
    uVar19 = -uVar19;
    uVar20 = ~uVar17;
    if (uVar19 == 0) {
      uVar20 = uVar20 + 1;
    }
  }
  dVar2 = (double)(uVar19 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar19 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar20 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar20 >> 0x20) * 65536.0;
  uVar24 = (uint)((ulonglong)dVar2 >> 0x20);
  if (0x7fffffffffffffff < uVar17) {
    uVar24 = uVar24 ^ 0x80000000;
  }
  uVar17 = uVar14;
  if (0x7fffffffffffffff < uVar14) {
    uVar16 = -uVar16;
    uVar17 = ~uVar14;
    if (uVar16 == 0) {
      uVar17 = uVar17 + 1;
    }
  }
  dVar23 = (double)(uVar16 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar16 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar17 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar17 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar14) {
    dVar23 = -dVar23;
  }
  *(double *)(param_1 + 0xb0) = dVar23;
  *(ulonglong *)(param_1 + 0xb8) = CONCAT44(uVar24,SUB84(dVar2,0));
  *(double *)(param_1 + 0xc0) = dVar26;
  FUN_1400477f0(param_3 + 0x14,&local_1d8);
  *(double *)(param_1 + 0x188) = (double)(float)local_1d8;
  *(double *)(param_1 + 400) = (double)local_1d8._4_4_;
  *(double *)(param_1 + 0x198) = (double)(float)local_1d0;
  *(double *)(param_1 + 0x1a0) = (double)local_1d0._4_4_;
  *(double *)(param_1 + 0x1a8) = (double)(float)local_1c8;
  *(double *)(param_1 + 0x1b0) = (double)local_1c8._4_4_;
  *(double *)(param_1 + 0x1b8) = (double)(float)uStack_1c0;
  *(double *)(param_1 + 0x1c0) = (double)uStack_1c0._4_4_;
  local_1d0 = 0;
  *(double *)(param_1 + 0x1c8) = (double)local_1b8._0_4_;
  local_1d8 = (double)*(float *)(param_3 + 0x34);
  local_1b0 = 0;
  *(double *)(param_1 + 0x230) = local_1d8;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  local_1b8 = local_1d8;
  local_198 = local_1d8;
  puVar13 = (undefined8 *)FUN_140022320(local_108,&local_1d8);
  pdVar1 = (double *)(param_1 + 0x140);
  uVar9 = puVar13[1];
  *(undefined8 *)(param_1 + 0xf8) = *puVar13;
  *(undefined8 *)(param_1 + 0x100) = uVar9;
  uVar9 = puVar13[3];
  *(undefined8 *)(param_1 + 0x108) = puVar13[2];
  *(undefined8 *)(param_1 + 0x110) = uVar9;
  uVar9 = puVar13[5];
  *(undefined8 *)(param_1 + 0x118) = puVar13[4];
  *(undefined8 *)(param_1 + 0x120) = uVar9;
  uVar9 = puVar13[7];
  *(undefined8 *)(param_1 + 0x128) = puVar13[6];
  *(undefined8 *)(param_1 + 0x130) = uVar9;
  *(undefined8 *)(param_1 + 0x138) = puVar13[8];
  *pdVar1 = *(double *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x128);
  *(double *)(param_1 + 0x158) = *(double *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x130);
  *(double *)(param_1 + 0x170) = *(double *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_1 + 0x138);
  dVar26 = *(double *)(param_1 + 0xc0);
  dVar2 = *(double *)(param_1 + 0xb0);
  dVar23 = *(double *)(param_1 + 0xb8);
  *(double *)(param_1 + 0xe0) =
       -(dVar2 * *pdVar1 + *(double *)(param_1 + 0x100) * dVar23 +
        *(double *)(param_1 + 0x108) * dVar26);
  dVar3 = dVar23 * *(double *)(param_1 + 0x160) + dVar2 * *(double *)(param_1 + 0x148) +
          dVar26 * *(double *)(param_1 + 0x178);
  dVar26 = dVar23 * *(double *)(param_1 + 0x168) + dVar2 * *(double *)(param_1 + 0x150) +
           dVar26 * *(double *)(param_1 + 0x180);
  *(int *)(param_1 + 0xe8) = SUB84(dVar3,0);
  *(uint *)(param_1 + 0xec) = (uint)((ulonglong)dVar3 >> 0x20) ^ 0x80000000;
  *(int *)(param_1 + 0xf0) = SUB84(dVar26,0);
  *(uint *)(param_1 + 0xf4) = (uint)((ulonglong)dVar26 >> 0x20) ^ 0x80000000;
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    uVar20 = *(longlong *)(param_1 + 0xa0) - DAT_1419efb40;
    uVar21 = *(ulonglong *)(param_1 + 0xa8) - DAT_1419efb48;
    uVar17 = uVar20 - 1;
    if (uVar21 <= *(ulonglong *)(param_1 + 0xa8)) {
      uVar17 = uVar20;
    }
    uVar19 = *(ulonglong *)(param_1 + 0x98) - DAT_1419efb38;
    uVar18 = *(longlong *)(param_1 + 0x90) - DAT_1419efb30;
    uVar20 = uVar18 - 1;
    if (uVar19 <= *(ulonglong *)(param_1 + 0x98)) {
      uVar20 = uVar18;
    }
    uVar12 = *(ulonglong *)(param_1 + 0x88) - DAT_1419efb28;
    uVar14 = *(longlong *)(param_1 + 0x80) - DAT_1419efb20;
    uVar18 = uVar14 - 1;
    if (uVar12 <= *(ulonglong *)(param_1 + 0x88)) {
      uVar18 = uVar14;
    }
    uVar14 = uVar17;
    if (0x7fffffffffffffff < uVar17) {
      uVar21 = -uVar21;
      uVar14 = ~uVar17;
      if (uVar21 == 0) {
        uVar14 = uVar14 + 1;
      }
    }
    dVar26 = (double)(uVar21 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar21 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar14 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar14 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar17) {
      dVar26 = -dVar26;
    }
    uVar17 = uVar20;
    if (0x7fffffffffffffff < uVar20) {
      uVar19 = -uVar19;
      uVar17 = ~uVar20;
      if (uVar19 == 0) {
        uVar17 = uVar17 + 1;
      }
    }
    dVar2 = (double)(uVar19 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar19 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar17 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar17 >> 0x20) * 65536.0;
    uVar24 = (uint)((ulonglong)dVar2 >> 0x20);
    if (0x7fffffffffffffff < uVar20) {
      uVar24 = uVar24 ^ 0x80000000;
    }
    uVar17 = uVar18;
    if (0x7fffffffffffffff < uVar18) {
      uVar12 = -uVar12;
      uVar17 = ~uVar18;
      if (uVar12 == 0) {
        uVar17 = uVar17 + 1;
      }
    }
    dVar23 = (double)(uVar12 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar12 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar17 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar17 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar18) {
      dVar23 = -dVar23;
    }
    *(double *)(param_1 + 200) = dVar23;
    *(ulonglong *)(param_1 + 0xd0) = CONCAT44(uVar24,SUB84(dVar2,0));
    *(double *)(param_1 + 0xd8) = dVar26;
    puVar13 = (undefined8 *)FUN_140022320(local_108,&local_158,pdVar1);
    uVar9 = puVar13[1];
    *(undefined8 *)(param_1 + 0x1d0) = *puVar13;
    *(undefined8 *)(param_1 + 0x1d8) = uVar9;
    uVar9 = puVar13[3];
    *(undefined8 *)(param_1 + 0x1e0) = puVar13[2];
    *(undefined8 *)(param_1 + 0x1e8) = uVar9;
    uVar9 = puVar13[5];
    *(undefined8 *)(param_1 + 0x1f0) = puVar13[4];
    *(undefined8 *)(param_1 + 0x1f8) = uVar9;
    uVar9 = puVar13[7];
    *(undefined8 *)(param_1 + 0x200) = puVar13[6];
    *(undefined8 *)(param_1 + 0x208) = uVar9;
    *(undefined8 *)(param_1 + 0x210) = puVar13[8];
  }
  return;
}



/* 1404a8b70  FUN_1404a8b70  size=2438 */

/* [analysis] engine; 2438 bytes, 509 instrs, 24 branches; callers: 3, callees: 4 */

void FUN_1404a8b70(longlong param_1,undefined4 *param_2,longlong param_3,longlong *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  double dVar21;
  undefined1 auVar22 [16];
  uint uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  float local_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float local_140;
  float local_13c;
  float local_138;
  longlong local_108;
  ulonglong local_100;
  longlong local_f8;
  ulonglong local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  
  local_e8 = *(undefined8 *)(param_1 + 0xf8);
  uStack_e0 = *(undefined8 *)(param_1 + 0x100);
  *(longlong *)(param_1 + 0x60) = param_3;
  local_d8 = *(undefined8 *)(param_1 + 0x108);
  uStack_d0 = *(undefined8 *)(param_1 + 0x110);
  *(longlong *)(param_1 + 0x70) = param_3;
  *(undefined8 *)(param_1 + 0x78) = 0;
  local_c8 = *(undefined8 *)(param_1 + 0x118);
  uStack_c0 = *(undefined8 *)(param_1 + 0x120);
  local_b8 = *(undefined8 *)(param_1 + 0x128);
  uStack_b0 = *(undefined8 *)(param_1 + 0x130);
  local_a8 = *(undefined8 *)(param_1 + 0x138);
  uVar4 = param_2[1];
  uVar7 = *(undefined8 *)(param_2 + 2);
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  *(undefined8 *)(param_1 + 0x38) = uVar7;
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  *(undefined4 *)(param_1 + 0x44) = uVar6;
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x58) = 0xffffffffffffffff;
  dVar26 = (double)*(float *)(param_3 + 0xc);
  dVar8 = (double)*(float *)(param_3 + 8);
  dVar27 = *(double *)(param_1 + 0x100);
  dVar25 = *(double *)(param_1 + 0x118);
  dVar1 = *(double *)(param_1 + 0x120);
  dVar24 = (double)*(float *)(param_3 + 0x10);
  dVar21 = *(double *)(param_1 + 0x130);
  dVar2 = *(double *)(param_1 + 0x108);
  dVar3 = *(double *)(param_1 + 0x138);
  FUN_140440660(&local_158,
                SUB84(dVar26 * *(double *)(param_1 + 0x110) + dVar8 * *(double *)(param_1 + 0xf8) +
                      dVar24 * *(double *)(param_1 + 0x128),0));
  FUN_140440660(&local_f8,SUB84(dVar26 * dVar25 + dVar8 * dVar27 + dVar24 * dVar21,0));
  FUN_140440660(&local_108,SUB84(dVar26 * dVar1 + dVar8 * dVar2 + dVar24 * dVar3,0));
  uVar16 = *(longlong *)(param_1 + 0xa8) + local_100;
  local_108 = local_108 + *(longlong *)(param_1 + 0xa0);
  uVar19 = *(longlong *)(param_1 + 0x98) + local_f0;
  lVar14 = CONCAT44(fStack_154,local_158) + *(longlong *)(param_1 + 0x80);
  local_f8 = local_f8 + *(longlong *)(param_1 + 0x90);
  uVar20 = *(longlong *)(param_1 + 0x88) + CONCAT44(fStack_14c,local_150);
  lVar10 = lVar14 + 1;
  if (CONCAT44(fStack_14c,local_150) <= uVar20) {
    lVar10 = lVar14;
  }
  *(longlong *)(param_1 + 0x80) = lVar10;
  lVar10 = local_f8 + 1;
  if (local_f0 <= uVar19) {
    lVar10 = local_f8;
  }
  *(ulonglong *)(param_1 + 0x88) = uVar20;
  *(longlong *)(param_1 + 0x90) = lVar10;
  *(ulonglong *)(param_1 + 0x98) = uVar19;
  lVar14 = local_108 + 1;
  if (local_100 <= uVar16) {
    lVar14 = local_108;
  }
  *(longlong *)(param_1 + 0xa0) = lVar14;
  *(ulonglong *)(param_1 + 0xa8) = uVar16;
  uVar17 = uVar16 - param_4[5];
  uVar19 = (lVar14 - param_4[4]) - 1;
  if (uVar17 <= uVar16) {
    uVar19 = lVar14 - param_4[4];
  }
  uVar18 = *(ulonglong *)(param_1 + 0x98) - param_4[3];
  uVar16 = (lVar10 - param_4[2]) - 1;
  if (uVar18 <= *(ulonglong *)(param_1 + 0x98)) {
    uVar16 = lVar10 - param_4[2];
  }
  uVar11 = *(longlong *)(param_1 + 0x80) - *param_4;
  uVar15 = uVar20 - param_4[1];
  uVar12 = uVar11 - 1;
  if (uVar15 <= uVar20) {
    uVar12 = uVar11;
  }
  uVar20 = uVar19;
  if (0x7fffffffffffffff < uVar19) {
    uVar17 = -uVar17;
    uVar20 = ~uVar19;
    if (uVar17 == 0) {
      uVar20 = uVar20 + 1;
    }
  }
  dVar27 = (double)(uVar17 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar17 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar20 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar20 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar19) {
    dVar27 = -dVar27;
  }
  uVar19 = uVar16;
  if (0x7fffffffffffffff < uVar16) {
    uVar18 = -uVar18;
    uVar19 = ~uVar16;
    if (uVar18 == 0) {
      uVar19 = uVar19 + 1;
    }
  }
  dVar25 = (double)(uVar18 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar18 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar19 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar19 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar16) {
    dVar25 = -dVar25;
  }
  uVar16 = uVar12;
  if (0x7fffffffffffffff < uVar12) {
    uVar15 = -uVar15;
    uVar16 = ~uVar12;
    if (uVar15 == 0) {
      uVar16 = uVar16 + 1;
    }
  }
  dVar1 = (double)(uVar15 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar15 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar16 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar16 >> 0x20) * 65536.0;
  uVar23 = (uint)((ulonglong)dVar1 >> 0x20);
  if (0x7fffffffffffffff < uVar12) {
    uVar23 = uVar23 ^ 0x80000000;
  }
  *(ulonglong *)(param_1 + 0xb0) = CONCAT44(uVar23,SUB84(dVar1,0));
  *(double *)(param_1 + 0xb8) = dVar25;
  *(double *)(param_1 + 0xc0) = dVar27;
  FUN_1400477f0(param_3 + 0x14,&local_158);
  *(double *)(param_1 + 0x188) = (double)local_158;
  *(double *)(param_1 + 400) = (double)fStack_154;
  *(double *)(param_1 + 0x198) = (double)local_150;
  *(double *)(param_1 + 0x1a0) = (double)fStack_14c;
  *(double *)(param_1 + 0x1a8) = (double)local_148;
  *(double *)(param_1 + 0x1b0) = (double)fStack_144;
  *(double *)(param_1 + 0x1b8) = (double)local_140;
  *(double *)(param_1 + 0x1c0) = (double)local_13c;
  *(double *)(param_1 + 0x1c8) = (double)local_138;
  *(undefined8 *)(param_1 + 0x230) = 0x3ff0000000000000;
  dVar27 = *(double *)(param_1 + 0xb0);
  dVar25 = *(double *)(param_1 + 0xc0);
  dVar1 = *(double *)(param_1 + 0xb8);
  *(double *)(param_1 + 0xe0) =
       -(dVar1 * *(double *)(param_1 + 400) + dVar27 * (double)local_158 +
        dVar25 * *(double *)(param_1 + 0x198));
  *(double *)(param_1 + 0xe8) =
       -(dVar1 * *(double *)(param_1 + 0x1a8) + dVar27 * *(double *)(param_1 + 0x1a0) +
        dVar25 * *(double *)(param_1 + 0x1b0));
  *(double *)(param_1 + 0xf0) =
       -(dVar1 * *(double *)(param_1 + 0x1c0) + dVar27 * *(double *)(param_1 + 0x1b8) +
        dVar25 * *(double *)(param_1 + 0x1c8));
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0x188);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 400);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_1 + 0x198);
  *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_1 + 0x1a0);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x1a8);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0x1b0);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0x1b8);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x1c0);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x1c8);
  *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_1 + 0x138);
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    uVar19 = *(longlong *)(param_1 + 0xa0) - DAT_1419efb40;
    uVar20 = *(ulonglong *)(param_1 + 0xa8) - DAT_1419efb48;
    uVar16 = uVar19 - 1;
    if (uVar20 <= *(ulonglong *)(param_1 + 0xa8)) {
      uVar16 = uVar19;
    }
    uVar18 = *(ulonglong *)(param_1 + 0x98) - DAT_1419efb38;
    uVar17 = *(longlong *)(param_1 + 0x90) - DAT_1419efb30;
    uVar19 = uVar17 - 1;
    if (uVar18 <= *(ulonglong *)(param_1 + 0x98)) {
      uVar19 = uVar17;
    }
    uVar11 = *(ulonglong *)(param_1 + 0x88) - DAT_1419efb28;
    uVar12 = *(longlong *)(param_1 + 0x80) - DAT_1419efb20;
    uVar17 = uVar12 - 1;
    if (uVar11 <= *(ulonglong *)(param_1 + 0x88)) {
      uVar17 = uVar12;
    }
    uVar12 = uVar16;
    if (0x7fffffffffffffff < uVar16) {
      uVar20 = -uVar20;
      uVar12 = ~uVar16;
      if (uVar20 == 0) {
        uVar12 = uVar12 + 1;
      }
    }
    dVar27 = (double)(uVar20 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar20 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar12 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar12 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar16) {
      dVar27 = -dVar27;
    }
    uVar16 = uVar19;
    if (0x7fffffffffffffff < uVar19) {
      uVar18 = -uVar18;
      uVar16 = ~uVar19;
      if (uVar18 == 0) {
        uVar16 = uVar16 + 1;
      }
    }
    dVar25 = (double)(uVar18 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar18 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar16 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar16 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar19) {
      dVar25 = -dVar25;
    }
    uVar16 = uVar17;
    if (0x7fffffffffffffff < uVar17) {
      uVar11 = -uVar11;
      uVar16 = ~uVar17;
      if (uVar11 == 0) {
        uVar16 = uVar16 + 1;
      }
    }
    dVar1 = (double)(uVar11 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar11 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar16 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar16 >> 0x20) * 65536.0;
    uVar23 = (uint)((ulonglong)dVar1 >> 0x20);
    if (0x7fffffffffffffff < uVar17) {
      uVar23 = uVar23 ^ 0x80000000;
    }
    *(ulonglong *)(param_1 + 200) = CONCAT44(uVar23,SUB84(dVar1,0));
    *(double *)(param_1 + 0xd0) = dVar25;
    *(double *)(param_1 + 0xd8) = dVar27;
    puVar13 = (undefined8 *)FUN_140022320(&local_158,&local_e8,(undefined8 *)(param_1 + 0x140));
    uVar7 = puVar13[1];
    *(undefined8 *)(param_1 + 0x1d0) = *puVar13;
    *(undefined8 *)(param_1 + 0x1d8) = uVar7;
    uVar7 = puVar13[3];
    *(undefined8 *)(param_1 + 0x1e0) = puVar13[2];
    *(undefined8 *)(param_1 + 0x1e8) = uVar7;
    uVar7 = puVar13[5];
    *(undefined8 *)(param_1 + 0x1f0) = puVar13[4];
    *(undefined8 *)(param_1 + 0x1f8) = uVar7;
    uVar7 = puVar13[7];
    *(undefined8 *)(param_1 + 0x200) = puVar13[6];
    *(undefined8 *)(param_1 + 0x208) = uVar7;
    *(undefined8 *)(param_1 + 0x210) = puVar13[8];
    dVar27 = *(double *)(param_1 + 0x200);
    dVar25 = *(double *)(param_1 + 0x208);
    dVar1 = *(double *)(param_1 + 0x210);
    dVar21 = dVar25 * dVar25 + dVar27 * dVar27 + dVar1 * dVar1;
    if (0.0 < dVar21) {
      if (dVar21 < 0.0) {
        dVar21 = (double)FUN_14014eb10();
      }
      else {
        auVar22._8_8_ = 0;
        auVar22._0_8_ = dVar21;
        auVar22 = sqrtpd(ZEXT816(0),auVar22);
        dVar21 = auVar22._0_8_;
      }
      dVar21 = 1.0 / dVar21;
      dVar27 = dVar27 * dVar21;
      dVar25 = dVar25 * dVar21;
      dVar1 = dVar1 * dVar21;
    }
    auVar9._8_4_ = SUB84(dVar25,0);
    auVar9._0_8_ = dVar27;
    auVar9._12_4_ = (int)((ulonglong)dVar25 >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0x218) = auVar9;
    *(double *)(param_1 + 0x228) = dVar1;
  }
  return;
}



/* 1404a9500  FUN_1404a9500  size=394 */

/* [analysis] engine; 394 bytes, 90 instrs, 10 branches; callers: 0, callees: 1 */

float FUN_1404a9500(longlong *param_1)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar1 = *param_1;
  uVar5 = (byte)*(ushort *)(lVar1 + 8) - 9;
  if (uVar5 < 7) {
    bVar4 = true;
    bVar3 = true;
    bVar2 = true;
  }
  else {
    bVar4 = false;
    bVar3 = false;
    if (uVar5 < 8) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  fVar7 = 0.0;
  fVar12 = 0.0;
  fVar9 = 0.0;
  fVar11 = 0.0;
  fVar10 = 0.0;
  if (bVar2) {
    fVar12 = 1.0;
  }
  if (bVar3) {
    fVar9 = 0.25;
  }
  if (bVar4) {
    fVar11 = 1.0;
  }
  if ((*(ushort *)(lVar1 + 8) & 0xef) != 0) {
    fVar10 = 0.1;
  }
  fVar8 = fVar9 + fVar12 + fVar11 + fVar10;
  if (fVar8 != 0.0) {
    dVar6 = (double)FUN_1405ec200(0x4020000000000000,
                                  (double)(int)(9 - (uint)*(ushort *)(lVar1 + 10)));
    fVar7 = ((float)((1.0 - dVar6) / -7.0) *
            (fVar9 * 0.018107181 + fVar12 * 0.018107181 + fVar11 * 0.0004079549 +
            fVar10 * 0.04884522) * ((*(float *)(lVar1 + 0x50) * 16384.0) / fVar8) *
            (float)*(int *)((longlong)param_1 + 0x11c)) / 40.0;
  }
  return fVar7;
}



/* 1404a9690  FUN_1404a9690  size=147 */

/* [analysis] engine; 147 bytes, 41 instrs, 6 branches; callers: 2, callees: 1 */

ulonglong FUN_1404a9690(longlong param_1,int param_2,undefined8 param_3)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_2;
  if ((param_2 != 0x7fffffff) && (cVar1 = FUN_1404a18d0(param_1,param_2), cVar1 != '\0')) {
    if ((int)(uint)lVar4 < 0) {
      return (ulonglong)~(uint)lVar4;
    }
    lVar3 = 0;
    lVar4 = lVar4 * 0x68 + 0x38;
    do {
      uVar2 = FUN_1404a9690(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x128) + lVar4),param_3)
      ;
      if ((int)uVar2 != 0x7fffffff) {
        return uVar2;
      }
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 4;
    } while (lVar3 < 8);
  }
  return 0x7fffffff;
}



/* 1404a9730  FUN_1404a9730  size=2021 */

/* [analysis] engine; 2021 bytes, 448 instrs, 26 branches; callers: 11, callees: 3 */

void FUN_1404a9730(int *param_1,int *param_2,longlong param_3,longlong *param_4,longlong param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  double dVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  longlong local_d8;
  longlong lStack_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  
  *(longlong *)(param_1 + 0x18) = param_3;
  *(longlong *)(param_1 + 0x1a) = param_3;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  uVar5 = *(undefined8 *)(param_2 + 2);
  iVar3 = param_2[1];
  iVar4 = param_2[4];
  *param_1 = *param_2;
  param_1[1] = iVar3;
  *(undefined8 *)(param_1 + 2) = uVar5;
  param_1[4] = iVar4;
  param_1[5] = -1;
  param_1[6] = -1;
  param_1[7] = -1;
  param_1[8] = -1;
  param_1[9] = -1;
  param_1[10] = -1;
  param_1[0xb] = -1;
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)param_1;
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 2);
  param_1[0x10] = param_1[4];
  param_1[0x11] = param_1[5];
  param_1[0x12] = param_1[6];
  param_1[0x13] = param_1[7];
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 10);
  FUN_1400477f0(param_3 + 0x30,&local_c8);
  plVar1 = (longlong *)(param_1 + 0x20);
  *(double *)(param_1 + 0x62) = (double)local_c8;
  *(double *)(param_1 + 100) = (double)local_c4;
  *(double *)(param_1 + 0x66) = (double)local_c0;
  *(double *)(param_1 + 0x68) = (double)local_bc;
  *(double *)(param_1 + 0x6a) = (double)local_b8;
  *(double *)(param_1 + 0x6c) = (double)local_b4;
  *(double *)(param_1 + 0x6e) = (double)local_b0;
  *(double *)(param_1 + 0x70) = (double)local_ac;
  *(double *)(param_1 + 0x72) = (double)local_a8;
  FUN_140443f20(param_3 + 0x24,plVar1);
  if ((*param_1 != -1) && (param_5 != 0)) {
    uVar5 = *(undefined8 *)(param_5 + 0x58);
    uVar2 = *(undefined8 *)(param_5 + 0x50);
    FUN_140440660(&local_d8,(int)*(undefined8 *)(param_5 + 0x48));
    lVar10 = lStack_d0;
    lVar8 = local_d8;
    FUN_140440660(&local_d8,(int)uVar2);
    lVar11 = lStack_d0;
    lVar9 = local_d8;
    FUN_140440660(&local_d8,(int)uVar5);
    uVar13 = *(ulonglong *)(param_1 + 0x22);
    lVar6 = *plVar1;
    uVar14 = lVar10 + uVar13;
    *plVar1 = lVar8 + lVar6;
    *(ulonglong *)(param_1 + 0x22) = uVar14;
    if (uVar14 < uVar13) {
      *plVar1 = lVar8 + lVar6 + 1;
    }
    uVar13 = *(ulonglong *)(param_1 + 0x26);
    lVar6 = *(longlong *)(param_1 + 0x24);
    uVar14 = lVar11 + uVar13;
    *(longlong *)(param_1 + 0x24) = lVar9 + lVar6;
    *(ulonglong *)(param_1 + 0x26) = uVar14;
    if (uVar14 < uVar13) {
      *(longlong *)(param_1 + 0x24) = lVar9 + lVar6 + 1;
    }
    uVar13 = *(ulonglong *)(param_1 + 0x2a);
    lVar6 = *(longlong *)(param_1 + 0x28);
    uVar14 = lStack_d0 + uVar13;
    *(longlong *)(param_1 + 0x28) = local_d8 + lVar6;
    *(ulonglong *)(param_1 + 0x2a) = uVar14;
    if (uVar14 < uVar13) {
      *(longlong *)(param_1 + 0x28) = local_d8 + lVar6 + 1;
    }
  }
  *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_1 + 0x62);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 100);
  *(undefined8 *)(param_1 + 0x42) = *(undefined8 *)(param_1 + 0x66);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_1 + 0x6a);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x6c);
  *(undefined8 *)(param_1 + 0x4a) = *(undefined8 *)(param_1 + 0x6e);
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x4e) = *(undefined8 *)(param_1 + 0x72);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x3e);
  *(undefined8 *)(param_1 + 0x52) = *(undefined8 *)(param_1 + 0x44);
  *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_1 + 0x4a);
  *(undefined8 *)(param_1 + 0x56) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(param_1 + 0x5a) = *(undefined8 *)(param_1 + 0x4c);
  *(double *)(param_1 + 0x5c) = *(double *)(param_1 + 0x42);
  *(undefined8 *)(param_1 + 0x5e) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x4e);
  uVar14 = *(longlong *)(param_1 + 0x2a) - param_4[5];
  uVar13 = (*(longlong *)(param_1 + 0x28) - param_4[4]) - 1;
  if (uVar14 <= *(ulonglong *)(param_1 + 0x2a)) {
    uVar13 = *(longlong *)(param_1 + 0x28) - param_4[4];
  }
  uVar15 = *(longlong *)(param_1 + 0x26) - param_4[3];
  uVar17 = (*(longlong *)(param_1 + 0x24) - param_4[2]) - 1;
  if (uVar15 <= *(ulonglong *)(param_1 + 0x26)) {
    uVar17 = *(longlong *)(param_1 + 0x24) - param_4[2];
  }
  uVar16 = *(longlong *)(param_1 + 0x22) - param_4[1];
  uVar18 = (*plVar1 - *param_4) - 1;
  if (uVar16 <= *(ulonglong *)(param_1 + 0x22)) {
    uVar18 = *plVar1 - *param_4;
  }
  uVar12 = uVar13;
  if (0x7fffffffffffffff < uVar13) {
    uVar14 = -uVar14;
    uVar12 = ~uVar13;
    if (uVar14 == 0) {
      uVar12 = uVar12 + 1;
    }
  }
  dVar21 = (double)(uVar14 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar14 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar12 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar12 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar13) {
    dVar21 = -dVar21;
  }
  uVar13 = uVar17;
  if (0x7fffffffffffffff < uVar17) {
    uVar15 = -uVar15;
    uVar13 = ~uVar17;
    if (uVar15 == 0) {
      uVar13 = uVar13 + 1;
    }
  }
  dVar20 = (double)(uVar15 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar15 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar13 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar13 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar17) {
    dVar20 = -dVar20;
  }
  uVar13 = uVar18;
  if (0x7fffffffffffffff < uVar18) {
    uVar16 = -uVar16;
    uVar13 = ~uVar18;
    if (uVar16 == 0) {
      uVar13 = uVar13 + 1;
    }
  }
  dVar19 = (double)(uVar16 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar16 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar13 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar13 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar18) {
    dVar19 = -dVar19;
  }
  *(double *)(param_1 + 0x2c) = dVar19;
  *(double *)(param_1 + 0x2e) = dVar20;
  *(double *)(param_1 + 0x30) = dVar21;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0x3ff00000;
  dVar21 = *(double *)(param_1 + 0x2c);
  dVar20 = *(double *)(param_1 + 0x2e);
  dVar19 = *(double *)(param_1 + 0x30);
  *(double *)(param_1 + 0x38) =
       -(dVar20 * *(double *)(param_1 + 0x56) + dVar21 * *(double *)(param_1 + 0x50) +
        dVar19 * *(double *)(param_1 + 0x42));
  dVar7 = dVar21 * *(double *)(param_1 + 0x52) + dVar20 * *(double *)(param_1 + 0x58) +
          dVar19 * *(double *)(param_1 + 0x5e);
  dVar21 = dVar21 * *(double *)(param_1 + 0x54) + dVar20 * *(double *)(param_1 + 0x5a) +
           dVar19 * *(double *)(param_1 + 0x60);
  param_1[0x3a] = SUB84(dVar7,0);
  param_1[0x3b] = (uint)((ulonglong)dVar7 >> 0x20) ^ 0x80000000;
  param_1[0x3c] = SUB84(dVar21,0);
  param_1[0x3d] = (uint)((ulonglong)dVar21 >> 0x20) ^ 0x80000000;
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    uVar14 = *(longlong *)(param_1 + 0x2a) - DAT_1419efb48;
    uVar13 = (*(longlong *)(param_1 + 0x28) - DAT_1419efb40) - 1;
    if (uVar14 <= *(ulonglong *)(param_1 + 0x2a)) {
      uVar13 = *(longlong *)(param_1 + 0x28) - DAT_1419efb40;
    }
    uVar15 = *(longlong *)(param_1 + 0x26) - DAT_1419efb38;
    uVar17 = (*(longlong *)(param_1 + 0x24) - DAT_1419efb30) - 1;
    if (uVar15 <= *(ulonglong *)(param_1 + 0x26)) {
      uVar17 = *(longlong *)(param_1 + 0x24) - DAT_1419efb30;
    }
    uVar16 = *(longlong *)(param_1 + 0x22) - DAT_1419efb28;
    uVar18 = (*plVar1 - DAT_1419efb20) - 1;
    if (uVar16 <= *(ulonglong *)(param_1 + 0x22)) {
      uVar18 = *plVar1 - DAT_1419efb20;
    }
    uVar12 = uVar13;
    if (0x7fffffffffffffff < uVar13) {
      uVar14 = -uVar14;
      uVar12 = ~uVar13;
      if (uVar14 == 0) {
        uVar12 = uVar12 + 1;
      }
    }
    dVar21 = (double)(uVar14 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar14 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar12 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar12 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar13) {
      dVar21 = -dVar21;
    }
    uVar13 = uVar17;
    if (0x7fffffffffffffff < uVar17) {
      uVar15 = -uVar15;
      uVar13 = ~uVar17;
      if (uVar15 == 0) {
        uVar13 = uVar13 + 1;
      }
    }
    dVar20 = (double)(uVar15 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar15 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar13 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar13 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar17) {
      dVar20 = -dVar20;
    }
    uVar13 = uVar18;
    if (0x7fffffffffffffff < uVar18) {
      uVar16 = -uVar16;
      uVar13 = ~uVar18;
      if (uVar16 == 0) {
        uVar13 = uVar13 + 1;
      }
    }
    dVar19 = (double)(uVar16 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar16 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar13 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar13 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar18) {
      dVar19 = -dVar19;
    }
    *(double *)(param_1 + 0x32) = dVar19;
    *(double *)(param_1 + 0x34) = dVar20;
    *(double *)(param_1 + 0x36) = dVar21;
  }
  return;
}



/* 1404a9f20  FUN_1404a9f20  size=133 */

/* [analysis] engine; 133 bytes, 36 instrs, 3 branches; callers: 2, callees: 2 */

undefined8 FUN_1404a9f20(longlong *param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_2 + 0x18);
  if ((iVar1 < 0) || (*(int *)((longlong)param_1 + 0x11c) <= iVar1)) {
    return 0;
  }
  lVar3 = (longlong)iVar1 * 0x60 + param_1[0x26];
  if (*(longlong *)(lVar3 + 0x58) == 0) {
    FUN_1404a4d20(lVar3,(longlong)iVar1,*param_1);
  }
  uVar2 = FUN_140546e90(*(undefined8 *)
                         ((longlong)*(int *)(param_2 + 0x18) * 0x60 + 0x58 + param_1[0x26]),param_2,
                        9 - (uint)*(ushort *)(*param_1 + 10));
  return uVar2;
}



/* 1404aa020  FUN_1404aa020  size=606 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 606 bytes, 139 instrs, 18 branches; text: "seGalSysModelCache.CacheModel():
   Can't allocate the slot for model " "seGalSysModelCache.CacheModel(): Can't free the slot for
   model - all s..."; callers: 11, callees: 10 */

longlong * FUN_1404aa020(longlong param_1,longlong param_2,longlong *param_3,char param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  short sVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined1 auStack_1e8 [32];
  longlong local_1c8 [2];
  undefined1 local_1b8 [8];
  longlong local_1b0;
  longlong lStack_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_160;
  longlong local_138;
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_1e8;
  sVar5 = *(short *)(param_2 + 0x6a);
  if (sVar5 == -1) {
LAB_1404aa08c:
    if (*(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0x70)) {
      if (*(int *)(param_1 + 0x44) == -1) {
LAB_1404aa0f8:
        FUN_14029dca0(
                     "seGalSysModelCache.CacheModel(): Can\'t free the slot for model - all slots are used in the current frame\n"
                     );
        return (longlong *)0x0;
      }
      lVar7 = (longlong)*(int *)(param_1 + 0x44) * 0x1b0 + *(longlong *)(param_1 + 0x78);
      uVar1 = *(uint *)(lVar7 + 0x88);
      if ((((uVar1 & 0x7ffffff) != 0) && ((uVar1 & 1) == 0)) ||
         (DAT_140855110 - 5U <= *(uint *)(lVar7 + 0x78))) goto LAB_1404aa0f8;
      FUN_140495f60(param_1);
    }
    sVar5 = FUN_1404963f0(param_1);
    *(short *)(param_2 + 0x6a) = sVar5;
    if (sVar5 == -1) {
      FUN_14029dca0("seGalSysModelCache.CacheModel(): Can\'t allocate the slot for model\n");
      return (longlong *)0x0;
    }
  }
  else {
    plVar6 = (longlong *)((longlong)sVar5 * 0x1b0 + *(longlong *)(param_1 + 0x78));
    if ((*(uint *)(plVar6 + 0x11) & 0x7ffffff) != 0) {
      FUN_1404962e0(param_1,(int)sVar5);
      goto LAB_1404aa249;
    }
    if (sVar5 == -1) goto LAB_1404aa08c;
  }
  plVar6 = (longlong *)((longlong)sVar5 * 0x1b0 + *(longlong *)(param_1 + 0x78));
  *plVar6 = param_2;
  lVar7 = param_3[1];
  plVar6[1] = *param_3;
  plVar6[2] = lVar7;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x14);
  lVar7 = param_3[3];
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(int *)(plVar6 + 3) = (int)param_3[2];
  *(undefined4 *)((longlong)plVar6 + 0x1c) = uVar2;
  *(int *)(plVar6 + 4) = (int)lVar7;
  *(undefined4 *)((longlong)plVar6 + 0x24) = uVar3;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x24);
  lVar7 = param_3[5];
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(int *)(plVar6 + 5) = (int)param_3[4];
  *(undefined4 *)((longlong)plVar6 + 0x2c) = uVar2;
  *(int *)(plVar6 + 6) = (int)lVar7;
  *(undefined4 *)((longlong)plVar6 + 0x34) = uVar3;
  if (param_4 != '\0') {
    local_1c8[0] = 0;
    cVar4 = FUN_14049cdb0(plVar6,local_1c8,1);
    if ((cVar4 != '\0') && (local_1c8[0] == 0)) {
      return (longlong *)0x0;
    }
  }
  *(uint *)(plVar6 + 0x11) = *(uint *)(plVar6 + 0x11) & 0xf8000008;
  *(uint *)(plVar6 + 0x11) = *(uint *)(plVar6 + 0x11) | 8;
  FUN_14049f300(plVar6);
  FUN_1405d2920(local_1b8);
  local_1b0 = *param_3;
  lStack_1a8 = param_3[1];
  local_1a0 = (undefined4)param_3[2];
  uStack_19c = *(undefined4 *)((longlong)param_3 + 0x14);
  uStack_198 = (undefined4)param_3[3];
  uStack_194 = *(undefined4 *)((longlong)param_3 + 0x1c);
  local_190 = (undefined4)param_3[4];
  uStack_18c = *(undefined4 *)((longlong)param_3 + 0x24);
  uStack_188 = (undefined4)param_3[5];
  uStack_184 = *(undefined4 *)((longlong)param_3 + 0x2c);
  local_160 = 0;
  local_138 = param_2;
  cVar4 = FUN_1405d2a80(&DAT_141a07500,0x13,local_1b8);
  if (cVar4 == '\0') {
    if (plVar6[0x10] != 0) {
      (*DAT_140800db8)();
      plVar6[0x10] = 0;
    }
    *(uint *)(plVar6 + 0x11) = *(uint *)(plVar6 + 0x11) & 0xc8000000;
    *(uint *)(plVar6 + 0x11) = *(uint *)(plVar6 + 0x11) | 0x8000000;
    *(byte *)((longlong)plVar6 + 0x8c) = *(byte *)((longlong)plVar6 + 0x8c) & 0xfe;
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
    FUN_14001b7b0(local_a0);
    return (longlong *)0x0;
  }
  FUN_14001b7b0(local_60);
  FUN_14001b7b0(local_80);
  FUN_14001b7b0(local_a0);
LAB_1404aa249:
  if ((*(byte *)(plVar6 + 0x11) & 1) == 0) {
    plVar6 = (longlong *)0x0;
  }
  return plVar6;
}



/* 1404aa290  FUN_1404aa290  size=547 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 547 bytes, 121 instrs, 15 branches; text: "seGalSysModelCache.GetModel():
   Can't free the slot for model - all slo..." "seGalSysModelCache.GetModel(): Can't allocate the
   slot for model "; callers: 9, callees: 11 */

longlong * FUN_1404aa290(undefined8 param_1,longlong param_2,longlong *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  short sVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined1 auStack_1c8 [32];
  undefined1 local_1a8 [8];
  longlong local_1a0;
  longlong lStack_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int local_164;
  int local_150;
  longlong local_128;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [40];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  sVar4 = *(short *)(param_2 + 0x6a);
  if (sVar4 == -1) {
    if ((DAT_1407fae94 <= DAT_1407fae90) && (cVar3 = FUN_140496130(&DAT_1407fae20), cVar3 == '\0'))
    {
      FUN_14029dca0(
                   "seGalSysModelCache.GetModel(): Can\'t free the slot for model - all slots are used in the current frame\n"
                   );
      return (longlong *)0x0;
    }
    sVar4 = FUN_1404963f0(&DAT_1407fae20);
    *(short *)(param_2 + 0x6a) = sVar4;
    if (sVar4 == -1) {
      FUN_14029dca0("seGalSysModelCache.GetModel(): Can\'t allocate the slot for model\n");
      return (longlong *)0x0;
    }
    plVar5 = (longlong *)((longlong)sVar4 * 0x1b0 + DAT_1407fae98);
    *(uint *)(plVar5 + 0x11) = *(uint *)(plVar5 + 0x11) & 0xf8000008;
    *(uint *)(plVar5 + 0x11) = *(uint *)(plVar5 + 0x11) | 8;
    *plVar5 = param_2;
    lVar6 = param_3[1];
    plVar5[1] = *param_3;
    plVar5[2] = lVar6;
    uVar1 = *(undefined4 *)((longlong)param_3 + 0x14);
    lVar6 = param_3[3];
    uVar2 = *(undefined4 *)((longlong)param_3 + 0x1c);
    *(int *)(plVar5 + 3) = (int)param_3[2];
    *(undefined4 *)((longlong)plVar5 + 0x1c) = uVar1;
    *(int *)(plVar5 + 4) = (int)lVar6;
    *(undefined4 *)((longlong)plVar5 + 0x24) = uVar2;
    uVar1 = *(undefined4 *)((longlong)param_3 + 0x24);
    lVar6 = param_3[5];
    uVar2 = *(undefined4 *)((longlong)param_3 + 0x2c);
    *(int *)(plVar5 + 5) = (int)param_3[4];
    *(undefined4 *)((longlong)plVar5 + 0x2c) = uVar1;
    *(int *)(plVar5 + 6) = (int)lVar6;
    *(undefined4 *)((longlong)plVar5 + 0x34) = uVar2;
    FUN_14049f300(plVar5);
    FUN_1405d2920(local_1a8);
    local_1a0 = *param_3;
    lStack_198 = param_3[1];
    local_190 = (undefined4)param_3[2];
    uStack_18c = *(undefined4 *)((longlong)param_3 + 0x14);
    uStack_188 = (undefined4)param_3[3];
    uStack_184 = *(undefined4 *)((longlong)param_3 + 0x1c);
    local_180 = (undefined4)param_3[4];
    uStack_17c = *(undefined4 *)((longlong)param_3 + 0x24);
    uStack_178 = (undefined4)param_3[5];
    uStack_174 = *(undefined4 *)((longlong)param_3 + 0x2c);
    local_150 = 1;
    lVar6 = (longlong)*(short *)(param_2 + 0x6a) * 0x1b0 + DAT_1407fae98;
    local_128 = param_2;
    if ((*(byte *)(lVar6 + 0x88) & 1) == 0) {
      if (local_164 < 0) {
        local_164 = 0;
      }
      else if (DAT_1407fae48 + -1 < local_164) {
        local_164 = DAT_1407fae48 + -1;
      }
      cVar3 = FUN_14049b390(lVar6,*(undefined8 *)(DAT_1407fae50 + (longlong)local_164 * 8),
                            *(undefined8 *)(DAT_1407fae58 + (longlong)local_164 * 8));
      if (cVar3 != '\0') {
        if (((DAT_141a08730 == 2) && (DAT_141a07818 == '\0')) && (local_150 != 1)) {
          FUN_1405d2a80(&DAT_141a07500,0x14,local_1a8);
        }
        else {
          FUN_140495da0(&DAT_1407fae20,local_1a8);
        }
      }
    }
    FUN_14001b7b0(local_50);
    FUN_14001b7b0(local_70);
    FUN_14001b7b0(local_90);
  }
  else {
    plVar5 = (longlong *)((longlong)sVar4 * 0x1b0 + DAT_1407fae98);
    FUN_1404962e0(&DAT_1407fae20,(int)sVar4);
  }
  if ((*(byte *)(plVar5 + 0x11) & 1) == 0) {
    plVar5 = (longlong *)0x0;
  }
  return plVar5;
}



/* 1404aa4c0  FUN_1404aa4c0  size=1887 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1887 bytes, 452 instrs, 76 branches; api: glCullFace (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glPolygonMode (OPENGL32.DLL), glLineWidth (OPENGL32.DLL), glEnable
   (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL), FUN_14014aa00; text: "RenderLandNodesTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "seShader::Unbind"
   "Logging uniforms of terrain node: %S " "seFBO::Unbind"; callers: 1, callees: 31 */

ulonglong FUN_1404aa4c0(longlong param_1,longlong param_2)

{
  float *pfVar1;
  uint *puVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  longlong lVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  char *pcVar16;
  int *piVar17;
  ushort uVar18;
  ushort uVar19;
  int iVar20;
  ulonglong uVar21;
  byte bVar22;
  longlong lVar23;
  longlong lVar24;
  undefined4 uVar25;
  undefined1 auStackY_98 [32];
  ushort local_66;
  longlong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (*(short *)(param_1 + 2) == 0) {
    return CONCAT71((int7)(local_40 >> 8),1);
  }
  if (DAT_1419b4e50 != 0) {
    uVar21 = 0;
    if (0 < DAT_1419b4e50) {
      do {
        *(short *)(DAT_1419b4e5c + uVar21 * 2) = (short)uVar21;
        uVar18 = (short)uVar21 + 1;
        uVar21 = (ulonglong)uVar18;
      } while ((int)(uint)uVar18 < DAT_1419b4e50);
    }
    FUN_1404b9430(&DAT_1419b4910,0,DAT_1419b4e50 + -1);
    uVar18 = 0;
    if (0 < DAT_1419b4e50) {
      do {
        uVar21 = (ulonglong)*(ushort *)(DAT_1419b4e5c + (ulonglong)uVar18 * 2);
        cVar10 = FUN_1404b9120((ulonglong)uVar18,*(undefined8 *)(DAT_1419b4e54 + uVar21 * 0x10),
                               *(undefined4 *)(DAT_1419b4e54 + 8 + uVar21 * 0x10));
        if (cVar10 == '\0') break;
        uVar18 = uVar18 + 1;
      } while ((int)(uint)uVar18 < DAT_1419b4e50);
    }
    if ((int)(uint)uVar18 < DAT_1419b4e50) {
      do {
        uVar21 = (ulonglong)*(ushort *)(DAT_1419b4e5c + (ulonglong)uVar18 * 2);
        lVar23 = (longlong)*(int *)(DAT_1419b4e54 + 8 + uVar21 * 0x10) * 0xf8;
        lVar24 = *(longlong *)(DAT_1419b4e54 + uVar21 * 0x10);
        if (*(longlong *)(lVar23 + 100 + lVar24) != 0) {
          (*DAT_140800db8)();
          *(undefined8 *)(lVar23 + 100 + lVar24) = 0;
        }
        puVar2 = (uint *)(lVar23 + 0x6c + lVar24);
        *puVar2 = *puVar2 & 0xc8000000;
        puVar2 = (uint *)(lVar23 + 0x6c + lVar24);
        *puVar2 = *puVar2 | 0x8000000;
        pbVar3 = (byte *)(lVar23 + 0x70 + lVar24);
        *pbVar3 = *pbVar3 & 0xfe;
        uVar18 = uVar18 + 1;
      } while ((int)(uint)uVar18 < DAT_1419b4e50);
    }
  }
  uVar19 = 0;
  uVar18 = 0;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      *(ushort *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar19 * 2) = uVar19;
      uVar19 = uVar19 + 1;
      uVar18 = *(ushort *)(param_1 + 2);
    } while (uVar19 < uVar18);
  }
  if (DAT_141a005d0 == (int *)0x0) {
    iVar20 = DAT_141a005d8;
  }
  else {
    iVar20 = *DAT_141a005d0;
  }
  if (iVar20 == 1) {
    if (*(int *)(param_2 + 0x48) == 0) {
      FUN_1404aba50();
    }
    else {
      FUN_1404abbc0(param_1,0,uVar18 - 1);
    }
  }
  else if (iVar20 == 2) {
    FUN_1404ab8e0(param_1,0,uVar18 - 1);
  }
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799730 == '\0') {
      lVar24 = (longlong)DAT_140799728;
      if (*(longlong *)(&DAT_141a0be88 + lVar24 * 8) == 0) {
        _DAT_140799770 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799770 = *(undefined8 *)(&DAT_141a0be88 + lVar24 * 8);
      }
      _DAT_140799778 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar24 * 8) = &PTR_s_RenderLandNodesTime_140799720;
      FUN_1401e2790(&PTR_s_RenderLandNodesTime_140799720);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderLandNodesTime_140799720);
    }
  }
  piVar17 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar17 == (int *)0x0) {
    piVar17 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar20 = *piVar17;
  if (iVar20 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar20 == 1) || (iVar20 == 2)) || (iVar20 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  if ((*(byte *)(param_2 + 0xca5) & 1) != 0) {
    glCullFace(0x404);
  }
  pcVar16 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar16 = DAT_1419f9a10;
  }
  if (*pcVar16 == '\0') {
    glDisable(0xb44);
  }
  pcVar16 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar16 = DAT_1419f9910;
  }
  if (*pcVar16 != '\0') {
    glPolygonMode(0x408,0x1b01);
    glLineWidth(DAT_140e65aa8);
  }
  pfVar1 = (float *)(*(longlong *)(param_2 + 8) + 0x1d88);
  bVar7 = *pfVar1 != 1.0;
  bVar8 = *pfVar1 <= 1.0;
  if ((NAN(*pfVar1) || (!bVar8 || !bVar7)) || (*(int *)(param_2 + 0x48) != 0)) {
    FUN_1404b0a60(param_2,0);
    if ((bVar8 && bVar7) || (*(int *)(param_2 + 0x48) != 0)) goto LAB_1404aa7f9;
    bVar9 = true;
  }
  else {
    glEnable(0xbe2);
    glBlendFunc(1,0x303);
    FUN_1404b0a60(param_2,0);
LAB_1404aa7f9:
    bVar9 = false;
  }
  iVar20 = -1;
  bVar22 = 0xff;
  bVar11 = 1;
  (*DAT_1408011f8)();
  local_66 = 0;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      if (bVar11 == 0) break;
      lVar23 = (ulonglong)*(ushort *)(*(longlong *)(param_1 + 0x10) + (ulonglong)local_66 * 2) *
               0x94;
      lVar24 = *(longlong *)(param_1 + 8);
      iVar5 = *(int *)(lVar23 + 0x8c + lVar24);
      if (iVar5 != iVar20) {
        if (iVar20 != -1) {
          lVar6 = *(longlong *)(param_2 + 0xa0);
          if ((*(uint *)(lVar6 + 0x10) & 4) != 0) {
            *(uint *)(lVar6 + 0x10) = *(uint *)(lVar6 + 0x10) & 0xfffffffb;
          }
          FUN_14030fb00(L"seShader::Unbind");
          if ((*(byte *)(lVar6 + 0x10) & 0x10) != 0) {
            lVar12 = FUN_1402d2860(lVar6);
            if (lVar12 != *(longlong *)(lVar6 + 0x38)) {
              *(longlong *)(lVar6 + 0x38) = lVar12;
              FUN_1402cc690(lVar6);
              *(uint *)(lVar6 + 0x48) = *(uint *)(lVar6 + 0x48) & 0xf8000008;
              *(uint *)(lVar6 + 0x48) = *(uint *)(lVar6 + 0x48) | 8;
              FUN_1402cd450(lVar6);
            }
            *(uint *)(lVar6 + 0x10) = *(uint *)(lVar6 + 0x10) & 0xffffffef;
          }
        }
        if ((*(byte *)(param_2 + 0xca4) & 4) == 0) {
          bVar11 = FUN_1404b0e80(param_2,0,iVar5);
        }
        else {
          bVar11 = FUN_1404b0d80();
        }
        if (bVar11 == 0) break;
        (*DAT_1408026a0)(**(undefined4 **)(param_2 + 0xa0));
        bVar22 = 0xff;
        iVar20 = iVar5;
      }
      bVar4 = *(byte *)(lVar23 + 0x90 + lVar24);
      *(uint *)(param_2 + 0x658) = (uint)bVar4;
      if (bVar4 != bVar22) {
        FUN_1404ae4a0(param_2);
        bVar22 = bVar4;
      }
      uVar25 = FUN_1404af8e0(param_2,lVar24 + 8 + lVar23,*(undefined8 *)(lVar23 + lVar24));
      uVar13 = FUN_140195db0(uVar25,0x5a0,0);
      FUN_1405f3b80(uVar13,param_2 + 0xb0);
      puVar15 = &DAT_1419b4cd0;
      if (!bVar9) {
        puVar15 = &DAT_1419b4c30;
      }
      FUN_14032cfc0(puVar15);
      pcVar16 = &DAT_140da26d8;
      if (DAT_140da26d0 != (char *)0x0) {
        pcVar16 = DAT_140da26d0;
      }
      if ((*pcVar16 != '\0') && (*(longlong *)(lVar23 + lVar24) == DAT_1419d5b68)) {
        puVar14 = (undefined8 *)FUN_1404b2690(*(longlong *)(lVar23 + lVar24),local_60);
        if (7 < (ulonglong)puVar14[3]) {
          puVar14 = (undefined8 *)*puVar14;
        }
        FUN_14029d890("Logging uniforms of terrain node: %S\n",puVar14);
        if (7 < local_48) {
          if ((0xfff < local_48 * 2 + 2) &&
             (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        FUN_1402d06e0(*(undefined8 *)(param_2 + 0xa0),0,param_2 + 0xb0);
        FUN_14001f080(&DAT_140da26c0);
        FUN_14001f1c0(&DAT_140da26c0);
      }
      local_66 = local_66 + 1;
    } while (local_66 < *(ushort *)(param_1 + 2));
  }
  lVar24 = *(longlong *)(param_2 + 0xa0);
  if (lVar24 != 0) {
    if ((*(uint *)(lVar24 + 0x10) & 4) != 0) {
      *(uint *)(lVar24 + 0x10) = *(uint *)(lVar24 + 0x10) & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((*(byte *)(lVar24 + 0x10) & 0x10) != 0) {
      lVar23 = FUN_1402d2860(lVar24);
      if (lVar23 != *(longlong *)(lVar24 + 0x38)) {
        *(longlong *)(lVar24 + 0x38) = lVar23;
        FUN_1402cc690(lVar24);
        *(uint *)(lVar24 + 0x48) = *(uint *)(lVar24 + 0x48) & 0xf8000008;
        *(uint *)(lVar24 + 0x48) = *(uint *)(lVar24 + 0x48) | 8;
        FUN_1402cd450(lVar24);
      }
      *(uint *)(lVar24 + 0x10) = *(uint *)(lVar24 + 0x10) & 0xffffffef;
    }
  }
  if ((bVar8 && bVar7) && (*(int *)(param_2 + 0x48) == 0)) {
    glDisable(0xbe2);
  }
  pcVar16 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar16 = DAT_1419f9910;
  }
  if (*pcVar16 != '\0') {
    glPolygonMode(0x408,0x1b02);
  }
  pcVar16 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar16 = DAT_1419f9a10;
  }
  if (*pcVar16 == '\0') {
    glEnable(0xb44);
  }
  if ((*(byte *)(param_2 + 0xca5) & 1) != 0) {
    glCullFace(0x405);
  }
  if ((*(byte *)(param_2 + 0xca5) & 6) != 0) {
    FUN_1404ab2d0(param_1,param_2);
  }
  piVar17 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar17 == (int *)0x0) {
    piVar17 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar20 = *piVar17;
  if (iVar20 == 0) {
    lVar24 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar20 != 1) && (iVar20 != 2)) && (iVar20 != 3)) goto LAB_1404aabbc;
    lVar24 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar24 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_1404aabbc:
  FUN_1401e3e70(&PTR_s_RenderLandNodesTime_140799720);
  DAT_1419b4e4c = DAT_1419b4e50;
  DAT_1419b4e50 = 0;
  return (ulonglong)bVar11;
}



/* 1404aaca0  FUN_1404aaca0  size=1578 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1578 bytes, 288 instrs, 19 branches; api: glLineWidth (OPENGL32.DLL),
   glIsEnabled (OPENGL32.DLL), glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL), glBlendFunc
   (OPENGL32.DLL); text: "seShader::Unbind"; callers: 1, callees: 10 */

void FUN_1404aaca0(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStack_1f8 [96];
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_1f8;
  iVar7 = 0;
  if (DAT_140ea8050 == 1) {
    iVar3 = 0;
    if (DAT_1407faee2 != 0) {
      plVar6 = DAT_1407faee8;
      do {
        if (*plVar6 == DAT_1419d5b68) {
          plVar6 = *(longlong **)((longlong)iVar3 * 0x94 + (longlong)DAT_1407faee8);
          _DAT_140eabc10 = *plVar6;
          DAT_140ea8060 = *(undefined4 *)(_DAT_140eabc10 + 0x48);
          DAT_140ea8058 = *(undefined8 *)(_DAT_140eabc10 + 8);
          _DAT_140eabc5c = *(undefined2 *)((longlong)plVar6 + 0x4c);
          DAT_140eabc5e = *(byte *)((longlong)plVar6 + 0x4e) & 7 | DAT_140eabc5e & 0xf8;
          _DAT_140eabc50 = (undefined4)plVar6[8];
          _DAT_140eabc54 = *(undefined4 *)((longlong)plVar6 + 0x44);
          _DAT_140eabc58 = (undefined4)plVar6[9];
          DAT_140ea8064 = 1;
          break;
        }
        iVar3 = iVar3 + 1;
        plVar6 = (longlong *)((longlong)plVar6 + 0x94);
      } while (iVar3 < (int)(uint)DAT_1407faee2);
    }
  }
  cVar1 = FUN_1405d2f90(&DAT_1407ece10);
  if (cVar1 != '\0') {
    local_198 = (float)DAT_1419d5080;
    local_188 = (float)DAT_1419d50a0;
    local_178 = (float)DAT_1419d50c0;
    local_168 = (float)DAT_1419d50e0;
    fStack_194 = (float)DAT_1419d5088;
    fStack_184 = (float)DAT_1419d50a8;
    fStack_174 = (float)DAT_1419d50c8;
    fStack_164 = (float)DAT_1419d50e8;
    fStack_190 = (float)DAT_1419d5090;
    fStack_180 = (float)DAT_1419d50b0;
    fStack_170 = (float)DAT_1419d50d0;
    fStack_160 = (float)DAT_1419d50f0;
    fStack_18c = (float)DAT_1419d5098;
    fStack_17c = (float)DAT_1419d50b8;
    fStack_16c = (float)DAT_1419d50d8;
    fStack_15c = (float)DAT_1419d50f8;
    glLineWidth(0x40000000);
    (*DAT_1408026a0)(DAT_1407ecdd0);
    iVar3 = 0;
    if (DAT_1407faee2 != 0) {
      lVar8 = 0;
      do {
        FUN_1404b3b10(*(undefined8 *)(lVar8 + (longlong)DAT_1407faee8),&local_198,
                      (longlong)DAT_1407faee8 + (longlong)iVar3 * 0x94 + 8);
        lVar8 = lVar8 + 0x94;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)DAT_1407faee2);
    }
    if ((DAT_1407ecde0 & 4) != 0) {
      DAT_1407ecde0 = DAT_1407ecde0 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ecde0 & 0x10) != 0) {
      lVar8 = FUN_1402d2860(&DAT_1407ecdd0);
      if (lVar8 != DAT_1407ece08) {
        DAT_1407ece08 = lVar8;
        FUN_1402cc690(&DAT_1407ecdd0);
        DAT_1407ece18 = DAT_1407ece18 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ecdd0);
      }
      DAT_1407ecde0 = DAT_1407ecde0 & 0xffffffef;
    }
  }
  piVar4 = &DAT_140e80988;
  if (DAT_140e80980 != (int *)0x0) {
    piVar4 = DAT_140e80980;
  }
  if (*piVar4 != 0) {
    cVar1 = glIsEnabled(0xbe2);
    cVar2 = glIsEnabled(0xb71);
    if (cVar2 != '\0') {
      glDisable(0xb71);
    }
    if (cVar1 == '\0') {
      glEnable(0xbe2);
    }
    _DAT_140eac978 = 0x10001;
    _DAT_140eac97c = 0;
    _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
    _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
    DAT_140eb2780 = &DAT_140eb26d0;
    DAT_140eb26f0 = DAT_140eb26ec;
    DAT_140eb26d8 = DAT_140eb26d4;
    _DAT_140eb2668 = 0;
    DAT_140eb2658._4_2_ = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
    DAT_140eb2658._6_2_ = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
    DAT_140eb26ec = 0;
    DAT_140eb26d4 = 0;
    DAT_140eb2658._0_4_ = 0;
    DAT_140eb266c = DAT_140eb2658._4_2_;
    DAT_140eb266e = DAT_140eb2658._6_2_;
    *DAT_140eb26e0 = 0;
    *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 0xc) = DAT_140eac990;
    *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 8) = 0;
    lVar8 = *(longlong *)(DAT_140eb2780 + 0x10);
    *(undefined8 *)(lVar8 + 0x20) = 0;
    *(undefined8 *)(lVar8 + 0x18) = 0;
    uVar5 = (uint)DAT_1407faee2;
    if (DAT_1407faee2 != 0) {
      lVar8 = 0;
      do {
        if ((*(byte *)(**(longlong **)(lVar8 + (longlong)DAT_1407faee8) + 0xca5) & 6) != 0) {
          FUN_1404b2790();
          uVar5 = (uint)DAT_1407faee2;
        }
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0x94;
      } while (iVar7 < (int)uVar5);
    }
    FUN_140373ba0(&DAT_140eac970);
    FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
    glBlendFunc(1,0x303);
    if (cVar2 != '\0') {
      glEnable(0xb71);
    }
    if (cVar1 == '\0') {
      glDisable(0xbe2);
    }
  }
  return;
}



/* 1404ab2d0  FUN_1404ab2d0  size=1540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1540 bytes, 287 instrs, 19 branches; api: glLineWidth (OPENGL32.DLL),
   glIsEnabled (OPENGL32.DLL), glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL), glBlendFunc
   (OPENGL32.DLL); text: "seShader::Unbind"; callers: 1, callees: 10 */

void FUN_1404ab2d0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_208 [96];
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_208;
  iVar7 = 0;
  if ((DAT_140ea8050 == 1) && (*(ushort *)(param_1 + 2) != 0)) {
    plVar5 = *(longlong **)(param_1 + 8);
    lVar4 = 0;
    do {
      puVar1 = (undefined8 *)*plVar5;
      if (puVar1 == DAT_1419d5b68) {
        _DAT_140eabc10 = *puVar1;
        DAT_140ea8060 = *(undefined4 *)(param_2 + 0x48);
        DAT_140ea8058 = *(undefined8 *)(param_2 + 8);
        _DAT_140eabc5c = *(undefined2 *)((longlong)puVar1 + 0x4c);
        DAT_140eabc5e = *(byte *)((longlong)puVar1 + 0x4e) & 7 | DAT_140eabc5e & 0xf8;
        _DAT_140eabc50 = *(undefined4 *)(puVar1 + 8);
        _DAT_140eabc54 = *(undefined4 *)((longlong)puVar1 + 0x44);
        _DAT_140eabc58 = *(undefined4 *)(puVar1 + 9);
        DAT_140ea8064 = 1;
        break;
      }
      lVar4 = lVar4 + 1;
      plVar5 = (longlong *)((longlong)plVar5 + 0x94);
    } while (lVar4 < (longlong)(ulonglong)*(ushort *)(param_1 + 2));
  }
  cVar2 = FUN_1405d2f90(&DAT_1407ece10);
  if (cVar2 != '\0') {
    local_1a8 = (float)DAT_1419d5080;
    local_198 = (float)DAT_1419d50a0;
    local_188 = (float)DAT_1419d50c0;
    local_178 = (float)DAT_1419d50e0;
    fStack_1a4 = (float)DAT_1419d5088;
    fStack_194 = (float)DAT_1419d50a8;
    fStack_184 = (float)DAT_1419d50c8;
    fStack_174 = (float)DAT_1419d50e8;
    fStack_1a0 = (float)DAT_1419d5090;
    fStack_190 = (float)DAT_1419d50b0;
    fStack_180 = (float)DAT_1419d50d0;
    fStack_170 = (float)DAT_1419d50f0;
    fStack_19c = (float)DAT_1419d5098;
    fStack_18c = (float)DAT_1419d50b8;
    fStack_17c = (float)DAT_1419d50d8;
    fStack_16c = (float)DAT_1419d50f8;
    glLineWidth(0x40000000);
    (*DAT_1408026a0)(DAT_1407ecdd0);
    iVar8 = 0;
    if (*(short *)(param_1 + 2) != 0) {
      lVar4 = 0;
      do {
        FUN_1404b3b10(*(undefined8 *)(lVar4 + *(longlong *)(param_1 + 8)),&local_1a8,
                      *(longlong *)(param_1 + 8) + 8 + (longlong)iVar8 * 0x94);
        lVar4 = lVar4 + 0x94;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 2));
    }
    if ((DAT_1407ecde0 & 4) != 0) {
      DAT_1407ecde0 = DAT_1407ecde0 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ecde0 & 0x10) != 0) {
      lVar4 = FUN_1402d2860(&DAT_1407ecdd0);
      if (lVar4 != DAT_1407ece08) {
        DAT_1407ece08 = lVar4;
        FUN_1402cc690(&DAT_1407ecdd0);
        DAT_1407ece18 = DAT_1407ece18 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ecdd0);
      }
      DAT_1407ecde0 = DAT_1407ecde0 & 0xffffffef;
    }
  }
  piVar6 = &DAT_140e80988;
  if (DAT_140e80980 != (int *)0x0) {
    piVar6 = DAT_140e80980;
  }
  if (*piVar6 != 0) {
    cVar2 = glIsEnabled(0xbe2);
    cVar3 = glIsEnabled(0xb71);
    if (cVar3 != '\0') {
      glDisable(0xb71);
    }
    if (cVar2 == '\0') {
      glEnable(0xbe2);
    }
    _DAT_140eac978 = 0x10001;
    _DAT_140eac97c = 0;
    _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
    _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
    DAT_140eb2780 = &DAT_140eb26d0;
    DAT_140eb26f0 = DAT_140eb26ec;
    DAT_140eb26d8 = DAT_140eb26d4;
    _DAT_140eb2668 = 0;
    DAT_140eb2658._4_2_ = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
    DAT_140eb2658._6_2_ = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
    DAT_140eb26ec = 0;
    DAT_140eb26d4 = 0;
    DAT_140eb2658._0_4_ = 0;
    DAT_140eb266c = DAT_140eb2658._4_2_;
    DAT_140eb266e = DAT_140eb2658._6_2_;
    *DAT_140eb26e0 = 0;
    *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 0xc) = DAT_140eac990;
    *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 8) = 0;
    lVar4 = *(longlong *)(DAT_140eb2780 + 0x10);
    *(undefined8 *)(lVar4 + 0x20) = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    if (*(short *)(param_1 + 2) != 0) {
      lVar4 = 0;
      do {
        if ((*(byte *)(**(longlong **)(lVar4 + *(longlong *)(param_1 + 8)) + 0xca5) & 6) != 0) {
          FUN_1404b2790();
        }
        iVar7 = iVar7 + 1;
        lVar4 = lVar4 + 0x94;
      } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 2));
    }
    FUN_140373ba0(&DAT_140eac970);
    FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
    glBlendFunc(1,0x303);
    if (cVar3 != '\0') {
      glEnable(0xb71);
    }
    if (cVar2 == '\0') {
      glDisable(0xbe2);
    }
  }
  return;
}



/* 1404ab8e0  FUN_1404ab8e0  size=352 */

/* [analysis] engine; 352 bytes, 85 instrs, 10 branches; callers: 3, callees: 0 */

void FUN_1404ab8e0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar11 = (ulonglong)param_2;
  uVar12 = uVar11;
  do {
    lVar6 = *(longlong *)(param_1 + 0x10);
    iVar5 = (int)uVar12 + param_3;
    lVar9 = *(longlong *)(param_1 + 8);
    uVar8 = uVar12 & 0xffffffff;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    iVar4 = *(int *)((ulonglong)*(ushort *)(lVar6 + (longlong)(iVar5 >> 1) * 2) * 0x94 + lVar9 +
                    0x8c);
    lVar10 = (longlong)param_3;
    iVar5 = param_3;
    do {
      uVar7 = (uint)uVar8;
      iVar3 = *(int *)((ulonglong)*(ushort *)(lVar6 + uVar11 * 2) * 0x94 + 0x8c + lVar9);
      while (iVar4 < iVar3) {
        lVar1 = uVar11 * 2;
        uVar11 = uVar11 + 1;
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        iVar3 = *(int *)((ulonglong)*(ushort *)(lVar6 + 2 + lVar1) * 0x94 + 0x8c + lVar9);
      }
      iVar3 = *(int *)((ulonglong)*(ushort *)(lVar6 + lVar10 * 2) * 0x94 + 0x8c + lVar9);
      while (iVar3 < iVar4) {
        lVar1 = lVar10 * 2;
        lVar10 = lVar10 + -1;
        iVar5 = iVar5 + -1;
        iVar3 = *(int *)((ulonglong)*(ushort *)(lVar6 + -2 + lVar1) * 0x94 + 0x8c + lVar9);
      }
      if (lVar10 < (longlong)uVar11) break;
      uVar7 = uVar7 + 1;
      uVar8 = (ulonglong)uVar7;
      uVar2 = *(undefined2 *)(lVar6 + uVar11 * 2);
      iVar5 = iVar5 + -1;
      *(undefined2 *)(lVar6 + uVar11 * 2) = *(undefined2 *)(lVar6 + lVar10 * 2);
      uVar11 = uVar11 + 1;
      *(undefined2 *)(*(longlong *)(param_1 + 0x10) + lVar10 * 2) = uVar2;
      lVar10 = lVar10 + -1;
      lVar6 = *(longlong *)(param_1 + 0x10);
      lVar9 = *(longlong *)(param_1 + 8);
    } while ((longlong)uVar11 <= lVar10);
    if ((int)uVar12 < iVar5) {
      FUN_1404ab8e0(param_1,uVar12 & 0xffffffff,iVar5);
    }
    if (param_3 <= (int)uVar7) {
      return;
    }
    uVar12 = (ulonglong)uVar7;
  } while( true );
}



/* 1404aba50  FUN_1404aba50  size=340 */

/* [analysis] engine; 340 bytes, 90 instrs, 14 branches; callers: 3, callees: 0 */

void FUN_1404aba50(longlong param_1,int param_2,int param_3)

{
  double *pdVar1;
  double dVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  
  uVar15 = (ulonglong)param_2;
  uVar16 = uVar15;
  do {
    uVar12 = uVar16 & 0xffffffff;
    iVar9 = (int)uVar16 + param_3;
    if (iVar9 < 0) {
      iVar9 = iVar9 + 1;
    }
    lVar10 = (ulonglong)*(ushort *)(*(longlong *)(param_1 + 0x10) + (longlong)(iVar9 >> 1) * 2) *
             0x94;
    iVar8 = *(int *)(lVar10 + *(longlong *)(param_1 + 8) + 0x8c);
    lVar10 = *(longlong *)(lVar10 + *(longlong *)(param_1 + 8));
    lVar13 = (longlong)param_3;
    iVar9 = param_3;
    do {
      lVar6 = *(longlong *)(param_1 + 8);
      lVar7 = *(longlong *)(param_1 + 0x10);
      while( true ) {
        uVar3 = *(ushort *)(lVar7 + uVar15 * 2);
        lVar14 = (ulonglong)uVar3 * 0x94;
        iVar5 = *(int *)(lVar14 + 0x8c + lVar6);
        uVar11 = (uint)uVar12;
        if ((iVar5 <= iVar8) &&
           ((iVar5 < iVar8 ||
            (dVar2 = *(double *)(lVar10 + 0xae8),
            pdVar1 = (double *)(*(longlong *)(lVar14 + lVar6) + 0xae8),
            dVar2 < *pdVar1 || dVar2 == *pdVar1)))) break;
        uVar12 = (ulonglong)(uVar11 + 1);
        uVar15 = uVar15 + 1;
      }
      while( true ) {
        uVar4 = *(ushort *)(lVar7 + lVar13 * 2);
        lVar14 = (ulonglong)uVar4 * 0x94;
        iVar5 = *(int *)(lVar14 + 0x8c + lVar6);
        if ((iVar5 <= iVar8) &&
           ((iVar5 < iVar8 ||
            (dVar2 = *(double *)(*(longlong *)(lVar14 + lVar6) + 0xae8),
            pdVar1 = (double *)(lVar10 + 0xae8), dVar2 < *pdVar1 || dVar2 == *pdVar1)))) break;
        iVar9 = iVar9 + -1;
        lVar13 = lVar13 + -1;
      }
      if (lVar13 < (longlong)uVar15) break;
      *(ushort *)(lVar7 + uVar15 * 2) = uVar4;
      uVar11 = uVar11 + 1;
      uVar12 = (ulonglong)uVar11;
      uVar15 = uVar15 + 1;
      iVar9 = iVar9 + -1;
      *(ushort *)(*(longlong *)(param_1 + 0x10) + lVar13 * 2) = uVar3;
      lVar13 = lVar13 + -1;
    } while ((longlong)uVar15 <= lVar13);
    if ((int)uVar16 < iVar9) {
      FUN_1404aba50(param_1,uVar16 & 0xffffffff,iVar9);
    }
    if (param_3 <= (int)uVar11) {
      return;
    }
    uVar16 = (ulonglong)uVar11;
  } while( true );
}



/* 1404abbc0  FUN_1404abbc0  size=340 */

/* [analysis] engine; 340 bytes, 90 instrs, 14 branches; callers: 3, callees: 0 */

void FUN_1404abbc0(longlong param_1,int param_2,int param_3)

{
  double *pdVar1;
  double dVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  
  uVar15 = (ulonglong)param_2;
  uVar16 = uVar15;
  do {
    uVar12 = uVar16 & 0xffffffff;
    iVar9 = (int)uVar16 + param_3;
    if (iVar9 < 0) {
      iVar9 = iVar9 + 1;
    }
    lVar10 = (ulonglong)*(ushort *)(*(longlong *)(param_1 + 0x10) + (longlong)(iVar9 >> 1) * 2) *
             0x94;
    iVar8 = *(int *)(lVar10 + *(longlong *)(param_1 + 8) + 0x8c);
    lVar10 = *(longlong *)(lVar10 + *(longlong *)(param_1 + 8));
    lVar13 = (longlong)param_3;
    iVar9 = param_3;
    do {
      lVar6 = *(longlong *)(param_1 + 8);
      lVar7 = *(longlong *)(param_1 + 0x10);
      while( true ) {
        uVar3 = *(ushort *)(lVar7 + uVar15 * 2);
        lVar14 = (ulonglong)uVar3 * 0x94;
        iVar5 = *(int *)(lVar14 + 0x8c + lVar6);
        uVar11 = (uint)uVar12;
        if ((iVar5 <= iVar8) &&
           ((iVar5 < iVar8 ||
            (dVar2 = *(double *)(*(longlong *)(lVar14 + lVar6) + 0xae8),
            pdVar1 = (double *)(lVar10 + 0xae8), dVar2 < *pdVar1 || dVar2 == *pdVar1)))) break;
        uVar12 = (ulonglong)(uVar11 + 1);
        uVar15 = uVar15 + 1;
      }
      while( true ) {
        uVar4 = *(ushort *)(lVar7 + lVar13 * 2);
        lVar14 = (ulonglong)uVar4 * 0x94;
        iVar5 = *(int *)(lVar14 + 0x8c + lVar6);
        if ((iVar5 <= iVar8) &&
           ((iVar5 < iVar8 ||
            (dVar2 = *(double *)(lVar10 + 0xae8),
            pdVar1 = (double *)(*(longlong *)(lVar14 + lVar6) + 0xae8),
            dVar2 < *pdVar1 || dVar2 == *pdVar1)))) break;
        iVar9 = iVar9 + -1;
        lVar13 = lVar13 + -1;
      }
      if (lVar13 < (longlong)uVar15) break;
      *(ushort *)(lVar7 + uVar15 * 2) = uVar4;
      uVar11 = uVar11 + 1;
      uVar12 = (ulonglong)uVar11;
      uVar15 = uVar15 + 1;
      iVar9 = iVar9 + -1;
      *(ushort *)(*(longlong *)(param_1 + 0x10) + lVar13 * 2) = uVar3;
      lVar13 = lVar13 + -1;
    } while ((longlong)uVar15 <= lVar13);
    if ((int)uVar16 < iVar9) {
      FUN_1404abbc0(param_1,uVar16 & 0xffffffff,iVar9);
    }
    if (param_3 <= (int)uVar11) {
      return;
    }
    uVar16 = (ulonglong)uVar11;
  } while( true );
}



/* 1404abdf0  FUN_1404abdf0  size=263 */

/* [analysis] engine; 263 bytes, 52 instrs, 5 branches; callers: 3, callees: 0 */

void FUN_1404abdf0(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int *piVar5;
  uint uVar6;
  undefined8 *puVar7;
  
  uVar4 = (ulonglong)DAT_1407faee2;
  if (DAT_1407faee2 < DAT_1407faee0) {
    DAT_1407faee2 = DAT_1407faee2 + 1;
    puVar7 = (undefined8 *)(uVar4 * 0x94 + DAT_1407faee8);
    *puVar7 = param_2;
    *(undefined4 *)(puVar7 + 0x11) = param_3;
    *(byte *)(puVar7 + 0x12) = *(byte *)((longlong)param_2 + 0x4e) & 7;
    lVar1 = *param_2;
    uVar2 = *(undefined8 *)(lVar1 + 0x6c0);
    puVar7[1] = *(undefined8 *)(lVar1 + 0x6b8);
    puVar7[2] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x6d0);
    puVar7[3] = *(undefined8 *)(lVar1 + 0x6c8);
    puVar7[4] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x6e0);
    puVar7[5] = *(undefined8 *)(lVar1 + 0x6d8);
    puVar7[6] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x6f0);
    puVar7[7] = *(undefined8 *)(lVar1 + 0x6e8);
    puVar7[8] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x700);
    puVar7[9] = *(undefined8 *)(lVar1 + 0x6f8);
    puVar7[10] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x710);
    puVar7[0xb] = *(undefined8 *)(lVar1 + 0x708);
    puVar7[0xc] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x720);
    puVar7[0xd] = *(undefined8 *)(lVar1 + 0x718);
    puVar7[0xe] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x728);
    uVar3 = *(undefined8 *)(lVar1 + 0x730);
    *(undefined4 *)((longlong)puVar7 + 0x8c) = 0;
    puVar7[0xf] = uVar2;
    puVar7[0x10] = uVar3;
    uVar6 = 0;
    if ((((*(ushort *)((longlong)param_2 + 0x4c) & 8) != 0) &&
        ((*(ushort *)((longlong)param_2 + 0x4c) >> 8 & 1) != 0)) &&
       ((*(byte *)(*param_2 + 0xca5) & 0x10) != 0)) {
      uVar6 = 8;
      *(undefined4 *)((longlong)puVar7 + 0x8c) = 8;
    }
    piVar5 = &DAT_1419b3fb8;
    if (DAT_1419b3fb0 != (int *)0x0) {
      piVar5 = DAT_1419b3fb0;
    }
    if (*piVar5 <= (int)param_2[8]) {
      *(uint *)((longlong)puVar7 + 0x8c) = uVar6 | 4;
    }
  }
  return;
}



/* 1404abf10  FUN_1404abf10  size=59 */

/* [analysis] engine; 59 bytes, 16 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1404abf10(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 8) = 0;
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* 1404abf60  FUN_1404abf60  size=262 */

/* [analysis] engine; 262 bytes, 58 instrs, 6 branches; text: "seLandNodeRenderList.Init(): Can't
   allocate memory "; callers: 0, callees: 2 */

void FUN_1404abf60(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    lVar3 = 0x1000;
    DAT_1407faee0 = 0x1000;
    DAT_1407faee8 = FUN_1400ca748(0x94000,&PTR_14062d8a0);
    if (DAT_1407faee8 == 0) {
      DAT_1407faee8 = 0;
    }
    else {
      puVar2 = (undefined8 *)(DAT_1407faee8 + 0x58);
      do {
        puVar2[5] = 0x3ff0000000000000;
        *puVar2 = 0x3ff0000000000000;
        puVar2[-5] = 0x3ff0000000000000;
        puVar2[-10] = 0x3ff0000000000000;
        puVar2[4] = 0;
        puVar2[3] = 0;
        puVar2[2] = 0;
        puVar2[1] = 0;
        puVar2[-1] = 0;
        puVar2[-2] = 0;
        puVar2[-3] = 0;
        puVar2[-4] = 0;
        puVar2[-6] = 0;
        puVar2[-7] = 0;
        puVar2[-8] = 0;
        puVar2[-9] = 0;
        puVar2 = (undefined8 *)((longlong)puVar2 + 0x94);
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    uVar1 = SUB168(ZEXT816(2) * ZEXT216(DAT_1407faee0),0);
    if (SUB168(ZEXT816(2) * ZEXT216(DAT_1407faee0),8) != 0) {
      uVar1 = 0xffffffffffffffff;
    }
    DAT_1407faef0 = FUN_1400ca748(uVar1,&PTR_14062d8a0);
    if ((DAT_1407faee8 == 0) || (DAT_1407faef0 == 0)) {
      FUN_14029dca0("seLandNodeRenderList.Init(): Can\'t allocate memory\n");
      DAT_1407faee0 = 0;
    }
  }
  return;
}



/* 1404ac070  FUN_1404ac070  size=1135 */

/* [analysis] engine; 1135 bytes, 267 instrs, 47 branches; text: "seLandQuadtree::DrawFaces";
   callers: 8, callees: 20 */

ulonglong FUN_1404ac070(longlong *param_1,undefined8 param_2)

{
  double dVar1;
  longlong lVar2;
  undefined8 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  byte bVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar12;
  
  FUN_1404acdd0();
  if (DAT_140e81488 == (char *)0x0) {
    cVar4 = DAT_140e81490;
  }
  else {
    cVar4 = *DAT_140e81488;
  }
  if ((cVar4 == '\0') && ((*(byte *)((longlong)param_1 + 0xca4) & 0x14) == 0)) {
LAB_1404ac0f7:
    return (longlong)param_1 + 0xca4U & 0xffffffffffffff00;
  }
  if (DAT_140e81580 == (char *)0x0) {
    cVar4 = DAT_140e81588;
  }
  else {
    cVar4 = *DAT_140e81580;
  }
  if ((cVar4 == '\0') && ((*(byte *)((longlong)param_1 + 0xca4) & 4) != 0)) goto LAB_1404ac0f7;
  if (DAT_140e81678 == (char *)0x0) {
    cVar4 = DAT_140e81680;
  }
  else {
    cVar4 = *DAT_140e81678;
  }
  if ((cVar4 == '\0') && ((*(byte *)((longlong)param_1 + 0xca4) & 0x10) != 0)) goto LAB_1404ac0f7;
  FUN_1401e3df0(&PTR_s_PassLandNodesTime_140799b40);
  bVar8 = 1;
  bVar9 = 1;
  if (DAT_1419b3a70 == (char *)0x0) {
    cVar4 = DAT_1419b3a78;
  }
  else {
    cVar4 = *DAT_1419b3a70;
  }
  if (cVar4 == '\0') {
    if (DAT_141a003a0 == (int *)0x0) {
      iVar6 = DAT_141a003a8;
    }
    else {
      iVar6 = *DAT_141a003a0;
    }
    if (iVar6 == 1) goto LAB_1404ac18d;
    DAT_1407faee2 = 0;
  }
  else {
LAB_1404ac18d:
    DAT_1407faee4 = DAT_1407faee2;
  }
  FUN_1404b17c0(param_1);
  FUN_1404b7590(*param_1);
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  do {
    if (*(longlong *)(*param_1 + 0x10 + (longlong)iVar6 * 8) == 0) {
      FUN_1404b1710(param_1);
    }
    FUN_1404b7590(*(undefined8 *)(*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8));
    FUN_1404acbc0(param_1,param_2);
    FUN_1404b4d70(*(undefined8 *)(*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8));
    lVar2 = *(longlong *)(*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8);
    if ((*(ushort *)(lVar2 + 0x4c) & 1) != 0) {
      *(ushort *)(lVar2 + 0x4c) = *(ushort *)(lVar2 + 0x4c) & 0xffef;
      uVar5 = FUN_1404adb50(param_1,lVar2);
      uVar7 = *(ushort *)(lVar2 + 0x4c) | 0x100;
      if ((uVar5 >> 1 & 1) == 0) {
        uVar7 = *(ushort *)(lVar2 + 0x4c) & 0xfeff;
      }
      *(ushort *)(lVar2 + 0x4c) = uVar7;
      FUN_1404ae050(param_1,lVar2);
      *(ushort *)(lVar2 + 0x4c) = *(ushort *)(lVar2 + 0x4c) | 0x10;
      dVar1 = (double)param_1[0xd5];
      lVar2 = param_1[2];
      fVar10 = (float)FUN_1405e9de0(*(float *)(lVar2 + 0xf34) / (float)dVar1);
      fVar10 = fVar10 * DAT_1419d5ab8;
      fVar11 = (float)FUN_1405e9de0(*(float *)(lVar2 + 0xf30) / (float)dVar1);
      fVar11 = (float)FUN_1405ebd60(fVar11 * DAT_1419d5ab8 * 0.5);
      iVar6 = (int)fVar11;
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      else if (DAT_14075f7d0 < iVar6) {
        iVar6 = DAT_14075f7d0;
      }
      if (((fVar10 <= 2.0) && (iVar6 < DAT_14075f7d0)) ||
         (cVar4 = FUN_1404ae050(param_1,*(undefined8 *)
                                         (*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8)),
         cVar4 == '\0')) {
        uVar3 = *(undefined8 *)(*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8);
        FUN_1404b7590(uVar3);
        iVar6 = FUN_1404adb50(param_1,uVar3);
        uVar12 = extraout_XMM0_Da;
        if ((*(byte *)((longlong)param_1 + 0xca5) & 6) != 0) {
          uVar12 = FUN_1404b3f30(uVar3);
        }
        FUN_1404abdf0(uVar12,uVar3,0);
        DAT_1419b4d78 = DAT_1419b4d78 + 1;
        if (iVar6 != 3) {
          bVar9 = 0;
          bVar8 = 0;
        }
      }
      else {
        cVar4 = FUN_1404ad880(param_1,*(undefined8 *)
                                       (*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8));
        bVar9 = bVar8;
        if (cVar4 == '\0') {
          bVar9 = 0;
          bVar8 = 0;
        }
      }
    }
    *(int *)(param_1 + 0xcb) = (int)param_1[0xcb] + 1;
    iVar6 = (int)param_1[0xcb];
  } while (iVar6 < 6);
  if ((DAT_1407faee2 != 0) && ((*(byte *)((longlong)param_1 + 0xca4) & 0x40) != 0)) {
    if (DAT_1419b3a70 == (char *)0x0) {
      cVar4 = DAT_1419b3a78;
    }
    else {
      cVar4 = *DAT_1419b3a70;
    }
    if (cVar4 == '\0') {
      if (DAT_141a003a0 == (int *)0x0) {
        iVar6 = DAT_141a003a8;
      }
      else {
        iVar6 = *DAT_141a003a0;
      }
      if (iVar6 != 1) {
        cVar4 = FUN_1404aa4c0(&DAT_1407faee0,param_1);
        if (cVar4 == '\0') {
          bVar9 = 0;
        }
        goto LAB_1404ac4b0;
      }
    }
    if (DAT_141a005d0 == (int *)0x0) {
      iVar6 = DAT_141a005d8;
    }
    else {
      iVar6 = *DAT_141a005d0;
    }
    if (iVar6 == 1) {
      if ((int)param_1[9] == 0) {
        FUN_1404aba50();
      }
      else {
        FUN_1404abbc0(&DAT_1407faee0,DAT_1407faee4,DAT_1407faee2 - 1);
      }
    }
    else if (iVar6 == 2) {
      FUN_1404ab8e0(&DAT_1407faee0,DAT_1407faee4,DAT_1407faee2 - 1);
    }
  }
LAB_1404ac4b0:
  FUN_14030fb00(L"seLandQuadtree::DrawFaces");
  FUN_1401e3e70(&PTR_s_PassLandNodesTime_140799b40);
  return (ulonglong)bVar9;
}



/* 1404ac4f0  FUN_1404ac4f0  size=1111 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1111 bytes, 260 instrs, 37 branches; api: glEnable (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glCullFace (OPENGL32.DLL), glDisable (OPENGL32.DLL), glPolygonMode
   (OPENGL32.DLL), glLineWidth (OPENGL32.DLL); text: "PassLandNodesTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..."
   "seLandQuadtree::DrawBase"; callers: 8, callees: 22 */

ulonglong FUN_1404ac4f0(undefined8 *param_1,longlong param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  byte bVar10;
  char *pcVar11;
  int *piVar12;
  longlong lVar13;
  undefined4 uVar14;
  
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799b50 == '\0') {
      lVar13 = (longlong)DAT_140799b48;
      if (*(longlong *)(&DAT_141a0be88 + lVar13 * 8) == 0) {
        _DAT_140799b90 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799b90 = *(undefined8 *)(&DAT_141a0be88 + lVar13 * 8);
      }
      _DAT_140799b98 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar13 * 8) = &PTR_s_PassLandNodesTime_140799b40;
      FUN_1401e2790(&PTR_s_PassLandNodesTime_140799b40);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassLandNodesTime_140799b40);
    }
  }
  FUN_1404b17c0(param_1);
  FUN_1404b7590(*param_1);
  FUN_1404acdd0(param_1,param_2);
  if (DAT_140e81488 == (char *)0x0) {
    cVar6 = DAT_140e81490;
  }
  else {
    cVar6 = *DAT_140e81488;
  }
  bVar2 = false;
  if (cVar6 == '\0') {
    bVar2 = false;
    if ((*(byte *)((longlong)param_1 + 0xca4) & 0x14) == 0) {
      bVar2 = true;
    }
  }
  if (DAT_140e81580 == (char *)0x0) {
    cVar6 = DAT_140e81588;
  }
  else {
    cVar6 = *DAT_140e81580;
  }
  if ((cVar6 == '\0') && ((*(byte *)((longlong)param_1 + 0xca4) & 4) != 0)) {
    bVar2 = true;
  }
  if (DAT_140e81678 == (char *)0x0) {
    cVar6 = DAT_140e81680;
  }
  else {
    cVar6 = *DAT_140e81678;
  }
  if ((cVar6 == '\0') && ((*(byte *)((longlong)param_1 + 0xca4) & 0x10) != 0)) {
    bVar2 = true;
  }
  if ((*(byte *)((longlong)param_1 + 0xca4) & 4) == 0) {
    cVar6 = FUN_1404b0e80(param_1,1,0);
  }
  else {
    cVar6 = FUN_1404b0d80();
  }
  if ((cVar6 == '\0') || (bVar2)) {
    uVar9 = FUN_1401e3e70(&PTR_s_PassLandNodesTime_140799b40);
    uVar9 = uVar9 & 0xffffffffffffff00;
  }
  else {
    FUN_1401e3df0(&PTR_s_RenderLandNodesTime_140799720);
    *(byte *)((longlong)param_1 + 0xca4) =
         (~(*(char *)(param_2 + 0x2a8) << 5) ^ *(byte *)((longlong)param_1 + 0xca4)) & 0x40 ^
         *(byte *)((longlong)param_1 + 0xca4);
    bVar2 = *(float *)(param_1[1] + 0x1d88) != 1.0;
    bVar3 = *(float *)(param_1[1] + 0x1d88) <= 1.0;
    if ((bVar3 && bVar2) && (*(int *)(param_1 + 9) == 0)) {
      glEnable(0xbe2);
      glBlendFunc(1,0x303);
    }
    iVar7 = FUN_1404adb50(param_1,*param_1);
    FUN_1404b0a60(param_1,1);
    if ((*(byte *)((longlong)param_1 + 0xca4) & 0x40) != 0) {
      bVar10 = *(byte *)(param_2 + 0x2a8);
      *(undefined4 *)(param_1 + 0xcb) = 6;
      bVar10 = (bVar10 >> 2 ^ *(byte *)((longlong)param_1 + 0xca5)) & 1 ^
               *(byte *)((longlong)param_1 + 0xca5);
      *(byte *)((longlong)param_1 + 0xca5) = bVar10;
      uVar8 = *(undefined8 *)(param_2 + 0x40);
      param_1[0x126] = *(undefined8 *)(param_2 + 0x38);
      param_1[0x127] = uVar8;
      uVar8 = *(undefined8 *)(param_2 + 0x50);
      param_1[0x128] = *(undefined8 *)(param_2 + 0x48);
      param_1[0x129] = uVar8;
      uVar8 = *(undefined8 *)(param_2 + 0x60);
      param_1[0x12a] = *(undefined8 *)(param_2 + 0x58);
      param_1[299] = uVar8;
      uVar14 = *(undefined4 *)(param_2 + 0x6c);
      uVar4 = *(undefined4 *)(param_2 + 0x70);
      uVar5 = *(undefined4 *)(param_2 + 0x74);
      *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_2 + 0x68);
      *(undefined4 *)((longlong)param_1 + 0x964) = uVar14;
      *(undefined4 *)(param_1 + 0x12d) = uVar4;
      *(undefined4 *)((longlong)param_1 + 0x96c) = uVar5;
      param_1[0x12e] = *(undefined8 *)(param_2 + 0x78);
      if ((bVar10 & 1) != 0) {
        glCullFace(0x404);
      }
      pcVar11 = &DAT_1419f9a18;
      if (DAT_1419f9a10 != (char *)0x0) {
        pcVar11 = DAT_1419f9a10;
      }
      if (*pcVar11 == '\0') {
        glDisable(0xb44);
      }
      pcVar11 = &DAT_1419f9918;
      if (DAT_1419f9910 != (char *)0x0) {
        pcVar11 = DAT_1419f9910;
      }
      if (*pcVar11 != '\0') {
        glPolygonMode(0x408,0x1b01);
        glLineWidth(DAT_140e65aa8);
      }
      FUN_1404ae4a0(param_1);
      uVar14 = FUN_1404b0380(param_1,param_2 + 0x100);
      uVar8 = FUN_140195db0(uVar14,0x5a0,0);
      FUN_1405f3b80(uVar8,param_1 + 0x16,0x5a0);
      piVar12 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar1 = *piVar12;
      if (iVar1 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
          FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
        }
      }
      else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
        FUN_140321990(DAT_14080b510,0);
      }
      (*DAT_1408026a0)(*(undefined4 *)param_1[0x14]);
      (*DAT_1408011f8)(DAT_1419b4b90);
      FUN_14032cfc0(&DAT_1419b4b90,param_3);
      FUN_1402d3300(param_1[0x14]);
      FUN_14032b8f0(DAT_14080b510);
      pcVar11 = &DAT_1419f9918;
      if (DAT_1419f9910 != (char *)0x0) {
        pcVar11 = DAT_1419f9910;
      }
      if (*pcVar11 != '\0') {
        glPolygonMode(0x408,0x1b02);
      }
      pcVar11 = &DAT_1419f9a18;
      if (DAT_1419f9a10 != (char *)0x0) {
        pcVar11 = DAT_1419f9a10;
      }
      if (*pcVar11 == '\0') {
        glEnable(0xb44);
      }
      if ((*(byte *)((longlong)param_1 + 0xca5) & 1) != 0) {
        glCullFace(0x405);
      }
    }
    if ((bVar3 && bVar2) && (*(int *)(param_1 + 9) == 0)) {
      glDisable(0xbe2);
    }
    FUN_14030fb00(L"seLandQuadtree::DrawBase");
    FUN_1401e3e70(&PTR_s_RenderLandNodesTime_140799720);
    FUN_1401e3e70(&PTR_s_PassLandNodesTime_140799b40);
    uVar9 = (ulonglong)(iVar7 == 3);
  }
  return uVar9;
}



/* 1404ac950  FUN_1404ac950  size=162 */

/* [analysis] engine; 162 bytes, 37 instrs, 3 branches; callers: 6, callees: 4 */

undefined1 FUN_1404ac950(undefined8 *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  FUN_1404b17c0();
  FUN_1404b7590(*param_1);
  fVar1 = (float)FUN_1405eca10(0x40000000);
  if ((param_4 * 4.0 < fVar1 * (float)DAT_140e61ff8) &&
     (fVar1 = (float)FUN_1405e9de0(param_3 / param_2), fVar1 * DAT_1419d5ab8 < 0.5)) {
    return 0;
  }
  return 1;
}



/* 1404aca00  FUN_1404aca00  size=357 */

/* [analysis] engine; 357 bytes, 87 instrs, 5 branches; callers: 6, callees: 7 */

ulonglong FUN_1404aca00(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  double dVar6;
  
  piVar5 = &DAT_140e82518;
  if (DAT_140e82510 != (int *)0x0) {
    piVar5 = DAT_140e82510;
  }
  if (*piVar5 < 0) {
    return (ulonglong)DAT_140e82510 & 0xffffffffffffff00;
  }
  FUN_1404acdd0();
  dVar6 = (double)(*(float *)(param_1[1] + 0x1110) * 1.2);
  if ((double)param_1[0xd5] <= dVar6 && dVar6 != (double)param_1[0xd5]) {
    return CONCAT71((int7)((ulonglong)param_1[1] >> 8),1);
  }
  *(byte *)((longlong)param_1 + 0xca4) = *(byte *)((longlong)param_1 + 0xca4) & 0xbf;
  bVar4 = 1;
  FUN_1404b7590(*param_1);
  *(undefined4 *)(param_1 + 0xcb) = 0;
  iVar2 = 0;
  do {
    if (*(longlong *)(*param_1 + 0x10 + (longlong)iVar2 * 8) == 0) {
      FUN_1404b1710(param_1);
    }
    FUN_1404b7590(*(undefined8 *)(*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8));
    FUN_1404acbc0(param_1,param_2);
    FUN_1404b4d70(*(undefined8 *)(*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8));
    if ((*(byte *)(*(longlong *)(*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8) + 0x4c) & 1) !=
        0) {
      iVar2 = FUN_1404adb50(param_1);
      bVar3 = 0;
      if (iVar2 == 3) {
        bVar3 = bVar4;
      }
      cVar1 = FUN_1404ae050(param_1,*(undefined8 *)
                                     (*param_1 + 0x10 + (longlong)(int)param_1[0xcb] * 8));
      bVar4 = bVar3;
      if (cVar1 == '\0') {
        bVar4 = 0;
      }
    }
    *(int *)(param_1 + 0xcb) = (int)param_1[0xcb] + 1;
    iVar2 = (int)param_1[0xcb];
  } while (iVar2 < 6);
  return (ulonglong)bVar4;
}



/* 1404acb70  FUN_1404acb70  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 2 branches; text: "BaseNode == nullptr! "; callers: 4,
   callees: 4 */

bool FUN_1404acb70(longlong *param_1)

{
  int iVar1;
  
  if (((longlong *)*param_1 != (longlong *)0x0) && (*(longlong *)*param_1 == 0)) {
    FUN_14029dec0("BaseNode == nullptr!\n");
  }
  FUN_1404b17c0(param_1);
  FUN_1404b7590(*param_1);
  iVar1 = FUN_1404adb50(param_1,*param_1);
  return iVar1 == 3;
}



/* 1404acbc0  FUN_1404acbc0  size=519 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 519 bytes, 94 instrs, 0 branches; callers: 2, callees: 3 */

void FUN_1404acbc0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined8 *puVar22;
  undefined1 auStack_c8 [32];
  undefined1 local_a8 [128];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_c8;
  puVar19 = (undefined8 *)
            FUN_140023920(local_a8,&DAT_1407f4070 + (longlong)*(int *)(param_1 + 0x658) * 0x10,
                          param_2 + 0x100);
  puVar22 = &DAT_1407f4370;
  uVar1 = puVar19[1];
  *(undefined8 *)(param_1 + 0x6b8) = *puVar19;
  *(undefined8 *)(param_1 + 0x6c0) = uVar1;
  uVar1 = puVar19[3];
  *(undefined8 *)(param_1 + 0x6c8) = puVar19[2];
  *(undefined8 *)(param_1 + 0x6d0) = uVar1;
  uVar1 = puVar19[5];
  *(undefined8 *)(param_1 + 0x6d8) = puVar19[4];
  *(undefined8 *)(param_1 + 0x6e0) = uVar1;
  uVar1 = puVar19[7];
  *(undefined8 *)(param_1 + 0x6e8) = puVar19[6];
  *(undefined8 *)(param_1 + 0x6f0) = uVar1;
  uVar1 = puVar19[9];
  *(undefined8 *)(param_1 + 0x6f8) = puVar19[8];
  *(undefined8 *)(param_1 + 0x700) = uVar1;
  uVar1 = puVar19[0xb];
  *(undefined8 *)(param_1 + 0x708) = puVar19[10];
  *(undefined8 *)(param_1 + 0x710) = uVar1;
  uVar9 = *(undefined4 *)((longlong)puVar19 + 100);
  uVar10 = *(undefined4 *)(puVar19 + 0xd);
  uVar11 = *(undefined4 *)((longlong)puVar19 + 0x6c);
  *(undefined4 *)(param_1 + 0x718) = *(undefined4 *)(puVar19 + 0xc);
  *(undefined4 *)(param_1 + 0x71c) = uVar9;
  *(undefined4 *)(param_1 + 0x720) = uVar10;
  *(undefined4 *)(param_1 + 0x724) = uVar11;
  uVar9 = *(undefined4 *)((longlong)puVar19 + 0x74);
  uVar10 = *(undefined4 *)(puVar19 + 0xf);
  uVar11 = *(undefined4 *)((longlong)puVar19 + 0x7c);
  *(undefined4 *)(param_1 + 0x728) = *(undefined4 *)(puVar19 + 0xe);
  *(undefined4 *)(param_1 + 0x72c) = uVar9;
  *(undefined4 *)(param_1 + 0x730) = uVar10;
  *(undefined4 *)(param_1 + 0x734) = uVar11;
  lVar21 = (longlong)*(int *)(param_1 + 0x658) * 9;
  puVar20 = (undefined8 *)
            FUN_140022320(local_a8,&DAT_1407f4370 + (longlong)*(int *)(param_1 + 0x658) * 9,
                          param_2 + 0x38);
  uVar12 = puVar20[1];
  uVar13 = puVar20[2];
  uVar14 = puVar20[3];
  uVar15 = puVar20[4];
  uVar16 = puVar20[5];
  uVar17 = puVar20[6];
  uVar18 = puVar20[7];
  uVar1 = puVar20[8];
  puVar19 = (undefined8 *)(param_1 + 0x780 + lVar21 * 8);
  *puVar19 = *puVar20;
  puVar19[1] = uVar12;
  puVar19 = (undefined8 *)(param_1 + 0x790 + lVar21 * 8);
  *puVar19 = uVar13;
  puVar19[1] = uVar14;
  puVar19 = (undefined8 *)(param_1 + 0x7a0 + lVar21 * 8);
  *puVar19 = uVar15;
  puVar19[1] = uVar16;
  puVar19 = (undefined8 *)(param_1 + 0x7b0 + lVar21 * 8);
  *puVar19 = uVar17;
  puVar19[1] = uVar18;
  *(undefined8 *)(param_1 + 0x7c0 + lVar21 * 8) = uVar1;
  dVar2 = *(double *)(param_1 + 0x678);
  dVar3 = *(double *)(param_1 + 0x680);
  dVar4 = *(double *)(param_1 + 0x688);
  lVar21 = (longlong)*(int *)(param_1 + 0x658);
  dVar5 = (double)puVar22[lVar21 * 9 + 1];
  dVar6 = (double)puVar22[lVar21 * 9];
  dVar7 = (double)puVar22[lVar21 * 9 + 2];
  dVar8 = dVar3 * (double)puVar22[lVar21 * 9 + 7] + dVar2 * (double)puVar22[lVar21 * 9 + 6] +
          dVar4 * (double)puVar22[lVar21 * 9 + 8];
  *(double *)(param_1 + 0x698) =
       (dVar3 * (double)puVar22[lVar21 * 9 + 4] + dVar2 * (double)puVar22[lVar21 * 9 + 3] +
       dVar4 * (double)puVar22[lVar21 * 9 + 5]) / dVar8;
  *(double *)(param_1 + 0x690) = (dVar3 * dVar5 + dVar2 * dVar6 + dVar4 * dVar7) / dVar8;
  *(double *)(param_1 + 0x6a0) =
       *(double *)(param_1 + 0x6a8) / (double)*(float *)(*(longlong *)(param_1 + 0x10) + 0xf30) -
       1.0;
  return;
}



/* 1404acdd0  FUN_1404acdd0  size=2263 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2263 bytes, 510 instrs, 74 branches; callers: 3, callees: 7 */

void FUN_1404acdd0(longlong param_1,undefined8 *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  byte bVar11;
  undefined8 uVar12;
  int *piVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  byte bVar18;
  longlong lVar19;
  longlong lVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  undefined1 auStack_1e8 [32];
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 local_148 [128];
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_1e8;
  bVar18 = (~(*(char *)(param_2 + 0x55) << 5) ^ *(byte *)(param_1 + 0xca4)) & 0x40 ^
           *(byte *)(param_1 + 0xca4);
  *(byte *)(param_1 + 0xca4) = bVar18;
  *(byte *)(param_1 + 0xca4) =
       (~(*(char *)(param_2 + 0x55) << 7) ^ bVar18) & 0x7f ^ ~(*(char *)(param_2 + 0x55) << 7);
  *(byte *)(param_1 + 0xca5) =
       (*(byte *)(param_2 + 0x55) >> 2 ^ *(byte *)(param_1 + 0xca5)) & 1 ^
       *(byte *)(param_1 + 0xca5);
  *(undefined8 *)(param_1 + 0x650) = *param_2;
  lVar20 = *(longlong *)(param_1 + 8);
  fVar25 = *(float *)(lVar20 + 0x1204);
  fVar24 = *(float *)(lVar20 + 0x1208);
  *(double *)(param_1 + 0x990) = 1.0 - (double)*(float *)(lVar20 + 0x1200);
  *(double *)(param_1 + 0x998) = 1.0 - (double)fVar25;
  *(double *)(param_1 + 0x9a0) = 1.0 - (double)fVar24;
  *(undefined4 *)(param_1 + 0xc80) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xc84) = *(undefined4 *)((longlong)param_2 + 0x2a4);
  uVar12 = param_2[8];
  *(undefined8 *)(param_1 + 0x738) = param_2[7];
  *(undefined8 *)(param_1 + 0x740) = uVar12;
  uVar12 = param_2[10];
  *(undefined8 *)(param_1 + 0x748) = param_2[9];
  *(undefined8 *)(param_1 + 0x750) = uVar12;
  uVar12 = param_2[0xc];
  *(undefined8 *)(param_1 + 0x758) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x760) = uVar12;
  uVar12 = param_2[0xe];
  *(undefined8 *)(param_1 + 0x768) = param_2[0xd];
  *(undefined8 *)(param_1 + 0x770) = uVar12;
  *(undefined8 *)(param_1 + 0x778) = param_2[0xf];
  uVar12 = param_2[2];
  *(undefined8 *)(param_1 + 0x660) = param_2[1];
  *(undefined8 *)(param_1 + 0x668) = uVar12;
  dVar21 = (double)param_2[3];
  *(double *)(param_1 + 0x670) = dVar21;
  dVar27 = *(double *)(param_1 + 0x668);
  dVar22 = (double)param_2[0xc];
  dVar26 = *(double *)(param_1 + 0x660);
  dVar1 = (double)param_2[0xb];
  dVar2 = (double)param_2[10];
  dVar3 = (double)param_2[0xe];
  dVar4 = (double)param_2[0xd];
  dVar5 = (double)param_2[0xf];
  *(double *)(param_1 + 0x678) =
       dVar27 * (double)param_2[8] + dVar26 * (double)param_2[7] + dVar21 * (double)param_2[9];
  *(double *)(param_1 + 0x680) = dVar27 * dVar1 + dVar26 * dVar2 + dVar21 * dVar22;
  *(double *)(param_1 + 0x688) = dVar27 * dVar3 + dVar26 * dVar4 + dVar21 * dVar5;
  local_1c8 = *(undefined8 *)(param_1 + 0x990);
  local_1a0 = *(undefined8 *)(param_1 + 0x998);
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_178 = *(undefined8 *)(param_1 + 0x9a0);
  local_158 = 0;
  uStack_150 = 0x3ff0000000000000;
  local_1c0 = 0;
  local_1a8 = 0;
  local_170 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_168 = 0;
  uStack_160 = 0;
  uVar12 = FUN_140023920(local_c8,&local_1c8,param_2 + 0x30);
  FUN_140023920(local_148,uVar12);
  FUN_1405711e0(param_1 + 0x9a8,local_148);
  dVar21 = *(double *)(param_1 + 0x680) / *(double *)(param_1 + 0x998);
  dVar26 = *(double *)(param_1 + 0x688) / *(double *)(param_1 + 0x9a0);
  *(double *)(param_1 + 0x678) = *(double *)(param_1 + 0x678) / *(double *)(param_1 + 0x990);
  *(double *)(param_1 + 0x680) = dVar21;
  *(double *)(param_1 + 0x688) = dVar26;
  lVar20 = *(longlong *)(param_1 + 8);
  dVar22 = *(double *)(param_1 + 0x678) * *(double *)(param_1 + 0x678);
  dVar27 = (double)(*(float *)(lVar20 + 0x1110) - *(float *)(lVar20 + 0x1118));
  auVar23._0_12_ = SUB1612(ZEXT816(0),0);
  auVar23._12_4_ = 0;
  dVar21 = dVar21 * dVar21 + dVar22 + dVar26 * dVar26;
  if (dVar21 < 0.0) {
    dVar21 = (double)FUN_14014eb10();
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar21;
    auVar23 = sqrtpd(auVar23,auVar7);
    dVar21 = auVar23._0_8_;
  }
  *(double *)(param_1 + 0x6a8) = dVar21;
  *(double *)(param_1 + 0x6b0) = dVar21 - dVar27;
  *(double *)(param_1 + 0xc88) =
       (*(double *)(param_1 + 0x680) * *(double *)(param_1 + 0x680) + dVar22 +
       *(double *)(param_1 + 0x688) * *(double *)(param_1 + 0x688)) - dVar27 * dVar27;
  if (*(float *)(lVar20 + 0x1af4) <= 0.0) {
LAB_1404ad16f:
    bVar18 = 0;
  }
  else {
    cVar8 = FUN_1405d2f90(lVar20 + 0x18f8);
    lVar20 = *(longlong *)(param_1 + 8);
    if (cVar8 == '\0') goto LAB_1404ad16f;
    bVar18 = 1;
  }
  bVar6 = *(byte *)(param_1 + 0xca4);
  iVar16 = *(int *)(param_1 + 0x48);
  *(byte *)(param_1 + 0xca4) = bVar6 & 0xfe | bVar18;
  if ((iVar16 < 1) || ((int)(uint)*(byte *)(lVar20 + 0x11b8) < iVar16)) {
    bVar14 = 0;
  }
  else {
    bVar14 = 0x10;
  }
  *(byte *)(param_1 + 0xca4) = bVar6 & 0xee | bVar18 | bVar14;
  bVar10 = 0;
  if ((int)(uint)*(byte *)(lVar20 + 0x11b8) < iVar16) {
    bVar10 = 4;
  }
  *(byte *)(param_1 + 0xca4) = bVar10 | bVar6 & 0xea | bVar18 | bVar14;
  iVar15 = (uint)*(byte *)(lVar20 + 0x11b9) + (uint)*(byte *)(lVar20 + 0x11b8);
  bVar11 = 0;
  if (iVar15 < iVar16) {
    bVar11 = 8;
  }
  *(byte *)(param_1 + 0xca4) = bVar11 | bVar10 | bVar6 & 0xe2 | bVar18 | bVar14;
  if ((((DAT_1419fb728 & 1) == 0) && ((DAT_1419fb728 & 2) == 0)) ||
     (cVar8 = FUN_14044a570(iVar15,lVar20), cVar8 == '\0')) {
    bVar18 = 0;
  }
  else {
    bVar18 = 2;
  }
  bVar6 = *(byte *)(param_1 + 0xca4);
  fVar25 = 0.0;
  bVar14 = bVar6 & 0xfd;
  lVar20 = *(longlong *)(param_1 + 8);
  *(byte *)(param_1 + 0xca4) = bVar14 | bVar18;
  if (*(longlong *)(lVar20 + 0x11a8) != 0) {
    fVar25 = *(float *)(*(longlong *)(lVar20 + 0x11a8) + 0xf30);
  }
  fVar24 = fVar25;
  if ((*(longlong *)(lVar20 + 0x11b0) != 0) &&
     (fVar24 = *(float *)(*(longlong *)(lVar20 + 0x11b0) + 0xf30), fVar24 <= fVar25)) {
    fVar24 = fVar25;
  }
  dVar21 = (double)fVar24;
  if (((((DAT_1419fb5e8 & 1) != 0) || ((DAT_1419fb5e8 & 2) != 0)) &&
      ((*(int *)(param_1 + 0x48) == 0 || ((bVar6 & 4) != 0)))) &&
     ((*(char *)(lVar20 + 0x11b9) != '\0' &&
      (*(double *)(param_1 + 0x6a8) <= dVar21 && dVar21 != *(double *)(param_1 + 0x6a8))))) {
    *(byte *)(param_1 + 0xca4) = bVar14;
  }
  iVar16 = *(int *)(lVar20 + 0x1d0);
  if ((iVar16 < 0) ||
     (lVar19 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
               (DAT_14080b7e0 - DAT_14080b7d8),
     (ulonglong)((lVar19 >> 0xc) - (lVar19 >> 0x3f)) <= (ulonglong)(longlong)iVar16)) {
    lVar19 = 0;
  }
  else {
    lVar19 = (longlong)iVar16 * 0x1d18 + DAT_14080b7d8;
  }
  if ((((DAT_1419fbc28 & 1) == 0) && ((DAT_1419fbc28 & 2) == 0)) && (*(int *)(lVar20 + 0x20) != 3))
  {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined1 *)(param_1 + 0x68) = uVar9;
  if (((DAT_1419fbc28 & 1) == 0) && ((DAT_1419fbc28 & 2) == 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined1 *)(param_1 + 0x69) = uVar9;
  pcVar17 = &DAT_1419fa668;
  if (DAT_1419fa660 != (char *)0x0) {
    pcVar17 = DAT_1419fa660;
  }
  if ((*pcVar17 == '\0') || (lVar19 == 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined1 *)(param_1 + 100) = uVar9;
  *(undefined1 *)(param_1 + 0x65) = uVar9;
  *(undefined1 *)(param_1 + 0x66) = uVar9;
  *(undefined1 *)(param_1 + 0x67) = uVar9;
  pcVar17 = &DAT_1419fa668;
  if (DAT_1419fa660 != (char *)0x0) {
    pcVar17 = DAT_1419fa660;
  }
  if (((*pcVar17 == '\0') || (lVar19 == 0)) ||
     ((*(byte *)(*(longlong *)(param_1 + 0x10) + 0xfbc) & 2) == 0)) {
    bVar18 = 0;
  }
  else {
    bVar18 = 0x10;
  }
  bVar6 = *(byte *)(param_1 + 0xca5);
  dVar27 = (double)DAT_14080b568;
  *(byte *)(param_1 + 0xca5) = bVar6 & 0xef | bVar18;
  dVar22 = (double)FUN_1405ec200(0x4000000000000000,dVar27);
  iVar16 = 0x1e;
  dVar27 = 1.0;
  if (1.0 <= (double)(DAT_1419d5ab8 / (float)DAT_140e61ff8)) {
    dVar27 = (double)(DAT_1419d5ab8 / (float)DAT_140e61ff8);
  }
  *(double *)(param_1 + 0xc90) = dVar22 * dVar27;
  if (bVar18 == 0) {
    iVar16 = *(int *)(param_1 + 0x54);
  }
  *(int *)(param_1 + 0x65c) = iVar16;
  piVar13 = &DAT_140e82518;
  if (DAT_140e82510 != (int *)0x0) {
    piVar13 = DAT_140e82510;
  }
  if (*piVar13 <= iVar16) {
    piVar13 = &DAT_140e82518;
    if (DAT_140e82510 != (int *)0x0) {
      piVar13 = DAT_140e82510;
    }
    iVar16 = *piVar13;
  }
  lVar20 = *(longlong *)(param_1 + 0x10);
  *(int *)(param_1 + 0x65c) = iVar16;
  fVar25 = *(float *)(lVar20 + 0xf30);
  *(undefined4 *)(param_1 + 0xca0) = 0;
  if (*(float *)(lVar20 + 0xf34) != 0.0) {
    if (DAT_1419b4800 == (float *)0x0) {
      fVar24 = DAT_1419b4808;
    }
    else {
      fVar24 = *DAT_1419b4800;
    }
    *(float *)(param_1 + 0xca0) =
         (fVar24 * ((fVar25 * 1.5707964) /
                   (float)(ulonglong)
                          (1L << ((char)*(undefined4 *)(param_1 + 0x6c) + -1 +
                                  (char)*(undefined4 *)(param_1 + 0x4c) & 0x3fU)))) /
         (*(float *)(lVar20 + 0xf34) * 300.0);
  }
  if (((*(byte *)(param_1 + 0xca4) & 4) != 0) || (*(int *)(lVar20 + 8) == 3)) {
    iVar16 = *(int *)(*(longlong *)(param_1 + 8) + 0x34);
    if ((iVar16 == 4) || (iVar16 == 5)) {
      *(undefined8 *)(param_1 + 0xc98) = 0;
    }
    else {
      fVar25 = (float)(*(double *)(param_1 + 0x6a8) - dVar21);
      if (fVar25 <= 0.0) {
        fVar25 = *(float *)(*(longlong *)(param_1 + 8) + 0x1110);
        *(double *)(param_1 + 0xc98) = (double)(1.0 / (fVar25 + fVar25));
      }
      else {
        if (DAT_1419b46d0 == (float *)0x0) {
          fVar24 = DAT_1419b46d8;
        }
        else {
          fVar24 = *DAT_1419b46d0;
        }
        fVar25 = fVar25 / fVar24;
        if (0.0 <= fVar25) {
          if (fVar25 <= 1.0) {
            *(double *)(param_1 + 0xc98) = (double)(1.0 / (100.0 - fVar25 * 99.0));
          }
          else {
            *(undefined8 *)(param_1 + 0xc98) = 0x3ff0000000000000;
          }
        }
        else {
          *(undefined8 *)(param_1 + 0xc98) = 0x3f847ae140000000;
        }
      }
    }
  }
  cVar8 = DAT_140807ed4;
  if (((DAT_140e65ae4 == '\0') && (DAT_140c9fb08 != '\0')) && (DAT_140c9fb0c != '\0')) {
    bVar14 = 8;
  }
  else {
    bVar14 = 0;
  }
  *(byte *)(param_1 + 0xca5) = bVar6 & 0xe7 | bVar18 | bVar14;
  if (DAT_140e65ae4 == '\0') {
    if (cVar8 == '\0') {
LAB_1404ad613:
      if ((DAT_140c9fb08 == '\0') || (DAT_140c9fb0c == '\0')) goto LAB_1404ad629;
    }
    else {
      piVar13 = &DAT_140e80ab8;
      if (DAT_140e80ab0 != (int *)0x0) {
        piVar13 = DAT_140e80ab0;
      }
      if (*piVar13 != 1) goto LAB_1404ad613;
    }
    bVar10 = 4;
  }
  else {
LAB_1404ad629:
    bVar10 = 0;
  }
  *(byte *)(param_1 + 0xca5) = bVar6 & 0xe3 | bVar18 | bVar14 | bVar10;
  if (DAT_140e65ae4 == '\0') {
    if (cVar8 == '\0') {
LAB_1404ad65a:
      if (DAT_140ea8050 != 1) goto LAB_1404ad667;
    }
    else {
      piVar13 = &DAT_140e80ab8;
      if (DAT_140e80ab0 != (int *)0x0) {
        piVar13 = DAT_140e80ab0;
      }
      if (*piVar13 != 2) goto LAB_1404ad65a;
    }
    bVar11 = 2;
  }
  else {
LAB_1404ad667:
    bVar11 = 0;
  }
  *(byte *)(param_1 + 0xca5) = bVar6 & 0xe1 | bVar18 | bVar14 | bVar10 | bVar11;
  return;
}



/* 1404ad6b0  FUN_1404ad6b0  size=338 */

/* [analysis] engine; 338 bytes, 93 instrs, 16 branches; callers: 1, callees: 4 */

undefined8 FUN_1404ad6b0(longlong param_1,longlong param_2)

{
  ushort *puVar1;
  uint uVar2;
  longlong lVar3;
  
  if (*(char *)(DAT_14080b510 + 0x1d54) == '\0') {
    if (*(longlong *)(param_2 + 0x10) != 0) {
      puVar1 = (ushort *)(*(longlong *)(param_2 + 0x10) + 0x4c);
      *puVar1 = *puVar1 & 0xffed;
    }
    if (*(longlong *)(param_2 + 0x18) != 0) {
      puVar1 = (ushort *)(*(longlong *)(param_2 + 0x18) + 0x4c);
      *puVar1 = *puVar1 & 0xffed;
    }
    if (*(longlong *)(param_2 + 0x20) != 0) {
      puVar1 = (ushort *)(*(longlong *)(param_2 + 0x20) + 0x4c);
      *puVar1 = *puVar1 & 0xffed;
    }
    if (*(longlong *)(param_2 + 0x28) != 0) {
      puVar1 = (ushort *)(*(longlong *)(param_2 + 0x28) + 0x4c);
      *puVar1 = *puVar1 & 0xffed;
    }
  }
  lVar3 = FUN_1404b4c30(param_2,(&DAT_1406c4300)
                                [(ulonglong)(*(byte *)(param_2 + 0x4e) >> 3 & 3) * 2]);
  if (((lVar3 != 0) && ((*(byte *)(lVar3 + 0x4c) & 0x10) == 0)) && (*(int *)(lVar3 + 0x40) != 0)) {
    FUN_1404b4640(*(undefined8 *)(lVar3 + 8));
  }
  lVar3 = FUN_1404b4c30(param_2,(&DAT_1406c4301)
                                [(ulonglong)(*(byte *)(param_2 + 0x4e) >> 3 & 3) * 2]);
  if (((lVar3 != 0) && ((*(byte *)(lVar3 + 0x4c) & 0x10) == 0)) && (*(int *)(lVar3 + 0x40) != 0)) {
    FUN_1404b4640(*(undefined8 *)(lVar3 + 8));
  }
  if ((*(byte *)(param_1 + 0xca5) & 6) != 0) {
    FUN_1404b3f30(param_2);
  }
  FUN_1404abdf0();
  DAT_1419b4d78 = DAT_1419b4d78 + 1;
  uVar2 = *(uint *)(param_2 + 0x40);
  if (DAT_1419b4d70 <= uVar2) {
    DAT_1419b4d70 = uVar2;
  }
  return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
}



/* 1404ad810  FUN_1404ad810  size=101 */

/* [analysis] engine; 101 bytes, 27 instrs, 1 branches; callers: 0, callees: 4 */

bool FUN_1404ad810(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  FUN_1404b7590(param_2);
  iVar1 = FUN_1404adb50(param_1,param_2);
  if ((*(byte *)(param_1 + 0xca5) & 6) != 0) {
    FUN_1404b3f30(param_2);
  }
  FUN_1404abdf0();
  DAT_1419b4d78 = DAT_1419b4d78 + 1;
  return iVar1 == 3;
}



/* 1404ad880  FUN_1404ad880  size=599 */

/* [analysis] engine; 599 bytes, 169 instrs, 9 branches; callers: 5, callees: 7 */

ulonglong FUN_1404ad880(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  ushort uVar5;
  byte bVar6;
  
  FUN_1404b7590(param_2);
  FUN_1404b4fa0(param_2);
  if ((*(byte *)(param_2 + 0x4c) & 6) != 2) {
    uVar4 = FUN_1404ad6b0(param_1,param_2);
    return uVar4;
  }
  if (*(longlong *)(param_2 + 0x10) == 0) {
    FUN_1404b51a0(param_2,0);
  }
  if (*(longlong *)(param_2 + 0x18) == 0) {
    FUN_1404b51a0(param_2,1);
  }
  if (*(longlong *)(param_2 + 0x20) == 0) {
    FUN_1404b51a0(param_2,2);
  }
  if (*(longlong *)(param_2 + 0x28) == 0) {
    FUN_1404b51a0(param_2,3);
  }
  lVar1 = *(longlong *)(param_2 + 0x10);
  FUN_1404b4d70(lVar1);
  *(ushort *)(lVar1 + 0x4c) = *(ushort *)(lVar1 + 0x4c) & 0xffef;
  uVar3 = FUN_1404adb50(param_1,lVar1);
  uVar5 = *(ushort *)(lVar1 + 0x4c) | 0x100;
  if ((uVar3 >> 1 & 1) == 0) {
    uVar5 = *(ushort *)(lVar1 + 0x4c) & 0xfeff;
  }
  *(ushort *)(lVar1 + 0x4c) = uVar5;
  FUN_1404ae050(param_1,lVar1);
  *(ushort *)(lVar1 + 0x4c) = *(ushort *)(lVar1 + 0x4c) | 0x10;
  lVar1 = *(longlong *)(param_2 + 0x18);
  FUN_1404b4d70(lVar1);
  *(ushort *)(lVar1 + 0x4c) = *(ushort *)(lVar1 + 0x4c) & 0xffef;
  uVar3 = FUN_1404adb50(param_1,lVar1);
  uVar5 = *(ushort *)(lVar1 + 0x4c) | 0x100;
  if ((uVar3 >> 1 & 1) == 0) {
    uVar5 = *(ushort *)(lVar1 + 0x4c) & 0xfeff;
  }
  *(ushort *)(lVar1 + 0x4c) = uVar5;
  FUN_1404ae050(param_1,lVar1);
  *(ushort *)(lVar1 + 0x4c) = *(ushort *)(lVar1 + 0x4c) | 0x10;
  lVar1 = *(longlong *)(param_2 + 0x20);
  FUN_1404b4d70(lVar1);
  *(ushort *)(lVar1 + 0x4c) = *(ushort *)(lVar1 + 0x4c) & 0xffef;
  uVar3 = FUN_1404adb50(param_1,lVar1);
  uVar5 = *(ushort *)(lVar1 + 0x4c) | 0x100;
  if ((uVar3 >> 1 & 1) == 0) {
    uVar5 = *(ushort *)(lVar1 + 0x4c) & 0xfeff;
  }
  *(ushort *)(lVar1 + 0x4c) = uVar5;
  FUN_1404ae050(param_1,lVar1);
  *(ushort *)(lVar1 + 0x4c) = *(ushort *)(lVar1 + 0x4c) | 0x10;
  lVar1 = *(longlong *)(param_2 + 0x28);
  FUN_1404b4d70(lVar1);
  *(ushort *)(lVar1 + 0x4c) = *(ushort *)(lVar1 + 0x4c) & 0xffef;
  uVar3 = FUN_1404adb50(param_1,lVar1);
  uVar5 = *(ushort *)(lVar1 + 0x4c) | 0x100;
  if ((uVar3 >> 1 & 1) == 0) {
    uVar5 = *(ushort *)(lVar1 + 0x4c) & 0xfeff;
  }
  *(ushort *)(lVar1 + 0x4c) = uVar5;
  FUN_1404ae050(param_1,lVar1);
  *(ushort *)(lVar1 + 0x4c) = *(ushort *)(lVar1 + 0x4c) | 0x10;
  bVar6 = 1;
  if ((*(byte *)(*(longlong *)(param_2 + 0x10) + 0x4c) & 0x11) == 0x11) {
    cVar2 = FUN_1404ad880(param_1);
    bVar6 = 1;
    if (cVar2 == '\0') {
      bVar6 = 0;
    }
  }
  if ((*(byte *)(*(longlong *)(param_2 + 0x18) + 0x4c) & 0x11) == 0x11) {
    cVar2 = FUN_1404ad880(param_1);
    if (cVar2 == '\0') {
      bVar6 = 0;
    }
  }
  if ((*(byte *)(*(longlong *)(param_2 + 0x20) + 0x4c) & 0x11) == 0x11) {
    cVar2 = FUN_1404ad880(param_1);
    if (cVar2 == '\0') {
      bVar6 = 0;
    }
  }
  if ((*(byte *)(*(longlong *)(param_2 + 0x28) + 0x4c) & 0x11) == 0x11) {
    cVar2 = FUN_1404ad880(param_1);
    if (cVar2 == '\0') {
      bVar6 = 0;
    }
  }
  return (ulonglong)bVar6;
}



/* 1404adae0  FUN_1404adae0  size=97 */

/* [analysis] engine; 97 bytes, 25 instrs, 0 branches; callers: 0, callees: 2 */

undefined8 FUN_1404adae0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  uint uVar2;
  
  *(ushort *)(param_2 + 0x4c) = *(ushort *)(param_2 + 0x4c) & 0xffef;
  uVar2 = FUN_1404adb50();
  uVar1 = *(ushort *)(param_2 + 0x4c) | 0x100;
  if ((uVar2 >> 1 & 1) == 0) {
    uVar1 = *(ushort *)(param_2 + 0x4c) & 0xfeff;
  }
  *(ushort *)(param_2 + 0x4c) = uVar1;
  FUN_1404ae050(param_1,param_2);
  *(ushort *)(param_2 + 0x4c) = *(ushort *)(param_2 + 0x4c) | 0x10;
  return 1;
}



/* 1404adb50  FUN_1404adb50  size=1265 */

/* [analysis] engine; 1265 bytes, 299 instrs, 55 branches; callers: 11, callees: 4 */

uint FUN_1404adb50(float param_1,longlong *param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  char cVar6;
  ulonglong uVar7;
  longlong in_RCX;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  longlong *plVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float extraout_XMM0_Da_02;
  float extraout_XMM0_Da_03;
  longlong local_res18;
  uint *local_res20;
  int *local_60;
  int *local_58;
  
  uVar17 = 0;
  local_res20 = &DAT_140830138;
  local_58 = (int *)(in_RCX + 0x6c);
  local_res18 = 0;
  local_60 = (int *)&DAT_14067a908;
  lVar5 = -(longlong)param_2;
  plVar11 = param_2 + 0xc;
  uVar15 = 3;
  uVar14 = 1;
  do {
    *(undefined8 *)((longlong)plVar11 + 0xc4) = 0;
    iVar16 = (int)uVar17;
    if ((*(uint *)(in_RCX + 0x58) & uVar14) != 0) {
      bVar2 = *(byte *)(uVar17 + 0x60 + *param_2);
      if ((((iVar16 == 4) || (iVar16 == 5)) || (iVar16 == 6)) || (iVar16 == 7)) {
        if (bVar2 == 0) goto LAB_1404adfe1;
        bVar2 = *(byte *)((longlong)param_2 + 0x4c) & 8;
      }
      if (bVar2 != 0) {
        if ((*(uint *)((longlong)plVar11 + 0xc) & 0x7ffffff) == 0) {
          if ((*(byte *)((longlong)plVar11 + -4) & 1) == 0) {
            uVar9 = uVar14 & *(uint *)(in_RCX + 0x5c);
            if ((uVar9 == 0) || ((int)param_2[8] <= *local_58)) {
              if ((*param_2 != 0) &&
                 (*(int *)(&DAT_14067a814 +
                          ((ulonglong)(-(uint)(uVar9 != 0) & 10) + local_res18) * 0x18) != 8)) {
                if (((4 < (int)param_2[8]) && (*(char *)(DAT_14080b510 + 0x1d54) != '\0')) &&
                   (*(int *)(DAT_14080b510 + 0x1d58) == 0)) {
                  pcVar8 = &DAT_1419b4498;
                  if (DAT_1419b4490 != (char *)0x0) {
                    pcVar8 = DAT_1419b4490;
                  }
                  if (*pcVar8 != '\0') goto LAB_1404adddb;
                }
                if (DAT_141a08730 == 0) {
                  uVar7 = uVar17;
                  if (iVar16 == 9) {
                    uVar7 = 2;
                  }
                  if (*(int *)(&DAT_14083027c + uVar7 * 0x110) == -1) goto LAB_1404adddb;
                }
                lVar13 = 0;
                piVar10 = (int *)(&DAT_14067a820 +
                                 ((ulonglong)(-(uint)(uVar9 != 0) & 10) + local_res18) * 0x18);
                do {
                  if (*piVar10 == 10) break;
                  if (param_2[(longlong)*piVar10 * 0x1f + 0x28] == 0) goto LAB_1404adddb;
                  cVar6 = FUN_1405d2f90(param_2[(longlong)*piVar10 * 0x1f + 0x28] + 4);
                  param_1 = extraout_XMM0_Da;
                  if (cVar6 == '\0') goto LAB_1404adddb;
                  lVar13 = lVar13 + 1;
                  piVar10 = piVar10 + 1;
                } while (lVar13 < 2);
                if (((int)param_2[8] < 1) || (DAT_141a08730 == 0)) {
                  cVar6 = FUN_1404b9120(param_1,param_2,uVar17);
                  param_1 = extraout_XMM0_Da_01;
                }
                else {
                  cVar6 = FUN_1404b8e90(param_1,param_2,uVar17);
                  param_1 = extraout_XMM0_Da_00;
                }
                if (cVar6 != '\0') {
                  *(longlong **)((longlong)plVar11 + 0xc4) = plVar11;
                  plVar11[0x1c] = (longlong)plVar11;
                }
              }
            }
            else {
              lVar13 = 0;
              piVar10 = local_60;
              do {
                iVar3 = *piVar10;
                if (iVar3 == 10) break;
                lVar13 = lVar13 + 1;
                piVar10 = piVar10 + 1;
                puVar1 = (uint *)((longlong)iVar3 * 0xf8 + 0x5c + (longlong)param_2);
                *puVar1 = *puVar1 | 1;
              } while (lVar13 < 2);
            }
            goto LAB_1404adddb;
          }
LAB_1404adde1:
          if (plVar11[0x1b] == 0) {
            iVar3 = (int)param_2[8];
            plVar4 = param_2;
            while (0 < iVar3) {
              plVar4 = (longlong *)plVar4[1];
              if ((*(byte *)((longlong)plVar11 + (longlong)plVar4 + lVar5 + -4) & 2) != 0) {
                cVar6 = FUN_1405d2f90(uVar17 * 0xf8 + 100 + (longlong)plVar4);
                param_1 = extraout_XMM0_Da_02;
                if (cVar6 != '\0') {
                  uVar12 = 1 << ((char)param_2[8] - (char)plVar4[8] & 0x1fU);
                  uVar7 = (ulonglong)uVar12;
                  param_1 = 1.0 / (float)uVar7;
                  *(float *)(plVar11 + 0x1e) = param_1;
                  *(float *)(plVar11 + 0x1d) =
                       (float)((ulonglong)*(uint *)((longlong)param_2 + 0x44) % uVar7) * param_1;
                  uVar9 = *(uint *)(param_2 + 9);
                  plVar11[0x1b] = (longlong)plVar4;
                  param_1 = (float)((ulonglong)uVar9 % uVar7) * param_1;
                  *(float *)((longlong)plVar11 + 0xec) = param_1;
                  if (uVar12 == 2) {
                    puVar1 = (uint *)((longlong)plVar11 + (longlong)plVar4 + lVar5 + -4);
                    *puVar1 = *puVar1 | 2;
                  }
                  break;
                }
              }
              iVar3 = (int)plVar4[8];
            }
          }
          if (plVar11[0x1b] != 0) {
            plVar11[0x1c] = uVar17 * 0xf8 + 0x60 + plVar11[0x1b];
          }
        }
        else {
          *(longlong **)((longlong)plVar11 + 0xc4) = plVar11;
          plVar11[0x1c] = (longlong)plVar11;
LAB_1404adddb:
          if ((*(byte *)((longlong)plVar11 + -4) & 1) != 0) goto LAB_1404adde1;
        }
        if (*(longlong *)((longlong)plVar11 + 0xc4) != 0) {
          cVar6 = FUN_1405d2f90(*(longlong *)((longlong)plVar11 + 0xc4) + 4);
          param_1 = extraout_XMM0_Da_03;
          if (cVar6 != '\0') goto LAB_1404adfe1;
        }
        if ((*(longlong *)((longlong)plVar11 + 0xbc) == 0) ||
           (((int)param_2[8] < *local_58 &&
            (1 < (int)param_2[8] - *(int *)(*(longlong *)((longlong)plVar11 + 0xbc) + 0x40))))) {
          param_1 = (float)FUN_1404b42f0(param_2,uVar17);
        }
        if ((*(longlong *)((longlong)plVar11 + 0xbc) == 0) ||
           ((*(byte *)(*(longlong *)((longlong)plVar11 + 0xbc) + lVar5 + -4 + (longlong)plVar11) & 2
            ) == 0)) {
          param_1 = (float)FUN_1404b42f0(param_2,uVar17);
        }
        if (*(longlong *)((longlong)plVar11 + 0xbc) == 0) {
          if ((*local_res20 & 0x1000000) == 0) {
            uVar15 = uVar15 & 0xfffffffe;
          }
          else {
            uVar15 = uVar15 & 0xfffffffd;
          }
        }
        else {
          *(ulonglong *)((longlong)plVar11 + 0xc4) =
               uVar17 * 0xf8 + *(longlong *)((longlong)plVar11 + 0xbc) + 0x60;
        }
      }
    }
LAB_1404adfe1:
    local_res18 = local_res18 + 1;
    uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
    local_58 = local_58 + 1;
    local_60 = local_60 + 6;
    local_res20 = local_res20 + 8;
    uVar17 = (ulonglong)(iVar16 + 1U);
    plVar11 = plVar11 + 0x1f;
    if (9 < (int)(iVar16 + 1U)) {
      return uVar15;
    }
  } while( true );
}



/* 1404ae050  FUN_1404ae050  size=120 */

/* [analysis] engine; 120 bytes, 37 instrs, 9 branches; callers: 8, callees: 1 */

byte FUN_1404ae050(longlong param_1,longlong param_2)

{
  if ((*(byte *)(param_2 + 0xad8) & 1) == 0) {
    if ((*(byte *)(param_2 + 0xad4) & 1) != 0) {
      return 1;
    }
    if (((*(byte *)(param_2 + 0xad4) & 0x28) != 0) ||
       ((((*(byte *)(param_1 + 0x58) & 1) != 0 && (*(longlong *)(param_2 + 0x54) != 0)) &&
        ((*(byte *)(*(longlong *)(param_2 + 0x54) + 0xa5c) & 1) == 0)))) {
      return 0;
    }
  }
  else if ((((*(byte *)(param_1 + 0x58) & 1) != 0) && (*(longlong *)(param_2 + 0x54) != 0)) &&
          ((*(byte *)(*(longlong *)(param_2 + 0x54) + 0xa5c) & 1) == 0)) {
    return 1;
  }
  FUN_1404b79b0();
  return *(byte *)(param_2 + 0xad4) & 1;
}



/* 1404ae0d0  FUN_1404ae0d0  size=158 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 158 bytes, 37 instrs, 3 branches; callers: 3, callees: 1 */

double FUN_1404ae0d0(longlong param_1,longlong *param_2,double *param_3)

{
  longlong lVar1;
  float local_res10 [6];
  
  lVar1 = *param_2;
  if (((lVar1 == 0) || ((*(byte *)(lVar1 + 0xa5c) & 1) == 0)) || (*(longlong *)(lVar1 + 0xac4) == 0)
     ) {
    return 0.0;
  }
  FUN_1402de940(lVar1 + 0xa24,
                (float)((double)_DAT_140e61ffc * *param_3 + ((double)DAT_140e62000 - 0.5)),
                (float)((double)_DAT_140e61ffc * param_3[1] + ((double)DAT_140e62000 - 0.5)),
                local_res10);
  return (double)(local_res10[0] * *(float *)(*(longlong *)(param_1 + 0x10) + 0xf34) -
                 *(float *)(*(longlong *)(param_1 + 0x10) + 0xf38));
}



/* 1404ae180  FUN_1404ae180  size=621 */

/* [analysis] engine; 621 bytes, 166 instrs, 22 branches; callers: 4, callees: 3 */

void FUN_1404ae180(longlong *param_1,double *param_2,longlong *param_3,double *param_4)

{
  double dVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_28;
  double dStack_20;
  
  dVar8 = *param_2;
  dVar10 = param_2[1];
  dVar1 = param_2[2];
  dVar9 = ABS(dVar1);
  if (ABS(dVar10) < ABS(dVar8) || ABS(dVar10) == ABS(dVar8)) {
    if (dVar9 < ABS(dVar8) || dVar9 == ABS(dVar8)) {
      dVar7 = dVar10 / ABS(dVar8);
      uVar6 = (dVar8 < 0.0) + 4;
      dVar8 = dVar1 / ABS(dVar8);
    }
    else {
      dVar7 = dVar10 / dVar9;
      uVar6 = (uint)(dVar1 < 0.0);
      dVar8 = dVar8 / dVar9;
    }
  }
  else if (dVar9 < ABS(dVar10) || dVar9 == ABS(dVar10)) {
    dVar7 = dVar8 / ABS(dVar10);
    uVar6 = (dVar10 < 0.0) + 2;
    dVar8 = dVar1 / ABS(dVar10);
  }
  else {
    dVar7 = dVar10 / dVar9;
    uVar6 = (uint)(dVar1 < 0.0);
    dVar8 = dVar8 / dVar9;
  }
  *param_4 = dVar8;
  dVar10 = (*param_4 + 1.0) * 0.5;
  dVar8 = (dVar7 + 1.0) * 0.5;
  *param_4 = dVar10;
  param_4[1] = dVar8;
  if ((uVar6 == 4) || (uVar6 == 1)) {
    *param_4 = 1.0 - dVar10;
  }
  if (uVar6 == 3) {
    param_4[1] = 1.0 - dVar8;
  }
  FUN_1404b17c0();
  if (*(longlong *)(*param_1 + 0x10 + (ulonglong)uVar6 * 8) == 0) {
    FUN_1404b1710(param_1,uVar6);
  }
  lVar4 = *(longlong *)(*param_1 + 0x10 + (ulonglong)uVar6 * 8);
  plVar5 = (longlong *)(lVar4 + 0x10);
  iVar3 = 0;
  dVar8 = (double)(2 << ((byte)*(undefined4 *)(lVar4 + 0x40) & 0x1f));
  do {
    lVar2 = *plVar5;
    if (((lVar2 != 0) && (*(int *)(lVar2 + 0x44) == (int)(dVar8 * *param_4))) &&
       (*(int *)(lVar2 + 0x48) == (int)(dVar8 * param_4[1]))) {
      local_28 = *param_4;
      dStack_20 = param_4[1];
      lVar4 = FUN_1404ae400(param_1,lVar2,&local_28);
      break;
    }
    iVar3 = iVar3 + 1;
    plVar5 = plVar5 + 1;
  } while (iVar3 < 4);
  *param_3 = lVar4;
  if (lVar4 != 0) {
    lVar4 = *(longlong *)(lVar4 + 0x54);
    *param_3 = lVar4;
    if (lVar4 != 0) {
      if ((*(byte *)(lVar4 + 0xa5c) & 1) == 0) {
        lVar4 = *(longlong *)(lVar4 + 8);
        *param_3 = lVar4;
        iVar3 = *(int *)(lVar4 + 0x40);
        while (0 < iVar3) {
          if ((*(byte *)(lVar4 + 0xa5c) & 1) != 0) goto LAB_1404ae37f;
          lVar4 = *(longlong *)(lVar4 + 8);
          *param_3 = lVar4;
          iVar3 = *(int *)(lVar4 + 0x40);
        }
        *param_3 = 0;
      }
      else {
LAB_1404ae37f:
        dVar8 = 1.0 / (double)(1 << ((byte)*(undefined4 *)(lVar4 + 0x40) & 0x1f));
        *param_4 = *param_4 / dVar8 - (double)*(uint *)(lVar4 + 0x44);
        param_4[1] = param_4[1] / dVar8 - (double)*(uint *)(lVar4 + 0x48);
      }
    }
  }
  return;
}



/* 1404ae400  FUN_1404ae400  size=144 */

/* [analysis] engine; 144 bytes, 43 instrs, 4 branches; callers: 2, callees: 0 */

longlong FUN_1404ae400(undefined8 param_1,longlong param_2,double *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  double dVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = 0;
  dVar4 = (double)(2 << ((byte)*(undefined4 *)(param_2 + 0x40) & 0x1f));
  plVar3 = (longlong *)(param_2 + 0x10);
  while (((lVar2 = *plVar3, lVar2 == 0 || (*(int *)(lVar2 + 0x44) != (int)(dVar4 * *param_3))) ||
         (*(int *)(lVar2 + 0x48) != (int)(dVar4 * param_3[1])))) {
    iVar1 = iVar1 + 1;
    plVar3 = plVar3 + 1;
    if (3 < iVar1) {
      return param_2;
    }
  }
  local_18 = *(undefined4 *)param_3;
  uStack_14 = *(undefined4 *)((longlong)param_3 + 4);
  uStack_10 = *(undefined4 *)(param_3 + 1);
  uStack_c = *(undefined4 *)((longlong)param_3 + 0xc);
  lVar2 = FUN_1404ae400(param_1,lVar2,&local_18);
  return lVar2;
}



/* 1404ae4a0  FUN_1404ae4a0  size=5178 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5178 bytes, 968 instrs, 92 branches; callers: 4, callees: 5 */

void FUN_1404ae4a0(longlong param_1)

{
  double *pdVar1;
  undefined4 *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  byte bVar11;
  bool bVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  char *pcVar16;
  float *pfVar17;
  longlong lVar18;
  int *piVar19;
  longlong lVar20;
  double *pdVar21;
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  int iVar25;
  undefined *puVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  double dVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  double dVar36;
  undefined4 uVar37;
  float fVar38;
  undefined4 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  undefined1 auStack_1a8 [32];
  float local_188;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined4 local_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  double local_158;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  float local_138;
  float local_134;
  double local_130;
  float local_128;
  float local_124;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_fc;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1a8;
  lVar20 = *(longlong *)(param_1 + 8);
  fVar40 = *(float *)(lVar20 + 0x1110) - *(float *)(lVar20 + 0x1118);
  fVar30 = *(float *)(*(longlong *)(param_1 + 0x10) + 0xf30);
  fVar27 = *(float *)(*(longlong *)(param_1 + 0x10) + 0xf38);
  iVar25 = *(int *)(lVar20 + 0x1d0);
  if ((iVar25 < 0) ||
     (lVar18 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
               (DAT_14080b7e0 - DAT_14080b7d8),
     (ulonglong)((lVar18 >> 0xc) - (lVar18 >> 0x3f)) <= (ulonglong)(longlong)iVar25)) {
    puVar26 = &DAT_14080b7f0;
  }
  else {
    puVar26 = (undefined *)((longlong)iVar25 * 0x1d18 + DAT_14080b7d8);
  }
  uVar22 = *(uint *)(param_1 + 0x658);
  lVar18 = (longlong)(int)uVar22;
  if ((uVar22 == 2) || (uVar22 == 3)) {
    bVar12 = true;
  }
  else {
    bVar12 = false;
  }
  local_124 = DAT_1419fb564 * DAT_1419fb564;
  if ((DAT_14075c95a != '\0') && (*(longlong *)(lVar20 + 0x11a8) != 0)) {
    fVar40 = *(float *)(*(longlong *)(lVar20 + 0x11a8) + 0xf30);
  }
  if (bVar12) {
    local_130 = *(double *)(param_1 + 0x998);
    uVar44 = SUB84(local_130,0);
    uVar39 = (undefined4)((ulonglong)local_130 >> 0x20);
    local_148 = (undefined4)*(undefined8 *)(param_1 + 0x9a0);
    uStack_144 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x9a0) >> 0x20);
    local_118 = (undefined4)*(undefined8 *)(param_1 + 0x990);
    uStack_114 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x990) >> 0x20);
    uStack_140 = 0;
    uStack_13c = 0;
  }
  else if (uVar22 < 2) {
    local_158 = *(double *)(param_1 + 0x9a0);
    uVar44 = SUB84(local_158,0);
    uVar39 = (undefined4)((ulonglong)local_158 >> 0x20);
    local_148 = *(undefined4 *)(param_1 + 0x990);
    uStack_144 = *(undefined4 *)(param_1 + 0x994);
    local_118 = *(undefined4 *)(param_1 + 0x998);
    uStack_114 = *(undefined4 *)(param_1 + 0x99c);
    uStack_140 = local_118;
    uStack_13c = uStack_114;
    local_130 = local_158;
  }
  else {
    local_130 = *(double *)(param_1 + 0x990);
    uVar44 = SUB84(local_130,0);
    uVar39 = (undefined4)((ulonglong)local_130 >> 0x20);
    local_148 = (undefined4)*(undefined8 *)(param_1 + 0x9a0);
    uStack_144 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x9a0) >> 0x20);
    local_118 = (undefined4)*(undefined8 *)(param_1 + 0x998);
    uStack_114 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x998) >> 0x20);
    uStack_140 = 0;
    uStack_13c = 0;
  }
  dVar3 = *(double *)(param_1 + 0x668);
  dVar33 = -*(double *)(param_1 + 0x670);
  dVar36 = -*(double *)(param_1 + 0x660);
  dVar4 = *(double *)(param_1 + 0x7a0 + lVar18 * 0x48);
  uVar35 = SUB84(*(double *)(param_1 + 0x660),0);
  uVar37 = (undefined4)((ulonglong)dVar36 >> 0x20);
  dVar5 = *(double *)(param_1 + 0x798 + lVar18 * 0x48);
  uVar32 = SUB84(*(double *)(param_1 + 0x670),0);
  uVar34 = (undefined4)((ulonglong)dVar33 >> 0x20);
  dVar6 = *(double *)(param_1 + 0x7a8 + lVar18 * 0x48);
  dVar7 = *(double *)(param_1 + 0x7b0 + lVar18 * 0x48);
  dVar8 = *(double *)(param_1 + 0x7c0 + lVar18 * 0x48);
  dVar9 = *(double *)(param_1 + 0x7b8 + lVar18 * 0x48);
  *(double *)(param_1 + 0x978) =
       (-dVar3 * *(double *)(param_1 + 0x788 + lVar18 * 0x48) +
        dVar36 * *(double *)(param_1 + 0x780 + lVar18 * 0x48) +
       dVar33 * *(double *)(param_1 + 0x790 + lVar18 * 0x48)) /
       (double)CONCAT44(uStack_144,local_148);
  *(double *)(param_1 + 0x980) =
       (-dVar3 * dVar4 + (double)CONCAT44(uVar37,uVar35) * dVar5 +
       (double)CONCAT44(uVar34,uVar32) * dVar6) / (double)CONCAT44(uStack_114,local_118);
  *(double *)(param_1 + 0x988) =
       (-dVar3 * dVar9 + (double)CONCAT44(uVar37,uVar35) * dVar7 +
       (double)CONCAT44(uVar34,uVar32) * dVar8) / (double)CONCAT44(uVar39,uVar44);
  lVar13 = DAT_14080b510;
  pfVar17 = (float *)&DAT_1419b23a8;
  if (DAT_1419b23a0 != (float *)0x0) {
    pfVar17 = DAT_1419b23a0;
  }
  piVar19 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar19 = DAT_140e63db0;
  }
  lVar15 = 0x11dc;
  if (*piVar19 == 0) {
    lVar15 = 0x11d8;
  }
  local_134 = *(float *)(lVar15 + *(longlong *)(param_1 + 8));
  fVar40 = (1.0 - *pfVar17) * fVar40;
  fVar46 = *(float *)(lVar20 + 0x1810) + fVar40;
  if (*(int *)(param_1 + 0x48) == 0) {
    local_134 = local_134 * *(float *)(param_1 + 0xc80);
  }
  uStack_110 = uStack_140;
  uStack_10c = uStack_13c;
  if ((*(byte *)(param_1 + 0xca4) & 2) != 0) {
    lVar15 = *(longlong *)(lVar20 + 0x17f0);
    fVar41 = DAT_1419fb6a4 * DAT_1419fb6a4;
    local_128 = fVar41 * *(float *)(lVar20 + 0x1800);
    fVar38 = fVar46 * fVar46 - fVar40 * fVar40;
    fVar28 = *(float *)(lVar20 + 0x17fc);
    fVar43 = fVar41 * *(float *)(lVar20 + 0x17f8) * local_134;
    fVar42 = *(float *)(DAT_14080b510 + 0x360c);
    fVar45 = *(float *)(lVar20 + 0x1810) / (*(float *)(lVar15 + 0x58) - *(float *)(lVar15 + 0x54));
    if (fVar38 < 0.0) {
      local_138 = (float)FUN_1405eeca0(fVar38);
    }
    else {
      local_138 = SQRT(fVar38);
    }
    fVar31 = (float)(*(double *)(param_1 + 0x6a8) - (double)fVar40) / *(float *)(lVar20 + 0x1810);
    if (0.0 <= fVar31) {
      fVar29 = 1.0;
      if (fVar31 <= 1.0) {
        fVar29 = fVar31;
      }
    }
    else {
      fVar29 = 0.0;
    }
    fVar31 = (float)FUN_1405eca10(1.0 - fVar29,0x40000000);
    if (0.0 <= fVar31) {
      if (fVar31 <= 1.0) {
        fVar31 = fVar31 * 0.0059999996 + 0.004;
      }
      else {
        fVar31 = 0.01;
      }
    }
    else {
      fVar31 = 0.004;
    }
    *(float *)(param_1 + 0xb0) = fVar41 * fVar28;
    *(float *)(param_1 + 0xb4) = fVar43 * fVar42;
    *(float *)(param_1 + 0xb8) = local_128;
    *(float *)(param_1 + 0xbc) = fVar31;
    fVar28 = *(float *)(lVar15 + 0x5c);
    fVar42 = *(float *)(lVar15 + 0x60);
    uVar44 = *(undefined4 *)(lVar15 + 0x8c);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(lVar15 + 0x88);
    *(undefined4 *)(param_1 + 0xc4) = uVar44;
    *(float *)(param_1 + 200) = fVar45 * fVar28;
    *(float *)(param_1 + 0xcc) = fVar45 * fVar42;
    fVar28 = *(float *)(lVar15 + 0x88);
    *(float *)(param_1 + 0xd0) = fVar40 * fVar40;
    *(float *)(param_1 + 0xd4) = fVar38;
    *(float *)(param_1 + 0xd8) = local_138;
    *(float *)(param_1 + 0xdc) = fVar28 * fVar28;
    uVar44 = *(undefined4 *)(lVar15 + 0x68);
    uVar39 = *(undefined4 *)(lVar15 + 0x6c);
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(lVar15 + 100);
    *(undefined4 *)(param_1 + 0xe4) = uVar44;
    *(undefined4 *)(param_1 + 0xe8) = uVar39;
    *(float *)(param_1 + 0xec) = fStack_16c;
    uVar44 = *(undefined4 *)(lVar15 + 0x80);
    uVar39 = *(undefined4 *)(lVar15 + 0x84);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(lVar15 + 0x7c);
    *(undefined4 *)(param_1 + 0xf4) = uVar44;
    *(undefined4 *)(param_1 + 0xf8) = uVar39;
    *(float *)(param_1 + 0xfc) = fStack_16c;
    uVar44 = *(undefined4 *)(lVar20 + 0x1808);
    local_168 = *(undefined4 *)(lVar20 + 0x1804);
    fStack_164 = *(float *)(lVar20 + 0x1808);
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(lVar20 + 0x1804);
    *(undefined4 *)(param_1 + 0x104) = uVar44;
    *(undefined4 *)(param_1 + 0x108) = uStack_160;
    *(undefined4 *)(param_1 + 0x10c) = uStack_15c;
  }
  fVar42 = local_124;
  fVar28 = local_134;
  uVar44 = *(undefined4 *)(lVar20 + 0x1810);
  *(float *)(param_1 + 0x110) = fVar40;
  *(float *)(param_1 + 0x114) = fVar46;
  *(undefined4 *)(param_1 + 0x118) = uVar44;
  *(float *)(param_1 + 0x11c) = fVar30 - fVar27;
  uStack_fc = uStack_15c;
  if ((int)uVar22 < 6) {
    local_178 = (float)(&DAT_1407f4538)[lVar18 * 9];
    fStack_174 = (float)(&DAT_1407f453c)[lVar18 * 9];
    fStack_170 = (float)(&DAT_1407f4540)[lVar18 * 9];
    uVar32 = (&DAT_1407f4528)[lVar18 * 9];
    uVar34 = (&DAT_1407f4534)[lVar18 * 9];
    uVar35 = (&DAT_1407f452c)[lVar18 * 9];
    uVar37 = (&DAT_1407f4530)[lVar18 * 9];
    uVar44 = (&DAT_1407f4520)[lVar18 * 9];
    uVar39 = (&DAT_1407f4524)[lVar18 * 9];
  }
  else {
    local_178 = DAT_1407f45ec;
    fStack_174 = DAT_1407f45f0;
    fStack_170 = DAT_1407f45f4;
    uVar32 = DAT_1407f45dc;
    uVar34 = DAT_1407f45e8;
    uVar35 = DAT_1407f45e0;
    uVar37 = DAT_1407f45e4;
    uVar44 = DAT_1407f45d4;
    uVar39 = DAT_1407f45d8;
  }
  lVar20 = *(longlong *)(param_1 + 0x650);
  dVar3 = (double)CONCAT44(uStack_144,local_148);
  *(undefined4 *)(param_1 + 0x140) = uVar44;
  *(undefined4 *)(param_1 + 0x144) = uVar39;
  *(undefined4 *)(param_1 + 0x148) = uVar32;
  *(undefined4 *)(param_1 + 0x14c) = uStack_15c;
  *(undefined4 *)(param_1 + 0x150) = uVar35;
  *(undefined4 *)(param_1 + 0x154) = uVar37;
  *(undefined4 *)(param_1 + 0x158) = uVar34;
  *(float *)(param_1 + 0x15c) = fStack_16c;
  *(float *)(param_1 + 0x160) = local_178;
  *(float *)(param_1 + 0x164) = fStack_174;
  *(float *)(param_1 + 0x168) = fStack_170;
  *(float *)(param_1 + 0x16c) = fStack_16c;
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(lVar20 + 0xc98);
  if (*(int *)(lVar20 + 0xc98) != 0) {
    uVar24 = 0;
    do {
      lVar18 = (longlong)*(int *)(param_1 + 0x658);
      uVar22 = (int)uVar24 + 1;
      lVar15 = uVar24 * 0x278;
      dVar4 = *(double *)(lVar15 + 0x28 + lVar20);
      dVar5 = *(double *)(lVar15 + 0x20 + lVar20);
      dVar6 = *(double *)(lVar15 + 0x30 + lVar20);
      local_178 = (float)((dVar4 * *(double *)(param_1 + 0x788 + lVar18 * 0x48) +
                           dVar5 * *(double *)(param_1 + 0x780 + lVar18 * 0x48) +
                          dVar6 * *(double *)(param_1 + 0x790 + lVar18 * 0x48)) / dVar3);
      fStack_174 = (float)((dVar4 * *(double *)(param_1 + 0x7a0 + lVar18 * 0x48) +
                            dVar5 * *(double *)(param_1 + 0x798 + lVar18 * 0x48) +
                           dVar6 * *(double *)(param_1 + 0x7a8 + lVar18 * 0x48)) /
                          (double)CONCAT44(uStack_114,local_118));
      fStack_170 = (float)((dVar4 * *(double *)(param_1 + 0x7b8 + lVar18 * 0x48) +
                            dVar5 * *(double *)(param_1 + 0x7b0 + lVar18 * 0x48) +
                           dVar6 * *(double *)(param_1 + 0x7c0 + lVar18 * 0x48)) / local_130);
      pfVar17 = (float *)(param_1 + (uVar24 + 0x1f) * 0x10);
      *pfVar17 = local_178;
      pfVar17[1] = fStack_174;
      pfVar17[2] = fStack_170;
      pfVar17[3] = fStack_16c;
      local_148 = *(undefined4 *)(lVar15 + 0x38 + lVar20);
      uStack_140 = *(undefined4 *)(lVar15 + 0x40 + lVar20);
      uStack_144 = *(undefined4 *)(lVar15 + 0x3c + lVar20);
      puVar2 = (undefined4 *)(param_1 + (uVar24 + 0x23) * 0x10);
      *puVar2 = local_148;
      puVar2[1] = uStack_144;
      puVar2[2] = uStack_140;
      puVar2[3] = uStack_13c;
      local_168 = *(undefined4 *)(lVar15 + 0x5c + lVar20);
      uStack_160 = *(undefined4 *)(lVar15 + 0x60 + lVar20);
      fStack_164 = *(float *)(lVar15 + 0x50 + lVar20) * 2.2379522e+16;
      puVar2 = (undefined4 *)(param_1 + (uVar24 + 0x27) * 0x10);
      *puVar2 = local_168;
      puVar2[1] = fStack_164;
      puVar2[2] = uStack_160;
      puVar2[3] = uStack_15c;
      lVar20 = *(longlong *)(param_1 + 0x650);
      uVar24 = (ulonglong)uVar22;
    } while (uVar22 < *(uint *)(lVar20 + 0xc98));
  }
  if ((*(byte *)(lVar20 + 0xcb8) & 4) != 0) {
    uVar22 = 0;
    lVar18 = (longlong)*(int *)(param_1 + 0x658);
    if (*(int *)(lVar20 + 0xc98) != 0) {
      iVar25 = 0;
      do {
        uVar23 = 0;
        pdVar21 = (double *)((ulonglong)uVar22 * 0x278 + 0x70 + lVar20);
        do {
          iVar14 = iVar25 + uVar23;
          if ((*(float *)(pdVar21 + 6) == 0.0) ||
             ((*(uint *)((ulonglong)uVar22 * 0x278 + 0x278 + lVar20) >> (uVar23 & 0x1f) & 1) != 0))
          {
            *(undefined4 *)(param_1 + 700 + (longlong)iVar14 * 0x10) = 0;
            break;
          }
          dVar4 = pdVar21[1];
          uVar23 = uVar23 + 1;
          dVar5 = *pdVar21;
          lVar15 = (longlong)iVar14;
          dVar6 = pdVar21[2];
          dVar7 = *(double *)(param_1 + 0x7b8 + lVar18 * 0x48);
          dVar8 = *(double *)(param_1 + 0x788 + lVar18 * 0x48);
          dVar9 = *(double *)(param_1 + 0x780 + lVar18 * 0x48);
          dVar33 = *(double *)(param_1 + 0x7b0 + lVar18 * 0x48);
          dVar36 = *(double *)(param_1 + 0x7c0 + lVar18 * 0x48);
          dVar10 = *(double *)(param_1 + 0x790 + lVar18 * 0x48);
          *(float *)(param_1 + 0x2b4 + lVar15 * 0x10) =
               (float)(dVar4 * *(double *)(param_1 + 0x7a0 + lVar18 * 0x48) +
                       dVar5 * *(double *)(param_1 + 0x798 + lVar18 * 0x48) +
                      dVar6 * *(double *)(param_1 + 0x7a8 + lVar18 * 0x48));
          *(float *)(param_1 + 0x2b8 + lVar15 * 0x10) =
               (float)(dVar4 * dVar7 + dVar5 * dVar33 + dVar6 * dVar36);
          *(float *)(param_1 + 0x2b0 + lVar15 * 0x10) =
               (float)(dVar4 * dVar8 + dVar5 * dVar9 + dVar6 * dVar10);
          pdVar1 = pdVar21 + 6;
          pdVar21 = pdVar21 + 8;
          *(undefined4 *)(param_1 + 700 + lVar15 * 0x10) = *(undefined4 *)pdVar1;
        } while (uVar23 < 8);
        uVar22 = uVar22 + 1;
        iVar25 = iVar25 + 8;
      } while (uVar22 < *(uint *)(lVar20 + 0xc98));
    }
  }
  lVar20 = *(longlong *)(param_1 + 0x650);
  fVar27 = DAT_1419fbb04 * DAT_1419fbb04;
  fVar40 = *(float *)(lVar20 + 0x3c) * 0.587 + *(float *)(lVar20 + 0x38) * 0.299 +
           *(float *)(lVar20 + 0x40) * 0.114;
  fVar30 = 1.0;
  if (1.0 <= fVar40) {
    fVar30 = fVar40;
  }
  fVar30 = fVar30 * *(float *)(lVar13 + 0x35e4);
  *(float *)(param_1 + 0x4b0) = fVar30;
  *(float *)(param_1 + 0x4b4) = fVar30;
  *(float *)(param_1 + 0x4b8) = fVar30;
  *(float *)(param_1 + 0x4bc) = fVar27;
  lVar20 = *(longlong *)(param_1 + 0x10);
  fVar30 = *(float *)(param_1 + 0xc80);
  bVar11 = *(byte *)(param_1 + 0xca4);
  fVar46 = fVar30 * *(float *)(lVar20 + 0xf64);
  fVar40 = fVar30 * *(float *)(lVar20 + 0xf60);
  fVar27 = fVar46 * *(float *)(lVar20 + 0xf48);
  fVar38 = fVar46 * *(float *)(lVar20 + 0xf4c);
  fVar46 = fVar46 * *(float *)(lVar20 + 0xf50);
  if ((bVar11 & 0x10) != 0) {
    pcVar16 = &DAT_141a004c8;
    if (DAT_141a004c0 != (char *)0x0) {
      pcVar16 = DAT_141a004c0;
    }
    if ((*pcVar16 == '\0') || (*(int *)(*(longlong *)(param_1 + 8) + 0x3c) < 5)) {
      fVar40 = fVar40 * DAT_1419fb604 * DAT_1419fb604;
    }
  }
  if ((bVar11 & 4) == 0) {
    *(float *)(param_1 + 0x4c0) = fVar27;
    *(float *)(param_1 + 0x4c4) = fVar38;
    *(float *)(param_1 + 0x4c8) = fVar46;
    *(float *)(param_1 + 0x4cc) = fVar40;
  }
  fVar41 = DAT_14075f7d4;
  if ((bVar11 & 8) == 0) {
    if (*(int *)(lVar20 + 0xc) == 0) {
      uVar44 = 0;
    }
    else {
      uVar44 = 0x3f800000;
    }
    lVar18 = *(longlong *)(param_1 + 8);
    fVar43 = *(float *)(lVar20 + 0xf68);
    if (*(int *)(lVar18 + 0x20) != 3) {
      fVar43 = fVar43 * DAT_14075f7d4;
    }
    lVar20 = *(longlong *)(param_1 + 0x10);
    fVar45 = *(float *)(param_1 + 0xc80);
    fVar31 = *(float *)(lVar20 + 0xf58);
    fVar29 = *(float *)(lVar20 + 0xf5c);
    *(float *)(param_1 + 0x4d0) = fVar43 * *(float *)(lVar20 + 0xf54) * fVar45;
    *(float *)(param_1 + 0x4d4) = fVar43 * fVar31 * fVar45;
    *(float *)(param_1 + 0x4d8) = fVar43 * fVar29 * fVar45;
    *(undefined4 *)(param_1 + 0x4dc) = uVar44;
  }
  else {
    lVar18 = *(longlong *)(param_1 + 8);
  }
  if ((*(byte *)(param_1 + 0xca4) & 4) == 0) {
    local_188 = fVar30;
    FUN_1404c4250(lVar13 + 0x35a0,&local_148,lVar18,*(undefined4 *)(param_1 + 0xc84));
    fVar30 = *(float *)(*(longlong *)(param_1 + 0x10) + 0xfac);
    if (fVar30 == -1e+38) {
      fVar30 = 0.0;
    }
    else {
      fVar30 = (fVar30 * *(float *)(*(longlong *)(param_1 + 8) + 0x1b08)) /
               *(float *)(*(longlong *)(param_1 + 0x10) + 0xf30);
    }
    *(undefined4 *)(param_1 + 0x4e0) = local_148;
    *(undefined4 *)(param_1 + 0x4e4) = uStack_144;
    *(undefined4 *)(param_1 + 0x4e8) = uStack_140;
    *(float *)(param_1 + 0x4ec) = fVar30;
  }
  fVar30 = *(float *)(puVar26 + 0x4d8);
  fVar43 = *(float *)(puVar26 + 0x4d4);
  *(float *)(param_1 + 0x4f0) = fVar27 * *(float *)(puVar26 + 0x4d0);
  *(float *)(param_1 + 0x4f4) = fVar38 * fVar43;
  *(float *)(param_1 + 0x4f8) = fVar46 * fVar30;
  *(float *)(param_1 + 0x4fc) = fVar40 * fVar42;
  uVar44 = *(undefined4 *)(puVar26 + 0x4f4);
  uVar39 = *(undefined4 *)(puVar26 + 0x4f8);
  uVar32 = *(undefined4 *)(puVar26 + 0x4fc);
  *(undefined4 *)(param_1 + 0x500) = *(undefined4 *)(puVar26 + 0x4f0);
  *(undefined4 *)(param_1 + 0x504) = uVar44;
  *(undefined4 *)(param_1 + 0x508) = uVar39;
  *(undefined4 *)(param_1 + 0x50c) = uVar32;
  fVar27 = (float)*(double *)(param_1 + 0x978);
  fVar40 = (float)*(double *)(param_1 + 0x980);
  fVar46 = (float)*(double *)(param_1 + 0x988);
  fVar30 = fVar40 * fVar40 + fVar27 * fVar27 + fVar46 * fVar46;
  if (fVar30 < 0.0) {
    fVar30 = (float)FUN_1405eeca0(fVar30);
  }
  else {
    fVar30 = SQRT(fVar30);
  }
  lVar20 = *(longlong *)(param_1 + 0x10);
  pfVar17 = (float *)&DAT_1419b24d8;
  if (DAT_1419b24d0 != (float *)0x0) {
    pfVar17 = DAT_1419b24d0;
  }
  fVar30 = fVar30 / (*(float *)(lVar20 + 0xf30) * *pfVar17);
  if (1.0 < fVar30) {
    fVar27 = fVar27 / fVar30;
    fVar40 = fVar40 / fVar30;
    fVar46 = fVar46 / fVar30;
  }
  *(float *)(param_1 + 0x510) = fVar27;
  *(float *)(param_1 + 0x514) = fVar40;
  *(float *)(param_1 + 0x518) = fVar46;
  *(undefined4 *)(param_1 + 0x51c) = 0xbf800000;
  piVar19 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar19 = DAT_140e63db0;
  }
  if (*piVar19 == 0) {
    fVar30 = 0.05;
  }
  else {
    fVar30 = 0.001;
  }
  uVar44 = *(undefined4 *)(lVar20 + 0xf78);
  fVar42 = DAT_1419fba64 * DAT_1419fba64;
  fVar46 = DAT_1419fb564 * DAT_1419fb564;
  fVar27 = *(float *)(*(longlong *)(param_1 + 0x650) + 0x58);
  fVar40 = *(float *)(lVar20 + 0xf70);
  uVar39 = *(undefined4 *)(lVar20 + 0xf7c);
  *(undefined4 *)(param_1 + 0x530) = *(undefined4 *)(lVar20 + 0xf74);
  *(float *)(param_1 + 0x534) = fVar46 * fVar40;
  *(undefined4 *)(param_1 + 0x538) = uVar39;
  *(undefined4 *)(param_1 + 0x53c) = uVar44;
  lVar20 = *(longlong *)(param_1 + 8);
  fVar40 = *(float *)(param_1 + 0xc80);
  fVar38 = fVar40 * *(float *)(lVar13 + 0x3634);
  fVar46 = *(float *)(lVar20 + 0x168);
  if (*(float *)(lVar20 + 0x168) <= *(float *)(lVar20 + 0x1250)) {
    fVar46 = *(float *)(lVar20 + 0x1250);
  }
  fVar46 = (float)FUN_1404c4090(lVar13 + 0x35a0,fVar46,*(undefined4 *)(param_1 + 0xc84));
  fVar46 = fVar46 * fVar40;
  if (*(int *)(lVar20 + 0x20) == 3) {
    uVar44 = 0x3f800000;
  }
  else {
    fVar46 = fVar46 * fVar41;
    uVar44 = 0;
  }
  lVar18 = *(longlong *)(param_1 + 0x10);
  if ((*(byte *)(lVar18 + 0xfb4) & 8) == 0) {
    fVar40 = 0.0;
  }
  else {
    fVar40 = DAT_1419fb564 * DAT_1419fb564;
  }
  if (DAT_140e65ae4 == '\0') {
    uVar39 = 0x3f800000;
  }
  else {
    uVar39 = 0;
  }
  bVar11 = *(byte *)(param_1 + 0xca4);
  if ((bVar11 & 4) == 0) {
    uVar32 = *(undefined4 *)(lVar18 + 0xfa8);
  }
  else {
    uVar32 = *(undefined4 *)(lVar20 + 0x1188);
  }
  uVar34 = *(undefined4 *)(lVar18 + 0xf8c);
  *(float *)(param_1 + 0x540) = DAT_1419fc7e4 * DAT_1419fc7e4 * DAT_1419fbb04 * DAT_1419fbb04;
  *(undefined4 *)(param_1 + 0x544) = uVar44;
  *(undefined4 *)(param_1 + 0x548) = uVar34;
  *(float *)(param_1 + 0x54c) = fVar40;
  uVar44 = *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4000);
  uVar34 = *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xfa4);
  *(undefined4 *)(param_1 + 0x550) = *(undefined4 *)(param_1 + 0xe6c);
  *(undefined4 *)(param_1 + 0x554) = uVar32;
  *(undefined4 *)(param_1 + 0x558) = uVar44;
  *(undefined4 *)(param_1 + 0x55c) = uVar34;
  *(float *)(param_1 + 0x570) = fVar42 * fVar27 * fVar30;
  *(float *)(param_1 + 0x574) = fVar38;
  *(float *)(param_1 + 0x578) = fVar38;
  *(float *)(param_1 + 0x57c) = fVar46;
  fVar30 = *(float *)(lVar13 + 0x3604);
  fVar27 = *(float *)(lVar13 + 0x3610);
  *(float *)(param_1 + 0x580) = fVar28 * *(float *)(lVar13 + 0x3600);
  *(float *)(param_1 + 0x584) = fVar28 * fVar30;
  *(float *)(param_1 + 0x588) = fVar28 * fVar27;
  *(undefined4 *)(param_1 + 0x58c) = uVar39;
  if ((bVar11 & 4) == 0) {
    lVar20 = *(longlong *)(param_1 + 0x10);
    fVar30 = *(float *)(lVar20 + 0xf94);
    uVar44 = *(undefined4 *)(lVar20 + 0xf98);
    if (fVar30 <= 0.001) {
      fVar30 = 0.001;
    }
    fVar27 = *(float *)(lVar20 + 0xf9c);
    if (fVar27 <= 0.001) {
      fVar27 = 0.001;
    }
    *(undefined4 *)(param_1 + 0x590) = *(undefined4 *)(lVar20 + 0xf90);
    *(float *)(param_1 + 0x594) = 1.0 / fVar30;
    *(undefined4 *)(param_1 + 0x598) = uVar44;
    *(float *)(param_1 + 0x59c) = 1.0 / fVar27;
  }
  if (DAT_1419bf440 == (float *)0x0) {
    fVar30 = DAT_1419bf448;
  }
  else {
    fVar30 = *DAT_1419bf440;
  }
  lVar20 = *(longlong *)(param_1 + 8);
  fVar27 = *(float *)(lVar20 + 0x1b38);
  fVar40 = *(float *)(lVar20 + 0x1b10);
  fVar46 = *(float *)(lVar20 + 0x1af0);
  uVar44 = *(undefined4 *)(lVar20 + 7000);
  fVar28 = *(float *)(lVar20 + 0x1af4);
  *(float *)(param_1 + 0x610) = fVar46;
  fVar28 = fVar28 - fVar46;
  *(float *)(param_1 + 0x614) = fVar40 / (fVar30 * fVar27);
  *(undefined4 *)(param_1 + 0x618) = uVar44;
  fVar30 = 1e-06;
  if (1e-06 <= fVar28) {
    fVar30 = fVar28;
  }
  *(float *)(param_1 + 0x61c) = 1.0 / fVar30;
  if ((bVar11 & 8) == 0) {
    if (((bVar11 & 4) == 0) && (iVar25 = *(int *)(*(longlong *)(param_1 + 0x10) + 8), iVar25 != 3))
    {
      if (iVar25 == 4) {
        lVar20 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x11a8);
        if (lVar20 == 0) {
          uVar44 = *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1110);
        }
        else {
          uVar44 = *(undefined4 *)(lVar20 + 0xf30);
        }
        *(undefined4 *)(param_1 + 0x620) = 0;
        *(undefined4 *)(param_1 + 0x624) = uVar44;
        *(undefined4 *)(param_1 + 0x628) = 0;
        *(undefined4 *)(param_1 + 0x62c) = 0x3f800000;
      }
    }
    else {
      lVar20 = *(longlong *)(param_1 + 8);
      lVar18 = *(longlong *)(lVar20 + 0x11a8);
      if (lVar18 == 0) {
        uVar44 = *(undefined4 *)(lVar20 + 0x1110);
      }
      else {
        uVar44 = *(undefined4 *)(lVar18 + 0xf30);
      }
      if ((*(byte *)(param_1 + 0xca5) & 1) == 0) {
        uVar39 = (undefined4)*(undefined8 *)(param_1 + 0xc98);
        uVar32 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0xc98) >> 0x20);
      }
      else {
        uVar39 = 0;
        uVar32 = 0;
      }
      if (*(int *)(lVar20 + 0x34) == 4) {
        fVar30 = 0.0;
        if (lVar18 != 0) {
          fVar30 = *(float *)(lVar18 + 0xf30);
        }
        fVar27 = fVar30;
        if ((*(longlong *)(lVar20 + 0x11b0) != 0) &&
           (fVar27 = *(float *)(*(longlong *)(lVar20 + 0x11b0) + 0xf30), fVar27 <= fVar30)) {
          fVar27 = fVar30;
        }
        if (DAT_1419b46d0 == (float *)0x0) {
          fVar30 = DAT_1419b46d8;
        }
        else {
          fVar30 = *DAT_1419b46d0;
        }
        fVar30 = (float)(*(double *)(param_1 + 0x6a8) - (double)fVar27) / fVar30;
        if (0.0 <= fVar30) {
          fVar27 = 1.0;
          if (fVar30 <= 1.0) {
            fVar27 = fVar30;
          }
          fVar30 = fVar27 + fVar27 + 1.5;
        }
        else {
          fVar30 = 1.5;
        }
      }
      else if (*(int *)(lVar20 + 0x34) == 5) {
        fVar30 = 4.5;
      }
      else {
        fVar30 = 1.5;
      }
      *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68);
      *(undefined4 *)(param_1 + 0x624) = uVar44;
      *(float *)(param_1 + 0x628) = (float)(double)CONCAT44(uVar32,uVar39);
      *(float *)(param_1 + 0x62c) = fVar30;
    }
  }
  else {
    lVar20 = *(longlong *)(param_1 + 8);
    if (*(longlong *)(lVar20 + 0x11b0) == 0) {
      uVar44 = *(undefined4 *)(lVar20 + 0x1110);
    }
    else if (((DAT_1419fb5e8 & 1) == 0) && ((DAT_1419fb5e8 & 2) == 0)) {
      uVar44 = 0;
    }
    else {
      uVar44 = *(undefined4 *)(*(longlong *)(lVar20 + 0x11b0) + 0xf30);
    }
    *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(lVar20 + 0x68);
    *(undefined4 *)(param_1 + 0x624) = uVar44;
    *(float *)(param_1 + 0x628) = (float)*(double *)(param_1 + 0xc98);
    *(undefined4 *)(param_1 + 0x62c) = 0x3f800000;
  }
  lVar20 = *(longlong *)(param_1 + 8);
  fVar30 = 0.0;
  if ((*(int *)(lVar20 + 0x20) == 3) &&
     (fVar40 = *(float *)(lVar20 + 0x1d70) / 6378.14,
     fVar27 = (float)(6.283185307179586 / (*(double *)(lVar20 + 0x164c) * 86400.0)),
     fVar27 = fVar27 * fVar27 * *(float *)(lVar20 + 0x1d70) * 1000.0,
     fVar27 = (fVar27 * 2.5) / ((*(float *)(lVar20 + 0x11f8) / (fVar40 * fVar40)) * 9.81 - fVar27) -
              *(float *)(lVar20 + 0x1204), 0.0 <= fVar27)) {
    fVar30 = fVar27;
  }
  *(float *)(param_1 + 0x630) = (float)dVar3;
  *(float *)(param_1 + 0x634) = (float)(double)CONCAT44(uStack_114,local_118);
  *(float *)(param_1 + 0x638) = (float)local_130;
  *(float *)(param_1 + 0x63c) = fVar30;
  if (1 < DAT_14080817c) {
    *(undefined4 *)(param_1 + 0x1e0) = DAT_14080d50c;
  }
  return;
}



/* 1404af8e0  FUN_1404af8e0  size=2701 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2701 bytes, 524 instrs, 41 branches; callers: 2, callees: 6 */

void FUN_1404af8e0(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  char cVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  undefined4 uVar21;
  undefined1 auStack_2a8 [32];
  double local_288;
  double local_278;
  double local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  double local_208;
  double local_200;
  double local_1f8;
  undefined8 local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  undefined1 local_168 [128];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_2a8;
  uVar21 = *(undefined4 *)(param_3 + 0xb14);
  uVar1 = *(undefined4 *)(param_3 + 0xb18);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_3 + 0xb10);
  *(undefined4 *)(param_1 + 0x124) = uVar21;
  *(undefined4 *)(param_1 + 0x128) = uVar1;
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0xe70);
  iVar11 = *(int *)(param_3 + 0x40);
  iVar10 = 1 << ((byte)iVar11 & 0x1f);
  iVar14 = *(int *)(param_3 + 0x48);
  if (*(longlong *)(param_3 + 0x11c) == 0) {
    iVar6 = *(int *)(param_1 + 0x54);
  }
  else {
    iVar6 = *(int *)(*(longlong *)(param_3 + 0x11c) + 0x40) + *(int *)(param_1 + 0x4c);
  }
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_3 + 0x44);
  *(int *)(param_1 + 0x134) = (iVar10 - iVar14) + -1;
  *(int *)(param_1 + 0x138) = iVar10;
  *(uint *)(param_1 + 0x13c) = (uint)(iVar6 <= iVar11);
  local_278 = (double)*(float *)(param_3 + 0xb10);
  local_270 = (double)*(float *)(param_3 + 0xb14);
  local_288 = (double)*(float *)(param_3 + 0xb18);
  local_258 = 0;
  uStack_250 = 0;
  local_248 = 0;
  uStack_240 = 0x3ff0000000000000;
  local_238 = 0;
  uStack_230 = 0;
  local_1f0 = 0x3ff0000000000000;
  local_268 = 0x3ff0000000000000;
  uStack_260 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_218 = 0x3ff0000000000000;
  uStack_210 = 0;
  local_208 = local_278;
  local_200 = local_270;
  local_1f8 = local_288;
  uVar5 = FUN_140023920(local_168,&local_268,param_2);
  FUN_140023920(&local_1e8,uVar5,&DAT_1419d5080);
  *(float *)(param_1 + 0x170) = (float)local_1e8;
  *(float *)(param_1 + 0x174) = (float)local_1e0;
  *(float *)(param_1 + 0x178) = (float)local_1d8;
  *(float *)(param_1 + 0x17c) = (float)local_1d0;
  *(float *)(param_1 + 0x180) = (float)local_1c8;
  *(float *)(param_1 + 0x184) = (float)local_1c0;
  *(float *)(param_1 + 0x188) = (float)local_1b8;
  *(float *)(param_1 + 0x18c) = (float)local_1b0;
  *(float *)(param_1 + 400) = (float)local_1a8;
  *(float *)(param_1 + 0x194) = (float)local_1a0;
  *(float *)(param_1 + 0x198) = (float)local_198;
  *(float *)(param_1 + 0x19c) = (float)local_190;
  *(float *)(param_1 + 0x1a0) = (float)local_188;
  *(float *)(param_1 + 0x1a4) = (float)local_180;
  *(float *)(param_1 + 0x1a8) = (float)local_178;
  *(float *)(param_1 + 0x1ac) = (float)local_170;
  if ((*(byte *)(param_1 + 0xca4) & 4) != 0) goto LAB_1404b00b1;
  iVar11 = -1;
  if (*(longlong *)(param_3 + 0x21c) == 0) {
LAB_1404afc58:
    iVar14 = -1;
  }
  else {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x21c) + 4);
    if (cVar4 == '\0') goto LAB_1404afc58;
    iVar14 = **(int **)(param_3 + 0x21c);
  }
  if (*(longlong *)(param_3 + 0x314) == 0) {
LAB_1404afc80:
    iVar10 = -1;
  }
  else {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x314) + 4);
    if (cVar4 == '\0') goto LAB_1404afc80;
    iVar10 = **(int **)(param_3 + 0x314);
  }
  if (*(longlong *)(param_3 + 0x40c) == 0) {
LAB_1404afca8:
    iVar6 = -1;
  }
  else {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x40c) + 4);
    if (cVar4 == '\0') goto LAB_1404afca8;
    iVar6 = **(int **)(param_3 + 0x40c);
  }
  if (*(longlong *)(param_3 + 0x124) == 0) {
LAB_1404afccf:
    iVar7 = -1;
  }
  else {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x124) + 4);
    if (cVar4 == '\0') goto LAB_1404afccf;
    iVar7 = **(int **)(param_3 + 0x124);
  }
  *(float *)(param_1 + 0x1b0) = (float)iVar14;
  *(float *)(param_1 + 0x1b4) = (float)iVar10;
  *(float *)(param_1 + 0x1b8) = (float)iVar6;
  *(float *)(param_1 + 0x1bc) = (float)iVar7;
  if (*(longlong *)(param_3 + 0x504) == 0) {
LAB_1404afd35:
    iVar14 = -1;
  }
  else {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x504) + 4);
    if (cVar4 == '\0') goto LAB_1404afd35;
    iVar14 = **(int **)(param_3 + 0x504);
  }
  if (*(longlong *)(param_3 + 0x5fc) == 0) {
LAB_1404afd5d:
    iVar10 = -1;
  }
  else {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x5fc) + 4);
    if (cVar4 == '\0') goto LAB_1404afd5d;
    iVar10 = **(int **)(param_3 + 0x5fc);
  }
  if (*(longlong *)(param_3 + 0x6f4) == 0) {
LAB_1404afd85:
    iVar6 = -1;
  }
  else {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x6f4) + 4);
    if (cVar4 == '\0') goto LAB_1404afd85;
    iVar6 = **(int **)(param_3 + 0x6f4);
  }
  if (*(longlong *)(param_3 + 0x7ec) == 0) {
LAB_1404afdac:
    iVar7 = -1;
  }
  else {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x7ec) + 4);
    if (cVar4 == '\0') goto LAB_1404afdac;
    iVar7 = **(int **)(param_3 + 0x7ec);
  }
  *(float *)(param_1 + 0x1c0) = (float)iVar14;
  *(float *)(param_1 + 0x1c4) = (float)iVar10;
  *(float *)(param_1 + 0x1c8) = (float)iVar6;
  *(float *)(param_1 + 0x1cc) = (float)iVar7;
  if (*(longlong *)(param_3 + 0x8e4) == 0) {
LAB_1404afe22:
    iVar14 = -1;
  }
  else {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x8e4) + 4);
    if (cVar4 == '\0') goto LAB_1404afe22;
    iVar14 = **(int **)(param_3 + 0x8e4);
  }
  if (*(longlong *)(param_3 + 0x9dc) != 0) {
    cVar4 = FUN_1405d2f90(*(longlong *)(param_3 + 0x9dc) + 4);
    if (cVar4 != '\0') {
      iVar11 = **(int **)(param_3 + 0x9dc);
    }
  }
  *(float *)(param_1 + 0x1d0) = (float)iVar14;
  *(float *)(param_1 + 0x1d4) = (float)iVar11;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  uVar21 = *(undefined4 *)(param_3 + 0x324);
  uVar1 = *(undefined4 *)(param_3 + 800);
  *(undefined4 *)(param_1 + 0x5a0) = *(undefined4 *)(param_3 + 0x31c);
  *(undefined4 *)(param_1 + 0x5a4) = uVar1;
  *(undefined4 *)(param_1 + 0x5a8) = uVar21;
  *(undefined4 *)(param_1 + 0x5ac) = uVar21;
  fVar19 = DAT_140e6200c * *(float *)(param_3 + 800) + _DAT_140e62010;
  fVar18 = DAT_140e6200c * *(float *)(param_3 + 0x324);
  *(float *)(param_1 + 0x5b0) = DAT_140e6200c * *(float *)(param_3 + 0x31c) + _DAT_140e62010;
  *(float *)(param_1 + 0x5b4) = fVar19;
  *(float *)(param_1 + 0x5b8) = fVar18;
  *(float *)(param_1 + 0x5bc) = fVar18;
  fVar19 = DAT_140e6200c * *(float *)(param_3 + 0x130) + _DAT_140e62010;
  fVar18 = DAT_140e6200c * *(float *)(param_3 + 0x134);
  *(float *)(param_1 + 0x5c0) = DAT_140e6200c * *(float *)(param_3 + 300) + _DAT_140e62010;
  *(float *)(param_1 + 0x5c4) = fVar19;
  *(float *)(param_1 + 0x5c8) = fVar18;
  *(float *)(param_1 + 0x5cc) = fVar18;
  fVar19 = DAT_140e6200c * *(float *)(param_3 + 0x228) + _DAT_140e62010;
  fVar18 = DAT_140e6200c * *(float *)(param_3 + 0x22c);
  *(float *)(param_1 + 0x5d0) = DAT_140e6200c * *(float *)(param_3 + 0x224) + _DAT_140e62010;
  *(float *)(param_1 + 0x5d4) = fVar19;
  *(float *)(param_1 + 0x5d8) = fVar18;
  *(float *)(param_1 + 0x5dc) = fVar18;
  fVar19 = DAT_140e6200c * *(float *)(param_3 + 0x9e8) + _DAT_140e62010;
  fVar18 = DAT_140e6200c * *(float *)(param_3 + 0x9ec);
  *(float *)(param_1 + 0x5e0) = DAT_140e6200c * *(float *)(param_3 + 0x9e4) + _DAT_140e62010;
  *(float *)(param_1 + 0x5e4) = fVar19;
  *(float *)(param_1 + 0x5e8) = fVar18;
  *(float *)(param_1 + 0x5ec) = fVar18;
  fVar19 = DAT_140e6200c * *(float *)(param_3 + 0x8f0) + _DAT_140e62010;
  fVar18 = DAT_140e6200c * *(float *)(param_3 + 0x8f4);
  *(float *)(param_1 + 0x5f0) = DAT_140e6200c * *(float *)(param_3 + 0x8ec) + _DAT_140e62010;
  *(float *)(param_1 + 0x5f4) = fVar19;
  *(float *)(param_1 + 0x5f8) = fVar18;
  *(float *)(param_1 + 0x5fc) = fVar18;
  fVar18 = DAT_140e6200c * *(float *)(param_3 + 0x514);
  fVar19 = DAT_140e6200c * *(float *)(param_3 + 0x510) + _DAT_140e62010;
  *(float *)(param_1 + 0x600) = DAT_140e6200c * *(float *)(param_3 + 0x50c) + _DAT_140e62010;
  *(float *)(param_1 + 0x604) = fVar19;
  *(float *)(param_1 + 0x608) = fVar18;
  *(float *)(param_1 + 0x60c) = fVar18;
LAB_1404b00b1:
  uVar21 = 0;
  fVar18 = *(float *)(*(longlong *)(param_1 + 0x10) + 0xf30);
  dVar20 = (double)fVar18;
  *(float *)(param_1 + 0x520) = (float)(*(double *)(param_1 + 0x978) - dVar20 * local_278);
  *(float *)(param_1 + 0x524) = (float)(*(double *)(param_1 + 0x980) - dVar20 * local_270);
  *(float *)(param_1 + 0x528) = (float)(*(double *)(param_1 + 0x988) - dVar20 * local_288);
  *(float *)(param_1 + 0x52c) = fVar18;
  if (*(int *)(param_1 + 0x658) == 3) {
    uVar21 = 0x3f800000;
  }
  else if (*(int *)(param_1 + 0x658) == 2) {
    uVar21 = 0xbf800000;
  }
  if ((*(byte *)(param_1 + 0xca4) & 4) == 0) {
    fVar18 = *(float *)(*(longlong *)(param_1 + 0x10) + 0xf6c) * 0.001;
    pfVar9 = (float *)&DAT_1419b55b8;
    if (DAT_1419b55b0 != (float *)0x0) {
      pfVar9 = DAT_1419b55b0;
    }
    fVar19 = *(float *)(param_1 + 0xca0);
    fVar15 = *pfVar9;
  }
  else {
    fVar15 = (float)FUN_14013f560();
    uVar12 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - DAT_140855488;
    uVar13 = (*(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480) - 1;
    if (uVar12 <= *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758)) {
      uVar13 = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480;
    }
    uVar8 = uVar13;
    if (0x7fffffffffffffff < uVar13) {
      uVar12 = -uVar12;
      uVar8 = ~uVar13;
      if (uVar12 == 0) {
        uVar8 = uVar8 + 1;
      }
    }
    dVar20 = (double)(uVar12 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar12 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar8 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar13) {
      dVar20 = -dVar20;
    }
    lVar3 = *(longlong *)(param_1 + 8);
    fVar16 = (float)FUN_1404d7840(lVar3);
    fVar18 = *(float *)(lVar3 + 0x11f8);
    dVar17 = (double)FUN_1405eb1f0();
    fVar19 = fVar15 * 4.0;
    fVar18 = (float)(((double)(fVar18 / ((fVar16 / 6371.0) * (fVar16 / 6371.0))) * dVar20 * 100.0) /
                     (double)fVar15 - dVar17);
  }
  *(undefined4 *)(param_1 + 0x560) = uVar21;
  *(float *)(param_1 + 0x564) = fVar15;
  *(float *)(param_1 + 0x568) = fVar19;
  *(float *)(param_1 + 0x56c) = fVar18;
  if ((*(byte *)(param_1 + 0xca5) & 2) != 0) {
    uVar21 = *(undefined4 *)(param_3 + 0xd4c);
    uVar1 = *(undefined4 *)(param_3 + 0xd50);
    uVar2 = *(undefined4 *)(param_3 + 0xd54);
    *(undefined4 *)(param_1 + 0x640) = *(undefined4 *)(param_3 + 0xd48);
    *(undefined4 *)(param_1 + 0x644) = uVar21;
    *(undefined4 *)(param_1 + 0x648) = uVar1;
    *(undefined4 *)(param_1 + 0x64c) = uVar2;
  }
  return;
}



