/* SpaceEngine decompilation, addresses 0x1401b0000-0x1401bffff */

/* 1401b0370  FUN_1401b0370  size=1877 */

/* [analysis] engine; 1877 bytes, 373 instrs, 57 branches; callers: 2, callees: 3 */

void FUN_1401b0370(float *param_1,float param_2,float param_3,longlong param_4,char param_5)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  pfVar5 = (float *)&DAT_140674e60;
  pfVar2 = param_1 + 0x38;
  iVar4 = 0;
  lVar6 = 3;
  fVar13 = *param_1 + 0.0 + param_1[1] + param_1[2] + param_1[3] + param_1[4] + param_1[5] +
           param_1[6] + param_1[7] + param_1[8] + param_1[9] + param_1[10] + param_1[0xb] +
           param_1[0xc] + param_1[0xd] + param_1[0xe] + param_1[0xf] + param_1[0x10] + param_1[0x11]
           + param_1[0x12] + param_1[0x13] + param_1[0x14] + param_1[0x15] + param_1[0x16] +
           param_1[0x17] + param_1[0x18] + param_1[0x19] + param_1[0x1a] + param_1[0x1b];
  param_1[0x5e] = (float)((uint)param_1[0x5e] & 0xfffffffc);
LAB_1401b04e0:
  do {
    fVar10 = *(float *)((longlong)pfVar2 + (param_4 - (longlong)param_1) + -0xe0);
    if (fVar10 != 0.0) {
      fVar7 = (float)FUN_1401b2860(pfVar5 + -0xc,param_3);
      fVar14 = (param_2 * pfVar2[-0x38]) / fVar13;
      if ((fVar7 == 0.0) || (fVar14 == 0.0)) {
        pfVar2[-0x38] = 0.0;
LAB_1401b0533:
        *pfVar2 = fVar10;
      }
      else {
        fVar15 = (8.31447 / pfVar5[1]) * 0.001;
        fVar1 = *pfVar5;
        fVar12 = pfVar5[-2];
        fVar8 = (float)FUN_1405ec030(param_2 + 0.001);
        fVar11 = pfVar5[-4];
        fVar9 = pfVar5[-3];
        fVar8 = 1.0 / (1.0 / fVar1 - fVar8 * fVar15);
        if (fVar12 <= fVar8) {
          fVar8 = fVar12;
        }
        if (fVar9 <= param_2) {
          fVar9 = pfVar5[-1];
          if (fVar9 <= param_2) {
            if (fVar11 <= param_3) {
              if (fVar12 <= param_3) {
                iVar3 = 2;
                if ((fVar9 / fVar12) * (param_3 - fVar12) + fVar9 <= param_2) {
                  iVar3 = 3;
                }
              }
              else {
                iVar3 = 1;
              }
            }
            else {
              iVar3 = 0;
            }
          }
          else {
            if (param_3 < fVar11) goto LAB_1401b090b;
            if (fVar8 <= param_3) goto LAB_1401b08bb;
            iVar3 = 1;
          }
        }
        else if (param_3 < fVar11) {
          fVar12 = (param_3 / fVar11) * (param_3 / fVar11);
          if (0.0 <= fVar12) {
            if (fVar12 <= 1.0) {
              fVar9 = (fVar9 - 0.0) * fVar12 + 0.0;
            }
          }
          else {
            fVar9 = 0.0;
          }
          if (fVar9 <= param_2) {
LAB_1401b090b:
            iVar3 = 0;
          }
          else {
            iVar3 = 2;
          }
        }
        else {
LAB_1401b08bb:
          iVar3 = 2;
        }
        fVar12 = 1.0;
        if (1.0 <= fVar8 - fVar11) {
          fVar12 = fVar8 - fVar11;
        }
        fVar12 = ((param_3 - fVar11) / fVar12) * 0.9 + 0.1;
        if (0.0 <= fVar12) {
          fVar11 = 1.0;
          if (fVar12 <= 1.0) {
            fVar11 = fVar12;
          }
        }
        else {
          fVar11 = 0.0;
        }
        if ((iVar4 == 9) && (param_5 != '\0')) {
          if (iVar3 == 1) {
            pfVar5 = pfVar5 + 0x1a;
            pfVar2[-0x1c] = fVar10;
            *pfVar2 = 0.0;
            pfVar2[-0x38] = (fVar13 * fVar14) / param_2;
            param_1[0x5e] = (float)((uint)param_1[0x5e] | 1);
            iVar4 = 10;
            pfVar2 = pfVar2 + 1;
            goto LAB_1401b04e0;
          }
          if ((iVar3 == 3) || (fVar8 < param_3)) {
            fVar10 = (float)FUN_140154280(1.0 / fVar1 - 1.0 / param_3);
            pfVar5 = pfVar5 + 0x1a;
            pfVar2[-0x1c] = 0.0;
            *pfVar2 = 0.0;
            pfVar2[-0x38] = ((fVar10 / fVar15) * fVar13) / param_2;
            param_1[0x5e] = (float)((uint)param_1[0x5e] | 2);
            iVar4 = 10;
            pfVar2 = pfVar2 + 1;
            goto LAB_1401b04e0;
          }
        }
        fVar7 = fVar7 / fVar14;
        if (0.0 <= fVar7) {
          fVar14 = 1.0;
          if (fVar7 <= 1.0) {
            fVar14 = fVar7;
          }
        }
        else {
          fVar14 = 0.0;
        }
        fVar7 = (fVar11 * 0.99 + 0.01) * fVar10 * fVar14;
        fVar10 = fVar10 - fVar7;
        pfVar2[-0x38] = fVar7;
        if (fVar10 < 1e-20) {
          fVar10 = 0.0;
        }
        if (iVar3 == 0) goto LAB_1401b0533;
        *pfVar2 = 0.0;
        if (iVar3 == 1) {
          pfVar2[-0x1c] = fVar10;
          goto LAB_1401b053b;
        }
      }
      pfVar2[-0x1c] = 0.0;
    }
LAB_1401b053b:
    iVar4 = iVar4 + 1;
    pfVar5 = pfVar5 + 0x1a;
    pfVar2 = pfVar2 + 1;
    if (0x14 < iVar4) {
      pfVar5 = (float *)&DAT_140674f3c;
      pfVar2 = param_1 + 0x1c;
      param_1[0x55] = 0.0;
      param_1[0x56] = 0.0;
      param_1[0x58] = 0.0;
      do {
        if (0.0 < *pfVar2) {
          param_1[0x55] = *pfVar2 + param_1[0x55];
          param_1[0x58] = pfVar5[-0x34] * *pfVar2 + param_1[0x58];
        }
        if (0.0 < pfVar2[0x1c]) {
          param_1[0x56] = pfVar2[0x1c] + param_1[0x56];
        }
        if (0.0 < pfVar2[1]) {
          param_1[0x55] = pfVar2[1] + param_1[0x55];
          param_1[0x58] = pfVar5[-0x1a] * pfVar2[1] + param_1[0x58];
        }
        if (0.0 < pfVar2[0x1d]) {
          param_1[0x56] = pfVar2[0x1d] + param_1[0x56];
        }
        if (0.0 < pfVar2[2]) {
          param_1[0x55] = pfVar2[2] + param_1[0x55];
          param_1[0x58] = pfVar2[2] * *pfVar5 + param_1[0x58];
        }
        if (0.0 < pfVar2[0x1e]) {
          param_1[0x56] = pfVar2[0x1e] + param_1[0x56];
        }
        if (0.0 < pfVar2[3]) {
          param_1[0x55] = pfVar2[3] + param_1[0x55];
          param_1[0x58] = pfVar5[0x1a] * pfVar2[3] + param_1[0x58];
        }
        if (0.0 < pfVar2[0x1f]) {
          param_1[0x56] = pfVar2[0x1f] + param_1[0x56];
        }
        if (0.0 < pfVar2[4]) {
          param_1[0x55] = pfVar2[4] + param_1[0x55];
          param_1[0x58] = pfVar5[0x34] * pfVar2[4] + param_1[0x58];
        }
        if (0.0 < pfVar2[0x20]) {
          param_1[0x56] = pfVar2[0x20] + param_1[0x56];
        }
        if (0.0 < pfVar2[5]) {
          param_1[0x55] = pfVar2[5] + param_1[0x55];
          param_1[0x58] = pfVar5[0x4e] * pfVar2[5] + param_1[0x58];
        }
        if (0.0 < pfVar2[0x21]) {
          param_1[0x56] = pfVar2[0x21] + param_1[0x56];
        }
        if (0.0 < pfVar2[6]) {
          param_1[0x55] = pfVar2[6] + param_1[0x55];
          param_1[0x58] = pfVar5[0x68] * pfVar2[6] + param_1[0x58];
        }
        if (0.0 < pfVar2[0x22]) {
          param_1[0x56] = pfVar2[0x22] + param_1[0x56];
        }
        pfVar2 = pfVar2 + 7;
        pfVar5 = pfVar5 + 0xb6;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      if (param_1[0x55] != 0.0) {
        param_1[0x58] = param_1[0x58] / param_1[0x55];
      }
      return;
    }
  } while( true );
}



/* 1401b0ad0  FUN_1401b0ad0  size=394 */

/* [analysis] engine; 394 bytes, 95 instrs, 16 branches; callers: 0, callees: 0 */

void FUN_1401b0ad0(undefined8 param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (param_2 - 100.0) / 900.0;
  if (0.0 <= fVar2) {
    fVar1 = 1.0;
    if (fVar2 <= 1.0) {
      fVar1 = fVar2;
    }
  }
  else {
    fVar1 = 0.0;
  }
  if (fVar1 * fVar1 < 0.0) {
    return;
  }
  return;
}



/* 1401b0c60  FUN_1401b0c60  size=381 */

/* [analysis] engine; 381 bytes, 81 instrs, 20 branches; callers: 2, callees: 1 */

float FUN_1401b0c60(undefined8 param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1405eca10(param_2,0x3ecccccd);
  fVar2 = 0.0;
  if (10.0 <= param_3) {
    if (20.0 <= param_3) {
      if (30.0 <= param_3) {
        if (45.0 <= param_3) {
          if (param_3 < 100.0) {
            fVar2 = 0.05;
          }
        }
        else {
          fVar2 = 0.15;
        }
      }
      else {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 2.34;
    }
  }
  else {
    fVar2 = 3.0;
  }
  if (param_2 < 70.0) {
    if (param_2 < 50.0) {
      if (param_2 < 30.0) {
        if (param_2 < 10.0) {
          if (5.0 <= param_2) {
            fVar2 = fVar2 * 1.5;
          }
        }
        else {
          fVar2 = fVar2 + fVar2;
        }
      }
      else {
        fVar2 = fVar2 * 3.333;
      }
    }
    else {
      fVar2 = fVar2 * 6.666;
    }
  }
  else {
    fVar2 = fVar2 * 8.333;
  }
  fVar2 = (float)FUN_1405eca10(fVar2 * 0.75 + 1.0,0x3e800000);
  fVar1 = (fVar2 - 1.0) * fVar1 * 0.43 * param_4;
  if (0.0 <= fVar1) {
    fVar2 = 1000.0;
    if (fVar1 <= 1000.0) {
      fVar2 = fVar1;
    }
  }
  else {
    fVar2 = 0.0;
  }
  return fVar2;
}



/* 1401b0ed0  FUN_1401b0ed0  size=133 */

/* [analysis] engine; 133 bytes, 30 instrs, 3 branches; callers: 0, callees: 1 */

float FUN_1401b0ed0(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  if (*(float *)(param_1 + 0x94) == 0.0) {
    return 0.0;
  }
  fVar1 = (float)FUN_1405eca10((328.0 - param_2) / 90.0,0x40a00000);
  if (param_3 * 1.5 <= fVar1) {
    fVar1 = param_3 * 1.5;
  }
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
  return fVar2;
}



/* 1401b0f60  FUN_1401b0f60  size=726 */

/* [analysis] engine; 726 bytes, 154 instrs, 19 branches; callers: 1, callees: 1 */

float FUN_1401b0f60(longlong param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  if (param_4 == 0.0) {
    fVar3 = 0.0;
  }
  else {
    pfVar1 = (float *)(param_1 + 0x74);
    pfVar2 = (float *)&DAT_140674eb8;
    fVar4 = 0.0;
    param_2 = 1.839e-08 / param_2;
    do {
      if (pfVar1[-1] != 0.0) {
        fVar3 = (param_3 - pfVar2[-0x1a]) - 14.0;
        if (0.0 <= fVar3) {
          fVar3 = 0.0;
        }
        fVar3 = (float)FUN_140154280(fVar3 * 0.0698);
        fVar4 = fVar4 + fVar3 * pfVar1[-0x1d] * 5.200317e+18 * param_2;
      }
      if (*pfVar1 != 0.0) {
        fVar3 = (param_3 - *pfVar2) - 14.0;
        if (0.0 <= fVar3) {
          fVar3 = 0.0;
        }
        fVar3 = (float)FUN_140154280(fVar3 * 0.0698);
        fVar4 = fVar4 + fVar3 * pfVar1[-0x1c] * 5.200317e+18 * param_2;
      }
      if (pfVar1[1] != 0.0) {
        fVar3 = (param_3 - pfVar2[0x1a]) - 14.0;
        if (0.0 <= fVar3) {
          fVar3 = 0.0;
        }
        fVar3 = (float)FUN_140154280(fVar3 * 0.0698);
        fVar4 = fVar4 + fVar3 * pfVar1[-0x1b] * 5.200317e+18 * param_2;
      }
      if (pfVar1[2] != 0.0) {
        fVar3 = (param_3 - pfVar2[0x34]) - 14.0;
        if (0.0 <= fVar3) {
          fVar3 = 0.0;
        }
        fVar3 = (float)FUN_140154280(fVar3 * 0.0698);
        fVar4 = fVar4 + fVar3 * pfVar1[-0x1a] * 5.200317e+18 * param_2;
      }
      if (pfVar1[3] != 0.0) {
        fVar3 = (param_3 - pfVar2[0x4e]) - 14.0;
        if (0.0 <= fVar3) {
          fVar3 = 0.0;
        }
        fVar3 = (float)FUN_140154280(fVar3 * 0.0698);
        fVar4 = fVar4 + fVar3 * pfVar1[-0x19] * 5.200317e+18 * param_2;
      }
      if (pfVar1[4] != 0.0) {
        fVar3 = (param_3 - pfVar2[0x68]) - 14.0;
        if (0.0 <= fVar3) {
          fVar3 = 0.0;
        }
        fVar3 = (float)FUN_140154280(fVar3 * 0.0698);
        fVar4 = fVar4 + fVar3 * pfVar1[-0x18] * 5.200317e+18 * param_2;
      }
      if (pfVar1[5] != 0.0) {
        fVar3 = (param_3 - pfVar2[0x82]) - 14.0;
        if (0.0 <= fVar3) {
          fVar3 = 0.0;
        }
        fVar3 = (float)FUN_140154280(fVar3 * 0.0698);
        fVar4 = fVar4 + fVar3 * pfVar1[-0x17] * 5.200317e+18 * param_2;
      }
      pfVar1 = pfVar1 + 7;
      pfVar2 = pfVar2 + 0xb6;
    } while ((longlong)pfVar2 < 0x140675740);
    fVar3 = 0.0;
    if ((0.0 <= fVar4) && (fVar3 = 1.0, fVar4 <= 1.0)) {
      fVar3 = fVar4;
    }
  }
  return fVar3;
}



/* 1401b1380  FUN_1401b1380  size=1648 */

/* [analysis] engine; 1648 bytes, 357 instrs, 56 branches; callers: 1, callees: 3 */

void FUN_1401b1380(float *param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int iVar29;
  float *pfVar30;
  float *pfVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  undefined4 uVar37;
  double dVar36;
  float fVar38;
  
  fVar34 = *param_1;
  iVar29 = 0;
  pfVar30 = param_1 + 2;
  pfVar31 = (float *)&DAT_140674f60;
  fVar38 = param_4 * 0.5;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[7];
  fVar8 = param_1[8];
  fVar9 = param_1[9];
  fVar10 = param_1[10];
  fVar11 = param_1[0xb];
  fVar12 = param_1[0xc];
  fVar13 = param_1[0xd];
  fVar14 = param_1[0xe];
  fVar15 = param_1[0xf];
  fVar16 = param_1[0x10];
  fVar17 = param_1[0x11];
  fVar18 = param_1[0x12];
  fVar19 = param_1[0x13];
  fVar20 = param_1[0x14];
  fVar21 = param_1[0x15];
  fVar22 = param_1[0x16];
  fVar23 = param_1[0x17];
  fVar24 = param_1[0x18];
  fVar25 = param_1[0x19];
  fVar26 = param_1[0x1a];
  fVar27 = param_1[0x1b];
  do {
    fVar28 = pfVar30[-2];
    if ((fVar28 != 0.0) && (fVar32 = pfVar31[-0x34], fVar32 != 0.0)) {
      if (iVar29 == 3) {
        fVar32 = param_4 * 0.0375;
      }
      else if (iVar29 == 6) {
        if (((param_4 <= 2.0) || (param_3 <= 270.0)) || (400.0 <= param_3)) goto LAB_1401b15e7;
        dVar36 = (double)FUN_1405ec200((double)fVar38,0x3fd0000000000000);
        dVar36 = (double)FUN_1405ec200((double)(1.0 / (fVar32 + 1.0)),
                                       dVar36 * (double)(*param_2 * 0.25 + 0.89));
        fVar32 = (float)dVar36;
      }
      else if (((iVar29 != 0xb) || (param_4 <= 2.0)) || ((param_3 <= 270.0 || (400.0 <= param_3))))
      {
LAB_1401b15e7:
        fVar32 = (float)FUN_1405eca10(1.0 / (fVar32 + 1.0),(*param_2 + 0.75) * fVar38);
      }
      else {
        if (fVar38 < 0.0) {
          uVar35 = FUN_1405eeca0(fVar38);
          fVar33 = (float)uVar35;
          uVar37 = (undefined4)((ulonglong)uVar35 >> 0x20);
        }
        else {
          fVar33 = SQRT(fVar38);
          uVar37 = 0;
        }
        fVar32 = (float)FUN_1405eca10(1.0 / (fVar32 + 1.0),
                                      CONCAT44(uVar37,fVar33 * (*param_2 + 0.75)));
        fVar32 = fVar32 * 1.5;
      }
      pfVar30[-2] = fVar28 * fVar32;
    }
    fVar28 = pfVar30[-1];
    if ((fVar28 != 0.0) && (fVar32 = pfVar31[-0x1a], fVar32 != 0.0)) {
      if (iVar29 == 2) {
        fVar32 = param_4 * 0.0375;
      }
      else if (iVar29 == 5) {
        if (((param_4 <= 2.0) || (param_3 <= 270.0)) || (400.0 <= param_3)) goto LAB_1401b1731;
        dVar36 = (double)FUN_1405ec200((double)fVar38,0x3fd0000000000000);
        dVar36 = (double)FUN_1405ec200((double)(1.0 / (fVar32 + 1.0)),
                                       (double)(*param_2 * 0.25 + 0.89) * dVar36);
        fVar32 = (float)dVar36;
      }
      else if (((iVar29 != 10) || (param_4 <= 2.0)) || ((param_3 <= 270.0 || (400.0 <= param_3)))) {
LAB_1401b1731:
        fVar32 = (float)FUN_1405eca10(1.0 / (fVar32 + 1.0),(*param_2 + 0.75) * fVar38);
      }
      else {
        if (fVar38 < 0.0) {
          fVar33 = (float)FUN_1405eeca0(fVar38);
        }
        else {
          fVar33 = SQRT(fVar38);
        }
        fVar32 = (float)FUN_1405eca10(1.0 / (fVar32 + 1.0),fVar33 * (*param_2 + 0.75));
        fVar32 = fVar32 * 1.5;
      }
      pfVar30[-1] = fVar28 * fVar32;
    }
    fVar28 = *pfVar30;
    if ((fVar28 != 0.0) && (fVar32 = *pfVar31, fVar32 != 0.0)) {
      if (iVar29 == 1) {
        fVar32 = param_4 * 0.0375;
      }
      else if (iVar29 == 4) {
        if (((param_4 <= 2.0) || (param_3 <= 270.0)) || (400.0 <= param_3)) goto LAB_1401b186e;
        dVar36 = (double)FUN_1405ec200((double)fVar38,0x3fd0000000000000);
        dVar36 = (double)FUN_1405ec200((double)(1.0 / (fVar32 + 1.0)),
                                       (double)(*param_2 * 0.25 + 0.89) * dVar36);
        fVar32 = (float)dVar36;
      }
      else if (((iVar29 != 9) || (param_4 <= 2.0)) || ((param_3 <= 270.0 || (400.0 <= param_3)))) {
LAB_1401b186e:
        fVar32 = (float)FUN_1405eca10(1.0 / (fVar32 + 1.0),(*param_2 + 0.75) * fVar38);
      }
      else {
        if (fVar38 < 0.0) {
          fVar33 = (float)FUN_1405eeca0(fVar38);
        }
        else {
          fVar33 = SQRT(fVar38);
        }
        fVar32 = (float)FUN_1405eca10(1.0 / (fVar32 + 1.0),fVar33 * (*param_2 + 0.75));
        fVar32 = fVar32 * 1.5;
      }
      *pfVar30 = fVar28 * fVar32;
    }
    iVar29 = iVar29 + 3;
    pfVar31 = pfVar31 + 0x4e;
    pfVar30 = pfVar30 + 3;
    if (0x14 < iVar29) {
      fVar34 = ((*param_1 + 0.0 + param_1[1] + param_1[2] + param_1[3] + param_1[4] + param_1[5] +
                 param_1[6] + param_1[7] + param_1[8] + param_1[9] + param_1[10] + param_1[0xb] +
                 param_1[0xc] + param_1[0xd] + param_1[0xe] + param_1[0xf] + param_1[0x10] +
                 param_1[0x11] + param_1[0x12] + param_1[0x13] + param_1[0x14] + param_1[0x15] +
                 param_1[0x16] + param_1[0x17] + param_1[0x18] + param_1[0x19] + param_1[0x1a] +
                param_1[0x1b]) /
               (fVar34 + 0.0 + fVar1 + fVar2 + fVar3 + fVar4 + fVar5 + fVar6 + fVar7 + fVar8 + fVar9
                + fVar10 + fVar11 + fVar12 + fVar13 + fVar14 + fVar15 + fVar16 + fVar17 + fVar18 +
                fVar19 + fVar20 + fVar21 + fVar22 + fVar23 + fVar24 + fVar25 + fVar26 + fVar27)) *
               *param_2;
      *param_2 = fVar34;
      if (1e+06 < fVar34) {
        *param_2 = 1e+06;
      }
      return;
    }
  } while( true );
}



/* 1401b1a00  FUN_1401b1a00  size=2058 */

/* [analysis] engine; 2058 bytes, 430 instrs, 51 branches; callers: 2, callees: 2 */

void FUN_1401b1a00(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float *pfVar29;
  longlong lVar30;
  float *pfVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  
  fVar33 = *param_1;
  pfVar29 = param_1 + 2;
  lVar30 = 3;
  pfVar31 = (float *)&DAT_140674f38;
  param_3 = param_3 * 24943.41;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[7];
  fVar8 = param_1[8];
  fVar9 = param_1[9];
  fVar10 = param_1[10];
  fVar11 = param_1[0xb];
  fVar12 = param_1[0xc];
  fVar13 = param_1[0xd];
  fVar14 = param_1[0xe];
  fVar15 = param_1[0xf];
  fVar16 = param_1[0x10];
  fVar17 = param_1[0x11];
  fVar18 = param_1[0x12];
  fVar19 = param_1[0x13];
  fVar20 = param_1[0x14];
  fVar21 = param_1[0x15];
  fVar22 = param_1[0x16];
  fVar23 = param_1[0x17];
  fVar24 = param_1[0x18];
  fVar25 = param_1[0x19];
  fVar26 = param_1[0x1a];
  fVar27 = param_1[0x1b];
  do {
    fVar28 = pfVar29[-2];
    if (fVar28 != 0.0) {
      fVar34 = param_3 / pfVar31[-0x34];
      if (fVar34 < 0.0) {
        fVar34 = (float)FUN_1405eeca0(fVar34);
      }
      else {
        fVar34 = SQRT(fVar34);
      }
      if ((param_5 * 3000.0 * param_4) / (fVar34 * fVar34) < 80.0) {
        fVar32 = (float)FUN_140154280();
        fVar34 = -param_6 /
                 ((fVar32 * ((fVar34 * fVar34 * fVar34) / (param_5 * 2000.0 * param_5 * param_4))) /
                 3.1557e+16);
        if (-20.0 <= fVar34) {
          fVar34 = (float)FUN_140154280(fVar34);
          pfVar29[-2] = fVar34 * fVar28;
        }
        else {
          pfVar29[-2] = 0.0;
        }
      }
    }
    fVar28 = pfVar29[-1];
    if (fVar28 != 0.0) {
      fVar34 = param_3 / pfVar31[-0x1a];
      if (fVar34 < 0.0) {
        fVar34 = (float)FUN_1405eeca0(fVar34);
      }
      else {
        fVar34 = SQRT(fVar34);
      }
      if ((param_5 * 3000.0 * param_4) / (fVar34 * fVar34) < 80.0) {
        fVar32 = (float)FUN_140154280();
        fVar34 = -param_6 /
                 ((fVar32 * ((fVar34 * fVar34 * fVar34) / (param_5 * 2000.0 * param_5 * param_4))) /
                 3.1557e+16);
        if (-20.0 <= fVar34) {
          fVar34 = (float)FUN_140154280(fVar34);
          pfVar29[-1] = fVar34 * fVar28;
        }
        else {
          pfVar29[-1] = 0.0;
        }
      }
    }
    fVar28 = *pfVar29;
    if (fVar28 != 0.0) {
      fVar34 = param_3 / *pfVar31;
      if (fVar34 < 0.0) {
        fVar34 = (float)FUN_1405eeca0(fVar34);
      }
      else {
        fVar34 = SQRT(fVar34);
      }
      if ((param_5 * 3000.0 * param_4) / (fVar34 * fVar34) < 80.0) {
        fVar32 = (float)FUN_140154280();
        fVar34 = -param_6 /
                 ((fVar32 * ((fVar34 * fVar34 * fVar34) / (param_5 * 2000.0 * param_5 * param_4))) /
                 3.1557e+16);
        if (-20.0 <= fVar34) {
          fVar34 = (float)FUN_140154280(fVar34);
          *pfVar29 = fVar34 * fVar28;
        }
        else {
          *pfVar29 = 0.0;
        }
      }
    }
    fVar28 = pfVar29[1];
    if (fVar28 != 0.0) {
      fVar34 = param_3 / pfVar31[0x1a];
      if (fVar34 < 0.0) {
        fVar34 = (float)FUN_1405eeca0(fVar34);
      }
      else {
        fVar34 = SQRT(fVar34);
      }
      if ((param_5 * 3000.0 * param_4) / (fVar34 * fVar34) < 80.0) {
        fVar32 = (float)FUN_140154280();
        fVar34 = -param_6 /
                 ((fVar32 * ((fVar34 * fVar34 * fVar34) / (param_5 * 2000.0 * param_5 * param_4))) /
                 3.1557e+16);
        if (-20.0 <= fVar34) {
          fVar34 = (float)FUN_140154280(fVar34);
          pfVar29[1] = fVar34 * fVar28;
        }
        else {
          pfVar29[1] = 0.0;
        }
      }
    }
    fVar28 = pfVar29[2];
    if (fVar28 != 0.0) {
      fVar34 = param_3 / pfVar31[0x34];
      if (fVar34 < 0.0) {
        fVar34 = (float)FUN_1405eeca0(fVar34);
      }
      else {
        fVar34 = SQRT(fVar34);
      }
      if ((param_5 * 3000.0 * param_4) / (fVar34 * fVar34) < 80.0) {
        fVar32 = (float)FUN_140154280();
        fVar34 = -param_6 /
                 ((fVar32 * ((fVar34 * fVar34 * fVar34) / (param_5 * 2000.0 * param_5 * param_4))) /
                 3.1557e+16);
        if (-20.0 <= fVar34) {
          fVar34 = (float)FUN_140154280(fVar34);
          pfVar29[2] = fVar34 * fVar28;
        }
        else {
          pfVar29[2] = 0.0;
        }
      }
    }
    fVar28 = pfVar29[3];
    if (fVar28 != 0.0) {
      fVar34 = param_3 / pfVar31[0x4e];
      if (fVar34 < 0.0) {
        fVar34 = (float)FUN_1405eeca0(fVar34);
      }
      else {
        fVar34 = SQRT(fVar34);
      }
      if ((param_5 * 3000.0 * param_4) / (fVar34 * fVar34) < 80.0) {
        fVar32 = (float)FUN_140154280();
        fVar34 = -param_6 /
                 ((fVar32 * ((fVar34 * fVar34 * fVar34) / (param_5 * 2000.0 * param_5 * param_4))) /
                 3.1557e+16);
        if (-20.0 <= fVar34) {
          fVar34 = (float)FUN_140154280(fVar34);
          pfVar29[3] = fVar34 * fVar28;
        }
        else {
          pfVar29[3] = 0.0;
        }
      }
    }
    fVar28 = pfVar29[4];
    if (fVar28 != 0.0) {
      fVar34 = param_3 / pfVar31[0x68];
      if (fVar34 < 0.0) {
        fVar34 = (float)FUN_1405eeca0(fVar34);
      }
      else {
        fVar34 = SQRT(fVar34);
      }
      if ((param_5 * 3000.0 * param_4) / (fVar34 * fVar34) < 80.0) {
        fVar32 = (float)FUN_140154280();
        fVar34 = -param_6 /
                 ((fVar32 * ((fVar34 * fVar34 * fVar34) / (param_5 * 2000.0 * param_5 * param_4))) /
                 3.1557e+16);
        if (-20.0 <= fVar34) {
          fVar34 = (float)FUN_140154280(fVar34);
          pfVar29[4] = fVar34 * fVar28;
        }
        else {
          pfVar29[4] = 0.0;
        }
      }
    }
    pfVar31 = pfVar31 + 0xb6;
    pfVar29 = pfVar29 + 7;
    lVar30 = lVar30 + -1;
  } while (lVar30 != 0);
  fVar33 = ((*param_1 + 0.0 + param_1[1] + param_1[2] + param_1[3] + param_1[4] + param_1[5] +
             param_1[6] + param_1[7] + param_1[8] + param_1[9] + param_1[10] + param_1[0xb] +
             param_1[0xc] + param_1[0xd] + param_1[0xe] + param_1[0xf] + param_1[0x10] +
             param_1[0x11] + param_1[0x12] + param_1[0x13] + param_1[0x14] + param_1[0x15] +
             param_1[0x16] + param_1[0x17] + param_1[0x18] + param_1[0x19] + param_1[0x1a] +
            param_1[0x1b]) /
           (fVar33 + 0.0 + fVar1 + fVar2 + fVar3 + fVar4 + fVar5 + fVar6 + fVar7 + fVar8 + fVar9 +
            fVar10 + fVar11 + fVar12 + fVar13 + fVar14 + fVar15 + fVar16 + fVar17 + fVar18 + fVar19
            + fVar20 + fVar21 + fVar22 + fVar23 + fVar24 + fVar25 + fVar26 + fVar27)) * *param_2;
  *param_2 = fVar33;
  if (1e+06 < fVar33) {
    *param_2 = 1e+06;
  }
  return;
}



/* 1401b2210  FUN_1401b2210  size=272 */

/* [analysis] engine; 272 bytes, 87 instrs, 23 branches; callers: 3, callees: 0 */

void FUN_1401b2210(longlong param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x150 + (longlong)param_2 * 4) * 1e-07;
  pfVar1 = (float *)((longlong)param_2 * 0x70 + param_1);
  if (fVar2 == 0.0) {
    pfVar1[0] = 0.0;
    pfVar1[1] = 0.0;
    pfVar1[2] = 0.0;
    pfVar1[3] = 0.0;
    pfVar1[4] = 0.0;
    pfVar1[5] = 0.0;
    pfVar1[6] = 0.0;
    pfVar1[7] = 0.0;
    pfVar1[8] = 0.0;
    pfVar1[9] = 0.0;
    pfVar1[10] = 0.0;
    pfVar1[0xb] = 0.0;
    pfVar1[0xc] = 0.0;
    pfVar1[0xd] = 0.0;
    pfVar1[0xe] = 0.0;
    pfVar1[0xf] = 0.0;
    pfVar1[0x10] = 0.0;
    pfVar1[0x11] = 0.0;
    pfVar1[0x12] = 0.0;
    pfVar1[0x13] = 0.0;
    pfVar1[0x14] = 0.0;
    return;
  }
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    *pfVar1 = 0.0;
  }
  if (pfVar1[1] <= fVar2 && fVar2 != pfVar1[1]) {
    pfVar1[1] = 0.0;
  }
  if (pfVar1[2] <= fVar2 && fVar2 != pfVar1[2]) {
    pfVar1[2] = 0.0;
  }
  if (pfVar1[3] <= fVar2 && fVar2 != pfVar1[3]) {
    pfVar1[3] = 0.0;
  }
  if (pfVar1[4] <= fVar2 && fVar2 != pfVar1[4]) {
    pfVar1[4] = 0.0;
  }
  if (pfVar1[5] <= fVar2 && fVar2 != pfVar1[5]) {
    pfVar1[5] = 0.0;
  }
  if (pfVar1[6] <= fVar2 && fVar2 != pfVar1[6]) {
    pfVar1[6] = 0.0;
  }
  if (pfVar1[7] <= fVar2 && fVar2 != pfVar1[7]) {
    pfVar1[7] = 0.0;
  }
  if (pfVar1[8] <= fVar2 && fVar2 != pfVar1[8]) {
    pfVar1[8] = 0.0;
  }
  if (pfVar1[9] <= fVar2 && fVar2 != pfVar1[9]) {
    pfVar1[9] = 0.0;
  }
  if (pfVar1[10] <= fVar2 && fVar2 != pfVar1[10]) {
    pfVar1[10] = 0.0;
  }
  if (pfVar1[0xb] <= fVar2 && fVar2 != pfVar1[0xb]) {
    pfVar1[0xb] = 0.0;
  }
  if (pfVar1[0xc] <= fVar2 && fVar2 != pfVar1[0xc]) {
    pfVar1[0xc] = 0.0;
  }
  if (pfVar1[0xd] <= fVar2 && fVar2 != pfVar1[0xd]) {
    pfVar1[0xd] = 0.0;
  }
  if (pfVar1[0xe] <= fVar2 && fVar2 != pfVar1[0xe]) {
    pfVar1[0xe] = 0.0;
  }
  if (pfVar1[0xf] <= fVar2 && fVar2 != pfVar1[0xf]) {
    pfVar1[0xf] = 0.0;
  }
  if (pfVar1[0x10] <= fVar2 && fVar2 != pfVar1[0x10]) {
    pfVar1[0x10] = 0.0;
  }
  if (pfVar1[0x11] <= fVar2 && fVar2 != pfVar1[0x11]) {
    pfVar1[0x11] = 0.0;
  }
  if (pfVar1[0x12] <= fVar2 && fVar2 != pfVar1[0x12]) {
    pfVar1[0x12] = 0.0;
  }
  if (pfVar1[0x13] <= fVar2 && fVar2 != pfVar1[0x13]) {
    pfVar1[0x13] = 0.0;
  }
  if (pfVar1[0x14] <= fVar2 && fVar2 != pfVar1[0x14]) {
    pfVar1[0x14] = 0.0;
  }
  return;
}



/* 1401b23e0  FUN_1401b23e0  size=150 */

/* [analysis] engine; 150 bytes, 32 instrs, 0 branches; callers: 1, callees: 0 */

float FUN_1401b23e0(float *param_1)

{
  return *param_1 + 0.0 + param_1[1] + param_1[2] + param_1[3] + param_1[4] + param_1[5] +
         param_1[6] + param_1[7] + param_1[8] + param_1[9] + param_1[10] + param_1[0xb] +
         param_1[0xc] + param_1[0xd] + param_1[0xe] + param_1[0xf] + param_1[0x10] + param_1[0x11] +
         param_1[0x12] + param_1[0x13] + param_1[0x14] + param_1[0x15] + param_1[0x16] +
         param_1[0x17] + param_1[0x18] + param_1[0x19] + param_1[0x1a] + param_1[0x1b];
}



/* 1401b2480  FUN_1401b2480  size=661 */

/* [analysis] engine; 661 bytes, 177 instrs, 64 branches; callers: 1, callees: 0 */

void FUN_1401b2480(longlong param_1,longlong param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  pfVar2 = (float *)(param_1 + 4);
  lVar6 = param_2 - param_1;
  pfVar3 = (float *)(param_2 + 0x150);
  lVar5 = 3;
  lVar4 = param_1 - param_2;
  do {
    lVar7 = 2;
    do {
      fVar1 = *(float *)((longlong)pfVar2 + lVar6 + -4);
      if (fVar1 != 0.0) {
        pfVar2[-1] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      if (*(float *)((longlong)pfVar2 + lVar6) != 0.0) {
        *pfVar2 = *(float *)((longlong)pfVar2 + lVar6);
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)((longlong)pfVar2 + lVar6 + 4);
      if (fVar1 != 0.0) {
        pfVar2[1] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 8 + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[2] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0xc + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[3] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0x10 + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[4] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0x14 + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[5] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0x18 + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[6] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0x1c + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[7] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0x20 + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[8] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0x24 + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[9] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0x28 + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[10] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0x2c + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[0xb] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      fVar1 = *(float *)(lVar6 + 0x30 + (longlong)pfVar2);
      if (fVar1 != 0.0) {
        pfVar2[0xc] = fVar1;
      }
      if (*pfVar3 != 0.0) {
        *(float *)(lVar4 + (longlong)pfVar3) = *pfVar3;
      }
      pfVar2 = pfVar2 + 0xe;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    pfVar3 = pfVar3 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  if (*(float *)(param_2 + 0x15c) != 0.0) {
    *(float *)(param_1 + 0x15c) = *(float *)(param_2 + 0x15c);
  }
  if (*(float *)(param_2 + 0x160) != 0.0) {
    *(float *)(param_1 + 0x160) = *(float *)(param_2 + 0x160);
  }
  if (*(float *)(param_2 + 0x164) != 0.0) {
    *(float *)(param_1 + 0x164) = *(float *)(param_2 + 0x164);
  }
  return;
}



/* 1401b2720  FUN_1401b2720  size=57 */

/* [analysis] engine; 57 bytes, 14 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401b2720(longlong param_1)

{
  FUN_1405f43a0(param_1,0,0x150);
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return;
}



/* 1401b2760  FUN_1401b2760  size=60 */

/* [analysis] engine; 60 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

longlong FUN_1401b2760(longlong param_1)

{
  FUN_1405f43a0(param_1,0,0x150);
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return param_1;
}



/* 1401b2860  FUN_1401b2860  size=647 */

/* [analysis] engine; 647 bytes, 133 instrs, 14 branches; callers: 1, callees: 3 */

float FUN_1401b2860(undefined *param_1,undefined8 param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (float)param_2;
  if (param_1 == &DAT_1406751d8) {
    if (fVar2 <= 333.16) {
      if (fVar2 <= 273.16) {
        fVar1 = (float)FUN_1405ec030(param_2);
        fVar2 = fVar1 * 6.129503 +
                ((-5504.4087 / fVar2 - 3.5704627) - fVar2 * 0.017337458) +
                fVar2 * 6.520421e-06 * fVar2;
        if (fVar2 < -60.0) {
          return 0.0;
        }
        fVar2 = (float)FUN_140154280(fVar2);
        return fVar2 / 101325.0;
      }
      fVar2 = 10.2326 - 1750.286 / (fVar2 - 38.1);
    }
    else {
      fVar2 = 10.0917 - 1668.21 / (fVar2 - 45.1);
    }
  }
  else {
    if (param_1 == &DAT_1406752a8) {
      fVar1 = (float)FUN_1405ec030(param_2);
      fVar2 = ((168.4011 - 7062.404 / fVar2) + fVar2 * 3.368548e-05 * fVar2) - fVar1 * 24.03761;
      if (fVar2 < -60.0) {
        return 0.0;
      }
      fVar2 = (float)FUN_140154280(fVar2);
      return fVar2 / 760.0;
    }
    if (param_1 == &DAT_140675170) {
      fVar2 = 9.67956 - 1002.711 / (fVar2 - 25.215);
    }
    else {
      if (param_1 == &DAT_140675448) {
        if (6.61184 - 389.93 / (fVar2 - 7.15) < -26.0) {
          return 0.0;
        }
        fVar2 = (float)FUN_1405eca10(0x41200000);
        return fVar2 / 760.0;
      }
      if (fVar2 + *(float *)(param_1 + 0x4c) <= 0.001) {
        return 0.0;
      }
      fVar2 = *(float *)(param_1 + 0x44) -
              *(float *)(param_1 + 0x48) / (fVar2 + *(float *)(param_1 + 0x4c));
    }
  }
  if (fVar2 < -26.0) {
    return 0.0;
  }
  fVar2 = (float)FUN_1405eca10(0x41200000);
  return fVar2 / 101325.0;
}



/* 1401b2af0  FUN_1401b2af0  size=69 */

/* [analysis] engine; 69 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1401b2af0(longlong param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)FUN_140154280(1.0 / *(float *)(param_1 + 0x30) - 1.0 / param_2);
  return fVar1 / ((8.31447 / *(float *)(param_1 + 0x34)) * 0.001);
}



/* 1401b2b40  FUN_1401b2b40  size=115 */

/* [analysis] engine; 115 bytes, 24 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1401b2b40(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x30);
  fVar1 = (float)FUN_1405ec030(param_2 + 0.001);
  fVar2 = 1.0 / (1.0 / fVar2 - fVar1 * (8.31447 / *(float *)(param_1 + 0x34)) * 0.001);
  if (*(float *)(param_1 + 0x28) <= fVar2) {
    fVar2 = *(float *)(param_1 + 0x28);
  }
  return fVar2;
}



/* 1401b2bc0  FUN_1401b2bc0  size=1023 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1023 bytes, 244 instrs, 31 branches; api: FUN_14014aa00; text: "Local db
   updated: "%s" " "seDatabase::SetLocalDbFileModified(): Local database entry "%s" has in...";
   callers: 1, callees: 13 */

void FUN_1401b2bc0(undefined8 param_1,longlong param_2,int *param_3)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  undefined8 ****ppppuVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined1 auStackY_118 [32];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  longlong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined8 ****local_88 [2];
  ulonglong local_78;
  ulonglong local_70;
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_118;
  if (param_3[0xb] == -1) {
    if (param_3[10] == -1) {
      if (param_3[4] == -1) {
        return;
      }
      if (param_3[5] == -1) {
        cVar3 = *param_3 == -1;
      }
      else {
        cVar3 = (0x3ffffff < param_3[5]) + '\x02';
      }
    }
    else {
      cVar3 = (param_3[4] == -1) + '\x04';
    }
    if ((cVar3 == '\x01') && (bVar2 = false, DAT_140798e50 != DAT_140798e58)) {
      puVar9 = (undefined8 *)(DAT_140798e50 + 0x40);
      lVar7 = DAT_140798e50;
      do {
        if (*(int *)((longlong)puVar9 + 0xd4) != 0) {
          local_e0 = 0xffffffffffffffff;
          local_d8 = 0xffffffffffffffff;
          local_d0 = 0xffffffffffffffff;
          uStack_c8 = 0xffffffffffffffff;
          local_c0 = 0xffffffffffffffff;
          local_b8 = 0xffffffffffffffff;
          uStack_a8 = 0;
          local_a0 = 0;
          uStack_98 = 7;
          local_b0 = 0;
          cVar3 = FUN_1401c2480(&local_e0,puVar9);
          if ((((cVar3 != '\0') && ((int)local_d0 != -1)) && ((int)local_e0 == -1)) &&
             ((int)local_d0 == *(int *)(param_2 + 0x10))) {
            local_68 = param_3[8];
            iStack_64 = param_3[9];
            iStack_60 = param_3[10];
            iStack_5c = param_3[0xb];
            local_e0 = *(undefined8 *)param_3;
            local_d8 = *(undefined8 *)(param_3 + 2);
            local_d0 = CONCAT44(local_d0._4_4_,param_3[4]);
            FUN_1401c2cf0(&local_e0,puVar9);
            FUN_1401c2cf0(&local_e0,puVar9 + 8);
            FUN_14001a040(local_88,puVar9);
            iVar8 = 0;
            if (local_78 != 0) {
              lVar10 = 0;
              do {
                ppppuVar5 = local_88;
                if (7 < local_70) {
                  ppppuVar5 = local_88[0];
                }
                uVar4 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)ppppuVar5));
                ppppuVar5 = local_88;
                if (7 < local_70) {
                  ppppuVar5 = local_88[0];
                }
                *(undefined2 *)(lVar10 + (longlong)ppppuVar5) = uVar4;
                iVar8 = iVar8 + 1;
                lVar10 = lVar10 + 2;
              } while ((ulonglong)(longlong)iVar8 < local_78);
            }
            FUN_14001cba0(puVar9 + 4,local_88);
            if (7 < local_70) {
              if ((0xfff < local_70 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_88[0] + (-8 - (longlong)local_88[0][-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            FUN_1402542a0(local_88,lVar7);
            ppppuVar5 = local_88;
            if (0xf < local_70) {
              ppppuVar5 = local_88[0];
            }
            FUN_14029dec0("Local db updated: \"%s\"\n",ppppuVar5);
            if (0xf < local_70) {
              if ((0xfff < local_70 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_88[0] + (-8 - (longlong)local_88[0][-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            iVar8 = *(int *)(puVar9 + 0x1a);
            if ((iVar8 < 0) || (DAT_140798eb0 <= iVar8)) {
              puVar6 = puVar9;
              if (7 < (ulonglong)puVar9[3]) {
                puVar6 = (undefined8 *)*puVar9;
              }
              FUN_14029dca0("seDatabase::SetLocalDbFileModified(): Local database entry \"%s\" has invalid FileIndex\n"
                            ,puVar6);
            }
            else {
              puVar1 = (uint *)((longlong)iVar8 * 0x78 + 0x70 + DAT_140798eb8);
              *puVar1 = *puVar1 | 1;
            }
            bVar2 = true;
          }
          if (7 < uStack_98) {
            if ((0xfff < uStack_98 * 2 + 2) &&
               (0x1f < (local_b0 - *(longlong *)(local_b0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        lVar7 = lVar7 + 0x118;
        puVar9 = puVar9 + 0x23;
      } while (lVar7 != DAT_140798e58);
      if ((bVar2) && (FUN_1401b3010(&DAT_140798e20), 0 < DAT_140798e4c)) {
        FUN_1401b9ec0(&DAT_140798e20,0,DAT_140798e4c + -1);
        FUN_1401ba170(&DAT_140798e20,0,DAT_140798e4c + -1);
      }
    }
  }
  return;
}



/* 1401b2fd0  FUN_1401b2fd0  size=56 */

/* [analysis] engine; 56 bytes, 19 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1401b2fd0(longlong param_1)

{
  if (*(int *)(param_1 + 0x2c) < 1) {
    return;
  }
  FUN_1401b9ec0(param_1,0,*(int *)(param_1 + 0x2c) + -1);
  FUN_1401ba170(param_1,0,*(int *)(param_1 + 0x2c) + -1);
  return;
}



/* 1401b3010  FUN_1401b3010  size=224 */

/* [analysis] engine; 224 bytes, 59 instrs, 7 branches; api: FUN_14014aa00; text:
   "Database::InsertEntry(): Can't allocate memory for database index tabl..."; callers: 4, callees:
   2 */

void FUN_1401b3010(longlong param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  if (0 < *(int *)(param_1 + 0x2c)) {
    if (*(longlong *)(param_1 + 0x48) != 0) {
      thunk_FUN_14014aa00();
    }
    if (*(longlong *)(param_1 + 0x50) != 0) {
      thunk_FUN_14014aa00();
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)*(int *)(param_1 + 0x2c);
    uVar4 = SUB168(ZEXT816(4) * auVar1,0);
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    uVar4 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
    *(undefined8 *)(param_1 + 0x48) = uVar4;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (longlong)*(int *)(param_1 + 0x2c);
    uVar4 = SUB168(ZEXT816(4) * auVar2,0);
    if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
    *(longlong *)(param_1 + 0x50) = lVar5;
    if ((*(longlong *)(param_1 + 0x48) == 0) || (lVar5 == 0)) {
      FUN_14029dca0("Database::InsertEntry(): Can\'t allocate memory for database index tables\n");
      *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    }
    else {
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x2c)) {
        lVar5 = 0;
        do {
          *(int *)(lVar5 + *(longlong *)(param_1 + 0x48)) = iVar3;
          *(int *)(lVar5 + *(longlong *)(param_1 + 0x50)) = iVar3;
          iVar3 = iVar3 + 1;
          lVar5 = lVar5 + 4;
        } while (iVar3 < *(int *)(param_1 + 0x2c));
        return;
      }
    }
  }
  return;
}



/* 1401b3100  FUN_1401b3100  size=152 */

/* [analysis] engine; 152 bytes, 42 instrs, 3 branches; callers: 0, callees: 5 */

void FUN_1401b3100(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 == *(longlong *)(param_1 + 0x40)) {
    FUN_140029a80(param_1 + 0x30,lVar1,param_2);
  }
  else {
    FUN_140029e00(lVar1);
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 0x118;
  }
  *(int *)(param_1 + 0x2c) =
       (int)((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30)) / 0x118);
  FUN_1401b3010(param_1);
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_1401b9ec0(param_1,0,*(int *)(param_1 + 0x2c) + -1);
    FUN_1401ba170(param_1,0,*(int *)(param_1 + 0x2c) + -1);
  }
  return;
}



/* 1401b31a0  FUN_1401b31a0  size=164 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 164 bytes, 43 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

undefined4 FUN_1401b31a0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  uVar2 = FUN_140435430(local_38,param_2,0x2f);
  uVar1 = FUN_1401b35d0(param_1,uVar2);
  if (7 < local_20) {
    lVar3 = local_38[0];
    if (0xfff < local_20 * 2 + 2) {
      lVar3 = *(longlong *)(local_38[0] + -8);
      if (0x1f < (local_38[0] - lVar3) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar3);
  }
  return uVar1;
}



/* 1401b3250  FUN_1401b3250  size=884 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 884 bytes, 234 instrs, 30 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

undefined4 FUN_1401b3250(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined8 ****ppppuVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  undefined1 auStackY_c8 [32];
  undefined2 local_90;
  undefined6 uStack_8e;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 ****local_70 [2];
  ulonglong local_60;
  ulonglong local_58;
  undefined8 ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  FUN_14001a040(local_70);
  iVar6 = 0;
  if (local_60 != 0) {
    lVar10 = 0;
    do {
      ppppuVar4 = local_70;
      if (7 < local_58) {
        ppppuVar4 = local_70[0];
      }
      uVar2 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)ppppuVar4));
      ppppuVar4 = local_70;
      if (7 < local_58) {
        ppppuVar4 = local_70[0];
      }
      *(undefined2 *)(lVar10 + (longlong)ppppuVar4) = uVar2;
      iVar6 = iVar6 + 1;
      lVar10 = lVar10 + 2;
    } while ((ulonglong)(longlong)iVar6 < local_60);
  }
  iVar6 = FUN_1401b35d0(param_1,local_70);
  uVar9 = (ulonglong)iVar6;
  if (iVar6 == -1) {
    uVar7 = 0xffffffff;
  }
  else {
    FUN_14001a040(&local_90,param_3);
    iVar6 = 0;
    if (local_80 != 0) {
      lVar10 = 0;
      do {
        puVar3 = &local_90;
        if (7 < local_78) {
          puVar3 = (undefined2 *)CONCAT62(uStack_8e,local_90);
        }
        uVar2 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)puVar3));
        puVar3 = &local_90;
        if (7 < local_78) {
          puVar3 = (undefined2 *)CONCAT62(uStack_8e,local_90);
        }
        *(undefined2 *)(lVar10 + (longlong)puVar3) = uVar2;
        iVar6 = iVar6 + 1;
        lVar10 = lVar10 + 2;
      } while ((ulonglong)(longlong)iVar6 < local_80);
    }
    lVar10 = uVar9 * 4;
    do {
      FUN_14001a040(local_50,(longlong)*(int *)(*(longlong *)(param_1 + 0x50) + lVar10) * 0x118 +
                             *(longlong *)(param_1 + 0x30) + 0x80);
      iVar6 = 0;
      if (local_40 != 0) {
        lVar11 = 0;
        do {
          ppppuVar4 = local_50;
          if (7 < local_38) {
            ppppuVar4 = local_50[0];
          }
          uVar2 = FUN_1402551f0(*(undefined2 *)(lVar11 + (longlong)ppppuVar4));
          ppppuVar4 = local_50;
          if (7 < local_38) {
            ppppuVar4 = local_50[0];
          }
          *(undefined2 *)(lVar11 + (longlong)ppppuVar4) = uVar2;
          iVar6 = iVar6 + 1;
          lVar11 = lVar11 + 2;
        } while ((ulonglong)(longlong)iVar6 < local_40);
      }
      ppppuVar4 = local_50;
      if (7 < local_38) {
        ppppuVar4 = local_50[0];
      }
      puVar3 = &local_90;
      if (7 < local_78) {
        puVar3 = (undefined2 *)CONCAT62(uStack_8e,local_90);
      }
      if (local_80 == local_40) {
        if (local_80 == 0) {
          bVar12 = true;
        }
        else {
          iVar6 = FUN_14001eda0(puVar3,ppppuVar4);
          bVar12 = iVar6 == 0;
        }
      }
      else {
        bVar12 = false;
      }
      if (7 < local_38) {
        if (0xfff < local_38 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      if (bVar12) {
        uVar7 = *(undefined4 *)(*(longlong *)(param_1 + 0x50) + (longlong)(int)uVar9 * 4);
        goto LAB_1401b34d6;
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      lVar10 = lVar10 + 4;
      if (*(int *)(param_1 + 0x2c) <= (int)uVar8) break;
      puVar5 = (undefined8 *)
               (*(longlong *)(param_1 + 0x30) + 0x60 +
               (longlong)*(int *)(*(longlong *)(param_1 + 0x50) + lVar10) * 0x118);
      ppppuVar4 = local_70;
      if (7 < local_58) {
        ppppuVar4 = local_70[0];
      }
      puVar1 = puVar5 + 2;
      if (7 < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      if (*puVar1 == local_60) {
        if (*puVar1 == 0) {
          bVar12 = false;
        }
        else {
          iVar6 = FUN_14001eda0(puVar5,ppppuVar4);
          bVar12 = iVar6 != 0;
        }
      }
      else {
        bVar12 = true;
      }
    } while (!bVar12);
    uVar7 = 0xffffffff;
LAB_1401b34d6:
    if (7 < local_78) {
      if (0xfff < local_78 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_8e,local_90) - *(longlong *)(CONCAT62(uStack_8e,local_90) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    local_78 = 7;
    local_90 = 0;
  }
  if (7 < local_58) {
    if (0xfff < local_58 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar7;
}



/* 1401b35d0  FUN_1401b35d0  size=297 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 297 bytes, 74 instrs, 7 branches; api: FUN_14014aa00; callers: 4, callees: 5
    */

undefined4 FUN_1401b35d0(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  undefined2 local_30;
  undefined6 uStack_2e;
  ulonglong local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a040(&local_30);
  iVar5 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      puVar4 = &local_30;
      if (7 < uStack_18) {
        puVar4 = (undefined2 *)CONCAT62(uStack_2e,local_30);
      }
      uVar3 = FUN_1402551f0(*(undefined2 *)(lVar6 + (longlong)puVar4));
      puVar4 = &local_30;
      if (7 < uStack_18) {
        puVar4 = (undefined2 *)CONCAT62(uStack_2e,local_30);
      }
      iVar5 = iVar5 + 1;
      *(undefined2 *)(lVar6 + (longlong)puVar4) = uVar3;
      lVar6 = lVar6 + 2;
    } while ((ulonglong)(longlong)iVar5 < local_20);
  }
  iVar5 = FUN_1401b3700(param_1,&local_30);
  if (7 < uStack_18) {
    lVar2 = CONCAT62(uStack_2e,local_30);
    lVar6 = lVar2;
    if (0xfff < uStack_18 * 2 + 2) {
      lVar6 = *(longlong *)(lVar2 + -8);
      if (0x1f < (lVar2 - lVar6) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar6);
  }
  if (iVar5 == -1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar5 * 4);
  }
  return uVar1;
}



/* 1401b3700  FUN_1401b3700  size=520 */

/* [analysis] engine; 520 bytes, 157 instrs, 30 branches; callers: 1, callees: 2 */

int FUN_1401b3700(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  
  if (*(int *)(param_1 + 0x2c) < 1) {
    return -1;
  }
  iVar6 = 0;
  iVar11 = *(int *)(param_1 + 0x2c) + -1;
  while( true ) {
    iVar4 = (iVar11 + iVar6) / 2;
    uVar9 = (ulonglong)iVar4;
    puVar7 = (undefined8 *)
             (*(longlong *)(param_1 + 0x30) + 0x20 +
             (longlong)*(int *)(*(longlong *)(param_1 + 0x50) + uVar9 * 4) * 0x118);
    puVar8 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar8 = (undefined8 *)*param_2;
    }
    plVar1 = puVar7 + 2;
    if (7 < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if ((*plVar1 == param_2[2]) &&
       ((*plVar1 == 0 || (iVar5 = FUN_14001eda0(puVar7,puVar8), iVar5 == 0)))) break;
    cVar3 = FUN_140024d60(param_2,(longlong)*(int *)(*(longlong *)(param_1 + 0x50) + uVar9 * 4) *
                                  0x118 + *(longlong *)(param_1 + 0x30) + 0x20);
    if (cVar3 == '\0') {
      iVar6 = iVar4;
    }
    else {
      iVar11 = iVar4;
    }
    if (iVar11 - iVar6 < 2) {
      puVar7 = (undefined8 *)
               (*(longlong *)(param_1 + 0x30) + 0x20 +
               (longlong)*(int *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar11 * 4) * 0x118);
      puVar8 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar8 = (undefined8 *)*param_2;
      }
      plVar1 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      if ((*plVar1 == param_2[2]) &&
         ((*plVar1 == 0 || (iVar4 = FUN_14001eda0(puVar7,puVar8), iVar4 == 0)))) {
      }
      else {
        plVar1 = param_2 + 2;
        puVar8 = (undefined8 *)
                 (*(longlong *)(param_1 + 0x30) + 0x20 +
                 (longlong)*(int *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar6 * 4) * 0x118);
        if (7 < (ulonglong)param_2[3]) {
          param_2 = (undefined8 *)*param_2;
        }
        plVar2 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        if (*plVar2 == *plVar1) {
          if (*plVar2 == 0) {
            iVar11 = iVar6;
          }
          else {
            iVar4 = FUN_14001eda0(puVar8,param_2);
            iVar11 = -1;
            if (iVar4 == 0) {
              iVar11 = iVar6;
            }
          }
        }
        else {
          iVar11 = -1;
        }
      }
      return iVar11;
    }
  }
  uVar10 = uVar9;
  while( true ) {
    puVar7 = (undefined8 *)
             (*(longlong *)(param_1 + 0x30) + 0x20 +
             (longlong)*(int *)(*(longlong *)(param_1 + 0x50) + uVar9 * 4) * 0x118);
    puVar8 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar8 = (undefined8 *)*param_2;
    }
    plVar1 = puVar7 + 2;
    if (7 < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if ((*plVar1 != param_2[2]) ||
       ((*plVar1 != 0 && (iVar6 = FUN_14001eda0(puVar7,puVar8), iVar6 != 0)))) break;
    if (uVar9 == 0) {
      return 0;
    }
    uVar10 = (ulonglong)((int)uVar10 - 1);
    uVar9 = uVar9 - 1;
  }
  return (int)uVar10 + 1;
}



/* 1401b3910  FUN_1401b3910  size=1131 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1131 bytes, 297 instrs, 44 branches; api: FUN_1400a3d30, FUN_14014aa00;
   callers: 6, callees: 8 */

ulonglong FUN_1401b3910(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  undefined2 *puVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined2 uVar6;
  ulonglong uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined8 ****ppppuVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStackY_f8 [32];
  undefined2 local_c0;
  undefined6 uStack_be;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined8 ****local_a0 [2];
  ulonglong local_90;
  ulonglong local_88;
  undefined8 ****local_80;
  undefined8 uStack_78;
  longlong local_70;
  ulonglong local_68;
  undefined8 ****local_60 [2];
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if (*(longlong *)(param_3 + 0x10) == 0) {
    uVar7 = FUN_1401b3d90();
  }
  else {
    FUN_14001a040(local_60);
    iVar12 = 0;
    if (local_50 != 0) {
      lVar14 = 0;
      do {
        ppppuVar10 = local_60;
        if (7 < local_48) {
          ppppuVar10 = local_60[0];
        }
        uVar6 = FUN_1402551f0(*(undefined2 *)(lVar14 + (longlong)ppppuVar10));
        ppppuVar10 = local_60;
        if (7 < local_48) {
          ppppuVar10 = local_60[0];
        }
        *(undefined2 *)(lVar14 + (longlong)ppppuVar10) = uVar6;
        iVar12 = iVar12 + 1;
        lVar14 = lVar14 + 2;
      } while ((ulonglong)(longlong)iVar12 < local_50);
    }
    FUN_14001a040(&local_c0,param_3);
    iVar12 = 0;
    if (local_b0 != 0) {
      lVar14 = 0;
      do {
        puVar9 = &local_c0;
        if (7 < local_a8) {
          puVar9 = (undefined2 *)CONCAT62(uStack_be,local_c0);
        }
        uVar6 = FUN_1402551f0(*(undefined2 *)(lVar14 + (longlong)puVar9));
        puVar9 = &local_c0;
        if (7 < local_a8) {
          puVar9 = (undefined2 *)CONCAT62(uStack_be,local_c0);
        }
        *(undefined2 *)(lVar14 + (longlong)puVar9) = uVar6;
        iVar12 = iVar12 + 1;
        lVar14 = lVar14 + 2;
      } while ((ulonglong)(longlong)iVar12 < local_b0);
    }
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 7;
    local_80 = (undefined8 ****)0x0;
    cVar5 = FUN_1404350c0(local_60,&local_80);
    while (cVar5 != '\0') {
      iVar12 = FUN_1401b3f60(param_1,&local_80);
      uVar7 = (ulonglong)iVar12;
      if (iVar12 != -1) {
        lVar14 = uVar7 * 4;
        do {
          FUN_14001a040(local_a0,*(longlong *)(param_1 + 0x30) + 0x80 +
                                 (longlong)*(int *)(lVar14 + *(longlong *)(param_1 + 0x48)) * 0x118)
          ;
          iVar12 = 0;
          if (local_90 != 0) {
            lVar15 = 0;
            do {
              ppppuVar10 = local_a0;
              if (7 < local_88) {
                ppppuVar10 = local_a0[0];
              }
              uVar6 = FUN_1402551f0(*(undefined2 *)(lVar15 + (longlong)ppppuVar10));
              ppppuVar10 = local_a0;
              if (7 < local_88) {
                ppppuVar10 = local_a0[0];
              }
              *(undefined2 *)(lVar15 + (longlong)ppppuVar10) = uVar6;
              iVar12 = iVar12 + 1;
              lVar15 = lVar15 + 2;
            } while ((ulonglong)(longlong)iVar12 < local_90);
          }
          if ((local_b0 == 0) || (local_90 == 0)) {
LAB_1401b3b6c:
            bVar3 = false;
          }
          else {
            puVar9 = &local_c0;
            if (7 < local_a8) {
              puVar9 = (undefined2 *)CONCAT62(uStack_be,local_c0);
            }
            if (((local_b0 < local_90) ||
                (puVar2 = puVar9 + local_b0, puVar8 = (undefined2 *)thunk_FUN_1400a3d30(puVar9),
                puVar8 == puVar2)) ||
               (lVar15 = (longlong)puVar8 - (longlong)puVar9 >> 1, lVar15 == -1))
            goto LAB_1401b3b6c;
            if (lVar15 == 0) {
LAB_1401b3b35:
              bVar3 = true;
            }
            else {
              puVar9 = &local_c0;
              if (7 < local_a8) {
                puVar9 = (undefined2 *)CONCAT62(uStack_be,local_c0);
              }
              if (puVar9[lVar15 + -1] == 0x2f) goto LAB_1401b3b35;
              bVar3 = false;
            }
            if (local_90 + lVar15 == local_b0) {
LAB_1401b3b5e:
              bVar4 = true;
            }
            else {
              puVar9 = &local_c0;
              if (7 < local_a8) {
                puVar9 = (undefined2 *)CONCAT62(uStack_be,local_c0);
              }
              if (puVar9[local_90 + lVar15] == 0x2f) goto LAB_1401b3b5e;
              bVar4 = false;
            }
            if ((!bVar3) || (!bVar4)) goto LAB_1401b3b6c;
            bVar3 = true;
          }
          if (7 < local_88) {
            if ((0xfff < local_88 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_a0[0] + (-8 - (longlong)local_a0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (bVar3) {
            uVar7 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x48) + (longlong)(int)uVar7 * 4);
            goto LAB_1401b3c2e;
          }
          uVar13 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar13;
          lVar14 = lVar14 + 4;
          if (*(int *)(param_1 + 0x2c) <= (int)uVar13) break;
          puVar11 = (undefined8 *)
                    (*(longlong *)(param_1 + 0x30) + 0x60 +
                    (longlong)*(int *)(lVar14 + *(longlong *)(param_1 + 0x48)) * 0x118);
          ppppuVar10 = &local_80;
          if (7 < local_68) {
            ppppuVar10 = local_80;
          }
          plVar1 = puVar11 + 2;
          if (7 < (ulonglong)puVar11[3]) {
            puVar11 = (undefined8 *)*puVar11;
          }
          if ((*plVar1 != local_70) ||
             ((*plVar1 != 0 && (iVar12 = FUN_14001eda0(puVar11,ppppuVar10), iVar12 != 0)))) break;
        } while( true );
      }
      cVar5 = FUN_1404350c0(local_60,&local_80);
    }
    uVar7 = 0xffffffff;
LAB_1401b3c2e:
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_a8) {
      if ((0xfff < local_a8 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_be,local_c0) - *(longlong *)(CONCAT62(uStack_be,local_c0) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_b0 = 0;
    local_a8 = 7;
    local_c0 = 0;
    if (7 < local_48) {
      if ((0xfff < local_48 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return uVar7;
}



/* 1401b3d90  FUN_1401b3d90  size=442 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 442 bytes, 109 instrs, 12 branches; api: FUN_14014aa00; callers: 5, callees: 6
    */

undefined4 FUN_1401b3d90(longlong param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined8 ****ppppuVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_88 [32];
  undefined8 ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  longlong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14001a040(local_50);
  iVar5 = 0;
  if (local_40 != 0) {
    lVar6 = 0;
    do {
      ppppuVar3 = local_50;
      if (7 < local_38) {
        ppppuVar3 = local_50[0];
      }
      uVar2 = FUN_1402551f0(*(undefined2 *)(lVar6 + (longlong)ppppuVar3));
      ppppuVar3 = local_50;
      if (7 < local_38) {
        ppppuVar3 = local_50[0];
      }
      *(undefined2 *)(lVar6 + (longlong)ppppuVar3) = uVar2;
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 2;
    } while ((ulonglong)(longlong)iVar5 < local_40);
  }
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 7;
  local_30 = 0;
  cVar1 = FUN_1404350c0(local_50,&local_30);
  do {
    if (cVar1 == '\0') {
      uVar4 = 0xffffffff;
LAB_1401b3e6e:
      if (7 < uStack_18) {
        if ((0xfff < uStack_18 * 2 + 2) && (0x1f < (local_30 - *(longlong *)(local_30 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return uVar4;
    }
    iVar5 = FUN_1401b3f60(param_1,&local_30);
    if (iVar5 != -1) {
      uVar4 = *(undefined4 *)(*(longlong *)(param_1 + 0x48) + (longlong)iVar5 * 4);
      goto LAB_1401b3e6e;
    }
    cVar1 = FUN_1404350c0(local_50,&local_30);
  } while( true );
}



/* 1401b3f60  FUN_1401b3f60  size=520 */

/* [analysis] engine; 520 bytes, 157 instrs, 30 branches; callers: 2, callees: 2 */

int FUN_1401b3f60(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  
  if (*(int *)(param_1 + 0x2c) < 1) {
    return -1;
  }
  iVar6 = 0;
  iVar11 = *(int *)(param_1 + 0x2c) + -1;
  while( true ) {
    iVar4 = (iVar11 + iVar6) / 2;
    uVar9 = (ulonglong)iVar4;
    puVar7 = (undefined8 *)
             (*(longlong *)(param_1 + 0x30) + 0x60 +
             (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + uVar9 * 4) * 0x118);
    puVar8 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar8 = (undefined8 *)*param_2;
    }
    plVar1 = puVar7 + 2;
    if (7 < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if ((*plVar1 == param_2[2]) &&
       ((*plVar1 == 0 || (iVar5 = FUN_14001eda0(puVar7,puVar8), iVar5 == 0)))) break;
    cVar3 = FUN_140024d60(param_2,(longlong)*(int *)(*(longlong *)(param_1 + 0x48) + uVar9 * 4) *
                                  0x118 + *(longlong *)(param_1 + 0x30) + 0x60);
    if (cVar3 == '\0') {
      iVar6 = iVar4;
    }
    else {
      iVar11 = iVar4;
    }
    if (iVar11 - iVar6 < 2) {
      puVar7 = (undefined8 *)
               (*(longlong *)(param_1 + 0x30) + 0x60 +
               (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + (longlong)iVar11 * 4) * 0x118);
      puVar8 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar8 = (undefined8 *)*param_2;
      }
      plVar1 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      if ((*plVar1 == param_2[2]) &&
         ((*plVar1 == 0 || (iVar4 = FUN_14001eda0(puVar7,puVar8), iVar4 == 0)))) {
      }
      else {
        plVar1 = param_2 + 2;
        puVar8 = (undefined8 *)
                 (*(longlong *)(param_1 + 0x30) + 0x60 +
                 (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + (longlong)iVar6 * 4) * 0x118);
        if (7 < (ulonglong)param_2[3]) {
          param_2 = (undefined8 *)*param_2;
        }
        plVar2 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        if (*plVar2 == *plVar1) {
          if (*plVar2 == 0) {
            iVar11 = iVar6;
          }
          else {
            iVar4 = FUN_14001eda0(puVar8,param_2);
            iVar11 = -1;
            if (iVar4 == 0) {
              iVar11 = iVar6;
            }
          }
        }
        else {
          iVar11 = -1;
        }
      }
      return iVar11;
    }
  }
  uVar10 = uVar9;
  while( true ) {
    puVar7 = (undefined8 *)
             (*(longlong *)(param_1 + 0x30) + 0x60 +
             (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + uVar9 * 4) * 0x118);
    puVar8 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar8 = (undefined8 *)*param_2;
    }
    plVar1 = puVar7 + 2;
    if (7 < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if ((*plVar1 != param_2[2]) ||
       ((*plVar1 != 0 && (iVar6 = FUN_14001eda0(puVar7,puVar8), iVar6 != 0)))) break;
    if (uVar9 == 0) {
      return 0;
    }
    uVar10 = (ulonglong)((int)uVar10 - 1);
    uVar9 = uVar9 - 1;
  }
  return (int)uVar10 + 1;
}



/* 1401b41b0  FUN_1401b41b0  size=522 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 522 bytes, 135 instrs, 20 branches; api: FUN_14014aa00; callers: 2, callees: 8
    */

ulonglong FUN_1401b41b0(int *param_1,undefined8 param_2,longlong param_3)

{
  ulonglong *puVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70 [2];
  ulonglong local_60;
  ulonglong local_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  iVar4 = FUN_1401b4830();
  uVar8 = (ulonglong)iVar4;
  if (iVar4 == -1) {
    uVar8 = 0xffffffff;
  }
  else {
    FUN_14001a040(local_70,param_2);
    iVar4 = 0;
    if (local_60 != 0) {
      lVar9 = 0;
      do {
        ppppuVar6 = local_70;
        if (7 < local_58) {
          ppppuVar6 = local_70[0];
        }
        uVar3 = FUN_1402551f0(*(undefined2 *)(lVar9 + (longlong)ppppuVar6));
        ppppuVar6 = local_70;
        if (7 < local_58) {
          ppppuVar6 = local_70[0];
        }
        *(undefined2 *)(lVar9 + (longlong)ppppuVar6) = uVar3;
        iVar4 = iVar4 + 1;
        lVar9 = lVar9 + 2;
      } while ((ulonglong)(longlong)iVar4 < local_60);
    }
    lVar9 = uVar8 * 0x4c;
    while( true ) {
      puVar7 = (undefined8 *)(*(longlong *)(param_1 + 1) + 0x20 + lVar9);
      ppppuVar6 = local_70;
      if (7 < local_58) {
        ppppuVar6 = local_70[0];
      }
      puVar1 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      if (*puVar1 != local_60) break;
      if (*puVar1 != 0) {
        iVar4 = FUN_14001eda0(puVar7,ppppuVar6);
        if (iVar4 != 0) break;
      }
      iVar4 = (int)uVar8;
      if (*param_1 <= iVar4) break;
      if (*(int *)(lVar9 + 0x48 + *(longlong *)(param_1 + 1)) == -1) {
        if (*(longlong *)(param_3 + 0x10) == 0) goto LAB_1401b432f;
        uVar8 = (ulonglong)(iVar4 + 1);
        lVar9 = lVar9 + 0x4c;
      }
      else {
        uVar5 = FUN_1401bb4f0(param_1,local_50);
        cVar2 = FUN_140435010(param_3,uVar5);
        if (7 < local_38) {
          if (0xfff < local_38 * 2 + 2) {
            if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        if (cVar2 != '\0') goto LAB_1401b432f;
        uVar8 = (ulonglong)(iVar4 + 1);
        lVar9 = lVar9 + 0x4c;
      }
    }
    uVar8 = 0xffffffff;
LAB_1401b432f:
    if (7 < local_58) {
      if (0xfff < local_58 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    uVar8 = uVar8 & 0xffffffff;
  }
  return uVar8;
}



/* 1401b43d0  FUN_1401b43d0  size=1110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1110 bytes, 291 instrs, 43 branches; api: FUN_1400a3d30, FUN_14014aa00;
   callers: 3, callees: 7 */

ulonglong FUN_1401b43d0(int *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong *puVar1;
  bool bVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined8 ****ppppuVar8;
  undefined8 *puVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStackY_108 [32];
  undefined2 local_d0;
  undefined6 uStack_ce;
  ulonglong local_c0;
  ulonglong uStack_b8;
  undefined2 local_b0;
  undefined6 uStack_ae;
  ulonglong local_a0;
  ulonglong local_98;
  undefined8 ****local_90 [2];
  ulonglong local_80;
  ulonglong local_78;
  longlong local_70 [3];
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_108;
  FUN_14001a040(local_90);
  iVar11 = 0;
  if (local_80 != 0) {
    lVar14 = 0;
    do {
      ppppuVar8 = local_90;
      if (7 < local_78) {
        ppppuVar8 = local_90[0];
      }
      uVar4 = FUN_1402551f0(*(undefined2 *)(lVar14 + (longlong)ppppuVar8));
      ppppuVar8 = local_90;
      if (7 < local_78) {
        ppppuVar8 = local_90[0];
      }
      *(undefined2 *)(lVar14 + (longlong)ppppuVar8) = uVar4;
      iVar11 = iVar11 + 1;
      lVar14 = lVar14 + 2;
    } while ((ulonglong)(longlong)iVar11 < local_80);
  }
  iVar11 = FUN_1401b5330(param_1,local_90);
  uVar13 = (ulonglong)iVar11;
  if (iVar11 != -1) {
    FUN_14001a040(&local_b0,param_3);
    iVar11 = 0;
    if (local_a0 != 0) {
      lVar14 = 0;
      do {
        puVar10 = &local_b0;
        if (7 < local_98) {
          puVar10 = (undefined2 *)CONCAT62(uStack_ae,local_b0);
        }
        uVar4 = FUN_1402551f0(*(undefined2 *)(lVar14 + (longlong)puVar10));
        puVar10 = &local_b0;
        if (7 < local_98) {
          puVar10 = (undefined2 *)CONCAT62(uStack_ae,local_b0);
        }
        *(undefined2 *)(lVar14 + (longlong)puVar10) = uVar4;
        iVar11 = iVar11 + 1;
        lVar14 = lVar14 + 2;
      } while ((ulonglong)(longlong)iVar11 < local_a0);
    }
    lVar14 = uVar13 * 0x4c;
    while( true ) {
      puVar9 = (undefined8 *)(*(longlong *)(param_1 + 1) + 0x20 + lVar14);
      ppppuVar8 = local_90;
      if (7 < local_78) {
        ppppuVar8 = local_90[0];
      }
      puVar1 = puVar9 + 2;
      if (7 < (ulonglong)puVar9[3]) {
        puVar9 = (undefined8 *)*puVar9;
      }
      if ((*puVar1 != local_80) ||
         (((*puVar1 != 0 && (iVar11 = FUN_14001eda0(puVar9,ppppuVar8), iVar11 != 0)) ||
          (iVar11 = (int)uVar13, *param_1 <= iVar11)))) break;
      if (*(int *)(lVar14 + 0x48 + *(longlong *)(param_1 + 1)) == -1) {
        if (local_a0 == 0) goto LAB_1401b4721;
        uVar13 = (ulonglong)(iVar11 + 1);
        lVar14 = lVar14 + 0x4c;
      }
      else {
        uVar5 = FUN_1401bb4f0(param_1,local_70);
        FUN_14001a040(&local_d0,uVar5);
        iVar12 = 0;
        if (local_c0 == 0) {
LAB_1401b467e:
          puVar10 = (undefined2 *)CONCAT62(uStack_ce,local_d0);
LAB_1401b4686:
          bVar2 = false;
        }
        else {
          lVar15 = 0;
          do {
            puVar10 = &local_d0;
            if (7 < uStack_b8) {
              puVar10 = (undefined2 *)CONCAT62(uStack_ce,local_d0);
            }
            uVar4 = FUN_1402551f0(*(undefined2 *)(lVar15 + (longlong)puVar10));
            puVar10 = &local_d0;
            if (7 < uStack_b8) {
              puVar10 = (undefined2 *)CONCAT62(uStack_ce,local_d0);
            }
            *(undefined2 *)(lVar15 + (longlong)puVar10) = uVar4;
            iVar12 = iVar12 + 1;
            lVar15 = lVar15 + 2;
          } while ((ulonglong)(longlong)iVar12 < local_c0);
          if ((local_c0 == 0) || (local_a0 == 0)) goto LAB_1401b467e;
          puVar10 = (undefined2 *)CONCAT62(uStack_ce,local_d0);
          puVar7 = &local_d0;
          if (7 < uStack_b8) {
            puVar7 = puVar10;
          }
          if (local_c0 < local_a0) goto LAB_1401b4686;
          puVar10 = puVar7 + local_c0;
          puVar6 = (undefined2 *)thunk_FUN_1400a3d30(puVar7,puVar10);
          if ((puVar6 == puVar10) ||
             (lVar15 = (longlong)puVar6 - (longlong)puVar7 >> 1, lVar15 == -1)) goto LAB_1401b467e;
          puVar10 = (undefined2 *)CONCAT62(uStack_ce,local_d0);
          if (lVar15 == 0) {
LAB_1401b4647:
            bVar2 = true;
          }
          else {
            puVar7 = &local_d0;
            if (7 < uStack_b8) {
              puVar7 = puVar10;
            }
            if (puVar7[lVar15 + -1] == 0x2f) goto LAB_1401b4647;
            bVar2 = false;
          }
          if (local_a0 + lVar15 == local_c0) {
LAB_1401b466f:
            bVar3 = true;
          }
          else {
            puVar7 = &local_d0;
            if (7 < uStack_b8) {
              puVar7 = puVar10;
            }
            if (puVar7[local_a0 + lVar15] == 0x2f) goto LAB_1401b466f;
            bVar3 = false;
          }
          if ((!bVar2) || (!bVar3)) goto LAB_1401b4686;
          bVar2 = true;
        }
        if (7 < uStack_b8) {
          puVar7 = puVar10;
          if ((0xfff < uStack_b8 * 2 + 2) &&
             (puVar7 = *(undefined2 **)(puVar10 + -4),
             0x1f < (ulonglong)((longlong)puVar10 + (-8 - (longlong)puVar7)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00(puVar7);
        }
        local_c0 = 0;
        uStack_b8 = 7;
        local_d0 = 0;
        if (7 < local_58) {
          if ((0xfff < local_58 * 2 + 2) &&
             (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (bVar2) goto LAB_1401b4721;
        uVar13 = (ulonglong)(iVar11 + 1);
        lVar14 = lVar14 + 0x4c;
      }
    }
    uVar13 = 0xffffffff;
LAB_1401b4721:
    if (7 < local_98) {
      if ((0xfff < local_98 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_ae,local_b0) - *(longlong *)(CONCAT62(uStack_ae,local_b0) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_a0 = 0;
    local_98 = 7;
    local_b0 = 0;
  }
  if (7 < local_78) {
    if ((0xfff < local_78 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_90[0] + (-8 - (longlong)local_90[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar13 & 0xffffffff;
}



/* 1401b4830  FUN_1401b4830  size=415 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 415 bytes, 110 instrs, 17 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

ulonglong FUN_1401b4830(int *param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  longlong *plVar2;
  undefined2 uVar3;
  undefined8 ****ppppuVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 auStackY_78 [32];
  undefined8 ****local_40 [2];
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  FUN_14001a040(local_40);
  iVar7 = 0;
  if (local_30 != 0) {
    lVar9 = 0;
    do {
      ppppuVar4 = local_40;
      if (7 < local_28) {
        ppppuVar4 = local_40[0];
      }
      uVar3 = FUN_1402551f0(*(undefined2 *)(lVar9 + (longlong)ppppuVar4));
      ppppuVar4 = local_40;
      if (7 < local_28) {
        ppppuVar4 = local_40[0];
      }
      *(undefined2 *)(lVar9 + (longlong)ppppuVar4) = uVar3;
      iVar7 = iVar7 + 1;
      lVar9 = lVar9 + 2;
    } while ((ulonglong)(longlong)iVar7 < local_30);
  }
  iVar7 = FUN_1401b4fa0(param_1,local_40);
  uVar8 = (ulonglong)iVar7;
  if (iVar7 == -1) {
LAB_1401b4955:
    uVar8 = 0xffffffff;
LAB_1401b495a:
    if (7 < local_28) {
      if (0xfff < local_28 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)local_40[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    return uVar8 & 0xffffffff;
  }
  lVar9 = uVar8 * 0x4c;
  do {
    puVar5 = (undefined8 *)(*(longlong *)(param_1 + 1) + 0x20 + lVar9);
    ppppuVar4 = local_40;
    if (7 < local_28) {
      ppppuVar4 = local_40[0];
    }
    puVar1 = puVar5 + 2;
    if (7 < (ulonglong)puVar5[3]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    if (*puVar1 != local_30) goto LAB_1401b4955;
    if (*puVar1 != 0) {
      iVar7 = FUN_14001eda0(puVar5,ppppuVar4);
      if (iVar7 != 0) goto LAB_1401b4955;
    }
    if (*param_1 <= (int)uVar8) goto LAB_1401b4955;
    puVar6 = (undefined8 *)(*(longlong *)(param_1 + 1) + lVar9);
    puVar5 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar5 = (undefined8 *)*param_2;
    }
    plVar2 = puVar6 + 2;
    if (7 < (ulonglong)puVar6[3]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    if (*plVar2 == param_2[2]) {
      if (*plVar2 == 0) goto LAB_1401b495a;
      iVar7 = FUN_14001eda0(puVar6,puVar5);
      if (iVar7 == 0) goto LAB_1401b495a;
    }
    uVar8 = (ulonglong)((int)uVar8 + 1);
    lVar9 = lVar9 + 0x4c;
  } while( true );
}



/* 1401b49e0  FUN_1401b49e0  size=249 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 249 bytes, 61 instrs, 5 branches; api: FUN_14014aa00; callers: 16, callees: 5
    */

undefined4 FUN_1401b49e0(undefined8 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined8 ****ppppuVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStackY_68 [32];
  undefined8 ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a040(local_30);
  iVar4 = 0;
  if (local_20 != 0) {
    lVar5 = 0;
    do {
      ppppuVar3 = local_30;
      if (7 < local_18) {
        ppppuVar3 = local_30[0];
      }
      uVar1 = FUN_1402551f0(*(undefined2 *)(lVar5 + (longlong)ppppuVar3));
      ppppuVar3 = local_30;
      if (7 < local_18) {
        ppppuVar3 = local_30[0];
      }
      iVar4 = iVar4 + 1;
      *(undefined2 *)(lVar5 + (longlong)ppppuVar3) = uVar1;
      lVar5 = lVar5 + 2;
    } while ((ulonglong)(longlong)iVar4 < local_20);
  }
  uVar2 = FUN_1401b5330(param_1,local_30);
  if (7 < local_18) {
    ppppuVar3 = local_30[0];
    if (0xfff < local_18 * 2 + 2) {
      ppppuVar3 = (undefined8 ****)local_30[0][-1];
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)ppppuVar3))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar3);
  }
  return uVar2;
}



/* 1401b4ae0  FUN_1401b4ae0  size=1117 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1117 bytes, 272 instrs, 44 branches; api: FUN_14014aa00; text: "Galaxy"
   "Cluster" "Nebula" "Star" "Unspecified body" "Spacecraft"; callers: 1, callees: 7 */

ulonglong FUN_1401b4ae0(undefined8 param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  wchar_t *pwVar4;
  undefined1 *puVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 auStackY_118 [32];
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined8 local_d0;
  ulonglong uStack_c8;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 local_b0;
  ulonglong uStack_a8;
  undefined1 local_a0;
  undefined7 uStack_9f;
  undefined8 local_90;
  ulonglong uStack_88;
  longlong local_80 [11];
  
  local_80[8] = DAT_140759980 ^ (ulonglong)auStackY_118;
  iVar1 = FUN_1401b5330(&DAT_140798e20);
  uVar8 = (ulonglong)iVar1;
  if (iVar1 < 1) {
LAB_1401b4e8e:
    uVar8 = 0xffffffff;
  }
  else {
    lVar6 = uVar8 * 0x4c;
    while( true ) {
      puVar2 = (undefined8 *)(DAT_140798e24 + 0x20 + lVar6);
      puVar3 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar3 = (undefined8 *)*param_2;
      }
      lVar7 = *(longlong *)(DAT_140798e24 + 0x30 + lVar6);
      if (7 < (ulonglong)puVar2[3]) {
        puVar2 = (undefined8 *)*puVar2;
      }
      if ((lVar7 != param_2[2]) ||
         ((lVar7 != 0 && (iVar1 = FUN_14001eda0(puVar2,puVar3), iVar1 != 0)))) goto LAB_1401b4e8e;
      if (*(int *)(lVar6 + 0x40 + DAT_140798e24) == param_3) break;
      switch(param_3) {
      case 0:
      case 1:
        pwVar4 = L"Galaxy";
        break;
      case 2:
        pwVar4 = L"Cluster";
        break;
      case 3:
        pwVar4 = L"Nebula";
        break;
      case 4:
      case 5:
        pwVar4 = L"Star";
        break;
      case 6:
        pwVar4 = L"Unspecified body";
        break;
      case 7:
        pwVar4 = L"Spacecraft";
        break;
      case 8:
        pwVar4 = L"Constellation";
        break;
      default:
        pwVar4 = L"Object of unknown type";
      }
      local_80[4] = 0;
      local_80[5] = 0;
      local_80[6] = 0;
      local_80[7] = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (pwVar4[lVar7] != L'\0');
      FUN_14001f2d0(local_80 + 4);
      FUN_1402542a0(&local_a0,local_80 + 4);
      switch(*(undefined4 *)(lVar6 + 0x40 + DAT_140798e24)) {
      case 0:
      case 1:
        pwVar4 = L"Galaxy";
        break;
      case 2:
        pwVar4 = L"Cluster";
        break;
      case 3:
        pwVar4 = L"Nebula";
        break;
      case 4:
      case 5:
        pwVar4 = L"Star";
        break;
      case 6:
        pwVar4 = L"Unspecified body";
        break;
      case 7:
        pwVar4 = L"Spacecraft";
        break;
      case 8:
        pwVar4 = L"Constellation";
        break;
      default:
        pwVar4 = L"Object of unknown type";
      }
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (pwVar4[lVar7] != L'\0');
      FUN_14001f2d0(local_80);
      FUN_1402542a0(&local_c0,local_80);
      FUN_1402542a0(&local_e0,param_2);
      puVar5 = &local_e0;
      if (0xf < uStack_c8) {
        puVar5 = (undefined1 *)CONCAT71(uStack_df,local_e0);
      }
      FUN_14029dec0("Ambiguous names: \"%s\", type: %s, expected type: %s\n",puVar5);
      if (0xf < uStack_c8) {
        if ((0xfff < uStack_c8 + 1) &&
           (0x1f < (CONCAT71(uStack_df,local_e0) - *(longlong *)(CONCAT71(uStack_df,local_e0) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = 0;
      uStack_c8 = 0xf;
      local_e0 = 0;
      if (0xf < uStack_a8) {
        if ((0xfff < uStack_a8 + 1) &&
           (0x1f < (CONCAT71(uStack_bf,local_c0) - *(longlong *)(CONCAT71(uStack_bf,local_c0) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b0 = 0;
      uStack_a8 = 0xf;
      local_c0 = 0;
      if (7 < (ulonglong)local_80[3]) {
        if ((0xfff < local_80[3] * 2 + 2U) &&
           (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_88) {
        if ((0xfff < uStack_88 + 1) &&
           (0x1f < (CONCAT71(uStack_9f,local_a0) - *(longlong *)(CONCAT71(uStack_9f,local_a0) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_90 = 0;
      uStack_88 = 0xf;
      local_a0 = 0;
      if (7 < (ulonglong)local_80[7]) {
        if ((0xfff < local_80[7] * 2 + 2U) &&
           (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar8 = (ulonglong)((int)uVar8 + 1);
      lVar6 = lVar6 + 0x4c;
    }
    uVar8 = uVar8 & 0xffffffff;
  }
  return uVar8;
}



/* 1401b4fa0  FUN_1401b4fa0  size=901 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 901 bytes, 238 instrs, 39 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

ulonglong FUN_1401b4fa0(int *param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 ******ppppppuVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 auStackY_98 [32];
  undefined8 ******local_60 [2];
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (*param_1 < 1) {
    return 0xffffffff;
  }
  FUN_14001a040(local_60);
  iVar10 = 0;
  if (local_50 != 0) {
    lVar11 = 0;
    do {
      ppppppuVar9 = local_60;
      if (7 < local_48) {
        ppppppuVar9 = local_60[0];
      }
      uVar3 = FUN_1402551f0(*(undefined2 *)(lVar11 + (longlong)ppppppuVar9));
      ppppppuVar9 = local_60;
      if (7 < local_48) {
        ppppppuVar9 = local_60[0];
      }
      iVar10 = iVar10 + 1;
      *(undefined2 *)(lVar11 + (longlong)ppppppuVar9) = uVar3;
      lVar11 = lVar11 + 2;
    } while ((ulonglong)(longlong)iVar10 < local_50);
  }
  uVar7 = 0;
  uVar15 = (ulonglong)(*param_1 - 1);
  do {
    uVar4 = (int)((uint)uVar15 + uVar7) / 2;
    uVar12 = (ulonglong)(int)uVar4;
    lVar11 = uVar12 * 0x4c;
    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 1) + 0x20 + lVar11);
    ppppppuVar9 = local_60;
    if (7 < local_48) {
      ppppppuVar9 = local_60[0];
    }
    puVar1 = puVar8 + 2;
    if (7 < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    if ((*puVar1 == local_50) &&
       ((uVar13 = uVar12, *puVar1 == 0 || (iVar10 = FUN_14001eda0(puVar8,ppppppuVar9), iVar10 == 0))
       )) goto LAB_1401b51c0;
    uVar2 = local_50;
    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 1) + 0x20 + lVar11);
    uVar13 = puVar8[2];
    if (7 < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    ppppppuVar9 = local_60;
    if (7 < local_48) {
      ppppppuVar9 = local_60[0];
    }
    uVar14 = local_50;
    if (uVar13 < local_50) {
      uVar14 = uVar13;
    }
    uVar5 = FUN_14001eda0(ppppppuVar9,puVar8,uVar14);
    if (uVar5 == 0) {
      if (uVar2 < uVar13) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (uint)(uVar13 < uVar2);
      }
    }
    if (-1 < (int)uVar5) {
      uVar7 = uVar4;
      uVar4 = (uint)uVar15;
    }
    uVar15 = (ulonglong)(int)uVar4;
  } while (1 < (int)(uVar4 - uVar7));
  puVar8 = (undefined8 *)(uVar15 * 0x4c + *(longlong *)(param_1 + 1) + 0x20);
  ppppppuVar9 = local_60;
  if (7 < local_48) {
    ppppppuVar9 = local_60[0];
  }
  puVar1 = puVar8 + 2;
  if (7 < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  if ((*puVar1 != local_50) ||
     ((*puVar1 != 0 && (iVar10 = FUN_14001eda0(puVar8,ppppppuVar9), iVar10 != 0)))) {
    puVar8 = (undefined8 *)((longlong)(int)uVar7 * 0x4c + *(longlong *)(param_1 + 1) + 0x20);
    ppppppuVar9 = local_60;
    if (7 < local_48) {
      ppppppuVar9 = local_60[0];
    }
    puVar1 = puVar8 + 2;
    if (7 < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    if ((*puVar1 == local_50) &&
       ((*puVar1 == 0 || (iVar10 = FUN_14001eda0(puVar8,ppppppuVar9), iVar10 == 0)))) {
      uVar15 = (ulonglong)uVar7;
    }
    else {
      lVar11 = uVar12 * 0x4c;
      uVar15 = uVar12;
      while( true ) {
        uVar13 = local_50;
        iVar10 = (int)uVar15;
        puVar8 = (undefined8 *)(*(longlong *)(param_1 + 1) + 0x20 + lVar11);
        uVar15 = puVar8[2];
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        ppppppuVar9 = local_60;
        if (7 < local_48) {
          ppppppuVar9 = local_60[0];
        }
        uVar7 = FUN_14001eda0(ppppppuVar9,puVar8);
        if (uVar7 == 0) {
          if (uVar13 < uVar15) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = (uint)(uVar15 < uVar13);
          }
        }
        if (-1 < (int)uVar7) goto LAB_1401b528f;
        if (uVar12 == 0) break;
        uVar15 = (ulonglong)(iVar10 - 1);
        uVar12 = uVar12 - 1;
        lVar11 = lVar11 + -0x4c;
      }
LAB_1401b528a:
      uVar15 = 0;
    }
  }
LAB_1401b5293:
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar15 & 0xffffffff;
LAB_1401b51c0:
  iVar10 = (int)uVar13;
  puVar8 = (undefined8 *)(*(longlong *)(param_1 + 1) + 0x20 + lVar11);
  ppppppuVar9 = local_60;
  if (7 < local_48) {
    ppppppuVar9 = local_60[0];
  }
  puVar1 = puVar8 + 2;
  if (7 < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  if ((*puVar1 != local_50) ||
     ((*puVar1 != 0 && (iVar6 = FUN_14001eda0(puVar8,ppppppuVar9), iVar6 != 0))))
  goto LAB_1401b528f;
  if (uVar12 == 0) goto LAB_1401b528a;
  uVar13 = (ulonglong)(iVar10 - 1);
  uVar12 = uVar12 - 1;
  lVar11 = lVar11 + -0x4c;
  goto LAB_1401b51c0;
LAB_1401b528f:
  uVar15 = (ulonglong)(iVar10 + 1);
  goto LAB_1401b5293;
}



/* 1401b5330  FUN_1401b5330  size=453 */

/* [analysis] engine; 453 bytes, 146 instrs, 30 branches; callers: 7, callees: 2 */

int FUN_1401b5330(int *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  
  if (*param_1 < 1) {
    return -1;
  }
  iVar6 = 0;
  iVar12 = *param_1 + -1;
  while( true ) {
    iVar4 = (iVar12 + iVar6) / 2;
    uVar10 = (ulonglong)iVar4;
    puVar7 = (undefined8 *)(*(longlong *)(param_1 + 1) + 0x20 + uVar10 * 0x4c);
    puVar8 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar8 = (undefined8 *)*param_2;
    }
    plVar1 = puVar7 + 2;
    if (7 < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if ((*plVar1 == param_2[2]) &&
       ((*plVar1 == 0 || (iVar5 = FUN_14001eda0(puVar7,puVar8), iVar5 == 0)))) break;
    cVar3 = FUN_140024d60(param_2,*(longlong *)(param_1 + 1) + 0x20 + uVar10 * 0x4c);
    if (cVar3 == '\0') {
      iVar6 = iVar4;
    }
    else {
      iVar12 = iVar4;
    }
    if (iVar12 - iVar6 < 2) {
      puVar7 = (undefined8 *)((longlong)iVar12 * 0x4c + *(longlong *)(param_1 + 1) + 0x20);
      puVar8 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar8 = (undefined8 *)*param_2;
      }
      plVar1 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      if ((*plVar1 == param_2[2]) &&
         ((*plVar1 == 0 || (iVar4 = FUN_14001eda0(puVar7,puVar8), iVar4 == 0)))) {
      }
      else {
        puVar8 = (undefined8 *)((longlong)iVar6 * 0x4c + *(longlong *)(param_1 + 1) + 0x20);
        plVar1 = param_2 + 2;
        if (7 < (ulonglong)param_2[3]) {
          param_2 = (undefined8 *)*param_2;
        }
        plVar2 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        if (*plVar2 == *plVar1) {
          if (*plVar2 == 0) {
            iVar12 = iVar6;
          }
          else {
            iVar4 = FUN_14001eda0(puVar8,param_2);
            iVar12 = -1;
            if (iVar4 == 0) {
              iVar12 = iVar6;
            }
          }
        }
        else {
          iVar12 = -1;
        }
      }
      return iVar12;
    }
  }
  lVar9 = uVar10 * 0x4c;
  uVar11 = uVar10;
  while( true ) {
    puVar7 = (undefined8 *)(*(longlong *)(param_1 + 1) + 0x20 + lVar9);
    puVar8 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar8 = (undefined8 *)*param_2;
    }
    plVar1 = puVar7 + 2;
    if (7 < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if ((*plVar1 != param_2[2]) ||
       ((*plVar1 != 0 && (iVar6 = FUN_14001eda0(puVar7,puVar8), iVar6 != 0)))) break;
    if (uVar10 == 0) {
      return 0;
    }
    uVar11 = (ulonglong)((int)uVar11 - 1);
    uVar10 = uVar10 - 1;
    lVar9 = lVar9 + -0x4c;
  }
  return (int)uVar11 + 1;
}



/* 1401b55e0  FUN_1401b55e0  size=126 */

/* [analysis] engine; 126 bytes, 36 instrs, 3 branches; callers: 2, callees: 2 */

ulonglong FUN_1401b55e0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  iVar1 = FUN_1401bd210(&DAT_140798e20,param_2,0);
  if (iVar1 == -1) {
    uVar2 = FUN_1401b5720(&DAT_140798e20,param_2);
    return uVar2;
  }
  lVar3 = (longlong)iVar1 * 0x4c + DAT_140798e24;
  if (*(int *)(lVar3 + 0x40) == 5) {
    return (ulonglong)*(uint *)(lVar3 + 0x44);
  }
  if (*(int *)(lVar3 + 0x40) == 6) {
    return (ulonglong)*(uint *)((longlong)*(int *)(lVar3 + 0x44) * 0x3810 + 0x37f8 + DAT_1407fa4a8);
  }
  return 0xffffffff;
}



/* 1401b5670  FUN_1401b5670  size=164 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 164 bytes, 43 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

undefined4 FUN_1401b5670(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  uVar2 = FUN_140435430(local_38,param_2,0x2f);
  uVar1 = FUN_1401b5720(param_1,uVar2);
  if (7 < local_20) {
    lVar3 = local_38[0];
    if (0xfff < local_20 * 2 + 2) {
      lVar3 = *(longlong *)(local_38[0] + -8);
      if (0x1f < (local_38[0] - lVar3) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar3);
  }
  return uVar1;
}



/* 1401b5720  FUN_1401b5720  size=310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 310 bytes, 79 instrs, 9 branches; api: FUN_14014aa00; callers: 6, callees: 7
    */

int FUN_1401b5720(void)

{
  undefined2 uVar1;
  undefined8 ****ppppuVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStackY_68 [32];
  undefined8 ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a040(local_30);
  iVar3 = 0;
  if (local_20 != 0) {
    lVar4 = 0;
    do {
      ppppuVar2 = local_30;
      if (7 < local_18) {
        ppppuVar2 = local_30[0];
      }
      uVar1 = FUN_1402551f0(*(undefined2 *)(lVar4 + (longlong)ppppuVar2));
      ppppuVar2 = local_30;
      if (7 < local_18) {
        ppppuVar2 = local_30[0];
      }
      iVar3 = iVar3 + 1;
      *(undefined2 *)(lVar4 + (longlong)ppppuVar2) = uVar1;
      lVar4 = lVar4 + 2;
    } while ((ulonglong)(longlong)iVar3 < local_20);
  }
  iVar3 = FUN_1401bbe80();
  if (iVar3 != 0) {
    iVar3 = FUN_1401b5860();
    if (iVar3 != -1) goto LAB_1401b57e3;
  }
  iVar3 = FUN_1401bbdd0();
  if (iVar3 != 0) {
    iVar3 = FUN_1401b5860();
    if (iVar3 != -1) goto LAB_1401b57e3;
  }
  iVar3 = -1;
LAB_1401b57e3:
  if (7 < local_18) {
    if (0xfff < local_18 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return iVar3;
}



/* 1401b5860  FUN_1401b5860  size=118 */

/* [analysis] engine; 118 bytes, 38 instrs, 3 branches; callers: 2, callees: 0 */

undefined4 FUN_1401b5860(undefined8 param_1,longlong param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = 0;
  iVar4 = (param_3 + -1) / 2;
  uVar6 = (ulonglong)iVar4;
  iVar1 = *(int *)(param_2 + uVar6 * 8);
  iVar3 = param_3 + -1;
  while( true ) {
    if (iVar1 == param_4) {
      return *(undefined4 *)(param_2 + 4 + (longlong)iVar4 * 8);
    }
    iVar2 = (int)uVar6;
    if (iVar1 <= param_4) {
      uVar5 = uVar6 & 0xffffffff;
      iVar2 = iVar3;
    }
    if (iVar2 - (int)uVar5 < 2) break;
    iVar4 = ((int)uVar5 + iVar2) / 2;
    uVar6 = (ulonglong)iVar4;
    iVar1 = *(int *)(param_2 + uVar6 * 8);
    iVar3 = iVar2;
  }
  return 0xffffffff;
}



/* 1401b58e0  FUN_1401b58e0  size=123 */

/* [analysis] engine; 123 bytes, 34 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1401b58e0(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 4);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x4c,*p_Var1,FUN_140024d40);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x4c + 8);
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x1c) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  FUN_1401b85a0(param_1);
  return;
}



/* 1401b5970  FUN_1401b5970  size=2803 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2803 bytes, 672 instrs, 85 branches; api: FUN_14014aa00; text: "Recursive
   link: body "%s" is a parent for itself "; callers: 1, callees: 18 */

void FUN_1401b5970(void)

{
  short *****pppppsVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  char cVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  longlong *plVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  short *****pppppsVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined1 *puVar20;
  ulonglong uVar21;
  longlong lVar22;
  int iVar23;
  longlong lVar24;
  int iVar25;
  longlong lVar26;
  bool bVar27;
  undefined4 uVar28;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined1 auStackY_128 [32];
  undefined1 (*local_f0) [16];
  undefined8 uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  undefined1 local_b0 [16];
  ulonglong local_a0;
  ulonglong uStack_98;
  short *****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  longlong local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_128;
  iVar23 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  uVar18 = 7;
  uStack_b8 = 7;
  local_d0 = (undefined1 (*) [16])0x0;
  iVar25 = 0;
  if (0 < DAT_1407fa4a0) {
    lVar26 = 0;
    do {
      lVar24 = DAT_1407fa4a8 + lVar26;
      *(undefined4 *)(lVar24 + 0x3808) = 0xffffffff;
      uVar8 = FUN_140435430(&local_70,lVar24);
      FUN_14001a040(&local_f0,uVar8);
      iVar15 = 0;
      if (local_e0 != 0) {
        lVar22 = 0;
        do {
          pauVar10 = (undefined1 (*) [16])&local_f0;
          if (7 < uStack_d8) {
            pauVar10 = local_f0;
          }
          uVar7 = FUN_1402551f0(*(undefined2 *)((longlong)*pauVar10 + lVar22));
          pauVar10 = (undefined1 (*) [16])&local_f0;
          if (7 < uStack_d8) {
            pauVar10 = local_f0;
          }
          *(undefined2 *)((longlong)*pauVar10 + lVar22) = uVar7;
          iVar15 = iVar15 + 1;
          lVar22 = lVar22 + 2;
        } while ((ulonglong)(longlong)iVar15 < local_e0);
      }
      if (7 < uVar18) {
        if ((0xfff < uVar18 * 2 + 2) &&
           (0x1f < (ulonglong)
                   ((longlong)local_d0 +
                   (-8 - (longlong)*(undefined1 (**) [16])((longlong)local_d0[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = local_f0;
      uStack_c8 = uStack_e8;
      local_c0 = local_e0;
      uStack_b8 = uStack_d8;
      local_e0 = 0;
      uStack_d8 = 7;
      local_f0 = (undefined1 (*) [16])((ulonglong)local_f0 & 0xffffffffffff0000);
      if (7 < uStack_58) {
        if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar15 = FUN_1401b5330(&DAT_140798e20,&local_d0);
      uVar17 = (ulonglong)iVar15;
      uVar18 = uStack_b8;
      if (iVar15 != -1) {
        lVar19 = uVar17 * 0x4c;
        lVar22 = DAT_140798e24;
        do {
          if ((*(int *)(lVar19 + 0x40 + lVar22) == 6) &&
             (*(int *)(lVar19 + 0x44 + lVar22) == iVar25)) {
            *(int *)(lVar24 + 0x3808) = (int)uVar17;
            break;
          }
          puVar9 = (undefined8 *)(lVar22 + 0x20 + lVar19);
          pauVar10 = (undefined1 (*) [16])&local_d0;
          if (7 < uVar18) {
            pauVar10 = local_d0;
          }
          uVar12 = *(ulonglong *)(lVar19 + 0x30 + lVar22);
          if (7 < (ulonglong)puVar9[3]) {
            puVar9 = (undefined8 *)*puVar9;
          }
          if (uVar12 == local_c0) {
            if (uVar12 == 0) {
              bVar27 = false;
            }
            else {
              iVar15 = FUN_14001eda0(puVar9,pauVar10);
              bVar27 = iVar15 != 0;
              lVar22 = DAT_140798e24;
              uVar18 = uStack_b8;
            }
          }
          else {
            bVar27 = true;
          }
          if (bVar27) break;
          uVar16 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar16;
          lVar19 = lVar19 + 0x4c;
        } while ((int)uVar16 < DAT_140798e20);
      }
      iVar25 = iVar25 + 1;
      lVar26 = lVar26 + 0x3810;
    } while (iVar25 < DAT_1407fa4a0);
  }
  iVar25 = 0;
  if (0 < DAT_1407fa4a0) {
    lVar26 = 0;
    do {
      lVar24 = DAT_1407fa4a8 + lVar26;
      *(undefined4 *)(lVar24 + 0x1d08) = 0xffffffff;
      uVar8 = FUN_140435430(&local_70,lVar24 + 0x37b8);
      FUN_14001a040(&local_f0,uVar8);
      iVar15 = 0;
      if (local_e0 != 0) {
        lVar22 = 0;
        do {
          pauVar10 = (undefined1 (*) [16])&local_f0;
          if (7 < uStack_d8) {
            pauVar10 = local_f0;
          }
          uVar7 = FUN_1402551f0(*(undefined2 *)((longlong)*pauVar10 + lVar22));
          pauVar10 = (undefined1 (*) [16])&local_f0;
          if (7 < uStack_d8) {
            pauVar10 = local_f0;
          }
          *(undefined2 *)((longlong)*pauVar10 + lVar22) = uVar7;
          iVar15 = iVar15 + 1;
          lVar22 = lVar22 + 2;
        } while ((ulonglong)(longlong)iVar15 < local_e0);
      }
      if (7 < uVar18) {
        if ((0xfff < uVar18 * 2 + 2) &&
           (0x1f < (ulonglong)
                   ((longlong)local_d0 +
                   (-8 - (longlong)*(undefined1 (**) [16])((longlong)local_d0[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = local_f0;
      uStack_c8 = uStack_e8;
      local_c0 = local_e0;
      uStack_b8 = uStack_d8;
      local_e0 = 0;
      uStack_d8 = 7;
      local_f0 = (undefined1 (*) [16])((ulonglong)local_f0 & 0xffffffffffff0000);
      if (7 < uStack_58) {
        if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar15 = FUN_1401b5330(&DAT_140798e20,&local_d0);
      if (iVar15 != -1) {
        iVar3 = *(int *)(lVar24 + 0x3808);
        if (*(int *)((longlong)iVar15 * 0x4c + 0x40 + DAT_140798e24) == 6) {
          if (iVar15 == iVar3) {
            FUN_1402542a0(&local_f0,lVar24);
            plVar11 = (longlong *)
                      (DAT_1407fa448 +
                      (ulonglong)*(ushort *)(lVar26 + 0x3800 + DAT_1407fa4a8) * 0x28);
            if (0xf < (ulonglong)plVar11[3]) {
              plVar11 = (longlong *)*plVar11;
            }
            FUN_14029ddb0(plVar11,*(undefined4 *)(lVar26 + 0x37fc + DAT_1407fa4a8));
            if (0xf < uStack_d8) {
              if ((0xfff < uStack_d8 + 1) &&
                 (0x1f < (ulonglong)
                         ((longlong)local_f0 +
                         (-8 - (longlong)*(undefined1 (**) [16])((longlong)local_f0[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            *(undefined4 *)((longlong)*(int *)(lVar24 + 0x3808) * 0x4c + 0x48 + DAT_140798e24) =
                 0xffffffff;
            *(undefined4 *)(lVar24 + 0x1d08) = 0xffffffff;
          }
          else {
            *(int *)((longlong)iVar3 * 0x4c + 0x48 + DAT_140798e24) = iVar15;
            *(int *)(lVar24 + 0x1d08) = iVar15;
          }
        }
        else {
          *(int *)((longlong)iVar3 * 0x4c + 0x48 + DAT_140798e24) = iVar15;
        }
      }
      iVar25 = iVar25 + 1;
      lVar26 = lVar26 + 0x3810;
      uVar18 = uStack_b8;
    } while (iVar25 < DAT_1407fa4a0);
  }
  uVar28 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 7;
  local_90 = (short *****)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  uVar17 = 7;
  uStack_d8 = 7;
  local_f0 = (undefined1 (*) [16])0x0;
  if (0 < DAT_1407fa4a0) {
    lVar26 = 0;
    do {
      uVar12 = 0;
      pppppsVar14 = (short *****)(DAT_1407fa4a8 + lVar26);
      if (&local_90 != (short ******)pppppsVar14) {
        pppppsVar1 = pppppsVar14 + 2;
        if ((short ****)0x7 < pppppsVar14[3]) {
          pppppsVar14 = (short *****)*pppppsVar14;
        }
        FUN_140018ff0(&local_90,pppppsVar14,*pppppsVar1);
      }
      pppppsVar14 = (short *****)&local_90;
      if (7 < uStack_78) {
        pppppsVar14 = local_90;
      }
      sVar2 = *(short *)pppppsVar14;
      uVar21 = uVar12;
      while ((sVar2 != 0 && (sVar2 != 0x2f))) {
        *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + uVar21 * 2) = sVar2;
        pppppsVar14 = (short *****)((longlong)pppppsVar14 + 2);
        uVar21 = uVar21 + 1;
        sVar2 = *(short *)pppppsVar14;
      }
      if (0x4fff < uVar21 * 2) {
                    /* WARNING: Subroutine does not return */
        FUN_1400ca998();
      }
      lVar24 = *(longlong *)ThreadLocalStoragePointer;
      *(undefined2 *)(lVar24 + 0x2a00 + uVar21 * 2) = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      lVar22 = -1;
      do {
        lVar22 = lVar22 + 1;
      } while (*(short *)(lVar24 + 0x2a00 + lVar22 * 2) != 0);
      FUN_14001f2d0(&local_70);
      FUN_14001a040(local_b0,&local_70);
      if (local_a0 != 0) {
        uVar21 = uVar12;
        do {
          puVar20 = local_b0;
          if (7 < uStack_98) {
            puVar20 = (undefined1 *)local_b0._0_8_;
          }
          uVar7 = FUN_1402551f0(*(undefined2 *)(puVar20 + uVar21));
          puVar20 = local_b0;
          if (7 < uStack_98) {
            puVar20 = (undefined1 *)local_b0._0_8_;
          }
          *(undefined2 *)(puVar20 + uVar21) = uVar7;
          uVar16 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar16;
          uVar21 = uVar21 + 2;
        } while ((ulonglong)(longlong)(int)uVar16 < local_a0);
      }
      if (7 < uVar18) {
        if ((0xfff < uVar18 * 2 + 2) &&
           (0x1f < (ulonglong)
                   ((longlong)local_d0 +
                   (-8 - (longlong)*(undefined1 (**) [16])((longlong)local_d0[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = local_b0._0_8_;
      uStack_c8 = local_b0._8_8_;
      local_c0 = local_a0;
      uStack_b8 = uStack_98;
      local_a0 = 0;
      uStack_98 = 7;
      auVar5._14_2_ = 0;
      auVar5._0_14_ = local_b0._2_14_;
      local_b0 = auVar5 << 0x10;
      if (7 < uStack_58) {
        if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar25 = FUN_1401b5330(&DAT_140798e20,&local_d0);
      uVar28 = extraout_XMM0_Da;
      if (iVar25 != -1) {
        uVar4 = *(undefined4 *)((longlong)iVar25 * 0x4c + 0x48 + DAT_140798e24);
        cVar6 = FUN_1404350c0(&local_90,&local_f0);
        uVar28 = extraout_XMM0_Da_00;
        uVar18 = local_e0;
        uVar17 = uStack_d8;
        while( true ) {
          local_e0 = uVar18;
          uStack_d8 = uVar17;
          if (cVar6 == '\0') break;
          local_b0 = ZEXT816(0);
          pauVar10 = (undefined1 (*) [16])&local_f0;
          if (7 < uVar17) {
            pauVar10 = local_f0;
          }
          if (0x7ffffffffffffffe < uVar18) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          if (uVar18 < 8) {
            local_a0 = uVar18;
            uVar17 = 7;
            uStack_98 = 7;
            local_b0 = *pauVar10;
            puVar20 = local_b0._0_8_;
            uVar28 = local_b0._0_4_;
            uVar29 = local_b0._4_4_;
            uVar30 = local_b0._8_4_;
            uVar31 = local_b0._12_4_;
          }
          else {
            uVar17 = uVar18 | 7;
            if (uVar17 < 0x7fffffffffffffff) {
              if (uVar17 < 10) {
                uVar17 = 10;
              }
              uVar12 = uVar17 + 1;
              if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
            else {
              uVar17 = 0x7ffffffffffffffe;
              uVar12 = 0x7fffffffffffffff;
            }
            puVar20 = (undefined1 *)FUN_14001ae20(uVar12 * 2);
            local_b0._0_8_ = puVar20;
            local_a0 = uVar18;
            uStack_98 = uVar17;
            FUN_1405f3b80(puVar20,pauVar10);
            uVar28 = local_b0._0_4_;
            uVar29 = local_b0._4_4_;
            uVar30 = local_b0._8_4_;
            uVar31 = local_b0._12_4_;
          }
          iVar25 = 0;
          if (uVar18 != 0) {
            lVar24 = 0;
            while( true ) {
              puVar13 = local_b0;
              if (7 < uVar17) {
                puVar13 = puVar20;
              }
              uVar7 = FUN_1402551f0(*(undefined2 *)(puVar13 + lVar24));
              puVar13 = local_b0;
              if (7 < uVar17) {
                puVar13 = puVar20;
              }
              *(undefined2 *)(puVar13 + lVar24) = uVar7;
              iVar25 = iVar25 + 1;
              lVar24 = lVar24 + 2;
              if (local_a0 <= (ulonglong)(longlong)iVar25) break;
              uVar17 = uStack_98;
              puVar20 = (undefined1 *)local_b0._0_8_;
            }
            uVar28 = local_b0._0_4_;
            uVar29 = local_b0._4_4_;
            uVar30 = local_b0._8_4_;
            uVar31 = local_b0._12_4_;
          }
          if (7 < uStack_b8) {
            if ((0xfff < uStack_b8 * 2 + 2) &&
               (0x1f < (ulonglong)
                       ((longlong)local_d0 +
                       (-8 - (longlong)*(undefined1 (**) [16])((longlong)local_d0[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_d0 = (undefined1 (*) [16])CONCAT44(uVar29,uVar28);
          uStack_c8._4_4_ = uVar31;
          uStack_c8._0_4_ = uVar30;
          local_c0 = local_a0;
          uStack_b8 = uStack_98;
          iVar25 = FUN_1401b5330(&DAT_140798e20,&local_d0);
          if (iVar25 != -1) {
            *(undefined4 *)((longlong)iVar25 * 0x4c + 0x48 + DAT_140798e24) = uVar4;
          }
          cVar6 = FUN_1404350c0(&local_90,&local_f0);
          uVar28 = extraout_XMM0_Da_01;
          uVar18 = local_e0;
          uVar17 = uStack_d8;
        }
      }
      iVar23 = iVar23 + 1;
      lVar26 = lVar26 + 0x3810;
      uVar18 = uStack_b8;
    } while (iVar23 < DAT_1407fa4a0);
  }
  iVar23 = 0;
  if (0 < DAT_1407fa4a0) {
    do {
      uVar28 = FUN_1401b6480(uVar28,iVar23);
      iVar23 = iVar23 + 1;
    } while (iVar23 < DAT_1407fa4a0);
  }
  if (7 < uVar17) {
    if ((0xfff < uVar17 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - *(longlong *)(local_f0[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_78) {
    if ((0xfff < uStack_78 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  uStack_78 = 7;
  local_90 = (short *****)((ulonglong)local_90 & 0xffffffffffff0000);
  if (7 < uVar18) {
    if ((0xfff < uVar18 * 2 + 2) &&
       (0x1f < (ulonglong)
               ((longlong)local_d0 +
               (-8 - (longlong)*(undefined1 (**) [16])((longlong)local_d0[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401b6480  FUN_1401b6480  size=599 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 599 bytes, 137 instrs, 24 branches; api: FUN_14014aa00; text: "Body "%s" has
   unknown or no parent star "; callers: 2, callees: 5 */

void FUN_1401b6480(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  lVar6 = (longlong)param_2 * 0x3810 + DAT_1407fa4a8;
  iVar2 = *(int *)(lVar6 + 0x3808);
  lVar3 = (longlong)iVar2;
  if (iVar2 == -1) {
    return;
  }
  if (*(int *)(lVar6 + 0x37f8) != -1) {
    return;
  }
  if ((iVar2 < 0) || (DAT_140798e20 <= iVar2)) {
    *(undefined4 *)(lVar6 + 0x37f8) = 0xffffffff;
  }
  else {
    lVar5 = lVar3 * 0x4c;
    iVar2 = *(int *)(lVar5 + 0x48 + DAT_140798e24);
    while (*(int *)(lVar5 + 0x40 + DAT_140798e24) != 5) {
      param_1 = (longlong)(int)lVar3;
      iVar1 = *(int *)(param_1 * 0x4c + 0x48 + DAT_140798e24);
      lVar3 = (longlong)iVar1;
      if (iVar1 == -1) {
        iVar2 = -1;
        break;
      }
      if (*(int *)(lVar3 * 0x4c + 0x48 + DAT_140798e24) == iVar2) break;
      iVar2 = iVar1;
      lVar5 = lVar3 * 0x4c;
    }
    *(int *)(lVar6 + 0x37f8) = iVar2;
    if (iVar2 != -1) {
      iVar2 = *(int *)((longlong)iVar2 * 0x4c + 0x44 + DAT_140798e24);
      goto LAB_1401b6559;
    }
  }
  iVar2 = FUN_1401b55e0(param_1,lVar6 + 0x37b8);
LAB_1401b6559:
  *(int *)(lVar6 + 0x37f8) = iVar2;
  if (iVar2 == -1) {
    lVar3 = (longlong)*(int *)((longlong)*(int *)(lVar6 + 0x3808) * 0x4c + 0x48 + DAT_140798e24) *
            0x4c;
    if (*(int *)(lVar3 + 0x40 + DAT_140798e24) == 6) {
      FUN_1401b6480(&DAT_140798e20,*(undefined4 *)(lVar3 + 0x44 + DAT_140798e24));
      iVar2 = FUN_1401b55e0();
      *(int *)(lVar6 + 0x37f8) = iVar2;
      if (iVar2 != -1) {
        return;
      }
    }
    if (DAT_140807ba0 != 0) {
      if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
        iVar2 = *(int *)(DAT_1407fa448 + 0x20 + (ulonglong)*(ushort *)(lVar6 + 0x3800) * 0x28);
        if (DAT_140807ba0 < iVar2) {
          iVar2 = DAT_140807ba0;
        }
        if (iVar2 < 1) {
          return;
        }
      }
      else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 != 4)) {
        return;
      }
      FUN_1402542a0(local_30,lVar6);
      lVar3 = (longlong)param_2 * 0x3810;
      plVar4 = (longlong *)
               (DAT_1407fa448 + (ulonglong)*(ushort *)(lVar3 + 0x3800 + DAT_1407fa4a8) * 0x28);
      if (0xf < (ulonglong)plVar4[3]) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_14029ddb0(plVar4,*(undefined4 *)(lVar3 + 0x37fc + DAT_1407fa4a8));
      if (0xf < local_18) {
        if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 1401b66e0  FUN_1401b66e0  size=1822 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1822 bytes, 413 instrs, 52 branches; text: "BUILDING DATABASE" " BUILDING
   DATABASE " "seDatabase::Build(): Empty subname found: "%s" " "seDatabase::Build(): %i planet
   names loaded, %i expected " "seDatabase::Build(): %i star names loaded, %i expected "
   "seDatabase::Build(): %i cluster names loaded, %i expected "; callers: 1, callees: 11 */

undefined8 FUN_1401b66e0(ulonglong *param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  uint uVar11;
  ulonglong *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  int iVar19;
  undefined8 *puVar20;
  longlong lVar21;
  ulonglong *local_res8;
  ulonglong **ppuVar22;
  undefined1 uVar23;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    local_res8 = param_1;
    FUN_1405e36a0(&DAT_141a088b0,L"BUILDING DATABASE");
    FUN_14029dac0("\nBUILDING DATABASE\n");
    DAT_140798e20 =
         DAT_140798ea8 + _DAT_140798eac + DAT_140798ea4 + DAT_140798ea0 + DAT_140798e9c +
         DAT_140798e98;
    if (0 < DAT_140798e20) {
      uVar18 = (ulonglong)DAT_140798e20;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar18;
      uVar6 = SUB168(ZEXT816(0x4c) * auVar2,0);
      if (SUB168(ZEXT816(0x4c) * auVar2,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      lVar7 = uVar6 + 8;
      if (0xfffffffffffffff7 < uVar6) {
        lVar7 = -1;
      }
      local_res8 = (ulonglong *)FUN_1400ca748(lVar7,&PTR_14062d8a0);
      if (local_res8 == (ulonglong *)0x0) {
        puVar12 = (ulonglong *)0x0;
      }
      else {
        *local_res8 = uVar18;
        puVar12 = local_res8 + 1;
        _eh_vector_constructor_iterator_
                  (puVar12,0x4c,uVar18,(_func_void_void_ptr *)&LAB_14002a030,FUN_140024d40);
      }
      DAT_140798e24 = puVar12;
      if (puVar12 != (ulonglong *)0x0) {
        uVar6 = 0;
        local_res8 = (ulonglong *)((ulonglong)local_res8 & 0xffffffff00000000);
        DAT_140798e2c = 0;
        DAT_140798e38 = 0;
        iVar13 = 0;
        if (0 < DAT_1407fa4a0) {
          do {
            uVar23 = 1;
            ppuVar22 = &local_res8;
            cVar5 = FUN_1401b6e10();
            if (cVar5 != '\0') {
              puVar9 = (undefined8 *)(DAT_1407fa4a8 + uVar6);
              puVar20 = puVar9;
              if (7 < (ulonglong)puVar9[3]) {
                puVar20 = (undefined8 *)*puVar9;
              }
              plVar10 = (longlong *)(DAT_1407fa448 + (ulonglong)*(ushort *)(puVar9 + 0x700) * 0x28);
              if (0xf < (ulonglong)plVar10[3]) {
                plVar10 = (longlong *)*plVar10;
              }
              FUN_14029d9b0(plVar10,*(undefined4 *)((longlong)puVar9 + 0x37fc),
                            "seDatabase::Build(): Empty subname found: \"%s\"\n",puVar20,ppuVar22,
                            uVar23);
            }
            iVar13 = iVar13 + 1;
            uVar6 = uVar6 + 0x3810;
          } while (iVar13 < DAT_1407fa4a0);
          uVar6 = (ulonglong)local_res8 & 0xffffffff;
        }
        iVar19 = (int)uVar6;
        iVar14 = 0;
        iVar13 = iVar19;
        if (0 < DAT_1419b2f60) {
          lVar7 = 0;
          do {
            uVar1 = *(uint *)(lVar7 + 0x3c + DAT_1419b2f78);
            if ((uVar1 >> 0x18 & 1) == 0) {
              iVar13 = *(int *)(lVar7 + 0x40 + DAT_1419b2f78);
              if (0 < iVar13) {
                DAT_140798e2c = DAT_140798e2c + 1;
              }
              if ((uVar1 & 0xffffff) == 0) {
                if (iVar13 < 1) goto LAB_1401b68fa;
                uVar23 = 0;
              }
              else {
                DAT_140798e38 = DAT_140798e38 + 1;
                uVar23 = 0;
              }
            }
            else {
LAB_1401b68fa:
              uVar23 = 1;
            }
            ppuVar22 = &local_res8;
            cVar5 = FUN_1401b6e10();
            if (cVar5 != '\0') {
              plVar10 = (longlong *)
                        (DAT_1419b2f08 + (ulonglong)*(ushort *)(lVar7 + 0x4c + DAT_1419b2f78) * 0x28
                        );
              if (0xf < (ulonglong)plVar10[3]) {
                plVar10 = (longlong *)*plVar10;
              }
              FUN_14029d9b0(plVar10,*(undefined4 *)(lVar7 + 0x4e + DAT_1419b2f78),
                            "seDatabase::Build(): Empty subname found: \"%s\"\n",
                            *(undefined8 *)(lVar7 + 0x52 + DAT_1419b2f78),ppuVar22,uVar23);
            }
            iVar14 = iVar14 + 1;
            lVar7 = lVar7 + 0x5a;
          } while (iVar14 < DAT_1419b2f60);
          iVar13 = (int)local_res8;
        }
        iVar15 = 0;
        iVar14 = iVar13;
        if (0 < DAT_1407fad48) {
          lVar7 = 0;
          do {
            uVar23 = 1;
            ppuVar22 = &local_res8;
            cVar5 = FUN_1401b6e10();
            if (cVar5 != '\0') {
              plVar10 = (longlong *)
                        (DAT_1407facf0 + (ulonglong)*(ushort *)(lVar7 + 0x98 + DAT_1407fad50) * 0x28
                        );
              if (0xf < (ulonglong)plVar10[3]) {
                plVar10 = (longlong *)*plVar10;
              }
              FUN_14029d9b0(plVar10,*(undefined4 *)(lVar7 + 0x94 + DAT_1407fad50),
                            "seDatabase::Build(): Empty subname found: \"%s\"\n",
                            *(undefined8 *)(lVar7 + DAT_1407fad50),ppuVar22,uVar23);
            }
            iVar15 = iVar15 + 1;
            lVar7 = lVar7 + 0x9c;
          } while (iVar15 < DAT_1407fad48);
          iVar14 = (int)local_res8;
        }
        iVar16 = 0;
        iVar15 = iVar14;
        if (0 < DAT_140762918) {
          lVar7 = 0;
          do {
            uVar23 = 1;
            ppuVar22 = &local_res8;
            cVar5 = FUN_1401b6e10();
            if (cVar5 != '\0') {
              plVar10 = (longlong *)
                        (DAT_1407628c0 + (ulonglong)*(ushort *)(lVar7 + 0x98 + DAT_140762920) * 0x28
                        );
              if (0xf < (ulonglong)plVar10[3]) {
                plVar10 = (longlong *)*plVar10;
              }
              FUN_14029d9b0(plVar10,*(undefined4 *)(lVar7 + 0x94 + DAT_140762920),
                            "seDatabase::Build(): Empty subname found: \"%s\"\n",
                            *(undefined8 *)(lVar7 + DAT_140762920),ppuVar22,uVar23);
            }
            iVar16 = iVar16 + 1;
            lVar7 = lVar7 + 0xa0;
          } while (iVar16 < DAT_140762918);
          iVar15 = (int)local_res8;
        }
        iVar17 = 0;
        iVar16 = iVar15;
        if (0 < DAT_140829798) {
          lVar7 = 0;
          do {
            uVar23 = 1;
            ppuVar22 = &local_res8;
            cVar5 = FUN_1401b6e10();
            if (cVar5 != '\0') {
              plVar10 = (longlong *)
                        (DAT_140829740 + (ulonglong)*(ushort *)(lVar7 + 0xc + DAT_1408297a8) * 0x28)
              ;
              if (0xf < (ulonglong)plVar10[3]) {
                plVar10 = (longlong *)*plVar10;
              }
              FUN_14029d9b0(plVar10,*(undefined4 *)(lVar7 + 0x10 + DAT_1408297a8),
                            "seDatabase::Build(): Empty subname found: \"%s\"\n",
                            *(undefined8 *)(lVar7 + DAT_1408297a8),ppuVar22,uVar23);
            }
            iVar17 = iVar17 + 1;
            lVar7 = lVar7 + 0xb0;
          } while (iVar17 < DAT_140829798);
          iVar16 = (int)local_res8;
        }
        if (iVar19 != DAT_140798e98) {
          FUN_14029dfe0("seDatabase::Build(): %i planet names loaded, %i expected\n",uVar6);
        }
        if (iVar13 - iVar19 != DAT_140798e9c) {
          FUN_14029dfe0("seDatabase::Build(): %i star names loaded, %i expected\n",iVar13 - iVar19);
        }
        if (iVar14 - iVar13 != DAT_140798ea0) {
          FUN_14029dfe0("seDatabase::Build(): %i cluster names loaded, %i expected\n",
                        iVar14 - iVar13);
        }
        if (iVar15 - iVar14 != DAT_140798ea4) {
          FUN_14029dfe0("seDatabase::Build(): %i nebula names loaded, %i expected\n",iVar15 - iVar14
                       );
        }
        if (iVar16 - iVar15 != DAT_140798ea8) {
          FUN_14029dfe0("seDatabase::Build(): %i galaxy names loaded, %i expected\n",iVar16 - iVar15
                       );
        }
        FUN_1405e36a0(&DAT_141a088b0,L"BUILDING DATABASE:  Sorting");
        FUN_1401ba420();
        FUN_1405e36a0(&DAT_141a088b0,L"BUILDING DATABASE:  Building star catalog index");
        if (0 < DAT_140798e2c) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = (longlong)DAT_140798e2c;
          uVar8 = SUB168(ZEXT816(8) * auVar3,0);
          if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
            uVar8 = 0xffffffffffffffff;
          }
          lVar7 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
          DAT_140798e30 = lVar7;
          if (lVar7 == 0) {
            FUN_14029dca0("BiuldDatabase(): Can\'t allocate memory for HDindex[]\n");
          }
          else {
            iVar19 = 0;
            DAT_140798e2c = 0;
            iVar13 = 0;
            if (0 < DAT_1419b2f60) {
              lVar21 = 0;
              iVar14 = DAT_1419b2f60;
              do {
                if (((*(uint *)(lVar21 + 0x3c + DAT_1419b2f78) & 0x1000000) == 0) &&
                   (iVar15 = *(int *)(lVar21 + 0x40 + DAT_1419b2f78), 0 < iVar15)) {
                  *(int *)(lVar7 + (longlong)iVar19 * 8) = iVar15;
                  *(int *)(DAT_140798e30 + 4 + (longlong)DAT_140798e2c * 8) = iVar13;
                  iVar19 = DAT_140798e2c + 1;
                  lVar7 = DAT_140798e30;
                  iVar14 = DAT_1419b2f60;
                  DAT_140798e2c = iVar19;
                }
                iVar13 = iVar13 + 1;
                lVar21 = lVar21 + 0x5a;
              } while (iVar13 < iVar14);
            }
            FUN_1401b9b30();
          }
        }
        if (0 < DAT_140798e38) {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = (longlong)DAT_140798e38;
          uVar8 = SUB168(ZEXT816(8) * auVar4,0);
          if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
            uVar8 = 0xffffffffffffffff;
          }
          lVar7 = FUN_1400ca748(uVar8);
          DAT_140798e3c = lVar7;
          if (lVar7 == 0) {
            FUN_14029dca0("BiuldDatabase(): Can\'t allocate memory for HIPindex[]\n");
          }
          else {
            iVar19 = 0;
            DAT_140798e38 = 0;
            iVar13 = 0;
            if (0 < DAT_1419b2f60) {
              lVar21 = 0;
              iVar14 = DAT_1419b2f60;
              do {
                uVar1 = *(uint *)(lVar21 + 0x3c + DAT_1419b2f78);
                uVar11 = 0;
                if ((uVar1 >> 0x18 & 1) == 0) {
                  uVar11 = uVar1 & 0xffffff;
                }
                if (uVar11 != 0) {
                  *(uint *)(lVar7 + (longlong)iVar19 * 8) = uVar11;
                  *(int *)(DAT_140798e3c + 4 + (longlong)DAT_140798e38 * 8) = iVar13;
                  iVar19 = DAT_140798e38 + 1;
                  lVar7 = DAT_140798e3c;
                  iVar14 = DAT_1419b2f60;
                  DAT_140798e38 = iVar19;
                }
                iVar13 = iVar13 + 1;
                lVar21 = lVar21 + 0x5a;
              } while (iVar13 < iVar14);
            }
            FUN_1401b9b30();
          }
        }
        FUN_1405e36a0(&DAT_141a088b0,L"BUILDING DATABASE: Loading local database");
        FUN_1401b95a0();
        FUN_14029dac0("DONE\n");
        return 1;
      }
      FUN_14029dca0("seDatabase::Biuld(): Can\'t allocate memory for database\nDONE\n");
    }
  }
  return 0;
}



/* 1401b6e10  FUN_1401b6e10  size=1038 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1038 bytes, 257 instrs, 27 branches; api: FUN_14014aa00; callers: 5, callees:
   10 */

undefined1
FUN_1401b6e10(undefined8 param_1,short *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
             undefined1 param_6)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined8 ****ppppuVar5;
  undefined1 (**ppauVar6) [16];
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined1 (*pauVar9) [16];
  ulonglong uVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  longlong lVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 auStackY_d8 [32];
  undefined1 local_a0 [16];
  ulonglong local_90;
  ulonglong uStack_88;
  undefined1 (*local_80) [16];
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 ****local_60;
  undefined8 uStack_58;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  if (*param_2 != 0) {
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 7;
    local_80 = (undefined1 (*) [16])0x0;
    local_60 = (undefined8 ****)0x0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (param_2[lVar13] != 0);
    FUN_14001f2d0(&local_60);
    ppppuVar5 = &local_60;
    if (7 < uStack_48) {
      ppppuVar5 = local_60;
    }
    param_6 = *(short *)((longlong)ppppuVar5 + local_50 * 2 + -2) == 0x2f;
    while (cVar3 = FUN_140434ea0(&local_60,&local_80), cVar3 != '\0') {
      if (local_70 == 0) {
        param_6 = true;
      }
      ppauVar6 = (undefined1 (**) [16])((longlong)*param_5 * 0x4c + DAT_140798e24);
      if (ppauVar6 != &local_80) {
        pauVar9 = (undefined1 (*) [16])&local_80;
        if (7 < local_68) {
          pauVar9 = local_80;
        }
        FUN_140018ff0(ppauVar6,pauVar9,local_70);
      }
      uVar2 = local_70;
      local_a0 = ZEXT816(0);
      pauVar9 = (undefined1 (*) [16])&local_80;
      if (7 < local_68) {
        pauVar9 = local_80;
      }
      if (0x7ffffffffffffffe < local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (local_70 < 8) {
        local_90 = local_70;
        uVar10 = 7;
        uStack_88 = 7;
        local_a0 = *pauVar9;
        puVar12 = local_a0._0_8_;
        uVar15 = local_a0._0_4_;
        uVar16 = local_a0._4_4_;
        uVar17 = local_a0._8_4_;
        uVar18 = local_a0._12_4_;
      }
      else {
        uVar10 = local_70 | 7;
        if (uVar10 < 0x7fffffffffffffff) {
          if (uVar10 < 10) {
            uVar10 = 10;
          }
          uVar7 = uVar10 + 1;
          if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar10 = 0x7ffffffffffffffe;
          uVar7 = 0x7fffffffffffffff;
        }
        puVar12 = (undefined1 *)FUN_14001ae20(uVar7 * 2);
        local_a0._0_8_ = puVar12;
        local_90 = uVar2;
        uStack_88 = uVar10;
        FUN_1405f3b80(puVar12,pauVar9);
        uVar15 = local_a0._0_4_;
        uVar16 = local_a0._4_4_;
        uVar17 = local_a0._8_4_;
        uVar18 = local_a0._12_4_;
      }
      iVar14 = 0;
      if (uVar2 != 0) {
        lVar13 = 0;
        do {
          puVar8 = local_a0;
          if (7 < uVar10) {
            puVar8 = puVar12;
          }
          uVar4 = FUN_1402551f0(*(undefined2 *)(puVar8 + lVar13));
          puVar8 = local_a0;
          if (7 < uVar10) {
            puVar8 = puVar12;
          }
          *(undefined2 *)(puVar8 + lVar13) = uVar4;
          iVar14 = iVar14 + 1;
          lVar13 = lVar13 + 2;
          puVar12 = (undefined1 *)local_a0._0_8_;
          uVar10 = uStack_88;
        } while ((ulonglong)(longlong)iVar14 < local_90);
        uVar15 = local_a0._0_4_;
        uVar16 = local_a0._4_4_;
        uVar17 = local_a0._8_4_;
        uVar18 = local_a0._12_4_;
      }
      plVar11 = (longlong *)(DAT_140798e24 + 0x20 + (longlong)*param_5 * 0x4c);
      if (plVar11 != (longlong *)local_a0) {
        if (7 < (ulonglong)plVar11[3]) {
          if ((0xfff < plVar11[3] * 2 + 2U) &&
             (0x1f < (*plVar11 - *(longlong *)(*plVar11 + -8)) - 8U)) goto LAB_1401b71ed;
          thunk_FUN_14014aa00();
        }
        *(undefined4 *)plVar11 = uVar15;
        *(undefined4 *)((longlong)plVar11 + 4) = uVar16;
        *(undefined4 *)(plVar11 + 1) = uVar17;
        *(undefined4 *)((longlong)plVar11 + 0xc) = uVar18;
        plVar11[2] = local_90;
        plVar11[3] = uStack_88;
        uVar10 = 7;
        auVar1._14_2_ = 0;
        auVar1._0_14_ = local_a0._2_14_;
        local_a0 = auVar1 << 0x10;
        puVar12 = (undefined1 *)local_a0._0_8_;
      }
      if (7 < uVar10) {
        puVar8 = puVar12;
        if ((0xfff < uVar10 * 2 + 2) &&
           (puVar8 = *(undefined1 **)(puVar12 + -8),
           (undefined1 *)0x1f < puVar12 + (-8 - (longlong)puVar8))) {
LAB_1401b71ed:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(puVar8);
      }
      *(undefined4 *)((longlong)*param_5 * 0x4c + 0x40 + DAT_140798e24) = param_4;
      *(undefined4 *)((longlong)*param_5 * 0x4c + 0x44 + DAT_140798e24) = param_3;
      *param_5 = *param_5 + 1;
    }
    if (7 < uStack_48) {
      if ((0xfff < uStack_48 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_50 = 0;
    uStack_48 = 7;
    local_60 = (undefined8 ****)((ulonglong)local_60 & 0xffffffffffff0000);
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - *(longlong *)(local_80[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_6;
}



/* 1401b7230  FUN_1401b7230  size=1199 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1199 bytes, 302 instrs, 51 branches; api: FUN_14014aa00; text: "Exporting the
   local database to "%s" " "seDatabase::ExportLocalDatabase" "%d objects exported "; callers: 1,
   callees: 7 */

undefined8
FUN_1401b7230(undefined8 param_1,undefined8 *param_2,char param_3,char param_4,char param_5,
             char param_6,int param_7,int *param_8)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_a8 [32];
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  ulonglong uStack_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  *param_8 = 0;
  if (param_6 == '\0') {
    if (((param_3 == '\0') && (param_4 == '\0')) && (param_5 == '\0')) {
      return 1;
    }
  }
  else if ((param_7 < 0) || (DAT_140798e4c <= param_7)) {
    return 2;
  }
  puVar4 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar4 = (undefined8 *)*param_2;
  }
  FUN_14029dec0("Exporting the local database to \"%s\"\n",puVar4);
  lStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = 0;
  if (param_6 == '\0') {
    iVar7 = 0;
    if (param_3 == '\0') {
      if (0 < DAT_140798e4c) {
        lVar6 = 0;
        do {
          lVar8 = DAT_140798e50 + lVar6;
          if (*(int *)(lVar8 + 0x114) == 0) {
            if (param_4 != '\0') {
              puVar4 = (undefined8 *)FUN_1401bbfc0(lVar8,local_58);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_78,puVar4);
              if (0xf < local_40) {
                if ((0xfff < local_40 + 1) &&
                   (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
LAB_1401b75bd:
                thunk_FUN_14014aa00();
              }
LAB_1401b75c2:
              *param_8 = *param_8 + 1;
            }
          }
          else if (param_5 != '\0') {
            puVar4 = (undefined8 *)FUN_1401bbfc0(lVar8,local_58);
            if (0xf < (ulonglong)puVar4[3]) {
              puVar4 = (undefined8 *)*puVar4;
            }
            FUN_14001a5f0(&local_78,puVar4);
            if (0xf < local_40) {
              if ((0xfff < local_40 + 1) &&
                 (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              goto LAB_1401b75bd;
            }
            goto LAB_1401b75c2;
          }
          iVar7 = iVar7 + 1;
          lVar6 = lVar6 + 0x118;
        } while (iVar7 < DAT_140798e4c);
      }
    }
    else if (0 < DAT_140798e4c) {
      lVar6 = 0;
      do {
        lVar8 = DAT_140798e50 + lVar6;
        plVar3 = (longlong *)(lVar8 + 0xe0);
        puVar4 = &DAT_1410ae8c0;
        if (7 < DAT_1410ae8d8) {
          puVar4 = DAT_1410ae8c0;
        }
        if (7 < *(ulonglong *)(lVar8 + 0xf8)) {
          plVar3 = (longlong *)*plVar3;
        }
        if ((*(longlong *)(lVar8 + 0xf0) == DAT_1410ae8d0) &&
           ((*(longlong *)(lVar8 + 0xf0) == 0 || (iVar2 = FUN_14001eda0(plVar3,puVar4), iVar2 == 0))
           )) {
          puVar4 = (undefined8 *)FUN_1401bbfc0(lVar8,local_58);
          if (0xf < (ulonglong)puVar4[3]) {
            puVar4 = (undefined8 *)*puVar4;
          }
          FUN_14001a5f0(&local_78,puVar4);
          if (0xf < local_40) {
            if ((0xfff < local_40 + 1) &&
               (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *param_8 = *param_8 + 1;
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 0x118;
      } while (iVar7 < DAT_140798e4c);
    }
  }
  else {
    plVar3 = (longlong *)FUN_1401bbfc0((longlong)param_7 * 0x118 + DAT_140798e50,local_58);
    if (&local_78 != plVar3) {
      if (0xf < uStack_60) {
        if ((0xfff < uStack_60 + 1) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U))
        goto LAB_1401b7699;
        thunk_FUN_14014aa00();
      }
      local_78 = *plVar3;
      lStack_70 = plVar3[1];
      local_68 = plVar3[2];
      uStack_60 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
    }
    if (0xf < local_40) {
      if ((0xfff < local_40 + 1) && (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
LAB_1401b7699:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *param_8 = 1;
  }
  cVar1 = FUN_140298870(param_2,&local_78);
  if (cVar1 == '\0') {
    uVar5 = 3;
  }
  else {
    FUN_14029dec0("%d objects exported\n",*param_8);
    if (*param_8 == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
  }
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar5;
}



/* 1401b76f0  FUN_1401b76f0  size=1995 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1995 bytes, 420 instrs, 49 branches; api: FUN_14014aa00; text: "Importing the
   local database from "%s" " "RObject" "Overwriting duplicate object: "%s" (parent "%s") "
   "Skipping duplicate object: "%s" (parent "%s") " "PObject" "%d objects imported "; callers: 1,
   callees: 17 */

undefined4
FUN_1401b76f0(undefined8 param_1,undefined8 *param_2,char param_3,char param_4,char param_5,
             char param_6,int *param_7,int *param_8)

{
  char cVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  undefined8 *puVar4;
  undefined8 ****ppppuVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined1 auStackY_5e8 [32];
  undefined1 local_5b8 [32];
  undefined1 local_598 [32];
  undefined8 ****local_578 [3];
  ulonglong local_560;
  undefined1 local_558 [32];
  undefined8 ****local_538 [3];
  ulonglong local_520;
  undefined1 local_518 [32];
  undefined1 local_4f8 [32];
  undefined8 ****local_4d8 [2];
  longlong local_4c8;
  ulonglong local_4c0;
  undefined4 local_4a8;
  undefined4 local_4a4;
  longlong local_498;
  longlong lStack_490;
  longlong local_488;
  undefined4 local_480;
  ulonglong local_450;
  undefined4 local_444;
  undefined4 local_344;
  undefined4 local_244;
  undefined1 local_144;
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
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_5e8;
  *param_7 = 0;
  *param_8 = 0;
  if (((param_3 == '\0') && (param_4 == '\0')) && (param_5 == '\0')) {
    uVar6 = 1;
  }
  else {
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    FUN_14029dec0("Importing the local database from \"%s\"\n",puVar4);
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
    cVar1 = FUN_1402c7c70(&local_498,param_2,0);
    if (cVar1 == '\0') {
      uVar6 = 3;
    }
    else {
      FUN_140029f30(local_5b8);
      local_450 = 0;
      local_444 = 0xffffffff;
      local_344 = 0;
      local_244 = local_480;
      local_144 = 1;
      cVar1 = FUN_1402c82d0(&local_498,"RObject",0);
      while (cVar1 != '\0') {
        FUN_1401bcc80(local_5b8,&local_498);
        local_4a4 = 0;
        local_4a8 = DAT_140798e84;
        if (param_3 == '\0') {
LAB_1401b78e3:
          if (param_4 != '\0') goto LAB_1401b78ec;
        }
        else {
          puVar4 = &DAT_1410ae8c0;
          if (7 < DAT_1410ae8d8) {
            puVar4 = DAT_1410ae8c0;
          }
          ppppuVar3 = local_4d8;
          if (7 < local_4c0) {
            ppppuVar3 = local_4d8[0];
          }
          if ((local_4c8 != DAT_1410ae8d0) ||
             ((local_4c8 != 0 && (iVar2 = FUN_14001eda0(ppppuVar3,puVar4), iVar2 != 0))))
          goto LAB_1401b78e3;
LAB_1401b78ec:
          iVar2 = FUN_1401b3910(&DAT_140798e20,local_578,local_538);
          if (iVar2 == -1) {
            if (DAT_140798e58 == DAT_140798e60) {
              FUN_140029a80(&DAT_140798e50,DAT_140798e58,local_5b8);
            }
            else {
              FUN_140029e00(DAT_140798e58,local_5b8);
              DAT_140798e58 = DAT_140798e58 + 0x118;
            }
            _DAT_140798e44 = _DAT_140798e44 + 1;
            DAT_140798e4c = DAT_140798e4c + 1;
          }
          else {
            if (param_6 == '\0') {
              ppppuVar3 = local_538;
              if (7 < local_520) {
                ppppuVar3 = local_538[0];
              }
              ppppuVar5 = local_578;
              if (7 < local_560) {
                ppppuVar5 = local_578[0];
              }
              FUN_14029dec0("Skipping duplicate object: \"%s\" (parent \"%s\")\n",ppppuVar5,
                            ppppuVar3);
              goto LAB_1401b79c5;
            }
            ppppuVar3 = local_538;
            if (7 < local_520) {
              ppppuVar3 = local_538[0];
            }
            ppppuVar5 = local_578;
            if (7 < local_560) {
              ppppuVar5 = local_578[0];
            }
            FUN_14029dec0("Overwriting duplicate object: \"%s\" (parent \"%s\")\n",ppppuVar5,
                          ppppuVar3);
            FUN_140029860((longlong)iVar2 * 0x118 + DAT_140798e50,local_5b8);
            *param_8 = *param_8 + 1;
          }
          *param_7 = *param_7 + 1;
        }
LAB_1401b79c5:
        cVar1 = FUN_1402c82d0(&local_498,"RObject",0);
      }
      local_450 = 0;
      local_444 = 0xffffffff;
      local_344 = 0;
      local_144 = 1;
      cVar1 = FUN_1402c82d0(&local_498,"PObject",0);
      while (cVar1 != '\0') {
        FUN_1401bcc80(local_5b8,&local_498);
        local_4a4 = 1;
        local_4a8 = DAT_140798e80;
        if (param_3 == '\0') {
LAB_1401b7a93:
          if (param_5 != '\0') goto LAB_1401b7a9c;
        }
        else {
          puVar4 = &DAT_1410ae8c0;
          if (7 < DAT_1410ae8d8) {
            puVar4 = DAT_1410ae8c0;
          }
          ppppuVar3 = local_4d8;
          if (7 < local_4c0) {
            ppppuVar3 = local_4d8[0];
          }
          if ((local_4c8 != DAT_1410ae8d0) ||
             ((local_4c8 != 0 && (iVar2 = FUN_14001eda0(ppppuVar3,puVar4), iVar2 != 0))))
          goto LAB_1401b7a93;
LAB_1401b7a9c:
          iVar2 = FUN_1401b3910(&DAT_140798e20,local_578,local_538);
          if (iVar2 == -1) {
            if (DAT_140798e58 == DAT_140798e60) {
              FUN_140029a80(&DAT_140798e50,DAT_140798e58,local_5b8);
            }
            else {
              FUN_140029e00(DAT_140798e58,local_5b8);
              DAT_140798e58 = DAT_140798e58 + 0x118;
            }
            _DAT_140798e44 = _DAT_140798e44 + 1;
            DAT_140798e4c = DAT_140798e4c + 1;
          }
          else {
            if (param_6 == '\0') {
              ppppuVar3 = local_538;
              if (7 < local_520) {
                ppppuVar3 = local_538[0];
              }
              ppppuVar5 = local_578;
              if (7 < local_560) {
                ppppuVar5 = local_578[0];
              }
              FUN_14029dec0("Skipping duplicate object: \"%s\" (parent \"%s\")\n",ppppuVar5,
                            ppppuVar3);
              goto LAB_1401b7b75;
            }
            ppppuVar3 = local_538;
            if (7 < local_520) {
              ppppuVar3 = local_538[0];
            }
            ppppuVar5 = local_578;
            if (7 < local_560) {
              ppppuVar5 = local_578[0];
            }
            FUN_14029dec0("Overwriting duplicate object: \"%s\" (parent \"%s\")\n",ppppuVar5,
                          ppppuVar3);
            FUN_140029860((longlong)iVar2 * 0x118 + DAT_140798e50,local_5b8);
            *param_8 = *param_8 + 1;
          }
          *param_7 = *param_7 + 1;
        }
LAB_1401b7b75:
        cVar1 = FUN_1402c82d0(&local_498,"PObject",0);
      }
      if ((0 < *param_7) && (FUN_1401b3010(&DAT_140798e20), 0 < DAT_140798e4c)) {
        FUN_1401b9ec0(&DAT_140798e20,0,DAT_140798e4c + -1);
        FUN_1401ba170(&DAT_140798e20,0,DAT_140798e4c + -1);
      }
      FUN_14029dec0("%d objects imported\n",*param_7);
      FUN_1401b8f30(&DAT_140798e20);
      iVar2 = *param_7;
      FUN_14001b890(local_4d8);
      FUN_14001b890(local_4f8);
      FUN_14001b890(local_518);
      FUN_14001b890(local_538);
      FUN_14001b890(local_558);
      FUN_14001b890(local_578);
      FUN_14001b890(local_598);
      FUN_14001b890(local_5b8);
      uVar6 = 2;
      if (iVar2 != 0) {
        uVar6 = 0;
      }
    }
    local_60 = 0;
    ppppuVar3 = &local_70;
    if (0xf < local_58) {
      ppppuVar3 = local_70;
    }
    *(undefined1 *)ppppuVar3 = 0;
    local_50 = 0;
    local_450 = local_450 & 0xffffffff00000000;
    local_444 = 0xffffffff;
    local_344 = 0;
    local_244 = 0;
    local_144 = 0;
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
      goto LAB_1401b7ea7;
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    local_58 = 0xf;
    local_70 = (undefined8 ****)((ulonglong)local_70 & 0xffffffffffffff00);
    if (0xf < local_78) {
      if ((0xfff < local_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8))
      goto LAB_1401b7ea7;
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    local_78 = 0xf;
    local_90 = local_90 & 0xffffffffffffff00;
    if (0xf < local_a8) {
      if ((0xfff < local_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8))
      goto LAB_1401b7ea7;
      thunk_FUN_14014aa00();
    }
    local_b0 = 0;
    local_a8 = 0xf;
    local_c0 = local_c0 & 0xffffffffffffff00;
    if (local_498 != 0) {
      lVar7 = local_498;
      if ((0xfff < (ulonglong)(((local_488 - local_498) / 0x28) * 0x28)) &&
         (lVar7 = *(longlong *)(local_498 + -8), 0x1f < (local_498 - lVar7) - 8U)) {
LAB_1401b7ea7:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar7);
    }
  }
  return uVar6;
}



/* 1401b7ed0  FUN_1401b7ed0  size=75 */

/* [analysis] engine; 75 bytes, 21 instrs, 3 branches; text: "seDatabase::SetLocalDbFileModified():
   Local database entry "%s" has in..."; callers: 2, callees: 1 */

ulonglong FUN_1401b7ed0(longlong param_1,int param_2,longlong param_3)

{
  uint *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x90))) {
    lVar2 = *(longlong *)(param_1 + 0x98);
    puVar1 = (uint *)((longlong)param_2 * 0x78 + 0x70 + lVar2);
    *puVar1 = *puVar1 | 1;
    return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
  }
  plVar4 = (longlong *)(param_3 + 0x40);
  if (7 < *(ulonglong *)(param_3 + 0x58)) {
    plVar4 = (longlong *)*plVar4;
  }
  uVar3 = FUN_14029dca0("seDatabase::SetLocalDbFileModified(): Local database entry \"%s\" has invalid FileIndex\n"
                        ,plVar4);
  return uVar3 & 0xffffffffffffff00;
}



/* 1401b7f30  FUN_1401b7f30  size=377 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 377 bytes, 94 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

undefined4 FUN_1401b7f30(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStackY_88 [32];
  longlong local_58 [3];
  ulonglong local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (param_2 == 0) {
    FUN_1401b8340();
    FUN_140298630();
    if (0xf < local_40) {
      if ((0xfff < local_40 + 1) && (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar1 = FUN_140296630(&DAT_140798eb0,local_38);
    if (local_20 < 0x10) {
      return uVar1;
    }
    lVar3 = local_38[0];
    if ((0xfff < local_20 + 1) &&
       (lVar3 = *(longlong *)(local_38[0] + -8), 0x1f < (local_38[0] - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    uVar2 = FUN_1401b80c0(param_1,local_58);
    uVar1 = FUN_140296630(&DAT_140798eb0,uVar2);
    if (local_40 < 0x10) {
      return uVar1;
    }
    lVar3 = local_58[0];
    if ((0xfff < local_40 + 1) &&
       (lVar3 = *(longlong *)(local_58[0] + -8), 0x1f < (local_58[0] - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00(lVar3);
  return uVar1;
}



/* 1401b80c0  FUN_1401b80c0  size=626 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 626 bytes, 148 instrs, 10 branches; api: FUN_14014aa00; text: "-db.cfg";
   callers: 3, callees: 6 */

undefined8 * FUN_1401b80c0(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 ****ppppuVar7;
  ulonglong *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined1 auStackY_b8 [32];
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  lVar6 = DAT_140d948c8;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  if (0x7fffffffffffffffU - DAT_140d948c8 < 5) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar9 = &DAT_140d948b8;
  if (0xf < DAT_140d948d0) {
    puVar9 = DAT_140d948b8;
  }
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar1 = DAT_140d948c8 + 5;
  uVar10 = 0xf;
  ppppuVar7 = &local_58;
  if (0xf < uVar1) {
    uVar10 = uVar1 | 0xf;
    if (uVar10 < 0x8000000000000000) {
      if (uVar10 < 0x16) {
        uVar10 = 0x16;
      }
    }
    else {
      uVar10 = 0x7fffffffffffffff;
    }
    ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
    local_58 = ppppuVar7;
  }
  local_48 = uVar1;
  uStack_40 = uVar10;
  FUN_1405f3b80(ppppuVar7,puVar9,lVar6);
  *(undefined4 *)(lVar6 + (longlong)ppppuVar7) = 0x72657375;
  *(undefined1 *)(lVar6 + 4 + (longlong)ppppuVar7) = 0x2d;
  *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
  puVar9 = &DAT_1407efeb4;
  if (0xf < DAT_1407efecc) {
    puVar9 = DAT_1407efeb4;
  }
  puVar8 = (ulonglong *)FUN_14001a5f0(&local_58,puVar9,DAT_1407efec4);
  local_78 = *puVar8;
  uStack_70 = puVar8[1];
  local_68 = puVar8[2];
  uStack_60 = puVar8[3];
  puVar8[2] = 0;
  puVar8[3] = 0xf;
  *(undefined1 *)puVar8 = 0;
  puVar9 = (undefined8 *)FUN_14001a5f0(&local_78,"-db.cfg");
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar5 = puVar9[1];
  *param_2 = *puVar9;
  param_2[1] = uVar5;
  uVar2 = *(undefined4 *)((longlong)puVar9 + 0x14);
  uVar3 = *(undefined4 *)(puVar9 + 3);
  uVar4 = *(undefined4 *)((longlong)puVar9 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar9 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar2;
  *(undefined4 *)(param_2 + 3) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
  puVar9[2] = 0;
  puVar9[3] = 0xf;
  *(undefined1 *)puVar9 = 0;
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if (0x1f < (local_78 - *(longlong *)(local_78 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = local_78 & 0xffffffffffffff00;
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1401b8340  FUN_1401b8340  size=459 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 459 bytes, 113 instrs, 7 branches; api: FUN_14014aa00; text: "-db.cfg";
   callers: 1, callees: 6 */

undefined8 * FUN_1401b8340(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 ****ppppuVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 auStackY_98 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  lVar6 = DAT_140d94ac8;
  uVar5 = DAT_1407efec4;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (0x7fffffffffffffffU - DAT_140d94ac8 < DAT_1407efec4) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar10 = &DAT_140d94ab8;
  if (0xf < DAT_140d94ad0) {
    puVar10 = DAT_140d94ab8;
  }
  puVar11 = &DAT_1407efeb4;
  if (0xf < DAT_1407efecc) {
    puVar11 = DAT_1407efeb4;
  }
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar1 = DAT_140d94ac8 + DAT_1407efec4;
  uVar9 = 0xf;
  ppppuVar7 = &local_58;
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
    ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
    local_58 = ppppuVar7;
  }
  local_48 = uVar1;
  uStack_40 = uVar9;
  FUN_1405f3b80(ppppuVar7,puVar10,lVar6);
  FUN_1405f3b80(lVar6 + (longlong)ppppuVar7,puVar11,uVar5);
  *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
  puVar8 = (undefined4 *)FUN_14001a5f0(&local_58,"-db.cfg");
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar2 = puVar8[1];
  uVar3 = puVar8[2];
  uVar4 = puVar8[3];
  *(undefined4 *)param_2 = *puVar8;
  *(undefined4 *)((longlong)param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 1) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar4;
  uVar2 = puVar8[5];
  uVar3 = puVar8[6];
  uVar4 = puVar8[7];
  *(undefined4 *)(param_2 + 2) = puVar8[4];
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar2;
  *(undefined4 *)(param_2 + 3) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
  *(undefined8 *)(puVar8 + 4) = 0;
  *(undefined8 *)(puVar8 + 6) = 0xf;
  *(undefined1 *)puVar8 = 0;
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1401b8520  FUN_1401b8520  size=59 */

/* [analysis] engine; 59 bytes, 19 instrs, 1 branches; callers: 0, callees: 2 */

undefined4 FUN_1401b8520(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_140298520(&DAT_140798eb0);
  if (iVar1 == -1) {
    return 0;
  }
  FUN_1401b8620(&DAT_140798e20,iVar1,param_3);
  return 1;
}



/* 1401b8570  FUN_1401b8570  size=37 */

/* [analysis] engine; 37 bytes, 7 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1401b8570(void)

{
  FUN_1401b8f30(&DAT_140798e20);
  FUN_1401b85a0(&DAT_140798e20);
  FUN_1401b95a0();
  return;
}



/* 1401b85a0  FUN_1401b85a0  size=116 */

/* [analysis] engine; 116 bytes, 33 instrs, 4 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_1401b85a0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 0x48) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  lVar1 = *(longlong *)(param_1 + 0x38);
  lVar2 = *(longlong *)(param_1 + 0x30);
  if (lVar2 != lVar1) {
    do {
      FUN_14002a0d0(lVar2);
      lVar2 = lVar2 + 0x118;
    } while (lVar2 != lVar1);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
  }
  return;
}



/* 1401b8620  FUN_1401b8620  size=2300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2300 bytes, 589 instrs, 75 branches; api: FUN_1400a35a0, FUN_14014aa00; text:
   "Saving local database "%s" " "seDatabase::SaveLocalDatabaseFile"; callers: 3, callees: 16 */

undefined1 FUN_1401b8620(longlong param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong ****pppplVar7;
  longlong *plVar8;
  int iVar9;
  undefined8 *****pppppuVar10;
  longlong *****ppppplVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined1 auStackY_f8 [32];
  undefined8 *****local_c0;
  longlong lStack_b8;
  longlong local_b0;
  ulonglong uStack_a8;
  longlong ****local_a0;
  longlong ****pppplStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  longlong *****local_80 [2];
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60 [5];
  
  local_60[4] = DAT_140759980 ^ (ulonglong)auStackY_f8;
  lVar17 = (longlong)param_2 * 0x78;
  puVar13 = (undefined8 *)(*(longlong *)(param_1 + 0x98) + 0x40 + lVar17);
  if (0xf < (ulonglong)puVar13[3]) {
    puVar13 = (undefined8 *)*puVar13;
  }
  uVar18 = FUN_14029dec0("Saving local database \"%s\"\n",puVar13);
  FUN_140298630(uVar18,local_80,*(longlong *)(param_1 + 0x98) + 0x40 + lVar17);
  if ((*(byte *)(*(longlong *)(param_1 + 0x98) + 0x70 + lVar17) & 2) == 0) {
    ppppplVar11 = (longlong *****)local_80;
    if (0xf < local_68) {
      ppppplVar11 = local_80[0];
    }
    if (local_70 == 0) {
      iVar5 = -1;
      uVar16 = local_70;
    }
    else {
      lVar14 = -1;
      if (local_70 - 1 != -1) {
        lVar14 = local_70 - 1;
      }
      lVar12 = lVar14 + 1 + (longlong)ppppplVar11;
      lVar14 = thunk_FUN_1400a35a0(ppppplVar11,lVar12,0xffffffffffffff2e);
      iVar5 = -1;
      if (lVar14 != lVar12) {
        iVar5 = (int)lVar14 - (int)ppppplVar11;
      }
      uVar16 = local_70;
    }
    local_a0 = (longlong ****)0x0;
    pppplStack_98 = (longlong ****)0x0;
    local_90 = 0;
    uStack_88 = 0;
    if (iVar5 == -1) {
      ppppplVar11 = (longlong *****)local_80;
      if (0xf < local_68) {
        ppppplVar11 = local_80[0];
      }
      if (0x7fffffffffffffff < uVar16) goto LAB_1401b8e78;
      if (uVar16 < 0x10) {
        uStack_88 = 0xf;
        local_a0 = *ppppplVar11;
        pppplStack_98 = ppppplVar11[1];
        local_90 = uVar16;
      }
      else {
        uVar6 = uVar16 | 0xf;
        uVar15 = 0x7fffffffffffffff;
        if ((uVar6 < 0x8000000000000000) && (uVar15 = uVar6, uVar6 < 0x16)) {
          uVar15 = 0x16;
        }
        local_a0 = (longlong ****)FUN_14001ae20(uVar15 + 1);
        local_90 = uVar16;
        uStack_88 = uVar15;
        FUN_1405f3b80(local_a0,ppppplVar11,uVar16 + 1);
      }
    }
    else {
      uVar15 = (longlong)iVar5;
      if (uVar16 < (ulonglong)(longlong)iVar5) {
        uVar15 = uVar16;
      }
      ppppplVar11 = (longlong *****)local_80;
      if (0xf < local_68) {
        ppppplVar11 = local_80[0];
      }
      if (0x7fffffffffffffff < uVar15) {
LAB_1401b8e78:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (uVar15 < 0x10) {
        uStack_88 = 0xf;
        local_90 = uVar15;
        FUN_1405f3b80(&local_a0,ppppplVar11,uVar15);
        *(undefined1 *)((longlong)local_80 + (uVar15 - 0x20)) = 0;
      }
      else {
        uVar6 = uVar15 | 0xf;
        uVar16 = 0x7fffffffffffffff;
        if ((uVar6 < 0x8000000000000000) && (uVar16 = uVar6, uVar6 < 0x16)) {
          uVar16 = 0x16;
        }
        pppplVar7 = (longlong ****)FUN_14001ae20(uVar16 + 1);
        local_a0 = pppplVar7;
        local_90 = uVar15;
        uStack_88 = uVar16;
        FUN_1405f3b80(pppplVar7,ppppplVar11,uVar15);
        *(undefined1 *)((longlong)pppplVar7 + uVar15) = 0;
      }
    }
    plVar8 = (longlong *)FUN_14001a5f0(&local_a0,&DAT_140685bd4);
    local_c0 = (undefined8 *****)*plVar8;
    lStack_b8 = plVar8[1];
    local_b0 = plVar8[2];
    uStack_a8 = plVar8[3];
    plVar8[2] = 0;
    plVar8[3] = 0xf;
    *(undefined1 *)plVar8 = 0;
    if (0xf < uStack_88) {
      if ((0xfff < uStack_88 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    pppppuVar10 = &local_c0;
    if (0xf < uStack_a8) {
      pppppuVar10 = local_c0;
    }
    iVar5 = FUN_14013f204(pppppuVar10,0);
    if (iVar5 != -1) {
      pppppuVar10 = &local_c0;
      if (0xf < uStack_a8) {
        pppppuVar10 = local_c0;
      }
      FUN_14014206c(pppppuVar10);
    }
    pppppuVar10 = &local_c0;
    if (0xf < uStack_a8) {
      pppppuVar10 = local_c0;
    }
    ppppplVar11 = (longlong *****)local_80;
    if (0xf < local_68) {
      ppppplVar11 = local_80[0];
    }
    FUN_140142150(ppppplVar11,pppppuVar10);
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x98) + 0x70 + lVar17);
    *puVar1 = *puVar1 | 2;
    if (0xf < uStack_a8) {
      if ((0xfff < uStack_a8 + 1) &&
         (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0xf;
  local_60[0] = 0;
  if (param_3 == 0) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x2c)) {
      lVar14 = 0;
      do {
        lVar12 = *(longlong *)(param_1 + 0x30) + lVar14;
        if (*(int *)(lVar12 + 0x110) == param_2) {
          puVar13 = (undefined8 *)FUN_1401bbfc0(lVar12,&local_c0);
          if (0xf < (ulonglong)puVar13[3]) {
            puVar13 = (undefined8 *)*puVar13;
          }
          FUN_14001a5f0(local_60,puVar13);
          if (0xf < uStack_a8) {
            if ((0xfff < uStack_a8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        iVar5 = iVar5 + 1;
        lVar14 = lVar14 + 0x118;
      } while (iVar5 < *(int *)(param_1 + 0x2c));
    }
  }
  else if (param_3 == 1) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x2c)) {
      lVar14 = 0;
      do {
        lVar12 = (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + lVar14) * 0x118 +
                 *(longlong *)(param_1 + 0x30);
        if (*(int *)(lVar12 + 0x110) == param_2) {
          puVar13 = (undefined8 *)FUN_1401bbfc0(lVar12,&local_c0);
          if (0xf < (ulonglong)puVar13[3]) {
            puVar13 = (undefined8 *)*puVar13;
          }
          FUN_14001a5f0(local_60,puVar13);
          if (0xf < uStack_a8) {
            if ((0xfff < uStack_a8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        iVar5 = iVar5 + 1;
        lVar14 = lVar14 + 4;
      } while (iVar5 < *(int *)(param_1 + 0x2c));
    }
  }
  else if (param_3 == 2) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x2c)) {
      lVar14 = 0;
      do {
        lVar12 = (longlong)*(int *)(lVar14 + *(longlong *)(param_1 + 0x50)) * 0x118 +
                 *(longlong *)(param_1 + 0x30);
        if (*(int *)(lVar12 + 0x110) == param_2) {
          puVar13 = (undefined8 *)FUN_1401bbfc0(lVar12,&local_c0);
          if (0xf < (ulonglong)puVar13[3]) {
            puVar13 = (undefined8 *)*puVar13;
          }
          FUN_14001a5f0(local_60,puVar13);
          if (0xf < uStack_a8) {
            if ((0xfff < uStack_a8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        iVar5 = iVar5 + 1;
        lVar14 = lVar14 + 4;
      } while (iVar5 < *(int *)(param_1 + 0x2c));
    }
  }
  else {
    if (param_3 == 3) {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = (longlong)*(int *)(param_1 + 0x2c);
      uVar18 = SUB168(ZEXT816(4) * auVar3,0);
      if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
        uVar18 = 0xffffffffffffffff;
      }
      uVar18 = FUN_1400ca748(uVar18,&PTR_14062d8a0);
      *(undefined8 *)(param_1 + 0x58) = uVar18;
      iVar9 = 0;
      iVar5 = *(int *)(param_1 + 0x2c);
      if (0 < iVar5) {
        lVar14 = 0;
        do {
          *(int *)(lVar14 + *(longlong *)(param_1 + 0x58)) = iVar9;
          iVar9 = iVar9 + 1;
          lVar14 = lVar14 + 4;
          iVar5 = *(int *)(param_1 + 0x2c);
        } while (iVar9 < iVar5);
      }
      FUN_1401b9d70(param_1,0,iVar5 + -1);
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0x2c)) {
        lVar14 = 0;
        do {
          lVar12 = (longlong)*(int *)(lVar14 + *(longlong *)(param_1 + 0x58)) * 0x118 +
                   *(longlong *)(param_1 + 0x30);
          if (*(int *)(lVar12 + 0x110) == param_2) {
            puVar13 = (undefined8 *)FUN_1401bbfc0(lVar12,&local_c0);
            if (0xf < (ulonglong)puVar13[3]) {
              puVar13 = (undefined8 *)*puVar13;
            }
            FUN_14001a5f0(local_60,puVar13);
            if (0xf < uStack_a8) {
              if ((0xfff < uStack_a8 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          iVar5 = iVar5 + 1;
          lVar14 = lVar14 + 4;
        } while (iVar5 < *(int *)(param_1 + 0x2c));
      }
    }
    else {
      if (param_3 != 4) goto LAB_1401b8ab4;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = (longlong)*(int *)(param_1 + 0x2c);
      uVar18 = SUB168(ZEXT816(4) * auVar2,0);
      if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
        uVar18 = 0xffffffffffffffff;
      }
      uVar18 = FUN_1400ca748(uVar18,&PTR_14062d8a0);
      *(undefined8 *)(param_1 + 0x58) = uVar18;
      iVar9 = 0;
      iVar5 = *(int *)(param_1 + 0x2c);
      if (0 < iVar5) {
        lVar14 = 0;
        do {
          *(int *)(lVar14 + *(longlong *)(param_1 + 0x58)) = iVar9;
          iVar9 = iVar9 + 1;
          lVar14 = lVar14 + 4;
          iVar5 = *(int *)(param_1 + 0x2c);
        } while (iVar9 < iVar5);
      }
      FUN_1401b9c20(param_1,0,iVar5 + -1);
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0x2c)) {
        lVar14 = 0;
        do {
          lVar12 = (longlong)*(int *)(lVar14 + *(longlong *)(param_1 + 0x58)) * 0x118 +
                   *(longlong *)(param_1 + 0x30);
          if (*(int *)(lVar12 + 0x110) == param_2) {
            puVar13 = (undefined8 *)FUN_1401bbfc0(lVar12,&local_c0);
            if (0xf < (ulonglong)puVar13[3]) {
              puVar13 = (undefined8 *)*puVar13;
            }
            FUN_14001a5f0(local_60,puVar13);
            if (0xf < uStack_a8) {
              if ((0xfff < uStack_a8 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          iVar5 = iVar5 + 1;
          lVar14 = lVar14 + 4;
        } while (iVar5 < *(int *)(param_1 + 0x2c));
      }
    }
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x58));
  }
LAB_1401b8ab4:
  uVar4 = FUN_140298870(local_80,local_60);
  puVar1 = (uint *)(*(longlong *)(param_1 + 0x98) + 0x70 + lVar17);
  *puVar1 = *puVar1 & 0xfffffffe;
  if (0xf < local_60[3]) {
    if ((0xfff < local_60[3] + 1) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_60[2] = 0;
  local_60[3] = 0xf;
  local_60[0] = local_60[0] & 0xffffffffffffff00;
  if (0xf < local_68) {
    if ((0xfff < local_68 + 1) &&
       (0x1f < (ulonglong)((longlong)local_80[0] + (-8 - (longlong)local_80[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 1401b8f30  FUN_1401b8f30  size=131 */

/* [analysis] engine; 131 bytes, 35 instrs, 3 branches; callers: 7, callees: 1 */

undefined1 FUN_1401b8f30(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  longlong lVar5;
  
  iVar2 = 0;
  uVar3 = 1;
  uVar4 = 1;
  if (0 < *(int *)(param_1 + 0x90)) {
    lVar5 = 0;
    do {
      if ((*(byte *)(*(longlong *)(param_1 + 0x98) + 0x70 + lVar5) & 1) != 0) {
        cVar1 = FUN_1401b8620(param_1,iVar2,0);
        uVar4 = uVar3;
        if (cVar1 == '\0') {
          uVar4 = 0;
          uVar3 = 0;
        }
      }
      iVar2 = iVar2 + 1;
      lVar5 = lVar5 + 0x78;
    } while (iVar2 < *(int *)(param_1 + 0x90));
  }
  return uVar4;
}



/* 1401b8fc0  FUN_1401b8fc0  size=1492 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1492 bytes, 304 instrs, 28 branches; api: FUN_14014aa00; text: "Object"
   "RObject" "PObject"; callers: 1, callees: 9 */

undefined8 FUN_1401b8fc0(undefined8 param_1,int param_2)

{
  char cVar1;
  undefined8 ****ppppuVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auStackY_5c8 [32];
  undefined1 local_598 [32];
  undefined1 local_578 [32];
  undefined1 local_558 [32];
  undefined1 local_538 [32];
  undefined1 local_518 [32];
  undefined1 local_4f8 [32];
  undefined1 local_4d8 [32];
  undefined1 local_4b8 [48];
  int local_488;
  undefined4 local_484;
  longlong local_478;
  longlong lStack_470;
  longlong local_468;
  undefined4 local_460;
  ulonglong local_430;
  undefined4 local_424;
  undefined4 local_324;
  undefined4 local_224;
  undefined1 local_124;
  undefined4 local_e0;
  longlong local_d8;
  byte local_d0;
  byte local_cf;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong local_88;
  ulonglong local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_5c8;
  local_478 = 0;
  lStack_470 = 0;
  local_468 = 0;
  local_d8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0xf;
  local_70 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (undefined8 ****)0x0;
  local_30 = 0;
  cVar1 = FUN_1402c7c70(&local_478,DAT_140798eb8 + 0x40 + (longlong)param_2 * 0x78,0);
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    FUN_140029f30(local_598);
    local_430 = 0;
    local_424 = 0xffffffff;
    local_324 = 0;
    local_224 = local_460;
    local_124 = 1;
    cVar1 = FUN_1402c82d0(&local_478,"Object",0);
    while (cVar1 != '\0') {
      FUN_1401bcc80(local_598,&local_478);
      local_484 = 0;
      if (DAT_140798e58 == DAT_140798e60) {
        local_488 = param_2;
        FUN_140029a80(&DAT_140798e50,DAT_140798e58,local_598);
      }
      else {
        local_488 = param_2;
        FUN_140029e00(DAT_140798e58,local_598);
        DAT_140798e58 = DAT_140798e58 + 0x118;
      }
      _DAT_140798e44 = _DAT_140798e44 + 1;
      DAT_140798e4c = DAT_140798e4c + 1;
      cVar1 = FUN_1402c82d0(&local_478,"Object",0);
    }
    local_430 = 0;
    local_424 = 0xffffffff;
    local_324 = 0;
    local_124 = 1;
    cVar1 = FUN_1402c82d0(&local_478,"RObject",0);
    while (cVar1 != '\0') {
      FUN_1401bcc80(local_598,&local_478);
      local_484 = 0;
      if (DAT_140798e58 == DAT_140798e60) {
        local_488 = param_2;
        FUN_140029a80(&DAT_140798e50,DAT_140798e58,local_598);
      }
      else {
        local_488 = param_2;
        FUN_140029e00(DAT_140798e58,local_598);
        DAT_140798e58 = DAT_140798e58 + 0x118;
      }
      _DAT_140798e44 = _DAT_140798e44 + 1;
      DAT_140798e4c = DAT_140798e4c + 1;
      cVar1 = FUN_1402c82d0(&local_478,"RObject",0);
    }
    local_430 = 0;
    local_424 = 0xffffffff;
    local_324 = 0;
    local_124 = 1;
    cVar1 = FUN_1402c82d0(&local_478,"PObject",0);
    while (cVar1 != '\0') {
      FUN_1401bcc80(local_598,&local_478);
      local_484 = 1;
      if (DAT_140798e58 == DAT_140798e60) {
        local_488 = param_2;
        FUN_140029a80(&DAT_140798e50,DAT_140798e58,local_598);
      }
      else {
        local_488 = param_2;
        FUN_140029e00(DAT_140798e58,local_598);
        DAT_140798e58 = DAT_140798e58 + 0x118;
      }
      _DAT_140798e48 = _DAT_140798e48 + 1;
      DAT_140798e4c = DAT_140798e4c + 1;
      cVar1 = FUN_1402c82d0(&local_478,"PObject",0);
    }
    uVar3 = 1;
    FUN_14001b890(local_4b8);
    FUN_14001b890(local_4d8);
    FUN_14001b890(local_4f8);
    FUN_14001b890(local_518);
    FUN_14001b890(local_538);
    FUN_14001b890(local_558);
    FUN_14001b890(local_578);
    FUN_14001b890(local_598);
  }
  local_40 = 0;
  ppppuVar2 = &local_50;
  if (0xf < local_38) {
    ppppuVar2 = local_50;
  }
  *(undefined1 *)ppppuVar2 = 0;
  local_30 = 0;
  local_430 = local_430 & 0xffffffff00000000;
  local_424 = 0xffffffff;
  local_324 = 0;
  local_224 = 0;
  local_124 = 0;
  if (local_478 != lStack_470) {
    lStack_470 = local_478;
  }
  local_e0 = 0;
  if (local_d8 != 0) {
    thunk_FUN_14014aa00();
  }
  local_d8 = 0;
  local_c0 = 0;
  local_d0 = local_d0 & 7;
  local_cf = local_cf & 0xe4 | 4;
  local_cc = 0;
  local_c8 = 0xffffffff;
  if (0xf < local_38) {
    if ((0xfff < local_38 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_50 + (-8 - (longlong)local_50[-1]))))
    goto LAB_1401b9580;
    thunk_FUN_14014aa00();
  }
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (undefined8 ****)((ulonglong)local_50 & 0xffffffffffffff00);
  if (0xf < local_58) {
    if ((0xfff < local_58 + 1) && (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8))
    goto LAB_1401b9580;
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = local_70 & 0xffffffffffffff00;
  if (0xf < local_88) {
    if ((0xfff < local_88 + 1) && (0x1f < (local_a0 - *(longlong *)(local_a0 - 8)) - 8))
    goto LAB_1401b9580;
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = local_a0 & 0xffffffffffffff00;
  if (local_478 != 0) {
    lVar4 = local_478;
    if ((0xfff < (ulonglong)(((local_468 - local_478) / 0x28) * 0x28)) &&
       (lVar4 = *(longlong *)(local_478 + -8), 0x1f < (local_478 - lVar4) - 8U)) {
LAB_1401b9580:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  return uVar3;
}



/* 1401b95a0  FUN_1401b95a0  size=1401 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 1401 bytes, 331 instrs, 37 branches; api: FUN_14014aa00; text: "-db.cfg"
   "Database::InsertEntry(): Can't allocate memory for database index tabl..."; callers: 3, callees:
   19 */

undefined8 FUN_1401b95a0(void)

{
  size_t _Size;
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  undefined8 *****pppppuVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_c8 [32];
  undefined8 *****local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  size_t local_60;
  ulonglong local_58;
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  lVar8 = DAT_1407efec4;
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  _DAT_140798e80 = 0xffffffffffffffff;
  _DAT_140798e44 = 0;
  DAT_140798e4c = 0;
  if (DAT_1407efec4 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar6 = &DAT_1407efeb4;
  if (0xf < DAT_1407efecc) {
    puVar6 = DAT_1407efeb4;
  }
  local_90 = (undefined8 *****)0x0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  uVar14 = DAT_1407efec4 + 1;
  uVar11 = 0xf;
  pppppuVar4 = &local_90;
  if (0xf < uVar14) {
    uVar11 = uVar14 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (uVar11 < 0x16) {
        uVar11 = 0x16;
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    pppppuVar4 = (undefined8 *****)FUN_14001ae20(uVar11 + 1);
    local_90 = pppppuVar4;
  }
  local_80 = uVar14;
  uStack_78 = uVar11;
  *(undefined1 *)pppppuVar4 = 0x2a;
  FUN_1405f3b80((undefined1 *)((longlong)pppppuVar4 + 1),puVar6,lVar8);
  *(undefined1 *)((longlong)pppppuVar4 + uVar14) = 0;
  plVar5 = (longlong *)FUN_14001a5f0(&local_90,"-db.cfg");
  local_50 = *plVar5;
  lStack_48 = plVar5[1];
  local_40 = plVar5[2];
  uStack_38 = plVar5[3];
  plVar5[2] = 0;
  plVar5[3] = 0xf;
  *(undefined1 *)plVar5 = 0;
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  uStack_78 = 0xf;
  local_90 = (undefined8 *****)((ulonglong)local_90 & 0xffffffffffffff00);
  _DAT_140798ed0 = 0;
  FUN_140041ee0(&DAT_140798eb8);
  FUN_14028f8e0(&DAT_140798eb0,&DAT_140d94ab8,&local_50,0);
  FUN_14028f490(&DAT_140798eb0);
  _DAT_140798ed0 = 8;
  FUN_14028f8e0(&DAT_140798eb0,&DAT_140d948b8);
  uVar15 = FUN_14028f490(&DAT_140798eb0);
  iVar9 = 0;
  if (0 < DAT_140798eb0) {
    do {
      uVar15 = FUN_1401b8fc0(uVar15,iVar9);
      iVar9 = iVar9 + 1;
    } while (iVar9 < DAT_140798eb0);
  }
  FUN_1401b80c0(uVar15,&local_70);
  uVar14 = local_58;
  lVar8 = DAT_140798eb8;
  iVar9 = DAT_140798eb0;
  iVar10 = 0;
  if (0 < DAT_140798eb0) {
    lVar13 = 0;
    puVar12 = (undefined1 *)CONCAT71(uStack_6f,local_70);
    do {
      puVar6 = (undefined8 *)(lVar8 + 0x40 + lVar13);
      puVar7 = &local_70;
      if (0xf < uVar14) {
        puVar7 = puVar12;
      }
      _Size = *(size_t *)(lVar13 + 0x50 + lVar8);
      if (0xf < (ulonglong)puVar6[3]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      if ((_Size == local_60) && ((_Size == 0 || (iVar2 = memcmp(puVar6,puVar7,_Size), iVar2 == 0)))
         ) {
        _DAT_140798e80 = CONCAT44(DAT_140798e84,iVar10);
        if (iVar10 == -1) goto LAB_1401b982d;
        goto LAB_1401b9845;
      }
      iVar10 = iVar10 + 1;
      lVar13 = lVar13 + 0x78;
    } while (iVar10 < iVar9);
  }
  _DAT_140798e80 = CONCAT44(DAT_140798e84,0xffffffff);
LAB_1401b982d:
  FUN_1402966e0(&DAT_140798eb0,&local_70);
  puVar12 = (undefined1 *)CONCAT71(uStack_6f,local_70);
  uVar14 = local_58;
LAB_1401b9845:
  if (DAT_140798e4c == 0) {
    uVar15 = 0;
    local_58 = uVar14;
    goto LAB_1401b9a06;
  }
  uVar15 = FUN_1401b80c0();
  uVar3 = FUN_140296630(&DAT_140798eb0,uVar15);
  uVar15 = extraout_XMM0_Qa;
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar15 = thunk_FUN_14014aa00();
  }
  _DAT_140798e80 = CONCAT44(DAT_140798e84,uVar3);
  uVar3 = FUN_1401b7f30(uVar15,0);
  _DAT_140798e80 = CONCAT44(uVar3,DAT_140798e80);
  if (0 < DAT_140798e4c) {
    if (DAT_140798e68 != 0) {
      thunk_FUN_14014aa00();
    }
    if (DAT_140798e70 != 0) {
      thunk_FUN_14014aa00();
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)DAT_140798e4c;
    uVar15 = SUB168(ZEXT816(4) * auVar1,0);
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      uVar15 = 0xffffffffffffffff;
    }
    DAT_140798e68 = FUN_1400ca748(uVar15,&PTR_14062d8a0);
    DAT_140798e70 = FUN_1400ca748();
    if ((DAT_140798e68 == 0) || (DAT_140798e70 == 0)) {
      FUN_14029dca0();
      DAT_140798e4c = -1;
    }
    else {
      iVar9 = 0;
      if (DAT_140798e4c < 1) goto LAB_1401b99fc;
      lVar8 = 0;
      do {
        *(int *)(lVar8 + DAT_140798e68) = iVar9;
        *(int *)(lVar8 + DAT_140798e70) = iVar9;
        iVar9 = iVar9 + 1;
        lVar8 = lVar8 + 4;
      } while (iVar9 < DAT_140798e4c);
    }
    if (0 < DAT_140798e4c) {
      FUN_1401b9ec0(&DAT_140798e20,0,DAT_140798e4c + -1);
      FUN_1401ba170(&DAT_140798e20,0);
    }
  }
LAB_1401b99fc:
  uVar15 = 1;
  puVar12 = (undefined1 *)CONCAT71(uStack_6f,local_70);
LAB_1401b9a06:
  if (0xf < local_58) {
    puVar7 = puVar12;
    if ((0xfff < local_58 + 1) &&
       (puVar7 = *(undefined1 **)(puVar12 + -8),
       (undefined1 *)0x1f < puVar12 + (-8 - (longlong)puVar7))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(puVar7);
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = 0;
  if (0xf < uStack_38) {
    if ((0xfff < uStack_38 + 1) && (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar15;
}



/* 1401b9b30  FUN_1401b9b30  size=227 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 227 bytes, 64 instrs, 10 branches; callers: 3, callees: 0 */

void FUN_1401b9b30(undefined8 param_1,longlong param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  lVar3 = (longlong)param_3;
  do {
    iVar2 = param_3 + param_4;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar2 = *(int *)(param_2 + (longlong)(iVar2 >> 1) * 8);
    lVar6 = (longlong)param_4;
    _DAT_141a0c464 = iVar2;
    iVar4 = param_3;
    iVar5 = param_4;
    do {
      iVar1 = *(int *)(param_2 + lVar3 * 8);
      while (iVar1 < iVar2) {
        lVar3 = lVar3 + 1;
        iVar4 = iVar4 + 1;
        iVar1 = *(int *)(param_2 + lVar3 * 8);
      }
      iVar1 = *(int *)(param_2 + lVar6 * 8);
      while (iVar2 < iVar1) {
        lVar6 = lVar6 + -1;
        iVar5 = iVar5 + -1;
        iVar1 = *(int *)(param_2 + lVar6 * 8);
      }
      if (lVar6 < lVar3) break;
      _DAT_141a0c468 = *(undefined8 *)(param_2 + lVar3 * 8);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
      *(undefined8 *)(param_2 + lVar3 * 8) = *(undefined8 *)(param_2 + lVar6 * 8);
      lVar3 = lVar3 + 1;
      *(undefined8 *)(param_2 + lVar6 * 8) = _DAT_141a0c468;
      lVar6 = lVar6 + -1;
    } while (lVar3 <= lVar6);
    if (param_3 < iVar5) {
      FUN_1401b9b30(&DAT_140798e20,param_2);
    }
    if (param_4 <= iVar4) {
      return;
    }
    param_3 = iVar4;
  } while( true );
}



/* 1401b9c20  FUN_1401b9c20  size=330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 330 bytes, 98 instrs, 10 branches; callers: 2, callees: 2 */

void FUN_1401b9c20(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar10 = (ulonglong)param_2;
  uVar11 = uVar10;
  do {
    lVar7 = (longlong)param_3;
    uVar9 = uVar11 & 0xffffffff;
    iVar6 = param_3 + (int)uVar11;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    lVar1 = (longlong)(iVar6 >> 1) * 4;
    iVar6 = param_3;
    do {
      uVar8 = (uint)uVar9;
      lVar2 = uVar10 * 4;
      cVar5 = FUN_1401bab40(param_1,*(undefined4 *)(lVar2 + *(longlong *)(param_1 + 0x58)),
                            *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0x58)));
      while (cVar5 != '\0') {
        lVar2 = lVar2 + 4;
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        uVar10 = uVar10 + 1;
        cVar5 = FUN_1401bab40(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x58) + lVar2),
                              *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0x58)));
      }
      lVar2 = lVar7 * 4;
      cVar5 = FUN_1401ba890(param_1,*(undefined4 *)(lVar2 + *(longlong *)(param_1 + 0x58)),
                            *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0x58)));
      while (cVar5 != '\0') {
        lVar2 = lVar2 + -4;
        iVar6 = iVar6 + -1;
        lVar7 = lVar7 + -1;
        cVar5 = FUN_1401ba890(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x58) + lVar2),
                              *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0x58)));
      }
      if (lVar7 < (longlong)uVar10) break;
      lVar4 = *(longlong *)(param_1 + 0x58);
      uVar8 = uVar8 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar3 = *(undefined4 *)(lVar4 + uVar10 * 4);
      lVar2 = uVar10 * 4;
      uVar10 = uVar10 + 1;
      iVar6 = iVar6 + -1;
      _DAT_141a0c460 = uVar3;
      *(undefined4 *)(lVar4 + lVar2) = *(undefined4 *)(lVar4 + lVar7 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 0x58) + lVar7 * 4) = uVar3;
      lVar7 = lVar7 + -1;
    } while ((longlong)uVar10 <= lVar7);
    if ((int)uVar11 < iVar6) {
      FUN_1401b9c20(param_1,uVar11 & 0xffffffff,iVar6);
    }
    if (param_3 <= (int)uVar8) {
      return;
    }
    uVar11 = (ulonglong)uVar8;
  } while( true );
}



/* 1401b9d70  FUN_1401b9d70  size=330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 330 bytes, 98 instrs, 10 branches; callers: 2, callees: 2 */

void FUN_1401b9d70(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar10 = (ulonglong)param_2;
  uVar11 = uVar10;
  do {
    lVar7 = (longlong)param_3;
    uVar9 = uVar11 & 0xffffffff;
    iVar6 = param_3 + (int)uVar11;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    lVar1 = (longlong)(iVar6 >> 1) * 4;
    iVar6 = param_3;
    do {
      uVar8 = (uint)uVar9;
      lVar2 = uVar10 * 4;
      cVar5 = FUN_1401bb0a0(param_1,*(undefined4 *)(lVar2 + *(longlong *)(param_1 + 0x58)),
                            *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0x58)));
      while (cVar5 != '\0') {
        lVar2 = lVar2 + 4;
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        uVar10 = uVar10 + 1;
        cVar5 = FUN_1401bb0a0(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x58) + lVar2),
                              *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0x58)));
      }
      lVar2 = lVar7 * 4;
      cVar5 = FUN_1401badf0(param_1,*(undefined4 *)(lVar2 + *(longlong *)(param_1 + 0x58)),
                            *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0x58)));
      while (cVar5 != '\0') {
        lVar2 = lVar2 + -4;
        iVar6 = iVar6 + -1;
        lVar7 = lVar7 + -1;
        cVar5 = FUN_1401badf0(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x58) + lVar2),
                              *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0x58)));
      }
      if (lVar7 < (longlong)uVar10) break;
      lVar4 = *(longlong *)(param_1 + 0x58);
      uVar8 = uVar8 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar3 = *(undefined4 *)(lVar4 + uVar10 * 4);
      lVar2 = uVar10 * 4;
      uVar10 = uVar10 + 1;
      iVar6 = iVar6 + -1;
      _DAT_141a0c45c = uVar3;
      *(undefined4 *)(lVar4 + lVar2) = *(undefined4 *)(lVar4 + lVar7 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 0x58) + lVar7 * 4) = uVar3;
      lVar7 = lVar7 + -1;
    } while ((longlong)uVar10 <= lVar7);
    if ((int)uVar11 < iVar6) {
      FUN_1401b9d70(param_1,uVar11 & 0xffffffff,iVar6);
    }
    if (param_3 <= (int)uVar8) {
      return;
    }
    uVar11 = (ulonglong)uVar8;
  } while( true );
}



/* 1401b9ec0  FUN_1401b9ec0  size=668 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 668 bytes, 175 instrs, 22 branches; callers: 8, callees: 5 */

void FUN_1401b9ec0(longlong param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  int local_res8;
  uint local_res10;
  
  uVar8 = (ulonglong)(int)param_2;
  uVar13 = uVar8;
  local_res10 = param_2;
  do {
    lVar10 = (longlong)param_3;
    if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c434) &&
       (FUN_1400ca814(&DAT_141a0c434), DAT_141a0c434 == -1)) {
      DAT_141a0c448 = 0;
      uRam0000000141a0c440 = 0;
      DAT_141a0c438 = (undefined8 *)0x0;
      DAT_141a0c450 = 7;
      atexit(FUN_14061edb0);
      _Init_thread_footer(&DAT_141a0c434);
    }
    iVar4 = (int)uVar8 + param_3;
    uVar8 = uVar8 & 0xffffffff;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    puVar7 = (undefined8 *)
             ((longlong)*(int *)(*(longlong *)(param_1 + 0x48) + (longlong)(iVar4 >> 1) * 4) * 0x118
             + *(longlong *)(param_1 + 0x30) + 0x60);
    local_res8 = param_3;
    if ((undefined8 **)puVar7 != &DAT_141a0c438) {
      puVar6 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      FUN_140018ff0(&DAT_141a0c438,puVar7,*puVar6);
    }
    do {
      lVar9 = uVar13 * 4;
      while( true ) {
        uVar3 = DAT_141a0c448;
        uVar12 = (uint)uVar8;
        puVar7 = (undefined8 *)
                 (*(longlong *)(param_1 + 0x30) + 0x60 +
                 (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + lVar9) * 0x118);
        puVar6 = &DAT_141a0c438;
        if (7 < DAT_141a0c450) {
          puVar6 = DAT_141a0c438;
        }
        uVar8 = puVar7[2];
        if (7 < (ulonglong)puVar7[3]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        uVar11 = uVar8;
        if (DAT_141a0c448 < uVar8) {
          uVar11 = DAT_141a0c448;
        }
        uVar5 = FUN_14001eda0(puVar7,puVar6,uVar11);
        if (uVar5 == 0) {
          if (uVar8 < uVar3) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (uint)(uVar3 < uVar8);
          }
        }
        if (-1 < (int)uVar5) break;
        uVar8 = (ulonglong)(uVar12 + 1);
        uVar13 = uVar13 + 1;
        lVar9 = lVar9 + 4;
      }
      lVar9 = lVar10 * 4;
      while( true ) {
        uVar3 = DAT_141a0c448;
        puVar7 = (undefined8 *)
                 ((longlong)*(int *)(*(longlong *)(param_1 + 0x48) + lVar9) * 0x118 +
                 *(longlong *)(param_1 + 0x30) + 0x60);
        uVar8 = puVar7[2];
        if (7 < (ulonglong)puVar7[3]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        puVar6 = &DAT_141a0c438;
        if (7 < DAT_141a0c450) {
          puVar6 = DAT_141a0c438;
        }
        uVar11 = DAT_141a0c448;
        if (uVar8 < DAT_141a0c448) {
          uVar11 = uVar8;
        }
        uVar5 = FUN_14001eda0(puVar6,puVar7,uVar11);
        if (uVar5 == 0) {
          if (uVar3 < uVar8) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (uint)(uVar8 < uVar3);
          }
        }
        if (-1 < (int)uVar5) break;
        local_res8 = local_res8 + -1;
        lVar10 = lVar10 + -1;
        lVar9 = lVar9 + -4;
      }
      if (lVar10 < (longlong)uVar13) break;
      lVar2 = *(longlong *)(param_1 + 0x48);
      local_res8 = local_res8 + -1;
      uVar1 = *(undefined4 *)(lVar2 + uVar13 * 4);
      lVar9 = uVar13 * 4;
      uVar12 = uVar12 + 1;
      uVar8 = (ulonglong)uVar12;
      uVar13 = uVar13 + 1;
      _DAT_141a0c458 = uVar1;
      *(undefined4 *)(lVar2 + lVar9) = *(undefined4 *)(lVar2 + lVar10 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 0x48) + lVar10 * 4) = uVar1;
      lVar10 = lVar10 + -1;
    } while ((longlong)uVar13 <= lVar10);
    if ((int)local_res10 < local_res8) {
      FUN_1401b9ec0(param_1,local_res10,local_res8);
    }
    if (param_3 <= (int)uVar12) {
      return;
    }
    uVar8 = (ulonglong)uVar12;
    local_res10 = uVar12;
  } while( true );
}



/* 1401ba170  FUN_1401ba170  size=668 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 668 bytes, 175 instrs, 22 branches; callers: 8, callees: 5 */

void FUN_1401ba170(longlong param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  int local_res8;
  uint local_res10;
  
  uVar8 = (ulonglong)(int)param_2;
  uVar13 = uVar8;
  local_res10 = param_2;
  do {
    lVar10 = (longlong)param_3;
    if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c40c) &&
       (FUN_1400ca814(&DAT_141a0c40c), DAT_141a0c40c == -1)) {
      DAT_141a0c420 = 0;
      uRam0000000141a0c418 = 0;
      DAT_141a0c410 = (undefined8 *)0x0;
      DAT_141a0c428 = 7;
      atexit(FUN_14061ed30);
      _Init_thread_footer(&DAT_141a0c40c);
    }
    iVar4 = (int)uVar8 + param_3;
    uVar8 = uVar8 & 0xffffffff;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    puVar7 = (undefined8 *)
             ((longlong)*(int *)(*(longlong *)(param_1 + 0x50) + (longlong)(iVar4 >> 1) * 4) * 0x118
             + *(longlong *)(param_1 + 0x30) + 0x20);
    local_res8 = param_3;
    if ((undefined8 **)puVar7 != &DAT_141a0c410) {
      puVar6 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      FUN_140018ff0(&DAT_141a0c410,puVar7,*puVar6);
    }
    do {
      lVar9 = uVar13 * 4;
      while( true ) {
        uVar3 = DAT_141a0c420;
        uVar12 = (uint)uVar8;
        puVar7 = (undefined8 *)
                 (*(longlong *)(param_1 + 0x30) + 0x20 +
                 (longlong)*(int *)(*(longlong *)(param_1 + 0x50) + lVar9) * 0x118);
        puVar6 = &DAT_141a0c410;
        if (7 < DAT_141a0c428) {
          puVar6 = DAT_141a0c410;
        }
        uVar8 = puVar7[2];
        if (7 < (ulonglong)puVar7[3]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        uVar11 = uVar8;
        if (DAT_141a0c420 < uVar8) {
          uVar11 = DAT_141a0c420;
        }
        uVar5 = FUN_14001eda0(puVar7,puVar6,uVar11);
        if (uVar5 == 0) {
          if (uVar8 < uVar3) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (uint)(uVar3 < uVar8);
          }
        }
        if (-1 < (int)uVar5) break;
        uVar8 = (ulonglong)(uVar12 + 1);
        uVar13 = uVar13 + 1;
        lVar9 = lVar9 + 4;
      }
      lVar9 = lVar10 * 4;
      while( true ) {
        uVar3 = DAT_141a0c420;
        puVar7 = (undefined8 *)
                 ((longlong)*(int *)(*(longlong *)(param_1 + 0x50) + lVar9) * 0x118 +
                 *(longlong *)(param_1 + 0x30) + 0x20);
        uVar8 = puVar7[2];
        if (7 < (ulonglong)puVar7[3]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        puVar6 = &DAT_141a0c410;
        if (7 < DAT_141a0c428) {
          puVar6 = DAT_141a0c410;
        }
        uVar11 = DAT_141a0c420;
        if (uVar8 < DAT_141a0c420) {
          uVar11 = uVar8;
        }
        uVar5 = FUN_14001eda0(puVar6,puVar7,uVar11);
        if (uVar5 == 0) {
          if (uVar3 < uVar8) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (uint)(uVar8 < uVar3);
          }
        }
        if (-1 < (int)uVar5) break;
        local_res8 = local_res8 + -1;
        lVar10 = lVar10 + -1;
        lVar9 = lVar9 + -4;
      }
      if (lVar10 < (longlong)uVar13) break;
      lVar2 = *(longlong *)(param_1 + 0x50);
      local_res8 = local_res8 + -1;
      uVar1 = *(undefined4 *)(lVar2 + uVar13 * 4);
      lVar9 = uVar13 * 4;
      uVar12 = uVar12 + 1;
      uVar8 = (ulonglong)uVar12;
      uVar13 = uVar13 + 1;
      _DAT_141a0c430 = uVar1;
      *(undefined4 *)(lVar2 + lVar9) = *(undefined4 *)(lVar2 + lVar10 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 0x50) + lVar10 * 4) = uVar1;
      lVar10 = lVar10 + -1;
    } while ((longlong)uVar13 <= lVar10);
    if ((int)local_res10 < local_res8) {
      FUN_1401ba170(param_1,local_res10,local_res8);
    }
    if (param_3 <= (int)uVar12) {
      return;
    }
    uVar8 = (ulonglong)uVar12;
    local_res10 = uVar12;
  } while( true );
}



/* 1401ba420  FUN_1401ba420  size=1117 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1117 bytes, 270 instrs, 33 branches; callers: 2, callees: 5 */

void FUN_1401ba420(undefined8 param_1,uint param_2,int param_3)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint local_res10;
  
  uVar12 = (ulonglong)(int)param_2;
  uVar13 = uVar12;
  local_res10 = param_2;
  do {
    lVar7 = (longlong)param_3;
    if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c390) &&
       (FUN_1400ca814(&DAT_141a0c390), DAT_141a0c390 == -1)) {
      DAT_141a0c3a8 = 0;
      uRam0000000141a0c3a0 = 0;
      DAT_141a0c398 = (undefined8 *)0x0;
      DAT_141a0c3b0 = 7;
      atexit(FUN_14061ecb0);
      _Init_thread_footer(&DAT_141a0c390);
    }
    if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c3b8) &&
       (FUN_1400ca814(&DAT_141a0c3b8), DAT_141a0c3b8 == -1)) {
      DAT_141a0c3d0 = 0;
      DAT_141a0c3d8 = 7;
      uRam0000000141a0c3c8 = 0;
      DAT_141a0c3c0 = (undefined8 *)0x0;
      uRam0000000141a0c3e8 = 0;
      DAT_141a0c3e0 = (undefined8 *)0x0;
      DAT_141a0c3f0 = 0;
      DAT_141a0c3f8 = 7;
      DAT_141a0c400 = 9;
      _DAT_141a0c404 = 0xffffffffffffffff;
      atexit(FUN_14061ec90);
      _Init_thread_footer(&DAT_141a0c3b8);
    }
    uVar10 = uVar13 & 0xffffffff;
    puVar4 = (undefined8 *)((longlong)((param_3 + (int)uVar13) / 2) * 0x4c + DAT_140798e24 + 0x20);
    iVar8 = param_3;
    if ((undefined8 **)puVar4 != &DAT_141a0c398) {
      puVar6 = puVar4 + 2;
      if (7 < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      FUN_140018ff0(&DAT_141a0c398,puVar4,*puVar6);
    }
    do {
      lVar9 = uVar12 * 0x4c;
      while( true ) {
        uVar11 = DAT_141a0c3a8;
        uVar14 = (uint)uVar10;
        uVar13 = *(ulonglong *)(DAT_140798e24 + 0x30 + lVar9);
        puVar4 = (undefined8 *)(DAT_140798e24 + 0x20 + lVar9);
        puVar6 = &DAT_141a0c398;
        if (7 < DAT_141a0c3b0) {
          puVar6 = DAT_141a0c398;
        }
        if (7 < (ulonglong)puVar4[3]) {
          puVar4 = (undefined8 *)*puVar4;
        }
        uVar10 = uVar13;
        if (DAT_141a0c3a8 < uVar13) {
          uVar10 = DAT_141a0c3a8;
        }
        uVar2 = FUN_14001eda0(puVar4,puVar6,uVar10);
        if (uVar2 == 0) {
          if (uVar13 < uVar11) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = (uint)(uVar11 < uVar13);
          }
        }
        if (-1 < (int)uVar2) break;
        uVar10 = (ulonglong)(uVar14 + 1);
        uVar12 = uVar12 + 1;
        lVar9 = lVar9 + 0x4c;
      }
      lVar9 = lVar7 * 0x4c;
      while( true ) {
        uVar10 = DAT_141a0c3a8;
        uVar13 = *(ulonglong *)(DAT_140798e24 + 0x30 + lVar9);
        lVar3 = DAT_140798e24 + 0x20 + (longlong)iVar8 * 0x4c;
        if (7 < *(ulonglong *)(DAT_140798e24 + 0x38 + lVar9)) {
          lVar3 = *(longlong *)(DAT_140798e24 + 0x20 + lVar9);
        }
        puVar4 = &DAT_141a0c398;
        if (7 < DAT_141a0c3b0) {
          puVar4 = DAT_141a0c398;
        }
        uVar11 = DAT_141a0c3a8;
        if (uVar13 < DAT_141a0c3a8) {
          uVar11 = uVar13;
        }
        uVar2 = FUN_14001eda0(puVar4,lVar3,uVar11);
        if (uVar2 == 0) {
          if (uVar10 < uVar13) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = (uint)(uVar13 < uVar10);
          }
        }
        if (-1 < (int)uVar2) break;
        iVar8 = iVar8 + -1;
        lVar7 = lVar7 + -1;
        lVar9 = lVar9 + -0x4c;
      }
      if (iVar8 < (int)uVar14) break;
      plVar1 = (longlong *)(uVar12 * 0x4c + DAT_140798e24);
      if ((undefined8 **)((longlong)(int)uVar14 * 0x4c + DAT_140798e24) != &DAT_141a0c3c0) {
        plVar5 = plVar1;
        if (7 < (ulonglong)plVar1[3]) {
          plVar5 = (longlong *)*plVar1;
        }
        FUN_140018ff0(&DAT_141a0c3c0,plVar5,plVar1[2]);
      }
      plVar5 = plVar1 + 4;
      if ((undefined8 **)plVar5 != &DAT_141a0c3e0) {
        if (7 < (ulonglong)plVar1[7]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_140018ff0(&DAT_141a0c3e0,plVar5,plVar1[6]);
      }
      DAT_141a0c400 = (undefined4)plVar1[8];
      _DAT_141a0c404 = *(undefined8 *)((longlong)plVar1 + 0x44);
      lVar9 = uVar12 * 0x4c + DAT_140798e24;
      plVar1 = (longlong *)(lVar7 * 0x4c + DAT_140798e24);
      if ((longlong *)lVar9 != plVar1) {
        plVar5 = plVar1;
        if (7 < (ulonglong)plVar1[3]) {
          plVar5 = (longlong *)*plVar1;
        }
        FUN_140018ff0(lVar9,plVar5,plVar1[2]);
      }
      plVar5 = plVar1 + 4;
      if ((longlong *)(lVar9 + 0x20) != plVar5) {
        if (7 < (ulonglong)plVar1[7]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_140018ff0((longlong *)(lVar9 + 0x20),plVar5,plVar1[6]);
      }
      *(int *)(lVar9 + 0x40) = (int)plVar1[8];
      *(undefined4 *)(lVar9 + 0x44) = *(undefined4 *)((longlong)plVar1 + 0x44);
      *(int *)(lVar9 + 0x48) = (int)plVar1[9];
      puVar4 = (undefined8 *)(DAT_140798e24 + lVar7 * 0x4c);
      if ((undefined8 **)puVar4 != &DAT_141a0c3c0) {
        puVar6 = &DAT_141a0c3c0;
        if (7 < DAT_141a0c3d8) {
          puVar6 = DAT_141a0c3c0;
        }
        FUN_140018ff0(puVar4,puVar6,DAT_141a0c3d0);
      }
      if ((undefined8 **)(puVar4 + 4) != &DAT_141a0c3e0) {
        puVar6 = &DAT_141a0c3e0;
        if (7 < DAT_141a0c3f8) {
          puVar6 = DAT_141a0c3e0;
        }
        FUN_140018ff0(puVar4 + 4,puVar6,DAT_141a0c3f0);
      }
      uVar14 = uVar14 + 1;
      uVar10 = (ulonglong)uVar14;
      *(undefined4 *)(puVar4 + 8) = DAT_141a0c400;
      uVar12 = uVar12 + 1;
      iVar8 = iVar8 + -1;
      lVar7 = lVar7 + -1;
      *(undefined4 *)((longlong)puVar4 + 0x44) = DAT_141a0c404;
      *(undefined4 *)(puVar4 + 9) = DAT_141a0c408;
    } while ((int)uVar14 <= iVar8);
    if ((int)local_res10 < iVar8) {
      FUN_1401ba420(&DAT_140798e20,local_res10,iVar8);
    }
    if (param_3 <= (int)uVar14) {
      return;
    }
    uVar13 = (ulonglong)uVar14;
    local_res10 = uVar14;
  } while( true );
}



/* 1401ba890  FUN_1401ba890  size=676 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 676 bytes, 184 instrs, 20 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

undefined1 FUN_1401ba890(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined8 ****ppppuVar8;
  int iVar9;
  longlong lVar10;
  undefined1 auStackY_b8 [32];
  undefined2 local_80;
  undefined6 uStack_7e;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 ****local_60 [2];
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  FUN_14001a040(local_60,*(longlong *)(param_1 + 0x30) + 0x80 + (longlong)param_2 * 0x118);
  iVar9 = 0;
  if (local_50 != 0) {
    lVar10 = 0;
    do {
      ppppuVar8 = local_60;
      if (7 < local_48) {
        ppppuVar8 = local_60[0];
      }
      uVar5 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)ppppuVar8));
      ppppuVar8 = local_60;
      if (7 < local_48) {
        ppppuVar8 = local_60[0];
      }
      *(undefined2 *)(lVar10 + (longlong)ppppuVar8) = uVar5;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 2;
    } while ((ulonglong)(longlong)iVar9 < local_50);
  }
  FUN_14001a040(&local_80,*(longlong *)(param_1 + 0x30) + 0x80 + (longlong)param_3 * 0x118);
  iVar9 = 0;
  if (local_70 != 0) {
    lVar10 = 0;
    do {
      puVar7 = &local_80;
      if (7 < local_68) {
        puVar7 = (undefined2 *)CONCAT62(uStack_7e,local_80);
      }
      uVar5 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)puVar7));
      puVar7 = &local_80;
      if (7 < local_68) {
        puVar7 = (undefined2 *)CONCAT62(uStack_7e,local_80);
      }
      *(undefined2 *)(lVar10 + (longlong)puVar7) = uVar5;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 2;
    } while ((ulonglong)(longlong)iVar9 < local_70);
  }
  uVar3 = local_50;
  uVar2 = local_70;
  ppppuVar8 = local_60;
  if (7 < local_48) {
    ppppuVar8 = local_60[0];
  }
  puVar7 = &local_80;
  if (7 < local_68) {
    puVar7 = (undefined2 *)CONCAT62(uStack_7e,local_80);
  }
  uVar6 = FUN_14001eda0(puVar7,ppppuVar8);
  if (uVar6 == 0) {
    if (uVar2 < uVar3) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (uint)(uVar3 < uVar2);
    }
  }
  if ((int)uVar6 < 0) {
    uVar4 = 1;
  }
  else {
    puVar7 = &local_80;
    if (7 < local_68) {
      puVar7 = (undefined2 *)CONCAT62(uStack_7e,local_80);
    }
    ppppuVar8 = local_60;
    if (7 < local_48) {
      ppppuVar8 = local_60[0];
    }
    uVar6 = FUN_14001eda0(ppppuVar8,puVar7);
    if (uVar6 == 0) {
      if (local_50 < local_70) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (uint)(local_70 < local_50);
      }
    }
    if ((int)uVar6 < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_140024d60(*(longlong *)(param_1 + 0x30) + 0x20 + (longlong)param_3 * 0x118,
                            *(longlong *)(param_1 + 0x30) + 0x20 + (longlong)param_2 * 0x118);
    }
  }
  if (7 < local_68) {
    lVar1 = CONCAT62(uStack_7e,local_80);
    lVar10 = lVar1;
    if ((0xfff < local_68 * 2 + 2) &&
       (lVar10 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar10);
  }
  local_70 = 0;
  local_68 = 7;
  local_80 = 0;
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 1401bab40  FUN_1401bab40  size=676 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 676 bytes, 184 instrs, 20 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

undefined1 FUN_1401bab40(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined8 ****ppppuVar7;
  undefined2 *puVar8;
  int iVar9;
  longlong lVar10;
  undefined1 auStackY_b8 [32];
  undefined2 local_80;
  undefined6 uStack_7e;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 ****local_60 [2];
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  FUN_14001a040(local_60,*(longlong *)(param_1 + 0x30) + 0x80 + (longlong)param_2 * 0x118);
  iVar9 = 0;
  if (local_50 != 0) {
    lVar10 = 0;
    do {
      ppppuVar7 = local_60;
      if (7 < local_48) {
        ppppuVar7 = local_60[0];
      }
      uVar5 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)ppppuVar7));
      ppppuVar7 = local_60;
      if (7 < local_48) {
        ppppuVar7 = local_60[0];
      }
      *(undefined2 *)(lVar10 + (longlong)ppppuVar7) = uVar5;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 2;
    } while ((ulonglong)(longlong)iVar9 < local_50);
  }
  FUN_14001a040(&local_80,*(longlong *)(param_1 + 0x30) + 0x80 + (longlong)param_3 * 0x118);
  iVar9 = 0;
  if (local_70 != 0) {
    lVar10 = 0;
    do {
      puVar8 = &local_80;
      if (7 < local_68) {
        puVar8 = (undefined2 *)CONCAT62(uStack_7e,local_80);
      }
      uVar5 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)puVar8));
      puVar8 = &local_80;
      if (7 < local_68) {
        puVar8 = (undefined2 *)CONCAT62(uStack_7e,local_80);
      }
      *(undefined2 *)(lVar10 + (longlong)puVar8) = uVar5;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 2;
    } while ((ulonglong)(longlong)iVar9 < local_70);
  }
  uVar3 = local_50;
  uVar2 = local_70;
  puVar8 = &local_80;
  if (7 < local_68) {
    puVar8 = (undefined2 *)CONCAT62(uStack_7e,local_80);
  }
  ppppuVar7 = local_60;
  if (7 < local_48) {
    ppppuVar7 = local_60[0];
  }
  uVar6 = FUN_14001eda0(ppppuVar7,puVar8);
  if (uVar6 == 0) {
    if (uVar3 < uVar2) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (uint)(uVar2 < uVar3);
    }
  }
  if ((int)uVar6 < 0) {
    uVar4 = 1;
  }
  else {
    ppppuVar7 = local_60;
    if (7 < local_48) {
      ppppuVar7 = local_60[0];
    }
    puVar8 = &local_80;
    if (7 < local_68) {
      puVar8 = (undefined2 *)CONCAT62(uStack_7e,local_80);
    }
    uVar6 = FUN_14001eda0(puVar8,ppppuVar7);
    if (uVar6 == 0) {
      if (local_70 < local_50) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (uint)(local_50 < local_70);
      }
    }
    if ((int)uVar6 < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_140024d60(*(longlong *)(param_1 + 0x30) + 0x20 + (longlong)param_2 * 0x118,
                            *(longlong *)(param_1 + 0x30) + 0x20 + (longlong)param_3 * 0x118);
    }
  }
  if (7 < local_68) {
    lVar1 = CONCAT62(uStack_7e,local_80);
    lVar10 = lVar1;
    if ((0xfff < local_68 * 2 + 2) &&
       (lVar10 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar10);
  }
  local_70 = 0;
  local_68 = 7;
  local_80 = 0;
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 1401badf0  FUN_1401badf0  size=676 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 676 bytes, 184 instrs, 20 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

undefined1 FUN_1401badf0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined8 ****ppppuVar8;
  int iVar9;
  longlong lVar10;
  undefined1 auStackY_b8 [32];
  undefined2 local_80;
  undefined6 uStack_7e;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 ****local_60 [2];
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  FUN_14001a040(local_60,*(longlong *)(param_1 + 0x30) + 0x80 + (longlong)param_2 * 0x118);
  iVar9 = 0;
  if (local_50 != 0) {
    lVar10 = 0;
    do {
      ppppuVar8 = local_60;
      if (7 < local_48) {
        ppppuVar8 = local_60[0];
      }
      uVar5 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)ppppuVar8));
      ppppuVar8 = local_60;
      if (7 < local_48) {
        ppppuVar8 = local_60[0];
      }
      *(undefined2 *)(lVar10 + (longlong)ppppuVar8) = uVar5;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 2;
    } while ((ulonglong)(longlong)iVar9 < local_50);
  }
  FUN_14001a040(&local_80,*(longlong *)(param_1 + 0x30) + 0x80 + (longlong)param_3 * 0x118);
  iVar9 = 0;
  if (local_70 != 0) {
    lVar10 = 0;
    do {
      puVar7 = &local_80;
      if (7 < local_68) {
        puVar7 = (undefined2 *)CONCAT62(uStack_7e,local_80);
      }
      uVar5 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)puVar7));
      puVar7 = &local_80;
      if (7 < local_68) {
        puVar7 = (undefined2 *)CONCAT62(uStack_7e,local_80);
      }
      *(undefined2 *)(lVar10 + (longlong)puVar7) = uVar5;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 2;
    } while ((ulonglong)(longlong)iVar9 < local_70);
  }
  uVar3 = local_50;
  uVar2 = local_70;
  ppppuVar8 = local_60;
  if (7 < local_48) {
    ppppuVar8 = local_60[0];
  }
  puVar7 = &local_80;
  if (7 < local_68) {
    puVar7 = (undefined2 *)CONCAT62(uStack_7e,local_80);
  }
  uVar6 = FUN_14001eda0(puVar7,ppppuVar8);
  if (uVar6 == 0) {
    if (uVar2 < uVar3) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (uint)(uVar3 < uVar2);
    }
  }
  if ((int)uVar6 < 0) {
    uVar4 = 1;
  }
  else {
    puVar7 = &local_80;
    if (7 < local_68) {
      puVar7 = (undefined2 *)CONCAT62(uStack_7e,local_80);
    }
    ppppuVar8 = local_60;
    if (7 < local_48) {
      ppppuVar8 = local_60[0];
    }
    uVar6 = FUN_14001eda0(ppppuVar8,puVar7);
    if (uVar6 == 0) {
      if (local_50 < local_70) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (uint)(local_70 < local_50);
      }
    }
    if ((int)uVar6 < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_140024d60(*(longlong *)(param_1 + 0x30) + 0x60 + (longlong)param_3 * 0x118,
                            *(longlong *)(param_1 + 0x30) + 0x60 + (longlong)param_2 * 0x118);
    }
  }
  if (7 < local_68) {
    lVar1 = CONCAT62(uStack_7e,local_80);
    lVar10 = lVar1;
    if ((0xfff < local_68 * 2 + 2) &&
       (lVar10 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar10);
  }
  local_70 = 0;
  local_68 = 7;
  local_80 = 0;
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 1401bb0a0  FUN_1401bb0a0  size=676 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 676 bytes, 184 instrs, 20 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

undefined1 FUN_1401bb0a0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined8 ****ppppuVar7;
  undefined2 *puVar8;
  int iVar9;
  longlong lVar10;
  undefined1 auStackY_b8 [32];
  undefined2 local_80;
  undefined6 uStack_7e;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 ****local_60 [2];
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  FUN_14001a040(local_60,*(longlong *)(param_1 + 0x30) + 0x80 + (longlong)param_2 * 0x118);
  iVar9 = 0;
  if (local_50 != 0) {
    lVar10 = 0;
    do {
      ppppuVar7 = local_60;
      if (7 < local_48) {
        ppppuVar7 = local_60[0];
      }
      uVar5 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)ppppuVar7));
      ppppuVar7 = local_60;
      if (7 < local_48) {
        ppppuVar7 = local_60[0];
      }
      *(undefined2 *)(lVar10 + (longlong)ppppuVar7) = uVar5;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 2;
    } while ((ulonglong)(longlong)iVar9 < local_50);
  }
  FUN_14001a040(&local_80,*(longlong *)(param_1 + 0x30) + 0x80 + (longlong)param_3 * 0x118);
  iVar9 = 0;
  if (local_70 != 0) {
    lVar10 = 0;
    do {
      puVar8 = &local_80;
      if (7 < local_68) {
        puVar8 = (undefined2 *)CONCAT62(uStack_7e,local_80);
      }
      uVar5 = FUN_1402551f0(*(undefined2 *)(lVar10 + (longlong)puVar8));
      puVar8 = &local_80;
      if (7 < local_68) {
        puVar8 = (undefined2 *)CONCAT62(uStack_7e,local_80);
      }
      *(undefined2 *)(lVar10 + (longlong)puVar8) = uVar5;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 2;
    } while ((ulonglong)(longlong)iVar9 < local_70);
  }
  uVar3 = local_50;
  uVar2 = local_70;
  puVar8 = &local_80;
  if (7 < local_68) {
    puVar8 = (undefined2 *)CONCAT62(uStack_7e,local_80);
  }
  ppppuVar7 = local_60;
  if (7 < local_48) {
    ppppuVar7 = local_60[0];
  }
  uVar6 = FUN_14001eda0(ppppuVar7,puVar8);
  if (uVar6 == 0) {
    if (uVar3 < uVar2) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (uint)(uVar2 < uVar3);
    }
  }
  if ((int)uVar6 < 0) {
    uVar4 = 1;
  }
  else {
    ppppuVar7 = local_60;
    if (7 < local_48) {
      ppppuVar7 = local_60[0];
    }
    puVar8 = &local_80;
    if (7 < local_68) {
      puVar8 = (undefined2 *)CONCAT62(uStack_7e,local_80);
    }
    uVar6 = FUN_14001eda0(puVar8,ppppuVar7);
    if (uVar6 == 0) {
      if (local_70 < local_50) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (uint)(local_50 < local_70);
      }
    }
    if ((int)uVar6 < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_140024d60(*(longlong *)(param_1 + 0x30) + 0x60 + (longlong)param_2 * 0x118,
                            *(longlong *)(param_1 + 0x30) + 0x60 + (longlong)param_3 * 0x118);
    }
  }
  if (7 < local_68) {
    lVar1 = CONCAT62(uStack_7e,local_80);
    lVar10 = lVar1;
    if ((0xfff < local_68 * 2 + 2) &&
       (lVar10 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar10);
  }
  local_70 = 0;
  local_68 = 7;
  local_80 = 0;
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 1401bb4f0  FUN_1401bb4f0  size=500 */

/* [analysis] engine; 500 bytes, 132 instrs, 9 branches; callers: 2, callees: 2 */

undefined8 * FUN_1401bb4f0(int *param_1,undefined8 *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((param_3 < 0) || (*param_1 <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    lVar1 = (longlong)param_3 * 0x4c + *(longlong *)(param_1 + 1);
    switch(*(undefined4 *)(lVar1 + 0x40)) {
    case 1:
      lVar2 = -1;
      lVar1 = *(longlong *)((longlong)*(int *)(lVar1 + 0x44) * 0xb0 + DAT_1408297a8);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(lVar1 + lVar2 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 2:
      lVar2 = -1;
      lVar1 = *(longlong *)((longlong)*(int *)(lVar1 + 0x44) * 0x9c + DAT_1407fad50);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(lVar1 + lVar2 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 3:
      lVar2 = -1;
      lVar1 = *(longlong *)((longlong)*(int *)(lVar1 + 0x44) * 0xa0 + DAT_140762920);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(lVar1 + lVar2 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    default:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      break;
    case 5:
      lVar2 = -1;
      lVar1 = *(longlong *)((longlong)*(int *)(lVar1 + 0x44) * 0x5a + 0x52 + DAT_1419b2f78);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(lVar1 + lVar2 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 6:
      FUN_14001a040(param_2,(longlong)*(int *)(lVar1 + 0x44) * 0x3810 + DAT_1407fa4a8);
      return param_2;
    case 8:
      FUN_14001a040(param_2,DAT_1407ec748 + 0x40 + (longlong)*(int *)(lVar1 + 0x44) * 0x1a0);
      return param_2;
    }
  }
  FUN_14001f2d0(param_2,&DAT_140682e1c,0);
  return param_2;
}



/* 1401bb710  FUN_1401bb710  size=92 */

/* [analysis] engine; 92 bytes, 29 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 * FUN_1401bb710(int *param_1,undefined8 *param_2,int param_3)

{
  if ((param_3 < 0) || (*param_1 <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,&DAT_140682e1c,0);
    return param_2;
  }
  FUN_1401bb780(param_1,param_2,
                *(undefined4 *)((longlong)param_3 * 0x4c + 0x48 + *(longlong *)(param_1 + 1)));
  return param_2;
}



/* 1401bb780  FUN_1401bb780  size=90 */

/* [analysis] engine; 90 bytes, 29 instrs, 2 branches; callers: 1, callees: 2 */

undefined8 * FUN_1401bb780(int *param_1,undefined8 *param_2,int param_3)

{
  if ((param_3 < 0) || (*param_1 <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,&DAT_140682e1c,0);
    return param_2;
  }
  FUN_14001a040(param_2,(longlong)param_3 * 0x4c + *(longlong *)(param_1 + 1));
  return param_2;
}



/* 1401bb980  FUN_1401bb980  size=1081 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1081 bytes, 277 instrs, 32 branches; api: FUN_14014aa00; text: "HD %d" "HIP
   %d"; callers: 4, callees: 12 */

void FUN_1401bb980(undefined8 param_1,undefined8 *param_2,int *param_3,int *param_4)

{
  ulonglong uVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  short *psVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined1 auStackY_e8 [32];
  int local_b8;
  int local_b4;
  int *local_b0;
  undefined8 ****local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  ulonglong uStack_90;
  undefined8 ****local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  *param_3 = 0;
  *param_4 = 0;
  if (param_2[2] != 0) {
    local_b0 = param_3;
    FUN_14001a040(local_68);
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 7;
    local_a8 = (undefined8 ****)0x0;
    param_2[2] = 0;
    puVar7 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar7 = (undefined8 *)*param_2;
    }
    *(undefined2 *)puVar7 = 0;
LAB_1401bba05:
    while( true ) {
      cVar4 = FUN_1404350c0(local_68,&local_a8);
      if (cVar4 == '\0') break;
      ppppuVar10 = &local_a8;
      if (7 < uStack_90) {
        ppppuVar10 = local_a8;
      }
      iVar5 = FUN_14002a070(ppppuVar10,L"HD %d",&local_b4);
      iVar12 = 0;
      if (iVar5 == 1) {
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"HD %d",local_b4);
        ppppuVar10 = &local_a8;
        if (7 < uStack_90) {
          ppppuVar10 = local_a8;
        }
        psVar8 = (short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
        lVar14 = (longlong)ppppuVar10 - (longlong)psVar8;
        do {
          sVar2 = *psVar8;
          sVar3 = *(short *)((longlong)psVar8 + lVar14);
          if (sVar2 != sVar3) break;
          psVar8 = psVar8 + 1;
        } while (sVar3 != 0);
        if (sVar2 == sVar3) {
          iVar12 = local_b4;
        }
      }
      ppppuVar10 = &local_a8;
      if (7 < uStack_90) {
        ppppuVar10 = local_a8;
      }
      iVar6 = FUN_14002a070(ppppuVar10,L"HIP %d");
      iVar5 = 0;
      if (iVar6 == 1) {
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"HIP %d",local_b8);
        ppppuVar10 = &local_a8;
        if (7 < uStack_90) {
          ppppuVar10 = local_a8;
        }
        psVar8 = (short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
        lVar14 = (longlong)ppppuVar10 - (longlong)psVar8;
        do {
          sVar2 = *psVar8;
          sVar3 = *(short *)((longlong)psVar8 + lVar14);
          if (sVar2 != sVar3) break;
          psVar8 = psVar8 + 1;
        } while (sVar3 != 0);
        if (sVar2 == sVar3) {
          iVar5 = local_b8;
        }
      }
      lVar14 = local_98;
      if (iVar12 != 0) goto LAB_1401bbc8f;
      if (iVar5 != 0) goto LAB_1401bbc99;
      if (local_98 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      ppppuVar10 = &local_a8;
      if (7 < uStack_90) {
        ppppuVar10 = local_a8;
      }
      local_88 = (undefined8 ****)0x0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      uVar1 = local_98 + 1;
      uVar13 = 7;
      ppppuVar9 = &local_88;
      if (7 < uVar1) {
        uVar13 = uVar1 | 7;
        if (uVar13 < 0x7fffffffffffffff) {
          if (uVar13 < 10) {
            uVar13 = 10;
          }
          uVar11 = uVar13 + 1;
          if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar13 = 0x7ffffffffffffffe;
          uVar11 = 0x7fffffffffffffff;
        }
        ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar11 * 2);
        local_88 = ppppuVar9;
      }
      local_78 = uVar1;
      uStack_70 = uVar13;
      FUN_1405f3b80(ppppuVar9,ppppuVar10,lVar14 * 2);
      *(undefined2 *)(lVar14 * 2 + (longlong)ppppuVar9) = 0x2f;
      *(undefined2 *)((longlong)ppppuVar9 + uVar1 * 2) = 0;
      ppppuVar10 = &local_88;
      if (7 < uStack_70) {
        ppppuVar10 = local_88;
      }
      FUN_1400225a0(param_2,ppppuVar10);
      if (7 < uStack_70) {
        if ((0xfff < uStack_70 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      param_3 = local_b0;
    }
    if (param_2[2] != 0) {
      FUN_140029a10(param_2,param_2[2] + -1);
    }
    if (7 < uStack_90) {
      if ((0xfff < uStack_90 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_98 = 0;
    uStack_90 = 7;
    local_a8 = (undefined8 ****)((ulonglong)local_a8 & 0xffffffffffff0000);
    if (7 < local_50) {
      if ((0xfff < local_50 * 2 + 2) &&
         (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
LAB_1401bbc8f:
  *param_3 = iVar12;
  if (iVar5 != 0) {
LAB_1401bbc99:
    *param_4 = iVar5;
  }
  goto LAB_1401bba05;
}



/* 1401bbdd0  FUN_1401bbdd0  size=169 */

/* [analysis] engine; 169 bytes, 47 instrs, 6 branches; text: "HIP %d"; callers: 1, callees: 2 */

ulonglong FUN_1401bbdd0(ulonglong param_1,undefined8 *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong local_res8;
  
  puVar5 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  local_res8 = param_1;
  iVar3 = FUN_14002a070(puVar5,L"HIP %d",&local_res8);
  if (iVar3 == 1) {
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"HIP %d",
                  local_res8 & 0xffffffff);
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    psVar4 = (short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
    lVar6 = (longlong)param_2 - (longlong)psVar4;
    do {
      sVar1 = *psVar4;
      sVar2 = *(short *)((longlong)psVar4 + lVar6);
      if (sVar1 != sVar2) break;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      return local_res8 & 0xffffffff;
    }
  }
  return 0;
}



/* 1401bbe80  FUN_1401bbe80  size=169 */

/* [analysis] engine; 169 bytes, 47 instrs, 6 branches; text: "HD %d"; callers: 1, callees: 2 */

ulonglong FUN_1401bbe80(ulonglong param_1,undefined8 *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong local_res8;
  
  puVar5 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  local_res8 = param_1;
  iVar3 = FUN_14002a070(puVar5,L"HD %d",&local_res8);
  if (iVar3 == 1) {
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"HD %d",
                  local_res8 & 0xffffffff);
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    psVar4 = (short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
    lVar6 = (longlong)param_2 - (longlong)psVar4;
    do {
      sVar1 = *psVar4;
      sVar2 = *(short *)((longlong)psVar4 + lVar6);
      if (sVar1 != sVar2) break;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      return local_res8 & 0xffffffff;
    }
  }
  return 0;
}



/* 1401bbfc0  FUN_1401bbfc0  size=3234 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3234 bytes, 802 instrs, 61 branches; api: FUN_14014aa00; text: " LocName "" "
   Name "" " Parent "" " Franchise "" " Pioneer "" " Date ""; callers: 9, callees: 10 */

undefined8 * FUN_1401bbfc0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined8 *****pppppuVar5;
  undefined8 uVar6;
  undefined1 auStackY_f8 [32];
  ulonglong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  undefined8 *****local_98;
  longlong lStack_90;
  longlong local_88;
  ulonglong uStack_80;
  undefined8 *****local_78;
  longlong lStack_70;
  longlong local_68;
  ulonglong uStack_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  iVar1 = *(int *)(param_1 + 0x114);
  param_2[2] = 10;
  pcVar4 = "RObject\n{\n";
  if (iVar1 != 0) {
    pcVar4 = "PObject\n{\n";
  }
  uVar6 = FUN_1405f3b80(param_2,pcVar4);
  *(undefined1 *)((longlong)param_2 + 10) = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_1402542a0(&local_78,param_1);
    puVar2 = (ulonglong *)FUN_140019750(&local_78,0,"\tLocName \"");
    local_b8 = *puVar2;
    uStack_b0 = puVar2[1];
    local_a8 = puVar2[2];
    uStack_a0 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 0xf;
    *(undefined1 *)puVar2 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_b8,&DAT_14067347c,2);
    local_98 = (undefined8 *****)*plVar3;
    lStack_90 = plVar3[1];
    local_88 = plVar3[2];
    uStack_80 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar5 = &local_98;
    if (0xf < uStack_80) {
      pppppuVar5 = local_98;
    }
    uVar6 = FUN_14001a5f0(param_2,pppppuVar5);
    if (0xf < uStack_80) {
      if (0xfff < uStack_80 + 1) {
        if (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar6 = thunk_FUN_14014aa00();
    }
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar6 = thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = local_b8 & 0xffffffffffffff00;
    if (0xf < uStack_60) {
      if (0xfff < uStack_60 + 1) {
        if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar6 = thunk_FUN_14014aa00();
    }
  }
  uVar6 = FUN_1401972b0(uVar6,local_58,param_1 + 0x40);
  FUN_1402542a0(&local_98,uVar6);
  puVar2 = (ulonglong *)FUN_140019750(&local_98,0,"\tName\t\"");
  local_b8 = *puVar2;
  uStack_b0 = puVar2[1];
  local_a8 = puVar2[2];
  uStack_a0 = puVar2[3];
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  plVar3 = (longlong *)FUN_14001a5f0(&local_b8,&DAT_14067347c,2);
  local_78 = (undefined8 *****)*plVar3;
  lStack_70 = plVar3[1];
  local_68 = plVar3[2];
  uStack_60 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  pppppuVar5 = &local_78;
  if (0xf < uStack_60) {
    pppppuVar5 = local_78;
  }
  uVar6 = FUN_14001a5f0(param_2,pppppuVar5);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    uVar6 = thunk_FUN_14014aa00();
  }
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    uVar6 = thunk_FUN_14014aa00();
  }
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = local_b8 & 0xffffffffffffff00;
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    uVar6 = thunk_FUN_14014aa00();
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (undefined8 *****)((ulonglong)local_98 & 0xffffffffffffff00);
  if (7 < local_40) {
    if (0xfff < local_40 * 2 + 2) {
      if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    uVar6 = thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x90) != 0) {
    uVar6 = FUN_1401972b0(uVar6,local_58);
    FUN_1402542a0(&local_98,uVar6);
    puVar2 = (ulonglong *)FUN_140019750(&local_98,0,"\tParent\t\"");
    local_b8 = *puVar2;
    uStack_b0 = puVar2[1];
    local_a8 = puVar2[2];
    uStack_a0 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 0xf;
    *(undefined1 *)puVar2 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_b8,&DAT_14067347c,2);
    local_78 = (undefined8 *****)*plVar3;
    lStack_70 = plVar3[1];
    local_68 = plVar3[2];
    uStack_60 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar5 = &local_78;
    if (0xf < uStack_60) {
      pppppuVar5 = local_78;
    }
    FUN_14001a5f0(param_2,pppppuVar5);
    if (0xf < uStack_60) {
      if (0xfff < uStack_60 + 1) {
        if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = local_b8 & 0xffffffffffffff00;
    if (0xf < uStack_80) {
      if (0xfff < uStack_80 + 1) {
        if (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = (undefined8 *****)((ulonglong)local_98 & 0xffffffffffffff00);
    if (7 < local_40) {
      if (0xfff < local_40 * 2 + 2) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    FUN_1402542a0(&local_98);
    puVar2 = (ulonglong *)FUN_140019750(&local_98,0,"\tFranchise\t\"");
    local_b8 = *puVar2;
    uStack_b0 = puVar2[1];
    local_a8 = puVar2[2];
    uStack_a0 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 0xf;
    *(undefined1 *)puVar2 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_b8,&DAT_14067347c,2);
    local_78 = (undefined8 *****)*plVar3;
    lStack_70 = plVar3[1];
    local_68 = plVar3[2];
    uStack_60 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar5 = &local_78;
    if (0xf < uStack_60) {
      pppppuVar5 = local_78;
    }
    FUN_14001a5f0(param_2,pppppuVar5);
    if (0xf < uStack_60) {
      if (0xfff < uStack_60 + 1) {
        if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = local_b8 & 0xffffffffffffff00;
    if (0xf < uStack_80) {
      if (0xfff < uStack_80 + 1) {
        if (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if (*(longlong *)(param_1 + 0xf0) != 0) {
    FUN_1402542a0(&local_98);
    puVar2 = (ulonglong *)FUN_140019750(&local_98,0,"\tPioneer\t\"");
    local_b8 = *puVar2;
    uStack_b0 = puVar2[1];
    local_a8 = puVar2[2];
    uStack_a0 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 0xf;
    *(undefined1 *)puVar2 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_b8,&DAT_14067347c,2);
    local_78 = (undefined8 *****)*plVar3;
    lStack_70 = plVar3[1];
    local_68 = plVar3[2];
    uStack_60 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar5 = &local_78;
    if (0xf < uStack_60) {
      pppppuVar5 = local_78;
    }
    FUN_14001a5f0(param_2,pppppuVar5);
    if (0xf < uStack_60) {
      if (0xfff < uStack_60 + 1) {
        if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = local_b8 & 0xffffffffffffff00;
    if (0xf < uStack_80) {
      if (0xfff < uStack_80 + 1) {
        if (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if (*(int *)(param_1 + 0x100) != 0x7fffffff) {
    uVar6 = FUN_1401e3920((int *)(param_1 + 0x100),local_58);
    puVar2 = (ulonglong *)FUN_140019750(uVar6,0,"\tDate\t\"",7);
    local_b8 = *puVar2;
    uStack_b0 = puVar2[1];
    local_a8 = puVar2[2];
    uStack_a0 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 0xf;
    *(undefined1 *)puVar2 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_b8,&DAT_14067347c,2);
    local_98 = (undefined8 *****)*plVar3;
    lStack_90 = plVar3[1];
    local_88 = plVar3[2];
    uStack_80 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar5 = &local_98;
    if (0xf < uStack_80) {
      pppppuVar5 = local_98;
    }
    FUN_14001a5f0(param_2,pppppuVar5,local_88);
    if (0xf < uStack_80) {
      FUN_14001b750(&local_98,local_98);
    }
    FUN_14001b7b0(&local_b8);
    FUN_14001b7b0(local_58);
  }
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    FUN_1402542a0(local_58);
    puVar2 = (ulonglong *)FUN_140019750(local_58,0,"\tDescr\t\"",8);
    local_b8 = *puVar2;
    uStack_b0 = puVar2[1];
    local_a8 = puVar2[2];
    uStack_a0 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 0xf;
    *(undefined1 *)puVar2 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_b8,&DAT_14067347c,2);
    local_98 = (undefined8 *****)*plVar3;
    lStack_90 = plVar3[1];
    local_88 = plVar3[2];
    uStack_80 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar5 = &local_98;
    if (0xf < uStack_80) {
      pppppuVar5 = local_98;
    }
    FUN_14001a5f0(param_2,pppppuVar5,local_88);
    if (0xf < uStack_80) {
      FUN_14001b750(&local_98,local_98);
    }
    if (0xf < uStack_a0) {
      FUN_14001b750(&local_b8,local_b8);
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = local_b8 & 0xffffffffffffff00;
    FUN_14001b7b0(local_58);
  }
  FUN_14001a5f0(param_2,&DAT_140673588,3);
  return param_2;
}



/* 1401bcc80  FUN_1401bcc80  size=927 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 927 bytes, 232 instrs, 29 branches; api: FUN_14014aa00; text: "Parent"
   "LocName" "Franchise" "Pioneer" "Descr"; callers: 5, callees: 12 */

void FUN_1401bcc80(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined8 ****ppppuVar3;
  int iVar4;
  longlong lVar5;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined1 auStackY_98 [32];
  undefined8 ****local_60 [2];
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40 [5];
  
  local_40[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  FUN_1401bd030();
  cVar1 = FUN_1402c53c0(param_2,&DAT_14067e2e4);
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,&DAT_14067e2e4);
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da,param_1 + 0x40);
  }
  cVar1 = FUN_1402c53c0(param_2,"Parent");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,"Parent");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da_00,param_1 + 0x80);
  }
  cVar1 = FUN_1402c53c0(param_2,"LocName");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"LocName");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da_01,param_1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Franchise");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,"Franchise");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da_02,param_1 + 0xa0);
  }
  cVar1 = FUN_1402c53c0(param_2,"Pioneer");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,"Pioneer");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da_03,param_1 + 0xe0);
  }
  cVar1 = FUN_1402c53c0(param_2,"Descr");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"Descr");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da_04,param_1 + 0xc0);
  }
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0xf;
  local_40[0] = 0;
  cVar1 = FUN_1402c53c0(param_2,&DAT_140685ae8);
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_05,&DAT_140685ae8);
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_05,local_40);
  }
  if ((cVar1 != '\0') && (local_40[2] != 0)) {
    FUN_1401e34f0(param_1 + 0x100,local_40);
  }
  FUN_140434b90(param_1 + 0xc0);
  FUN_14001a040(local_60,param_1 + 0x40);
  iVar4 = 0;
  if (local_50 != 0) {
    lVar5 = 0;
    do {
      ppppuVar3 = local_60;
      if (7 < local_48) {
        ppppuVar3 = local_60[0];
      }
      uVar2 = FUN_1402551f0(*(undefined2 *)(lVar5 + (longlong)ppppuVar3));
      ppppuVar3 = local_60;
      if (7 < local_48) {
        ppppuVar3 = local_60[0];
      }
      *(undefined2 *)(lVar5 + (longlong)ppppuVar3) = uVar2;
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 2;
    } while ((ulonglong)(longlong)iVar4 < local_50);
  }
  FUN_14001cba0(param_1 + 0x60,local_60);
  if (7 < local_48) {
    if (0xfff < local_48 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a040(local_60,param_1);
  iVar4 = 0;
  if (local_50 != 0) {
    lVar5 = 0;
    do {
      ppppuVar3 = local_60;
      if (7 < local_48) {
        ppppuVar3 = local_60[0];
      }
      uVar2 = FUN_1402551f0(*(undefined2 *)(lVar5 + (longlong)ppppuVar3));
      ppppuVar3 = local_60;
      if (7 < local_48) {
        ppppuVar3 = local_60[0];
      }
      *(undefined2 *)(lVar5 + (longlong)ppppuVar3) = uVar2;
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 2;
    } while ((ulonglong)(longlong)iVar4 < local_50);
  }
  FUN_14001cba0(param_1 + 0x20,local_60);
  if (7 < local_48) {
    if (0xfff < local_48 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < (ulonglong)local_40[3]) {
    if (0xfff < local_40[3] + 1U) {
      if (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401bd030  FUN_1401bd030  size=214 */

/* [analysis] engine; 214 bytes, 50 instrs, 7 branches; callers: 2, callees: 0 */

void FUN_1401bd030(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 8;
  param_1[10] = 0;
  if (7 < (ulonglong)param_1[0xb]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x10;
  param_1[0x12] = 0;
  if (7 < (ulonglong)param_1[0x13]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  param_1[2] = 0;
  puVar1 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  if (7 < (ulonglong)param_1[7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x14;
  param_1[0x16] = 0;
  if (7 < (ulonglong)param_1[0x17]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x18;
  param_1[0x1a] = 0;
  if (7 < (ulonglong)param_1[0x1b]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x1c;
  param_1[0x1e] = 0;
  if (7 < (ulonglong)param_1[0x1f]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  param_1[0x21] = 0xbff0000000000000;
  *(undefined4 *)(param_1 + 0x20) = 0x7fffffff;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0xffffffff;
  return;
}



/* 1401bd210  FUN_1401bd210  size=455 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 455 bytes, 117 instrs, 12 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

undefined4 FUN_1401bd210(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStackY_98 [32];
  longlong local_68 [3];
  ulonglong local_50;
  undefined2 local_48;
  undefined6 uStack_46;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if ((param_3 == 0) || (*(longlong *)(param_3 + 0x10) == 0)) {
    uVar3 = FUN_140435430(local_68,param_2,0x2f);
    uVar2 = FUN_1401b49e0(param_1,uVar3);
    if (local_50 < 8) {
      return uVar2;
    }
    lVar5 = local_68[0];
    if ((0xfff < local_50 * 2 + 2) &&
       (lVar5 = *(longlong *)(local_68[0] + -8), 0x1f < (local_68[0] - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    uVar3 = FUN_140435430(local_68,param_3,0x2f);
    uVar4 = FUN_140435430(&local_48,param_2,0x2f);
    uVar2 = FUN_1401b43d0(param_1,uVar4,uVar3);
    if (7 < uStack_30) {
      lVar1 = CONCAT62(uStack_46,local_48);
      lVar5 = lVar1;
      if ((0xfff < uStack_30 * 2 + 2) &&
         (lVar5 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar5);
    }
    local_38 = 0;
    uStack_30 = 7;
    local_48 = 0;
    if (local_50 < 8) {
      return uVar2;
    }
    lVar5 = local_68[0];
    if ((0xfff < local_50 * 2 + 2) &&
       (lVar5 = *(longlong *)(local_68[0] + -8), 0x1f < (local_68[0] - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00(lVar5);
  return uVar2;
}



/* 1401bd3e0  FUN_1401bd3e0  size=1134 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1134 bytes, 279 instrs, 35 branches; api: FUN_14014aa00; text: "Galaxy"
   "Cluster" "Nebula" "Star" "Unspecified body" "Spacecraft"; callers: 2, callees: 9 */

void FUN_1401bd3e0(undefined8 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined8 ****ppppuVar4;
  wchar_t *pwVar5;
  undefined1 *puVar6;
  int iVar7;
  longlong lVar8;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStackY_148 [32];
  undefined8 ****local_110 [2];
  ulonglong local_100;
  ulonglong local_f8;
  longlong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong uStack_d8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined8 local_c0;
  ulonglong uStack_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_80;
  ulonglong uStack_78;
  longlong local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_148;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FUN_14001a040(local_110);
    iVar7 = 0;
    if (local_100 != 0) {
      lVar8 = 0;
      do {
        ppppuVar4 = local_110;
        if (7 < local_f8) {
          ppppuVar4 = local_110[0];
        }
        uVar3 = FUN_1402551f0(*(undefined2 *)(lVar8 + (longlong)ppppuVar4));
        ppppuVar4 = local_110;
        if (7 < local_f8) {
          ppppuVar4 = local_110[0];
        }
        *(undefined2 *)((longlong)ppppuVar4 + lVar8) = uVar3;
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 2;
      } while ((ulonglong)(longlong)iVar7 < local_100);
    }
    uStack_e8 = 0;
    local_e0 = 0;
    uStack_d8 = 7;
    local_f0 = 0;
    cVar2 = FUN_1404350c0(local_110,&local_f0);
    uVar1 = extraout_XMM0_Da;
    while (cVar2 != '\0') {
      iVar7 = FUN_1401b4ae0(uVar1,&local_f0);
      if (iVar7 < 0) {
        switch(param_3) {
        case 0:
        case 1:
          pwVar5 = L"Galaxy";
          break;
        case 2:
          pwVar5 = L"Cluster";
          break;
        case 3:
          pwVar5 = L"Nebula";
          break;
        case 4:
        case 5:
          pwVar5 = L"Star";
          break;
        case 6:
          pwVar5 = L"Unspecified body";
          break;
        case 7:
          pwVar5 = L"Spacecraft";
          break;
        case 8:
          pwVar5 = L"Constellation";
          break;
        default:
          pwVar5 = L"Object of unknown type";
        }
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (pwVar5[lVar8] != L'\0');
        FUN_14001f2d0(&local_70);
        FUN_1402542a0(&local_90,&local_70);
        FUN_1402542a0(&local_b0,&local_f0);
        FUN_1402542a0(&local_d0,param_2);
        puVar6 = &local_d0;
        if (0xf < uStack_b8) {
          puVar6 = (undefined1 *)CONCAT71(uStack_cf,local_d0);
        }
        FUN_14029dca0("Can\'t find item \"%s\" (\"%s\") in the database (type %s, new index %d, new parent index %d)\n"
                      ,puVar6);
        if (0xf < uStack_b8) {
          if ((0xfff < uStack_b8 + 1) &&
             (0x1f < (CONCAT71(uStack_cf,local_d0) -
                     *(longlong *)(CONCAT71(uStack_cf,local_d0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_c0 = 0;
        uStack_b8 = 0xf;
        local_d0 = 0;
        if (0xf < uStack_98) {
          if ((0xfff < uStack_98 + 1) &&
             (0x1f < (CONCAT71(uStack_af,local_b0) -
                     *(longlong *)(CONCAT71(uStack_af,local_b0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a0 = 0;
        uStack_98 = 0xf;
        local_b0 = 0;
        if (0xf < uStack_78) {
          if ((0xfff < uStack_78 + 1) &&
             (0x1f < (CONCAT71(uStack_8f,local_90) -
                     *(longlong *)(CONCAT71(uStack_8f,local_90) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_80 = 0;
        uStack_78 = 0xf;
        local_90 = 0;
        if (7 < uStack_58) {
          if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)
             ) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      else {
        *(undefined4 *)((longlong)iVar7 * 0x4c + 0x44 + DAT_140798e24) = param_4;
        *(undefined4 *)((longlong)iVar7 * 0x4c + 0x48 + DAT_140798e24) = param_5;
      }
      cVar2 = FUN_1404350c0(local_110,&local_f0);
      uVar1 = extraout_XMM0_Da_00;
    }
    if (7 < uStack_d8) {
      if ((0xfff < uStack_d8 * 2 + 2) && (0x1f < (local_f0 - *(longlong *)(local_f0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_f8) {
      if ((0xfff < local_f8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_110[0] + (-8 - (longlong)local_110[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1401bd880  FUN_1401bd880  size=169 */

/* [analysis] engine; 169 bytes, 36 instrs, 3 branches; callers: 0, callees: 4 */

void FUN_1401bd880(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  ushort uVar2;
  uint uVar3;
  float fVar4;
  undefined4 uVar5;
  
  fVar4 = (float)FUN_140443fd0(0xc1b00000,0x40a00000,param_2,param_3);
  if (fVar4 == -1e+38) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_1405eca10(0x41200000,(4.83 - fVar4) * 0.4);
  }
  pvVar1 = ThreadLocalStoragePointer;
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  uVar3 = *(int *)(*(longlong *)pvVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)pvVar1 + 0x24) = uVar3;
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xff00;
  uVar2 = FUN_1401bd930(0xff00,(float)uVar3 * 2.3283064e-10);
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | uVar2;
  FUN_1404648b0(param_1);
  return;
}



/* 1401bd930  FUN_1401bd930  size=305 */

/* [analysis] engine; 305 bytes, 72 instrs, 8 branches; callers: 2, callees: 0 */

int FUN_1401bd930(float param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  if (param_1 < 1e+09) {
    if (param_2 < 0.4) {
      return 1 - (int)((param_2 / 0.4) * -8.0);
    }
    if (param_2 < 0.45000002) {
      return 10 - (int)(((param_2 - 0.45000002) / 0.050000012) * -3.0);
    }
  }
  else {
    if (param_2 < 0.11) {
      return 1 - (int)((param_2 / 0.11) * -8.0);
    }
    if (param_2 < 0.26) {
      return 9;
    }
    if (param_2 < 0.96999997) {
      fVar2 = (param_2 - 0.26) / 0.71;
      if (fVar2 < 0.157) {
        iVar1 = 10;
        if (fVar2 / 0.157 < 0.529) {
          iVar1 = 0xd;
        }
        return iVar1;
      }
      if (fVar2 < 0.458) {
        iVar1 = 0xb;
        if (fVar2 / 0.458 < 0.539) {
          iVar1 = 0xe;
        }
        return iVar1;
      }
      iVar1 = 0xc;
      if (fVar2 / 1.0 < 0.443) {
        iVar1 = 0xf;
      }
      return iVar1;
    }
  }
  return 0x10;
}



/* 1401bda90  FUN_1401bda90  size=1736 */

/* WARNING: Removing unreachable block (ram,0x0001401bdb6e) */
/* [analysis] engine; 1736 bytes, 366 instrs, 32 branches; callers: 1, callees: 5 */

void FUN_1401bda90(void)

{
  double dVar1;
  double dVar2;
  float *pfVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  undefined1 unaff_XMM12 [16];
  undefined1 auVar8 [16];
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    DAT_140807c28 = (float *)FUN_1400ca748(0xa0,&PTR_14062d8a0);
    dVar2 = (double)FUN_14013ece0(0x667f3bcc);
    dVar1 = (double)FUN_14013ece0(0x667f3bcc);
    dVar1 = (dVar1 + 1.0) * 0.5;
    dVar2 = ((dVar2 + 1.0) * 0.5 - dVar1) / 10.0;
    dVar4 = (double)(float)dVar1;
    auVar8 = sqrtpd(unaff_XMM12,ZEXT816(0x4000000000000000));
    dVar7 = auVar8._0_8_;
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    pfVar3 = DAT_140807c28;
    fVar6 = 0.0;
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    *DAT_140807c28 = fVar5;
    if (fVar5 == -1e+38) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[2] = fVar5;
    pfVar3[3] = 100000.0;
    dVar4 = (double)(float)(dVar4 + dVar2);
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    pfVar3[4] = fVar5;
    if (fVar5 == -1e+38) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[6] = fVar5;
    pfVar3[7] = 100000.0;
    dVar4 = (double)(float)(dVar4 + dVar2);
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    pfVar3[8] = fVar5;
    if (fVar5 == -1e+38) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[10] = fVar5;
    pfVar3[0xb] = 100000.0;
    dVar4 = (double)(float)(dVar4 + dVar2);
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    pfVar3[0xc] = fVar5;
    if (fVar5 == -1e+38) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[0xe] = fVar5;
    pfVar3[0xf] = 100000.0;
    dVar4 = (double)(float)(dVar4 + dVar2);
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    pfVar3[0x10] = fVar5;
    if (fVar5 == -1e+38) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[0x12] = fVar5;
    pfVar3[0x13] = 100000.0;
    dVar4 = (double)(float)(dVar4 + dVar2);
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    pfVar3[0x14] = fVar5;
    if (fVar5 == -1e+38) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[0x16] = fVar5;
    pfVar3[0x17] = 100000.0;
    dVar4 = (double)(float)(dVar4 + dVar2);
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    pfVar3[0x18] = fVar5;
    if (fVar5 == -1e+38) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[0x1a] = fVar5;
    pfVar3[0x1b] = 100000.0;
    dVar4 = (double)(float)(dVar4 + dVar2);
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    pfVar3[0x1c] = fVar5;
    if (fVar5 == -1e+38) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[0x1e] = fVar5;
    pfVar3[0x1f] = 100000.0;
    dVar4 = (double)(float)(dVar4 + dVar2);
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    pfVar3[0x20] = fVar5;
    if (fVar5 == -1e+38) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[0x22] = fVar5;
    pfVar3[0x23] = 100000.0;
    dVar4 = (double)(float)(dVar4 + dVar2);
    dVar1 = (double)FUN_140444dc0(SUB84((((dVar4 + dVar4) - 1.0) + 1.0) * 0.5,0));
    fVar5 = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
    pfVar3[0x24] = fVar5;
    if (fVar5 != -1e+38) {
      fVar6 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar5) * 0.4);
    }
    pfVar3[0x26] = fVar6;
    pfVar3[0x27] = 100000.0;
    pfVar3[1] = pfVar3[4];
    pfVar3[5] = pfVar3[8];
    pfVar3[9] = pfVar3[0xc];
    pfVar3[0xd] = pfVar3[0x10];
    pfVar3[0x11] = pfVar3[0x14];
    pfVar3[0x15] = pfVar3[0x18];
    pfVar3[0x19] = pfVar3[0x1c];
    pfVar3[0x1d] = pfVar3[0x20];
    pfVar3[0x21] = pfVar3[0x24];
    dVar1 = (double)FUN_140444dc0(SUB84(((((double)(float)(dVar4 + dVar2) +
                                          (double)(float)(dVar4 + dVar2)) - 1.0) + 1.0) * 0.5,0));
    pfVar3[0x25] = (float)((dVar1 / dVar7) * 7.0710678118654755 - 22.0);
  }
  return;
}



/* 1401be160  FUN_1401be160  size=75 */

/* [analysis] engine; 75 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401be160(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_u_NONE_140686320)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(puVar1 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 1401be1c0  FUN_1401be1c0  size=358 */

/* [analysis] engine; 358 bytes, 106 instrs, 28 branches; callers: 2, callees: 0 */

int FUN_1401be1c0(ushort *param_1)

{
  ulonglong *puVar1;
  char cVar2;
  ulonglong uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = (ulonglong *)(param_1 + 8);
  iVar5 = 0;
  if (*puVar1 < 2) {
    return 0;
  }
  uVar3 = *(ulonglong *)(param_1 + 0xc);
  puVar4 = param_1;
  if (0xf < uVar3) {
    puVar4 = *(ushort **)param_1;
  }
  cVar2 = (char)*puVar4;
  if (cVar2 == 'E') {
    puVar4 = param_1;
    if (0xf < uVar3) {
      puVar4 = *(ushort **)param_1;
    }
    if ('/' < *(char *)((longlong)puVar4 + 1)) {
      puVar4 = param_1;
      if (0xf < uVar3) {
        puVar4 = *(ushort **)param_1;
      }
      if (*(char *)((longlong)puVar4 + 1) < '8') {
        if (0xf < uVar3) {
          param_1 = *(ushort **)param_1;
        }
        iVar5 = *(char *)((longlong)param_1 + 1) + -0x2f;
      }
    }
  }
  else if (cVar2 == 'I') {
    if (0xf < uVar3) {
      param_1 = *(ushort **)param_1;
    }
    if (*puVar1 == 3) {
      iVar6 = *param_1 - 0x7249;
      if (iVar6 == 0) {
        iVar6 = (byte)param_1[1] - 0x72;
      }
      if (iVar6 == 0) {
        return 0x10;
      }
    }
  }
  else if (cVar2 == 'S') {
    puVar4 = param_1;
    if (0xf < uVar3) {
      puVar4 = *(ushort **)param_1;
    }
    if (*(char *)((longlong)puVar4 + 1) == '0') {
      return 9;
    }
    if (*(char *)((longlong)puVar4 + 1) == 'B') {
      if (2 < *(ulonglong *)(param_1 + 8)) {
        puVar4 = param_1;
        if (0xf < uVar3) {
          puVar4 = *(ushort **)param_1;
        }
        if ('`' < (char)puVar4[1]) {
          puVar4 = param_1;
          if (0xf < uVar3) {
            puVar4 = *(ushort **)param_1;
          }
          if ((char)puVar4[1] < 'e') {
            if (0xf < uVar3) {
              param_1 = *(ushort **)param_1;
            }
            return (char)param_1[1] + -0x54;
          }
        }
      }
    }
    else {
      puVar4 = param_1;
      if (0xf < uVar3) {
        puVar4 = *(ushort **)param_1;
      }
      if ('`' < *(char *)((longlong)puVar4 + 1)) {
        puVar4 = param_1;
        if (0xf < *(ulonglong *)(param_1 + 0xc)) {
          puVar4 = *(ushort **)param_1;
        }
        if (*(char *)((longlong)puVar4 + 1) < 'e') {
          if (0xf < *(ulonglong *)(param_1 + 0xc)) {
            param_1 = *(ushort **)param_1;
          }
          return *(char *)((longlong)param_1 + 1) + -0x57;
        }
      }
    }
  }
  return iVar5;
}



/* 1401be330  FUN_1401be330  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401be330(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_DAT_1406863b0)[param_2];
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



/* 1401be380  FUN_1401be380  size=490 */

/* [analysis] engine; 490 bytes, 118 instrs, 24 branches; callers: 2, callees: 6 */

void FUN_1401be380(int param_1)

{
  longlong lVar1;
  undefined *puVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int *piVar6;
  
  puVar2 = PTR_DAT_14075eba8;
  if (*(int *)PTR_DAT_14075eba8 == param_1) {
    return;
  }
  iVar5 = 0;
  piVar6 = (int *)0x0;
  if (param_1 == 0) {
    piVar6 = &DAT_140853650;
  }
  else if (param_1 == 1) {
    piVar6 = &DAT_140850630;
  }
  else if (param_1 == 2) {
    piVar6 = &DAT_140851e40;
  }
  if (*(int *)PTR_DAT_14075eba8 != 0) {
    FUN_1405f3b80(PTR_DAT_14075eba8 + 0xe8,&DAT_1419d46d0,0x1658);
    FUN_1401be6b0(puVar2);
    FUN_1405a43b0(*(undefined4 *)(puVar2 + 0xdc));
    FUN_14059f730(*(undefined4 *)(puVar2 + 0xdc));
    puVar2[0xd9] = 1;
  }
  if (param_1 == 0) {
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar4 != lVar1) {
      lVar3 = 0;
      do {
        if (*(int *)(lVar3 + 0x20 + DAT_140d93920) == 0x3e) goto LAB_1401be52b;
        iVar5 = iVar5 + 1;
        lVar3 = lVar3 + 0x140;
      } while ((ulonglong)(longlong)iVar5 < (ulonglong)(lVar4 - lVar1));
    }
  }
  else if (param_1 == 1) {
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar4 != lVar1) {
      lVar3 = 0;
      do {
        if (*(int *)(lVar3 + 0x20 + DAT_140d93920) == 0x3c) goto LAB_1401be52b;
        iVar5 = iVar5 + 1;
        lVar3 = lVar3 + 0x140;
      } while ((ulonglong)(longlong)iVar5 < (ulonglong)(lVar4 - lVar1));
    }
  }
  else if (param_1 == 2) {
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar4 != lVar1) {
      lVar3 = 0;
      do {
        if (*(int *)(lVar3 + 0x20 + DAT_140d93920) == 0x3d) goto LAB_1401be52b;
        iVar5 = iVar5 + 1;
        lVar3 = lVar3 + 0x140;
      } while ((ulonglong)(longlong)iVar5 < (ulonglong)(lVar4 - lVar1));
    }
  }
LAB_1401be540:
  PTR_DAT_14075eba8 = (undefined *)piVar6;
  if (*piVar6 != 0) {
    FUN_1401be5d0(piVar6);
  }
  return;
LAB_1401be52b:
  if ((longlong)iVar5 * 0x140 + DAT_140d93920 != 0) {
    FUN_140276120();
  }
  goto LAB_1401be540;
}



/* 1401be570  FUN_1401be570  size=40 */

/* [analysis] engine; 40 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1401be570(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_14075eba8;
  FUN_1405a47d0(*(undefined4 *)(PTR_DAT_14075eba8 + 0xe0));
  FUN_14059f7b0(*(undefined4 *)(puVar1 + 0xe0));
  return;
}



/* 1401be5a0  FUN_1401be5a0  size=40 */

/* [analysis] engine; 40 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1401be5a0(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_14075eba8;
  FUN_1405a43b0(*(undefined4 *)(PTR_DAT_14075eba8 + 0xe0));
  FUN_14059f730(*(undefined4 *)(puVar1 + 0xe0));
  return;
}



/* 1401be5d0  FUN_1401be5d0  size=102 */

/* [analysis] engine; 102 bytes, 24 instrs, 2 branches; callers: 4, callees: 4 */

void FUN_1401be5d0(longlong param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0xd9) == '\0') {
    return;
  }
  cVar1 = *(char *)(param_1 + 0xd8);
  FUN_1401beaa0();
  if (cVar1 != '\0') {
    FUN_1405f3b80(&DAT_1419d46d0,param_1 + 0xe8,0x1658);
  }
  FUN_1405a47d0(*(undefined4 *)(param_1 + 0xdc));
  FUN_14059f7b0(*(undefined4 *)(param_1 + 0xdc));
  return;
}



/* 1401be640  FUN_1401be640  size=93 */

/* [analysis] engine; 93 bytes, 22 instrs, 1 branches; callers: 0, callees: 4 */

void FUN_1401be640(longlong param_1,char param_2)

{
  FUN_1405f3b80(param_1 + 0xe8,&DAT_1419d46d0,0x1658);
  if (param_2 != '\0') {
    FUN_1401be6b0(param_1);
  }
  FUN_1405a43b0(*(undefined4 *)(param_1 + 0xdc));
  FUN_14059f730(*(undefined4 *)(param_1 + 0xdc));
  *(undefined1 *)(param_1 + 0xd9) = 1;
  return;
}



/* 1401be6b0  FUN_1401be6b0  size=993 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 993 bytes, 224 instrs, 31 branches; api: FUN_14014aa00; callers: 7, callees: 9
    */

void FUN_1401be6b0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  int *piVar6;
  longlong lVar7;
  undefined8 *puVar8;
  char cVar9;
  undefined8 uVar10;
  double dVar11;
  undefined1 auStackY_88 [32];
  int local_58 [2];
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong uStack_38;
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  param_1[3] = -1;
  if (*param_1 != 2) goto LAB_1401be727;
  local_58[0] = DAT_1407e9984;
  if (DAT_1407e99d8 == (longlong *)0x0) goto LAB_1401be727;
  if (DAT_1407e9984 < (int)DAT_1407e99d8[1]) {
    lVar7 = DAT_1407e99d8[3];
LAB_1401be707:
    plVar5 = (longlong *)FUN_140030f80(DAT_1407e9984,lVar7,local_58);
    if (plVar5 == (longlong *)0x0) goto LAB_1401be727;
  }
  else {
    plVar5 = DAT_1407e99d8;
    if ((int)DAT_1407e99d8[1] < DAT_1407e9984) {
      lVar7 = DAT_1407e99d8[4];
      goto LAB_1401be707;
    }
  }
  if (*plVar5 != 0) {
    param_1[3] = *(int *)(*plVar5 + 0xa0);
  }
LAB_1401be727:
  piVar6 = param_1 + 4;
  bVar1 = false;
  if (DAT_1419f8f78 == '\0') {
    if (DAT_1419f8d98 == 8) {
      if ((undefined8 **)piVar6 != &DAT_1419f8f90) {
        puVar8 = &DAT_1419f8f90;
        if (7 < DAT_1419f8fa8) {
          puVar8 = DAT_1419f8f90;
        }
        FUN_140018ff0(piVar6,puVar8,DAT_1419f8fa0);
      }
    }
    else {
      uVar10 = FUN_140435430(&local_30,&DAT_1419f8f90,0x2f);
      uVar10 = FUN_1401972b0(uVar10,&local_50);
      FUN_14001cba0(piVar6,uVar10);
      if (7 < uStack_38) {
        if (0xfff < uStack_38 * 2 + 2) {
          if (0x1f < (CONCAT62(uStack_4e,local_50) -
                     *(longlong *)(CONCAT62(uStack_4e,local_50) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      uStack_38 = 7;
      local_50 = 0;
      if (7 < uStack_18) {
        if (0xfff < uStack_18 * 2 + 2) {
          if (0x1f < (CONCAT62(uStack_2e,local_30) -
                     *(longlong *)(CONCAT62(uStack_2e,local_30) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
    uVar10 = FUN_140435430(&local_30,&DAT_1419f9010,0x2f);
    uVar10 = FUN_1401972b0(uVar10,&local_50);
    FUN_14001cba0(param_1 + 0xc,uVar10);
    if (7 < uStack_38) {
      if (0xfff < uStack_38 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_4e,local_50) - *(longlong *)(CONCAT62(uStack_4e,local_50) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_40 = 0;
    uStack_38 = 7;
    local_50 = 0;
    if (7 < uStack_18) {
      if (0xfff < uStack_18 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_2e,local_30) - *(longlong *)(CONCAT62(uStack_2e,local_30) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_20 = 0;
    uStack_18 = 7;
    local_30 = 0;
  }
  else {
    param_1[8] = 0;
    param_1[9] = 0;
    if (7 < *(ulonglong *)(param_1 + 10)) {
      piVar6 = *(int **)piVar6;
    }
    *(undefined2 *)piVar6 = 0;
    piVar6 = param_1 + 0xc;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    if (7 < *(ulonglong *)(param_1 + 0x12)) {
      piVar6 = *(int **)piVar6;
    }
    *(undefined2 *)piVar6 = 0;
  }
  cVar9 = DAT_1419d5ae0 == 2;
  if ((bool)cVar9) {
    FUN_14057a230(&DAT_1419d46d0);
  }
  uVar10 = DAT_1419d46d8;
  *(undefined8 *)(param_1 + 0x14) = DAT_1419d46d0;
  *(undefined8 *)(param_1 + 0x16) = uVar10;
  uVar10 = DAT_1419d46e8;
  *(undefined8 *)(param_1 + 0x18) = DAT_1419d46e0;
  *(undefined8 *)(param_1 + 0x1a) = uVar10;
  uVar10 = DAT_1419d46f8;
  *(undefined8 *)(param_1 + 0x1c) = DAT_1419d46f0;
  *(undefined8 *)(param_1 + 0x1e) = uVar10;
  uVar10 = DAT_1419d4a4c;
  *(undefined8 *)(param_1 + 0x20) = DAT_1419d4a44;
  *(undefined8 *)(param_1 + 0x22) = uVar10;
  uVar10 = DAT_1419d4a5c;
  *(undefined8 *)(param_1 + 0x24) = DAT_1419d4a54;
  *(undefined8 *)(param_1 + 0x26) = uVar10;
  uVar10 = DAT_1419d4a6c;
  *(undefined8 *)(param_1 + 0x28) = DAT_1419d4a64;
  *(undefined8 *)(param_1 + 0x2a) = uVar10;
  uVar10 = DAT_1419d4750;
  *(undefined8 *)(param_1 + 0x2c) = DAT_1419d4748;
  *(undefined8 *)(param_1 + 0x2e) = uVar10;
  iVar3 = DAT_1419d4760._4_4_;
  iVar2 = (int)DAT_1419d4760;
  iVar4 = iRam00000001419d475c;
  param_1[0x30] = _DAT_1419d4758;
  param_1[0x31] = iVar4;
  param_1[0x32] = iVar2;
  param_1[0x33] = iVar3;
  if (cVar9 != '\0') {
    FUN_14057a4a0(&DAT_1419d46d0);
  }
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    bVar1 = true;
  }
  iVar4 = DAT_1419d5adc;
  if (bVar1) {
    iVar4 = 4;
  }
  param_1[1] = iVar4;
  param_1[2] = DAT_1419d5ae0;
  dVar11 = DAT_1407611c0;
  if (DAT_1419d5adc != 1) {
    dVar11 = DAT_1407611c0 * 100.0;
  }
  *(double *)(param_1 + 0x34) = dVar11;
  return;
}



/* 1401beaa0  FUN_1401beaa0  size=997 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 997 bytes, 192 instrs, 18 branches; api: FUN_14014aa00; text:
   "seGameState::ApplyToCamera(): Unknown reference body "%s", using unive..."
   "seGameState::ApplyToCamera(): Unknown spacecraft id %i "; callers: 8, callees: 17 */

void FUN_1401beaa0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 *******pppppppuVar3;
  undefined1 auStackY_78 [32];
  undefined8 *******local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (*(double *)(param_1 + 0x1780) != 0.0) {
    *(undefined8 *)(param_1 + 0x1780) = 0x3ff0000000000000;
  }
  FUN_140575350(&DAT_1419d46d0);
  DAT_1419d46d0._0_4_ = *(undefined4 *)(param_1 + 0x50);
  DAT_1419d46d0._4_4_ = *(undefined4 *)(param_1 + 0x54);
  DAT_1419d46d8._0_4_ = *(undefined4 *)(param_1 + 0x58);
  DAT_1419d46d8._4_4_ = *(undefined4 *)(param_1 + 0x5c);
  DAT_1419d46e0 = *(longlong *)(param_1 + 0x60);
  DAT_1419d46e8 = *(ulonglong *)(param_1 + 0x68);
  DAT_1419d46f0 = *(longlong *)(param_1 + 0x70);
  DAT_1419d46f8 = *(ulonglong *)(param_1 + 0x78);
  DAT_1419d4748._0_4_ = *(undefined4 *)(param_1 + 0xb0);
  DAT_1419d4748._4_4_ = *(undefined4 *)(param_1 + 0xb4);
  DAT_1419d4750._0_4_ = *(undefined4 *)(param_1 + 0xb8);
  DAT_1419d4750._4_4_ = *(undefined4 *)(param_1 + 0xbc);
  _DAT_1419d4758 = *(undefined4 *)(param_1 + 0xc0);
  uRam00000001419d475c = *(undefined4 *)(param_1 + 0xc4);
  DAT_1419d4760._0_4_ = *(undefined4 *)(param_1 + 200);
  DAT_1419d4760._4_4_ = *(undefined4 *)(param_1 + 0xcc);
  FUN_140575780(&DAT_1419d46d0,1);
  cVar1 = FUN_140598ff0(&DAT_1419f89f0,param_1 + 0x10);
  if (cVar1 == '\0') {
    FUN_1402542a0(local_40,param_1 + 0x10);
    pppppppuVar3 = local_40;
    if (0xf < local_28) {
      pppppppuVar3 = local_40[0];
    }
    FUN_14029dfe0("seGameState::ApplyToCamera(): Unknown reference body \"%s\", using universal coordinates\n"
                  ,pppppppuVar3);
    if (0xf < local_28) {
      if ((0xfff < local_28 + 1) &&
         (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)local_40[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14059cf10(&DAT_1419f89f0);
    DAT_1419f8d20 = 0;
    FUN_14059cf10(&DAT_1419f8d90);
    DAT_1419f90c0 = 0;
LAB_1401bebf5:
    FUN_140575f90(&DAT_1419d46d0);
  }
  else {
    FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
    seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\x01');
    DAT_1419d4a6c = DAT_1419d46f8 - DAT_1419f8ec0;
    DAT_1419d4a5c = DAT_1419d46e8 - DAT_1419f8eb0;
    DAT_1419d4a4c = CONCAT44(DAT_1419d46d8._4_4_,(undefined4)DAT_1419d46d8) - DAT_1419f8ea0;
    lVar2 = CONCAT44(DAT_1419d46d0._4_4_,(undefined4)DAT_1419d46d0) - DAT_1419f8e98;
    DAT_1419d4a44 = lVar2 + -1;
    if (DAT_1419d4a4c <= CONCAT44(DAT_1419d46d8._4_4_,(undefined4)DAT_1419d46d8)) {
      DAT_1419d4a44 = lVar2;
    }
    DAT_1419d4a54 = (DAT_1419d46e0 - DAT_1419f8ea8) + -1;
    if (DAT_1419d4a5c <= DAT_1419d46e8) {
      DAT_1419d4a54 = DAT_1419d46e0 - DAT_1419f8ea8;
    }
    DAT_1419d4a64 = (DAT_1419d46f0 - DAT_1419f8eb8) + -1;
    if (DAT_1419d4a6c <= DAT_1419d46f8) {
      DAT_1419d4a64 = DAT_1419d46f0 - DAT_1419f8eb8;
    }
    if (DAT_1419f89f8 == 7) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
    if (*(int *)(param_1 + 8) != 1) {
      if (*(int *)(param_1 + 8) == 2) {
        FUN_14057a3d0(&DAT_1419d46d0);
        FUN_140576090(&DAT_1419d46d0,1);
        FUN_14057a4a0(&DAT_1419d46d0);
        goto LAB_1401bec0f;
      }
      goto LAB_1401bebf5;
    }
    FUN_14057a230(&DAT_1419d46d0);
  }
  FUN_140576090(&DAT_1419d46d0,1);
LAB_1401bec0f:
  if (*(int *)(param_1 + 4) == 4) {
    cVar1 = FUN_1401f6aa0(&DAT_1407e9960,*(undefined4 *)(param_1 + 0xc),0,0xffffffff);
    if ((cVar1 == '\0') &&
       (FUN_14029dfe0("seGameState::ApplyToCamera(): Unknown spacecraft id %i\n",
                      *(undefined4 *)(param_1 + 0xc)), DAT_1419d5adc != 1)) {
      _DAT_141a06d18 = 0x3ff0000000000000;
      DAT_1419d5adc = 1;
    }
  }
  else {
    FUN_14057a740(&DAT_1419d46d0);
  }
  DAT_1407611c0 = *(double *)(param_1 + 0xd0);
  if (DAT_1419d5adc != 1) {
    DAT_1407611c0 = DAT_1407611c0 * 0.01;
  }
  _DAT_1419d5b94 = DAT_140855110 + 300;
  _DAT_1419d5b98 = DAT_1408550c0 + 10000.0;
  _DAT_140e6dc0c = 0;
  _DAT_140e6de70 = DAT_140855110 + 100;
  _DAT_140e6de78 = DAT_1408550c0 + 2000.0;
  *(undefined1 *)(param_1 + 0xd8) = 1;
  return;
}



/* 1401bee90  FUN_1401bee90  size=833 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 833 bytes, 196 instrs, 22 branches; api: FUN_14014aa00; text: "Spacecraft"
   "MoveMode" "BindMode" "RefBody" "RefParent" "AbsPosition"; callers: 2, callees: 16 */

void FUN_1401bee90(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  char *_Str1;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  undefined1 auStackY_98 [32];
  float local_58 [2];
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_98;
  uVar4 = 0xffffffffffffffff;
  if (*param_1 != 2) goto LAB_1401bef1f;
  local_58[0] = DAT_1407e9984;
  if (DAT_1407e99d8 == (longlong *)0x0) {
LAB_1401bef07:
    iVar2 = -1;
  }
  else {
    if ((int)DAT_1407e9984 < (int)DAT_1407e99d8[1]) {
      lVar5 = DAT_1407e99d8[3];
LAB_1401beee8:
      plVar3 = (longlong *)FUN_140030f80(param_1,lVar5,local_58);
      if (plVar3 == (longlong *)0x0) goto LAB_1401bef07;
    }
    else {
      plVar3 = DAT_1407e99d8;
      if ((int)DAT_1407e99d8[1] < (int)DAT_1407e9984) {
        lVar5 = DAT_1407e99d8[4];
        goto LAB_1401beee8;
      }
    }
    if (*plVar3 == 0) goto LAB_1401bef07;
    iVar2 = *(int *)(*plVar3 + 0xa0);
  }
  param_1[3] = iVar2;
  FUN_1402c24f0(param_2,"Spacecraft");
LAB_1401bef1f:
  FUN_1402c24f0(param_2,"MoveMode",param_1 + 1);
  FUN_1402c24f0(param_2,"BindMode",param_1 + 2);
  FUN_1402c2690(param_2,"RefBody",param_1 + 4);
  FUN_1402c2690(param_2,"RefParent",param_1 + 0xc);
  FUN_1402c2750(param_2,"AbsPosition",param_1 + 0x14);
  FUN_1402c2750(param_2,"RelPosition",param_1 + 0x20);
  if (*(char *)((longlong)(int)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)(int)param_2[0x341] + 0x101];
    cVar1 = FUN_1402bf410(param_2,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar1 != '\0') {
      _Str1 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*_Str1 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0')) {
        FUN_14001afa0(_Str1,0x2800,"\t%s\t(%17.15e, %17.15e, %17.15e, %17.15e)\n");
        do {
          uVar4 = uVar4 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar4) != '\0');
        iVar2 = (int)uVar4;
        FUN_1402c0600(param_2,param_2[(longlong)(int)param_2[0x341] + 0x201],uVar4 & 0xffffffff);
        iVar6 = 0;
        if (0 < iVar2) {
          lVar5 = 0;
          do {
            *(undefined1 *)
             ((longlong)((param_2[(longlong)(int)param_2[0x341] + 0x201] - iVar2) + iVar6) +
             *(longlong *)(param_2 + 0x346)) =
                 *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar5);
            iVar6 = iVar6 + 1;
            lVar5 = lVar5 + 1;
          } while (lVar5 < iVar2);
        }
        break;
      }
      iVar2 = strcmp(_Str1,"Orientation");
      if (iVar2 == 0) {
        FUN_1402bc660(param_2,param_1 + 0x2c);
        break;
      }
      cVar1 = FUN_1402bf410(param_2,_Str1);
    }
  }
  FUN_1402c30b0(param_2,"Velocity",param_1 + 0x34);
  local_58[0] = (float)*(double *)(param_1 + 0x5e0);
  FUN_1402c3250(param_2,"TimeScale",local_58);
  FUN_1402c33f0(param_2);
  FUN_1401e04b0(param_1 + 0x5d0,local_50);
  FUN_1402c3890(param_2,&DAT_140685ae8);
  if (0xf < local_38) {
    if ((0xfff < local_38 + 1) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401bf1e0  FUN_1401bf1e0  size=1358 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1358 bytes, 324 instrs, 42 branches; api: FUN_14014aa00; text: "Spacecraft"
   "MoveMode" "BindMode" "RefBody" "RefParent" "AbsPosition"; callers: 2, callees: 14 */

void FUN_1401bf1e0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  double dVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 auStackY_98 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  if ((*param_1 == 2) && (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0'))
  {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"Spacecraft");
    if (cVar4 != '\0') {
      FUN_1402bf150(param_2,param_1 + 3);
    }
  }
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"MoveMode");
    if (cVar4 != '\0') {
      FUN_1402bf150(param_2,param_1 + 1);
    }
  }
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"BindMode");
    if (cVar4 != '\0') {
      FUN_1402bf150(param_2,param_1 + 2);
    }
  }
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"RefBody");
    if (cVar4 != '\0') {
      FUN_1402be3b0(param_2,param_1 + 4);
    }
  }
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"RefParent");
    if (cVar4 != '\0') {
      FUN_1402be3b0(param_2,param_1 + 0xc);
    }
  }
  FUN_1402c2000(param_2,"AbsPosition",param_1 + 0x14);
  FUN_1402c2000(param_2,"RelPosition",param_1 + 0x20);
  piVar1 = param_1 + 0x2c;
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"Orientation");
    if (cVar4 != '\0') {
      piVar1[0] = 0;
      piVar1[1] = 0x3ff00000;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      iVar5 = FUN_1402beb00(param_2,piVar1);
      if (1 < iVar5 - 1U) {
        iVar5 = FUN_1402beb00(param_2,param_1 + 0x2e);
        if (1 < iVar5 - 1U) {
          iVar5 = FUN_1402beb00(param_2,param_1 + 0x30);
          if (1 < iVar5 - 1U) {
            iVar5 = FUN_1402beb00(param_2,param_1 + 0x32);
            if (1 < iVar5 - 1U) {
              FUN_1402bfee0(param_2);
            }
          }
        }
      }
    }
  }
  FUN_1402c2210(param_2,"Velocity",param_1 + 0x34);
  FUN_1402c2210(param_2,"TimeScale",param_1 + 0x5e0);
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0xf;
  local_58[0] = 0;
  lVar10 = 0;
  local_68 = 0;
  lVar15 = 0;
  uStack_60 = 0;
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) == '\0') {
LAB_1401bf4d6:
    iVar5 = (int)local_68;
    iVar17 = local_68._4_4_;
    iVar18 = (int)uStack_60;
    iVar19 = uStack_60._4_4_;
  }
  else {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,&DAT_140685ae8);
    if (cVar4 == '\0') goto LAB_1401bf4d6;
    cVar4 = FUN_1402be6e0(param_2,local_58);
    if (cVar4 == '\0') goto LAB_1401bf4d6;
    cVar4 = FUN_1401e34f0(param_1 + 0x5d0,local_58,0);
    if (cVar4 == '\0') goto LAB_1401bf4d6;
    pauVar7 = (undefined1 (*) [16])FUN_1401e3be0(param_1 + 0x5d0,&local_68);
    auVar2 = *pauVar7;
    *(undefined1 (*) [16])(param_1 + 0x5d4) = auVar2;
    lVar15 = *(longlong *)(param_1 + 0x5d6);
    lVar10 = auVar2._0_8_;
    iVar5 = auVar2._0_4_;
    iVar17 = auVar2._4_4_;
    iVar18 = auVar2._8_4_;
    iVar19 = auVar2._12_4_;
  }
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,&DAT_1406864d4);
    if (cVar4 != '\0') {
      iVar11 = *param_2;
      *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
      iVar14 = 0;
      *param_2 = iVar11;
      if (iVar11 < param_2[0x344]) {
        do {
          bVar3 = *(byte *)((longlong)iVar11 + *(longlong *)(param_2 + 0x346));
          if ((bVar3 != 0x20) && (((bVar3 - 9 & 0xfa) != 0 || (bVar3 == 0xe)))) {
            lVar13 = 0;
            goto LAB_1401bf6a0;
          }
          iVar11 = iVar11 + 1;
          *param_2 = iVar11;
        } while (iVar11 < param_2[0x344]);
      }
    }
  }
LAB_1401bf56c:
  uVar9 = *(ulonglong *)(param_1 + 0x5d6) - lVar15;
  uVar12 = (*(longlong *)(param_1 + 0x5d4) - lVar10) - 1;
  if (uVar9 <= *(ulonglong *)(param_1 + 0x5d6)) {
    uVar12 = *(longlong *)(param_1 + 0x5d4) - lVar10;
  }
  uVar8 = uVar12;
  if (0x7fffffffffffffff < uVar12) {
    uVar8 = ~uVar12;
    uVar9 = -uVar9;
    if (uVar9 == 0) {
      uVar8 = uVar8 + 1;
    }
  }
  dVar16 = (double)(uVar9 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar9 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar8 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar12) {
    dVar16 = -dVar16;
  }
  if (1.0 < dVar16 * 86400.0) {
    param_1[0x5d4] = iVar5;
    param_1[0x5d5] = iVar17;
    param_1[0x5d6] = iVar18;
    param_1[0x5d7] = iVar19;
  }
  if (0xf < (ulonglong)local_58[3]) {
    if (0xfff < local_58[3] + 1U) {
      if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
LAB_1401bf6a0:
  if ((bVar3 < 0x30) && ((0x800000002600U >> ((ulonglong)bVar3 & 0x3f) & 1) != 0))
  goto LAB_1401bf6e5;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar13) = bVar3;
  iVar14 = iVar14 + 1;
  lVar13 = lVar13 + 1;
  iVar11 = *param_2;
  iVar6 = iVar11 + 1;
  *param_2 = iVar6;
  if ((iVar6 == param_2[0x344]) ||
     (bVar3 = *(byte *)((longlong)iVar11 + 1 + *(longlong *)(param_2 + 0x346)), bVar3 == 0x20))
  goto LAB_1401bf6e5;
  goto LAB_1401bf6a0;
LAB_1401bf6e5:
  if (0x27ff < (ulonglong)(longlong)iVar14) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  lVar13 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined1 *)((longlong)iVar14 + lVar13 + 0x200) = 0;
  FUN_1404316e0(lVar13 + 0x200,param_1 + 0x5d4);
  goto LAB_1401bf56c;
}



/* 1401bf740  FUN_1401bf740  size=741 */

/* [analysis] engine; 741 bytes, 131 instrs, 6 branches; callers: 3, callees: 2 */

int * FUN_1401bf740(int *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong local_38;
  longlong local_30;
  
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 7;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 7;
  param_1[0x13] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3ff00000;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  FUN_14057a940(param_1 + 0x3a);
  param_1[0x5d0] = 2000;
  param_1[0x5d1] = 0xc0101;
  param_1[0x5d2] = 0;
  param_1[0x5d3] = 0;
  *(undefined8 *)((longlong)param_1 + 0x17bd) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17c5) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17cd) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17d5) = 0;
  param_1[0x5d4] = 0x68590000;
  param_1[0x5d5] = 0x25;
  param_1[0x5d6] = 0;
  param_1[0x5d7] = 0;
  param_1[0x5d8] = -0x2ef0000;
  param_1[0x5d9] = -0x15ac;
  param_1[0x5da] = 0;
  param_1[0x5db] = 0;
  param_1[0x5dc] = 0x6b670000;
  param_1[0x5dd] = 0x15df;
  param_1[0x5de] = 0;
  param_1[0x5df] = 0;
  FUN_140440660(&local_38,0x3fe0000000000000);
  uVar1 = *(ulonglong *)(param_1 + 0x5da);
  uVar3 = local_30 + uVar1;
  *(ulonglong *)(param_1 + 0x5da) = uVar3;
  lVar2 = *(longlong *)(param_1 + 0x5d8);
  *(longlong *)(param_1 + 0x5d8) = local_38 + lVar2;
  if (uVar3 < uVar1) {
    *(longlong *)(param_1 + 0x5d8) = local_38 + lVar2 + 1;
  }
  FUN_140440660(&local_38,0x3fe0000000000000);
  uVar1 = *(ulonglong *)(param_1 + 0x5de);
  uVar3 = local_30 + uVar1;
  *(ulonglong *)(param_1 + 0x5de) = uVar3;
  lVar2 = *(longlong *)(param_1 + 0x5dc);
  *(longlong *)(param_1 + 0x5dc) = local_38 + lVar2;
  if (uVar3 < uVar1) {
    *(longlong *)(param_1 + 0x5dc) = local_38 + lVar2 + 1;
  }
  *(undefined8 *)((longlong)param_1 + 0x17bd) = *(undefined8 *)(param_1 + 0x5d8);
  *(undefined8 *)((longlong)param_1 + 0x17c5) = *(undefined8 *)(param_1 + 0x5da);
  *(undefined8 *)((longlong)param_1 + 0x17cd) = *(undefined8 *)(param_1 + 0x5dc);
  *(undefined8 *)((longlong)param_1 + 0x17d5) = *(undefined8 *)(param_1 + 0x5de);
  param_1[0x5e2] = 0;
  param_1[0x5e3] = 0x3ff00000;
  param_1[0x5e0] = 0;
  param_1[0x5e1] = 0x3ff00000;
  param_1[0x5ea] = 0x47ae147b;
  param_1[0x5eb] = 0x3f947ae1;
  param_1[0x5ec] = 0;
  param_1[0x5ed] = 0;
  *(undefined1 *)((longlong)param_1 + 0x1801) = 0;
  *(undefined1 *)(param_1 + 0x5ef) = 1;
  param_1[0x5e8] = 0;
  param_1[0x5ee] = 0;
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 0x36) = 0;
  if (param_2 == 0) {
    param_1[0x37] = 0;
  }
  else {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_1401bf9b5;
    param_1[0x37] = 1;
  }
  param_1[0x38] = 3;
LAB_1401bf9b5:
  *(undefined8 *)(param_1 + 0x5e6) = param_3;
  *(undefined8 *)(param_1 + 0x5fa) = param_3;
  *(undefined8 *)(param_1 + 0x5e4) = param_4;
  *(undefined8 *)(param_1 + 0x5f8) = param_4;
  *(undefined8 *)(param_1 + 0x5fe) = param_5;
  *(undefined8 *)(param_1 + 0x5fc) = param_6;
  *(bool *)(param_1 + 0x600) = param_2 == 2;
  return param_1;
}



/* 1401bfa30  FUN_1401bfa30  size=399 */

/* [analysis] engine; 399 bytes, 104 instrs, 23 branches; callers: 4, callees: 2 */

longlong FUN_1401bfa30(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  
  iVar1 = *(int *)(param_1 + 0x28);
  lVar5 = 0;
  *param_2 = 0;
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0x10) == -1) {
      if ((-1 < iVar1) && (iVar1 < DAT_1419b2f60)) {
        lVar5 = (longlong)iVar1 * 0x5a + DAT_1419b2f78;
      }
      return lVar5;
    }
    lVar3 = FUN_1401bfd20();
    if (((lVar3 != 0) && (-1 < *(short *)(lVar3 + 0x6a))) &&
       (plVar4 = (longlong *)((longlong)*(short *)(lVar3 + 0x6a) * 0x1b0 + DAT_1407fae98),
       (*(byte *)(plVar4 + 0x11) & 1) != 0)) {
      uVar2 = *(uint *)(param_1 + 0x14);
      if (uVar2 == 0xffffffff) {
        iVar1 = *(int *)(param_1 + 0x18);
        if ((((-1 < iVar1) && (iVar1 < *(int *)((longlong)plVar4 + 0x11c))) &&
            (lVar3 = *(longlong *)((longlong)iVar1 * 0x60 + 0x58 + plVar4[0x26]), lVar3 != 0)) &&
           (lVar3 = FUN_1405470a0(lVar3,param_1,9 - (uint)*(ushort *)(*plVar4 + 10)), lVar3 != 0)) {
          if ((*(byte *)(lVar3 + 0xcc) & 1) != 0) {
            iVar1 = *(int *)(param_1 + 0x28);
            if ((-1 < iVar1) && (iVar1 < *(int *)(lVar3 + 0xd8))) {
              lVar5 = (longlong)iVar1 * 0x3c + *(longlong *)(lVar3 + 0xdc);
            }
          }
          return lVar5;
        }
      }
      else if (((uVar2 < 0x4000000) && ((int)uVar2 < (int)plVar4[7])) &&
              ((lVar5 = (longlong)(int)uVar2 * 0x70 + plVar4[0xc], lVar5 != 0 &&
               ((lVar5 = *(longlong *)(lVar5 + 0x54), lVar5 != 0 &&
                (lVar5 = FUN_1405470a0(lVar5,param_1,5), lVar5 != 0)))))) {
        if ((*(byte *)(lVar5 + 0xcc) & 1) == 0) {
          return 0;
        }
        iVar1 = *(int *)(param_1 + 0x28);
        if (iVar1 < 0) {
          return 0;
        }
        if (iVar1 < *(int *)(lVar5 + 0xd8)) {
          return (longlong)iVar1 * 0x3c + *(longlong *)(lVar5 + 0xdc);
        }
        return 0;
      }
    }
  }
  return 0;
}



/* 1401bfbd0  FUN_1401bfbd0  size=315 */

/* [analysis] engine; 315 bytes, 80 instrs, 15 branches; callers: 8, callees: 6 */

longlong FUN_1401bfbd0(undefined4 *param_1,longlong *param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_24;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  *param_2 = 0;
  iVar1 = param_1[10];
  if (iVar1 != -1) {
    if (param_1[4] == -1) {
      if (iVar1 < 0) {
        return 0;
      }
      if (iVar1 < DAT_1419b2f60) {
        return (longlong)iVar1 * 0x5a + DAT_1419b2f78;
      }
      return 0;
    }
    lVar3 = FUN_1401bfe60(param_1);
    if (lVar3 != 0) {
      local_30 = *(undefined8 *)(param_1 + 2);
      local_38 = *param_1;
      local_28 = param_1[4];
      local_34 = param_1[1];
      local_24 = 0xffffffffffffffff;
      local_1c = 0xffffffff;
      local_18 = 0xffffffffffffffff;
      local_10 = 0xffffffffffffffff;
      lVar4 = FUN_1404aa290(local_34,lVar3,&local_38);
      if (lVar4 != 0) {
        uVar2 = param_1[5];
        if (uVar2 == 0xffffffff) {
          lVar3 = FUN_1404a9f20(lVar4,param_1);
        }
        else {
          if (0x3ffffff < uVar2) {
            return 0;
          }
          if (*(int *)(lVar4 + 0x38) <= (int)uVar2) {
            return 0;
          }
          lVar4 = (longlong)(int)uVar2 * 0x70 + *(longlong *)(lVar4 + 0x60);
          if (lVar4 == 0) {
            return 0;
          }
          if (*(longlong *)(lVar4 + 0x54) == 0) {
            FUN_140483210(lVar4,lVar3);
          }
          lVar3 = FUN_140546e90(*(undefined8 *)(lVar4 + 0x54),param_1,5);
        }
        *param_2 = lVar3;
        if (lVar3 != 0) {
          lVar3 = FUN_140546e10(lVar3,param_1);
          return lVar3;
        }
      }
    }
  }
  return 0;
}



/* 1401bfd20  FUN_1401bfd20  size=150 */

/* [analysis] engine; 150 bytes, 44 instrs, 9 branches; callers: 2, callees: 2 */

longlong FUN_1401bfd20(int *param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (*param_1 == -1) {
    iVar1 = param_1[4];
    if ((-1 < iVar1) && (iVar1 < DAT_140829798)) {
      return (longlong)iVar1 * 0xb0 + DAT_1408297a8;
    }
  }
  else if (*param_1 == 0) {
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    lVar2 = FUN_140495d00(DAT_14080b560,param_1);
    if ((lVar2 != 0) && ((*(byte *)(lVar2 + 0xa0) & 1) != 0)) {
      iVar1 = param_1[4];
      if ((-1 < iVar1) && (iVar1 < *(int *)(lVar2 + 0xac))) {
        return (longlong)iVar1 * 0xb0 + *(longlong *)(lVar2 + 0xb0);
      }
    }
  }
  return 0;
}



/* 1401bfdc0  FUN_1401bfdc0  size=147 */

/* [analysis] engine; 147 bytes, 44 instrs, 6 branches; callers: 3, callees: 3 */

longlong FUN_1401bfdc0(int *param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  
  *param_2 = 0;
  if (*param_1 == -1) {
    iVar1 = param_1[4];
    if ((-1 < iVar1) && (iVar1 < DAT_140829798)) {
      return (longlong)iVar1 * 0xb0 + DAT_1408297a8;
    }
  }
  else if (*param_1 == 0) {
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    lVar2 = FUN_140495ab0(DAT_14080b560,param_1);
    if (lVar2 != 0) {
      *param_2 = lVar2;
      lVar2 = FUN_140495c80(lVar2,param_1);
      return lVar2;
    }
  }
  return 0;
}



/* 1401bfe60  FUN_1401bfe60  size=117 */

/* [analysis] engine; 117 bytes, 36 instrs, 6 branches; callers: 8, callees: 3 */

longlong FUN_1401bfe60(int *param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (*param_1 == -1) {
    iVar1 = param_1[4];
    if ((-1 < iVar1) && (iVar1 < DAT_140829798)) {
      return (longlong)iVar1 * 0xb0 + DAT_1408297a8;
    }
  }
  else if (*param_1 == 0) {
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    lVar2 = FUN_140495ab0(DAT_14080b560,param_1);
    if (lVar2 != 0) {
      lVar2 = FUN_140495c80(lVar2,param_1);
      return lVar2;
    }
  }
  return 0;
}



/* 1401bfee0  FUN_1401bfee0  size=207 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 207 bytes, 54 instrs, 7 branches; api: FUN_14014aa00; callers: 5, callees: 5
    */

undefined8 FUN_1401bfee0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStackY_78 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (*(int *)(param_1 + 0x10) == -1) {
    iVar1 = *(int *)(param_1 + 0x28);
    if ((-1 < iVar1) && (iVar1 < DAT_1419b2f60)) {
      FUN_14047e500((longlong)iVar1 * 0x5a + DAT_1419b2f78,local_38);
      goto LAB_1401bff35;
    }
  }
  FUN_1401c0180(param_1,local_38);
LAB_1401bff35:
  FUN_1402542a0(param_2,local_38);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1401bffc0  FUN_1401bffc0  size=70 */

/* [analysis] engine; 70 bytes, 22 instrs, 3 branches; callers: 2, callees: 2 */

undefined8 FUN_1401bffc0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == -1) {
    iVar1 = *(int *)(param_1 + 0x28);
    if ((-1 < iVar1) && (iVar1 < DAT_1419b2f60)) {
      FUN_14047e500((longlong)iVar1 * 0x5a + DAT_1419b2f78);
      return param_2;
    }
  }
  FUN_1401c0180();
  return param_2;
}



