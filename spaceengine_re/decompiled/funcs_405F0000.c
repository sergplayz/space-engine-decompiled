/* SpaceEngine decompilation, addresses 0x1405f0000-0x1405fffff */

/* 1405f00a0  FUN_1405f00a0  size=508 */

/* [analysis] engine; 508 bytes, 114 instrs, 13 branches; text: "acosf"; callers: 0, callees: 3 */

ulonglong FUN_1405f00a0(float param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar4 = (uint)param_1 >> 0x17 & 0xff;
  fVar6 = 0.0;
  if (0x7f800000 < (uint)ABS(param_1)) {
    uVar5 = FUN_1405f3930();
    return uVar5;
  }
  if (uVar4 < 0x65) {
    FUN_1401544a0(0x20);
    return SUB648(ZEXT464(0x3fc90fdb),0);
  }
  if (uVar4 < 0x7f) {
    fVar7 = param_1;
    if ((int)param_1 < 0) {
      fVar7 = -param_1;
    }
    if (uVar4 < 0x7e) {
      fVar2 = fVar7 * fVar7;
    }
    else {
      fVar2 = (1.0 - fVar7) * 0.5;
      fVar7 = SQRT(fVar2);
      fVar6 = fVar7;
    }
    fVar8 = ((fVar2 * (fVar2 * (-(fVar2 * 0.0039613745) + -0.013381929) - 0.05652987) + 0.1841616) *
            fVar2) / (-(fVar2 * 0.8364113) + 1.1049696);
    if (uVar4 < 0x7e) {
      dVar1 = 1.5707963267948966 -
              ((double)param_1 - (6.123233995736766e-17 - (double)(fVar8 * param_1)));
      return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
    }
    if ((int)param_1 < 0) {
      dVar1 = ((double)(fVar7 * fVar8) - 6.123233995736766e-17) + (double)fVar6;
      dVar1 = 3.141592653589793 - (dVar1 + dVar1);
      return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
    }
    fVar3 = (float)((uint)fVar6 & 0xffff0000);
    fVar6 = (-(fVar3 * fVar3) + fVar2) / (fVar3 + fVar6);
    return (ulonglong)(uint)(fVar8 * (fVar7 + fVar7) + fVar6 + fVar6 + fVar3 + fVar3);
  }
  if (param_1 == 1.0) {
    return 0;
  }
  if (param_1 == -1.0) {
    FUN_1401544a0(0x20);
    return SUB648(ZEXT464(0x40490fdb),0);
  }
  uVar5 = FUN_140155df0("acosf",0xd,0xffc00000,1,8,0x21,param_1,0,1);
  return uVar5;
}



/* 1405f02a0  FUN_1405f02a0  size=668 */

/* [analysis] engine; 668 bytes, 125 instrs, 13 branches; callers: 0, callees: 3 */

double FUN_1405f02a0(void)

{
  uint uVar1;
  double dVar2;
  undefined1 in_ZMM0 [64];
  double dVar3;
  double dVar4;
  undefined1 auVar5 [64];
  double dVar6;
  double dVar7;
  
  dVar2 = in_ZMM0._0_8_;
  auVar5 = ZEXT1664(in_ZMM0._0_16_);
  uVar1 = in_ZMM0._4_4_ >> 0x14 & 0x7ff;
  dVar6 = 0.0;
  if (0x7ff0000000000000 < (ulonglong)ABS(dVar2)) {
    dVar2 = (double)FUN_1405f3910(0);
    return dVar2;
  }
  if (uVar1 < 0x3e3) {
    FUN_1401544a0(0x20);
    return auVar5._0_8_;
  }
  if (uVar1 < 0x3ff) {
    dVar4 = dVar2;
    if ((longlong)dVar2 < 0) {
      dVar4 = -dVar2;
    }
    if (uVar1 < 0x3fe) {
      dVar3 = dVar4 * dVar4;
    }
    else {
      dVar3 = (1.0 - dVar4) * 0.5;
      dVar6 = SQRT(dVar3);
      dVar4 = dVar6;
    }
    dVar7 = ((dVar3 * (dVar3 * (dVar3 * (dVar3 * (dVar3 * 4.82901920344787e-05 +
                                                 0.0010924269723507467) - 0.054998980923568586) +
                               0.27555817525693765) - 0.4450172168676356) + 0.22748583555693502) *
            dVar3) / (dVar3 * (dVar3 * (dVar3 * (dVar3 * 0.10586942208720437 - 0.9436391370324927) +
                                       2.76568859157271) - 3.2843150572095867) + 1.3649150133416104)
    ;
    if (uVar1 < 0x3fe) {
      dVar4 = dVar7 * dVar4 + dVar4;
    }
    else {
      dVar4 = (double)((ulonglong)dVar6 & 0xffffffff00000000);
      dVar3 = (-(dVar4 * dVar4) + dVar3) / (dVar4 + dVar6);
      dVar4 = 0.7853981633974483 -
              ((dVar7 * (dVar6 + dVar6) - (6.123233995736766e-17 - (dVar3 + dVar3))) -
              (0.7853981633974483 - (dVar4 + dVar4)));
    }
    if ((longlong)dVar2 < 0) {
      dVar4 = -dVar4;
    }
    return dVar4;
  }
  if (dVar2 == 1.0) {
    FUN_1401544a0(0x20);
    return 1.5707963267948966;
  }
  if (dVar2 == -1.0) {
    FUN_1401544a0(0x20);
    return -1.5707963267948966;
  }
  dVar2 = (double)FUN_140155cb0(&DAT_14066a12c,0xe,0xfff8000000000000,1,8,0x21);
  return dVar2;
}



/* 1405f0540  FUN_1405f0540  size=558 */

/* [analysis] engine; 558 bytes, 113 instrs, 13 branches; text: "asinf"; callers: 0, callees: 3 */

ulonglong FUN_1405f0540(void)

{
  undefined1 auVar1 [16];
  float fVar2;
  uint uVar3;
  float fVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  undefined1 in_ZMM0 [64];
  float fVar7;
  undefined1 auVar8 [64];
  float fVar9;
  float fVar10;
  
  fVar4 = in_ZMM0._0_4_;
  uVar3 = (uint)fVar4 >> 0x17 & 0xff;
  auVar6 = in_ZMM0._0_16_;
  auVar8 = ZEXT1664(auVar6);
  fVar9 = 0.0;
  if (0x7f800000 < (uint)ABS(fVar4)) {
    uVar5 = FUN_1405f3930();
    return uVar5;
  }
  if (uVar3 < 0x71) {
    FUN_1401544a0(0x20);
    return auVar8._0_8_;
  }
  if (uVar3 < 0x7f) {
    if ((int)fVar4 < 0) {
      auVar6._0_8_ = in_ZMM0._0_8_ ^ 0x8000000080000000;
      auVar6._8_4_ = in_ZMM0._8_4_ ^ 0x80000000;
      auVar6._12_4_ = in_ZMM0._12_4_ ^ 0x80000000;
    }
    fVar7 = auVar6._0_4_;
    if (uVar3 < 0x7e) {
      fVar7 = fVar7 * fVar7;
    }
    else {
      fVar7 = (1.0 - fVar7) * 0.5;
      fVar9 = SQRT(fVar7);
      auVar6 = ZEXT416((uint)fVar9);
    }
    fVar10 = ((fVar7 * (fVar7 * (-(fVar7 * 0.0039613745) + -0.013381929) - 0.05652987) + 0.1841616)
             * fVar7) / (-(fVar7 * 0.8364113) + 1.1049696);
    if (uVar3 < 0x7e) {
      auVar1._4_12_ = auVar6._4_12_;
      auVar1._0_4_ = fVar10 * auVar6._0_4_ + auVar6._0_4_;
      uVar5 = auVar1._0_8_;
    }
    else {
      fVar2 = (float)((uint)fVar9 & 0xffff0000);
      fVar7 = (-(fVar2 * fVar2) + fVar7) / (fVar2 + fVar9);
      uVar5 = (ulonglong)
              (uint)(0.7853981 -
                    ((fVar10 * (fVar9 + fVar9) - (7.5497894e-08 - (fVar7 + fVar7))) -
                    (0.7853981 - (fVar2 + fVar2))));
    }
    if ((int)fVar4 < 0) {
      uVar5 = uVar5 ^ 0x8000000080000000;
    }
    return uVar5;
  }
  if (fVar4 == 1.0) {
    FUN_1401544a0(0x20);
    return SUB648(ZEXT464(0x3fc90fdb),0);
  }
  if (fVar4 == -1.0) {
    FUN_1401544a0(0x20);
    return SUB648(ZEXT464(0xbfc90fdb),0);
  }
  uVar5 = FUN_140155df0("asinf",0xe,0xffc00000,1,8,0x21);
  return uVar5;
}



/* 1405f0770  FUN_1405f0770  size=534 */

/* [analysis] engine; 534 bytes, 98 instrs, 13 branches; callers: 0, callees: 2 */

double FUN_1405f0770(double param_1)

{
  double dVar1;
  double dVar2;
  bool bVar3;
  double dVar4;
  
  dVar2 = ABS(param_1);
  bVar3 = param_1 != dVar2;
  if (bVar3) {
    param_1 = -param_1;
  }
  if ((ulonglong)dVar2 < 0x4003800000000001) {
    if ((ulonglong)dVar2 < 0x3ff3000000000001) {
      if ((ulonglong)dVar2 < 0x3fe6000000000001) {
        if ((ulonglong)dVar2 < 0x3fdc000000000001) {
          dVar2 = 0.0;
          dVar4 = 0.0;
        }
        else {
          dVar2 = 0.4636476090008061;
          dVar4 = 2.269877745296168e-17;
          param_1 = ((param_1 + param_1) - 1.0) / (param_1 + 2.0);
        }
      }
      else {
        dVar2 = 0.7853981633974483;
        dVar4 = 3.0616169978683824e-17;
        param_1 = (param_1 - 1.0) / (param_1 + 1.0);
      }
    }
    else {
      dVar2 = 0.982793723247329;
      dVar4 = 1.3903311031230995e-17;
      param_1 = (param_1 - 1.5) / (param_1 * 1.5 + 1.0);
    }
  }
  else {
    if (0x7ff0000000000000 < (ulonglong)dVar2) {
      dVar2 = (double)FUN_1405f3910(0);
      return dVar2;
    }
    if (4.859383997932765e+18 < param_1) {
      if (bVar3) {
        FUN_1401544a0(0x20);
        return -1.5707963267948966;
      }
      FUN_1401544a0(0x20);
      return 1.5707963267948966;
    }
    dVar2 = 1.5707963267948966;
    dVar4 = 6.123233995736765e-17;
    param_1 = -1.0 / param_1;
  }
  dVar1 = param_1 * param_1;
  dVar2 = dVar2 - ((((dVar1 * (dVar1 * (dVar1 * (dVar1 * 0.00014231690334231778 +
                                                0.030445591950485303) + 0.22063878071666743) +
                              0.4476772068054975) + 0.2682979205325459) * dVar1 * param_1) /
                    (dVar1 * (dVar1 * (dVar1 * (dVar1 * 0.03895258739447422 + 0.4246025942038471) +
                                      1.4125425993195893) + 1.8259678773750707) + 0.8048937615976377
                    ) - dVar4) - param_1);
  if (bVar3) {
    dVar2 = -dVar2;
  }
  return dVar2;
}



/* 1405f0990  FUN_1405f0990  size=1532 */

/* [analysis] engine; 1532 bytes, 342 instrs, 58 branches; callers: 0, callees: 2 */

double FUN_1405f0990(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 in_ZMM0 [64];
  ulonglong uVar13;
  undefined1 auVar14 [16];
  undefined1 in_ZMM1 [64];
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  double dVar18;
  ulonglong uVar20;
  undefined1 auVar19 [64];
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  
  uVar13 = in_ZMM1._0_8_;
  dVar11 = in_ZMM0._0_8_;
  uVar9 = in_ZMM0._4_4_ >> 0x14 & 0x7ff;
  uVar4 = in_ZMM1._4_4_ >> 0x14 & 0x7ff;
  iVar5 = uVar9 - uVar4;
  uVar8 = uVar13 & 0x7fffffffffffffff;
  dVar10 = ABS(dVar11);
  auVar14 = in_ZMM1._0_16_;
  auVar22 = ZEXT1664(auVar14);
  auVar12 = in_ZMM0._0_16_;
  auVar19 = ZEXT1664(auVar12);
  if (0x7ff0000000000000 < uVar8) {
    dVar10 = (double)FUN_1405f3910(uVar13,param_2,0);
    return dVar10;
  }
  if (0x7ff0000000000000 < (ulonglong)dVar10) {
    dVar10 = (double)FUN_1405f3910(dVar11,param_2,0);
    return dVar10;
  }
  if (dVar10 == 0.0) {
    if (-1 < (longlong)uVar13) {
      return dVar11;
    }
LAB_1405f0a50:
    FUN_1401544a0(0x20);
    if ((longlong)dVar11 < 0) {
      dVar10 = -3.141592653589793;
    }
    else {
      dVar10 = 3.141592653589793;
    }
  }
  else {
    if (uVar8 == 0) {
      FUN_1401544a0();
      auVar12 = auVar19._0_16_;
      auVar14 = auVar22._0_16_;
      if (-1 < (longlong)dVar11) goto LAB_1405f0aa4;
    }
    else {
LAB_1405f0aa4:
      if ((uVar4 < 0x3fd) && (uVar9 < 0x3fd)) {
        if ((uVar13 & 0x7ff0000000000000) == 0) {
          if ((longlong)uVar13 < 0) {
            dVar15 = (double)(uVar13 | 0x4010000000000000) + 4.0;
          }
          else {
            dVar15 = (double)(uVar13 | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar15 = (double)(uVar13 + 0x4000000000000000);
        }
        if (((ulonglong)dVar11 & 0x7ff0000000000000) == 0) {
          if ((longlong)dVar11 < 0) {
            dVar6 = (double)((ulonglong)dVar11 | 0x4010000000000000) + 4.0;
          }
          else {
            dVar6 = (double)((ulonglong)dVar11 | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar6 = (double)((longlong)dVar11 + 0x4000000000000000);
        }
        auVar12._8_8_ = 0;
        auVar12._0_8_ = dVar6;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = dVar15;
        iVar5 = ((uint)((ulonglong)dVar6 >> 0x34) & 0x7ff) -
                ((uint)((ulonglong)dVar15 >> 0x34) & 0x7ff);
      }
      if (iVar5 < 0x39) {
        dVar15 = auVar14._0_8_;
        dVar6 = auVar12._0_8_;
        uVar20 = auVar12._8_8_;
        if ((iVar5 < -0x1c) && (-1 < (longlong)uVar13)) {
          if (iVar5 < -0x432) {
            FUN_1401544a0(0x20);
            if ((longlong)dVar11 < 0) {
              return -0.0;
            }
            return 0.0;
          }
          if (-0x3ff < iVar5) {
            return dVar6 / dVar15;
          }
          dVar15 = (dVar6 * 1.2676506002282294e+30) / dVar15;
          uVar4 = (uint)((ulonglong)ABS(dVar15) >> 0x20);
          uVar9 = uVar4 >> 0x14;
          uVar4 = uVar4 >> 0x14;
          if (uVar9 < 0x65) {
            if ((int)(0x65 - uVar9) < 0x37) {
              uVar8 = ((ulonglong)dVar15 & 0x1fffffffffffff | 0x10000000000000) >>
                      (100 - (ulonglong)uVar4 & 0x3f);
              uVar8 = (uVar8 >> 1) + (ulonglong)((uint)uVar8 & 1);
            }
            else {
              uVar8 = 0;
            }
          }
          else {
            uVar8 = (ulonglong)uVar4 - 100 << 0x34 | (ulonglong)dVar15 & 0xfffffffffffff;
          }
          dVar10 = (double)((ulonglong)dVar15 & 0x8000000000000000 | uVar8);
          if ((uVar8 & 0x7ff0000000000000) == 0) {
            FUN_1401544a0(0x20);
            return dVar10;
          }
          return dVar10;
        }
        if ((-0x39 < iVar5) || (-1 < (longlong)uVar13)) {
          if ((dVar10 != INFINITY) || (uVar8 != 0x7ff0000000000000)) {
            auVar21 = auVar14;
            if ((longlong)uVar13 < 0) {
              auVar21._0_8_ = -dVar15;
              auVar21._8_8_ = auVar14._8_8_ ^ 0x8000000000000000;
            }
            if ((longlong)dVar11 < 0) {
              auVar12._0_8_ = -dVar6;
              auVar12._8_8_ = uVar20 ^ 0x8000000000000000;
            }
            bVar1 = auVar21._0_8_ < auVar12._0_8_;
            auVar16._0_8_ = -(ulonglong)!bVar1;
            auVar16._8_8_ = 0xffffffffffffffff;
            auVar14 = vblendvpd_avx(auVar21,auVar12,auVar16);
            auVar17._0_8_ = -(ulonglong)!bVar1;
            auVar17._8_8_ = 0xffffffffffffffff;
            auVar12 = vblendvpd_avx(auVar12,auVar21,auVar17);
            dVar15 = auVar12._0_8_;
            dVar6 = auVar14._0_8_;
            dVar10 = dVar6 / dVar15;
            if (dVar10 <= 0.0625) {
              dVar18 = 0.0;
              if (1e-08 <= dVar10) {
                dVar2 = dVar10 * dVar10;
                dVar3 = (double)((ulonglong)dVar10 & 0xffffffff00000000);
                dVar10 = -(dVar2 * dVar10 *
                          (-(dVar2 * (-(dVar2 * (-(dVar2 * (-(dVar2 * 0.09002981028544979) +
                                                           0.11110736283514526)) +
                                                0.1428571356180717)) + 0.19999999999393223)) +
                          0.3333333333333317)) +
                         (-(dVar15 * (dVar10 - dVar3)) +
                         -(dVar3 * (dVar15 - (double)((ulonglong)dVar15 & 0xffffffff00000000))) +
                         -((double)((ulonglong)dVar15 & 0xffffffff00000000) * dVar3) + dVar6) /
                         dVar15 + dVar10;
              }
            }
            else {
              uVar9 = (uint)(dVar10 * 256.0 + 0.5);
              uVar4 = uVar9 - 0x10;
              dVar18 = *(double *)(&DAT_1406db870 + (ulonglong)uVar4 * 8);
              dVar10 = (double)uVar9 * 0.00390625;
              iVar7 = 0x3ff - (auVar12._4_4_ >> 0x14 & 0x7ff);
              iVar5 = iVar7 / 2;
              dVar3 = (double)((longlong)iVar5 + 0x3ff << 0x34);
              dVar2 = (double)((longlong)(iVar7 - iVar5) + 0x3ff << 0x34);
              dVar15 = dVar15 * dVar3 * dVar2;
              dVar2 = dVar6 * dVar3 * dVar2;
              dVar10 = (-(dVar10 * (dVar15 - (double)((ulonglong)dVar15 & 0xfffffffff8000000))) +
                       -((double)((ulonglong)dVar15 & 0xfffffffff8000000) * dVar10) + dVar2) /
                       (dVar2 * dVar10 + dVar15);
              dVar10 = -(dVar10 * (-(dVar10 * dVar10 * 0.19999918038989142) + 0.33333333333224097) *
                                  dVar10 * dVar10) +
                       dVar10 + *(double *)(&DAT_1406dc000 + (ulonglong)uVar4 * 8);
            }
            if (bVar1) {
              dVar18 = 1.5707963267948966 - dVar18;
              dVar10 = 6.123233995736766e-17 - dVar10;
            }
            if ((longlong)uVar13 < 0) {
              dVar18 = 3.1415926218032837 - dVar18;
              dVar10 = 3.178650954705639e-08 - dVar10;
            }
            if ((longlong)dVar11 < 0) {
              return -(dVar18 + dVar10);
            }
            return dVar18 + dVar10;
          }
          FUN_1401544a0(0x20);
          if (-1 < (longlong)uVar13) {
            if ((longlong)dVar11 < 0) {
              return -0.7853981633974483;
            }
            return 0.7853981633974483;
          }
          if ((longlong)dVar11 < 0) {
            return -2.356194490192345;
          }
          return 2.356194490192345;
        }
        goto LAB_1405f0a50;
      }
      FUN_1401544a0(0x20);
      if (-1 < (longlong)dVar11) {
        return 1.5707963267948966;
      }
    }
    dVar10 = -1.5707963267948966;
  }
  return dVar10;
}



/* 1405f0f90  FUN_1405f0f90  size=987 */

/* [analysis] engine; 987 bytes, 235 instrs, 48 branches; callers: 0, callees: 2 */

undefined8 FUN_1405f0f90(float param_1,float param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  double dVar5;
  int iVar6;
  ulonglong uVar7;
  double dVar8;
  undefined8 uVar9;
  undefined8 in_XMM0_Qb;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 in_XMM1_Qb;
  undefined1 auVar15 [16];
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  
  auVar26._0_8_ = (double)param_2;
  auVar26._8_8_ = in_XMM1_Qb;
  auVar28 = ZEXT1664(auVar26);
  auVar22._0_8_ = (double)param_1;
  auVar22._8_8_ = in_XMM0_Qb;
  auVar25 = ZEXT1664(auVar22);
  iVar6 = ((uint)((ulonglong)auVar22._0_8_ >> 0x34) & 0x7ff) -
          ((uint)((ulonglong)auVar26._0_8_ >> 0x34) & 0x7ff);
  dVar8 = ABS(auVar26._0_8_);
  dVar5 = ABS(auVar22._0_8_);
  if ((0x7ff0000000000000 < (ulonglong)dVar8) ||
     (param_2 = param_1, 0x7ff0000000000000 < (ulonglong)dVar5)) {
    auVar15._4_12_ = ZEXT812(0);
    auVar15._0_4_ = param_2;
    uVar9 = FUN_1405f3930(0,auVar15._0_8_,0);
    return uVar9;
  }
  if (dVar5 == 0.0) {
    if (-1 < (longlong)auVar26._0_8_) {
      auVar10._4_12_ = auVar22._4_12_;
      auVar10._0_4_ = param_1;
      return auVar10._0_8_;
    }
LAB_1405f1039:
    FUN_1401544a0(0x20);
    if ((longlong)auVar22._0_8_ < 0) {
      uVar9 = SUB648(ZEXT464(0xc0490fdb),0);
    }
    else {
      uVar9 = SUB648(ZEXT464(0x40490fdb),0);
    }
  }
  else {
    auVar24 = auVar22;
    auVar15 = auVar26;
    if (dVar8 == 0.0) {
      FUN_1401544a0();
      auVar15 = auVar28._0_16_;
      auVar24 = auVar25._0_16_;
      if (-1 < (longlong)auVar22._0_8_) goto LAB_1405f108b;
    }
    else {
LAB_1405f108b:
      if (iVar6 < 0x1b) {
        dVar21 = auVar24._0_8_;
        dVar16 = auVar15._0_8_;
        if ((iVar6 < -0xd) && (-1 < (longlong)auVar26._0_8_)) {
          if (-0x97 < iVar6) {
            if (-0x7f < iVar6) {
              auVar12._0_8_ = dVar21 / dVar16;
              auVar12._8_8_ = auVar24._8_8_;
              auVar13._0_4_ = (float)auVar12._0_8_;
              auVar13._4_12_ = auVar12._4_12_;
              return auVar13._0_8_;
            }
            dVar16 = (dVar21 * 1.2676506002282294e+30) / dVar16;
            uVar3 = (uint)((ulonglong)ABS(dVar16) >> 0x20);
            uVar2 = uVar3 >> 0x14;
            uVar3 = uVar3 >> 0x14;
            if (uVar2 < 0x65) {
              if ((int)(0x65 - uVar2) < 0x37) {
                uVar4 = ((ulonglong)dVar16 & 0x1fffffffffffff | 0x10000000000000) >>
                        (100 - (ulonglong)uVar3 & 0x3f);
                uVar4 = (uVar4 >> 1) + (ulonglong)((uint)uVar4 & 1);
              }
              else {
                uVar4 = 0;
              }
            }
            else {
              uVar4 = (ulonglong)uVar3 - 100 << 0x34 | (ulonglong)dVar16 & 0xfffffffffffff;
            }
            uVar7 = (ulonglong)dVar16 & 0x8000000000000000 | uVar4;
            auVar25 = ZEXT864(uVar7);
            auVar23._8_8_ = 0;
            auVar23._0_8_ = uVar7;
            if ((uVar4 & 0x7ff0000000000000) == 0) {
              FUN_1401544a0(0x30);
              auVar23 = auVar25._0_16_;
            }
            auVar11._0_4_ = (float)auVar23._0_8_;
            auVar11._4_12_ = auVar23._4_12_;
            return auVar11._0_8_;
          }
          FUN_1401544a0(0x30);
          if ((longlong)auVar22._0_8_ < 0) {
            return SUB648(ZEXT464(0x80000000),0);
          }
          return 0;
        }
        if ((-0x1b < iVar6) || (-1 < (longlong)auVar26._0_8_)) {
          if ((dVar5 != INFINITY) || (dVar8 != INFINITY)) {
            auVar27 = auVar15;
            if ((longlong)auVar26._0_8_ < 0) {
              auVar27._0_8_ = -dVar16;
              auVar27._8_8_ = auVar15._8_8_;
            }
            if ((longlong)auVar22._0_8_ < 0) {
              auVar24._0_8_ = -dVar21;
            }
            bVar1 = auVar27._0_8_ < auVar24._0_8_;
            auVar17._0_8_ = -(ulonglong)!bVar1;
            auVar17._8_8_ = 0xffffffffffffffff;
            auVar15 = vblendvpd_avx(auVar27,auVar24,auVar17);
            auVar18._0_8_ = -(ulonglong)!bVar1;
            auVar18._8_8_ = 0xffffffffffffffff;
            auVar24 = vblendvpd_avx(auVar24,auVar27,auVar18);
            dVar5 = auVar24._0_8_;
            dVar8 = auVar15._0_8_;
            auVar19._0_8_ = dVar8 / dVar5;
            auVar19._8_8_ = auVar15._8_8_;
            if (auVar19._0_8_ <= 0.0625) {
              if (0.0001 <= auVar19._0_8_) {
                dVar5 = auVar19._0_8_ * auVar19._0_8_;
                auVar19._0_8_ =
                     -(dVar5 * auVar19._0_8_ *
                      (-(dVar5 * (-(dVar5 * 0.1428571356180717) + 0.19999999999393223)) +
                      0.3333333333333317)) + auVar19._0_8_;
              }
            }
            else {
              uVar3 = (uint)(auVar19._0_8_ * 256.0 + 0.5);
              dVar16 = (double)uVar3;
              dVar5 = (dVar8 * 256.0 - dVar5 * dVar16) / (dVar8 * dVar16 + dVar5 * 256.0);
              auVar19._0_8_ =
                   -(dVar5 * dVar5 * dVar5 * 0.33333333333224097) +
                   dVar5 + *(double *)(&DAT_1406dc790 + (ulonglong)(uVar3 - 0x10) * 8);
              auVar19._8_8_ = 0;
            }
            if (bVar1) {
              dVar5 = auVar19._0_8_;
              auVar19._8_8_ = 0;
              auVar19._0_8_ = 1.5707963267948966 - dVar5;
            }
            if ((longlong)auVar26._0_8_ < 0) {
              dVar5 = auVar19._0_8_;
              auVar19._8_8_ = 0;
              auVar19._0_8_ = 3.141592653589793 - dVar5;
            }
            auVar20 = auVar19;
            if ((longlong)auVar22._0_8_ < 0) {
              auVar20._0_8_ = auVar19._0_8_ ^ 0x8000000000000000;
              auVar20._8_8_ = auVar19._8_8_;
            }
            auVar14._0_4_ = (float)auVar20._0_8_;
            auVar14._4_12_ = auVar20._4_12_;
            return auVar14._0_8_;
          }
          FUN_1401544a0(0x20);
          if (-1 < (longlong)auVar26._0_8_) {
            if ((longlong)auVar22._0_8_ < 0) {
              return SUB648(ZEXT464(0xbf490fdb),0);
            }
            return SUB648(ZEXT464(0x3f490fdb),0);
          }
          if ((longlong)auVar22._0_8_ < 0) {
            return SUB648(ZEXT464(0xc016cbe4),0);
          }
          return SUB648(ZEXT464(0x4016cbe4),0);
        }
        goto LAB_1405f1039;
      }
      FUN_1401544a0(0x20);
      if (-1 < (longlong)auVar22._0_8_) {
        return SUB648(ZEXT464(0x3fc90fdb),0);
      }
    }
    uVar9 = SUB648(ZEXT464(0xbfc90fdb),0);
  }
  return uVar9;
}



/* 1405f1370  FUN_1405f1370  size=430 */

/* [analysis] engine; 430 bytes, 82 instrs, 13 branches; callers: 0, callees: 2 */

undefined8 FUN_1405f1370(float param_1)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  
  dVar6 = (double)param_1;
  dVar2 = ABS(dVar6);
  dVar7 = dVar6;
  if ((longlong)dVar6 < 0) {
    dVar7 = -dVar6;
  }
  if ((ulonglong)dVar2 < 0x3fdc000000000000) {
    dVar2 = 0.0;
  }
  else if ((ulonglong)dVar2 < 0x3fe6000000000000) {
    dVar2 = 0.4636476090008061;
    dVar7 = ((dVar7 + dVar7) - 1.0) / (dVar7 + 2.0);
  }
  else if ((ulonglong)dVar2 < 0x3ff3000000000000) {
    dVar2 = 0.7853981633974483;
    dVar7 = (dVar7 - 1.0) / (dVar7 + 1.0);
  }
  else if ((ulonglong)dVar2 < 0x4003800000000000) {
    dVar2 = 0.982793723247329;
    dVar7 = (dVar7 - 1.5) / (dVar7 * 1.5 + 1.0);
  }
  else {
    if (0x7ff0000000000000 < (ulonglong)dVar2) {
      uVar3 = FUN_1405f3930(param_1,0);
      return uVar3;
    }
    if (5.512405943901487e+18 < dVar7) {
      if ((longlong)dVar6 < 0) {
        FUN_1401544a0(0x20);
        return SUB648(ZEXT464(0xbfc90fdb),0);
      }
      FUN_1401544a0(0x20);
      return SUB648(ZEXT464(0x3fc90fdb),0);
    }
    dVar2 = 1.5707963267948966;
    dVar7 = -1.0 / dVar7;
  }
  dVar1 = dVar7 * dVar7;
  dVar2 = dVar2 - (((dVar1 * (dVar1 * 0.004706779342861492 + 0.19232454640210858) +
                    0.2965285988192392) * dVar7 * dVar1) /
                   (dVar1 * (dVar1 * 0.2993096999596597 + 1.1107249999539954) + 0.8895857968624323)
                  - dVar7);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar2;
  if ((longlong)dVar6 < 0) {
    auVar5._0_8_ = -dVar2;
    auVar5._8_8_ = 0x8000000000000000;
  }
  auVar4._0_4_ = (float)auVar5._0_8_;
  auVar4._4_12_ = auVar5._4_12_;
  return auVar4._0_8_;
}



/* 1405f1520  FUN_1405f1520  size=510 */

/* [analysis] engine; 510 bytes, 131 instrs, 5 branches; callers: 3, callees: 0 */

ulonglong FUN_1405f1520(ulonglong param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulonglong uVar7;
  ulonglong uVar8;
  sbyte sVar9;
  byte bVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  uVar15 = (param_1 >> 0x34) - 0x3ff;
  lVar13 = -((uVar15 >> 3) - 0x86);
  uVar11 = param_1 & 0xfffffffffffff | 0x10000000000000;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *(ulonglong *)(&DAT_1406dd100 + lVar13);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar11;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = SUB168(auVar2 * auVar4,8);
  uVar7 = SUB168(auVar2 * auVar4,0);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *(ulonglong *)(&UNK_1406dd108 + lVar13);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar11;
  uVar15 = uVar15 & 7;
  auVar6 = auVar3 * auVar5 + auVar6;
  uVar8 = auVar6._0_8_;
  uVar14 = auVar6._8_8_ + *(longlong *)(&UNK_1406dd110 + lVar13) * uVar11;
  uVar12 = 0x36 - uVar15;
  bVar10 = (byte)uVar12 & 0x3f;
  uVar11 = uVar14 >> bVar10;
  bVar1 = (bool)(((uVar12 & 0x3f) != 0) * ((uVar14 >> bVar10 - 1 & 1) != 0));
  if (bVar1) {
    uVar14 = ~uVar14;
    uVar8 = ~uVar8;
    uVar7 = ~uVar7;
  }
  sVar9 = (char)uVar15 + 10;
  uVar12 = (uVar14 << sVar9) >> sVar9;
  lVar13 = 0x3f;
  if (uVar12 != 0) {
    for (; uVar12 >> lVar13 == 0; lVar13 = lVar13 + -1) {
    }
  }
  uVar14 = uVar7;
  uVar15 = uVar8;
  if (uVar12 == 0) {
    uVar14 = 0;
    lVar13 = 0x3f;
    if (uVar8 != 0) {
      for (; uVar8 >> lVar13 == 0; lVar13 = lVar13 + -1) {
      }
    }
    uVar15 = uVar7;
    uVar12 = uVar8;
  }
  lVar13 = lVar13 + -0x34;
  bVar10 = (byte)lVar13;
  if (lVar13 < 0) {
    uVar15 = uVar15 << (-bVar10 & 0x3f) | uVar14 >> (-(-bVar10 - 0x40) & 0x3f);
  }
  else if (lVar13 != 0) {
    uVar15 = uVar15 >> (bVar10 & 0x3f) | uVar12 << (-(bVar10 - 0x40) & 0x3f);
  }
  lVar13 = 0x3f;
  if (uVar15 != 0) {
    for (; uVar15 >> lVar13 == 0; lVar13 = lVar13 + -1) {
    }
  }
  return uVar11 + bVar1 & 3;
}



/* 1405f1730  FUN_1405f1730  size=483 */

/* [analysis] engine; 483 bytes, 117 instrs, 5 branches; callers: 4, callees: 0 */

ulonglong FUN_1405f1730(ulonglong param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  ulonglong uVar7;
  sbyte sVar8;
  byte bVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 auVar15 [16];
  
  uVar14 = (param_1 >> 0x34) - 0x3ff;
  lVar12 = -((uVar14 >> 3) - 0x86);
  uVar10 = param_1 & 0xfffffffffffff | 0x10000000000000;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = *(ulonglong *)(&DAT_1406dfa60 + lVar12);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar10;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = SUB168(auVar15 * auVar3,8);
  uVar6 = SUB168(auVar15 * auVar3,0);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = SUB168(*(undefined1 (*) [16])(&UNK_1406dfa68 + lVar12),0);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar10;
  uVar14 = uVar14 & 7;
  auVar15 = vpsrldq_avx(*(undefined1 (*) [16])(&UNK_1406dfa68 + lVar12),8);
  auVar5 = auVar2 * auVar4 + auVar5;
  uVar7 = auVar5._0_8_;
  uVar13 = auVar5._8_8_ + auVar15._0_8_ * uVar10;
  uVar11 = 0x36 - uVar14;
  bVar9 = (byte)uVar11 & 0x3f;
  uVar10 = uVar13 >> bVar9;
  bVar1 = (bool)(((uVar11 & 0x3f) != 0) * ((uVar13 >> bVar9 - 1 & 1) != 0));
  if (bVar1) {
    uVar13 = ~uVar13;
    uVar7 = ~uVar7;
    uVar6 = ~uVar6;
  }
  sVar8 = (char)uVar14 + 10;
  uVar11 = (uVar13 << sVar8) >> sVar8;
  lVar12 = 0x3f;
  if (uVar11 != 0) {
    for (; uVar11 >> lVar12 == 0; lVar12 = lVar12 + -1) {
    }
  }
  uVar13 = uVar6;
  uVar14 = uVar7;
  if (uVar11 == 0) {
    uVar13 = 0;
    lVar12 = 0x3f;
    if (uVar7 != 0) {
      for (; uVar7 >> lVar12 == 0; lVar12 = lVar12 + -1) {
      }
    }
    uVar14 = uVar6;
    uVar11 = uVar7;
  }
  lVar12 = lVar12 + -0x34;
  bVar9 = (byte)lVar12;
  if (lVar12 < 0) {
    uVar14 = uVar14 << (-bVar9 & 0x3f) | uVar13 >> (-(-bVar9 - 0x40) & 0x3f);
  }
  else if (lVar12 != 0) {
    uVar14 = uVar14 >> (bVar9 & 0x3f) | uVar11 << (-(bVar9 - 0x40) & 0x3f);
  }
  lVar12 = 0x3f;
  if (uVar14 != 0) {
    for (; uVar14 >> lVar12 == 0; lVar12 = lVar12 + -1) {
    }
  }
  return uVar10 + bVar1 & 3;
}



/* 1405f1920  FUN_1405f1920  size=119 */

/* [analysis] engine; 119 bytes, 23 instrs, 0 branches; callers: 4, callees: 0 */

uint FUN_1405f1920(double param_1)

{
  return (int)((param_1 * 0.6366197723675814 + 6755399441055744.0) - 6755399441055744.0) & 3;
}



/* 1405f19a0  FUN_1405f19a0  size=18 */

/* [analysis] engine; 18 bytes, 3 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_1405f19a0(undefined8 param_1)

{
  FUN_1405f1a70(param_1,&DAT_14066a144,0x12);
  return;
}



/* 1405f19c0  FUN_1405f19c0  size=140 */

/* [analysis] engine; 140 bytes, 29 instrs, 2 branches; callers: 2, callees: 1 */

void FUN_1405f19c0(uint param_1)

{
  if (((param_1 & 0x7f800000) == 0x7f800000) && ((param_1 & 0x7fffff) == 0)) {
    FUN_140155df0(&DAT_1406dd308,0x12,0xffc00000,1,8,0x21,param_1,0,1);
    return;
  }
  return;
}



/* 1405f1a50  FUN_1405f1a50  size=18 */

/* [analysis] engine; 18 bytes, 3 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_1405f1a50(undefined8 param_1)

{
  FUN_1405f1a70(param_1,&DAT_1406cb0b0,0x1e);
  return;
}



/* 1405f1a70  FUN_1405f1a70  size=174 */

/* [analysis] engine; 174 bytes, 36 instrs, 2 branches; callers: 3, callees: 1 */

ulonglong FUN_1405f1a70(ulonglong param_1,undefined8 param_2,undefined4 param_3)

{
  if ((param_1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    if ((param_1 & 0xfffffffffffff) == 0) {
      FUN_140155cb0(param_2,param_3,0xfff8000000000000,1,8,0x21,param_1,0,1);
      return 0xfff8000000000000;
    }
    param_1 = param_1 | 0x8000000000000;
  }
  return param_1;
}



/* 1405f1b20  FUN_1405f1b20  size=140 */

/* [analysis] engine; 140 bytes, 29 instrs, 2 branches; callers: 2, callees: 1 */

void FUN_1405f1b20(uint param_1)

{
  if (((param_1 & 0x7f800000) == 0x7f800000) && ((param_1 & 0x7fffff) == 0)) {
    FUN_140155df0(&DAT_1406dd300,0x1e,0xffc00000,1,8,0x21,param_1,0,1);
    return;
  }
  return;
}



/* 1405f1bb0  FUN_1405f1bb0  size=18 */

/* [analysis] engine; 18 bytes, 3 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_1405f1bb0(undefined8 param_1)

{
  FUN_1405f1a70(param_1,&DAT_14066a148,0x20);
  return;
}



/* 1405f1bd0  FUN_1405f1bd0  size=140 */

/* [analysis] engine; 140 bytes, 29 instrs, 2 branches; callers: 2, callees: 1 */

void FUN_1405f1bd0(uint param_1)

{
  if (((param_1 & 0x7f800000) == 0x7f800000) && ((param_1 & 0x7fffff) == 0)) {
    FUN_140155df0(&DAT_1406dd310,0x20,0xffc00000,1,8,0x21,param_1,0,1);
    return;
  }
  return;
}



/* 1405f1c60  FUN_1405f1c60  size=323 */

/* [analysis] engine; 323 bytes, 82 instrs, 5 branches; callers: 1, callees: 0 */

ulonglong FUN_1405f1c60(ulonglong param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  undefined1 auVar7 [16];
  ulonglong uVar8;
  sbyte sVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  uVar14 = (param_1 >> 0x34) - 0x3ff;
  lVar12 = -((uVar14 >> 3) - 0x86);
  uVar10 = param_1 & 0xfffffffffffff | 0x10000000000000;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *(ulonglong *)(&DAT_1406dfa60 + lVar12);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar10;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = SUB168(auVar2 * auVar4,8);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *(ulonglong *)(&UNK_1406dfa68 + lVar12);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar10;
  uVar14 = uVar14 & 7;
  auVar7 = auVar3 * auVar5 + auVar7;
  uVar8 = auVar7._0_8_;
  uVar13 = auVar7._8_8_ + *(longlong *)(&UNK_1406dfa70 + lVar12) * uVar10;
  uVar11 = 0x36 - uVar14;
  bVar6 = (byte)uVar11 & 0x3f;
  uVar10 = uVar13 >> bVar6;
  bVar1 = (bool)(((uVar11 & 0x3f) != 0) * ((uVar13 >> bVar6 - 1 & 1) != 0));
  if (bVar1) {
    uVar13 = ~uVar13;
    uVar8 = ~uVar8;
  }
  sVar9 = (char)uVar14 + 10;
  uVar11 = (uVar13 << sVar9) >> sVar9;
  lVar12 = 0x3f;
  if (uVar11 != 0) {
    for (; uVar11 >> lVar12 == 0; lVar12 = lVar12 + -1) {
    }
  }
  if ((uVar11 == 0) && (lVar12 = 0x3f, uVar8 != 0)) {
    for (; uVar8 >> lVar12 == 0; lVar12 = lVar12 + -1) {
    }
  }
  return uVar10 + bVar1 & 3;
}



/* 1405f1db0  FUN_1405f1db0  size=881 */

/* [analysis] engine; 881 bytes, 174 instrs, 10 branches; callers: 0, callees: 3 */

double FUN_1405f1db0(double param_1)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  
  dVar4 = ABS(param_1);
  if ((ulonglong)dVar4 < 0x3e30000000000000) {
    if (dVar4 != 0.0) {
      FUN_1401544a0(0x20,0);
    }
    return 1.0;
  }
  if (0x7fefffffffffffff < (ulonglong)dVar4) {
    if ((ulonglong)dVar4 < 0x7ff0000000000001) {
      FUN_1401544a0(0);
      return INFINITY;
    }
    dVar4 = (double)FUN_1405f3910();
    return dVar4;
  }
  dVar9 = param_1;
  if (dVar4 != param_1) {
    dVar9 = -param_1;
  }
  if (710.475860073944 <= dVar9) {
    dVar4 = (double)FUN_140155cb0(&DAT_14066a124,0x13,0x7ff0000000000000,3,0x11,0x22,param_1,0,1);
    return dVar4;
  }
  if (dVar9 < 20.0) {
    dVar2 = dVar9 - (double)(int)dVar9;
    dVar1 = dVar2 * dVar2;
    dVar4 = (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * 7.746188980094184e-13 +
                                                         1.605767931219399e-10) +
                                                2.5052117699413348e-08) + 2.7557319191363643e-06) +
                              0.0001984126984132424) + 0.008333333333333299) + 0.16666666666666666)
            * dVar1 * dVar2;
    dVar1 = (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * 1.1639213881721737e-11 +
                                                         2.0874434983147137e-09) +
                                                2.755733507560166e-07) + 2.4801587246062242e-05) +
                              0.0013888888888981485) + 0.04166666666666609) + 0.5) * dVar1;
    lVar5 = (longlong)(int)dVar9;
    return dVar2 * *(double *)(&DAT_1406dd580 + lVar5 * 8) +
           dVar4 * *(double *)(&DAT_1406dd580 + lVar5 * 8) +
           dVar1 * *(double *)(&DAT_1406dd7e0 + lVar5 * 8) +
           dVar2 * *(double *)(&DAT_1406dd6b0 + lVar5 * 8) +
           dVar1 * *(double *)(&DAT_1406dd910 + lVar5 * 8) +
           *(double *)(&DAT_1406dd6b0 + lVar5 * 8) * dVar4 + *(double *)(&DAT_1406dd910 + lVar5 * 8)
           + *(double *)(&DAT_1406dd7e0 + lVar5 * 8);
  }
  dVar4 = dVar9 * 46.16624130844683;
  if (dVar4 <= 0.0) {
    dVar4 = dVar4 - 0.5;
  }
  else {
    dVar4 = dVar4 + 0.5;
  }
  uVar6 = (uint)dVar4;
  uVar3 = uVar6 & 0x1f;
  dVar9 = -((double)(int)uVar6 * 0.021660849335603416) + dVar9;
  dVar4 = (double)(int)-uVar6 * 5.689487495325456e-11 + dVar9;
  iVar7 = (int)(((int)(uVar6 - uVar3) >> 0x1f & 0x1fU) + (uVar6 - uVar3)) >> 5;
  iVar8 = iVar7 + -1;
  dVar4 = *(double *)(&DAT_1406dd380 + (ulonglong)uVar3 * 8) +
          (*(double *)(&DAT_1406dd480 + (ulonglong)uVar3 * 8) +
          *(double *)(&DAT_1406dd380 + (ulonglong)uVar3 * 8)) *
          (dVar4 * dVar4 *
           (dVar4 * (dVar4 * (dVar4 * (dVar4 * 0.001388894908637772 + 0.008333367984342196) +
                             0.04166666666622608) + 0.16666666666526087) + 0.5) +
           (double)(int)-uVar6 * 5.689487495325456e-11 + dVar9) +
          *(double *)(&DAT_1406dd480 + (ulonglong)uVar3 * 8);
  if (iVar7 + 0x3fdU < 0x7fe) {
    return dVar4 * (double)((longlong)iVar8 + 0x3ff << 0x34);
  }
  return dVar4 * (double)((longlong)(iVar8 / 2) + 0x3ff << 0x34) *
         (double)((longlong)(iVar8 - iVar8 / 2) + 0x3ff << 0x34);
}



/* 1405f2130  FUN_1405f2130  size=768 */

/* [analysis] engine; 768 bytes, 144 instrs, 10 branches; text: "coshf"; callers: 0, callees: 3 */

undefined8 FUN_1405f2130(float param_1)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  double dVar6;
  
  dVar6 = (double)param_1;
  dVar2 = ABS(dVar6);
  if ((ulonglong)dVar2 < 0x3f10000000000000) {
    if (dVar2 != 0.0) {
      if (dVar6 + 1e+300 <= 1.0) goto LAB_1405f21db;
      FUN_1401544a0(0x20,0);
    }
    return SUB648(ZEXT464(0x3f800000),0);
  }
  if (0x7fefffffffffffff < (ulonglong)dVar2) {
    if ((ulonglong)dVar2 < 0x7ff0000000000001) {
      FUN_1401544a0(0);
      return SUB648(ZEXT464(0x7f800000),0);
    }
    uVar5 = FUN_1405f3930(param_1);
    return uVar5;
  }
LAB_1405f21db:
  if (dVar2 != dVar6) {
    dVar6 = -dVar6;
  }
  if (89.41598629223294 <= dVar6) {
    uVar5 = FUN_140155df0("coshf",0x13,0x7f800000,3,0x11,0x22,param_1,0,1);
    return uVar5;
  }
  if (36.12359947967774 <= dVar6) {
    dVar2 = dVar6 * 46.16624130844683;
    if (dVar2 <= 0.0) {
      dVar2 = dVar2 - 0.5;
    }
    else {
      dVar2 = dVar2 + 0.5;
    }
    uVar4 = (uint)dVar2;
    uVar3 = uVar4 & 0x1f;
    dVar6 = -((double)(int)uVar4 * 0.021660849335603416) + dVar6;
    dVar2 = (double)(int)-uVar4 * 5.689487495325456e-11 + dVar6;
    dVar6 = ((*(double *)(&DAT_1406ddb40 + (ulonglong)uVar3 * 8) +
             *(double *)(&DAT_1406dda40 + (ulonglong)uVar3 * 8)) *
             (dVar2 * dVar2 *
              (dVar2 * (dVar2 * (dVar2 * (dVar2 * 0.001388894908637772 + 0.008333367984342196) +
                                0.04166666666622608) + 0.16666666666526087) + 0.5) +
              (double)(int)-uVar4 * 5.689487495325456e-11 + dVar6) +
             *(double *)(&DAT_1406ddb40 + (ulonglong)uVar3 * 8) +
            *(double *)(&DAT_1406dda40 + (ulonglong)uVar3 * 8)) *
            (double)((longlong)
                     (((int)((uVar4 - uVar3) + ((int)(uVar4 - uVar3) >> 0x1f & 0x1fU)) >> 5) + -1) +
                     0x3ff << 0x34);
    return CONCAT44((int)((ulonglong)dVar6 >> 0x20),(float)dVar6);
  }
  iVar1 = (int)dVar6;
  dVar6 = dVar6 - (double)iVar1;
  dVar2 = dVar6 * dVar6;
  dVar6 = (dVar2 * dVar6 *
           (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 7.746188980094184e-13 +
                                                        1.605767931219399e-10) +
                                               2.5052117699413348e-08) + 2.7557319191363643e-06) +
                             0.0001984126984132424) + 0.008333333333333299) + 0.16666666666666666) +
          dVar6) * *(double *)(&DAT_1406ddc40 + (longlong)iVar1 * 8) +
          (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 1.1639213881721737e-11 +
                                                                2.0874434983147137e-09) +
                                                       2.755733507560166e-07) +
                                              2.4801587246062242e-05) + 0.0013888888888981485) +
                            0.04166666666666609) + 0.5) + 1.0) *
          *(double *)(&DAT_1406ddd70 + (longlong)iVar1 * 8);
  return CONCAT44((int)((ulonglong)dVar6 >> 0x20),(float)dVar6);
}



/* 1405f2520  FUN_1405f2520  size=1872 */

/* [analysis] engine; 1872 bytes, 371 instrs, 57 branches; callers: 0, callees: 6 */

double FUN_1405f2520(double param_1)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  double dVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  double dVar11;
  undefined1 in_ZMM1 [64];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  uVar10 = (uint)((ulonglong)param_1 >> 0x20);
  uVar8 = uVar10 >> 0x14;
  lVar9 = 0;
  dVar4 = in_ZMM1._0_8_;
  uVar2 = in_ZMM1._4_4_;
  dVar11 = param_1;
  if ((0x7fd < (uVar10 >> 0x14) - 1) || (0x7f < (uVar2 >> 0x14 & 0x7ff) - 0x3be)) {
    uVar7 = (longlong)dVar4 * 2;
    if (0xffdffffffffffffe < uVar7 - 1) {
      if ((uVar7 == 0) || (dVar11 = dVar4, param_1 == 1.0)) {
        if (0xfff0000000000000 < ((ulonglong)dVar11 ^ 0x8000000000000) * 2) goto LAB_1405f2634;
      }
      else {
        uVar1 = (longlong)param_1 * 2;
        if ((0xffe0000000000000 < uVar1) || (0xffe0000000000000 < uVar7)) {
LAB_1405f2634:
          return param_1 + dVar4;
        }
        if (uVar1 != 0x7fe0000000000000) {
          if ((uint)(uVar1 < 0x7fe0000000000000) == (uVar2 >> 0x1f ^ 1)) {
            return 0.0;
          }
          return dVar4 * dVar4;
        }
      }
      return 1.0;
    }
    if (0xffdffffffffffffe < (longlong)param_1 * 2 - 1U) {
      dVar11 = param_1 * param_1;
      if ((((((ulonglong)param_1 & 0x8000000000000000) != 0) &&
           (uVar10 = uVar2 >> 0x14 & 0x7ff, uVar10 - 0x3ff < 0x35)) &&
          (uVar7 = 1L << ((ulonglong)(0x433 - uVar10) & 0x3f), ((ulonglong)dVar4 & uVar7 - 1) == 0))
         && (((ulonglong)dVar4 & uVar7) != 0)) {
        dVar11 = -dVar11;
        lVar9 = 1;
      }
      if ((longlong)param_1 * 2 == 0) {
        if (((ulonglong)dVar4 & 0x8000000000000000) == 0) {
          return dVar11;
        }
        dVar11 = (double)FUN_14014efc0(lVar9);
        return dVar11;
      }
      if (((ulonglong)dVar4 & 0x8000000000000000) == 0) {
        return dVar11;
      }
      return 1.0 / dVar11;
    }
    if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
      uVar8 = uVar2 >> 0x14 & 0x7ff;
      if (uVar8 < 0x3ff) {
LAB_1405f27f0:
        dVar11 = (double)FUN_14014f020();
        return dVar11;
      }
      if (uVar8 < 0x434) {
        uVar7 = 1L << ((ulonglong)(0x433 - uVar8) & 0x3f);
        if (((ulonglong)dVar4 & uVar7 - 1) != 0) goto LAB_1405f27f0;
        iVar3 = 2 - (uint)((uVar7 & (ulonglong)dVar4) != 0);
      }
      else {
        iVar3 = 2;
      }
      dVar11 = ABS(param_1);
      uVar8 = uVar10 >> 0x14 & 0x7ff;
      lVar9 = 0x80000;
      if (iVar3 != 1) {
        lVar9 = 0;
      }
    }
    uVar10 = uVar2 >> 0x14 & 0x7ff;
    if (0x7f < uVar10 - 0x3be) {
      if (dVar11 == 1.0) {
        return 1.0;
      }
      if (uVar10 < 0x3be) {
        if ((ulonglong)dVar11 < 0x3ff0000000000001) {
          return 1.0 - dVar4;
        }
        return dVar4 + 1.0;
      }
      if (0x3ff0000000000000 < (ulonglong)dVar11 == uVar2 >> 0x14 < 0x800) {
        dVar11 = (double)FUN_14014f060();
        return dVar11;
      }
      dVar11 = (double)FUN_14014f0b0(0);
      return dVar11;
    }
    if (uVar8 == 0) {
      dVar11 = (double)((longlong)ABS(param_1 * 4503599627370496.0) + 0xfcc0000000000000);
    }
  }
  uVar10 = (uint)((longlong)dVar11 + 0xc0196aab00000000U >> 0x20);
  lVar5 = (ulonglong)(uVar10 >> 0xd & 0x7f) * 0x20;
  dVar16 = (double)((int)uVar10 >> 0x14);
  dVar14 = dVar16 * 0.6931471805598903 + *(double *)(&DAT_1406dea68 + lVar5);
  dVar15 = (double)((longlong)dVar11 - ((longlong)dVar11 + 0xc0196aab00000000U & 0xfff0000000000000)
                   ) * *(double *)(&DAT_1406dea58 + lVar5) + -1.0;
  dVar13 = dVar15 * -0.5 * dVar15;
  dVar11 = dVar14 + dVar15;
  dVar6 = dVar13 + dVar11;
  dVar14 = dVar13 * dVar15 *
           (dVar13 * (dVar13 * (dVar15 * 1.0000415263675542 + -1.142909628459501) +
                     dVar15 * -0.6666666663487739 + 0.7999999995323976) +
           dVar15 * 0.5000000000000007 + -0.6666666666666679) +
           dVar15 * dVar15 * -0.5 + -dVar13 +
           dVar16 * 5.497923018708371e-14 + *(double *)(&DAT_1406dea70 + lVar5) +
           (dVar14 - dVar11) + dVar15 + (dVar11 - dVar6) + dVar13;
  dVar11 = dVar14 + dVar6;
  dVar13 = dVar11 * dVar4;
  uVar10 = (uint)((ulonglong)dVar13 >> 0x34) & 0x7ff;
  if (0x3e < uVar10 - 0x3c9) {
    if (0x7fffffff < uVar10 - 0x3c9) {
      if ((int)lVar9 == 0) {
        return dVar13 + 1.0;
      }
      return -(dVar13 + 1.0);
    }
    if (0x408 < uVar10) {
      if (((ulonglong)dVar13 & 0x8000000000000000) == 0) {
        dVar11 = (double)FUN_14014f060(lVar9);
        return dVar11;
      }
      dVar11 = (double)FUN_14014f0b0();
      return dVar11;
    }
    uVar10 = 0;
  }
  dVar15 = dVar13 * 369.3299304675746 + 103079215104.5;
  uVar7 = (ulonglong)dVar15 >> 0x10;
  dVar15 = (double)(int)((ulonglong)dVar15 >> 0x10);
  dVar11 = dVar15 * 5.0411407304988844e-14 + dVar15 * -0.0027076061741126978 + dVar13 +
           dVar4 * ((dVar6 - dVar11) + dVar14) + dVar11 * dVar4 + -dVar13;
  dVar4 = dVar11 * dVar11;
  dVar6 = (double)((lVar9 + uVar7 << 0x2c) + *(longlong *)(&DAT_14066a418 + (uVar7 & 0xff) * 0x10));
  dVar11 = dVar4 * dVar4 * (dVar11 * 0.008333335853047663 + 0.04166668084093659) +
           dVar4 * (dVar11 * 0.16666666666665886 + 0.49999999999996786) +
           dVar11 + *(double *)(&DAT_14066a410 + (uVar7 & 0xff) * 0x10);
  if (uVar10 == 0) {
    if ((uVar7 & 0x80000000) == 0) {
      dVar6 = (double)FUN_14014ef50((dVar11 * (double)((longlong)dVar6 + -0x3f10000000000000) +
                                    (double)((longlong)dVar6 + -0x3f10000000000000)) *
                                    5.486124068793689e+303);
    }
    else {
      dVar6 = (double)((longlong)dVar6 + 0x3fe0000000000000);
      dVar4 = dVar6 + dVar6 * dVar11;
      if (ABS(dVar4) < 1.0) {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = dVar4;
        auVar12 = vcmpsd_avx(auVar12,ZEXT816(0),1);
        auVar12 = vblendvpd_avx(ZEXT816(0x3ff0000000000000),ZEXT816(0xbff0000000000000),auVar12);
        dVar13 = auVar12._0_8_;
        dVar4 = ((dVar6 - dVar4) + dVar6 * dVar11 + (dVar13 - (dVar13 + dVar4)) + dVar4 +
                dVar13 + dVar4) - dVar13;
        if (dVar4 == 0.0) {
          dVar4 = (double)((ulonglong)dVar6 & 0x8000000000000000);
        }
      }
      dVar6 = (double)FUN_14014ef90(dVar4 * 2.2250738585072014e-308);
    }
  }
  else {
    dVar6 = dVar6 * dVar11 + dVar6;
  }
  return dVar6;
}



/* 1405f2c70  FUN_1405f2c70  size=330 */

/* [analysis] engine; 330 bytes, 60 instrs, 6 branches; callers: 23, callees: 2 */

undefined4
FUN_1405f2c70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(param_4) {
  case 1:
    uVar1 = 0;
    uVar3 = 0;
    uVar2 = 8;
    break;
  case 2:
    uVar1 = 2;
    uVar3 = 0x22;
    uVar2 = 4;
    break;
  case 3:
  case 4:
  case 5:
    uVar2 = FUN_140155f50(param_3);
    return uVar2;
  case 6:
    uVar1 = 1;
    uVar3 = 0x21;
    uVar2 = 8;
    break;
  case 7:
    uVar1 = 4;
    uVar3 = 0x22;
    uVar2 = 0x12;
    break;
  default:
    goto switchD_1405f2c9b_caseD_8;
  case 9:
    uVar1 = 3;
    uVar3 = 0x22;
    uVar2 = 0x11;
  }
  FUN_140155df0(&DAT_1406dfa58,0x1d,param_3,uVar1,uVar2,uVar3,param_1,param_2,2);
switchD_1405f2c9b_caseD_8:
  return param_3;
}



/* 1405f2de0  __remainder_piby2d2f_forC  size=387 */

/* [analysis] engine; 387 bytes, 94 instrs, 5 branches; callers: 1, callees: 0 */

void __remainder_piby2d2f_forC(ulonglong param_1,double *param_2,uint *param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  ulonglong uVar10;
  sbyte sVar11;
  byte bVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  
  uVar19 = (param_1 >> 0x34) - 0x3ff;
  lVar17 = -((uVar19 >> 3) - 0x86);
  uVar13 = param_1 & 0xfffffffffffff | 0x10000000000000;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *(ulonglong *)(&DAT_1406dfb10 + lVar17);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar13;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = SUB168(auVar2 * auVar5,8);
  uVar9 = SUB168(auVar2 * auVar5,0);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *(ulonglong *)(&UNK_1406dfb18 + lVar17);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar13;
  uVar19 = uVar19 & 7;
  auVar8 = auVar3 * auVar6 + auVar8;
  uVar10 = auVar8._0_8_;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *(ulonglong *)(&UNK_1406dfb20 + lVar17);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar13;
  uVar18 = auVar8._8_8_ + SUB168(auVar4 * auVar7,0);
  uVar16 = 0;
  bVar12 = (byte)(0x36 - uVar19) & 0x3f;
  uVar13 = uVar18 >> bVar12;
  bVar1 = (bool)(((0x36 - uVar19 & 0x3f) != 0) * ((uVar18 >> bVar12 - 1 & 1) != 0));
  if (bVar1) {
    uVar18 = ~uVar18;
    uVar10 = ~uVar10;
    uVar9 = ~uVar9;
    uVar16 = 0x8000000000000000;
  }
  *param_3 = (int)uVar13 + (uint)bVar1 & 3;
  sVar11 = (char)uVar19 + 10;
  uVar13 = (uVar18 << sVar11) >> sVar11;
  lVar14 = uVar19 - 0x36;
  lVar17 = 0x3f;
  if (uVar13 != 0) {
    for (; uVar13 >> lVar17 == 0; lVar17 = lVar17 + -1) {
    }
  }
  uVar18 = uVar10;
  if (uVar13 == 0) {
    lVar17 = 0x3f;
    if (uVar10 != 0) {
      for (; uVar10 >> lVar17 == 0; lVar17 = lVar17 + -1) {
      }
    }
    lVar14 = uVar19 - 0x76;
    uVar18 = uVar9;
    uVar13 = uVar10;
  }
  lVar15 = lVar17 + -0x34;
  if (lVar15 < 0) {
    bVar12 = -(byte)lVar15;
    uVar13 = uVar13 << (bVar12 & 0x3f) | uVar18 >> (-(bVar12 - 0x40) & 0x3f);
  }
  else if (lVar15 != 0) {
    uVar13 = uVar13 >> ((byte)lVar15 & 0x3f);
  }
  *param_2 = (double)(uVar13 & 0xffefffffffffffff | uVar16 | lVar14 + lVar17 + 0x3ff << 0x34) *
             1.5707963267948966;
  return;
}



/* 1405f2f70  FUN_1405f2f70  size=917 */

/* [analysis] engine; 917 bytes, 180 instrs, 14 branches; callers: 0, callees: 3 */

double FUN_1405f2f70(double param_1)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  double dVar11;
  
  dVar4 = ABS(param_1);
  if ((ulonglong)dVar4 < 0x3e30000000000000) {
    if (dVar4 != 0.0) {
      FUN_1401544a0(0x20);
    }
    return param_1;
  }
  if (0x7fefffffffffffff < (ulonglong)dVar4) {
    if ((ulonglong)dVar4 < 0x7ff0000000000001) {
      return param_1 + param_1;
    }
    dVar4 = (double)FUN_1405f3910();
    return dVar4;
  }
  bVar10 = dVar4 != param_1;
  dVar4 = param_1;
  if (bVar10) {
    dVar4 = -param_1;
  }
  if (710.475860073944 <= dVar4) {
    if (bVar10) {
      dVar4 = (double)FUN_140155cb0(&DAT_14066a11c,0x1f,0xfff0000000000000,3,1,0x22,param_1,0,1);
      return dVar4;
    }
    dVar4 = (double)FUN_140155cb0(&DAT_14066a11c,0x1f,0x7ff0000000000000,3,1,0x22,param_1,0,1);
    return dVar4;
  }
  if (dVar4 < 36.12359947967774) {
    dVar2 = dVar4 - (double)(int)dVar4;
    dVar11 = dVar2 * dVar2;
    dVar1 = (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * 1.1639213881721737e-11 +
                                                              2.0874434983147137e-09) +
                                                    2.755733507560166e-07) + 2.4801587246062242e-05)
                                + 0.0013888888888981485) + 0.04166666666666609) + 0.5) * dVar11;
    dVar5 = (double)((ulonglong)dVar2 & 0xfffffffff8000000);
    lVar6 = (longlong)(int)dVar4;
    dVar4 = dVar11 * dVar2 *
            (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * 7.746188980094184e-13 +
                                                              1.605767931219399e-10) +
                                                    2.5052117699413348e-08) + 2.7557319191363643e-06
                                          ) + 0.0001984126984132424) + 0.008333333333333299) +
            0.16666666666666666) + (dVar2 - dVar5);
    dVar4 = dVar5 * *(double *)(&DAT_1406e0010 + lVar6 * 8) +
            dVar1 * *(double *)(&DAT_1406dfdb0 + lVar6 * 8) +
            dVar4 * *(double *)(&DAT_1406e0010 + lVar6 * 8) +
            dVar5 * *(double *)(&DAT_1406e0140 + lVar6 * 8) +
            dVar4 * *(double *)(&DAT_1406e0140 + lVar6 * 8) +
            *(double *)(&DAT_1406dfee0 + lVar6 * 8) * dVar1 +
            *(double *)(&DAT_1406dfee0 + lVar6 * 8) + *(double *)(&DAT_1406dfdb0 + lVar6 * 8);
  }
  else {
    dVar11 = dVar4 * 46.16624130844683;
    if (dVar11 <= 0.0) {
      dVar11 = dVar11 - 0.5;
    }
    else {
      dVar11 = dVar11 + 0.5;
    }
    uVar7 = (uint)dVar11;
    uVar3 = uVar7 & 0x1f;
    dVar4 = -((double)(int)uVar7 * 0.021660849335603416) + dVar4;
    dVar11 = (double)(int)-uVar7 * 5.689487495325456e-11 + dVar4;
    iVar8 = (int)(((int)(uVar7 - uVar3) >> 0x1f & 0x1fU) + (uVar7 - uVar3)) >> 5;
    iVar9 = iVar8 + -1;
    dVar4 = *(double *)(&DAT_1406dfbb0 + (ulonglong)uVar3 * 8) +
            (*(double *)(&DAT_1406dfcb0 + (ulonglong)uVar3 * 8) +
            *(double *)(&DAT_1406dfbb0 + (ulonglong)uVar3 * 8)) *
            (dVar11 * dVar11 *
             (dVar11 * (dVar11 * (dVar11 * (dVar11 * 0.001388894908637772 + 0.008333367984342196) +
                                 0.04166666666622608) + 0.16666666666526087) + 0.5) +
             (double)(int)-uVar7 * 5.689487495325456e-11 + dVar4) +
            *(double *)(&DAT_1406dfcb0 + (ulonglong)uVar3 * 8);
    if (iVar8 + 0x3fdU < 0x7fe) {
      dVar4 = dVar4 * (double)((longlong)iVar9 + 0x3ff << 0x34);
    }
    else {
      dVar4 = dVar4 * (double)((longlong)(iVar9 / 2) + 0x3ff << 0x34) *
              (double)((longlong)(iVar9 - iVar9 / 2) + 0x3ff << 0x34);
    }
  }
  if (bVar10) {
    dVar4 = -dVar4;
  }
  return dVar4;
}



/* 1405f3310  FUN_1405f3310  size=794 */

/* [analysis] engine; 794 bytes, 150 instrs, 12 branches; text: "sinhf"; callers: 0, callees: 3 */

ulonglong FUN_1405f3310(ulonglong param_1)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  ulonglong uVar7;
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  
  fVar6 = (float)param_1;
  dVar9 = (double)fVar6;
  dVar2 = ABS(dVar9);
  if ((ulonglong)dVar2 < 0x3f10000000000000) {
    if (dVar2 != 0.0) {
      FUN_1401544a0(0x20);
    }
    return param_1;
  }
  if (0x7fefffffffffffff < (ulonglong)dVar2) {
    if ((ulonglong)dVar2 < 0x7ff0000000000001) {
      return (ulonglong)(uint)(fVar6 + fVar6);
    }
    uVar7 = FUN_1405f3930(param_1 & 0xffffffff);
    return uVar7;
  }
  bVar5 = dVar2 != dVar9;
  if (bVar5) {
    dVar9 = -dVar9;
  }
  if (89.41598629223294 <= dVar9) {
    if (bVar5) {
      uVar7 = FUN_140155df0("sinhf",0x1f,0xff800000,3,1,0x22,fVar6,0,1);
      return uVar7;
    }
    uVar7 = FUN_140155df0("sinhf",0x1f,0x7f800000,3,1,0x22,fVar6,0,1);
    return uVar7;
  }
  if (dVar9 < 36.12359947967774) {
    iVar1 = (int)dVar9;
    dVar9 = dVar9 - (double)iVar1;
    dVar2 = dVar9 * dVar9;
    dVar9 = (dVar2 * dVar9 *
             (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 7.746188980094184e-13 +
                                                          1.605767931219399e-10) +
                                                 2.5052117699413348e-08) + 2.7557319191363643e-06) +
                               0.0001984126984132424) + 0.008333333333333299) + 0.16666666666666666)
            + dVar9) * *(double *)(&DAT_1406e05a0 + (longlong)iVar1 * 8) +
            (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 1.1639213881721737e-11 +
                                                                  2.0874434983147137e-09) +
                                                         2.755733507560166e-07) +
                                                2.4801587246062242e-05) + 0.0013888888888981485) +
                              0.04166666666666609) + 0.5) + 1.0) *
            *(double *)(&DAT_1406e0470 + (longlong)iVar1 * 8);
  }
  else {
    dVar2 = dVar9 * 46.16624130844683;
    if (dVar2 <= 0.0) {
      dVar2 = dVar2 - 0.5;
    }
    else {
      dVar2 = dVar2 + 0.5;
    }
    uVar4 = (uint)dVar2;
    uVar3 = uVar4 & 0x1f;
    dVar9 = -((double)(int)uVar4 * 0.021660849335603416) + dVar9;
    dVar2 = (double)(int)-uVar4 * 5.689487495325456e-11 + dVar9;
    dVar9 = ((*(double *)(&DAT_1406e0370 + (ulonglong)uVar3 * 8) +
             *(double *)(&DAT_1406e0270 + (ulonglong)uVar3 * 8)) *
             (dVar2 * dVar2 *
              (dVar2 * (dVar2 * (dVar2 * (dVar2 * 0.001388894908637772 + 0.008333367984342196) +
                                0.04166666666622608) + 0.16666666666526087) + 0.5) +
              (double)(int)-uVar4 * 5.689487495325456e-11 + dVar9) +
             *(double *)(&DAT_1406e0370 + (ulonglong)uVar3 * 8) +
            *(double *)(&DAT_1406e0270 + (ulonglong)uVar3 * 8)) *
            (double)((longlong)
                     (((int)((uVar4 - uVar3) + ((int)(uVar4 - uVar3) >> 0x1f & 0x1fU)) >> 5) + -1) +
                     0x3ff << 0x34);
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar9;
  if (bVar5) {
    auVar10._0_8_ = -dVar9;
    auVar10._8_8_ = 0x8000000000000000;
  }
  auVar8._0_4_ = (float)auVar10._0_8_;
  auVar8._4_12_ = auVar10._4_12_;
  return auVar8._0_8_;
}



/* 1405f3630  FUN_1405f3630  size=734 */

/* [analysis] engine; 734 bytes, 143 instrs, 13 branches; callers: 0, callees: 2 */

double FUN_1405f3630(double param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  double dVar7;
  
  dVar3 = ABS(param_1);
  if ((ulonglong)dVar3 < 0x3e30000000000000) {
    if (dVar3 != 0.0) {
      FUN_1401544a0(0x20);
    }
    return param_1;
  }
  if (0x7ff0000000000000 < (ulonglong)dVar3) {
    dVar3 = (double)FUN_1405f3910();
    return dVar3;
  }
  bVar6 = dVar3 != param_1;
  if (bVar6) {
    param_1 = -param_1;
  }
  if (param_1 <= 20.0) {
    if (1.0 < param_1) {
      dVar3 = (param_1 + param_1) * 46.16624130844683;
      if (dVar3 <= 0.0) {
        dVar3 = dVar3 - 0.5;
      }
      else {
        dVar3 = dVar3 + 0.5;
      }
      uVar5 = (uint)dVar3;
      uVar4 = uVar5 & 0x1f;
      dVar7 = -((double)(int)uVar5 * 0.021660849335603416) + param_1 + param_1;
      iVar1 = (uVar5 - uVar4) + ((int)(uVar5 - uVar4) >> 0x1f & 0x1fU);
      iVar2 = iVar1 >> 5;
      iVar1 = iVar2 - (iVar1 >> 0x1f) >> 1;
      dVar3 = (double)(int)-uVar5 * 5.689487495325456e-11 + dVar7;
      param_1 = 1.0 - 2.0 / ((double)((longlong)(iVar2 - iVar1) + 0x3ff << 0x34) *
                             ((*(double *)(&DAT_1406e07d0 + (ulonglong)uVar4 * 8) +
                              *(double *)(&DAT_1406e06d0 + (ulonglong)uVar4 * 8)) *
                              (dVar3 * dVar3 *
                               (dVar3 * (dVar3 * (dVar3 * (dVar3 * 0.001388894908637772 +
                                                          0.008333367984342196) +
                                                 0.04166666666622608) + 0.16666666666526087) + 0.5)
                               + (double)(int)-uVar5 * 5.689487495325456e-11 + dVar7) +
                              *(double *)(&DAT_1406e07d0 + (ulonglong)uVar4 * 8) +
                             *(double *)(&DAT_1406e06d0 + (ulonglong)uVar4 * 8)) *
                             (double)((longlong)iVar1 + 0x3ff << 0x34) + 1.0);
    }
    else {
      dVar3 = param_1 * param_1;
      if (0.9 <= param_1) {
        param_1 = param_1 + ((dVar3 * (dVar3 * (-(dVar3 * 1.154758789961434e-08) +
                                               -0.00016559704390354995) - 0.014617304728873168) -
                             0.2277938706590883) * dVar3 * param_1) /
                            (dVar3 * (dVar3 * (dVar3 * 0.00017307605012622596 + 0.016735877546189656
                                              ) + 0.3172045589772944) + 0.6833816119772959);
      }
      else {
        param_1 = param_1 + ((dVar3 * (dVar3 * (-(dVar3 * 1.4207792637883471e-08) +
                                               -0.0002000476210719095) - 0.017601634900304468) -
                             0.27403042465617977) * dVar3 * param_1) /
                            (dVar3 * (dVar3 * (dVar3 * 0.00020911402625291644 + 0.020156216602693764
                                              ) + 0.3816414142883289) + 0.8220912739685393);
      }
    }
  }
  else {
    param_1 = 1.0;
  }
  if (bVar6) {
    param_1 = -param_1;
  }
  return param_1;
}



/* 1405f3910  FUN_1405f3910  size=19 */

/* [analysis] engine; 19 bytes, 4 instrs, 0 branches; callers: 8, callees: 0 */

ulonglong FUN_1405f3910(ulonglong param_1)

{
  return param_1 | 0x8000000000000;
}



/* 1405f3930  FUN_1405f3930  size=9 */

/* [analysis] engine; 9 bytes, 3 instrs, 0 branches; callers: 6, callees: 0 */

uint FUN_1405f3930(uint param_1)

{
  return param_1 | 0x400000;
}



/* 1405f3950  _guard_dispatch_icall  size=2 */

/* WARNING: This is an inlined function */
/* [analysis] engine; 2 bytes, 1 instrs, 1 branches; callers: 34, callees: 0 */

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x0001405f3950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* 1405f3990  FUN_1405f3990  size=235 */

/* [analysis] win32-platform; 235 bytes, 49 instrs, 5 branches; api: RtlUnwind (KERNEL32.DLL);
   callers: 1, callees: 0 */

void FUN_1405f3990(longlong *param_1)

{
  longlong *TargetFrame;
  PVOID TargetIp;
  PVOID in_SSP;
  DWORD local_28 [2];
  _EXCEPTION_RECORD *local_20;
  PVOID local_18;
  DWORD local_10;
  longlong *local_8;
  
  local_8 = param_1;
  if (*param_1 == 0) {
    MXCSR = (undefined4)param_1[0xb];
                    /* WARNING: Could not recover jumptable at 0x0001405f3a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[10])(param_1,(code *)param_1[10]);
    return;
  }
  do {
    local_28[0] = 0x80000026;
    local_28[1] = 0;
    local_20 = (_EXCEPTION_RECORD *)0x0;
    local_18 = (PVOID)0x0;
    local_10 = 1;
    TargetIp = (PVOID)local_8[10];
    TargetFrame = (longlong *)*local_8;
    RtlUnwind(TargetFrame,TargetIp,(PEXCEPTION_RECORD)local_28,in_SSP);
    local_8 = TargetFrame;
    in_SSP = TargetIp;
  } while( true );
}



/* 1405f3ac0  FUN_1405f3ac0  size=144 */

/* [analysis] engine; 144 bytes, 27 instrs, 0 branches; callers: 2, callees: 0 */

undefined8 FUN_1405f3ac0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined2 in_FPUControlWord;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  undefined8 unaff_XMM8_Qa;
  undefined8 unaff_XMM8_Qb;
  undefined8 unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined8 unaff_XMM10_Qa;
  undefined8 unaff_XMM10_Qb;
  undefined8 unaff_XMM11_Qa;
  undefined8 unaff_XMM11_Qb;
  undefined8 unaff_XMM12_Qa;
  undefined8 unaff_XMM12_Qb;
  undefined8 unaff_XMM13_Qa;
  undefined8 unaff_XMM13_Qb;
  undefined8 unaff_XMM14_Qa;
  undefined8 unaff_XMM14_Qb;
  undefined8 unaff_XMM15_Qa;
  undefined8 unaff_XMM15_Qb;
  undefined8 unaff_retaddr;
  undefined1 local_res8 [32];
  
  *param_1 = param_2;
  param_1[1] = unaff_RBX;
  param_1[3] = unaff_RBP;
  param_1[4] = unaff_RSI;
  param_1[5] = unaff_RDI;
  param_1[6] = unaff_R12;
  param_1[7] = unaff_R13;
  param_1[8] = unaff_R14;
  param_1[9] = unaff_R15;
  param_1[2] = local_res8;
  param_1[10] = unaff_retaddr;
  *(undefined4 *)(param_1 + 0xb) = MXCSR;
  *(undefined2 *)((longlong)param_1 + 0x5c) = in_FPUControlWord;
  param_1[0xc] = unaff_XMM6_Qa;
  param_1[0xd] = unaff_XMM6_Qb;
  param_1[0xe] = unaff_XMM7_Qa;
  param_1[0xf] = unaff_XMM7_Qb;
  param_1[0x10] = unaff_XMM8_Qa;
  param_1[0x11] = unaff_XMM8_Qb;
  param_1[0x12] = unaff_XMM9_Qa;
  param_1[0x13] = unaff_XMM9_Qb;
  param_1[0x14] = unaff_XMM10_Qa;
  param_1[0x15] = unaff_XMM10_Qb;
  param_1[0x16] = unaff_XMM11_Qa;
  param_1[0x17] = unaff_XMM11_Qb;
  param_1[0x18] = unaff_XMM12_Qa;
  param_1[0x19] = unaff_XMM12_Qb;
  param_1[0x1a] = unaff_XMM13_Qa;
  param_1[0x1b] = unaff_XMM13_Qb;
  param_1[0x1c] = unaff_XMM14_Qa;
  param_1[0x1d] = unaff_XMM14_Qb;
  param_1[0x1e] = unaff_XMM15_Qa;
  param_1[0x1f] = unaff_XMM15_Qb;
  return 0;
}



/* 1405f3b70  FUN_1405f3b70  size=16 */

/* [analysis] engine; 16 bytes, 9 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_1405f3b70(undefined1 *param_1,undefined1 *param_2,longlong param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



/* 1405f3b80  FUN_1405f3b80  size=1353 */

/* [analysis] engine; 1353 bytes, 299 instrs, 28 branches; callers: 1235, callees: 1 */

void FUN_1405f3b80(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 (*pauVar23) [32];
  undefined1 (*pauVar24) [32];
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined1 (*pauVar27) [32];
  undefined1 (*pauVar28) [32];
  ulonglong uVar29;
  longlong lVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
  switch(param_3) {
  case 0:
    return;
  case 1:
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
    return;
  case 2:
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    return;
  case 3:
    uVar7 = *(undefined1 *)((longlong)param_2 + 2);
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    *(undefined1 *)((longlong)param_1 + 2) = uVar7;
    return;
  case 4:
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    return;
  case 5:
    uVar7 = *(undefined1 *)((longlong)param_2 + 4);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined1 *)((longlong)param_1 + 4) = uVar7;
    return;
  case 6:
    uVar8 = *(undefined2 *)((longlong)param_2 + 4);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined2 *)((longlong)param_1 + 4) = uVar8;
    return;
  case 7:
    uVar8 = *(undefined2 *)((longlong)param_2 + 4);
    uVar7 = *(undefined1 *)((longlong)param_2 + 6);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined2 *)((longlong)param_1 + 4) = uVar8;
    *(undefined1 *)((longlong)param_1 + 6) = uVar7;
    return;
  case 8:
    *param_1 = *param_2;
    return;
  case 9:
    uVar7 = *(undefined1 *)(param_2 + 1);
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = uVar7;
    return;
  case 10:
    uVar8 = *(undefined2 *)(param_2 + 1);
    *param_1 = *param_2;
    *(undefined2 *)(param_1 + 1) = uVar8;
    return;
  case 0xb:
    uVar8 = *(undefined2 *)(param_2 + 1);
    uVar7 = *(undefined1 *)((longlong)param_2 + 10);
    *param_1 = *param_2;
    *(undefined2 *)(param_1 + 1) = uVar8;
    *(undefined1 *)((longlong)param_1 + 10) = uVar7;
    return;
  case 0xc:
    uVar9 = *(undefined4 *)(param_2 + 1);
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 1) = uVar9;
    return;
  case 0xd:
    uVar9 = *(undefined4 *)(param_2 + 1);
    uVar7 = *(undefined1 *)((longlong)param_2 + 0xc);
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 1) = uVar9;
    *(undefined1 *)((longlong)param_1 + 0xc) = uVar7;
    return;
  case 0xe:
    uVar9 = *(undefined4 *)(param_2 + 1);
    uVar8 = *(undefined2 *)((longlong)param_2 + 0xc);
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 1) = uVar9;
    *(undefined2 *)((longlong)param_1 + 0xc) = uVar8;
    return;
  case 0xf:
    uVar9 = *(undefined4 *)(param_2 + 1);
    uVar8 = *(undefined2 *)((longlong)param_2 + 0xc);
    uVar7 = *(undefined1 *)((longlong)param_2 + 0xe);
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 1) = uVar9;
    *(undefined2 *)((longlong)param_1 + 0xc) = uVar8;
    *(undefined1 *)((longlong)param_1 + 0xe) = uVar7;
    return;
  }
  if (param_3 < 0x21) {
    uVar10 = param_2[1];
    puVar26 = (undefined8 *)((longlong)param_2 + (param_3 - 0x10));
    uVar11 = *puVar26;
    uVar12 = puVar26[1];
    *param_1 = *param_2;
    param_1[1] = uVar10;
    param_1 = (undefined8 *)((longlong)param_1 + (param_3 - 0x10));
    *param_1 = uVar11;
    param_1[1] = uVar12;
    return;
  }
  puVar26 = (undefined8 *)((longlong)param_2 + param_3);
  if (param_1 <= param_2) {
    puVar26 = param_1;
  }
  if (param_1 < puVar26) {
    uVar10 = *param_2;
    uVar11 = param_2[1];
    lVar30 = (longlong)param_2 - (longlong)param_1;
    puVar26 = (undefined8 *)((longlong)param_1 + lVar30 + (param_3 - 0x10));
    uVar12 = *puVar26;
    uVar13 = puVar26[1];
    puVar25 = (undefined8 *)((longlong)param_1 + (param_3 - 0x10));
    uVar29 = param_3 - 0x10;
    puVar26 = puVar25;
    uVar32 = uVar12;
    uVar33 = uVar13;
    if (((ulonglong)puVar25 & 0xf) != 0) {
      puVar26 = (undefined8 *)((ulonglong)puVar25 & 0xfffffffffffffff0);
      uVar32 = *(undefined8 *)((longlong)puVar26 + lVar30);
      uVar33 = ((undefined8 *)((longlong)puVar26 + lVar30))[1];
      *puVar25 = uVar12;
      *(undefined8 *)((longlong)param_1 + (param_3 - 8)) = uVar13;
      uVar29 = (longlong)puVar26 - (longlong)param_1;
    }
    uVar31 = uVar29 >> 7;
    if (uVar31 != 0) {
      *puVar26 = uVar32;
      puVar26[1] = uVar33;
      puVar25 = puVar26;
      while( true ) {
        puVar1 = (undefined8 *)((longlong)puVar25 + lVar30 + -0x10);
        uVar12 = puVar1[1];
        puVar26 = (undefined8 *)((longlong)puVar25 + lVar30 + -0x20);
        uVar13 = *puVar26;
        uVar32 = puVar26[1];
        puVar26 = puVar25 + -0x10;
        puVar25[-2] = *puVar1;
        puVar25[-1] = uVar12;
        puVar25[-4] = uVar13;
        puVar25[-3] = uVar32;
        puVar1 = (undefined8 *)((longlong)puVar25 + lVar30 + -0x30);
        uVar12 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)puVar25 + lVar30 + -0x40);
        uVar13 = *puVar2;
        uVar32 = puVar2[1];
        uVar31 = uVar31 - 1;
        puVar25[-6] = *puVar1;
        puVar25[-5] = uVar12;
        puVar25[-8] = uVar13;
        puVar25[-7] = uVar32;
        puVar1 = (undefined8 *)((longlong)puVar25 + lVar30 + -0x50);
        uVar12 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)puVar25 + lVar30 + -0x60);
        uVar13 = *puVar2;
        uVar32 = puVar2[1];
        puVar25[-10] = *puVar1;
        puVar25[-9] = uVar12;
        puVar25[-0xc] = uVar13;
        puVar25[-0xb] = uVar32;
        puVar1 = (undefined8 *)((longlong)puVar25 + lVar30 + -0x70);
        uVar12 = *puVar1;
        uVar13 = puVar1[1];
        uVar32 = *(undefined8 *)((longlong)puVar26 + lVar30);
        uVar33 = ((undefined8 *)((longlong)puVar26 + lVar30))[1];
        if (uVar31 == 0) break;
        puVar25[-0xe] = uVar12;
        puVar25[-0xd] = uVar13;
        *puVar26 = uVar32;
        puVar25[-0xf] = uVar33;
        puVar25 = puVar26;
      }
      puVar25[-0xe] = uVar12;
      puVar25[-0xd] = uVar13;
      uVar29 = uVar29 & 0x7f;
    }
    for (uVar31 = uVar29 >> 4; uVar31 != 0; uVar31 = uVar31 - 1) {
      *puVar26 = uVar32;
      puVar26[1] = uVar33;
      puVar26 = puVar26 + -2;
      uVar32 = *(undefined8 *)((longlong)puVar26 + lVar30);
      uVar33 = ((undefined8 *)((longlong)puVar26 + lVar30))[1];
    }
    if ((uVar29 & 0xf) != 0) {
      *param_1 = uVar10;
      param_1[1] = uVar11;
    }
    *puVar26 = uVar32;
    puVar26[1] = uVar33;
    return;
  }
  if (DAT_1407599d0 < 3) {
    if ((param_3 < 0x801) || (((byte)DAT_140806e94 & 2) == 0)) {
      if (0x80 < param_3) {
        lVar30 = ((ulonglong)param_1 & 0xf) - 0x10;
        param_1 = (undefined8 *)((longlong)param_1 - lVar30);
        param_2 = (undefined8 *)((longlong)param_2 - lVar30);
        param_3 = param_3 + lVar30;
        if (0x80 < param_3) {
          do {
            uVar10 = param_2[1];
            uVar11 = param_2[2];
            uVar12 = param_2[3];
            uVar13 = param_2[4];
            uVar32 = param_2[5];
            uVar33 = param_2[6];
            uVar14 = param_2[7];
            *param_1 = *param_2;
            param_1[1] = uVar10;
            param_1[2] = uVar11;
            param_1[3] = uVar12;
            param_1[4] = uVar13;
            param_1[5] = uVar32;
            param_1[6] = uVar33;
            param_1[7] = uVar14;
            uVar10 = param_2[9];
            uVar11 = param_2[10];
            uVar12 = param_2[0xb];
            uVar13 = param_2[0xc];
            uVar32 = param_2[0xd];
            uVar33 = param_2[0xe];
            uVar14 = param_2[0xf];
            param_1[8] = param_2[8];
            param_1[9] = uVar10;
            param_1[10] = uVar11;
            param_1[0xb] = uVar12;
            param_1[0xc] = uVar13;
            param_1[0xd] = uVar32;
            param_1[0xe] = uVar33;
            param_1[0xf] = uVar14;
            param_1 = param_1 + 0x10;
            param_2 = param_2 + 0x10;
            param_3 = param_3 - 0x80;
          } while (0x7f < param_3);
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0001405f4096. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic +
                *(uint *)(&DAT_1406e0af8 + (param_3 + 0xf >> 4) * 4)))();
      return;
    }
  }
  else if (((param_3 < 0x2001) || (0x180000 < param_3)) || (((byte)DAT_140806e94 & 2) == 0)) {
    uVar10 = *param_2;
    uVar11 = param_2[1];
    uVar12 = param_2[2];
    uVar13 = param_2[3];
    puVar26 = (undefined8 *)((longlong)param_2 + (param_3 - 0x20));
    uVar32 = *puVar26;
    uVar33 = puVar26[1];
    uVar14 = puVar26[2];
    uVar15 = puVar26[3];
    if (0x100 < param_3) {
      lVar30 = ((ulonglong)param_1 & 0x1f) - 0x20;
      pauVar23 = (undefined1 (*) [32])((longlong)param_1 - lVar30);
      pauVar27 = (undefined1 (*) [32])((longlong)param_2 - lVar30);
      param_3 = param_3 + lVar30;
      if (0x100 < param_3) {
        if (0x180000 < param_3) {
          do {
            uVar29 = param_3;
            pauVar28 = pauVar27;
            pauVar24 = pauVar23;
            auVar3 = pauVar28[1];
            auVar4 = pauVar28[2];
            auVar5 = pauVar28[3];
            auVar6 = vmovntdq_avx(*pauVar28);
            *pauVar24 = auVar6;
            auVar3 = vmovntdq_avx(auVar3);
            pauVar24[1] = auVar3;
            auVar3 = vmovntdq_avx(auVar4);
            pauVar24[2] = auVar3;
            auVar3 = vmovntdq_avx(auVar5);
            pauVar24[3] = auVar3;
            auVar3 = pauVar28[5];
            auVar4 = pauVar28[6];
            auVar5 = pauVar28[7];
            auVar6 = vmovntdq_avx(pauVar28[4]);
            pauVar24[4] = auVar6;
            auVar3 = vmovntdq_avx(auVar3);
            pauVar24[5] = auVar3;
            auVar3 = vmovntdq_avx(auVar4);
            pauVar24[6] = auVar3;
            auVar3 = vmovntdq_avx(auVar5);
            pauVar24[7] = auVar3;
            pauVar23 = pauVar24 + 8;
            pauVar27 = pauVar28 + 8;
            param_3 = uVar29 - 0x100;
          } while (0xff < uVar29 - 0x100);
          uVar31 = uVar29 - 0xe1 & 0xffffffffffffffe0;
          switch(uVar29) {
          case 0x1e1:
          case 0x1e2:
          case 0x1e3:
          case 0x1e4:
          case 0x1e5:
          case 0x1e6:
          case 0x1e7:
          case 0x1e8:
          case 0x1e9:
          case 0x1ea:
          case 0x1eb:
          case 0x1ec:
          case 0x1ed:
          case 0x1ee:
          case 0x1ef:
          case 0x1f0:
          case 0x1f1:
          case 0x1f2:
          case 499:
          case 500:
          case 0x1f5:
          case 0x1f6:
          case 0x1f7:
          case 0x1f8:
          case 0x1f9:
          case 0x1fa:
          case 0x1fb:
          case 0x1fc:
          case 0x1fd:
          case 0x1fe:
          case 0x1ff:
            auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(*pauVar28 + uVar31));
            *(undefined1 (*) [32])(*pauVar24 + uVar31) = auVar3;
          case 0x1c1:
          case 0x1c2:
          case 0x1c3:
          case 0x1c4:
          case 0x1c5:
          case 0x1c6:
          case 0x1c7:
          case 0x1c8:
          case 0x1c9:
          case 0x1ca:
          case 0x1cb:
          case 0x1cc:
          case 0x1cd:
          case 0x1ce:
          case 0x1cf:
          case 0x1d0:
          case 0x1d1:
          case 0x1d2:
          case 0x1d3:
          case 0x1d4:
          case 0x1d5:
          case 0x1d6:
          case 0x1d7:
          case 0x1d8:
          case 0x1d9:
          case 0x1da:
          case 0x1db:
          case 0x1dc:
          case 0x1dd:
          case 0x1de:
          case 0x1df:
          case 0x1e0:
            auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar28[1] + uVar31));
            *(undefined1 (*) [32])(pauVar24[1] + uVar31) = auVar3;
          case 0x1a1:
          case 0x1a2:
          case 0x1a3:
          case 0x1a4:
          case 0x1a5:
          case 0x1a6:
          case 0x1a7:
          case 0x1a8:
          case 0x1a9:
          case 0x1aa:
          case 0x1ab:
          case 0x1ac:
          case 0x1ad:
          case 0x1ae:
          case 0x1af:
          case 0x1b0:
          case 0x1b1:
          case 0x1b2:
          case 0x1b3:
          case 0x1b4:
          case 0x1b5:
          case 0x1b6:
          case 0x1b7:
          case 0x1b8:
          case 0x1b9:
          case 0x1ba:
          case 0x1bb:
          case 0x1bc:
          case 0x1bd:
          case 0x1be:
          case 0x1bf:
          case 0x1c0:
            auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar28[2] + uVar31));
            *(undefined1 (*) [32])(pauVar24[2] + uVar31) = auVar3;
          case 0x181:
          case 0x182:
          case 0x183:
          case 0x184:
          case 0x185:
          case 0x186:
          case 0x187:
          case 0x188:
          case 0x189:
          case 0x18a:
          case 0x18b:
          case 0x18c:
          case 0x18d:
          case 0x18e:
          case 399:
          case 400:
          case 0x191:
          case 0x192:
          case 0x193:
          case 0x194:
          case 0x195:
          case 0x196:
          case 0x197:
          case 0x198:
          case 0x199:
          case 0x19a:
          case 0x19b:
          case 0x19c:
          case 0x19d:
          case 0x19e:
          case 0x19f:
          case 0x1a0:
            auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar28[3] + uVar31));
            *(undefined1 (*) [32])(pauVar24[3] + uVar31) = auVar3;
          case 0x161:
          case 0x162:
          case 0x163:
          case 0x164:
          case 0x165:
          case 0x166:
          case 0x167:
          case 0x168:
          case 0x169:
          case 0x16a:
          case 0x16b:
          case 0x16c:
          case 0x16d:
          case 0x16e:
          case 0x16f:
          case 0x170:
          case 0x171:
          case 0x172:
          case 0x173:
          case 0x174:
          case 0x175:
          case 0x176:
          case 0x177:
          case 0x178:
          case 0x179:
          case 0x17a:
          case 0x17b:
          case 0x17c:
          case 0x17d:
          case 0x17e:
          case 0x17f:
          case 0x180:
            auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar28[4] + uVar31));
            *(undefined1 (*) [32])(pauVar24[4] + uVar31) = auVar3;
          case 0x141:
          case 0x142:
          case 0x143:
          case 0x144:
          case 0x145:
          case 0x146:
          case 0x147:
          case 0x148:
          case 0x149:
          case 0x14a:
          case 0x14b:
          case 0x14c:
          case 0x14d:
          case 0x14e:
          case 0x14f:
          case 0x150:
          case 0x151:
          case 0x152:
          case 0x153:
          case 0x154:
          case 0x155:
          case 0x156:
          case 0x157:
          case 0x158:
          case 0x159:
          case 0x15a:
          case 0x15b:
          case 0x15c:
          case 0x15d:
          case 0x15e:
          case 0x15f:
          case 0x160:
            auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar28[5] + uVar31));
            *(undefined1 (*) [32])(pauVar24[5] + uVar31) = auVar3;
          case 0x121:
          case 0x122:
          case 0x123:
          case 0x124:
          case 0x125:
          case 0x126:
          case 0x127:
          case 0x128:
          case 0x129:
          case 0x12a:
          case 299:
          case 300:
          case 0x12d:
          case 0x12e:
          case 0x12f:
          case 0x130:
          case 0x131:
          case 0x132:
          case 0x133:
          case 0x134:
          case 0x135:
          case 0x136:
          case 0x137:
          case 0x138:
          case 0x139:
          case 0x13a:
          case 0x13b:
          case 0x13c:
          case 0x13d:
          case 0x13e:
          case 0x13f:
          case 0x140:
            auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar28[6] + uVar31));
            *(undefined1 (*) [32])(pauVar24[6] + uVar31) = auVar3;
          default:
            puVar26 = (undefined8 *)(pauVar24[-1] + uVar29);
            *puVar26 = uVar32;
            puVar26[1] = uVar33;
            puVar26[2] = uVar14;
            puVar26[3] = uVar15;
          case 0x100:
            *param_1 = uVar10;
            param_1[1] = uVar11;
            param_1[2] = uVar12;
            param_1[3] = uVar13;
            return;
          }
        }
        do {
          uVar10 = *(undefined8 *)(*pauVar27 + 8);
          uVar11 = *(undefined8 *)(*pauVar27 + 0x10);
          uVar12 = *(undefined8 *)(*pauVar27 + 0x18);
          uVar13 = *(undefined8 *)pauVar27[1];
          uVar32 = *(undefined8 *)(pauVar27[1] + 8);
          uVar33 = *(undefined8 *)(pauVar27[1] + 0x10);
          uVar14 = *(undefined8 *)(pauVar27[1] + 0x18);
          uVar15 = *(undefined8 *)pauVar27[2];
          uVar16 = *(undefined8 *)(pauVar27[2] + 8);
          uVar17 = *(undefined8 *)(pauVar27[2] + 0x10);
          uVar18 = *(undefined8 *)(pauVar27[2] + 0x18);
          uVar19 = *(undefined8 *)pauVar27[3];
          uVar20 = *(undefined8 *)(pauVar27[3] + 8);
          uVar21 = *(undefined8 *)(pauVar27[3] + 0x10);
          uVar22 = *(undefined8 *)(pauVar27[3] + 0x18);
          *(undefined8 *)*pauVar23 = *(undefined8 *)*pauVar27;
          *(undefined8 *)(*pauVar23 + 8) = uVar10;
          *(undefined8 *)(*pauVar23 + 0x10) = uVar11;
          *(undefined8 *)(*pauVar23 + 0x18) = uVar12;
          *(undefined8 *)pauVar23[1] = uVar13;
          *(undefined8 *)(pauVar23[1] + 8) = uVar32;
          *(undefined8 *)(pauVar23[1] + 0x10) = uVar33;
          *(undefined8 *)(pauVar23[1] + 0x18) = uVar14;
          *(undefined8 *)pauVar23[2] = uVar15;
          *(undefined8 *)(pauVar23[2] + 8) = uVar16;
          *(undefined8 *)(pauVar23[2] + 0x10) = uVar17;
          *(undefined8 *)(pauVar23[2] + 0x18) = uVar18;
          *(undefined8 *)pauVar23[3] = uVar19;
          *(undefined8 *)(pauVar23[3] + 8) = uVar20;
          *(undefined8 *)(pauVar23[3] + 0x10) = uVar21;
          *(undefined8 *)(pauVar23[3] + 0x18) = uVar22;
          uVar10 = *(undefined8 *)(pauVar27[4] + 8);
          uVar11 = *(undefined8 *)(pauVar27[4] + 0x10);
          uVar12 = *(undefined8 *)(pauVar27[4] + 0x18);
          uVar13 = *(undefined8 *)pauVar27[5];
          uVar32 = *(undefined8 *)(pauVar27[5] + 8);
          uVar33 = *(undefined8 *)(pauVar27[5] + 0x10);
          uVar14 = *(undefined8 *)(pauVar27[5] + 0x18);
          uVar15 = *(undefined8 *)pauVar27[6];
          uVar16 = *(undefined8 *)(pauVar27[6] + 8);
          uVar17 = *(undefined8 *)(pauVar27[6] + 0x10);
          uVar18 = *(undefined8 *)(pauVar27[6] + 0x18);
          uVar19 = *(undefined8 *)pauVar27[7];
          uVar20 = *(undefined8 *)(pauVar27[7] + 8);
          uVar21 = *(undefined8 *)(pauVar27[7] + 0x10);
          uVar22 = *(undefined8 *)(pauVar27[7] + 0x18);
          *(undefined8 *)pauVar23[4] = *(undefined8 *)pauVar27[4];
          *(undefined8 *)(pauVar23[4] + 8) = uVar10;
          *(undefined8 *)(pauVar23[4] + 0x10) = uVar11;
          *(undefined8 *)(pauVar23[4] + 0x18) = uVar12;
          *(undefined8 *)pauVar23[5] = uVar13;
          *(undefined8 *)(pauVar23[5] + 8) = uVar32;
          *(undefined8 *)(pauVar23[5] + 0x10) = uVar33;
          *(undefined8 *)(pauVar23[5] + 0x18) = uVar14;
          *(undefined8 *)pauVar23[6] = uVar15;
          *(undefined8 *)(pauVar23[6] + 8) = uVar16;
          *(undefined8 *)(pauVar23[6] + 0x10) = uVar17;
          *(undefined8 *)(pauVar23[6] + 0x18) = uVar18;
          *(undefined8 *)pauVar23[7] = uVar19;
          *(undefined8 *)(pauVar23[7] + 8) = uVar20;
          *(undefined8 *)(pauVar23[7] + 0x10) = uVar21;
          *(undefined8 *)(pauVar23[7] + 0x18) = uVar22;
          pauVar23 = pauVar23 + 8;
          pauVar27 = pauVar27 + 8;
          param_3 = param_3 - 0x100;
        } while (0xff < param_3);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0001405f3df2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic +
              *(uint *)(&DAT_1406e0ab0 + (param_3 + 0x1f >> 5) * 4)))();
    return;
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
    param_2 = (undefined8 *)((longlong)param_2 + 1);
    param_1 = (undefined8 *)((longlong)param_1 + 1);
  }
  return;
}



/* 1405f4200  FUN_1405f4200  size=144 */

/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 144 bytes, 45 instrs, 11 branches; callers: 3, callees: 0 */

char * FUN_1405f4200(char *param_1,byte param_2,undefined1 *param_3)

{
  ushort uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  iVar5 = (uint)param_2 * 0x1010101;
  pcVar2 = (char *)0x0;
  cVar4 = (char)iVar5;
  pcVar3 = param_1;
  if ((undefined1 *)0x1f < param_3) {
    if (((ulonglong)param_1 & 0xf) != 0) {
      pcVar2 = (char *)((ulonglong)((uint)param_1 & 0xf) - 0x10);
      param_3 = param_3 + (longlong)pcVar2;
      param_1 = param_1 + -(longlong)pcVar2;
      do {
        pcVar3 = param_1;
        if (cVar4 == param_1[(longlong)pcVar2]) goto LAB_1405f428c;
        pcVar2 = pcVar2 + 1;
      } while (pcVar2 != (char *)0x0);
      if (param_3 < &DAT_00000020) goto joined_r0x0001405f427c;
    }
    do {
      auVar9[0] = -(*param_1 == cVar4);
      cVar6 = (char)((uint)iVar5 >> 8);
      auVar9[1] = -(param_1[1] == cVar6);
      cVar7 = (char)((uint)iVar5 >> 0x10);
      auVar9[2] = -(param_1[2] == cVar7);
      cVar8 = (char)((uint)iVar5 >> 0x18);
      auVar9[3] = -(param_1[3] == cVar8);
      auVar9[4] = -(param_1[4] == cVar4);
      auVar9[5] = -(param_1[5] == cVar6);
      auVar9[6] = -(param_1[6] == cVar7);
      auVar9[7] = -(param_1[7] == cVar8);
      auVar9[8] = -(param_1[8] == cVar4);
      auVar9[9] = -(param_1[9] == cVar6);
      auVar9[10] = -(param_1[10] == cVar7);
      auVar9[0xb] = -(param_1[0xb] == cVar8);
      auVar9[0xc] = -(param_1[0xc] == cVar4);
      auVar9[0xd] = -(param_1[0xd] == cVar6);
      auVar9[0xe] = -(param_1[0xe] == cVar7);
      auVar9[0xf] = -(param_1[0xf] == cVar8);
      uVar1 = (ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe | (ushort)(auVar9[0xf] >> 7) << 0xf;
      pcVar2 = (char *)0x0;
      if (uVar1 != 0) {
        for (; (uVar1 >> (longlong)pcVar2 & 1) == 0; pcVar2 = pcVar2 + 1) {
        }
      }
      pcVar3 = param_1;
      if (uVar1 != 0) goto LAB_1405f428c;
      pcVar3 = param_1 + 0x10;
      auVar10[0] = -(param_1[0x10] == cVar4);
      auVar10[1] = -(param_1[0x11] == cVar6);
      auVar10[2] = -(param_1[0x12] == cVar7);
      auVar10[3] = -(param_1[0x13] == cVar8);
      auVar10[4] = -(param_1[0x14] == cVar4);
      auVar10[5] = -(param_1[0x15] == cVar6);
      auVar10[6] = -(param_1[0x16] == cVar7);
      auVar10[7] = -(param_1[0x17] == cVar8);
      auVar10[8] = -(param_1[0x18] == cVar4);
      auVar10[9] = -(param_1[0x19] == cVar6);
      auVar10[10] = -(param_1[0x1a] == cVar7);
      auVar10[0xb] = -(param_1[0x1b] == cVar8);
      auVar10[0xc] = -(param_1[0x1c] == cVar4);
      auVar10[0xd] = -(param_1[0x1d] == cVar6);
      auVar10[0xe] = -(param_1[0x1e] == cVar7);
      auVar10[0xf] = -(param_1[0x1f] == cVar8);
      uVar1 = (ushort)(SUB161(auVar10 >> 7,0) & 1) | (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe | (ushort)(auVar10[0xf] >> 7) << 0xf;
      pcVar2 = (char *)0x0;
      if (uVar1 != 0) {
        for (; (uVar1 >> (longlong)pcVar2 & 1) == 0; pcVar2 = pcVar2 + 1) {
        }
      }
      if (uVar1 != 0) goto LAB_1405f428c;
      param_1 = param_1 + 0x20;
      param_3 = param_3 + -0x20;
      pcVar3 = param_1;
    } while ((undefined1 *)0x1f < param_3);
  }
joined_r0x0001405f427c:
  while( true ) {
    if (param_3 == (undefined1 *)0x0) {
      return pcVar2;
    }
    if (cVar4 == *pcVar3) break;
    param_3 = param_3 + -1;
    pcVar3 = pcVar3 + 1;
  }
LAB_1405f428c:
  return pcVar2 + (longlong)pcVar3;
}



/* 1405f42a0  memcmp  size=198 */

/* [analysis] engine; 198 bytes, 68 instrs, 18 branches; callers: 222, callees: 0 */

int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  
  lVar3 = (longlong)_Buf2 - (longlong)_Buf1;
  if (7 < _Size) {
    for (; ((ulonglong)_Buf1 & 7) != 0; _Buf1 = (void *)((longlong)_Buf1 + 1)) {
      bVar5 = (byte)*(ulonglong *)_Buf1 < *(byte *)((longlong)_Buf1 + lVar3);
      if ((byte)*(ulonglong *)_Buf1 != *(byte *)((longlong)_Buf1 + lVar3)) goto LAB_1405f42e3;
      _Size = _Size - 1;
    }
    if (_Size >> 3 != 0) {
      uVar4 = _Size >> 5;
      if (uVar4 != 0) {
        do {
          uVar2 = *(ulonglong *)_Buf1;
          if (uVar2 != *(ulonglong *)((longlong)_Buf1 + lVar3)) goto LAB_1405f4354;
          uVar2 = *(ulonglong *)((longlong)_Buf1 + 8);
          if (uVar2 != *(ulonglong *)((longlong)_Buf1 + lVar3 + 8)) {
LAB_1405f4350:
            _Buf1 = (void *)((longlong)_Buf1 + 8);
            goto LAB_1405f4354;
          }
          uVar2 = *(ulonglong *)((longlong)_Buf1 + 0x10);
          if (uVar2 != *(ulonglong *)((longlong)_Buf1 + lVar3 + 0x10)) {
LAB_1405f434c:
            _Buf1 = (void *)((longlong)_Buf1 + 8);
            goto LAB_1405f4350;
          }
          uVar2 = *(ulonglong *)((longlong)_Buf1 + 0x18);
          if (uVar2 != *(ulonglong *)((longlong)_Buf1 + lVar3 + 0x18)) {
            _Buf1 = (void *)((longlong)_Buf1 + 8);
            goto LAB_1405f434c;
          }
          _Buf1 = (void *)((longlong)_Buf1 + 0x20);
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        _Size = _Size & 0x1f;
      }
      uVar4 = _Size >> 3;
      if (uVar4 != 0) {
        do {
          uVar2 = *(ulonglong *)_Buf1;
          if (uVar2 != *(ulonglong *)((longlong)_Buf1 + lVar3)) {
LAB_1405f4354:
            uVar4 = *(ulonglong *)(lVar3 + (longlong)_Buf1);
            uVar1 = (uint)((uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 |
                            (uVar2 & 0xff0000000000) >> 0x18 | (uVar2 & 0xff00000000) >> 8 |
                            (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
                            (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38) <
                          (uVar4 >> 0x38 | (uVar4 & 0xff000000000000) >> 0x28 |
                           (uVar4 & 0xff0000000000) >> 0x18 | (uVar4 & 0xff00000000) >> 8 |
                           (uVar4 & 0xff000000) << 8 | (uVar4 & 0xff0000) << 0x18 |
                           (uVar4 & 0xff00) << 0x28 | uVar4 << 0x38));
            return (1 - uVar1) - (uint)(uVar1 != 0);
          }
          _Buf1 = (void *)((longlong)_Buf1 + 8);
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        _Size = _Size & 7;
      }
    }
  }
  while( true ) {
    if (_Size == 0) {
      return 0;
    }
    bVar5 = (byte)*(ulonglong *)_Buf1 < *(byte *)((longlong)_Buf1 + lVar3);
    if ((byte)*(ulonglong *)_Buf1 != *(byte *)((longlong)_Buf1 + lVar3)) break;
    _Buf1 = (void *)((longlong)_Buf1 + 1);
    _Size = _Size - 1;
  }
LAB_1405f42e3:
  return (1 - (uint)bVar5) - (uint)(bVar5 != 0);
}



/* 1405f4390  FUN_1405f4390  size=16 */

/* [analysis] engine; 16 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 FUN_1405f4390(undefined1 *param_1,undefined1 param_2,longlong param_3,undefined8 param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  return param_4;
}



/* 1405f43a0  FUN_1405f43a0  size=725 */

/* [analysis] engine; 725 bytes, 150 instrs, 18 branches; callers: 260, callees: 1 */

undefined1 (*) [32] FUN_1405f43a0(undefined1 (*param_1) [32],byte param_2,ulonglong param_3)

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [16];
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  
  uVar5 = (ulonglong)param_2;
  lVar11 = uVar5 * 0x101010101010101;
  uVar8 = (undefined1)lVar11;
  uVar9 = (undefined2)lVar11;
  uVar10 = (undefined4)lVar11;
  switch(param_3) {
  case 0:
    return param_1;
  case 8:
    *(longlong *)(param_1[-1] + param_3 + 0x18) = lVar11;
    return param_1;
  case 9:
    *(longlong *)(param_1[-1] + param_3 + 0x17) = lVar11;
    param_1[-1][param_3 + 0x1f] = uVar8;
    return param_1;
  case 10:
    *(longlong *)(param_1[-1] + param_3 + 0x16) = lVar11;
    *(undefined2 *)(param_1[-1] + param_3 + 0x1e) = uVar9;
    return param_1;
  case 0xb:
    *(longlong *)(param_1[-1] + param_3 + 0x15) = lVar11;
    *(undefined2 *)(param_1[-1] + param_3 + 0x1d) = uVar9;
    param_1[-1][param_3 + 0x1f] = uVar8;
    return param_1;
  case 0xc:
    *(longlong *)(param_1[-1] + param_3 + 0x14) = lVar11;
  case 4:
    *(undefined4 *)(param_1[-1] + param_3 + 0x1c) = uVar10;
    return param_1;
  case 0xd:
    *(longlong *)(param_1[-1] + param_3 + 0x13) = lVar11;
  case 5:
    *(undefined4 *)(param_1[-1] + param_3 + 0x1b) = uVar10;
    param_1[-1][param_3 + 0x1f] = uVar8;
    return param_1;
  case 0xe:
    *(longlong *)(param_1[-1] + param_3 + 0x12) = lVar11;
  case 6:
    *(undefined4 *)(param_1[-1] + param_3 + 0x1a) = uVar10;
  case 2:
    *(undefined2 *)(param_1[-1] + param_3 + 0x1e) = uVar9;
    return param_1;
  case 0xf:
    *(longlong *)(param_1[-1] + param_3 + 0x11) = lVar11;
  case 7:
    *(undefined4 *)(param_1[-1] + param_3 + 0x19) = uVar10;
  case 3:
    *(undefined2 *)(param_1[-1] + param_3 + 0x1d) = uVar9;
  case 1:
    param_1[-1][param_3 + 0x1f] = uVar8;
    return param_1;
  }
  auVar12._8_8_ = lVar11;
  auVar12._0_8_ = lVar11;
  if (param_3 < 0x21) {
    *(undefined1 (*) [16])*param_1 = auVar12;
    *(undefined1 (*) [16])(param_1[-1] + param_3 + 0x10) = auVar12;
    return param_1;
  }
  if (DAT_1407599d0 < 3) {
    if ((param_3 <= DAT_1407599d8) || (((byte)DAT_140806e94 & 2) == 0)) {
      lVar11 = ((ulonglong)param_1 & 0xf) - 0x10;
      pauVar4 = (undefined1 (*) [16])((longlong)param_1 - lVar11);
      param_3 = param_3 + lVar11;
      if (0x80 < param_3) {
        do {
          *pauVar4 = auVar12;
          pauVar4[1] = auVar12;
          pauVar4[2] = auVar12;
          pauVar4[3] = auVar12;
          pauVar4[4] = auVar12;
          pauVar4[5] = auVar12;
          pauVar4[6] = auVar12;
          pauVar4[7] = auVar12;
          pauVar4 = pauVar4 + 8;
          param_3 = param_3 - 0x80;
        } while (0x7f < param_3);
      }
                    /* WARNING: Could not recover jumptable at 0x0001405f46e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pauVar2 = (undefined1 (*) [32])
                (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic +
                          *(uint *)(&DAT_1406e0ba8 + (param_3 + 0xf >> 4) * 4)))
                          (pauVar4,uVar5 - lVar11);
      return pauVar2;
    }
  }
  else if (((param_3 <= DAT_1407599d8) || (DAT_1407599e0 < param_3)) ||
          (((byte)DAT_140806e94 & 2) == 0)) {
    auVar13._16_16_ = auVar12;
    auVar13._0_16_ = auVar12;
    lVar6 = ((ulonglong)param_1 & 0x1f) - 0x20;
    pauVar2 = (undefined1 (*) [32])((longlong)param_1 - lVar6);
    param_3 = param_3 + lVar6;
    if (0x100 < param_3) {
      if (DAT_1407599e0 < param_3) {
        do {
          uVar5 = param_3;
          pauVar3 = pauVar2;
          auVar1 = vmovntdq_avx(auVar13);
          *pauVar3 = auVar1;
          auVar1 = vmovntdq_avx(auVar13);
          pauVar3[1] = auVar1;
          auVar1 = vmovntdq_avx(auVar13);
          pauVar3[2] = auVar1;
          auVar1 = vmovntdq_avx(auVar13);
          pauVar3[3] = auVar1;
          auVar1 = vmovntdq_avx(auVar13);
          pauVar3[4] = auVar1;
          auVar1 = vmovntdq_avx(auVar13);
          pauVar3[5] = auVar1;
          auVar1 = vmovntdq_avx(auVar13);
          pauVar3[6] = auVar1;
          auVar1 = vmovntdq_avx(auVar13);
          pauVar3[7] = auVar1;
          pauVar2 = pauVar3 + 8;
          param_3 = uVar5 - 0x100;
        } while (0xff < uVar5 - 0x100);
        uVar7 = uVar5 - 0xe1 & 0xffffffffffffffe0;
        switch(uVar5) {
        case 0x1e1:
        case 0x1e2:
        case 0x1e3:
        case 0x1e4:
        case 0x1e5:
        case 0x1e6:
        case 0x1e7:
        case 0x1e8:
        case 0x1e9:
        case 0x1ea:
        case 0x1eb:
        case 0x1ec:
        case 0x1ed:
        case 0x1ee:
        case 0x1ef:
        case 0x1f0:
        case 0x1f1:
        case 0x1f2:
        case 499:
        case 500:
        case 0x1f5:
        case 0x1f6:
        case 0x1f7:
        case 0x1f8:
        case 0x1f9:
        case 0x1fa:
        case 0x1fb:
        case 0x1fc:
        case 0x1fd:
        case 0x1fe:
        case 0x1ff:
          auVar1 = vmovntdq_avx(auVar13);
          *(undefined1 (*) [32])(*pauVar3 + uVar7) = auVar1;
        case 0x1c1:
        case 0x1c2:
        case 0x1c3:
        case 0x1c4:
        case 0x1c5:
        case 0x1c6:
        case 0x1c7:
        case 0x1c8:
        case 0x1c9:
        case 0x1ca:
        case 0x1cb:
        case 0x1cc:
        case 0x1cd:
        case 0x1ce:
        case 0x1cf:
        case 0x1d0:
        case 0x1d1:
        case 0x1d2:
        case 0x1d3:
        case 0x1d4:
        case 0x1d5:
        case 0x1d6:
        case 0x1d7:
        case 0x1d8:
        case 0x1d9:
        case 0x1da:
        case 0x1db:
        case 0x1dc:
        case 0x1dd:
        case 0x1de:
        case 0x1df:
        case 0x1e0:
          auVar1 = vmovntdq_avx(auVar13);
          *(undefined1 (*) [32])(pauVar3[1] + uVar7) = auVar1;
        case 0x1a1:
        case 0x1a2:
        case 0x1a3:
        case 0x1a4:
        case 0x1a5:
        case 0x1a6:
        case 0x1a7:
        case 0x1a8:
        case 0x1a9:
        case 0x1aa:
        case 0x1ab:
        case 0x1ac:
        case 0x1ad:
        case 0x1ae:
        case 0x1af:
        case 0x1b0:
        case 0x1b1:
        case 0x1b2:
        case 0x1b3:
        case 0x1b4:
        case 0x1b5:
        case 0x1b6:
        case 0x1b7:
        case 0x1b8:
        case 0x1b9:
        case 0x1ba:
        case 0x1bb:
        case 0x1bc:
        case 0x1bd:
        case 0x1be:
        case 0x1bf:
        case 0x1c0:
          auVar1 = vmovntdq_avx(auVar13);
          *(undefined1 (*) [32])(pauVar3[2] + uVar7) = auVar1;
        case 0x181:
        case 0x182:
        case 0x183:
        case 0x184:
        case 0x185:
        case 0x186:
        case 0x187:
        case 0x188:
        case 0x189:
        case 0x18a:
        case 0x18b:
        case 0x18c:
        case 0x18d:
        case 0x18e:
        case 399:
        case 400:
        case 0x191:
        case 0x192:
        case 0x193:
        case 0x194:
        case 0x195:
        case 0x196:
        case 0x197:
        case 0x198:
        case 0x199:
        case 0x19a:
        case 0x19b:
        case 0x19c:
        case 0x19d:
        case 0x19e:
        case 0x19f:
        case 0x1a0:
          auVar1 = vmovntdq_avx(auVar13);
          *(undefined1 (*) [32])(pauVar3[3] + uVar7) = auVar1;
        case 0x161:
        case 0x162:
        case 0x163:
        case 0x164:
        case 0x165:
        case 0x166:
        case 0x167:
        case 0x168:
        case 0x169:
        case 0x16a:
        case 0x16b:
        case 0x16c:
        case 0x16d:
        case 0x16e:
        case 0x16f:
        case 0x170:
        case 0x171:
        case 0x172:
        case 0x173:
        case 0x174:
        case 0x175:
        case 0x176:
        case 0x177:
        case 0x178:
        case 0x179:
        case 0x17a:
        case 0x17b:
        case 0x17c:
        case 0x17d:
        case 0x17e:
        case 0x17f:
        case 0x180:
          auVar1 = vmovntdq_avx(auVar13);
          *(undefined1 (*) [32])(pauVar3[4] + uVar7) = auVar1;
        case 0x141:
        case 0x142:
        case 0x143:
        case 0x144:
        case 0x145:
        case 0x146:
        case 0x147:
        case 0x148:
        case 0x149:
        case 0x14a:
        case 0x14b:
        case 0x14c:
        case 0x14d:
        case 0x14e:
        case 0x14f:
        case 0x150:
        case 0x151:
        case 0x152:
        case 0x153:
        case 0x154:
        case 0x155:
        case 0x156:
        case 0x157:
        case 0x158:
        case 0x159:
        case 0x15a:
        case 0x15b:
        case 0x15c:
        case 0x15d:
        case 0x15e:
        case 0x15f:
        case 0x160:
          auVar1 = vmovntdq_avx(auVar13);
          *(undefined1 (*) [32])(pauVar3[5] + uVar7) = auVar1;
        case 0x121:
        case 0x122:
        case 0x123:
        case 0x124:
        case 0x125:
        case 0x126:
        case 0x127:
        case 0x128:
        case 0x129:
        case 0x12a:
        case 299:
        case 300:
        case 0x12d:
        case 0x12e:
        case 0x12f:
        case 0x130:
        case 0x131:
        case 0x132:
        case 0x133:
        case 0x134:
        case 0x135:
        case 0x136:
        case 0x137:
        case 0x138:
        case 0x139:
        case 0x13a:
        case 0x13b:
        case 0x13c:
        case 0x13d:
        case 0x13e:
        case 0x13f:
        case 0x140:
          auVar1 = vmovntdq_avx(auVar13);
          *(undefined1 (*) [32])(pauVar3[6] + uVar7) = auVar1;
        default:
          *(undefined1 (*) [32])(pauVar3[-1] + uVar5) = auVar13;
        case 0x100:
          *param_1 = auVar13;
          return param_1;
        }
      }
      do {
        *pauVar2 = auVar13;
        pauVar2[1] = auVar13;
        pauVar2[2] = auVar13;
        pauVar2[3] = auVar13;
        pauVar2[4] = auVar13;
        pauVar2[5] = auVar13;
        pauVar2[6] = auVar13;
        pauVar2[7] = auVar13;
        pauVar2 = pauVar2 + 8;
        param_3 = param_3 - 0x100;
      } while (0xff < param_3);
    }
                    /* WARNING: Could not recover jumptable at 0x0001405f4534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pauVar2 = (undefined1 (*) [32])
              (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic +
                        *(uint *)(&DAT_1406e0b60 + (param_3 + 0x1f >> 5) * 4)))
                        (lVar11,uVar5 - lVar6);
    return pauVar2;
  }
  pauVar2 = param_1;
  for (; param_3 != 0; param_3 = param_3 - 1) {
    (*pauVar2)[0] = param_2;
    pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1);
  }
  return param_1;
}



/* 1405f4740  strncmp  size=125 */

/* [analysis] engine; 125 bytes, 37 instrs, 10 branches; callers: 55, callees: 0 */

int __cdecl strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  bool bVar4;
  
  lVar3 = (longlong)_Str2 - (longlong)_Str1;
  if (_MaxCount != 0) {
    do {
      if (((ulonglong)_Str1 & 7) == 0) {
        while ((((int)lVar3 + (int)_Str1 & 0xfffU) < 0xff9 &&
               (uVar2 = *(ulonglong *)_Str1, uVar2 == *(ulonglong *)(lVar3 + (longlong)_Str1)))) {
          _Str1 = (char *)((longlong)_Str1 + 8);
          bVar4 = _MaxCount < 8;
          _MaxCount = _MaxCount - 8;
          if (bVar4 || _MaxCount == 0) {
            return 0;
          }
          if ((~uVar2 & uVar2 + 0xfefefefefefefeff & 0x8080808080808080) != 0) {
            return 0;
          }
        }
      }
      bVar1 = (byte)*(ulonglong *)_Str1;
      if (bVar1 != *(byte *)(lVar3 + (longlong)_Str1)) {
        return -(uint)(bVar1 < *(byte *)(lVar3 + (longlong)_Str1)) | 1;
      }
      _Str1 = (char *)((longlong)_Str1 + 1);
      _MaxCount = _MaxCount - 1;
    } while ((_MaxCount != 0) && (bVar1 != 0));
  }
  return 0;
}



/* 1405f47d0  strlen  size=168 */

/* [analysis] engine; 168 bytes, 57 instrs, 12 branches; callers: 3, callees: 0 */

size_t __cdecl strlen(char *_Str)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  
  lVar3 = -(longlong)_Str;
  while (((ulonglong)_Str & 7) != 0) {
    uVar1 = *(ulonglong *)_Str;
    _Str = (char *)((longlong)_Str + 1);
    if ((char)uVar1 == '\0') goto LAB_1405f4848;
  }
  do {
    do {
      puVar2 = (ulonglong *)_Str;
      _Str = (char *)(puVar2 + 1);
    } while (((~*puVar2 ^ *puVar2 + 0x7efefefefefefeff) & 0x8101010101010100) == 0);
    uVar1 = *puVar2;
    if ((char)uVar1 == '\0') {
      return (longlong)puVar2 + lVar3;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 1);
    }
    if ((char)(uVar1 >> 0x10) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 2);
    }
    if ((char)(uVar1 >> 0x18) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 3);
    }
    if ((char)(uVar1 >> 0x20) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 4);
    }
    if ((char)(uVar1 >> 0x28) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 5);
    }
    if ((char)(uVar1 >> 0x30) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 6);
    }
  } while ((char)(uVar1 >> 0x38) != '\0');
LAB_1405f4848:
  return (size_t)(char *)((longlong)_Str + lVar3 + -1);
}



/* 1405f4890  strcmp  size=103 */

/* [analysis] engine; 103 bytes, 31 instrs, 7 branches; callers: 40, callees: 0 */

int __cdecl strcmp(char *_Str1,char *_Str2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = (longlong)_Str2 - (longlong)_Str1;
  while( true ) {
    if (((ulonglong)_Str1 & 7) == 0) {
      while ((((int)lVar3 + (int)_Str1 & 0xfffU) < 0xff9 &&
             (uVar2 = *(ulonglong *)_Str1, uVar2 == *(ulonglong *)(lVar3 + (longlong)_Str1)))) {
        _Str1 = (char *)((longlong)_Str1 + 8);
        if ((~uVar2 & uVar2 + 0xfefefefefefefeff & 0x8080808080808080) != 0) {
          return 0;
        }
      }
    }
    bVar1 = (byte)*(ulonglong *)_Str1;
    if (bVar1 != *(byte *)(lVar3 + (longlong)_Str1)) break;
    _Str1 = (char *)((longlong)_Str1 + 1);
    if (bVar1 == 0) {
      return 0;
    }
  }
  return -(uint)(bVar1 < *(byte *)(lVar3 + (longlong)_Str1)) | 1;
}



/* 1405f4910  strncpy  size=354 */

/* [analysis] engine; 354 bytes, 119 instrs, 34 branches; callers: 3, callees: 0 */

char * __cdecl strncpy(char *_Dest,char *_Source,size_t _Count)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  ulonglong *puVar5;
  size_t sVar6;
  bool bVar7;
  
  if (_Count != 0) {
    lVar3 = (longlong)_Dest - (longlong)_Source;
    do {
      if (((ulonglong)_Source & 7) == 0) goto LAB_1405f4948;
      uVar1 = *(ulonglong *)_Source;
      *(char *)((longlong)_Source + lVar3) = (char)uVar1;
      puVar5 = (ulonglong *)_Source;
      sVar6 = _Count;
      if ((char)uVar1 == '\0') goto LAB_1405f4a10;
      _Source = (char *)((longlong)_Source + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
  }
  return _Dest;
LAB_1405f4948:
  while( true ) {
    uVar1 = *(ulonglong *)_Source;
    if ((_Count < 8 || _Count - 8 == 0) ||
       (((uVar1 ^ 0xffffffffffffffff ^ uVar1 + 0x7efefefefefefeff) & 0x8101010101010100) != 0))
    break;
    *(ulonglong *)((longlong)_Source + lVar3) = uVar1;
    _Source = (char *)((longlong)_Source + 8);
    _Count = _Count - 8;
  }
  if (_Count == 0) {
    return _Dest;
  }
  *(char *)((longlong)_Source + lVar3) = (char)uVar1;
  puVar5 = (ulonglong *)_Source;
  sVar6 = _Count;
  if ((char)uVar1 == '\0') {
LAB_1405f4a10:
    pcVar4 = (char *)(lVar3 + (longlong)puVar5);
    if (0xf < sVar6) {
      while (((ulonglong)pcVar4 & 7) != 0) {
        pcVar4 = pcVar4 + 1;
        *pcVar4 = '\0';
        sVar6 = sVar6 - 1;
      }
      for (; 0x1f < sVar6; sVar6 = sVar6 - 0x20) {
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        pcVar4[4] = '\0';
        pcVar4[5] = '\0';
        pcVar4[6] = '\0';
        pcVar4[7] = '\0';
        pcVar4[8] = '\0';
        pcVar4[9] = '\0';
        pcVar4[10] = '\0';
        pcVar4[0xb] = '\0';
        pcVar4[0xc] = '\0';
        pcVar4[0xd] = '\0';
        pcVar4[0xe] = '\0';
        pcVar4[0xf] = '\0';
        pcVar4[0x10] = '\0';
        pcVar4[0x11] = '\0';
        pcVar4[0x12] = '\0';
        pcVar4[0x13] = '\0';
        pcVar4[0x14] = '\0';
        pcVar4[0x15] = '\0';
        pcVar4[0x16] = '\0';
        pcVar4[0x17] = '\0';
        pcVar4[0x18] = '\0';
        pcVar4[0x19] = '\0';
        pcVar4[0x1a] = '\0';
        pcVar4[0x1b] = '\0';
        pcVar4[0x1c] = '\0';
        pcVar4[0x1d] = '\0';
        pcVar4[0x1e] = '\0';
        pcVar4[0x1f] = '\0';
        pcVar4 = pcVar4 + 0x20;
      }
      for (; 7 < sVar6; sVar6 = sVar6 - 8) {
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        pcVar4[4] = '\0';
        pcVar4[5] = '\0';
        pcVar4[6] = '\0';
        pcVar4[7] = '\0';
        pcVar4 = pcVar4 + 8;
      }
    }
    while (bVar7 = sVar6 != 0, sVar6 = sVar6 - 1, bVar7) {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
    }
    return _Dest;
  }
  puVar5 = (ulonglong *)((longlong)_Source + 1);
  sVar6 = _Count - 1;
  if (sVar6 == 0) {
    return _Dest;
  }
  cVar2 = (char)(uVar1 >> 8);
  *(char *)((longlong)puVar5 + lVar3) = cVar2;
  if (cVar2 == '\0') goto LAB_1405f4a10;
  puVar5 = (ulonglong *)((longlong)_Source + 2);
  sVar6 = _Count - 2;
  if (sVar6 == 0) {
    return _Dest;
  }
  cVar2 = (char)(uVar1 >> 0x10);
  *(char *)((longlong)puVar5 + lVar3) = cVar2;
  if (cVar2 == '\0') goto LAB_1405f4a10;
  puVar5 = (ulonglong *)((longlong)_Source + 3);
  sVar6 = _Count - 3;
  if (sVar6 == 0) {
    return _Dest;
  }
  cVar2 = (char)(uVar1 >> 0x18);
  *(char *)((longlong)puVar5 + lVar3) = cVar2;
  if (cVar2 == '\0') goto LAB_1405f4a10;
  puVar5 = (ulonglong *)((longlong)_Source + 4);
  sVar6 = _Count - 4;
  if (sVar6 == 0) {
    return _Dest;
  }
  cVar2 = (char)(uVar1 >> 0x20);
  *(char *)((longlong)puVar5 + lVar3) = cVar2;
  if (cVar2 == '\0') goto LAB_1405f4a10;
  puVar5 = (ulonglong *)((longlong)_Source + 5);
  sVar6 = _Count - 5;
  if (sVar6 == 0) {
    return _Dest;
  }
  cVar2 = (char)(uVar1 >> 0x28);
  *(char *)((longlong)puVar5 + lVar3) = cVar2;
  if (cVar2 == '\0') goto LAB_1405f4a10;
  puVar5 = (ulonglong *)((longlong)_Source + 6);
  sVar6 = _Count - 6;
  if (sVar6 == 0) {
    return _Dest;
  }
  cVar2 = (char)(uVar1 >> 0x30);
  *(char *)((longlong)puVar5 + lVar3) = cVar2;
  if (cVar2 == '\0') goto LAB_1405f4a10;
  puVar5 = (ulonglong *)((longlong)_Source + 7);
  sVar6 = _Count - 7;
  if (sVar6 == 0) {
    return _Dest;
  }
  cVar2 = (char)(uVar1 >> 0x38);
  *(char *)((longlong)puVar5 + lVar3) = cVar2;
  if (cVar2 == '\0') goto LAB_1405f4a10;
  _Source = (char *)((longlong)_Source + 8);
  _Count = _Count - 8;
  if (_Count == 0) {
    return _Dest;
  }
  goto LAB_1405f4948;
}



/* 1405f4b40  FUN_1405f4b40  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405f4b40(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 1405f4d70  FUN_1405f4d70  size=62 */

/* [analysis] engine; 62 bytes, 16 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405f4d70(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  longlong lVar3;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 0x48);
  uVar2 = SUB168(ZEXT816(0x58) * auVar1,0);
  if (SUB168(ZEXT816(0x58) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar3 = uVar2 + 8;
  if (0xfffffffffffffff7 < uVar2) {
    lVar3 = -1;
  }
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),lVar3);
  return;
}



/* 1405f4f20  FUN_1405f4f20  size=53 */

/* [analysis] engine; 53 bytes, 13 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405f4f20(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 0xe0);
  uVar2 = SUB168(ZEXT816(0x18) * auVar1,0);
  if (SUB168(ZEXT816(0x18) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xe0),uVar2);
  return;
}



/* 1405f4f60  FUN_1405f4f60  size=53 */

/* [analysis] engine; 53 bytes, 13 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405f4f60(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 0x120);
  uVar2 = SUB168(ZEXT816(0x18) * auVar1,0);
  if (SUB168(ZEXT816(0x18) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x120),uVar2);
  return;
}



/* 1405f4fb0  FUN_1405f4fb0  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f4fb0(undefined8 param_1,longlong param_2)

{
  FUN_140031c50(*(undefined8 *)(param_2 + 0x58),0x48);
  return;
}



/* 1405f5660  FUN_1405f5660  size=48 */

/* [analysis] engine; 48 bytes, 14 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405f5660(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    seProgrammableMenu::~seProgrammableMenu((seProgrammableMenu *)&DAT_1407eb970);
  }
  return;
}



/* 1405f5cc0  FUN_1405f5cc0  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f5cc0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x348),0x38,4,
             (_func_void_void_ptr *)&LAB_140023770);
  return;
}



/* 1405f6240  FUN_1405f6240  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f6240(void)

{
  _eh_vector_destructor_iterator_(&DAT_140d8bab0,0x108,2,FUN_1402d3150);
  return;
}



/* 1405f6880  FUN_1405f6880  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f6880(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x30) + 0x100),0x20,3,thunk_FUN_14001b7b0);
  return;
}



/* 1405f6900  FUN_1405f6900  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f6900(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x30) + 0x160),0x20,3,thunk_FUN_14001b7b0);
  return;
}



/* 1405f6a40  FUN_1405f6a40  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f6a40(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x30) + 0x1c0),0x20,9,thunk_FUN_14001b7b0);
  return;
}



/* 1405f75e0  FUN_1405f75e0  size=54 */

/* [analysis] engine; 54 bytes, 14 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405f75e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xb8) & 1) != 0) {
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) & 0xfffffffe;
    std::ios_base::~ios_base((ios_base *)(*(longlong *)(param_2 + 0xa0) + 0xb0));
  }
  return;
}



/* 1405f7690  FUN_1405f7690  size=89 */

/* [analysis] engine; 89 bytes, 24 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 FUN_1405f7690(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  
  plVar1 = *(longlong **)(param_2 + 0xb0);
  lVar3 = (longlong)*(int *)(*plVar1 + 4);
  uVar2 = *(uint *)(lVar3 + 0x10 + (longlong)plVar1) & 0x13 | 4;
  *(uint *)(lVar3 + 0x10 + (longlong)plVar1) = uVar2;
  if ((*(uint *)(lVar3 + 0x14 + (longlong)plVar1) & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14012b710(0,0);
  }
  return 0;
}



/* 1405f7740  FUN_1405f7740  size=32 */

/* [analysis] engine; 32 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405f7740(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xb0),0x10);
  return;
}



/* 1405f7810  FUN_1405f7810  size=89 */

/* [analysis] engine; 89 bytes, 24 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 FUN_1405f7810(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  
  plVar1 = *(longlong **)(param_2 + 0x80);
  lVar3 = (longlong)*(int *)(*plVar1 + 4);
  uVar2 = *(uint *)(lVar3 + 0x10 + (longlong)plVar1) & 0x13 | 4;
  *(uint *)(lVar3 + 0x10 + (longlong)plVar1) = uVar2;
  if ((*(uint *)(lVar3 + 0x14 + (longlong)plVar1) & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14012b710(0,0);
  }
  return 0;
}



/* 1405f7870  FUN_1405f7870  size=29 */

/* [analysis] engine; 29 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 FUN_1405f7870(void)

{
  return 0;
}



/* 1405f78a0  FUN_1405f78a0  size=32 */

/* [analysis] engine; 32 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405f78a0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xd0),0x30);
  return;
}



/* 1405f78d0  FUN_1405f78d0  size=45 */

/* [analysis] engine; 45 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f78d0(void)

{
  _eh_vector_destructor_iterator_(&DAT_140da2830,0x110,0x800,(_func_void_void_ptr *)&LAB_140048b30);
  return;
}



/* 1405f7900  FUN_1405f7900  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f7900(void)

{
  _eh_vector_destructor_iterator_(&DAT_140e2a830,0x110,0x20,(_func_void_void_ptr *)&LAB_140048b30);
  return;
}



/* 1405f7940  FUN_1405f7940  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f7940(void)

{
  _eh_vector_destructor_iterator_(&DAT_140e2ca30,0x110,8,(_func_void_void_ptr *)&LAB_140048b30);
  return;
}



/* 1405f7980  FUN_1405f7980  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f7980(void)

{
  _eh_vector_destructor_iterator_(&DAT_140e2d2b0,0x110,8,(_func_void_void_ptr *)&LAB_140048b30);
  return;
}



/* 1405f79c0  FUN_1405f79c0  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f79c0(void)

{
  _eh_vector_destructor_iterator_(&DAT_140e2db30,0x110,0x80,(_func_void_void_ptr *)&LAB_140048b30);
  return;
}



/* 1405f7a00  FUN_1405f7a00  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f7a00(void)

{
  _eh_vector_destructor_iterator_(&DAT_140e36330,0x110,0x200,(_func_void_void_ptr *)&LAB_140048b30);
  return;
}



/* 1405f7a40  FUN_1405f7a40  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f7a40(void)

{
  _eh_vector_destructor_iterator_(&DAT_140e58330,0x110,0x20,(_func_void_void_ptr *)&LAB_140048b30);
  return;
}



/* 1405f7a80  FUN_1405f7a80  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405f7a80(void)

{
  _eh_vector_destructor_iterator_(&DAT_140e5a530,0x110,0x40,(_func_void_void_ptr *)&LAB_140048b30);
  return;
}



/* 1405f8650  FUN_1405f8650  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1405f8650(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(param_2 + 0x60);
  }
  return;
}



/* 1405fa020  FUN_1405fa020  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fa020(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 1405fa040  FUN_1405fa040  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fa040(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x68),&PTR_14062d8a0);
  return;
}



/* 1405fa5f0  FUN_1405fa5f0  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1405fa5f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0x60);
  }
  return;
}



/* 1405fa63c  FUN_1405fa63c  size=23 */

/* [analysis] engine; 23 bytes, 9 instrs, 0 branches; callers: 0, callees: 0 */

bool FUN_1405fa63c(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}



/* 1405fa654  FUN_1405fa654  size=43 */

/* [analysis] engine; 43 bytes, 14 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405fa654(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x20) == '\0') {
    FUN_1400ca614(*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x68),
                  *(undefined8 *)(param_2 + 0x70),*(undefined8 *)(param_2 + 0x78));
  }
  return;
}



/* 1405fa680  FUN_1405fa680  size=89 */

/* [analysis] engine; 89 bytes, 26 instrs, 2 branches; callers: 0, callees: 3 */

undefined4 FUN_1405fa680(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)(param_2 + 0x30) = param_1;
  *(undefined8 *)(param_2 + 0x28) = **(undefined8 **)(param_2 + 0x30);
  if (**(int **)(param_2 + 0x28) == -0x1f928c9d) {
    puVar2 = (undefined8 *)FUN_14012b3ac();
    *puVar2 = *(undefined8 *)(param_2 + 0x28);
    uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x30) + 8);
    puVar2 = (undefined8 *)FUN_14012b3c0();
    *puVar2 = uVar1;
                    /* WARNING: Subroutine does not return */
    FUN_14013e748();
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  return *(undefined4 *)(param_2 + 0x20);
}



/* 1405fa6db  FUN_1405fa6db  size=43 */

/* [analysis] engine; 43 bytes, 14 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405fa6db(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x20) == '\0') {
    FUN_1400ca614(*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58),
                  *(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x70));
  }
  return;
}



/* 1405fa707  FUN_1405fa707  size=46 */

/* [analysis] engine; 46 bytes, 14 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405fa707(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x20) == '\0') {
    FUN_1400ca614(*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x70),
                  *(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x88));
  }
  return;
}



/* 1405fa736  FUN_1405fa736  size=29 */

/* [analysis] engine; 29 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fa736(undefined8 *param_1)

{
  FUN_1401452bc(*(undefined4 *)*param_1,param_1);
  return;
}



/* 1405fa754  FUN_1405fa754  size=166 */

/* [analysis] engine; 166 bytes, 39 instrs, 0 branches; api: FUN_14012db64; callers: 0, callees: 1
    */

undefined4 FUN_1405fa754(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  *(undefined8 *)(param_2 + 0x48) = param_1;
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  lVar2 = *(longlong *)(param_2 + 0x88);
  uVar1 = *(undefined8 *)(lVar2 + 8);
  lVar3 = FUN_14012bea4();
  *(undefined8 *)(lVar3 + 0x60) = uVar1;
  uVar1 = *(undefined8 *)(**(longlong **)(param_2 + 0x48) + 0x38);
  lVar3 = FUN_14012bea4();
  *(undefined8 *)(lVar3 + 0x68) = uVar1;
  thunk_FUN_14012db64(**(undefined8 **)(param_2 + 0x48),*(undefined8 *)(param_2 + 0x78),
                      *(undefined8 *)(param_2 + 0x80),lVar2,*(undefined8 *)(param_2 + 0x90),0,0,1);
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x40) = 1;
  *(undefined4 *)(param_2 + 0x44) = 1;
  return *(undefined4 *)(param_2 + 0x44);
}



/* 1405fa7fb  FUN_1405fa7fb  size=180 */

/* [analysis] engine; 180 bytes, 42 instrs, 0 branches; callers: 0, callees: 2 */

undefined4 FUN_1405fa7fb(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  *(undefined8 *)(param_2 + 0x48) = param_1;
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  lVar2 = *(longlong *)(param_2 + 0x88);
  uVar1 = *(undefined8 *)(lVar2 + 8);
  lVar3 = FUN_14012bea4();
  *(undefined8 *)(lVar3 + 0x60) = uVar1;
  uVar1 = *(undefined8 *)(**(longlong **)(param_2 + 0x48) + 0x38);
  lVar3 = FUN_14012bea4();
  *(undefined8 *)(lVar3 + 0x68) = uVar1;
  lVar3 = FUN_14012bea4();
  *(undefined4 *)(lVar3 + 0x78) = *(undefined4 *)(param_2 + 0xa8);
  FUN_14012e044(**(undefined8 **)(param_2 + 0x48),*(undefined8 *)(param_2 + 0x78),
                *(undefined8 *)(param_2 + 0x80),lVar2,*(undefined8 *)(param_2 + 0x90),0,0,1);
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x40) = 1;
  *(undefined4 *)(param_2 + 0x44) = 1;
  return *(undefined4 *)(param_2 + 0x44);
}



/* 1405fa8b0  FUN_1405fa8b0  size=144 */

/* [analysis] engine; 144 bytes, 39 instrs, 6 branches; callers: 0, callees: 2 */

undefined4 FUN_1405fa8b0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  *(undefined8 *)(param_2 + 0x30) = param_1;
  if (*(char *)(param_2 + 0x58) != '\0') {
    *(undefined8 *)(param_2 + 0x28) = **(undefined8 **)(param_2 + 0x30);
    if (((**(int **)(param_2 + 0x28) == -0x1f928c9d) &&
        (*(int *)(*(longlong *)(param_2 + 0x28) + 0x18) == 4)) &&
       ((*(int *)(*(longlong *)(param_2 + 0x28) + 0x20) == 0x19930520 ||
        ((*(int *)(*(longlong *)(param_2 + 0x28) + 0x20) == 0x19930521 ||
         (*(int *)(*(longlong *)(param_2 + 0x28) + 0x20) == 0x19930522)))))) {
      lVar2 = FUN_14012bea4();
      *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(param_2 + 0x28);
      uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x30) + 8);
      lVar2 = FUN_14012bea4();
      *(undefined8 *)(lVar2 + 0x28) = uVar1;
                    /* WARNING: Subroutine does not return */
      FUN_14013e748();
    }
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  return *(undefined4 *)(param_2 + 0x20);
}



/* 1405fa942  FUN_1405fa942  size=27 */

/* [analysis] engine; 27 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fa942(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bea4();
  *(undefined4 *)(lVar1 + 0x78) = 0xfffffffe;
  return;
}



/* 1405fa95e  FUN_1405fa95e  size=32 */

/* [analysis] engine; 32 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fa95e(undefined8 param_1,longlong param_2)

{
  FUN_14012e80c(param_1,*(undefined8 *)(param_2 + 0xb8),param_2 + 0x20);
  return;
}



/* 1405fa97f  FUN_1405fa97f  size=133 */

/* [analysis] engine; 133 bytes, 37 instrs, 7 branches; callers: 0, callees: 4 */

void FUN_1405fa97f(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  
  FUN_14012b07c(*(undefined8 *)(param_2 + 0x38));
  if ((((*(int *)(param_2 + 0x20) == 0) &&
       (piVar1 = *(int **)(param_2 + 0xb8), *piVar1 == -0x1f928c9d)) && (piVar1[6] == 4)) &&
     (((piVar1[8] == 0x19930520 || (piVar1[8] == 0x19930521)) || (piVar1[8] == 0x19930522)))) {
    iVar3 = _IsExceptionObjectToBeDestroyed(*(undefined8 *)(piVar1 + 10));
    if (iVar3 != 0) {
      FUN_14012b278(piVar1,1);
    }
  }
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(param_2 + 0xc0);
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(param_2 + 0x40);
  return;
}



/* 1405faa05  FUN_1405faa05  size=39 */

/* [analysis] engine; 39 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405faa05(_EXCEPTION_POINTERS *param_1,longlong param_2)

{
  ExFilterRethrowFH4(param_1,*(EHExceptionRecord **)(param_2 + 0xd8),*(int *)(param_2 + 200),
                     (int *)(param_2 + 0x20));
  return;
}



/* 1405faa2d  FUN_1405faa2d  size=144 */

/* [analysis] engine; 144 bytes, 40 instrs, 7 branches; callers: 0, callees: 4 */

void FUN_1405faa2d(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  
  FUN_14012b07c(*(undefined8 *)(param_2 + 0x40));
  if ((((*(int *)(param_2 + 0x20) == 0) &&
       (piVar1 = *(int **)(param_2 + 0xd8), *piVar1 == -0x1f928c9d)) && (piVar1[6] == 4)) &&
     (((piVar1[8] == 0x19930520 || (piVar1[8] == 0x19930521)) || (piVar1[8] == 0x19930522)))) {
    iVar3 = _IsExceptionObjectToBeDestroyed(*(undefined8 *)(piVar1 + 10));
    if (iVar3 != 0) {
      FUN_14012b278(piVar1,1);
    }
  }
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(param_2 + 0x30);
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(param_2 + 0x48);
  lVar2 = FUN_14012bea4();
  *(undefined4 *)(lVar2 + 0x78) = *(undefined4 *)(param_2 + 0xc0);
  return;
}



/* 1405faabe  FUN_1405faabe  size=21 */

/* [analysis] engine; 21 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405faabe(void)

{
  FUN_14012b344();
  return;
}



/* 1405faad4  FUN_1405faad4  size=34 */

/* [analysis] engine; 34 bytes, 11 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405faad4(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bea4();
  if (0 < *(int *)(lVar1 + 0x30)) {
    lVar1 = FUN_14012bea4();
    *(int *)(lVar1 + 0x30) = *(int *)(lVar1 + 0x30) + -1;
  }
  return;
}



/* 1405faaf7  FUN_1405faaf7  size=21 */

/* [analysis] engine; 21 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405faaf7(void)

{
  FUN_14012b344();
  return;
}



/* 1405fab0d  FUN_1405fab0d  size=34 */

/* [analysis] engine; 34 bytes, 11 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405fab0d(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bea4();
  if (0 < *(int *)(lVar1 + 0x30)) {
    lVar1 = FUN_14012bea4();
    *(int *)(lVar1 + 0x30) = *(int *)(lVar1 + 0x30) + -1;
  }
  return;
}



/* 1405fab30  FUN_1405fab30  size=26 */

/* [analysis] engine; 26 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fab30(undefined8 param_1,longlong param_2)

{
  FUN_140142d24(**(undefined8 **)(param_2 + 0x48));
  return;
}



/* 1405fab4b  FUN_1405fab4b  size=29 */

/* [analysis] engine; 29 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fab4b(undefined8 *param_1)

{
  FUN_1401452bc(*(undefined4 *)*param_1,param_1);
  return;
}



/* 1405fab69  FUN_1405fab69  size=42 */

/* [analysis] engine; 42 bytes, 14 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1405fab69(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x20) == 0) {
    __acrt_stdio_free_stream(*(undefined8 *)(param_2 + 0x40));
  }
  FUN_140142d24(*(undefined8 *)(param_2 + 0x40));
  return;
}



/* 1405fab94  FUN_1405fab94  size=23 */

/* [analysis] engine; 23 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fab94(undefined8 param_1,longlong param_2)

{
  FUN_140142d24(*(undefined8 *)(param_2 + 0x40));
  return;
}



/* 1405fabac  FUN_1405fabac  size=28 */

/* [analysis] engine; 28 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fabac(undefined8 param_1,longlong param_2)

{
  __acrt_unlock(**(undefined4 **)(param_2 + 0x98));
  return;
}



/* 1405fabc9  FUN_1405fabc9  size=23 */

/* [analysis] engine; 23 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fabc9(undefined8 param_1,longlong param_2)

{
  FUN_140142d24(*(undefined8 *)(param_2 + 0x60));
  return;
}



/* 1405fabe1  FUN_1405fabe1  size=23 */

/* [analysis] engine; 23 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fabe1(undefined8 param_1,longlong param_2)

{
  FUN_140142d24(*(undefined8 *)(param_2 + 0x70));
  return;
}



/* 1405fabf9  FUN_1405fabf9  size=25 */

/* [analysis] engine; 25 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fabf9(undefined8 param_1,longlong param_2)

{
  FUN_140142d24(*(undefined8 *)(param_2 + 0x40));
  return;
}



/* 1405fac13  FUN_1405fac13  size=23 */

/* [analysis] engine; 23 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fac13(undefined8 param_1,longlong param_2)

{
  FUN_140142d24(*(undefined8 *)(param_2 + 0x38));
  return;
}



/* 1405fac2b  FUN_1405fac2b  size=25 */

/* [analysis] engine; 25 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fac2b(undefined8 param_1,longlong param_2)

{
  FUN_140142d24(*(undefined8 *)(param_2 + 0x58));
  return;
}



/* 1405fac45  FUN_1405fac45  size=25 */

/* [analysis] engine; 25 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fac45(undefined8 param_1,longlong param_2)

{
  __acrt_unlock(**(undefined4 **)(param_2 + 0x48));
  return;
}



/* 1405fac5f  FUN_1405fac5f  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fac5f(void)

{
  __acrt_unlock(0xb);
  return;
}



/* 1405fac78  FUN_1405fac78  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fac78(void)

{
  __acrt_unlock(0xb);
  return;
}



/* 1405fac91  FUN_1405fac91  size=44 */

/* [analysis] engine; 44 bytes, 15 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 FUN_1405fac91(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  
  *(undefined8 **)(param_2 + 0x28) = param_1;
  iVar1 = *(int *)*param_1;
  *(int *)(param_2 + 0x24) = iVar1;
  *(uint *)(param_2 + 0x20) = (uint)(iVar1 == -0x1f928c9d);
  return *(undefined4 *)(param_2 + 0x20);
}



/* 1405facc0  FUN_1405facc0  size=21 */

/* [analysis] engine; 21 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405facc0(void)

{
  __acrt_unlock(0);
  return;
}



/* 1405facd6  FUN_1405facd6  size=21 */

/* [analysis] engine; 21 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405facd6(void)

{
  __acrt_unlock(0);
  return;
}



/* 1405facec  FUN_1405facec  size=25 */

/* [analysis] engine; 25 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405facec(undefined8 param_1,longlong param_2)

{
  __acrt_unlock(**(undefined4 **)(param_2 + 0x58));
  return;
}



/* 1405fad06  FUN_1405fad06  size=32 */

/* [analysis] engine; 32 bytes, 10 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_1405fad06(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(longlong *)**(undefined8 **)(param_2 + 0x48) + 0x3a8);
  *puVar1 = *puVar1 & 0xffffffef;
  return;
}



/* 1405fad27  FUN_1405fad27  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fad27(void)

{
  __acrt_unlock(7);
  return;
}



/* 1405fad40  FUN_1405fad40  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fad40(void)

{
  __acrt_unlock(6);
  return;
}



/* 1405fad59  FUN_1405fad59  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fad59(void)

{
  __acrt_unlock(8);
  return;
}



/* 1405fad72  FUN_1405fad72  size=25 */

/* [analysis] engine; 25 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fad72(undefined8 param_1,longlong param_2)

{
  __acrt_lowio_unlock_fh(**(undefined4 **)(param_2 + 0x48));
  return;
}



/* 1405fad8c  FUN_1405fad8c  size=22 */

/* [analysis] engine; 22 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fad8c(undefined8 param_1,longlong param_2)

{
  __acrt_lowio_unlock_fh(*(undefined4 *)(param_2 + 0x60));
  return;
}



/* 1405fada3  FUN_1405fada3  size=22 */

/* [analysis] engine; 22 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fada3(undefined8 param_1,longlong param_2)

{
  __acrt_lowio_unlock_fh(*(undefined4 *)(param_2 + 0x40));
  return;
}



/* 1405fadc0  FUN_1405fadc0  size=44 */

/* [analysis] engine; 44 bytes, 15 instrs, 3 branches; callers: 0, callees: 0 */

undefined8 FUN_1405fadc0(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  *(undefined8 **)(param_2 + 0x10) = param_1;
  iVar1 = *(int *)*param_1;
  *(int *)(param_2 + 8) = iVar1;
  if ((iVar1 == -0x3ffffffb) || (iVar1 == -0x3fffffe3)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 1405faded  FUN_1405faded  size=32 */

/* [analysis] engine; 32 bytes, 11 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405faded(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x70) != '\0') {
    __acrt_unlock(3);
  }
  return;
}



/* 1405fae0e  FUN_1405fae0e  size=25 */

/* [analysis] engine; 25 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fae0e(undefined8 param_1,longlong param_2)

{
  __acrt_unlock(**(undefined4 **)(param_2 + 0x68));
  return;
}



/* 1405fae28  FUN_1405fae28  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fae28(void)

{
  __acrt_unlock(5);
  return;
}



/* 1405fae41  FUN_1405fae41  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fae41(void)

{
  __acrt_unlock(4);
  return;
}



/* 1405fae5a  FUN_1405fae5a  size=119 */

/* [analysis] engine; 119 bytes, 32 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1405fae5a(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  
  if (*(int *)(param_2 + 0x40) != 0) {
    if (*(int *)(param_2 + 0x44) != 0) {
      puVar1 = *(uint **)(param_2 + 0x80);
      *(byte *)((&DAT_140807530)[(longlong)(int)*puVar1 >> 6] + 0x38 +
               (ulonglong)(*puVar1 & 0x3f) * 0x48) =
           *(byte *)((&DAT_140807530)[(longlong)(int)*puVar1 >> 6] + 0x38 +
                    (ulonglong)(*puVar1 & 0x3f) * 0x48) & 0xfe;
    }
    __acrt_lowio_unlock_fh(**(undefined4 **)(param_2 + 0x80));
  }
  return;
}



/* 1405faee0  _ctrlfp$filt$0  size=45 */

/* [analysis] engine; 45 bytes, 15 instrs, 3 branches; callers: 0, callees: 0 */

undefined8 _ctrlfp_filt_0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if ((*(int *)*param_1 == -0x3ffffffb) || (*(int *)*param_1 == -0x3fffffe3)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* 1405faf10  FUN_1405faf10  size=31 */

/* [analysis] engine; 31 bytes, 11 instrs, 0 branches; callers: 0, callees: 0 */

bool FUN_1405faf10(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}



/* 1405fb3d8  FUN_1405fb3d8  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fb3d8(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x70),&PTR_14062d8a0);
  return;
}



/* 1405fb500  FUN_1405fb500  size=45 */

/* [analysis] engine; 45 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fb500(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x570),0x28,0xc,thunk_FUN_14001b7b0);
  return;
}



/* 1405fb6b0  FUN_1405fb6b0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fb6b0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 1405fb82c  FUN_1405fb82c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fb82c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 1405fb84b  FUN_1405fb84b  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fb84b(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 1405fb86a  FUN_1405fb86a  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fb86a(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 1405fbd8e  FUN_1405fbd8e  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1405fbd8e(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}



/* 1405fbe2c  FUN_1405fbe2c  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fbe2c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xa8),&PTR_14062d8a0);
  return;
}



/* 1405fbe4e  FUN_1405fbe4e  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fbe4e(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1405fbe6d  FUN_1405fbe6d  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fbe6d(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x38),&PTR_14062d8a0);
  return;
}



/* 1405fbed0  FUN_1405fbed0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fbed0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 1405fbeef  FUN_1405fbeef  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fbeef(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 1405fbf0e  FUN_1405fbf0e  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fbf0e(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x78),&PTR_14062d8a0);
  return;
}



/* 1405fbf2d  FUN_1405fbf2d  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fbf2d(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x70),&PTR_14062d8a0);
  return;
}



/* 1405fc187  FUN_1405fc187  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fc187(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xa0) + 0x1a98),0x108,0xc,FUN_1402d3150);
  return;
}



/* 1405fc1bb  FUN_1405fc1bb  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fc1bb(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xa0) + 0x26f8),0x108,0xc,FUN_1402d3150);
  return;
}



/* 1405fc1ef  FUN_1405fc1ef  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fc1ef(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xa0) + 0x3358),0x108,3,FUN_1402d3150);
  return;
}



/* 1405fc223  FUN_1405fc223  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fc223(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xa0) + 0x3670),0x108,3,FUN_1402d3150);
  return;
}



/* 1405fc2b0  FUN_1405fc2b0  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1405fc2b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 1) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}



/* 1405fc312  FUN_1405fc312  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1405fc312(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 2) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0xb0);
  }
  return;
}



/* 1405fc3e3  FUN_1405fc3e3  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1405fc3e3(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x78));
  }
  return;
}



/* 1405fc409  FUN_1405fc409  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1405fc409(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x78));
  }
  return;
}



/* 1405fc969  FUN_1405fc969  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fc969(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0xacc8),0x2b8,0xb,seColorBar::~seColorBar);
  return;
}



/* 1405fc9f9  FUN_1405fc9f9  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fc9f9(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x120a0),0x5c0,4,seLabel::~seLabel);
  return;
}



/* 1405fcb00  FUN_1405fcb00  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fcb00(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x150),&PTR_14062d8a0);
  return;
}



/* 1405fcb22  FUN_1405fcb22  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fcb22(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x150),&PTR_14062d8a0);
  return;
}



/* 1405fcc60  FUN_1405fcc60  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fcc60(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xf8),&PTR_14062d8a0);
  return;
}



/* 1405fcc82  FUN_1405fcc82  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fcc82(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xf8),&PTR_14062d8a0);
  return;
}



/* 1405fce5c  FUN_1405fce5c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fce5c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 1405fcffb  FUN_1405fcffb  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1405fcffb(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}



/* 1405fd250  FUN_1405fd250  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fd250(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xe0),&PTR_14062d8a0);
  return;
}



/* 1405fd272  FUN_1405fd272  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fd272(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xe0),&PTR_14062d8a0);
  return;
}



/* 1405fd294  FUN_1405fd294  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fd294(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 1405fd2c0  FUN_1405fd2c0  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1405fd2c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}



/* 1405fd810  FUN_1405fd810  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fd810(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xb8),&PTR_14062d8a0);
  return;
}



/* 1405fdaac  FUN_1405fdaac  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1405fdaac(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x48) & 1) != 0) {
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0xb0));
  }
  return;
}



/* 1405fdb20  FUN_1405fdb20  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1405fdb20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}



/* 1405fdc30  FUN_1405fdc30  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fdc30(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 1405fdc8b  FUN_1405fdc8b  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1405fdc8b(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}



/* 1405fdf74  FUN_1405fdf74  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fdf74(undefined8 param_1,longlong param_2)

{
  FUN_140030eb0(*(undefined8 *)(param_2 + 0x38),0x2b78);
  return;
}



/* 1405fdf9d  FUN_1405fdf9d  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fdf9d(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1405fe440  FUN_1405fe440  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1405fe440(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}



/* 1405fe660  FUN_1405fe660  size=46 */

/* [analysis] engine; 46 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fe660(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 8),0x20,6,thunk_FUN_14001b7b0);
  return;
}



/* 1405fe9e0  FUN_1405fe9e0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fe9e0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1405fe9ff  FUN_1405fe9ff  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fe9ff(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1405fea1e  FUN_1405fea1e  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fea1e(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1405fea3d  FUN_1405fea3d  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fea3d(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1405fea5c  FUN_1405fea5c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fea5c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1405fea7b  FUN_1405fea7b  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fea7b(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1405fea9a  FUN_1405fea9a  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fea9a(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1405feab9  FUN_1405feab9  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405feab9(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1405fead8  FUN_1405fead8  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1405fead8(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1405fef2c  FUN_1405fef2c  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405fef2c(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x1c1a8),0x20,2,thunk_FUN_14001b890);
  return;
}



/* 1405ff918  FUN_1405ff918  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1405ff918(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0x58);
  }
  return;
}



