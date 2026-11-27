/* SpaceEngine decompilation, addresses 0x140520000-0x14052ffff */

/* 140520000  FUN_140520000  size=221 */

/* [analysis] engine; 221 bytes, 44 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_140520000(longlong param_1)

{
  undefined *puVar1;
  ulonglong uVar2;
  double *pdVar3;
  
  puVar1 = PTR_DAT_14075eba8;
  uVar2 = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffffeffffff;
  *(ulonglong *)(param_1 + 0xb8) = uVar2 | 0xe000000;
  if ((((*(int *)puVar1 == 2) && (DAT_1407e9988 == param_1)) && (DAT_1419d5ae0 == 2)) &&
     ((*(char *)(param_1 + 0xf75) < '\x01' ||
      (*(int *)(((ulonglong)*(byte *)(param_1 + 0xf76) + 0x42) * 0x3c + param_1) != 1)))) {
    *(ulonglong *)(param_1 + 0xb8) = uVar2 | 0x800e000000;
    pdVar3 = (double *)&DAT_1419d4578;
    if (DAT_1419d4570 != (double *)0x0) {
      pdVar3 = DAT_1419d4570;
    }
    FUN_14051af60(param_1,*pdVar3 * 0.75);
    pdVar3 = (double *)&DAT_1419d4578;
    if (DAT_1419d4570 != (double *)0x0) {
      pdVar3 = DAT_1419d4570;
    }
    *(double *)(param_1 + 0xecc) = *(double *)(param_1 + 0xecc) + *pdVar3;
  }
  return;
}



/* 1405200f0  FUN_1405200f0  size=256 */

/* [analysis] engine; 256 bytes, 41 instrs, 1 branches; callers: 5, callees: 0 */

void FUN_1405200f0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffa900ff0800;
  *(undefined1 *)(param_1 + 0xbb) = 0;
  *(undefined8 *)(param_1 + 0xe8c) = 0;
  *(undefined8 *)(param_1 + 0xe84) = 0;
  *(undefined8 *)(param_1 + 0xe7c) = 0;
  *(undefined4 *)(param_1 + 0xc18) = 0;
  *(undefined8 *)(param_1 + 0xe94) = 0;
  *(undefined8 *)(param_1 + 0xb2c) = 0;
  *(undefined8 *)(param_1 + 0xb24) = 0;
  *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
  *(float *)(param_1 + 0xc04) = *(float *)(param_1 + 0xb64) * 0.0;
  *(float *)(param_1 + 0xc00) = *(float *)(param_1 + 0xb60) * 0.0;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  if ((*(ulonglong *)(param_1 + 0xb8) & 0x100000000) == 0) {
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x100000000;
    return;
  }
  *(undefined8 *)(param_1 + 0xaac) = 0;
  *(undefined8 *)(param_1 + 0xaa4) = 0;
  *(undefined8 *)(param_1 + 0xa9c) = 0;
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffeffffffff;
  return;
}



/* 140520200  FUN_140520200  size=77 */

/* [analysis] engine; 77 bytes, 17 instrs, 0 branches; callers: 3, callees: 1 */

void FUN_140520200(longlong param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  double local_28;
  double dStack_20;
  double local_18;
  
  FUN_14003bdc0(&local_28,param_1 + 0x8a0);
  dVar1 = *(double *)(param_1 + 0xe94);
  auVar2._8_4_ = SUB84(dStack_20 * dVar1,0);
  auVar2._0_8_ = local_28 * dVar1;
  auVar2._12_4_ = (int)((ulonglong)(dStack_20 * dVar1) >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xe7c) = auVar2;
  *(double *)(param_1 + 0xe8c) = dVar1 * local_18;
  return;
}



/* 140520260  FUN_140520260  size=702 */

/* [analysis] engine; 702 bytes, 134 instrs, 12 branches; callers: 1, callees: 6 */

void FUN_140520260(longlong param_1)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  double dVar5;
  
  dVar5 = *(double *)(param_1 + 0x2b68) + *(double *)(param_1 + 0xec4);
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7ff;
  *(double *)(param_1 + 0xec4) = dVar5;
  if (*(double *)(param_1 + 0xecc) <= dVar5) {
    if (dVar5 < *(double *)(param_1 + 0xee4)) {
      if (dVar5 < *(double *)(param_1 + 0xedc)) {
        if ((*(double *)(param_1 + 0xed4) <= dVar5) &&
           (uVar1 = *(ulonglong *)(param_1 + 0xb8), (uVar1 >> 0x11 & 1) == 0)) {
          *(ulonglong *)(param_1 + 0xb8) = uVar1 | 0x20000;
          *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
          dVar5 = (double)(*(float *)(param_1 + 0xbf0) / *(float *)(param_1 + 0xc08));
          if ((uVar1 >> 0x13 & 1) == 0) {
            FUN_14052a690(0,4,dVar5);
            return;
          }
          FUN_14052a690(0,8,dVar5);
          return;
        }
      }
      else {
        uVar1 = *(ulonglong *)(param_1 + 0xb8);
        if ((uVar1 >> 0x11 & 1) == 0) {
          *(ulonglong *)(param_1 + 0xb8) = uVar1 | 0x20000;
          uVar3 = 8;
          if ((uVar1 >> 0x13 & 1) == 0) {
            uVar3 = 4;
          }
          *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
          FUN_14052a690(0,uVar3,(double)(*(float *)(param_1 + 0xbf0) / *(float *)(param_1 + 0xc08)))
          ;
          *(undefined8 *)(param_1 + 0xa4c) = *(undefined8 *)(param_1 + 0xdfc);
          *(undefined8 *)(param_1 + 0xa54) = *(undefined8 *)(param_1 + 0xe04);
          *(undefined8 *)(param_1 + 0xa5c) = *(undefined8 *)(param_1 + 0xe0c);
          *(undefined8 *)(param_1 + 0xa64) = *(undefined8 *)(param_1 + 0xe14);
        }
        uVar1 = *(ulonglong *)(param_1 + 0xb8);
        if ((uVar1 >> 0x12 & 1) == 0) {
          *(ulonglong *)(param_1 + 0xb8) = uVar1 | 0x40000;
          if ((uVar1 >> 0x13 & 1) == 0) {
            *(undefined4 *)(param_1 + 0xc00) = *(undefined4 *)(param_1 + 0xb60);
            return;
          }
          *(undefined4 *)(param_1 + 0xbfc) = *(undefined4 *)(param_1 + 0xb5c);
          return;
        }
      }
    }
    else {
      *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffafff00ffff;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
      *(float *)(param_1 + 0xc04) = *(float *)(param_1 + 0xb64) * 0.0;
      *(float *)(param_1 + 0xc00) = *(float *)(param_1 + 0xb60) * 0.0;
      *(undefined8 *)(param_1 + 0xc30) = 0;
      *(undefined8 *)(param_1 + 0xc28) = 0;
      *(undefined8 *)(param_1 + 0xc20) = 0;
      *(undefined8 *)(param_1 + 0xc48) = 0;
      *(undefined8 *)(param_1 + 0xc40) = 0;
      *(undefined8 *)(param_1 + 0xc38) = 0;
      cVar2 = FUN_140530500(param_1 + 0x690);
      if (cVar2 != '\0') {
        dVar5 = (double)FUN_1405258c0(param_1 + 0x690,0);
        dVar5 = dVar5 / 3.240779289444365e-14 + (double)*(float *)(param_1 + 200);
        if (dVar5 + dVar5 <= *(double *)(param_1 + 0x918)) {
          FUN_14052a5f0(param_1);
          FUN_14052d610();
          return;
        }
        if (*(int *)(param_1 + 0x6b0) != 7) {
          uVar4 = FUN_14052a5f0(param_1);
          FUN_140522a50(uVar4,0);
          return;
        }
        *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x200000000;
        FUN_140522a50(param_1,0);
      }
    }
  }
  return;
}



/* 140520530  FUN_140520530  size=310 */

/* [analysis] engine; 310 bytes, 61 instrs, 3 branches; callers: 0, callees: 5 */

void FUN_140520530(longlong param_1)

{
  char cVar1;
  double dVar2;
  undefined8 uVar3;
  
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffafff00ffff;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
  *(float *)(param_1 + 0xc04) = *(float *)(param_1 + 0xb64) * 0.0;
  *(float *)(param_1 + 0xc00) = *(float *)(param_1 + 0xb60) * 0.0;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  cVar1 = FUN_140530500(param_1 + 0x690);
  if (cVar1 != '\0') {
    dVar2 = (double)FUN_1405258c0(param_1 + 0x690,0);
    dVar2 = dVar2 / 3.240779289444365e-14 + (double)*(float *)(param_1 + 200);
    if (dVar2 + dVar2 <= *(double *)(param_1 + 0x918)) {
      FUN_14052a5f0(param_1);
      FUN_14052d610();
      return;
    }
    if (*(int *)(param_1 + 0x6b0) == 7) {
      *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x200000000;
      FUN_140522a50(param_1,0);
      return;
    }
    uVar3 = FUN_14052a5f0(param_1);
    FUN_140522a50(uVar3,0);
  }
  return;
}



/* 140520670  FUN_140520670  size=73 */

/* [analysis] engine; 73 bytes, 16 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140520670(longlong param_1)

{
  char cVar1;
  
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffffffeffff;
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x100000;
  cVar1 = FUN_140530500(param_1 + 0x690);
  if (cVar1 != '\0') {
    FUN_1405206c0(param_1);
    *(undefined4 *)(param_1 + 0xbfc) = *(undefined4 *)(param_1 + 0xb5c);
  }
  return;
}



/* 1405206c0  FUN_1405206c0  size=720 */

/* [analysis] engine; 720 bytes, 149 instrs, 12 branches; callers: 2, callees: 1 */

bool FUN_1405206c0(longlong param_1)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  undefined8 extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  double dVar7;
  double extraout_XMM0_Qa_01;
  double extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qb;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  undefined1 unaff_XMM6 [16];
  undefined1 auVar13 [16];
  double dVar14;
  undefined1 auVar15 [16];
  
  dVar8 = *(double *)(param_1 + 0x918) - *(double *)(param_1 + 0xe94) / 3.240779289444365e-14;
  dVar12 = *(double *)(param_1 + 0x8f0) * *(double *)(param_1 + 0x8f0) +
           *(double *)(param_1 + 0x8e8) * *(double *)(param_1 + 0x8e8) +
           *(double *)(param_1 + 0x8f8) * *(double *)(param_1 + 0x8f8);
  if (dVar12 < 0.0) {
    dVar12 = (double)FUN_14014eb10(dVar12);
  }
  else {
    auVar13._8_8_ = 0;
    auVar13._0_8_ = dVar12;
    auVar13 = sqrtpd(unaff_XMM6,auVar13);
    dVar12 = auVar13._0_8_;
  }
  fVar1 = *(float *)(param_1 + 0xb5c);
  dVar12 = dVar12 / 3.240779289444365e-14;
  dVar6 = (double)fVar1 / 3.240779289444365e-14;
  if (*(float *)(param_1 + 0xb60) < fVar1 * 0.75) {
    dVar14 = (*(double *)(PTR_DAT_14075eba8 + 0x17a8) * 3.141592653589793) /
             (double)*(float *)(param_1 + 0xb6c);
    if (dVar14 < 0.0) {
      FUN_14014eb10(dVar14);
      dVar14 = extraout_XMM0_Qa_01;
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar14;
      auVar13 = sqrtpd(ZEXT816(0x3d223e7485e5a205),auVar4);
      dVar14 = auVar13._0_8_;
    }
    auVar11._0_8_ = (double)(fVar1 / *(float *)(param_1 + 0xc08));
    auVar11._8_8_ = 0;
    dVar14 = dVar14 * 2.5 + auVar11._0_8_;
    dVar8 = ((dVar6 * 0.5 * dVar12 * dVar12 + dVar8) * 4.0) / dVar6 + dVar14 * dVar14;
    if (dVar8 < 0.0) {
      FUN_14014eb10(dVar8);
      dVar8 = extraout_XMM0_Qa_02;
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar8;
      auVar13 = sqrtpd(auVar11,auVar5);
      dVar8 = auVar13._0_8_;
    }
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x80000;
    dVar7 = ((dVar8 - dVar14) / (dVar6 + dVar6)) * dVar6;
    dVar8 = dVar7;
  }
  else {
    dVar14 = (*(double *)(PTR_DAT_14075eba8 + 0x17a8) * 0.2617993877991494) /
             (double)*(float *)(param_1 + 0xb6c);
    dVar7 = (double)*(float *)(param_1 + 0xb60) / 3.240779289444365e-14;
    if (dVar14 < 0.0) {
      FUN_14014eb10(dVar14);
      auVar15._8_4_ = (int)extraout_XMM0_Qb;
      auVar15._0_8_ = extraout_XMM0_Qa;
      auVar15._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar14;
      auVar15 = sqrtpd(ZEXT816(0x3d223e7485e5a205),auVar2);
    }
    dVar14 = auVar15._0_8_ * 2.5 + (double)(fVar1 / *(float *)(param_1 + 0xc08));
    auVar9._8_4_ = auVar15._8_4_;
    auVar9._0_8_ = dVar14;
    auVar9._12_4_ = auVar15._12_4_;
    auVar10._8_8_ = auVar9._8_8_;
    auVar10._0_8_ = dVar14 * dVar14;
    dVar8 = dVar7 * 0.5 * dVar12 * dVar12 + dVar8;
    dVar8 = ((dVar8 + dVar8) * (dVar7 + dVar6)) / (dVar7 * dVar6) + auVar10._0_8_;
    if (dVar8 < 0.0) {
      FUN_14014eb10(dVar8);
      dVar8 = extraout_XMM0_Qa_00;
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = dVar8;
      auVar13 = sqrtpd(auVar10,auVar3);
      dVar8 = auVar13._0_8_;
    }
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffffff7ffff;
    dVar8 = (dVar8 - dVar14) / (dVar7 + dVar6);
    dVar7 = dVar8 * dVar7;
    dVar8 = dVar8 * dVar6;
  }
  dVar12 = (dVar7 - dVar12 / dVar6) + *(double *)(param_1 + 0xecc);
  *(double *)(param_1 + 0xed4) = dVar12;
  *(double *)(param_1 + 0xedc) = dVar12 + dVar14;
  *(double *)(param_1 + 0xee4) = dVar8 + dVar12 + dVar14;
  return *(double *)(param_1 + 0xecc) < dVar12;
}



/* 1405209a0  FUN_1405209a0  size=216 */

/* [analysis] engine; 216 bytes, 35 instrs, 1 branches; callers: 5, callees: 0 */

void FUN_1405209a0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffa9ff000800;
  *(undefined8 *)(param_1 + 0xb2c) = 0;
  *(undefined8 *)(param_1 + 0xb24) = 0;
  *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
  *(float *)(param_1 + 0xc04) = *(float *)(param_1 + 0xb64) * 0.0;
  *(float *)(param_1 + 0xc00) = *(float *)(param_1 + 0xb60) * 0.0;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  if ((*(ulonglong *)(param_1 + 0xb8) & 0x100000000) == 0) {
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x100000000;
    return;
  }
  *(undefined8 *)(param_1 + 0xaac) = 0;
  *(undefined8 *)(param_1 + 0xaa4) = 0;
  *(undefined8 *)(param_1 + 0xa9c) = 0;
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffeffffffff;
  return;
}



/* 140520a80  FUN_140520a80  size=492 */

/* [analysis] engine; 492 bytes, 97 instrs, 8 branches; callers: 0, callees: 5 */

void FUN_140520a80(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  double dVar3;
  undefined1 local_38 [16];
  double local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  dVar3 = *(double *)(param_1 + 0x2b70) + *(double *)(param_1 + 0xeec);
  *(double *)(param_1 + 0xeec) = dVar3;
  if (*(double *)(param_1 + 0xef4) <= dVar3) {
    uVar2 = *(ulonglong *)(param_1 + 0xb8);
    puVar1 = (ulonglong *)(param_1 + 0xa9c);
    if ((uVar2 >> 9 & 1) == 0) {
      uVar2 = uVar2 | 0x200;
      *puVar1 = *(ulonglong *)(param_1 + 0xab4);
      *(undefined8 *)(param_1 + 0xaa4) = *(undefined8 *)(param_1 + 0xabc);
      *(ulonglong *)(param_1 + 0xb8) = uVar2;
      *(undefined8 *)(param_1 + 0xaac) = *(undefined8 *)(param_1 + 0xac4);
    }
    if (50.0 <= ABS(*(double *)(PTR_DAT_14075eba8 + 0x1780))) {
      *(undefined8 *)(param_1 + 0xaac) = 0;
      *(undefined8 *)(param_1 + 0xaa4) = 0;
      *puVar1 = 0;
      *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x400;
      *(undefined4 *)(param_1 + 0xa4c) = *(undefined4 *)(param_1 + 0xdfc);
      *(undefined4 *)(param_1 + 0xa50) = *(undefined4 *)(param_1 + 0xe00);
      *(undefined4 *)(param_1 + 0xa54) = *(undefined4 *)(param_1 + 0xe04);
      *(undefined4 *)(param_1 + 0xa58) = *(undefined4 *)(param_1 + 0xe08);
      *(undefined4 *)(param_1 + 0xa5c) = *(undefined4 *)(param_1 + 0xe0c);
      *(undefined4 *)(param_1 + 0xa60) = *(undefined4 *)(param_1 + 0xe10);
      *(undefined4 *)(param_1 + 0xa64) = *(undefined4 *)(param_1 + 0xe14);
      *(undefined4 *)(param_1 + 0xa68) = *(undefined4 *)(param_1 + 0xe18);
      FUN_140520c80();
      return;
    }
    if (dVar3 < *(double *)(param_1 + 0xf04)) {
      if ((*(double *)(param_1 + 0xefc) <= dVar3) && ((uVar2 >> 10 & 1) == 0)) {
        *puVar1 = *(ulonglong *)(param_1 + 0xab4) ^ 0x8000000000000000;
        *(undefined4 *)(param_1 + 0xaa4) = *(undefined4 *)(param_1 + 0xabc);
        *(uint *)(param_1 + 0xaa8) = *(uint *)(param_1 + 0xac0) ^ 0x80000000;
        *(undefined4 *)(param_1 + 0xaac) = *(undefined4 *)(param_1 + 0xac4);
        *(uint *)(param_1 + 0xab0) = *(uint *)(param_1 + 0xac8) ^ 0x80000000;
        *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x400;
      }
    }
    else {
      local_28 = (double)*(float *)(param_1 + 0xb6c);
      local_38._8_4_ = SUB84(local_28,0);
      local_38._0_8_ = local_28;
      local_38._12_4_ = (int)((ulonglong)local_28 >> 0x20);
      FUN_1405211e0(SUB84(local_28,0),&local_20,param_1 + 0xdfc,local_38);
      *(undefined4 *)puVar1 = local_20;
      *(undefined4 *)(param_1 + 0xaa0) = uStack_1c;
      *(undefined4 *)(param_1 + 0xaa4) = uStack_18;
      *(undefined4 *)(param_1 + 0xaa8) = uStack_14;
      *(undefined8 *)(param_1 + 0xaac) = local_10;
      dVar3 = (double)FUN_140065200(param_1 + 0xa4c,param_1 + 0xdfc);
      if (0.08726646259971647 < dVar3) {
        *(undefined8 *)(param_1 + 0xaac) = 0;
        *(undefined8 *)(param_1 + 0xaa4) = 0;
        *puVar1 = 0;
        FUN_140520e00(param_1,SUB84(dVar3,0),0x3f800000);
        FUN_14052a5f0(param_1);
        return;
      }
      if (dVar3 < 0.0017453292519943296) {
        FUN_140520c80(param_1);
        return;
      }
    }
  }
  return;
}



/* 140520c80  FUN_140520c80  size=368 */

/* [analysis] engine; 368 bytes, 76 instrs, 12 branches; callers: 5, callees: 3 */

void FUN_140520c80(longlong param_1)

{
  ulonglong uVar1;
  undefined *puVar2;
  char cVar3;
  double *pdVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0xb8);
  uVar5 = uVar1;
  if ((uVar1 >> 0xc & 1) != 0) {
    uVar5 = uVar1 & 0xffffffffffffefff | 0x2000;
    *(ulonglong *)(param_1 + 0xb8) = uVar5;
    if ((uVar1 >> 0xf & 1) == 0) {
      *(undefined4 *)(param_1 + 0xbfc) = *(undefined4 *)(param_1 + 0xb5c);
    }
    else {
      *(undefined4 *)(param_1 + 0xc00) = *(undefined4 *)(param_1 + 0xb60);
    }
  }
  puVar2 = PTR_DAT_14075eba8;
  if ((uVar5 & 1) != 0) {
    if ((uVar5 >> 0x10 & 1) == 0) {
      if ((uVar5 >> 0x18 & 1) != 0) {
        *(ulonglong *)(param_1 + 0xb8) = uVar5 & 0xfffffffffeffffff | 0xe000000;
        if ((((*(int *)puVar2 == 2) && (DAT_1407e9988 == param_1)) && (DAT_1419d5ae0 == 2)) &&
           ((*(char *)(param_1 + 0xf75) < '\x01' ||
            (*(int *)(((ulonglong)*(byte *)(param_1 + 0xf76) + 0x42) * 0x3c + param_1) != 1)))) {
          *(ulonglong *)(param_1 + 0xb8) = uVar5 & 0xfffffffffeffffff | 0x800e000000;
          pdVar4 = (double *)&DAT_1419d4578;
          if (DAT_1419d4570 != (double *)0x0) {
            pdVar4 = DAT_1419d4570;
          }
          FUN_14051af60(param_1,*pdVar4 * 0.75);
          pdVar4 = (double *)&DAT_1419d4578;
          if (DAT_1419d4570 != (double *)0x0) {
            pdVar4 = DAT_1419d4570;
          }
          *(double *)(param_1 + 0xecc) = *(double *)(param_1 + 0xecc) + *pdVar4;
        }
      }
    }
    else {
      *(ulonglong *)(param_1 + 0xb8) = uVar5 & 0xfffffffffffeffff | 0x100000;
      cVar3 = FUN_140530500(param_1 + 0x690);
      if (cVar3 != '\0') {
        FUN_1405206c0(param_1);
        *(undefined4 *)(param_1 + 0xbfc) = *(undefined4 *)(param_1 + 0xb5c);
        return;
      }
    }
  }
  return;
}



/* 140520e00  FUN_140520e00  size=748 */

/* [analysis] engine; 748 bytes, 162 instrs, 7 branches; callers: 5, callees: 1 */

void FUN_140520e00(longlong param_1,double param_2,float param_3)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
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
  float fVar15;
  
  fVar15 = *(float *)(param_1 + 0xb6c);
  dVar10 = (param_2 * *(double *)(PTR_DAT_14075eba8 + 0x17a8)) / (double)fVar15;
  if (dVar10 < 0.0) {
    dVar10 = (double)FUN_14014eb10(SUB84(dVar10,0));
  }
  else {
    dVar10 = SQRT(dVar10);
  }
  dVar8 = *(double *)(param_1 + 0xe0c);
  dVar9 = *(double *)(param_1 + 0xe14);
  *(undefined8 *)(param_1 + 0xeec) = 0;
  *(double *)(param_1 + 0xef4) = (double)param_3;
  dVar5 = (double)param_3 + dVar10;
  *(double *)(param_1 + 0xefc) = dVar5;
  dVar1 = SUB168(*(undefined1 (*) [16])(param_1 + 0xdfc),0);
  dVar7 = *(double *)(param_1 + 0xa4c) - dVar1;
  dVar2 = SUB168(*(undefined1 (*) [16])(param_1 + 0xdfc),8);
  dVar14 = *(double *)(param_1 + 0xa54) - dVar2;
  *(double *)(param_1 + 0xf04) = dVar5 + dVar10;
  dVar12 = *(double *)(param_1 + 0xa5c) - dVar8;
  dVar13 = *(double *)(param_1 + 0xa64) - dVar9;
  dVar6 = (dVar7 * dVar2 + dVar14 * -dVar1 + dVar12 * dVar9) - dVar13 * dVar8;
  dVar5 = (dVar7 * dVar8 + dVar12 * -dVar1 + dVar13 * dVar2) - dVar14 * dVar9;
  dVar11 = (dVar7 * dVar9 + dVar13 * -dVar1 + dVar14 * dVar8) - dVar12 * dVar2;
  dVar10 = dVar5 * dVar5 + dVar6 * dVar6 + dVar11 * dVar11;
  if (0.0 < dVar10) {
    if (dVar10 < 0.0) {
      dVar10 = (double)FUN_14014eb10(SUB84(dVar10,0));
    }
    else {
      dVar10 = SQRT(dVar10);
    }
    dVar10 = 1.0 / dVar10;
    dVar6 = dVar10 * dVar6;
    dVar5 = dVar10 * dVar5;
    dVar11 = dVar10 * dVar11;
  }
  auVar4._8_4_ = SUB84(dVar5,0);
  auVar4._0_8_ = dVar6;
  auVar4._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xab4) = auVar4;
  *(double *)(param_1 + 0xac4) = dVar11;
  if (1.0 < ((dVar7 * -dVar1 - dVar14 * dVar2) - dVar12 * dVar8) - dVar13 * dVar9) {
    fVar15 = -fVar15;
  }
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffffffff9ff;
  dVar10 = (double)fVar15;
  *(undefined8 *)(param_1 + 0xaac) = 0;
  *(undefined8 *)(param_1 + 0xaa4) = 0;
  *(undefined8 *)(param_1 + 0xa9c) = 0;
  *(undefined8 *)(param_1 + 0xcfc) = 0;
  *(undefined8 *)(param_1 + 0xcf4) = 0;
  *(undefined8 *)(param_1 + 0xcec) = 0;
  auVar3._8_4_ = SUB84(dVar5 * dVar10,0);
  auVar3._0_8_ = dVar6 * dVar10;
  auVar3._12_4_ = (int)((ulonglong)(dVar5 * dVar10) >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xab4) = auVar3;
  *(double *)(param_1 + 0xac4) = dVar10 * *(double *)(param_1 + 0xac4);
  return;
}



/* 140521100  FUN_140521100  size=60 */

/* [analysis] engine; 60 bytes, 15 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140521100(longlong param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_140065200(param_1 + 0xa4c,param_1 + 0xdfc);
  FUN_140520e00(param_1,uVar1,param_2);
  return;
}



/* 1405211b0  FUN_1405211b0  size=42 */

/* [analysis] engine; 42 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1405211b0(undefined8 param_1,undefined8 param_2)

{
  FUN_1405211e0();
  return param_2;
}



/* 1405211e0  FUN_1405211e0  size=796 */

/* [analysis] engine; 796 bytes, 181 instrs, 8 branches; callers: 5, callees: 3 */

double * FUN_1405211e0(longlong param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  undefined *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double local_b8;
  double local_b0;
  double local_a8;
  
  dVar6 = (double)FUN_140065200(param_1 + 0xa4c,param_3);
  dVar1 = param_3[2];
  dVar2 = param_3[3];
  dVar7 = *param_3;
  dVar13 = param_3[1];
  auVar11 = *(undefined1 (*) [16])(param_1 + 0xa4c);
  dVar9 = auVar11._0_8_ - dVar7;
  dVar14 = *(double *)(param_1 + 0xa5c) - dVar1;
  dVar4 = auVar11._8_8_ - dVar13;
  dVar12 = *(double *)(param_1 + 0xa64) - dVar2;
  auVar10._8_4_ = auVar11._8_4_;
  auVar10._0_8_ = dVar9;
  auVar10._12_4_ = auVar11._12_4_;
  auVar11._8_8_ = auVar10._8_8_;
  auVar11._0_8_ = (dVar9 * dVar13 + dVar4 * -dVar7 + dVar14 * dVar2) - dVar12 * dVar1;
  local_b0 = (dVar9 * dVar1 + dVar14 * -dVar7 + dVar12 * dVar13) - dVar4 * dVar2;
  local_a8 = (dVar9 * dVar2 + dVar12 * -dVar7 + dVar4 * dVar1) - dVar14 * dVar13;
  local_b8 = auVar11._0_8_;
  FUN_14003bdc0(param_2,&local_b8);
  puVar5 = PTR_DAT_14075eba8;
  dVar6 = dVar6 / 0.17453292519943295;
  dVar8 = 0.0;
  if ((0.0 <= dVar6) && (dVar8 = 1.0, dVar6 <= 1.0)) {
    dVar8 = dVar6;
  }
  if (dVar8 < 0.0) {
    dVar6 = (double)FUN_14014eb10(dVar8);
  }
  else {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = dVar8;
    auVar11 = sqrtpd(auVar11,auVar3);
    dVar6 = auVar11._0_8_;
  }
  dVar6 = dVar6 / ABS(*(double *)(puVar5 + 0x1780));
  if (1.0 < ((dVar9 * -dVar7 - dVar4 * dVar13) - dVar14 * dVar1) - dVar12 * dVar2) {
    dVar6 = -dVar6;
  }
  dVar12 = *param_2;
  dVar9 = param_2[1];
  dVar4 = param_2[2];
  *param_2 = dVar6 * dVar12;
  param_2[1] = dVar6 * dVar9;
  param_2[2] = dVar6 * dVar4;
  dVar7 = -1.5 / *(double *)(puVar5 + 0x1780);
  dVar8 = *param_4;
  dVar1 = *(double *)(param_1 + 0xa74);
  dVar2 = *(double *)(param_1 + 0xa7c);
  dVar13 = dVar8 * dVar6 * dVar12 + dVar7 * *(double *)(param_1 + 0xa6c);
  dVar12 = -dVar8;
  if ((-dVar8 <= dVar13) && (dVar12 = dVar8, dVar13 <= dVar8)) {
    dVar12 = dVar13;
  }
  *param_2 = dVar12;
  dVar12 = param_4[1];
  dVar9 = dVar12 * dVar6 * dVar9 + dVar7 * dVar1;
  dVar8 = -dVar12;
  if ((-dVar12 <= dVar9) && (dVar8 = dVar12, dVar9 <= dVar12)) {
    dVar8 = dVar9;
  }
  param_2[1] = dVar8;
  dVar12 = param_4[2];
  dVar9 = dVar12 * dVar6 * dVar4 + dVar7 * dVar2;
  if (-dVar12 <= dVar9) {
    if (dVar9 <= dVar12) {
      dVar12 = dVar9;
    }
    param_2[2] = dVar12;
  }
  else {
    param_2[2] = -dVar12;
  }
  return param_2;
}



/* 140521510  FUN_140521510  size=3151 */

/* [analysis] engine; 3151 bytes, 673 instrs, 48 branches; callers: 1, callees: 6 */

void FUN_140521510(longlong param_1)

{
  double dVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  undefined8 uVar7;
  bool bVar8;
  char cVar9;
  double *pdVar10;
  ulonglong uVar11;
  double *pdVar12;
  undefined8 *puVar13;
  longlong lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  double local_198;
  double dStack_190;
  double local_188;
  double local_180;
  double dStack_178;
  double local_170;
  double local_158;
  undefined1 local_150 [40];
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  undefined1 local_d8 [192];
  
  dVar16 = 0.0;
  dVar20 = 0.0;
  dVar17 = 0.0;
  local_158 = 0.0;
  local_180 = 0.0;
  dStack_178 = 0.0;
  cVar9 = FUN_140530500(param_1 + 0x690);
  if (((cVar9 == '\0') || (*(double *)(param_1 + 0x918) != 0.0)) &&
     ((cVar9 = FUN_140530500(param_1 + 0x3fc), cVar9 == '\0' ||
      (*(double *)(param_1 + 0x684) != 0.0)))) {
    uVar2 = *(ulonglong *)(param_1 + 0xb8);
    if ((uVar2 & 1) == 0) {
      if ((uVar2 & 2) == 0) {
        FUN_140522e60(param_1);
        if (*(double *)(param_1 + 0xdd4) * *(double *)(param_1 + 0xdd4) +
            *(double *)(param_1 + 0xdcc) * *(double *)(param_1 + 0xdcc) +
            *(double *)(param_1 + 0xddc) * *(double *)(param_1 + 0xddc) <= 1.0502650402891523e-33)
        goto LAB_140521887;
        pdVar10 = (double *)FUN_14003bdc0(local_d8);
        uVar2 = *(ulonglong *)(param_1 + 0xb8);
        dVar15 = pdVar10[1];
        *(double *)(param_1 + 0xf0c) = *pdVar10;
        *(double *)(param_1 + 0xf14) = dVar15;
        *(double *)(param_1 + 0xf1c) = pdVar10[2];
        if ((((uVar2 & 0xff0000) == 0) && ((uVar2 & 0xff000000) == 0)) && ((uVar2 & 0xf000) == 0)) {
          bVar8 = false;
          uVar11 = 0;
        }
        else {
          bVar8 = true;
          uVar11 = uVar2 & 0xff000000;
        }
        if ((((*(uint *)(param_1 + 0xac) >> 0xf & 1) != 0) ||
            ((*(uint *)(param_1 + 0xac) >> 0xe & 1) != 0)) ||
           ((uVar11 != 0 || (lVar14 = param_1 + 0x60c, (uVar2 & 0xff0000) != 0)))) {
          lVar14 = param_1 + 0x8a0;
        }
        pdVar12 = (double *)FUN_14003bdc0(local_150,lVar14);
        local_188 = pdVar12[2];
        local_198 = *pdVar12;
        dStack_190 = pdVar12[1];
        if ((uVar2 & 4) == 0) {
          if ((uVar2 & 8) == 0) {
            if ((uVar2 & 0x10) == 0) {
              if ((uVar2 & 0x20) == 0) {
                if ((uVar2 & 0x40) == 0) {
                  if ((char)uVar2 < '\0') {
                    dVar20 = pdVar10[2];
                    dVar15 = *pdVar10;
                    dVar19 = pdVar10[1];
                    local_180 = local_188 * dVar19 - dStack_190 * dVar20;
                    dStack_178 = local_198 * dVar20 - local_188 * dVar15;
                    local_170 = dStack_190 * dVar15 - local_198 * dVar19;
                    pdVar10 = (double *)FUN_14003bdc0(local_150,&local_180);
                    dVar16 = pdVar10[2];
                    local_118 = *pdVar10;
                    dVar17 = pdVar10[1];
                    local_120 = dVar15;
                    local_108 = dVar19;
                    local_128 = dVar19 * dVar16 - dVar20 * dVar17;
                    local_110 = dVar20 * local_118 - dVar15 * dVar16;
                    local_f8 = dVar15 * dVar17 - dVar19 * local_118;
                    local_158 = dVar16;
                  }
                  else {
                    local_118 = 0.0;
                    local_120 = local_180;
                    local_108 = dStack_178;
                    local_128 = local_198;
                    local_110 = dStack_190;
                    local_f8 = local_188;
                  }
                }
                else {
                  dVar15 = *(double *)(param_1 + 0xf14);
                  dVar19 = *(double *)(param_1 + 0xf0c);
                  dVar1 = *(double *)(param_1 + 0xf1c);
                  dVar20 = -dVar1;
                  local_180 = -dVar15 * local_188 - -dVar1 * dStack_190;
                  dStack_178 = -dVar1 * local_198 - -dVar19 * local_188;
                  local_170 = -dVar19 * dStack_190 - -dVar15 * local_198;
                  pdVar10 = (double *)FUN_14003bdc0(local_150,&local_180);
                  dVar16 = pdVar10[2];
                  local_118 = *pdVar10;
                  dVar17 = pdVar10[1];
                  local_198 = -dVar15 * dVar16 - -dVar1 * dVar17;
                  dStack_190 = 0.0;
                  local_120 = -dVar19;
                  local_108 = -dVar15;
                  local_128 = local_198;
                  local_110 = -dVar1 * local_118 - -dVar19 * dVar16;
                  local_f8 = -dVar19 * dVar17 - -dVar15 * local_118;
                  local_158 = dVar16;
                }
              }
              else {
                dVar15 = *(double *)(param_1 + 0xf14);
                dVar16 = *(double *)(param_1 + 0xf0c);
                dVar19 = *(double *)(param_1 + 0xf1c);
                dVar20 = -dStack_190;
                dStack_190 = 0.0;
                local_180 = -dVar19 * dVar20 - -dVar15 * -local_188;
                dStack_178 = -dVar16 * -local_188 - -dVar19 * -local_198;
                local_170 = -dVar15 * -local_198 - -dVar16 * dVar20;
                local_198 = -dVar16;
                pdVar10 = (double *)FUN_14003bdc0(local_150,&local_180);
                dVar17 = pdVar10[2];
                local_108 = -pdVar10[1];
                dVar1 = *pdVar10;
                dVar20 = -dVar17;
                local_118 = -dVar15 * -dVar17 - -dVar19 * local_108;
                dVar17 = -dVar19 * -dVar1 - -dVar16 * -dVar17;
                dVar16 = -dVar16 * local_108 - -dVar15 * -dVar1;
                local_120 = -dVar1;
                local_128 = local_198;
                local_110 = -dVar15;
                local_f8 = -dVar19;
                local_158 = dVar16;
              }
            }
            else {
              dVar1 = *pdVar10;
              dVar6 = pdVar10[1];
              dVar15 = pdVar10[2];
              dVar16 = dVar6 * local_188;
              dVar17 = dVar15 * local_198;
              dVar20 = dVar1 * local_188;
              local_188 = dVar6 * local_198 - dVar1 * dStack_190;
              local_198 = dVar15 * dStack_190 - dVar16;
              dStack_190 = dVar20 - dVar17;
              pdVar10 = (double *)FUN_14003bdc0(local_150,&local_198);
              dVar16 = pdVar10[2];
              local_108 = -pdVar10[1];
              dVar19 = *pdVar10;
              dVar20 = -dVar16;
              local_118 = dVar6 * -dVar16 - dVar15 * local_108;
              dVar17 = dVar15 * -dVar19 - dVar1 * -dVar16;
              dVar16 = dVar1 * local_108 - dVar6 * -dVar19;
              local_120 = -dVar19;
              local_128 = dVar1;
              local_110 = dVar6;
              local_f8 = dVar15;
              local_158 = dVar16;
            }
          }
          else {
            dVar16 = pdVar10[2];
            local_118 = *pdVar10;
            dVar17 = pdVar10[1];
            if (bVar8) {
              dVar20 = *(double *)(param_1 + 0xa2c);
              local_108 = *(double *)(param_1 + 0xa24);
              local_120 = *(double *)(param_1 + 0xa1c);
            }
            else {
              dVar20 = dStack_190 * local_118 - local_198 * dVar17;
              local_108 = local_198 * dVar16 - local_188 * local_118;
              local_120 = local_188 * dVar17 - dStack_190 * dVar16;
            }
            local_128 = local_108 * dVar16 - dVar20 * dVar17;
            local_110 = dVar20 * local_118 - local_120 * dVar16;
            local_f8 = local_120 * dVar17 - local_108 * local_118;
            local_158 = dVar16;
            if (bVar8) {
              dVar20 = local_110 * local_118 - local_128 * dVar17;
              local_120 = local_f8 * dVar17 - local_110 * dVar16;
              local_108 = local_128 * dVar16 - local_f8 * local_118;
            }
          }
        }
        else {
          dVar15 = *(double *)(param_1 + 0xf1c);
          dVar19 = *(double *)(param_1 + 0xf14);
          local_118 = -*(double *)(param_1 + 0xf0c);
          if (bVar8) {
            dVar20 = *(double *)(param_1 + 0xa2c);
            local_108 = *(double *)(param_1 + 0xa24);
            local_120 = *(double *)(param_1 + 0xa1c);
          }
          else {
            dVar20 = local_198 * -dVar19 - local_118 * dStack_190;
            local_120 = -dVar15 * dStack_190 - local_188 * -dVar19;
            local_108 = (double)CONCAT44((int)((ulonglong)local_118 >> 0x20),
                                         SUB84(*(double *)(param_1 + 0xf0c),0)) * local_188 -
                        -dVar15 * local_198;
          }
          local_128 = local_108 * -dVar15 - dVar20 * -dVar19;
          local_110 = dVar20 * local_118 - local_120 * -dVar15;
          local_f8 = local_120 * -dVar19 - local_108 * local_118;
          dVar16 = -dVar15;
          dVar17 = -dVar19;
          local_158 = -dVar15;
          if (bVar8) {
            dVar20 = local_118 * local_110 - local_128 * -dVar19;
            local_120 = local_f8 * -dVar19 - local_110 * -dVar15;
            local_108 = local_128 * -dVar15 - local_118 * local_f8;
            dVar16 = -dVar15;
            dVar17 = -dVar19;
          }
        }
      }
      else {
        lVar14 = param_1 + 0x378;
        if ((*(uint *)(param_1 + 0xac) & 0x1000) == 0) {
          lVar14 = param_1 + 0x60c;
        }
        pdVar10 = (double *)FUN_14003bdc0(&local_180,lVar14);
        dVar16 = pdVar10[1];
        local_108 = -dVar16;
        dVar17 = pdVar10[2];
        dVar20 = -dVar17;
        local_120 = -*pdVar10;
        dVar19 = -*pdVar10;
        local_128 = *(double *)(param_1 + 0xa44) * -dVar16 - *(double *)(param_1 + 0xa3c) * -dVar17;
        local_110 = *(double *)(param_1 + 0xa34) * -dVar17 - *(double *)(param_1 + 0xa44) * dVar19;
        local_f8 = *(double *)(param_1 + 0xa3c) * dVar19 - *(double *)(param_1 + 0xa34) * -dVar16;
        dVar15 = local_110 * local_110 + local_128 * local_128 + local_f8 * local_f8;
        if (0.0 < dVar15) {
          if (dVar15 < 0.0) {
            dVar15 = (double)FUN_14014eb10();
          }
          else {
            auVar18._8_8_ = 0;
            auVar18._0_8_ = dVar15;
            auVar18 = sqrtpd(ZEXT816(0),auVar18);
            dVar15 = auVar18._0_8_;
          }
          dVar15 = 1.0 / dVar15;
          local_f8 = local_f8 * dVar15;
          local_110 = local_110 * dVar15;
          local_128 = dVar15 * local_128;
        }
        local_118 = local_110 * -dVar17 - local_f8 * -dVar16;
        dVar17 = local_f8 * dVar19 - local_128 * -dVar17;
        dVar16 = local_128 * -dVar16 - local_110 * dVar19;
        local_158 = dVar16;
      }
    }
    else {
      if ((((*(uint *)(param_1 + 0xac) & 0x8000) == 0) && ((uVar2 & 0xff000000) == 0)) ||
         (lVar14 = param_1 + 0xd94, (uVar2 >> 0x1f & 1) != 0)) {
        lVar14 = param_1 + 0x8a0;
      }
      pdVar10 = (double *)FUN_14003bdc0(&local_180,lVar14);
      local_118 = -*pdVar10;
      dVar15 = pdVar10[2];
      dVar16 = -dVar15;
      dVar20 = -pdVar10[1];
      local_128 = *(double *)(param_1 + 0xa24) * -dVar15 - *(double *)(param_1 + 0xa2c) * dVar20;
      dVar17 = -pdVar10[1];
      local_f8 = *(double *)(param_1 + 0xa1c) * dVar20 - *(double *)(param_1 + 0xa24) * local_118;
      local_110 = *(double *)(param_1 + 0xa2c) * local_118 - *(double *)(param_1 + 0xa1c) * -dVar15;
      local_120 = local_f8 * dVar20 - local_110 * -dVar15;
      local_108 = local_128 * -dVar15 - local_f8 * local_118;
      dVar20 = local_110 * local_118 - local_128 * dVar20;
      local_158 = -dVar15;
    }
    auVar5._8_4_ = SUB84(dVar17,0);
    auVar5._0_8_ = local_118;
    auVar5._12_4_ = (int)((ulonglong)dVar17 >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0xe1c) = auVar5;
    *(double *)(param_1 + 0xe2c) = local_158;
    local_100 = dVar17;
    local_f0 = dVar20;
    local_e8 = dVar16;
    puVar13 = (undefined8 *)FUN_140052380(local_150,&local_128);
    uVar7 = puVar13[1];
    *(undefined8 *)(param_1 + 0xdfc) = *puVar13;
    *(undefined8 *)(param_1 + 0xe04) = uVar7;
    uVar7 = puVar13[3];
    *(undefined8 *)(param_1 + 0xe0c) = puVar13[2];
    *(undefined8 *)(param_1 + 0xe14) = uVar7;
    dVar20 = -*(double *)(param_1 + 0xdfc);
    *(double *)(param_1 + 0xdfc) = dVar20;
    dVar20 = dVar20 * dVar20 + *(double *)(param_1 + 0xe04) * *(double *)(param_1 + 0xe04) +
             *(double *)(param_1 + 0xe0c) * *(double *)(param_1 + 0xe0c) +
             *(double *)(param_1 + 0xe14) * *(double *)(param_1 + 0xe14);
    if (dVar20 < 0.0) {
      dVar20 = (double)FUN_14014eb10();
    }
    else {
      dVar20 = SQRT(dVar20);
    }
    dVar20 = 1.0 / dVar20;
    dVar16 = dVar20 * *(double *)(param_1 + 0xe04);
    auVar3._8_4_ = SUB84(dVar16,0);
    auVar3._0_8_ = dVar20 * *(double *)(param_1 + 0xdfc);
    auVar3._12_4_ = (int)((ulonglong)dVar16 >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0xdfc) = auVar3;
    dVar16 = dVar20 * *(double *)(param_1 + 0xe14);
    auVar4._8_4_ = SUB84(dVar16,0);
    auVar4._0_8_ = dVar20 * *(double *)(param_1 + 0xe0c);
    auVar4._12_4_ = (int)((ulonglong)dVar16 >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0xe0c) = auVar4;
  }
  else {
LAB_140521887:
    FUN_140520c80(param_1);
  }
  return;
}



/* 140522200  FUN_140522200  size=117 */

/* [analysis] engine; 117 bytes, 25 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140522200(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0xb8);
  uVar2 = uVar1 & 0xfffffffeffffffff;
  *(ulonglong *)(param_1 + 0xb8) = uVar2;
  if ((uVar1 & 0x7ff) == 0) {
    *(ulonglong *)(param_1 + 0xb8) = uVar2 | 0x100000000;
    return;
  }
  uVar3 = FUN_140065200(param_1 + 0xa4c,param_1 + 0xdfc);
  FUN_140520e00(param_1,uVar3,(float)*(double *)(param_1 + 0xef4));
  return;
}



/* 140522300  FUN_140522300  size=1394 */

/* [analysis] engine; 1394 bytes, 287 instrs, 42 branches; callers: 1, callees: 4 */

void FUN_140522300(longlong param_1)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined1 in_XMM4 [16];
  undefined1 unaff_XMM7 [16];
  undefined1 unaff_XMM9 [16];
  undefined1 auVar18 [16];
  double local_a8;
  double local_a0;
  double local_98;
  undefined1 local_90 [72];
  
  dVar12 = *(double *)(param_1 + 0x2b68) + *(double *)(param_1 + 0xeb4);
  *(double *)(param_1 + 0xeb4) = dVar12;
  if (dVar12 < *(double *)(param_1 + 0xebc)) {
    return;
  }
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  uVar1 = *(ulonglong *)(param_1 + 0xb8);
  if ((uVar1 >> 0xd & 1) == 0) {
    if ((uVar1 >> 0xe & 1) == 0) {
      return;
    }
    if (*(double *)(param_1 + 0xc20) != 0.0) {
      return;
    }
    if (*(double *)(param_1 + 0xc28) != 0.0) {
      return;
    }
    if (*(double *)(param_1 + 0xc30) != 0.0) {
      return;
    }
    if (*(float *)(param_1 + 0xb68) == 0.0) {
      dVar10 = 0.0;
      dVar11 = 0.0;
      dVar9 = 0.0;
    }
    else {
      dVar12 = *(double *)(param_1 + 0xdd4);
      dVar10 = *(double *)(param_1 + 0xdcc);
      dVar9 = (double)*(float *)(param_1 + 0xb68);
      dVar11 = *(double *)(param_1 + 0xddc);
      dVar8 = dVar12 * dVar12 + dVar10 * dVar10 + dVar11 * dVar11;
      if (dVar8 < 0.0) {
        dVar8 = (double)FUN_14014eb10();
      }
      else {
        auVar18._8_8_ = 0;
        auVar18._0_8_ = dVar8;
        auVar18 = sqrtpd(ZEXT816(0),auVar18);
        dVar8 = auVar18._0_8_;
      }
      dVar8 = dVar8 / dVar9;
      if (0.0 <= dVar8) {
        unaff_XMM7 = ZEXT816(0x3ff0000000000000);
        if (dVar8 <= 1.0) {
          unaff_XMM7._8_8_ = 0;
          unaff_XMM7._0_8_ = dVar8;
        }
      }
      else {
        unaff_XMM7 = ZEXT816(0);
      }
      local_a8 = dVar12 * *(double *)(param_1 + 0xa0c) + dVar10 * *(double *)(param_1 + 0xa04) +
                 dVar11 * *(double *)(param_1 + 0xa14);
      auVar13._0_8_ = dVar11 * *(double *)(param_1 + 0xa2c);
      auVar13._8_8_ = 0;
      local_a0 = dVar12 * *(double *)(param_1 + 0xa24) + dVar10 * *(double *)(param_1 + 0xa1c) +
                 auVar13._0_8_;
      local_98 = dVar12 * *(double *)(param_1 + 0xa3c) + dVar10 * *(double *)(param_1 + 0xa34) +
                 dVar11 * *(double *)(param_1 + 0xa44);
      pdVar7 = (double *)FUN_14003bdc0(local_90,&local_a8);
      if (unaff_XMM7._0_8_ < 0.0) {
        dVar12 = (double)FUN_14014eb10();
      }
      else {
        auVar18 = sqrtpd(auVar13,unaff_XMM7);
        dVar12 = auVar18._0_8_;
      }
      dVar12 = -dVar12;
      dVar8 = dVar12 * *pdVar7;
      dVar11 = dVar12 * pdVar7[2];
      dVar12 = dVar12 * pdVar7[1];
      dVar10 = -1.0;
      if ((-1.0 <= dVar11) && (dVar10 = 1.0, dVar11 <= 1.0)) {
        dVar10 = dVar11;
      }
      if (-1.0 <= dVar12) {
        dVar11 = 1.0;
        if (dVar12 <= 1.0) {
          dVar11 = dVar12;
        }
      }
      else {
        dVar11 = -1.0;
      }
      dVar12 = -1.0;
      if ((-1.0 <= dVar8) && (dVar12 = 1.0, dVar8 <= 1.0)) {
        dVar12 = dVar8;
      }
      dVar10 = dVar9 * dVar10;
      dVar11 = dVar9 * dVar11;
      dVar9 = dVar9 * dVar12;
    }
    *(double *)(param_1 + 0xc38) = dVar9;
    *(double *)(param_1 + 0xc40) = dVar11;
    *(double *)(param_1 + 0xc48) = dVar10;
    dVar12 = *(double *)(param_1 + 0xdd4) * *(double *)(param_1 + 0xdd4) +
             *(double *)(param_1 + 0xdcc) * *(double *)(param_1 + 0xdcc) +
             *(double *)(param_1 + 0xddc) * *(double *)(param_1 + 0xddc);
    if (dVar12 < 0.0) {
      dVar12 = (double)FUN_14014eb10();
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = dVar12;
      auVar18 = sqrtpd(unaff_XMM7,auVar3);
      dVar12 = auVar18._0_8_;
    }
    auVar14._0_8_ = *(double *)(param_1 + 0xd64) * *(double *)(param_1 + 0xd64);
    auVar14._8_8_ = 0;
    dVar10 = *(double *)(param_1 + 0xd6c) * *(double *)(param_1 + 0xd6c) + auVar14._0_8_ +
             *(double *)(param_1 + 0xd74) * *(double *)(param_1 + 0xd74);
    if (dVar10 < 0.0) {
      dVar10 = (double)FUN_14014eb10();
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar10;
      auVar18 = sqrtpd(auVar14,auVar5);
      dVar10 = auVar18._0_8_;
    }
    uVar1 = *(ulonglong *)(param_1 + 0xb8);
    uVar15 = 0xeb1c432d;
    uVar16 = 0x3f1a36e2;
    if ((uVar1 >> 0x21 & 1) != 0) {
      uVar15 = 0xa0b5ed8d;
      uVar16 = 0x3eb0c6f7;
    }
    if (((uVar1 & 0xff000000) != 0) && ((*(byte *)(param_1 + 0xac) & 2) != 0)) {
      uVar15 = 0xd2f1a9fc;
      uVar16 = 0x3f50624d;
    }
    dVar11 = *(double *)(PTR_DAT_14075eba8 + 0x1780) * 3.240779289444365e-14 *
             (double)CONCAT44(uVar16,uVar15);
    if (dVar11 <= dVar10 * 0.001) {
      dVar11 = dVar10 * 0.001;
    }
    if (dVar11 < dVar12) {
      if (dVar12 < (double)*(float *)(param_1 + 0xb68) * 100.0) {
        return;
      }
      *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xffffffffffff0fff;
      FUN_140522a50(param_1);
      return;
    }
  }
  else {
    dVar12 = *(double *)(param_1 + 0xdcc);
    dVar10 = *(double *)(param_1 + 0xdd4);
    dVar11 = *(double *)(param_1 + 0xddc);
    dVar8 = dVar10 * dVar10 + dVar12 * dVar12 + dVar11 * dVar11;
    if (dVar8 < 0.0) {
      dVar8 = (double)FUN_14014eb10();
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar8;
      auVar18 = sqrtpd(unaff_XMM9,auVar2);
      dVar8 = auVar18._0_8_;
    }
    dVar9 = *(double *)(param_1 + 0xd6c) * *(double *)(param_1 + 0xd6c) +
            *(double *)(param_1 + 0xd64) * *(double *)(param_1 + 0xd64) +
            *(double *)(param_1 + 0xd74) * *(double *)(param_1 + 0xd74);
    if (dVar9 < 0.0) {
      dVar9 = (double)FUN_14014eb10();
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar9;
      auVar18 = sqrtpd(in_XMM4,auVar4);
      dVar9 = auVar18._0_8_;
    }
    if ((uVar1 >> 0xf & 1) == 0) {
      fVar17 = *(float *)(param_1 + 0xbf0);
      fVar17 = (fVar17 * fVar17 * fVar17) /
               (*(float *)(param_1 + 0xc08) * *(float *)(param_1 + 0xc08));
    }
    else {
      fVar17 = *(float *)(param_1 + 0xbf4);
      fVar17 = (fVar17 * fVar17 * fVar17) /
               (*(float *)(param_1 + 0xc0c) * *(float *)(param_1 + 0xc0c));
    }
    dVar6 = (double)fVar17;
    if ((double)fVar17 <= dVar9) {
      dVar6 = dVar9;
    }
    dVar9 = 3.240779289444365e-16;
    if (3.240779289444365e-16 <= dVar6) {
      dVar9 = dVar6;
    }
    if ((dVar9 < dVar8) &&
       (0.866 <= (dVar10 * *(double *)(param_1 + 0xf14) + dVar12 * *(double *)(param_1 + 0xf0c) +
                 dVar11 * *(double *)(param_1 + 0xf1c)) / dVar8)) {
      return;
    }
  }
  FUN_140522880(param_1);
  return;
}



/* 140522880  FUN_140522880  size=393 */

/* [analysis] engine; 393 bytes, 74 instrs, 8 branches; callers: 2, callees: 2 */

void FUN_140522880(longlong param_1)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  
  *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
  *(float *)(param_1 + 0xc04) = *(float *)(param_1 + 0xb64) * 0.0;
  *(float *)(param_1 + 0xc00) = *(float *)(param_1 + 0xb60) * 0.0;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  uVar1 = *(ulonglong *)(param_1 + 0xb8);
  dVar3 = (double)(*(float *)(param_1 + 0xbf4) / *(float *)(param_1 + 0xb60));
  dVar2 = (double)(*(float *)(param_1 + 0xbf0) / *(float *)(param_1 + 0xc08));
  if (dVar3 <= dVar2) {
    dVar3 = dVar2;
  }
  if ((uVar1 >> 0x10 & 1) != 0) {
LAB_140522941:
    *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xffffffffffff0fff;
    if ((uVar1 >> 0x26 & 1) != 0) {
      FUN_14052ac50(dVar2,SUB84(dVar3,0));
      return;
    }
    *(undefined8 *)(param_1 + 0xaac) = 0;
    *(undefined8 *)(param_1 + 0xaa4) = 0;
    *(undefined8 *)(param_1 + 0xa9c) = 0;
    if ((uVar1 & 1) == 0) {
      *(double *)(param_1 + 0xef4) = dVar3;
      *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xffffffbeffff0801 | 1;
      FUN_14052a5f0();
      return;
    }
    *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xffffffffffff0800;
    *(undefined8 *)(param_1 + 0xaac) = 0;
    *(undefined8 *)(param_1 + 0xaa4) = 0;
    *(undefined8 *)(param_1 + 0xa9c) = 0;
    *(undefined8 *)(param_1 + 0xac4) = 0;
    *(undefined8 *)(param_1 + 0xabc) = 0;
    *(undefined8 *)(param_1 + 0xab4) = 0;
    return;
  }
  if ((uVar1 >> 0x18 & 1) == 0) {
    if ((uVar1 & 0x2000) == 0) {
      if ((uVar1 >> 0x21 & 1) == 0) {
        *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xffffffffffff0fff;
        FUN_14052a5f0();
        return;
      }
      return;
    }
  }
  else if (((*(byte *)(param_1 + 0xac) & 2) != 0) || ((uVar1 & 0x2000) == 0)) goto LAB_140522941;
  *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xffffffffffff4800 | 0x4000;
  return;
}



/* 140522a50  FUN_140522a50  size=1020 */

/* [analysis] engine; 1020 bytes, 192 instrs, 25 branches; callers: 14, callees: 7 */

void FUN_140522a50(longlong param_1,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  char cVar7;
  ulonglong uVar8;
  double *pdVar9;
  char *pcVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  double dVar14;
  undefined1 local_68 [96];
  
  *(undefined8 *)(param_1 + 0xeb4) = 0;
  *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
  *(float *)(param_1 + 0xc04) = *(float *)(param_1 + 0xb64) * 0.0;
  *(undefined8 *)(param_1 + 0xebc) = param_2;
  *(float *)(param_1 + 0xc00) = *(float *)(param_1 + 0xb60) * 0.0;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  if ((*(ulonglong *)(param_1 + 0xb8) & 0xf000) != 0) {
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffffffff0fff;
    return;
  }
  cVar7 = FUN_140530500(param_1 + 0x690);
  if (cVar7 == '\0') {
    return;
  }
  pcVar10 = &DAT_1419c0688;
  if (DAT_1419c0680 != (char *)0x0) {
    pcVar10 = DAT_1419c0680;
  }
  uVar8 = *(ulonglong *)(param_1 + 0xb8) & 0xff000000;
  if (*pcVar10 != '\0') {
    if (uVar8 == 0) {
      *(undefined8 *)(param_1 + 0xd94) = *(undefined8 *)(param_1 + 0x8d0);
      *(undefined8 *)(param_1 + 0xd9c) = *(undefined8 *)(param_1 + 0x8d8);
      *(undefined8 *)(param_1 + 0xda4) = *(undefined8 *)(param_1 + 0x8e0);
    }
    else {
      pdVar9 = (double *)FUN_14003bdc0(local_68,param_1 + 0x8a0);
      dVar14 = pdVar9[1];
      dVar11 = pdVar9[2];
      *(double *)(param_1 + 0xd94) = *pdVar9 * 3.240779289444365e-13;
      *(double *)(param_1 + 0xd9c) = dVar14 * 3.240779289444365e-13;
      *(double *)(param_1 + 0xda4) = dVar11 * 3.240779289444365e-13;
    }
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7ff;
    FUN_140522880(param_1);
    return;
  }
  if (uVar8 == 0) {
    if ((*(ulonglong *)(param_1 + 0xb8) & 0xff0000) != 0) {
      dVar14 = *(double *)(param_1 + 0x918) * 0.001;
      goto LAB_140522bf8;
    }
  }
  else {
    dVar14 = *(double *)(param_1 + 0x918);
LAB_140522bf8:
    dVar11 = 0.1;
    if ((0.1 <= dVar14) && (dVar11 = 10.0, dVar14 <= 10.0)) {
      dVar11 = dVar14;
    }
    *(double *)(param_1 + 0xeac) = dVar11 * 3.240779289444365e-14;
  }
  FUN_140522e60(param_1);
  dVar14 = *(double *)(param_1 + 0xdcc);
  dVar11 = *(double *)(param_1 + 0xdd4);
  dVar1 = *(double *)(param_1 + 0xddc);
  dVar2 = *(double *)(param_1 + 0xa34);
  dVar3 = *(double *)(param_1 + 0xa44);
  dVar4 = *(double *)(param_1 + 0xa3c);
  dVar12 = dVar11 * dVar11 + dVar14 * dVar14 + dVar1 * dVar1;
  if (dVar12 < 0.0) {
    dVar12 = (double)FUN_14014eb10();
  }
  else {
    auVar13._8_8_ = 0;
    auVar13._0_8_ = dVar12;
    auVar13 = sqrtpd(ZEXT816(0),auVar13);
    dVar12 = auVar13._0_8_;
  }
  if ((double)(*(float *)(param_1 + 0xb68) * 20.0) < dVar12) {
LAB_140522d10:
    bVar6 = false;
  }
  else {
    if (*(int *)(param_1 + 0x6b0) == 6) {
      dVar12 = *(double *)(param_1 + 0xd6c) * *(double *)(param_1 + 0xd6c) +
               *(double *)(param_1 + 0xd64) * *(double *)(param_1 + 0xd64) +
               *(double *)(param_1 + 0xd74) * *(double *)(param_1 + 0xd74);
      if (dVar12 < 0.0) {
        dVar12 = (double)FUN_14014eb10();
      }
      else {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = dVar12;
        auVar13 = sqrtpd(ZEXT816(0),auVar5);
        dVar12 = auVar13._0_8_;
      }
      if ((double)*(float *)(param_1 + 0xb68) < dVar12 + dVar12) goto LAB_140522d10;
    }
    bVar6 = true;
  }
  if ((0.0 <= dVar11 * dVar4 + dVar14 * dVar2 + dVar1 * dVar3) ||
     (*(float *)(param_1 + 0xb60) < *(float *)(param_1 + 0xb5c) * 0.75)) {
    if (!bVar6) {
      *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffffffff800;
      *(undefined8 *)(param_1 + 0xaac) = 0;
      *(undefined8 *)(param_1 + 0xaa4) = 0;
      *(undefined8 *)(param_1 + 0xa9c) = 0;
      *(undefined8 *)(param_1 + 0xac4) = 0;
      *(undefined8 *)(param_1 + 0xabc) = 0;
      *(undefined8 *)(param_1 + 0xab4) = 0;
      FUN_14052a690(param_1,8);
      *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffffffff7fff | 0x1100;
      return;
    }
  }
  else if (!bVar6) {
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffffffff800;
    *(undefined8 *)(param_1 + 0xaac) = 0;
    *(undefined8 *)(param_1 + 0xaa4) = 0;
    *(undefined8 *)(param_1 + 0xa9c) = 0;
    *(undefined8 *)(param_1 + 0xac4) = 0;
    *(undefined8 *)(param_1 + 0xabc) = 0;
    *(undefined8 *)(param_1 + 0xab4) = 0;
    FUN_14052a690(param_1,4);
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x9100;
    return;
  }
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffffffff4800;
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x4000;
  FUN_14052a5f0(param_1);
  return;
}



/* 140522e60  FUN_140522e60  size=448 */

/* [analysis] engine; 448 bytes, 84 instrs, 10 branches; callers: 3, callees: 1 */

void FUN_140522e60(longlong param_1)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  ulonglong uVar4;
  double dVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_68 [96];
  
  uVar3 = *(uint *)(param_1 + 0xac);
  if (((uVar3 >> 0xf & 1) == 0) &&
     (uVar4 = *(ulonglong *)(param_1 + 0xb8), (uVar4 & 0xff000000) == 0)) {
    if (((uVar3 >> 0xe & 1) == 0) && ((uVar4 & 0xff0000) == 0)) {
      if ((uVar3 >> 0xc & 1) == 0) {
        *(undefined8 *)(param_1 + 0xdcc) = *(undefined8 *)(param_1 + 0x654);
        *(undefined8 *)(param_1 + 0xdd4) = *(undefined8 *)(param_1 + 0x65c);
        *(undefined8 *)(param_1 + 0xddc) = *(undefined8 *)(param_1 + 0x664);
        return;
      }
      *(undefined8 *)(param_1 + 0xdcc) = *(undefined8 *)(param_1 + 0x66c);
      *(undefined8 *)(param_1 + 0xdd4) = *(undefined8 *)(param_1 + 0x674);
      *(undefined8 *)(param_1 + 0xddc) = *(undefined8 *)(param_1 + 0x67c);
      return;
    }
    if ((uVar4 >> 0x10 & 1) == 0) {
      *(undefined8 *)(param_1 + 0xdcc) = *(undefined8 *)(param_1 + 0x8e8);
      *(undefined8 *)(param_1 + 0xdd4) = *(undefined8 *)(param_1 + 0x8f0);
      *(undefined8 *)(param_1 + 0xddc) = *(undefined8 *)(param_1 + 0x8f8);
      return;
    }
    pdVar6 = (double *)FUN_14003bdc0(local_68,param_1 + 0x8a0);
    dVar8 = *(double *)(param_1 + 0x8e8);
    uVar11 = (undefined4)*(undefined8 *)(param_1 + 0x8f8);
    uVar12 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x8f8) >> 0x20);
    uVar9 = (undefined4)*(undefined8 *)(param_1 + 0x8f0);
    uVar10 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x8f0) >> 0x20);
  }
  else {
    pdVar6 = (double *)FUN_14003bdc0(local_68,param_1 + 0x8a0);
    dVar8 = *(double *)(param_1 + 0xd94);
    uVar11 = (undefined4)*(undefined8 *)(param_1 + 0xda4);
    uVar12 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0xda4) >> 0x20);
    uVar9 = (undefined4)*(undefined8 *)(param_1 + 0xd9c);
    uVar10 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0xd9c) >> 0x20);
  }
  dVar1 = pdVar6[1];
  dVar2 = pdVar6[2];
  dVar7 = (double)CONCAT44(uVar10,uVar9) * dVar1 + dVar8 * *pdVar6 +
          (double)CONCAT44(uVar12,uVar11) * dVar2;
  dVar5 = *(double *)(param_1 + 0xeac);
  if (*(double *)(param_1 + 0xeac) <= dVar7) {
    dVar5 = dVar7;
  }
  *(double *)(param_1 + 0xdcc) = -(dVar5 * *pdVar6 - dVar8);
  *(double *)(param_1 + 0xdd4) = -(dVar5 * dVar1 - (double)CONCAT44(uVar10,uVar9));
  *(double *)(param_1 + 0xddc) = -(dVar5 * dVar2 - (double)CONCAT44(uVar12,uVar11));
  return;
}



/* 1405230b0  FUN_1405230b0  size=387 */

/* [analysis] engine; 387 bytes, 90 instrs, 14 branches; callers: 0, callees: 0 */

void FUN_1405230b0(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = 1.0;
  dVar3 = (double)(*(float *)(param_1 + 0xb2c) - *(float *)(param_1 + 0xb0c));
  if (dVar3 <= 0.0) {
    if (0.0 <= dVar3) {
      dVar1 = 0.0;
    }
    else {
      dVar1 = -1.0;
    }
  }
  else {
    dVar1 = 1.0;
  }
  dVar1 = (double)*(float *)(param_1 + 0xb4c) * dVar1 * *(double *)(param_1 + 0x2b68);
  if (ABS(dVar3) <= ABS(dVar1) && ABS(dVar1) != ABS(dVar3)) {
    dVar1 = dVar3;
  }
  *(float *)(param_1 + 0xb0c) = (float)((double)*(float *)(param_1 + 0xb0c) + dVar1);
  dVar3 = (double)(*(float *)(param_1 + 0xb24) - *(float *)(param_1 + 0xb04));
  if (dVar3 <= 0.0) {
    if (0.0 <= dVar3) {
      dVar1 = 0.0;
    }
    else {
      dVar1 = -1.0;
    }
  }
  else {
    dVar1 = 1.0;
  }
  dVar1 = (double)*(float *)(param_1 + 0xb44) * dVar1 * *(double *)(param_1 + 0x2b68);
  if (ABS(dVar3) <= ABS(dVar1) && ABS(dVar1) != ABS(dVar3)) {
    dVar1 = dVar3;
  }
  *(float *)(param_1 + 0xb04) = (float)((double)*(float *)(param_1 + 0xb04) + dVar1);
  dVar3 = (double)(*(float *)(param_1 + 0xb28) - *(float *)(param_1 + 0xb08));
  if (dVar3 <= 0.0) {
    if (0.0 <= dVar3) {
      dVar2 = 0.0;
    }
    else {
      dVar2 = -1.0;
    }
  }
  dVar2 = (double)*(float *)(param_1 + 0xb48) * dVar2 * *(double *)(param_1 + 0x2b68);
  if (ABS(dVar3) <= ABS(dVar2) && ABS(dVar2) != ABS(dVar3)) {
    dVar2 = dVar3;
  }
  *(float *)(param_1 + 0xb08) = (float)((double)*(float *)(param_1 + 0xb08) + dVar2);
  return;
}



/* 140523240  FUN_140523240  size=651 */

/* [analysis] engine; 651 bytes, 149 instrs, 24 branches; callers: 1, callees: 0 */

void FUN_140523240(longlong param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = *(float *)(param_1 + 0xbfc);
  if (fVar2 <= *(float *)(param_1 + 0xb5c) * 0.0001) {
    *(undefined4 *)(param_1 + 0xbfc) = 0;
    fVar2 = 0.0;
  }
  fVar4 = *(float *)(param_1 + 0xc00);
  if (fVar4 <= *(float *)(param_1 + 0xb60) * 0.0001) {
    *(undefined4 *)(param_1 + 0xc00) = 0;
    fVar4 = 0.0;
  }
  fVar5 = *(float *)(param_1 + 0xc04);
  if (fVar5 <= *(float *)(param_1 + 0xb64) * 0.0001) {
    *(undefined4 *)(param_1 + 0xc04) = 0;
    fVar5 = 0.0;
  }
  if (*(float *)(param_1 + 0xc18) <= *(float *)(param_1 + 0xdf8) * 0.0001) {
    *(undefined4 *)(param_1 + 0xc18) = 0;
  }
  fVar3 = 1.0;
  fVar2 = fVar2 - *(float *)(param_1 + 0xbf0);
  if (fVar2 <= 0.0) {
    if (0.0 <= fVar2) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = -1.0;
    }
  }
  else {
    fVar6 = 1.0;
  }
  dVar1 = *(double *)(param_1 + 0x2b70);
  fVar6 = (float)((double)(fVar6 * *(float *)(param_1 + 0xc08)) * dVar1);
  if (ABS(fVar2) < ABS(fVar6)) {
    fVar6 = fVar2;
  }
  fVar4 = fVar4 - *(float *)(param_1 + 0xbf4);
  *(float *)(param_1 + 0xbf0) = *(float *)(param_1 + 0xbf0) + fVar6;
  if (fVar4 <= 0.0) {
    if (0.0 <= fVar4) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = -1.0;
    }
  }
  else {
    fVar2 = 1.0;
  }
  fVar2 = (float)((double)(fVar2 * *(float *)(param_1 + 0xc0c)) * dVar1);
  if (ABS(fVar4) < ABS(fVar2)) {
    fVar2 = fVar4;
  }
  fVar5 = fVar5 - *(float *)(param_1 + 0xbf8);
  *(float *)(param_1 + 0xbf4) = *(float *)(param_1 + 0xbf4) + fVar2;
  if (fVar5 <= 0.0) {
    if (0.0 <= fVar5) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = -1.0;
    }
  }
  else {
    fVar2 = 1.0;
  }
  fVar2 = (float)((double)(fVar2 * *(float *)(param_1 + 0xc10)) * dVar1);
  if ((*(ulonglong *)(param_1 + 0xb8) & 0x800000000) != 0) {
    fVar2 = fVar2 * 0.1;
  }
  if (ABS(fVar5) < ABS(fVar2)) {
    fVar2 = fVar5;
  }
  *(float *)(param_1 + 0xbf8) = *(float *)(param_1 + 0xbf8) + fVar2;
  fVar2 = *(float *)(param_1 + 0xc18) - *(float *)(param_1 + 0xdf4);
  if (fVar2 <= 0.0) {
    if (0.0 <= fVar2) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = -1.0;
    }
  }
  fVar4 = (float)((double)(fVar3 * *(float *)(param_1 + 0xc1c)) * dVar1);
  if (ABS(fVar2) < ABS(fVar4)) {
    fVar4 = fVar2;
  }
  *(float *)(param_1 + 0xdf4) = *(float *)(param_1 + 0xdf4) + fVar4;
  return;
}



/* 1405234e0  FUN_1405234e0  size=121 */

/* [analysis] engine; 121 bytes, 20 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_1405234e0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xbf0) = 0;
  *(undefined4 *)(param_1 + 0xbf8) = 0;
  *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
  *(float *)(param_1 + 0xc04) = *(float *)(param_1 + 0xb64) * 0.0;
  *(float *)(param_1 + 0xc00) = *(float *)(param_1 + 0xb60) * 0.0;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  return;
}



/* 140523560  FUN_140523560  size=77 */

/* [analysis] engine; 77 bytes, 17 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_140523560(longlong param_1,float param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  if ((*(uint *)(param_1 + 0xac) & 0x110000) != 0x110000) {
    dVar3 = (double)*(float *)(param_1 + 0xb6c);
    dVar2 = (double)param_2 * dVar3 + *(double *)(param_1 + 0xcfc);
    dVar1 = -dVar3;
    if ((-dVar3 <= dVar2) && (dVar1 = dVar3, dVar2 <= dVar3)) {
      dVar1 = dVar2;
    }
    *(double *)(param_1 + 0xcfc) = dVar1;
  }
  return;
}



/* 1405235c0  FUN_1405235c0  size=77 */

/* [analysis] engine; 77 bytes, 17 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_1405235c0(longlong param_1,float param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  if ((*(uint *)(param_1 + 0xac) & 0x110000) != 0x110000) {
    dVar3 = (double)*(float *)(param_1 + 0xb6c);
    dVar2 = (double)param_2 * dVar3 + *(double *)(param_1 + 0xcf4);
    dVar1 = -dVar3;
    if ((-dVar3 <= dVar2) && (dVar1 = dVar3, dVar2 <= dVar3)) {
      dVar1 = dVar2;
    }
    *(double *)(param_1 + 0xcf4) = dVar1;
  }
  return;
}



/* 140523620  FUN_140523620  size=77 */

/* [analysis] engine; 77 bytes, 17 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_140523620(longlong param_1,float param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  if ((*(uint *)(param_1 + 0xac) & 0x110000) != 0x110000) {
    dVar3 = (double)*(float *)(param_1 + 0xb6c);
    dVar2 = (double)param_2 * dVar3 + *(double *)(param_1 + 0xcec);
    dVar1 = -dVar3;
    if ((-dVar3 <= dVar2) && (dVar1 = dVar3, dVar2 <= dVar3)) {
      dVar1 = dVar2;
    }
    *(double *)(param_1 + 0xcec) = dVar1;
  }
  return;
}



/* 140523950  FUN_140523950  size=199 */

/* [analysis] engine; 199 bytes, 48 instrs, 7 branches; callers: 0, callees: 0 */

void FUN_140523950(longlong param_1,double *param_2)

{
  char *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = (double)*(float *)(param_1 + 0xb68);
  pcVar1 = &DAT_1419c0688;
  if (DAT_1419c0680 != (char *)0x0) {
    pcVar1 = DAT_1419c0680;
  }
  dVar4 = dVar8 * *param_2 + *(double *)(param_1 + 0xc20);
  dVar6 = dVar8 * param_2[1] + *(double *)(param_1 + 0xc28);
  dVar2 = dVar8 * param_2[2] + *(double *)(param_1 + 0xc30);
  dVar3 = dVar2;
  dVar5 = dVar4;
  dVar7 = dVar6;
  if (*pcVar1 == '\0') {
    if (-dVar8 < dVar2 || -dVar8 == dVar2) {
      dVar3 = dVar8;
      if (dVar2 <= dVar8) {
        dVar3 = dVar2;
      }
    }
    else {
      dVar3 = -dVar8;
    }
    if (-dVar8 < dVar6 || -dVar8 == dVar6) {
      dVar7 = dVar8;
      if (dVar6 <= dVar8) {
        dVar7 = dVar6;
      }
    }
    else {
      dVar7 = -dVar8;
    }
    if (-dVar8 < dVar4 || -dVar8 == dVar4) {
      dVar5 = dVar8;
      if (dVar4 <= dVar8) {
        dVar5 = dVar4;
      }
    }
    else {
      dVar5 = -dVar8;
    }
  }
  *(double *)(param_1 + 0xc20) = dVar5;
  *(double *)(param_1 + 0xc28) = dVar7;
  *(double *)(param_1 + 0xc30) = dVar3;
  return;
}



/* 140523ae0  FUN_140523ae0  size=427 */

/* [analysis] engine; 427 bytes, 95 instrs, 16 branches; callers: 1, callees: 4 */

ulonglong FUN_140523ae0(longlong param_1)

{
  bool bVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  int local_res8 [2];
  
  if ((*(longlong *)(param_1 + 0x116c) != 0) || (uVar3 = FUN_14052b830(), (int)uVar3 == 2)) {
    bVar1 = false;
    iVar7 = 0;
    if (*(char *)(param_1 + 0x116a) != '\0') {
      lVar8 = 0;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x116c) + 4 + lVar8) != -1) {
          bVar1 = true;
          lVar4 = FUN_14052b450((longlong)*(int *)(*(longlong *)(param_1 + 0x116c) + 8 + lVar8) *
                                0x140 + *(longlong *)(param_1 + 0xf44),1);
          if (lVar4 == 0) {
            return 1;
          }
          *(undefined4 *)
           ((longlong)*(int *)(*(longlong *)(param_1 + 0x116c) + 0xc + lVar8) * 0x70 + 0x24 +
           *(longlong *)(lVar4 + 0x78)) = 0;
          lVar4 = *(longlong *)(param_1 + 0x116c);
          local_res8[0] = *(int *)(lVar8 + 4 + lVar4);
          if (DAT_1407e99d8 != (longlong *)0x0) {
            if (local_res8[0] < (int)DAT_1407e99d8[1]) {
              lVar6 = DAT_1407e99d8[3];
LAB_140523bb9:
              plVar5 = (longlong *)FUN_140030f80(local_res8[0],lVar6,local_res8);
              if (plVar5 == (longlong *)0x0) goto LAB_140523c37;
            }
            else {
              plVar5 = DAT_1407e99d8;
              if ((int)DAT_1407e99d8[1] < local_res8[0]) {
                lVar6 = DAT_1407e99d8[4];
                goto LAB_140523bb9;
              }
            }
            lVar6 = *plVar5;
            if (lVar6 != 0) {
              if ((lVar4 == 0) && (iVar2 = FUN_14052b830(lVar6), iVar2 == 1)) {
                return 1;
              }
              *(undefined4 *)(lVar6 + 0x115c) = 0xffffffff;
              *(undefined8 *)(lVar6 + 0x1160) = 0;
              *(undefined1 *)(lVar6 + 0x1168) = 0xff;
              *(undefined4 *)(lVar6 + 0x1158) = 0;
              *(undefined4 *)(*(longlong *)(lVar6 + 0x116c) + 4) = 0xffffffff;
              **(undefined4 **)(lVar6 + 0x116c) = 0;
              *(undefined4 *)(*(longlong *)(param_1 + 0x116c) + 4 + lVar8) = 0xffffffff;
              *(undefined4 *)(lVar8 + *(longlong *)(param_1 + 0x116c)) = 0;
            }
          }
        }
LAB_140523c37:
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0x68;
      } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x116a));
      if (bVar1) {
        seSpacecraftDockingDialog::vfunction5((seSpacecraftDockingDialog *)&DAT_141062e88);
      }
    }
    uVar3 = (ulonglong)(-(uint)bVar1 & 2);
  }
  return uVar3;
}



/* 140523ca0  FUN_140523ca0  size=2238 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140523dbd) */
/* WARNING: Removing unreachable block (ram,0x000140523dcc) */
/* WARNING: Removing unreachable block (ram,0x000140523dd9) */
/* WARNING: Removing unreachable block (ram,0x000140523e91) */
/* WARNING: Removing unreachable block (ram,0x000140523e3c) */
/* WARNING: Removing unreachable block (ram,0x000140523ea8) */
/* WARNING: Removing unreachable block (ram,0x000140523f47) */
/* WARNING: Removing unreachable block (ram,0x000140523ef6) */
/* WARNING: Removing unreachable block (ram,0x000140523f59) */
/* WARNING: Removing unreachable block (ram,0x000140523fa2) */
/* WARNING: Removing unreachable block (ram,0x000140523fa6) */
/* WARNING: Removing unreachable block (ram,0x000140523fc9) */
/* WARNING: Removing unreachable block (ram,0x000140523fcd) */
/* WARNING: Removing unreachable block (ram,0x000140523fe9) */
/* WARNING: Removing unreachable block (ram,0x000140523fec) */
/* WARNING: Removing unreachable block (ram,0x000140524080) */
/* WARNING: Removing unreachable block (ram,0x000140524091) */
/* WARNING: Removing unreachable block (ram,0x000140524095) */
/* WARNING: Removing unreachable block (ram,0x000140524018) */
/* WARNING: Removing unreachable block (ram,0x000140524065) */
/* WARNING: Removing unreachable block (ram,0x000140524076) */
/* WARNING: Removing unreachable block (ram,0x00014052407a) */
/* WARNING: Removing unreachable block (ram,0x00014052409c) */
/* WARNING: Removing unreachable block (ram,0x00014052401d) */
/* WARNING: Removing unreachable block (ram,0x000140524047) */
/* WARNING: Removing unreachable block (ram,0x000140524058) */
/* WARNING: Removing unreachable block (ram,0x00014052405c) */
/* WARNING: Removing unreachable block (ram,0x000140524022) */
/* WARNING: Removing unreachable block (ram,0x00014052402c) */
/* WARNING: Removing unreachable block (ram,0x00014052403d) */
/* WARNING: Removing unreachable block (ram,0x000140524041) */
/* WARNING: Removing unreachable block (ram,0x000140524027) */
/* WARNING: Removing unreachable block (ram,0x0001405240a0) */
/* WARNING: Removing unreachable block (ram,0x0001405240e5) */
/* WARNING: Removing unreachable block (ram,0x0001405240f4) */
/* WARNING: Removing unreachable block (ram,0x0001405240ee) */
/* WARNING: Removing unreachable block (ram,0x0001405240fc) */
/* WARNING: Removing unreachable block (ram,0x00014052410e) */
/* WARNING: Removing unreachable block (ram,0x000140524189) */
/* WARNING: Removing unreachable block (ram,0x00014052418d) */
/* WARNING: Removing unreachable block (ram,0x0001405241a4) */
/* WARNING: Removing unreachable block (ram,0x0001405241a8) */
/* WARNING: Removing unreachable block (ram,0x0001405241bf) */
/* WARNING: Removing unreachable block (ram,0x0001405241c3) */
/* WARNING: Removing unreachable block (ram,0x00014052423a) */
/* WARNING: Removing unreachable block (ram,0x000140524243) */
/* WARNING: Removing unreachable block (ram,0x00014052424d) */
/* WARNING: Removing unreachable block (ram,0x000140524256) */
/* WARNING: Removing unreachable block (ram,0x00014052425f) */
/* WARNING: Removing unreachable block (ram,0x000140524268) */
/* WARNING: Removing unreachable block (ram,0x000140524271) */
/* WARNING: Removing unreachable block (ram,0x00014052427b) */
/* WARNING: Removing unreachable block (ram,0x000140524284) */
/* WARNING: Removing unreachable block (ram,0x000140524292) */
/* WARNING: Removing unreachable block (ram,0x000140524297) */
/* WARNING: Removing unreachable block (ram,0x0001405242a3) */
/* WARNING: Removing unreachable block (ram,0x0001405242ae) */
/* WARNING: Removing unreachable block (ram,0x0001405242bb) */
/* WARNING: Removing unreachable block (ram,0x0001405242c6) */
/* WARNING: Removing unreachable block (ram,0x0001405242d1) */
/* WARNING: Removing unreachable block (ram,0x0001405242dc) */
/* WARNING: Removing unreachable block (ram,0x0001405242e7) */
/* WARNING: Removing unreachable block (ram,0x0001405242f4) */
/* WARNING: Removing unreachable block (ram,0x0001405242ff) */
/* WARNING: Removing unreachable block (ram,0x00014052430f) */
/* WARNING: Removing unreachable block (ram,0x000140524314) */
/* WARNING: Removing unreachable block (ram,0x000140524328) */
/* WARNING: Removing unreachable block (ram,0x000140524331) */
/* WARNING: Removing unreachable block (ram,0x00014052443e) */
/* WARNING: Removing unreachable block (ram,0x000140524491) */
/* WARNING: Removing unreachable block (ram,0x000140524494) */
/* WARNING: Removing unreachable block (ram,0x00014052433e) */
/* WARNING: Removing unreachable block (ram,0x0001405243ad) */
/* WARNING: Removing unreachable block (ram,0x0001405243c5) */
/* WARNING: Removing unreachable block (ram,0x00014052454b) */
/* WARNING: Removing unreachable block (ram,0x0001405243de) */
/* WARNING: Removing unreachable block (ram,0x0001405243e3) */
/* WARNING: Removing unreachable block (ram,0x000140524406) */
/* WARNING: Removing unreachable block (ram,0x00014052441e) */
/* WARNING: Removing unreachable block (ram,0x000140524536) */
/* WARNING: Removing unreachable block (ram,0x000140524437) */
/* WARNING: Removing unreachable block (ram,0x000140524498) */
/* WARNING: Removing unreachable block (ram,0x0001405244ad) */
/* WARNING: Removing unreachable block (ram,0x0001405244b8) */
/* WARNING: Removing unreachable block (ram,0x0001405244bf) */
/* WARNING: Removing unreachable block (ram,0x0001405244ca) */
/* [analysis] engine; 2238 bytes, 498 instrs, 54 branches; api: FUN_14014aa00; callers: 1, callees:
   15 */

ulonglong FUN_140523ca0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined1 auStackY_1c8 [32];
  undefined8 local_170 [7];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_1c8;
  lVar1 = FUN_1401bfbd0(param_2 + 0x1d94,local_170);
  uVar2 = 0;
  if (lVar1 != 0) {
    local_138 = *(undefined8 *)(param_2 + 0x1d94);
    uStack_130 = *(undefined8 *)(param_2 + 0x1d9c);
    local_128 = *(undefined8 *)(param_2 + 0x1da4);
    uStack_120 = *(undefined8 *)(param_2 + 0x1dac);
    local_118 = *(undefined8 *)(param_2 + 0x1db4);
    _uStack_110 = CONCAT44(0xffffffff,(int)*(undefined8 *)(param_2 + 0x1dbc));
    uVar2 = FUN_14045a7a0(DAT_14080b510 + 0x9670,lVar1,local_170[0],&local_138);
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 140524570  FUN_140524570  size=152 */

/* [analysis] engine; 152 bytes, 32 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_140524570(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xf44) != *(longlong *)(param_1 + 0xf4c)) {
    FUN_140065610();
    *(undefined8 *)(param_1 + 0xf4c) = *(undefined8 *)(param_1 + 0xf44);
  }
  if (*(longlong *)(param_1 + 0xf60) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x116c) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0xf60) = 0;
  *(undefined8 *)(param_1 + 0x116c) = 0;
  *(undefined2 *)(param_1 + 0xf5c) = 0;
  *(undefined2 *)(param_1 + 0xf40) = 0;
  *(undefined1 *)(param_1 + 0x116a) = 0;
  if (*(longlong *)(param_1 + 0x1180) != *(longlong *)(param_1 + 0x1188)) {
    *(longlong *)(param_1 + 0x1188) = *(longlong *)(param_1 + 0x1180);
  }
  *(undefined4 *)(param_1 + 0x117c) = 0;
  return;
}



/* 140524610  FUN_140524610  size=858 */

/* [analysis] engine; 858 bytes, 118 instrs, 2 branches; callers: 1, callees: 0 */

void FUN_140524610(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xa8) = 9;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  *(undefined8 *)(param_1 + 0xadc) = 0;
  *(undefined8 *)(param_1 + 0xad4) = 0;
  *(undefined8 *)(param_1 + 0xacc) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0xae4) = *(undefined4 *)(param_1 + 0xa4c);
  *(undefined4 *)(param_1 + 0xae8) = *(undefined4 *)(param_1 + 0xa50);
  *(undefined4 *)(param_1 + 0xaec) = *(undefined4 *)(param_1 + 0xa54);
  *(undefined4 *)(param_1 + 0xaf0) = *(undefined4 *)(param_1 + 0xa58);
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xaf4) = *(undefined4 *)(param_1 + 0xa5c);
  *(undefined4 *)(param_1 + 0xaf8) = *(undefined4 *)(param_1 + 0xa60);
  *(undefined4 *)(param_1 + 0xafc) = *(undefined4 *)(param_1 + 0xa64);
  *(undefined4 *)(param_1 + 0xb00) = *(undefined4 *)(param_1 + 0xa68);
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0xf60) = 0;
  *(undefined2 *)(param_1 + 0xf5c) = 0;
  *(undefined2 *)(param_1 + 0xf40) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xdf8) = 0x41400000;
  *(undefined8 *)(param_1 + 0xb5c) = 0x42480000;
  *(undefined4 *)(param_1 + 0xb64) = 0;
  *(undefined4 *)(param_1 + 0xb68) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb6c) = 0x3b03126f;
  *(undefined8 *)(param_1 + 0xbf0) = 0;
  *(undefined8 *)(param_1 + 0xbf8) = 0;
  *(undefined4 *)(param_1 + 0xc50) = 0;
  *(undefined1 *)(param_1 + 0xb58) = 1;
  *(undefined4 *)(param_1 + 0xbb4) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xc4) = 0x468ca000;
  *(undefined4 *)(param_1 + 0xc0) = 0x468ca000;
  *(undefined4 *)(param_1 + 0xcc) = 0x44480000;
  *(undefined4 *)(param_1 + 0xd0) = 0x44db6000;
  *(undefined4 *)(param_1 + 0xd4) = 0x43020000;
  *(uint *)(param_1 + 0x230) = *(uint *)(param_1 + 0x230) & 0xfffffff2;
  *(uint *)(param_1 + 0x4c4) = *(uint *)(param_1 + 0x4c4) & 0xfffffff2;
  *(uint *)(param_1 + 0x230) = *(uint *)(param_1 + 0x230) | 2;
  *(uint *)(param_1 + 0x4c4) = *(uint *)(param_1 + 0x4c4) | 2;
  *(uint *)(param_1 + 0x758) = *(uint *)(param_1 + 0x758) & 0xfffffff2;
  *(uint *)(param_1 + 0x758) = *(uint *)(param_1 + 0x758) | 2;
  *(undefined8 *)(param_1 + 0xf1c) = 0;
  *(undefined8 *)(param_1 + 0xf14) = 0;
  *(undefined8 *)(param_1 + 0xf0c) = 0;
  *(undefined8 *)(param_1 + 0xb1c) = 0;
  *(undefined8 *)(param_1 + 0xb14) = 0;
  *(undefined8 *)(param_1 + 0xc10) = 0x40000000;
  *(undefined8 *)(param_1 + 0xb0c) = 0;
  *(undefined8 *)(param_1 + 0xb04) = 0;
  *(undefined8 *)(param_1 + 0xb2c) = 0;
  *(undefined8 *)(param_1 + 0xb24) = 0;
  *(undefined4 *)(param_1 + 0xb40) = 0x3eb2b8c2;
  *(undefined4 *)(param_1 + 0xb3c) = 0x3eb2b8c2;
  *(undefined4 *)(param_1 + 0xb38) = 0x3eb2b8c2;
  *(undefined4 *)(param_1 + 0xb34) = 0x3eb2b8c2;
  *(undefined8 *)(param_1 + 0xb50) = 0x3fd657184ae74487;
  *(undefined4 *)(param_1 + 0xb4c) = 0x3eb2b8c2;
  *(undefined4 *)(param_1 + 0xb48) = 0x3eb2b8c2;
  *(undefined4 *)(param_1 + 0xb44) = 0x3eb2b8c2;
  *(undefined8 *)(param_1 + 0xc00) = 0;
  *(undefined4 *)(param_1 + 0xc0c) = 0x40000000;
  *(undefined4 *)(param_1 + 0xc08) = 0x40000000;
  *(undefined4 *)(param_1 + 0xc18) = 0;
  *(undefined4 *)(param_1 + 0xc1c) = 0x40800000;
  *(undefined8 *)(param_1 + 0xebc) = 0;
  *(undefined8 *)(param_1 + 0xeb4) = 0;
  *(undefined8 *)(param_1 + 0xee4) = 0;
  *(undefined8 *)(param_1 + 0xedc) = 0;
  *(undefined8 *)(param_1 + 0xed4) = 0;
  *(undefined8 *)(param_1 + 0xecc) = 0;
  *(undefined8 *)(param_1 + 0xec4) = 0;
  *(undefined8 *)(param_1 + 0xf04) = 0;
  *(undefined8 *)(param_1 + 0xefc) = 0;
  *(undefined8 *)(param_1 + 0xef4) = 0;
  *(undefined8 *)(param_1 + 0xeec) = 0;
  *(undefined4 *)(param_1 + 0x1158) = 0;
  *(undefined4 *)(param_1 + 0x115c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x1160) = 0;
  *(undefined2 *)(param_1 + 0x1168) = 0xff;
  *(undefined1 *)(param_1 + 0x116a) = 0;
  *(undefined8 *)(param_1 + 0x116c) = 0;
  if (*(longlong *)(param_1 + 0x1180) != *(longlong *)(param_1 + 0x1188)) {
    *(longlong *)(param_1 + 0x1188) = *(longlong *)(param_1 + 0x1180);
  }
  *(undefined4 *)(param_1 + 0x117c) = 0;
  *(undefined8 *)(param_1 + 0xeac) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0xe8c) = 0;
  *(undefined8 *)(param_1 + 0xe84) = 0;
  *(undefined8 *)(param_1 + 0xe7c) = 0;
  *(undefined8 *)(param_1 + 0xe94) = 0;
  *(undefined8 *)(param_1 + 0xe9c) = 0;
  *(undefined1 *)(param_1 + 0x2b64) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x1198) = 0xffffffff;
  if (*(longlong *)(param_1 + 0x119c) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(param_1 + 0x119c) = 0;
  }
  *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) & 0xc8000000;
  *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) | 0x8000000;
  *(byte *)(param_1 + 0x11a8) = *(byte *)(param_1 + 0x11a8) & 0xfe;
  return;
}



/* 140524970  FUN_140524970  size=1192 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1192 bytes, 240 instrs, 23 branches; callers: 3, callees: 6 */

void FUN_140524970(longlong param_1,float *param_2,char param_3)

{
  double dVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  undefined4 *puVar8;
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  float fVar41;
  undefined1 auStack_1e8 [32];
  float local_1c8;
  float local_1c0;
  undefined4 local_1b8;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  ulonglong local_98;
  
  local_98 = DAT_140759980 ^ (ulonglong)auStack_1e8;
  lVar3 = *(longlong *)(param_1 + 0x60);
  if (lVar3 == 0) {
    return;
  }
  if ((*(byte *)(lVar3 + 400) & 1) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) != 6) {
    return;
  }
  lVar4 = *(longlong *)(param_1 + 0x58);
  if (lVar4 == 0) {
    return;
  }
  uVar11 = *(uint *)(param_1 + 200) & 0xf;
  local_c8 = 0x3ff0000000000000;
  local_f0 = 0x3ff0000000000000;
  local_118 = 0x3ff0000000000000;
  auStack_a8 = ZEXT816(0x3ff0000000000000) << 0x40;
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  FUN_1404ea320(lVar3,lVar4,PTR_DAT_14075eba8 + 0x1750,0);
  if (uVar11 == 3) {
LAB_140524aef:
    local_128 = (undefined4)DAT_140854f10;
    uStack_124 = DAT_140854f10._4_4_;
    uVar13 = (undefined4)DAT_140854f18;
    uVar14 = DAT_140854f18._4_4_;
    local_138 = (undefined4)DAT_140854f00;
    uStack_134 = DAT_140854f00._4_4_;
    uStack_130 = (undefined4)DAT_140854f08;
    uStack_12c = DAT_140854f08._4_4_;
    uVar15 = (undefined4)DAT_140854ea0;
    uVar16 = DAT_140854ea0._4_4_;
    uVar17 = (undefined4)DAT_140854ea8;
    uVar18 = DAT_140854ea8._4_4_;
    uVar19 = (undefined4)DAT_140854eb0;
    uVar20 = DAT_140854eb0._4_4_;
    uVar21 = (undefined4)DAT_140854eb8;
    uVar22 = DAT_140854eb8._4_4_;
    uVar23 = (undefined4)DAT_140854ec0;
    uVar24 = DAT_140854ec0._4_4_;
    uVar25 = (undefined4)DAT_140854ec8;
    uVar26 = DAT_140854ec8._4_4_;
    uVar27 = (undefined4)DAT_140854ed0;
    uVar30 = DAT_140854ed0._4_4_;
    uVar31 = (undefined4)DAT_140854ed8;
    uVar32 = DAT_140854ed8._4_4_;
    uVar33 = (undefined4)DAT_140854ee0;
    uVar34 = DAT_140854ee0._4_4_;
    uVar35 = (undefined4)DAT_140854ee8;
    uVar36 = DAT_140854ee8._4_4_;
    uVar37 = (undefined4)DAT_140854ef0;
    uVar38 = DAT_140854ef0._4_4_;
    uVar39 = (undefined4)DAT_140854ef8;
    uVar40 = DAT_140854ef8._4_4_;
  }
  else {
    if (uVar11 != 5) {
      if (uVar11 != 6) {
        uVar15 = *(undefined4 *)(lVar4 + 0x1258);
        uVar16 = *(undefined4 *)(lVar4 + 0x125c);
        uVar17 = *(undefined4 *)(lVar4 + 0x1260);
        uVar18 = *(undefined4 *)(lVar4 + 0x1264);
        uVar19 = *(undefined4 *)(lVar4 + 0x1268);
        uVar20 = *(undefined4 *)(lVar4 + 0x126c);
        uVar21 = *(undefined4 *)(lVar4 + 0x1270);
        uVar22 = *(undefined4 *)(lVar4 + 0x1274);
        uVar23 = *(undefined4 *)(lVar4 + 0x1278);
        uVar24 = *(undefined4 *)(lVar4 + 0x127c);
        uVar25 = *(undefined4 *)(lVar4 + 0x1280);
        uVar26 = *(undefined4 *)(lVar4 + 0x1284);
        uVar27 = *(undefined4 *)(lVar4 + 0x1288);
        uVar30 = *(undefined4 *)(lVar4 + 0x128c);
        uVar31 = *(undefined4 *)(lVar4 + 0x1290);
        uVar32 = *(undefined4 *)(lVar4 + 0x1294);
        uVar33 = *(undefined4 *)(lVar4 + 0x1298);
        uVar34 = *(undefined4 *)(lVar4 + 0x129c);
        uVar35 = *(undefined4 *)(lVar4 + 0x12a0);
        uVar36 = *(undefined4 *)(lVar4 + 0x12a4);
        uVar37 = *(undefined4 *)(lVar4 + 0x12a8);
        uVar38 = *(undefined4 *)(lVar4 + 0x12ac);
        uVar39 = *(undefined4 *)(lVar4 + 0x12b0);
        uVar40 = *(undefined4 *)(lVar4 + 0x12b4);
        dVar6 = *(double *)(lVar4 + 0x12b8);
        dVar7 = *(double *)(lVar4 + 0x12c0);
        auVar2 = *(undefined1 (*) [16])(lVar4 + 0x12c8);
        dVar1 = auVar2._0_8_;
        uVar13 = auVar2._8_4_;
        uVar14 = auVar2._12_4_;
        goto LAB_140524b5a;
      }
      goto LAB_140524aef;
    }
    uVar15 = *(undefined4 *)(lVar3 + 0xf0);
    uVar16 = *(undefined4 *)(lVar3 + 0xf4);
    uVar17 = *(undefined4 *)(lVar3 + 0xf8);
    uVar18 = *(undefined4 *)(lVar3 + 0xfc);
    uVar19 = *(undefined4 *)(lVar3 + 0x100);
    uVar20 = *(undefined4 *)(lVar3 + 0x104);
    uVar21 = *(undefined4 *)(lVar3 + 0x108);
    uVar22 = *(undefined4 *)(lVar3 + 0x10c);
    uVar23 = *(undefined4 *)(lVar3 + 0x110);
    uVar24 = *(undefined4 *)(lVar3 + 0x114);
    uVar25 = *(undefined4 *)(lVar3 + 0x118);
    uVar26 = *(undefined4 *)(lVar3 + 0x11c);
    uVar27 = *(undefined4 *)(lVar3 + 0x120);
    uVar30 = *(undefined4 *)(lVar3 + 0x124);
    uVar31 = *(undefined4 *)(lVar3 + 0x128);
    uVar32 = *(undefined4 *)(lVar3 + 300);
    uVar33 = *(undefined4 *)(lVar3 + 0x130);
    uVar34 = *(undefined4 *)(lVar3 + 0x134);
    uVar35 = *(undefined4 *)(lVar3 + 0x138);
    uVar36 = *(undefined4 *)(lVar3 + 0x13c);
    uVar37 = *(undefined4 *)(lVar3 + 0x140);
    uVar38 = *(undefined4 *)(lVar3 + 0x144);
    uVar39 = *(undefined4 *)(lVar3 + 0x148);
    uVar40 = *(undefined4 *)(lVar3 + 0x14c);
    local_138 = *(undefined4 *)(lVar3 + 0x150);
    uStack_134 = *(undefined4 *)(lVar3 + 0x154);
    uStack_130 = *(undefined4 *)(lVar3 + 0x158);
    uStack_12c = *(undefined4 *)(lVar3 + 0x15c);
    local_128 = *(undefined4 *)(lVar3 + 0x160);
    uStack_124 = *(undefined4 *)(lVar3 + 0x164);
    uVar13 = *(undefined4 *)(lVar3 + 0x168);
    uVar14 = *(undefined4 *)(lVar3 + 0x16c);
  }
  dVar7 = (double)CONCAT44(uStack_12c,uStack_130) + *(double *)(lVar4 + 0x12c0);
  dVar6 = (double)CONCAT44(uStack_134,local_138) + *(double *)(lVar4 + 0x12b8);
  dVar1 = (double)CONCAT44(uStack_124,local_128) + *(double *)(lVar4 + 0x12c8);
  uStack_120 = uVar13;
  uStack_11c = uVar14;
LAB_140524b5a:
  local_1c0 = 1000.0;
  auVar5._8_4_ = SUB84(dVar7,0);
  auVar5._0_8_ = dVar6;
  auVar5._12_4_ = (int)((ulonglong)dVar7 >> 0x20);
  auStack_b8._8_8_ = auVar5._8_8_;
  auVar2._8_4_ = uVar13;
  auVar2._0_8_ = dVar1;
  auVar2._12_4_ = uVar14;
  local_118 = CONCAT44(uVar16,uVar15);
  uStack_110 = CONCAT44(uVar18,uVar17);
  auStack_b8._0_8_ = dVar6 / 3.240779289444365e-14 + DAT_1419d4ba0;
  auStack_b8._8_8_ = (double)auStack_b8._8_8_ / 3.240779289444365e-14 + DAT_1419d4ba8;
  local_e8 = CONCAT44(uVar30,uVar27);
  uStack_e0 = CONCAT44(uVar32,uVar31);
  auStack_a8._0_8_ = dVar1 / 3.240779289444365e-14 + DAT_1419d4bb0;
  uStack_108 = CONCAT44(uVar20,uVar19);
  uStack_100 = CONCAT44(uVar22,uVar21);
  auStack_a8._8_8_ = auVar2._8_8_;
  uStack_f8 = CONCAT44(uVar24,uVar23);
  local_f0 = CONCAT44(uVar26,uVar25);
  local_d8 = CONCAT44(uVar34,uVar33);
  uStack_d0 = CONCAT44(uVar36,uVar35);
  local_c8 = CONCAT44(uVar38,uVar37);
  uStack_c0 = CONCAT44(uVar40,uVar39);
  if (*(double *)(param_1 + 0x88) <= 1.0 && *(double *)(param_1 + 0x88) != 1.0) {
    dVar1 = *(double *)(param_1 + 0x80);
    dVar7 = (double)auStack_b8._0_8_ * (double)auStack_b8._0_8_ +
            (double)auStack_b8._8_8_ * (double)auStack_b8._8_8_ +
            (double)auStack_a8._0_8_ * (double)auStack_a8._0_8_;
    if (dVar7 < 0.0) {
      dVar7 = (double)FUN_14014eb10(SUB84(dVar7,0));
    }
    else {
      dVar7 = SQRT(dVar7);
    }
    dVar1 = (double)FUN_1405e90f0(SUB84((dVar1 / 3.240779289444365e-14) / dVar7,0));
    local_1c0 = (float)(dVar1 * (double)DAT_1419d5ab8);
    if (local_1c0 <= 2.0) {
      return;
    }
  }
  fVar28 = DAT_1419fcdb4;
  fVar12 = (local_1c0 - 2.0) * 0.1;
  if (0.0 <= fVar12) {
    fVar41 = 1.0;
    if (fVar12 <= 1.0) {
      fVar41 = fVar12;
    }
  }
  else {
    fVar41 = 0.0;
  }
  fVar12 = (local_1c0 - 40.0) * 0.1;
  if (0.0 <= fVar12) {
    fVar29 = 1.0;
    if (fVar12 <= 1.0) {
      fVar29 = fVar12;
    }
  }
  else {
    fVar29 = 0.0;
  }
  if (param_3 == '\0') {
    fVar12 = (float)FUN_1405eb2b0(DAT_1419fcdb4);
    fVar12 = (fVar28 - fVar12) * (fVar28 - fVar12) + fVar12;
    if (0.0 <= fVar12) {
      fVar28 = 1.0;
      if (fVar12 <= 1.0) {
        fVar28 = fVar12;
      }
    }
    else {
      fVar28 = 0.0;
    }
    fVar29 = fVar28 * fVar29;
    if (DAT_1419fce40 == 1) {
      fVar29 = 0.0;
    }
  }
  puVar8 = &DAT_1419fd0f8;
  if (DAT_1419fd0f0 != (undefined4 *)0x0) {
    puVar8 = DAT_1419fd0f0;
  }
  local_1b8 = *puVar8;
  piVar9 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar9 = DAT_140e63db0;
  }
  if (*piVar9 == 0) {
    pfVar10 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar10 = DAT_1419b8210;
    }
    local_1a0 = *pfVar10 / DAT_140e67364;
  }
  else {
    pfVar10 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar10 = DAT_1419b8210;
    }
    local_1a0 = *pfVar10 / DAT_140e67370;
  }
  local_1a8 = local_1a0 * *param_2;
  local_1a4 = local_1a0 * param_2[1];
  local_1a0 = local_1a0 * param_2[2];
  local_19c = param_2[3];
  local_1c8 = fVar29;
  FUN_1401c8470(param_1 + 0x68,&local_118,&local_1a8,fVar41);
  return;
}



/* 140524e30  FUN_140524e30  size=1270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1270 bytes, 259 instrs, 11 branches; callers: 4, callees: 7 */

void FUN_140524e30(longlong param_1,undefined8 param_2,double *param_3,double *param_4)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  undefined4 *puVar5;
  double *pdVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined1 auStack_268 [32];
  undefined8 local_248;
  double local_238;
  double dStack_230;
  double local_228;
  undefined8 local_218;
  double dStack_210;
  double local_208;
  undefined1 local_1f8 [32];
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
  undefined8 local_160;
  undefined8 local_158 [16];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_268;
  lVar1 = *(longlong *)(param_1 + 0x60);
  if (lVar1 == 0) {
    return;
  }
  if ((*(byte *)(lVar1 + 400) & 1) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) != 6) {
    return;
  }
  lVar2 = *(longlong *)(param_1 + 0x58);
  if (lVar2 == 0) {
    return;
  }
  FUN_1404ea320(lVar1,lVar2,param_2,0);
  uVar20 = 0;
  uVar21 = 0x3ff00000;
  uVar18 = 0;
  uVar19 = 0x3ff00000;
  uVar12 = 0;
  uVar13 = 0x3ff00000;
  uVar14 = 0;
  uVar15 = 0;
  local_218._0_4_ = 0;
  local_218._4_4_ = 0;
  dVar11 = 0.0;
  uVar16 = 0;
  uVar17 = 0;
  uVar24 = 0;
  uVar25 = 0;
  uVar22 = 0;
  uVar23 = 0;
  uVar28 = 0;
  uVar29 = 0;
  uVar26 = 0;
  uVar27 = 0;
  local_238 = 0.0;
  dStack_230 = 0.0;
  switch(*(uint *)(param_1 + 200) & 0xf) {
  case 0:
  case 2:
  case 4:
    local_238 = *(double *)(lVar2 + 0x1288);
    dStack_230 = *(double *)(lVar2 + 0x1290);
    dVar11 = SUB168(*(undefined1 (*) [16])(lVar2 + 0x12b8),0);
    uVar22 = *(undefined4 *)(lVar2 + 0x1278);
    uVar23 = *(undefined4 *)(lVar2 + 0x127c);
    uVar18 = *(undefined4 *)(lVar2 + 0x1280);
    uVar19 = *(undefined4 *)(lVar2 + 0x1284);
    uVar24 = *(undefined4 *)(lVar2 + 0x1298);
    uVar25 = *(undefined4 *)(lVar2 + 0x129c);
    uVar16 = *(undefined4 *)(lVar2 + 0x12a0);
    uVar17 = *(undefined4 *)(lVar2 + 0x12a4);
    uVar12 = *(undefined4 *)(lVar2 + 0x1258);
    uVar13 = *(undefined4 *)(lVar2 + 0x125c);
    uVar26 = *(undefined4 *)(lVar2 + 0x1260);
    uVar27 = *(undefined4 *)(lVar2 + 0x1264);
    uVar28 = *(undefined4 *)(lVar2 + 0x1268);
    uVar29 = *(undefined4 *)(lVar2 + 0x126c);
    uVar20 = *(undefined4 *)(lVar2 + 0x12a8);
    uVar21 = *(undefined4 *)(lVar2 + 0x12ac);
    uVar14 = *(undefined4 *)(lVar2 + 0x12c8);
    uVar15 = *(undefined4 *)(lVar2 + 0x12cc);
    local_218 = SUB168(*(undefined1 (*) [16])(lVar2 + 0x12b8),8);
    goto LAB_1405250d8;
  case 1:
    puVar8 = (undefined8 *)FUN_1404cd4b0(lVar2 + 0x1624,local_158);
    puVar9 = (undefined8 *)(lVar2 + 0x1258);
    puVar7 = &local_1d8;
    break;
  case 3:
  case 6:
    puVar9 = &local_1d8;
    puVar8 = &DAT_140854ea0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    puVar7 = local_158;
    local_1a8 = 0;
    uStack_1a0 = 0;
    local_178 = *(undefined8 *)(lVar2 + 0x12b8);
    uStack_170 = *(undefined8 *)(lVar2 + 0x12c0);
    local_1b8 = 0;
    uStack_1b0 = 0x3ff0000000000000;
    local_168 = *(undefined8 *)(lVar2 + 0x12c8);
    local_160 = 0x3ff0000000000000;
    local_1d8 = 0x3ff0000000000000;
    uStack_1d0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0x3ff0000000000000;
    uStack_180 = 0;
    break;
  case 5:
    puVar9 = &local_1d8;
    puVar7 = local_158;
    local_1c8 = 0;
    uStack_1c0 = 0;
    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + 0xf0);
    local_1a8 = 0;
    uStack_1a0 = 0;
    local_178 = *(undefined8 *)(lVar2 + 0x12b8);
    uStack_170 = *(undefined8 *)(lVar2 + 0x12c0);
    local_1b8 = 0;
    uStack_1b0 = 0x3ff0000000000000;
    local_168 = *(undefined8 *)(lVar2 + 0x12c8);
    local_160 = 0x3ff0000000000000;
    local_1d8 = 0x3ff0000000000000;
    uStack_1d0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0x3ff0000000000000;
    uStack_180 = 0;
    break;
  default:
    goto switchD_140524f48_default;
  }
  puVar5 = (undefined4 *)FUN_140023920(puVar7,puVar8,puVar9);
  uVar24 = puVar5[0x10];
  uVar25 = puVar5[0x11];
  uVar16 = puVar5[0x12];
  uVar17 = puVar5[0x13];
  uVar22 = puVar5[8];
  uVar23 = puVar5[9];
  uVar18 = puVar5[10];
  uVar19 = puVar5[0xb];
  dVar11 = *(double *)(puVar5 + 0x18);
  local_218 = *(undefined8 *)(puVar5 + 0x1a);
  local_238 = *(double *)(puVar5 + 0xc);
  dStack_230 = *(double *)(puVar5 + 0xe);
  uVar12 = *puVar5;
  uVar13 = puVar5[1];
  uVar26 = puVar5[2];
  uVar27 = puVar5[3];
  uVar28 = puVar5[4];
  uVar29 = puVar5[5];
  uVar20 = puVar5[0x14];
  uVar21 = puVar5[0x15];
  uVar14 = puVar5[0x1c];
  uVar15 = puVar5[0x1d];
LAB_1405250d8:
switchD_140524f48_default:
  dVar4 = local_238;
  dVar11 = *param_3 - dVar11;
  dVar10 = param_3[1] - (double)CONCAT44(local_218._4_4_,(undefined4)local_218);
  lVar1 = *(longlong *)(param_1 + 0x60);
  dVar3 = param_3[2] - (double)CONCAT44(uVar15,uVar14);
  dStack_210 = dVar10 * (double)CONCAT44(uVar19,uVar18) + (double)CONCAT44(uVar23,uVar22) * dVar11 +
               local_238 * dVar3;
  local_218 = dVar11 * (double)CONCAT44(uVar13,uVar12) + (double)CONCAT44(uVar27,uVar26) * dVar10 +
              (double)CONCAT44(uVar29,uVar28) * dVar3;
  local_208 = (double)CONCAT44(uVar17,uVar16) * dVar10 + (double)CONCAT44(uVar25,uVar24) * dVar11 +
              dVar3 * (double)CONCAT44(uVar21,uVar20);
  FUN_1404e9810(lVar1,&local_238,lVar2,param_2);
  if (*(int *)(lVar2 + 0x1d08) != -1) {
    pdVar6 = (double *)
             FUN_140515430(lVar1,local_1f8,
                           (longlong)*(int *)(lVar2 + 0x1d08) * 0x37a0 + *(longlong *)(lVar1 + 0xe0)
                           ,param_2);
    local_228 = local_228 + pdVar6[2];
    local_238 = local_238 + *pdVar6;
    dStack_230 = dStack_230 + pdVar6[1];
  }
  dVar10 = *param_4 - local_238;
  dVar11 = param_4[1] - dStack_230;
  local_228 = param_4[2] - local_228;
  local_238 = dVar10 * (double)CONCAT44(uVar13,uVar12) + (double)CONCAT44(uVar27,uVar26) * dVar11 +
              (double)CONCAT44(uVar29,uVar28) * local_228;
  dStack_230 = (double)CONCAT44(uVar19,uVar18) * dVar11 + (double)CONCAT44(uVar23,uVar22) * dVar10 +
               dVar4 * local_228;
  local_228 = (double)CONCAT44(uVar17,uVar16) * dVar11 + (double)CONCAT44(uVar25,uVar24) * dVar10 +
              (double)CONCAT44(uVar21,uVar20) * local_228;
  local_248 = param_2;
  FUN_1401cdb00(param_1 + 0x68,&local_238,&local_218,
                (double)*(float *)(lVar2 + 0x11f8) * 398600426740777.44);
  return;
}



/* 140525350  FUN_140525350  size=1354 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1354 bytes, 274 instrs, 11 branches; callers: 3, callees: 8 */

void FUN_140525350(longlong param_1,undefined8 param_2,undefined8 *param_3,double *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  double *pdVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined1 auStack_2e8 [32];
  double local_2c8;
  double dStack_2c0;
  double local_2b8;
  double local_2b0;
  double local_2a8;
  double local_2a0;
  undefined1 local_298 [32];
  undefined8 local_278;
  undefined8 uStack_270;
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
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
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
  double local_198;
  double dStack_190;
  double local_188;
  undefined8 local_180;
  undefined8 local_178 [16];
  ulonglong local_f8;
  
  local_f8 = DAT_140759980 ^ (ulonglong)auStack_2e8;
  lVar7 = *(longlong *)(param_1 + 0x60);
  if (lVar7 == 0) {
    return;
  }
  if ((*(byte *)(lVar7 + 400) & 1) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) != 6) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x58);
  if (lVar1 == 0) {
    return;
  }
  FUN_1404ea320(lVar7,lVar1,param_2,0);
  uVar15 = 0;
  uVar16 = 0;
  uVar13 = 0;
  uVar14 = 0x3ff00000;
  local_200 = 0x3ff0000000000000;
  local_228 = 0x3ff0000000000000;
  uVar21 = 0;
  uVar22 = 0;
  uStack_250 = 0x3ff0000000000000;
  uVar23 = 0;
  uVar24 = 0;
  local_278 = 0x3ff0000000000000;
  uVar17 = 0;
  uVar18 = 0;
  uStack_230 = 0;
  uVar25 = 0;
  uVar26 = 0;
  local_238 = 0;
  uVar11 = 0;
  uVar12 = 0;
  uStack_240 = 0;
  uVar27 = 0;
  uVar28 = 0x3ff00000;
  local_248 = 0;
  uVar19 = 0;
  uVar20 = 0x3ff00000;
  local_258 = 0;
  uStack_260 = 0;
  local_268 = 0;
  uStack_270 = 0;
  uStack_210 = 0;
  uStack_208 = 0;
  uStack_220 = 0;
  uStack_218 = 0;
  switch(*(uint *)(param_1 + 200) & 0xf) {
  case 0:
  case 2:
  case 4:
    uVar13 = *(undefined4 *)(lVar1 + 0x1258);
    uVar14 = *(undefined4 *)(lVar1 + 0x125c);
    local_278 = *(undefined8 *)(lVar1 + 0x1258);
    uVar11 = *(undefined4 *)(lVar1 + 0x1260);
    uVar12 = *(undefined4 *)(lVar1 + 0x1264);
    uStack_270 = *(undefined8 *)(lVar1 + 0x1260);
    uVar25 = *(undefined4 *)(lVar1 + 0x1268);
    uVar26 = *(undefined4 *)(lVar1 + 0x126c);
    local_268 = *(undefined8 *)(lVar1 + 0x1268);
    uStack_260 = *(undefined8 *)(lVar1 + 0x1270);
    uVar17 = *(undefined4 *)(lVar1 + 0x1278);
    uVar18 = *(undefined4 *)(lVar1 + 0x127c);
    local_258 = *(undefined8 *)(lVar1 + 0x1278);
    uVar19 = *(undefined4 *)(lVar1 + 0x1280);
    uVar20 = *(undefined4 *)(lVar1 + 0x1284);
    uStack_250 = *(undefined8 *)(lVar1 + 0x1280);
    uVar23 = *(undefined4 *)(lVar1 + 0x1288);
    uVar24 = *(undefined4 *)(lVar1 + 0x128c);
    local_248 = *(undefined8 *)(lVar1 + 0x1288);
    uStack_240 = *(undefined8 *)(lVar1 + 0x1290);
    uVar21 = *(undefined4 *)(lVar1 + 0x1298);
    uVar22 = *(undefined4 *)(lVar1 + 0x129c);
    local_238 = *(undefined8 *)(lVar1 + 0x1298);
    uVar15 = *(undefined4 *)(lVar1 + 0x12a0);
    uVar16 = *(undefined4 *)(lVar1 + 0x12a4);
    uStack_230 = *(undefined8 *)(lVar1 + 0x12a0);
    uVar27 = *(undefined4 *)(lVar1 + 0x12a8);
    uVar28 = *(undefined4 *)(lVar1 + 0x12ac);
    local_228 = *(undefined8 *)(lVar1 + 0x12a8);
    uStack_220 = *(undefined8 *)(lVar1 + 0x12b0);
    uStack_218 = *(undefined8 *)(lVar1 + 0x12b8);
    uStack_210 = *(undefined8 *)(lVar1 + 0x12c0);
    uStack_208 = *(undefined8 *)(lVar1 + 0x12c8);
    local_200 = *(undefined8 *)(lVar1 + 0x12d0);
    goto switchD_1405254b9_default;
  case 1:
    puVar10 = (undefined8 *)FUN_1404cd4b0(lVar1 + 0x1624,local_178);
    puVar6 = (undefined8 *)(lVar1 + 0x1258);
    puVar9 = &local_1f8;
    break;
  case 3:
  case 6:
    puVar6 = &local_1f8;
    puVar10 = &DAT_140854ea0;
    local_1d8 = 0;
    uStack_1d0 = 0x3ff0000000000000;
    local_1e8 = 0;
    uStack_1e0 = 0;
    puVar9 = local_178;
    local_1c8 = 0;
    uStack_1c0 = 0;
    local_198 = *(double *)(lVar1 + 0x12b8);
    dStack_190 = *(double *)(lVar1 + 0x12c0);
    local_180 = 0x3ff0000000000000;
    local_188 = *(double *)(lVar1 + 0x12c8);
    local_1f8 = 0x3ff0000000000000;
    uStack_1f0 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0x3ff0000000000000;
    uStack_1a0 = 0;
    break;
  case 5:
    puVar6 = &local_1f8;
    puVar9 = local_178;
    local_1e8 = 0;
    uStack_1e0 = 0;
    puVar10 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + 0xf0);
    local_1c8 = 0;
    uStack_1c0 = 0;
    local_198 = *(double *)(lVar1 + 0x12b8);
    dStack_190 = *(double *)(lVar1 + 0x12c0);
    local_1d8 = 0;
    uStack_1d0 = 0x3ff0000000000000;
    local_188 = *(double *)(lVar1 + 0x12c8);
    local_180 = 0x3ff0000000000000;
    local_1f8 = 0x3ff0000000000000;
    uStack_1f0 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0x3ff0000000000000;
    uStack_1a0 = 0;
    break;
  default:
    goto switchD_1405254b9_default;
  }
  puVar6 = (undefined8 *)FUN_140023920(puVar9,puVar10,puVar6);
  uVar13 = *(undefined4 *)puVar6;
  uVar14 = *(undefined4 *)((longlong)puVar6 + 4);
  local_278 = *puVar6;
  uVar11 = *(undefined4 *)(puVar6 + 1);
  uVar12 = *(undefined4 *)((longlong)puVar6 + 0xc);
  uStack_270 = puVar6[1];
  uVar25 = *(undefined4 *)(puVar6 + 2);
  uVar26 = *(undefined4 *)((longlong)puVar6 + 0x14);
  local_268 = puVar6[2];
  uStack_260 = puVar6[3];
  uVar17 = *(undefined4 *)(puVar6 + 4);
  uVar18 = *(undefined4 *)((longlong)puVar6 + 0x24);
  local_258 = puVar6[4];
  uVar19 = *(undefined4 *)(puVar6 + 5);
  uVar20 = *(undefined4 *)((longlong)puVar6 + 0x2c);
  uStack_250 = puVar6[5];
  uVar23 = *(undefined4 *)(puVar6 + 6);
  uVar24 = *(undefined4 *)((longlong)puVar6 + 0x34);
  local_248 = puVar6[6];
  uStack_240 = puVar6[7];
  uVar21 = *(undefined4 *)(puVar6 + 8);
  uVar22 = *(undefined4 *)((longlong)puVar6 + 0x44);
  local_238 = puVar6[8];
  uVar15 = *(undefined4 *)(puVar6 + 9);
  uVar16 = *(undefined4 *)((longlong)puVar6 + 0x4c);
  uStack_230 = puVar6[9];
  uVar27 = *(undefined4 *)(puVar6 + 10);
  uVar28 = *(undefined4 *)((longlong)puVar6 + 0x54);
  local_228 = puVar6[10];
  uStack_220 = puVar6[0xb];
  uStack_218 = puVar6[0xc];
  uStack_210 = puVar6[0xd];
  uStack_208 = puVar6[0xe];
  local_200 = puVar6[0xf];
switchD_1405254b9_default:
  FUN_1401cf080(param_1 + 0x68,&local_2c8,param_2);
  local_1d8 = 0;
  uStack_1d0 = 0x3ff0000000000000;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_180 = 0x3ff0000000000000;
  local_198 = local_2c8;
  dStack_190 = dStack_2c0;
  local_188 = local_2b8;
  local_1f8 = 0x3ff0000000000000;
  uStack_1f0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  lVar7 = FUN_140023920(local_178,&local_1f8,&local_278);
  uVar2 = *(undefined4 *)(lVar7 + 0x68);
  uVar3 = *(undefined4 *)(lVar7 + 0x6c);
  uVar4 = *(undefined4 *)(lVar7 + 0x70);
  uVar5 = *(undefined4 *)(lVar7 + 0x74);
  *param_3 = *(undefined8 *)(lVar7 + 0x60);
  *(undefined4 *)(param_3 + 1) = uVar2;
  *(undefined4 *)((longlong)param_3 + 0xc) = uVar3;
  *(undefined4 *)(param_3 + 2) = uVar4;
  *(undefined4 *)((longlong)param_3 + 0x14) = uVar5;
  FUN_1401ceab0(param_1 + 0x68,&local_2b0,param_2);
  lVar7 = *(longlong *)(param_1 + 0x60);
  FUN_1404e9810(lVar7,&local_2c8,lVar1,param_2);
  if (*(int *)(lVar1 + 0x1d08) != -1) {
    pdVar8 = (double *)
             FUN_140515430(lVar7,local_298,
                           (longlong)*(int *)(lVar1 + 0x1d08) * 0x37a0 + *(longlong *)(lVar7 + 0xe0)
                           ,param_2);
    local_2b8 = local_2b8 + pdVar8[2];
    local_2c8 = local_2c8 + *pdVar8;
    dStack_2c0 = dStack_2c0 + pdVar8[1];
  }
  *param_4 = (double)CONCAT44(uVar18,uVar17) * local_2a8 +
             local_2b0 * (double)CONCAT44(uVar14,uVar13) +
             (double)CONCAT44(uVar22,uVar21) * local_2a0 + local_2c8;
  param_4[1] = (double)CONCAT44(uVar20,uVar19) * local_2a8 +
               (double)CONCAT44(uVar12,uVar11) * local_2b0 +
               (double)CONCAT44(uVar16,uVar15) * local_2a0 + dStack_2c0;
  param_4[2] = local_2b0 * (double)CONCAT44(uVar26,uVar25) +
               (double)CONCAT44(uVar24,uVar23) * local_2a8 +
               local_2a0 * (double)CONCAT44(uVar28,uVar27) + local_2b8;
  return;
}



/* 1405258c0  FUN_1405258c0  size=371 */

/* [analysis] engine; 371 bytes, 89 instrs, 7 branches; callers: 4, callees: 1 */

double FUN_1405258c0(longlong param_1,double param_2)

{
  longlong lVar1;
  double dVar2;
  float fVar3;
  
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
  case 1:
    return (double)*(float *)(*(longlong *)(param_1 + 0x58) + 0x20);
  case 2:
    return (double)*(float *)(*(longlong *)(param_1 + 0x58) + 0x28);
  case 3:
    return (double)*(float *)(*(longlong *)(param_1 + 0x58) + 0x34);
  case 4:
  case 5:
    fVar3 = **(float **)(param_1 + 0x58);
    dVar2 = (double)(*(float **)(param_1 + 0x58))[3] * 2.2546101516664448e-07;
    if (fVar3 < 0.0) {
      fVar3 = (float)FUN_1405eeca0(fVar3);
    }
    else {
      fVar3 = SQRT(fVar3);
    }
    if (dVar2 <= (double)fVar3 * 4.84813681109536e-06) {
      dVar2 = (double)fVar3 * 4.84813681109536e-06;
    }
    return dVar2;
  case 6:
    break;
  case 7:
    return (double)*(float *)(*(longlong *)(param_1 + 0x58) + 200) * 3.240779289444365e-14;
  default:
    return param_2 * 3.240779289444365e-14;
  }
  lVar1 = *(longlong *)(param_1 + 0x58);
  if (*(int *)(lVar1 + 0x20) != 3) {
    return (double)*(float *)(lVar1 + 0x1110) * 1.5 * 3.240779289444365e-14;
  }
  fVar3 = *(float *)(lVar1 + 0x15fc);
  dVar2 = (double)*(float *)(lVar1 + 0x1110) * 10.0 * 3.240779289444365e-14;
  if (fVar3 < 0.0) {
    fVar3 = (float)FUN_1405eeca0(fVar3);
  }
  else {
    fVar3 = SQRT(fVar3);
  }
  if (dVar2 <= (double)fVar3 * 4.84813681109536e-06) {
    dVar2 = (double)fVar3 * 4.84813681109536e-06;
  }
  return dVar2;
}



/* 140525a60  FUN_140525a60  size=1042 */

/* [analysis] engine; 1042 bytes, 189 instrs, 7 branches; callers: 2, callees: 4 */

void FUN_140525a60(longlong param_1,longlong *param_2,double *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  longlong lVar18;
  undefined8 *puVar19;
  longlong lVar20;
  double *pdVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong local_98;
  ulonglong local_90;
  longlong local_88;
  ulonglong local_80;
  longlong local_78;
  ulonglong local_70;
  
  if (*(int *)(param_1 + 0x20) != 6) {
    *(undefined8 *)(param_1 + 0x250) = 0;
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(undefined8 *)(param_1 + 0x240) = 0;
    *(undefined8 *)(param_1 + 0x268) = 0;
    *(undefined8 *)(param_1 + 0x260) = 0;
    *(undefined8 *)(param_1 + 600) = 0;
    return;
  }
  lVar20 = *(longlong *)(param_1 + 0x60);
  if (((lVar20 != 0) && ((*(byte *)(lVar20 + 400) & 1) != 0)) &&
     (lVar12 = *(longlong *)(param_1 + 0x58), lVar12 != 0)) {
    if ((*(longlong *)(param_1 + 0x1b8) != *param_2) ||
       (*(longlong *)(param_1 + 0x1c0) != param_2[1])) {
      uVar14 = *(undefined4 *)((longlong)param_2 + 4);
      lVar18 = param_2[1];
      uVar15 = *(undefined4 *)((longlong)param_2 + 0xc);
      *(int *)(param_1 + 0x1b8) = (int)*param_2;
      *(undefined4 *)(param_1 + 0x1bc) = uVar14;
      *(int *)(param_1 + 0x1c0) = (int)lVar18;
      *(undefined4 *)(param_1 + 0x1c4) = uVar15;
      FUN_1404ea320(lVar20,lVar12,param_2,0);
      uVar14 = *(undefined4 *)(lVar12 + 0x12c0);
      uVar15 = *(undefined4 *)(lVar12 + 0x12c4);
      uVar16 = *(undefined4 *)(lVar12 + 0x12c8);
      uVar17 = *(undefined4 *)(lVar12 + 0x12cc);
      *(undefined8 *)(param_1 + 0x1f8) = *(undefined8 *)(lVar12 + 0x12b8);
      *(undefined4 *)(param_1 + 0x200) = uVar14;
      *(undefined4 *)(param_1 + 0x204) = uVar15;
      *(undefined4 *)(param_1 + 0x208) = uVar16;
      *(undefined4 *)(param_1 + 0x20c) = uVar17;
      puVar19 = (undefined8 *)
                FUN_140515430(*(undefined8 *)(param_1 + 0x60),&local_78,lVar12,param_2);
      uVar1 = puVar19[1];
      *(undefined8 *)(param_1 + 0x240) = *puVar19;
      *(undefined8 *)(param_1 + 0x248) = uVar1;
      *(undefined8 *)(param_1 + 0x250) = puVar19[2];
      uVar1 = *(undefined8 *)(lVar12 + 0x1318);
      uVar2 = *(undefined8 *)(lVar12 + 0x12f8);
      uVar3 = *(undefined8 *)(lVar12 + 0x12e0);
      uVar4 = *(undefined8 *)(lVar12 + 0x1300);
      uVar5 = *(undefined8 *)(lVar12 + 0x1320);
      uVar6 = *(undefined8 *)(lVar12 + 0x12e8);
      uVar7 = *(undefined8 *)(lVar12 + 0x1308);
      uVar8 = *(undefined8 *)(lVar12 + 0x1328);
      *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(lVar12 + 0x12d8);
      *(undefined8 *)(param_1 + 0x178) = uVar2;
      *(undefined8 *)(param_1 + 0x180) = uVar1;
      *(undefined8 *)(param_1 + 0x188) = uVar3;
      *(undefined8 *)(param_1 + 400) = uVar4;
      *(undefined8 *)(param_1 + 0x198) = uVar5;
      *(undefined8 *)(param_1 + 0x1a0) = uVar6;
      *(undefined8 *)(param_1 + 0x1a8) = uVar7;
      *(undefined8 *)(param_1 + 0x1b0) = uVar8;
      lVar20 = *(longlong *)(param_1 + 0x60);
      FUN_140440660(&local_78,(int)*(undefined8 *)(param_1 + 0x1f8));
      FUN_140440660(&local_88,(int)*(undefined8 *)(param_1 + 0x200));
      FUN_140440660(&local_98,(int)*(undefined8 *)(param_1 + 0x208));
      local_78 = local_78 + *(longlong *)(lVar20 + 0x58);
      uVar24 = *(longlong *)(lVar20 + 0x80) + local_90;
      local_98 = local_98 + *(longlong *)(lVar20 + 0x78);
      uVar22 = *(longlong *)(lVar20 + 0x70) + local_80;
      local_88 = local_88 + *(longlong *)(lVar20 + 0x68);
      uVar23 = *(longlong *)(lVar20 + 0x60) + local_70;
      lVar20 = local_78 + 1;
      if (local_70 <= uVar23) {
        lVar20 = local_78;
      }
      *(longlong *)(param_1 + 0x1c8) = lVar20;
      lVar20 = local_88 + 1;
      if (local_80 <= uVar22) {
        lVar20 = local_88;
      }
      *(ulonglong *)(param_1 + 0x1d0) = uVar23;
      *(longlong *)(param_1 + 0x1d8) = lVar20;
      *(ulonglong *)(param_1 + 0x1e0) = uVar22;
      lVar20 = local_98 + 1;
      if (local_90 <= uVar24) {
        lVar20 = local_98;
      }
      *(longlong *)(param_1 + 0x1e8) = lVar20;
      *(ulonglong *)(param_1 + 0x1f0) = uVar24;
    }
    dVar9 = *param_3;
    dVar10 = param_3[1];
    dVar11 = param_3[2];
    *(double *)(param_1 + 0x210) =
         dVar10 * *(double *)(param_1 + 0x178) + dVar9 * *(double *)(param_1 + 0x170) +
         dVar11 * *(double *)(param_1 + 0x180);
    *(double *)(param_1 + 0x218) =
         dVar10 * *(double *)(param_1 + 400) + dVar9 * *(double *)(param_1 + 0x188) +
         dVar11 * *(double *)(param_1 + 0x198);
    *(double *)(param_1 + 0x220) =
         dVar10 * *(double *)(param_1 + 0x1a8) + dVar9 * *(double *)(param_1 + 0x1a0) +
         dVar11 * *(double *)(param_1 + 0x1b0);
    uVar14 = *(undefined4 *)((longlong)param_3 + 4);
    uVar15 = *(undefined4 *)(param_3 + 1);
    uVar16 = *(undefined4 *)((longlong)param_3 + 0xc);
    *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)param_3;
    *(undefined4 *)(param_1 + 0x22c) = uVar14;
    *(undefined4 *)(param_1 + 0x230) = uVar15;
    *(undefined4 *)(param_1 + 0x234) = uVar16;
    puVar19 = (undefined8 *)(param_1 + 0x288);
    *(double *)(param_1 + 0x238) = param_3[2];
    *puVar19 = *param_4;
    pdVar21 = (double *)
              FUN_1404c9720(lVar12,&local_78,puVar19,puVar19,(undefined4 *)(param_1 + 0x228),
                            (double *)(param_1 + 0x170));
    dVar9 = pdVar21[1];
    dVar10 = pdVar21[2];
    *(double *)(param_1 + 600) = -*pdVar21 * 3.240779289444365e-14;
    auVar13._8_4_ = SUB84(-dVar10 * 3.240779289444365e-14,0);
    auVar13._0_8_ = -dVar9 * 3.240779289444365e-14;
    auVar13._12_4_ = (int)((ulonglong)(-dVar10 * 3.240779289444365e-14) >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0x260) = auVar13;
    *(undefined8 *)(param_1 + 0x280) = 0;
    *(undefined8 *)(param_1 + 0x278) = 0;
    *(undefined8 *)(param_1 + 0x270) = 0;
  }
  return;
}



/* 140525e80  FUN_140525e80  size=3220 */

/* [analysis] engine; 3220 bytes, 613 instrs, 32 branches; callers: 13, callees: 6 */

void FUN_140525e80(longlong param_1,longlong *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 *puVar13;
  double *pdVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  double dVar26;
  double dVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  uint uVar30;
  double dVar31;
  double dVar32;
  uint uVar33;
  longlong local_c8;
  ulonglong local_c0;
  longlong local_b8;
  ulonglong local_b0;
  longlong local_a8;
  ulonglong local_a0;
  longlong local_98;
  ulonglong local_90;
  longlong local_88;
  ulonglong local_80;
  
  if (*(int *)(param_1 + 0x20) == 6) {
    lVar17 = *(longlong *)(param_1 + 0x60);
    if (((lVar17 != 0) && ((*(byte *)(lVar17 + 400) & 1) != 0)) &&
       (lVar18 = *(longlong *)(param_1 + 0x58), lVar18 != 0)) {
      if ((*(longlong *)(param_1 + 0x1b8) != *param_2) ||
         (*(longlong *)(param_1 + 0x1c0) != param_2[1])) {
        lVar19 = param_2[1];
        *(longlong *)(param_1 + 0x1b8) = *param_2;
        *(longlong *)(param_1 + 0x1c0) = lVar19;
        FUN_1404ea320(lVar17,lVar18,param_2,0);
        FUN_1404ea320(*(undefined8 *)(param_1 + 0x60),lVar18,param_2,0);
        uVar28 = *(undefined8 *)(lVar18 + 0x12c0);
        uVar1 = *(undefined8 *)(lVar18 + 0x12c8);
        *(undefined8 *)(param_1 + 0x1f8) = *(undefined8 *)(lVar18 + 0x12b8);
        *(undefined8 *)(param_1 + 0x200) = uVar28;
        *(undefined8 *)(param_1 + 0x208) = uVar1;
        puVar13 = (undefined8 *)
                  FUN_140515430(*(undefined8 *)(param_1 + 0x60),&local_a8,lVar18,param_2);
        uVar28 = puVar13[1];
        *(undefined8 *)(param_1 + 0x240) = *puVar13;
        *(undefined8 *)(param_1 + 0x248) = uVar28;
        *(undefined8 *)(param_1 + 0x250) = puVar13[2];
        uVar28 = *(undefined8 *)(lVar18 + 0x1318);
        uVar1 = *(undefined8 *)(lVar18 + 0x12f8);
        uVar2 = *(undefined8 *)(lVar18 + 0x12e0);
        uVar3 = *(undefined8 *)(lVar18 + 0x1300);
        uVar4 = *(undefined8 *)(lVar18 + 0x1320);
        uVar5 = *(undefined8 *)(lVar18 + 0x12e8);
        uVar6 = *(undefined8 *)(lVar18 + 0x1308);
        uVar7 = *(undefined8 *)(lVar18 + 0x1328);
        *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(lVar18 + 0x12d8);
        *(undefined8 *)(param_1 + 0x178) = uVar1;
        *(undefined8 *)(param_1 + 0x180) = uVar28;
        *(undefined8 *)(param_1 + 0x188) = uVar2;
        *(undefined8 *)(param_1 + 400) = uVar3;
        *(undefined8 *)(param_1 + 0x198) = uVar4;
        *(undefined8 *)(param_1 + 0x1a0) = uVar5;
        *(undefined8 *)(param_1 + 0x1a8) = uVar6;
        *(undefined8 *)(param_1 + 0x1b0) = uVar7;
        lVar17 = *(longlong *)(param_1 + 0x60);
        FUN_140440660(&local_a8,(int)*(undefined8 *)(param_1 + 0x1f8));
        FUN_140440660(&local_b8,(int)*(undefined8 *)(param_1 + 0x200));
        FUN_140440660(&local_c8,(int)*(undefined8 *)(param_1 + 0x208));
        lVar19 = local_a8 + *(longlong *)(lVar17 + 0x58);
        uVar25 = *(longlong *)(lVar17 + 0x80) + local_c0;
        local_c8 = local_c8 + *(longlong *)(lVar17 + 0x78);
        uVar20 = *(longlong *)(lVar17 + 0x70) + local_b0;
        local_b8 = local_b8 + *(longlong *)(lVar17 + 0x68);
        uVar22 = *(longlong *)(lVar17 + 0x60) + local_a0;
        lVar17 = lVar19 + 1;
        if (local_a0 <= uVar22) {
          lVar17 = lVar19;
        }
        *(longlong *)(param_1 + 0x1c8) = lVar17;
        lVar17 = local_b8 + 1;
        if (local_b0 <= uVar20) {
          lVar17 = local_b8;
        }
        *(ulonglong *)(param_1 + 0x1d0) = uVar22;
        *(longlong *)(param_1 + 0x1d8) = lVar17;
        *(ulonglong *)(param_1 + 0x1e0) = uVar20;
        lVar17 = local_c8 + 1;
        if (local_c0 <= uVar25) {
          lVar17 = local_c8;
        }
        *(longlong *)(param_1 + 0x1e8) = lVar17;
        *(ulonglong *)(param_1 + 0x1f0) = uVar25;
      }
      if (((*(byte *)(param_3 + 0xac) & 2) == 0) ||
         (*(longlong *)(param_1 + 0x60) != *(longlong *)(param_3 + 0x140))) {
        local_a0 = *(ulonglong *)(param_1 + 0x1d0) - *(longlong *)(param_3 + 0x954);
        local_80 = *(ulonglong *)(param_1 + 0x1f0) - *(longlong *)(param_3 + 0x974);
        lVar17 = *(longlong *)(param_1 + 0x1c8) - *(longlong *)(param_3 + 0x94c);
        local_90 = *(ulonglong *)(param_1 + 0x1e0) - *(longlong *)(param_3 + 0x964);
        lVar19 = *(longlong *)(param_1 + 0x1e8) - *(longlong *)(param_3 + 0x96c);
        lVar23 = *(longlong *)(param_1 + 0x1d8) - *(longlong *)(param_3 + 0x95c);
        local_a8 = lVar17 + -1;
        if (local_a0 <= *(ulonglong *)(param_1 + 0x1d0)) {
          local_a8 = lVar17;
        }
        local_98 = lVar23 + -1;
        if (local_90 <= *(ulonglong *)(param_1 + 0x1e0)) {
          local_98 = lVar23;
        }
        local_88 = lVar19 + -1;
        if (local_80 <= *(ulonglong *)(param_1 + 0x1f0)) {
          local_88 = lVar19;
        }
        dVar31 = (double)FUN_140440790(&local_88);
        dVar31 = dVar31 / 3.240779289444365e-14;
        dVar27 = (double)FUN_140440790(&local_98);
        dVar27 = dVar27 / 3.240779289444365e-14;
        dVar26 = (double)FUN_140440790(&local_a8);
      }
      else {
        dVar26 = *(double *)(param_1 + 0x1f8) - *(double *)(param_3 + 0x934);
        dVar31 = (*(double *)(param_1 + 0x208) - *(double *)(param_3 + 0x944)) /
                 3.240779289444365e-14;
        dVar27 = (*(double *)(param_1 + 0x200) - *(double *)(param_3 + 0x93c)) /
                 3.240779289444365e-14;
      }
      dVar26 = dVar26 / 3.240779289444365e-14;
      *(double *)(param_1 + 0x210) = dVar26;
      *(double *)(param_1 + 0x218) = dVar27;
      *(double *)(param_1 + 0x220) = dVar31;
      dVar27 = dVar26 * dVar26 + dVar27 * dVar27 + dVar31 * dVar31;
      if (dVar27 < 0.0) {
        dVar27 = (double)FUN_14014eb10();
      }
      else {
        dVar27 = SQRT(dVar27);
      }
      *(double *)(param_1 + 0x288) = dVar27;
      dVar27 = *(double *)(param_1 + 0x218);
      dVar31 = *(double *)(param_1 + 0x220);
      *(double *)(param_1 + 0x228) =
           dVar27 * *(double *)(param_1 + 0x188) + dVar26 * *(double *)(param_1 + 0x170) +
           dVar31 * *(double *)(param_1 + 0x1a0);
      dVar32 = dVar26 * *(double *)(param_1 + 0x180) + dVar27 * *(double *)(param_1 + 0x198) +
               dVar31 * *(double *)(param_1 + 0x1b0);
      auVar10._8_4_ = SUB84(dVar32,0);
      auVar10._0_8_ =
           dVar26 * *(double *)(param_1 + 0x178) + dVar27 * *(double *)(param_1 + 400) +
           dVar31 * *(double *)(param_1 + 0x1a8);
      auVar10._12_4_ = (int)((ulonglong)dVar32 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x230) = auVar10;
      dVar26 = *(double *)(param_3 + 0xd9c);
      dVar27 = *(double *)(param_3 + 0xda4) - *(double *)(param_1 + 0x250);
      *(double *)(param_1 + 600) = *(double *)(param_3 + 0xd94) - *(double *)(param_1 + 0x240);
      auVar8._8_4_ = SUB84(dVar27,0);
      auVar8._0_8_ = dVar26 - *(double *)(param_1 + 0x248);
      auVar8._12_4_ = (int)((ulonglong)dVar27 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x260) = auVar8;
      pdVar14 = (double *)
                FUN_1404c9720(lVar18,&local_a8,param_1 + 0x288,param_1 + 0x288,
                              (double *)(param_1 + 0x228),(double *)(param_1 + 0x170));
      dVar27 = pdVar14[2];
      dVar26 = pdVar14[1];
      *(double *)(param_1 + 0x270) = *pdVar14 * 3.240779289444365e-14;
      *(double *)(param_1 + 0x278) = dVar26 * 3.240779289444365e-14;
      *(double *)(param_1 + 0x280) = dVar27 * 3.240779289444365e-14;
      *(double *)(param_1 + 0x280) = *(double *)(param_1 + 0x268) + *(double *)(param_1 + 0x280);
      *(double *)(param_1 + 0x270) = *(double *)(param_1 + 600) + *(double *)(param_1 + 0x270);
      *(double *)(param_1 + 0x278) = *(double *)(param_1 + 0x260) + *(double *)(param_1 + 0x278);
    }
  }
  else if (*(int *)(param_1 + 0x20) == 7) {
    lVar17 = *(longlong *)(param_1 + 0x58);
    if (lVar17 != 0) {
      uVar28 = *(undefined8 *)(lVar17 + 0x93c);
      *(undefined8 *)(param_1 + 0x1f8) = *(undefined8 *)(lVar17 + 0x934);
      *(undefined8 *)(param_1 + 0x200) = uVar28;
      *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(lVar17 + 0x944);
      uVar28 = *(undefined8 *)(lVar17 + 0xd9c);
      *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(lVar17 + 0xd94);
      *(undefined8 *)(param_1 + 0x248) = uVar28;
      *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(lVar17 + 0xda4);
      uVar28 = *(undefined8 *)(lVar17 + 0x954);
      *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(lVar17 + 0x94c);
      *(undefined8 *)(param_1 + 0x1d0) = uVar28;
      uVar28 = *(undefined8 *)(lVar17 + 0x964);
      *(undefined8 *)(param_1 + 0x1d8) = *(undefined8 *)(lVar17 + 0x95c);
      *(undefined8 *)(param_1 + 0x1e0) = uVar28;
      uVar28 = *(undefined8 *)(lVar17 + 0x974);
      *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(lVar17 + 0x96c);
      *(undefined8 *)(param_1 + 0x1f0) = uVar28;
      uVar28 = *(undefined8 *)(lVar17 + 0xa1c);
      uVar1 = *(undefined8 *)(lVar17 + 0xa34);
      uVar2 = *(undefined8 *)(lVar17 + 0xa0c);
      uVar3 = *(undefined8 *)(lVar17 + 0xa24);
      uVar4 = *(undefined8 *)(lVar17 + 0xa3c);
      uVar5 = *(undefined8 *)(lVar17 + 0xa14);
      uVar6 = *(undefined8 *)(lVar17 + 0xa2c);
      uVar7 = *(undefined8 *)(lVar17 + 0xa44);
      *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(lVar17 + 0xa04);
      *(undefined8 *)(param_1 + 0x178) = uVar28;
      *(undefined8 *)(param_1 + 0x180) = uVar1;
      *(undefined8 *)(param_1 + 0x188) = uVar2;
      *(undefined8 *)(param_1 + 400) = uVar3;
      *(undefined8 *)(param_1 + 0x198) = uVar4;
      *(undefined8 *)(param_1 + 0x1a0) = uVar5;
      *(undefined8 *)(param_1 + 0x1a8) = uVar6;
      *(undefined8 *)(param_1 + 0x1b0) = uVar7;
      if ((((*(byte *)(param_3 + 0xac) & 2) == 0) || ((*(byte *)(lVar17 + 0xac) & 2) == 0)) ||
         (*(longlong *)(param_1 + 0x60) != *(longlong *)(param_3 + 0x140))) {
        local_80 = *(ulonglong *)(lVar17 + 0x974) - *(longlong *)(param_3 + 0x974);
        local_90 = *(ulonglong *)(lVar17 + 0x964) - *(longlong *)(param_3 + 0x964);
        lVar19 = *(longlong *)(lVar17 + 0x96c) - *(longlong *)(param_3 + 0x96c);
        lVar23 = *(longlong *)(lVar17 + 0x95c) - *(longlong *)(param_3 + 0x95c);
        local_a0 = *(ulonglong *)(lVar17 + 0x954) - *(longlong *)(param_3 + 0x954);
        lVar18 = *(longlong *)(lVar17 + 0x94c) - *(longlong *)(param_3 + 0x94c);
        local_a8 = lVar18 + -1;
        if (local_a0 <= *(ulonglong *)(lVar17 + 0x954)) {
          local_a8 = lVar18;
        }
        local_98 = lVar23 + -1;
        if (local_90 <= *(ulonglong *)(lVar17 + 0x964)) {
          local_98 = lVar23;
        }
        local_88 = lVar19 + -1;
        if (local_80 <= *(ulonglong *)(lVar17 + 0x974)) {
          local_88 = lVar19;
        }
        dVar27 = (double)FUN_140440790(&local_88);
        dVar32 = 3.240779289444365e-14;
        dVar27 = dVar27 / 3.240779289444365e-14;
        dVar31 = (double)FUN_140440790(&local_98);
        dVar31 = dVar31 / dVar32;
        dVar26 = (double)FUN_140440790(&local_a8);
        dVar26 = dVar26 / dVar32;
      }
      else {
        dVar27 = (*(double *)(lVar17 + 0x944) - *(double *)(param_3 + 0x944)) /
                 3.240779289444365e-14;
        dVar31 = (*(double *)(lVar17 + 0x93c) - *(double *)(param_3 + 0x93c)) /
                 3.240779289444365e-14;
        dVar26 = (*(double *)(lVar17 + 0x934) - *(double *)(param_3 + 0x934)) /
                 3.240779289444365e-14;
      }
      *(double *)(param_1 + 0x210) = dVar26;
      *(double *)(param_1 + 0x218) = dVar31;
      *(double *)(param_1 + 0x220) = dVar27;
      dVar27 = dVar26 * dVar26 + dVar31 * dVar31 + dVar27 * dVar27;
      if (dVar27 < 0.0) {
        dVar27 = (double)FUN_14014eb10();
      }
      else {
        dVar27 = SQRT(dVar27);
      }
      *(double *)(param_1 + 0x288) = dVar27;
      dVar27 = *(double *)(param_1 + 0x218);
      dVar31 = *(double *)(param_1 + 0x220);
      *(double *)(param_1 + 0x228) =
           dVar26 * *(double *)(param_1 + 0x170) + dVar27 * *(double *)(param_1 + 0x188) +
           dVar31 * *(double *)(param_1 + 0x1a0);
      dVar32 = dVar27 * *(double *)(param_1 + 0x198) + dVar26 * *(double *)(param_1 + 0x180) +
               dVar31 * *(double *)(param_1 + 0x1b0);
      auVar11._8_4_ = SUB84(dVar32,0);
      auVar11._0_8_ =
           dVar27 * *(double *)(param_1 + 400) + dVar26 * *(double *)(param_1 + 0x178) +
           dVar31 * *(double *)(param_1 + 0x1a8);
      auVar11._12_4_ = (int)((ulonglong)dVar32 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x230) = auVar11;
      dVar26 = *(double *)(lVar17 + 0xd9c);
      dVar31 = *(double *)(param_3 + 0xd9c);
      dVar27 = *(double *)(param_3 + 0xda4) - *(double *)(lVar17 + 0xda4);
      *(double *)(param_1 + 600) = *(double *)(param_3 + 0xd94) - *(double *)(lVar17 + 0xd94);
      auVar9._8_4_ = SUB84(dVar27,0);
      auVar9._0_8_ = dVar31 - dVar26;
      auVar9._12_4_ = (int)((ulonglong)dVar27 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x260) = auVar9;
      *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_1 + 600);
      *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_1 + 0x260);
      *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(param_1 + 0x268);
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined8 *)(param_1 + 0x200) = 0;
    *(undefined8 *)(param_1 + 0x1f8) = 0;
    *(undefined8 *)(param_1 + 0x250) = 0;
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(undefined8 *)(param_1 + 0x240) = 0;
    uVar22 = *(longlong *)(param_1 + 0x1e8) - *(longlong *)(param_3 + 0x96c);
    uVar25 = *(ulonglong *)(param_1 + 0x1f0) - *(longlong *)(param_3 + 0x974);
    uVar20 = uVar22 - 1;
    if (uVar25 <= *(ulonglong *)(param_1 + 0x1f0)) {
      uVar20 = uVar22;
    }
    uVar21 = *(ulonglong *)(param_1 + 0x1e0) - *(longlong *)(param_3 + 0x964);
    uVar15 = *(longlong *)(param_1 + 0x1d8) - *(longlong *)(param_3 + 0x95c);
    uVar22 = uVar15 - 1;
    if (uVar21 <= *(ulonglong *)(param_1 + 0x1e0)) {
      uVar22 = uVar15;
    }
    uVar24 = *(ulonglong *)(param_1 + 0x1d0) - *(longlong *)(param_3 + 0x954);
    uVar16 = *(longlong *)(param_1 + 0x1c8) - *(longlong *)(param_3 + 0x94c);
    uVar15 = uVar16 - 1;
    if (uVar24 <= *(ulonglong *)(param_1 + 0x1d0)) {
      uVar15 = uVar16;
    }
    uVar16 = uVar20;
    if (0x7fffffffffffffff < uVar20) {
      uVar25 = -uVar25;
      uVar16 = ~uVar20;
      if (uVar25 == 0) {
        uVar16 = uVar16 + 1;
      }
    }
    dVar27 = (double)(uVar25 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar25 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar16 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar16 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar20) {
      dVar27 = -dVar27;
    }
    uVar20 = uVar22;
    if (0x7fffffffffffffff < uVar22) {
      uVar21 = -uVar21;
      uVar20 = ~uVar22;
      if (uVar21 == 0) {
        uVar20 = uVar20 + 1;
      }
    }
    dVar26 = (double)(uVar21 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar21 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar20 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar20 >> 0x20) * 65536.0;
    uVar30 = (uint)((ulonglong)dVar26 >> 0x20);
    if (0x7fffffffffffffff < uVar22) {
      uVar30 = uVar30 ^ 0x80000000;
    }
    uVar20 = uVar15;
    if (0x7fffffffffffffff < uVar15) {
      uVar24 = -uVar24;
      uVar20 = ~uVar15;
      if (uVar24 == 0) {
        uVar20 = uVar20 + 1;
      }
    }
    dVar31 = (double)(uVar24 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar24 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar20 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar20 >> 0x20) * 65536.0;
    uVar33 = (uint)((ulonglong)dVar31 >> 0x20);
    if (0x7fffffffffffffff < uVar15) {
      uVar33 = uVar33 ^ 0x80000000;
    }
    dVar32 = (double)CONCAT44(uVar30,SUB84(dVar26,0)) / 3.240779289444365e-14;
    dVar27 = dVar27 / 3.240779289444365e-14;
    *(double *)(param_1 + 0x210) = (double)CONCAT44(uVar33,SUB84(dVar31,0)) / 3.240779289444365e-14;
    *(double *)(param_1 + 0x218) = dVar32;
    *(double *)(param_1 + 0x220) = dVar27;
    dVar26 = *(double *)(param_1 + 0x210);
    dVar27 = dVar26 * dVar26 + dVar32 * dVar32 + dVar27 * dVar27;
    if (dVar27 < 0.0) {
      uVar28 = FUN_14014eb10();
    }
    else {
      auVar29._8_8_ = 0;
      auVar29._0_8_ = dVar27;
      auVar29 = sqrtpd(ZEXT816(0),auVar29);
      uVar28 = auVar29._0_8_;
    }
    *(undefined8 *)(param_1 + 0x288) = uVar28;
    dVar27 = *(double *)(param_1 + 0x218);
    dVar31 = *(double *)(param_1 + 0x220);
    *(double *)(param_1 + 0x228) =
         dVar27 * *(double *)(param_1 + 0x188) + dVar26 * *(double *)(param_1 + 0x170) +
         dVar31 * *(double *)(param_1 + 0x1a0);
    dVar32 = dVar26 * *(double *)(param_1 + 0x180) + dVar27 * *(double *)(param_1 + 0x198) +
             dVar31 * *(double *)(param_1 + 0x1b0);
    auVar12._8_4_ = SUB84(dVar32,0);
    auVar12._0_8_ =
         dVar26 * *(double *)(param_1 + 0x178) + dVar27 * *(double *)(param_1 + 400) +
         dVar31 * *(double *)(param_1 + 0x1a8);
    auVar12._12_4_ = (int)((ulonglong)dVar32 >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0x230) = auVar12;
    uVar28 = *(undefined8 *)(param_3 + 0xd9c);
    *(undefined8 *)(param_1 + 600) = *(undefined8 *)(param_3 + 0xd94);
    *(undefined8 *)(param_1 + 0x260) = uVar28;
    *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_3 + 0xda4);
    uVar28 = *(undefined8 *)(param_3 + 0xd9c);
    *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_3 + 0xd94);
    *(undefined8 *)(param_1 + 0x278) = uVar28;
    *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(param_3 + 0xda4);
  }
  return;
}



/* 140526b20  FUN_140526b20  size=345 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 345 bytes, 81 instrs, 11 branches; callers: 8, callees: 6 */

void FUN_140526b20(longlong param_1)

{
  undefined8 uVar1;
  undefined1 auStack_3d8 [32];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  seSelection::seSelection(&local_3b8);
  local_3b8.seSelectionBasic_data.offset_0x8 = *(undefined8 *)(param_1 + 0x24);
  local_3b8.seSelectionBasic_data.offset_0x10 = *(undefined8 *)(param_1 + 0x2c);
  local_3b8.seSelectionBasic_data.offset_0x18 = *(undefined8 *)(param_1 + 0x34);
  local_3b8.seSelectionBasic_data.offset_0x20 = *(undefined8 *)(param_1 + 0x3c);
  local_3b8.seSelectionBasic_data.offset_0x28 = *(undefined8 *)(param_1 + 0x44);
  local_3b8.seSelectionBasic_data.offset_0x30 = *(undefined8 *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x54) == -1) {
    if (*(int *)(param_1 + 0x50) == -1) {
      if (*(int *)(param_1 + 0x4c) == -1) {
        if (*(int *)(param_1 + 0x34) == -1) {
          local_3b8.seSelectionBasic_data.offset_0x0 = 9;
        }
        else if (*(int *)(param_1 + 0x38) == -1) {
          local_3b8.seSelectionBasic_data.offset_0x0 = (uint)(*(int *)(param_1 + 0x24) == -1);
        }
        else {
          local_3b8.seSelectionBasic_data.offset_0x0 = (0x3ffffff < *(int *)(param_1 + 0x38)) + 2;
        }
      }
      else {
        local_3b8.seSelectionBasic_data.offset_0x0 = (*(int *)(param_1 + 0x34) == -1) + 4;
      }
    }
    else {
      local_3b8.seSelectionBasic_data.offset_0x0 = 6;
    }
  }
  else {
    local_3b8.seSelectionBasic_data.offset_0x0 = 7;
    local_3b8.seSelectionBasic_data.offset_0x38 = *(int *)(param_1 + 0x54);
  }
  uVar1 = seSelection::vfunction1(&local_3b8,'\x01');
  if ((char)uVar1 != '\0') {
    FUN_14052cfc0(param_1,&local_3b8);
    *(uint *)(param_1 + 0x290) = *(uint *)(param_1 + 0x290) & 0xfffffffe;
  }
                    /* inlined constructor: seSelection::seSelection */
  local_3b8.vftablePtr = &seSelection::vftable;
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x78);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x58);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x38);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x18);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
  local_3b8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_3b8.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.offset_0x40);
  return;
}



/* 140526e10  FUN_140526e10  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_140526e10(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_s_ControllableGame_1406c8478)[param_2];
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



/* 140526e60  FUN_140526e60  size=607 */

/* [analysis] engine; 607 bytes, 137 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_140526e60(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffffffb3;
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 2;
  *(undefined8 **)(param_1 + 0x140) = param_2;
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x110) = *param_2;
  *(undefined8 *)(param_1 + 0x118) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x120) = param_2[2];
  *(undefined8 *)(param_1 + 0x128) = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x130) = param_2[4];
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  uVar2 = *(longlong *)(param_1 + 0x96c) - param_2[0xf];
  uVar6 = *(ulonglong *)(param_1 + 0x974) - param_2[0x10];
  uVar5 = uVar2 - 1;
  if (uVar6 <= *(ulonglong *)(param_1 + 0x974)) {
    uVar5 = uVar2;
  }
  uVar7 = *(ulonglong *)(param_1 + 0x964) - param_2[0xe];
  uVar3 = *(longlong *)(param_1 + 0x95c) - param_2[0xd];
  uVar2 = uVar3 - 1;
  if (uVar7 <= *(ulonglong *)(param_1 + 0x964)) {
    uVar2 = uVar3;
  }
  uVar8 = *(ulonglong *)(param_1 + 0x954) - param_2[0xc];
  uVar4 = *(longlong *)(param_1 + 0x94c) - param_2[0xb];
  uVar3 = uVar4 - 1;
  if (uVar8 <= *(ulonglong *)(param_1 + 0x954)) {
    uVar3 = uVar4;
  }
  uVar4 = uVar5;
  if (0x7fffffffffffffff < uVar5) {
    uVar6 = -uVar6;
    uVar4 = ~uVar5;
    if (uVar6 == 0) {
      uVar4 = uVar4 + 1;
    }
  }
  dVar11 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar4 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar5) {
    dVar11 = -dVar11;
  }
  uVar5 = uVar2;
  if (0x7fffffffffffffff < uVar2) {
    uVar7 = -uVar7;
    uVar5 = ~uVar2;
    if (uVar7 == 0) {
      uVar5 = uVar5 + 1;
    }
  }
  dVar10 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar5 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar5 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar2) {
    dVar10 = -dVar10;
  }
  uVar5 = uVar3;
  if (0x7fffffffffffffff < uVar3) {
    uVar8 = -uVar8;
    uVar5 = ~uVar3;
    if (uVar8 == 0) {
      uVar5 = uVar5 + 1;
    }
  }
  dVar9 = (double)(uVar8 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar8 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar5 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar5 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar3) {
    dVar9 = -dVar9;
  }
  *(double *)(param_1 + 0x934) = dVar9;
  *(double *)(param_1 + 0x93c) = dVar10;
  *(double *)(param_1 + 0x944) = dVar11;
  DAT_1407e99b0 = 1;
  return;
}



/* 1405270d0  FUN_1405270d0  size=82 */

/* [analysis] engine; 82 bytes, 16 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1405270d0(longlong param_1,longlong param_2,undefined4 param_3)

{
  *(longlong *)(param_1 + 0x148) = param_2;
  *(undefined4 *)(param_1 + 0x150) = param_3;
  FUN_14052a720(param_1 + 0x168,*(undefined8 *)(param_1 + 0x140),*(undefined4 *)(param_2 + 0x1d08));
  FUN_1400547e0(param_1 + 0x3fc,param_1 + 0x168);
  return;
}



/* 140527130  FUN_140527130  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_140527130(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_s_Astronaut_1406c84b0)[param_2];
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



/* 140527180  FUN_140527180  size=1395 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1395 bytes, 297 instrs, 54 branches; api: glPolygonMode
   (OPENGL32.DLL), glEnable (OPENGL32.DLL); text: "PassShipsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderShipsTime"
   "seFBO::Unbind"; callers: 1, callees: 16 */

undefined8 FUN_140527180(void)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uStack_1c;
  
  if ((DAT_1407fb3c4 == 0) && (DAT_1407fb3d4 == 0)) {
    return 1;
  }
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799bb0 == '\0') {
      lVar10 = (longlong)DAT_140799ba8;
      if (*(longlong *)(&DAT_141a0be88 + lVar10 * 8) == 0) {
        _DAT_140799bf0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799bf0 = *(undefined8 *)(&DAT_141a0be88 + lVar10 * 8);
      }
      _DAT_140799bf8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar10 * 8) = &PTR_s_PassShipsTime_140799ba0;
      FUN_1401e2790(&PTR_s_PassShipsTime_140799ba0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassShipsTime_140799ba0);
    }
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799790 == '\0') {
        lVar10 = (longlong)DAT_140799788;
        if (*(longlong *)(&DAT_141a0be88 + lVar10 * 8) == 0) {
          _DAT_1407997d0 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_1407997d0 = *(undefined8 *)(&DAT_141a0be88 + lVar10 * 8);
        }
        _DAT_1407997d8 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar10 * 8) = &PTR_s_RenderShipsTime_140799780;
        FUN_1401e2790(&PTR_s_RenderShipsTime_140799780);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_RenderShipsTime_140799780);
      }
    }
  }
  if (1 < DAT_1407fb3c4) {
    piVar5 = &DAT_1419c0a98;
    if (DAT_1419c0a90 != (int *)0x0) {
      piVar5 = DAT_1419c0a90;
    }
    if (*piVar5 == 2) {
      uVar9 = 0;
      if (DAT_1407fb3c4 != 0) {
        do {
          *(int *)(DAT_1407fb3b8 + uVar9 * 4) = (int)uVar9;
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < DAT_1407fb3c4);
      }
      FUN_140518260(&DAT_1419c0a98,0,DAT_1407fb3c4 - 1);
    }
    else {
      piVar5 = &DAT_1419c0a98;
      if (DAT_1419c0a90 != (int *)0x0) {
        piVar5 = DAT_1419c0a90;
      }
      if (*piVar5 == 3) {
        uVar9 = 0;
        if (DAT_1407fb3c4 != 0) {
          do {
            *(int *)(DAT_1407fb3b8 + uVar9 * 4) = (int)uVar9;
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
          } while (uVar8 < DAT_1407fb3c4);
        }
        FUN_140518070(piVar5,0,DAT_1407fb3c4 - 1);
      }
    }
  }
  lVar10 = 0;
  piVar5 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar2 = *piVar5;
  if (iVar2 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  pcVar6 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar6 = DAT_1419f9910;
  }
  if (*pcVar6 != '\0') {
    glPolygonMode(0x408,0x1b01);
  }
  uVar9 = 0;
  if (DAT_1407fb3c4 != 0) {
    do {
      lVar4 = DAT_1407fb3b0;
      lVar12 = (ulonglong)*(uint *)(DAT_1407fb3b8 + uVar9 * 4) * 0x108;
      uVar8 = *(uint *)(lVar12 + 0xe8 + DAT_1407fb3b0);
      if (uVar8 < 0x7fffffff) {
        lVar11 = (ulonglong)uVar8 * 0x6c0 + DAT_140d95458;
        if (lVar11 != 0) {
          if (lVar11 != lVar10) {
            if ((*(byte *)(lVar11 + 0x40) & 0x10) != 0) {
              puVar1 = (uint *)(*(longlong *)(lVar12 + 0x100 + DAT_1407fb3b0) + 0xac);
              *puVar1 = *puVar1 | 1;
            }
            if ((*(byte *)(lVar11 + 0x40) & 0x20) != 0) {
              puVar1 = (uint *)(*(longlong *)(lVar12 + 0x100 + lVar4) + 0xac);
              *puVar1 = *puVar1 | 0x1000000;
            }
            if ((lVar10 != 0) && (*(longlong *)(lVar10 + 0x278) != 0)) {
              FUN_1402d3300();
              if ((*(byte *)(lVar10 + 0x40) & 8) == 0) {
                pcVar6 = &DAT_1419f9a18;
                if (DAT_1419f9a10 != (char *)0x0) {
                  pcVar6 = DAT_1419f9a10;
                }
                if (*pcVar6 != '\0') goto LAB_1405274a5;
              }
              glEnable(0xb44);
            }
LAB_1405274a5:
            FUN_14029fbe0(lVar11,*(undefined8 *)(*(longlong *)(lVar12 + 0x100 + lVar4) + 0xf68));
            uVar7 = FUN_14052e190();
            FUN_14029f200(lVar11,uVar7);
            lVar10 = lVar11;
          }
          lVar3 = *(longlong *)(lVar12 + lVar4);
          if (*(longlong *)(lVar11 + 0x278) != 0) {
            uVar14 = *(undefined4 *)(lVar3 + 0x30);
            uVar15 = *(undefined4 *)(lVar3 + 0x34);
            uVar13 = *(undefined4 *)(lVar3 + 0x38);
            *(undefined4 *)(lVar11 + 0x280) = *(undefined4 *)(lVar3 + 0x2c);
            *(undefined4 *)(lVar11 + 0x284) = uVar14;
            *(undefined4 *)(lVar11 + 0x288) = uVar15;
            *(undefined4 *)(lVar11 + 0x28c) = uVar13;
            uVar14 = *(undefined4 *)(lVar3 + 0x40);
            uVar15 = *(undefined4 *)(lVar3 + 0x44);
            *(undefined4 *)(lVar11 + 0x290) = *(undefined4 *)(lVar3 + 0x3c);
            *(undefined4 *)(lVar11 + 0x294) = uVar14;
            *(undefined4 *)(lVar11 + 0x298) = uVar15;
            *(undefined4 *)(lVar11 + 0x29c) = uStack_1c;
          }
          lVar3 = *(longlong *)(lVar12 + 0x100 + lVar4);
          uVar14 = *(undefined4 *)(lVar12 + 0xf4 + lVar4);
          uVar15 = *(undefined4 *)(lVar12 + 0xf0 + lVar4);
          uVar13 = *(undefined4 *)(lVar3 + 0x11c0);
          uVar7 = FUN_14052e190(*(undefined4 *)(lVar3 + 0xbb4));
          FUN_14029f670(lVar11,uVar7,lVar4 + 0xd0 + lVar12,lVar4 + 0x88 + lVar12,lVar4 + 8 + lVar12,
                        uVar15,uVar14,uVar13,extraout_XMM0_Da);
          FUN_14029ed30(lVar11);
          FUN_140331490(*(undefined8 *)(lVar12 + lVar4));
        }
      }
      else {
        lVar11 = 0;
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
    } while (uVar8 < DAT_1407fb3c4);
    if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0x278) != 0)) {
      FUN_1402d3300();
      if ((*(byte *)(lVar11 + 0x40) & 8) == 0) {
        pcVar6 = &DAT_1419f9a18;
        if (DAT_1419f9a10 != (char *)0x0) {
          pcVar6 = DAT_1419f9a10;
        }
        if (*pcVar6 != '\0') goto LAB_14052763e;
      }
      glEnable(0xb44);
    }
  }
LAB_14052763e:
  pcVar6 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar6 = DAT_1419f9910;
  }
  if (*pcVar6 != '\0') {
    glPolygonMode(0x408,0x1b02);
  }
  piVar5 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar2 = *piVar5;
  if (iVar2 == 0) {
    lVar10 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 3)) goto LAB_1405276cf;
    lVar10 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar10 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_1405276cf:
  FUN_1401e3e70(&PTR_s_RenderShipsTime_140799780);
  FUN_1401e3e70(&PTR_s_PassShipsTime_140799ba0);
  return 1;
}



/* 140527700  FUN_140527700  size=1087 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1087 bytes, 230 instrs, 44 branches; api: glPolygonMode
   (OPENGL32.DLL), glEnable (OPENGL32.DLL); text: "PassShipsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderShipsTime"
   "seFBO::Unbind"; callers: 1, callees: 15 */

undefined8 FUN_140527700(void)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  char *pcVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  if ((DAT_1407fb3c4 == 0) && (DAT_1407fb3d4 == 0)) {
    return 1;
  }
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799bb0 == '\0') {
      lVar8 = (longlong)DAT_140799ba8;
      if (*(longlong *)(&DAT_141a0be88 + lVar8 * 8) == 0) {
        _DAT_140799bf0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799bf0 = *(undefined8 *)(&DAT_141a0be88 + lVar8 * 8);
      }
      _DAT_140799bf8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar8 * 8) = &PTR_s_PassShipsTime_140799ba0;
      FUN_1401e2790(&PTR_s_PassShipsTime_140799ba0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassShipsTime_140799ba0);
    }
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799790 == '\0') {
        lVar8 = (longlong)DAT_140799788;
        if (*(longlong *)(&DAT_141a0be88 + lVar8 * 8) == 0) {
          _DAT_1407997d0 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_1407997d0 = *(undefined8 *)(&DAT_141a0be88 + lVar8 * 8);
        }
        _DAT_1407997d8 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar8 * 8) = &PTR_s_RenderShipsTime_140799780;
        FUN_1401e2790(&PTR_s_RenderShipsTime_140799780);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_RenderShipsTime_140799780);
      }
    }
  }
  lVar8 = 0;
  piVar7 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar2 = *piVar7;
  if (iVar2 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  pcVar6 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar6 = DAT_1419f9910;
  }
  if (*pcVar6 != '\0') {
    glPolygonMode(0x408,0x1b01);
  }
  uVar12 = 0;
  if (DAT_1407fb3c4 != 0) {
    do {
      lVar4 = DAT_1407fb3b0;
      lVar10 = (ulonglong)*(uint *)(DAT_1407fb3b8 + uVar12 * 4) * 0x108;
      uVar11 = *(uint *)(lVar10 + 0xe8 + DAT_1407fb3b0);
      if (uVar11 < 0x7fffffff) {
        lVar9 = (ulonglong)uVar11 * 0x6c0 + DAT_140d95458;
        if (lVar9 != 0) {
          if (lVar9 != lVar8) {
            if ((*(byte *)(lVar9 + 0x40) & 0x10) != 0) {
              puVar1 = (uint *)(*(longlong *)(lVar10 + 0x100 + DAT_1407fb3b0) + 0xac);
              *puVar1 = *puVar1 | 1;
            }
            if ((*(byte *)(lVar9 + 0x40) & 0x20) != 0) {
              puVar1 = (uint *)(*(longlong *)(lVar10 + 0x100 + lVar4) + 0xac);
              *puVar1 = *puVar1 | 0x1000000;
            }
            if ((lVar8 != 0) && (*(longlong *)(lVar8 + 0x278) != 0)) {
              FUN_1402d3300();
              if ((*(byte *)(lVar8 + 0x40) & 8) == 0) {
                pcVar6 = &DAT_1419f9a18;
                if (DAT_1419f9a10 != (char *)0x0) {
                  pcVar6 = DAT_1419f9a10;
                }
                if (*pcVar6 != '\0') goto LAB_140527985;
              }
              glEnable(0xb44);
            }
LAB_140527985:
            FUN_14029fbe0(lVar9,*(undefined8 *)(*(longlong *)(lVar10 + 0x100 + lVar4) + 0xf68));
            uVar5 = FUN_14052e190();
            FUN_14029f200(lVar9,uVar5);
            lVar8 = lVar9;
          }
          FUN_14029fb00(lVar9,*(longlong *)(lVar10 + lVar4) + 0x2c,
                        *(longlong *)(lVar10 + lVar4) + 0x3c);
          lVar3 = *(longlong *)(lVar10 + 0x100 + lVar4);
          uVar13 = *(undefined4 *)(lVar10 + 0xf0 + lVar4);
          uVar14 = *(undefined4 *)(lVar3 + 0xbb4);
          uVar15 = *(undefined4 *)(lVar3 + 0x11c0);
          uVar5 = FUN_14052e190(*(undefined4 *)(lVar10 + 0xf4 + lVar4));
          FUN_14029f670(lVar9,uVar5,lVar4 + 0xd0 + lVar10,lVar4 + 0x88 + lVar10,lVar4 + 8 + lVar10,
                        uVar13,extraout_XMM0_Da,uVar15,uVar14);
          FUN_14029ed30(lVar9);
          FUN_140331490(*(undefined8 *)(lVar10 + lVar4));
        }
      }
      else {
        lVar9 = 0;
      }
      uVar11 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar11;
    } while (uVar11 < DAT_1407fb3c4);
    if ((lVar9 != 0) && (*(longlong *)(lVar9 + 0x278) != 0)) {
      FUN_1402d3300();
      if ((*(byte *)(lVar9 + 0x40) & 8) == 0) {
        pcVar6 = &DAT_1419f9a18;
        if (DAT_1419f9a10 != (char *)0x0) {
          pcVar6 = DAT_1419f9a10;
        }
        if (*pcVar6 != '\0') goto LAB_140527ab3;
      }
      glEnable(0xb44);
    }
  }
LAB_140527ab3:
  piVar7 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar2 = *piVar7;
  if (iVar2 == 0) {
    lVar8 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 3)) goto LAB_140527b1b;
    lVar8 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar8 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_140527b1b:
  FUN_1401e3e70(&PTR_s_RenderShipsTime_140799780);
  FUN_1401e3e70(&PTR_s_PassShipsTime_140799ba0);
  return 1;
}



/* 140527b50  FUN_140527b50  size=585 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 585 bytes, 133 instrs, 15 branches; api: glBlendFunc (OPENGL32.DLL);
   text: "seShader::Unbind"; callers: 2, callees: 9 */

undefined8 FUN_140527b50(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_1407fb3d4 == 0) {
    return 1;
  }
  glBlendFunc(1);
  (**(code **)(DAT_141048340 + 0x18))(&DAT_141048340);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_140e622e4);
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,DAT_140e62184);
  uVar6 = 0;
  uVar5 = 0;
  if (DAT_1407fb3d4 != 0) {
    lVar4 = 0;
    uVar3 = DAT_1407fb3d4;
    do {
      if ((*(int *)(lVar4 + _DAT_1407fb3c8) == 0) &&
         (puVar1 = *(undefined4 **)(lVar4 + 0x18 + _DAT_1407fb3c8), puVar1 != (undefined4 *)0x0)) {
        FUN_14048d180((ulonglong)*(ushort *)((longlong)puVar1 + 6) * 0x90 +
                      *(longlong *)(*(longlong *)(lVar4 + 0x10 + _DAT_1407fb3c8) + 0x68),
                      _DAT_1407fb3c8,_DAT_1407fb3c8 + 0x40 + lVar4,_DAT_1407fb3c8 + 0xc0 + lVar4,
                      *(undefined8 *)(lVar4 + 8 + _DAT_1407fb3c8),puVar1[2],*puVar1);
        uVar3 = DAT_1407fb3d4;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x140;
    } while (uVar5 < uVar3);
  }
  cVar2 = FUN_1405d2f90(&DAT_1407ee6c0);
  if (cVar2 != '\0') {
    (*DAT_1408026a0)(DAT_1407ee680);
    uVar5 = 0;
    if (DAT_1407fb3d4 != 0) {
      lVar4 = 0;
      uVar3 = DAT_1407fb3d4;
      do {
        if (*(int *)(lVar4 + _DAT_1407fb3c8) == 1) {
          FUN_14048c290((longlong)*(int *)(lVar4 + 0x20 + _DAT_1407fb3c8) * 0x70 +
                        *(longlong *)(*(longlong *)(lVar4 + 0x10 + _DAT_1407fb3c8) + 0x78),
                        _DAT_1407fb3c8,_DAT_1407fb3c8 + 0x40 + lVar4,_DAT_1407fb3c8 + 0xc0 + lVar4,
                        *(undefined8 *)(lVar4 + 8 + _DAT_1407fb3c8));
          uVar3 = DAT_1407fb3d4;
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x140;
      } while (uVar5 < uVar3);
    }
    if ((DAT_1407ee690 & 4) != 0) {
      DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee690 & 0x10) != 0) {
      lVar4 = FUN_1402d2860(&DAT_1407ee680);
      if (lVar4 != DAT_1407ee6b8) {
        DAT_1407ee6b8 = lVar4;
        FUN_1402cc690(&DAT_1407ee680);
        DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee680);
      }
      DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
    }
  }
  if (DAT_1407fb3d4 != 0) {
    lVar4 = 0;
    uVar5 = DAT_1407fb3d4;
    do {
      if (*(int *)(lVar4 + _DAT_1407fb3c8) == 2) {
        FUN_140519110(*(undefined8 *)(lVar4 + 8 + _DAT_1407fb3c8),_DAT_1407fb3c8 + 0x40 + lVar4);
        uVar5 = DAT_1407fb3d4;
      }
      uVar6 = uVar6 + 1;
      lVar4 = lVar4 + 0x140;
    } while (uVar6 < uVar5);
  }
  return 1;
}



/* 140527da0  FUN_140527da0  size=566 */

/* [analysis] engine; 566 bytes, 112 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140527da0(longlong param_1,undefined4 *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  undefined8 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  *param_2 = 7;
  *(longlong *)(param_2 + 0x10) = param_1;
  *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(param_1 + 0x140);
  uVar10 = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_2 + 4) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_2 + 6) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_2 + 8) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x138);
  *(undefined8 *)(param_2 + 10) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(param_2 + 0xc) = uVar10;
  param_2[0xe] = *(undefined4 *)(param_1 + 0xa0);
  dVar14 = *(double *)(param_1 + 0xd8);
  dVar2 = *(double *)(param_1 + 0xe0);
  dVar3 = *(double *)(param_1 + 0xe8);
  dVar4 = *(double *)(param_1 + 0x9a4);
  dVar5 = *(double *)(param_1 + 0x984);
  dVar6 = *(double *)(param_1 + 0x9c4);
  dVar9 = *(double *)(param_2 + 0x16) -
          (dVar2 * *(double *)(param_1 + 0x9ac) + dVar14 * *(double *)(param_1 + 0x98c) +
          dVar3 * *(double *)(param_1 + 0x9cc));
  auVar15._0_8_ =
       dVar2 * *(double *)(param_1 + 0x9b4) + dVar14 * *(double *)(param_1 + 0x994) +
       dVar3 * *(double *)(param_1 + 0x9d4);
  auVar15._8_8_ = 0;
  *(double *)(param_2 + 0x16) = dVar9;
  dVar2 = *(double *)(param_2 + 0x14) - (dVar2 * dVar4 + dVar14 * dVar5 + dVar3 * dVar6);
  dVar14 = *(double *)(param_2 + 0x18) - auVar15._0_8_;
  *(double *)(param_2 + 0x14) = dVar2;
  *(double *)(param_2 + 0x18) = dVar14;
  dVar14 = dVar9 * dVar9 + dVar2 * dVar2 + dVar14 * dVar14;
  *(double *)(param_2 + 0x6e) = dVar14;
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_14014eb10(SUB84(dVar14,0));
  }
  else {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = dVar14;
    auVar15 = sqrtpd(auVar15,auVar8);
    dVar14 = auVar15._0_8_;
  }
  *(double *)(param_2 + 0x6c) = dVar14;
  dVar3 = (double)(*(float *)(param_1 + 200) * 0.5);
  auVar7._8_4_ = SUB84(dVar3,0);
  auVar7._0_8_ = dVar3;
  auVar7._12_4_ = (int)((ulonglong)dVar3 >> 0x20);
  *(undefined1 (*) [16])(param_2 + 0x74) = auVar7;
  dVar14 = (double)FUN_1405e90f0(SUB84(dVar3 / dVar14,0));
  fVar11 = DAT_1419d5ab8;
  pdVar1 = (double *)(param_2 + 0x8a);
  *(undefined8 *)(param_2 + 0x46) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(param_2 + 0x18);
  *(double *)(param_2 + 0x44) = dVar2;
  local_38 = *(undefined8 *)(param_2 + 0x18);
  param_2[0x85] = (float)(dVar14 * (double)fVar11);
  param_2[0x86] = (float)(dVar14 * (double)fVar11);
  local_48 = param_2[0x14];
  uStack_44 = param_2[0x15];
  uStack_40 = param_2[0x16];
  uStack_3c = param_2[0x17];
  FUN_140570ed0(&DAT_1419d46d0,&local_48,SUB84((double)*(float *)(param_1 + 200),0),param_2 + 0x88,
                pdVar1,param_2 + 0x8c);
  dVar14 = *pdVar1;
  uVar12 = SUB84(dVar14,0);
  uVar13 = (undefined4)((ulonglong)dVar14 >> 0x20);
  if (dVar14 <= 0.0001) {
    uVar12 = 0xeb1c432d;
    uVar13 = 0x3f1a36e2;
  }
  *pdVar1 = (double)CONCAT44(uVar13,uVar12);
  return;
}



/* 140528000  FUN_140528000  size=7849 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 7849 bytes, 1595 instrs, 173 branches; api: glPolygonMode
   (OPENGL32.DLL), glEnable (OPENGL32.DLL), glDepthMask (OPENGL32.DLL), glClear (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glDisable (OPENGL32.DLL), FUN_14014aa00; text: "PassShipsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderShipsTime"
   "seSpacecraft::Draw(): Module of spacecraft "%s" has invalid material i..." "seShader::Unbind"
   "seFBO::Unbind"; callers: 3, callees: 38 */

void FUN_140528000(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [12];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  char cVar20;
  uint uVar21;
  undefined8 uVar22;
  longlong lVar23;
  double *pdVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  int *piVar29;
  char *pcVar30;
  undefined8 *******pppppppuVar31;
  longlong *plVar32;
  undefined8 *puVar33;
  int iVar34;
  longlong lVar35;
  longlong lVar36;
  ulonglong uVar37;
  longlong lVar38;
  int iVar39;
  longlong lVar40;
  int iVar41;
  uint uVar42;
  ulonglong uVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  undefined8 unaff_XMM14_Qb;
  undefined1 auVar47 [16];
  undefined1 auStackY_5b8 [32];
  int local_564;
  int local_55c;
  longlong local_558;
  longlong local_550;
  longlong local_538;
  double local_530;
  double dStack_528;
  double local_520;
  double local_518;
  double dStack_510;
  double local_508;
  double dStack_500;
  double local_4f8;
  double dStack_4f0;
  double local_4e8;
  double dStack_4e0;
  double local_4d8;
  undefined8 local_4c8;
  longlong lStack_4c0;
  longlong local_4b8;
  longlong lStack_4b0;
  int local_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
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
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  double local_388;
  double dStack_380;
  double dStack_378;
  double dStack_370;
  undefined1 auStack_368 [16];
  double local_358;
  double dStack_350;
  double local_348;
  double dStack_340;
  double local_338;
  double dStack_330;
  double dStack_328;
  double dStack_320;
  double dStack_318;
  double local_310;
  undefined8 *******local_308 [3];
  ulonglong local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  double local_268 [6];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  double local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined1 local_1e8 [128];
  undefined1 local_168 [128];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_5b8;
  if ((DAT_140e65ae4 != '\0') && (DAT_140e65be8 == *(int *)(param_1 + 0xa0))) {
    return;
  }
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799bb0 == '\0') {
      lVar40 = (longlong)DAT_140799ba8;
      if (*(longlong *)(&DAT_141a0be88 + lVar40 * 8) == 0) {
        _DAT_140799bf0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799bf0 = *(undefined8 *)(&DAT_141a0be88 + lVar40 * 8);
      }
      _DAT_140799bf8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar40 * 8) = &PTR_s_PassShipsTime_140799ba0;
      FUN_1401e2790(&PTR_s_PassShipsTime_140799ba0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassShipsTime_140799ba0);
    }
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799790 == '\0') {
        lVar40 = (longlong)DAT_140799788;
        if (*(longlong *)(&DAT_141a0be88 + lVar40 * 8) == 0) {
          _DAT_1407997d0 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_1407997d0 = *(undefined8 *)(&DAT_141a0be88 + lVar40 * 8);
        }
        _DAT_1407997d8 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar40 * 8) = &PTR_s_RenderShipsTime_140799780;
        FUN_1401e2790(&PTR_s_RenderShipsTime_140799780);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_RenderShipsTime_140799780);
      }
    }
  }
  local_310 = 1.0;
  local_338 = 1.0;
  local_388 = 1.0;
  dStack_320 = 0.0;
  dStack_318 = 0.0;
  dStack_330 = 0.0;
  dStack_328 = 0.0;
  local_348 = 0.0;
  dStack_340 = 0.0;
  local_358 = 0.0;
  dStack_350 = 0.0;
  dStack_370 = 0.0;
  auStack_368 = ZEXT816(0x3ff0000000000000) << 0x40;
  dStack_380 = 0.0;
  dStack_378 = 0.0;
  local_270 = 0x3ff0000000000000;
  local_298 = 0x3ff0000000000000;
  local_2c0 = 0x3ff0000000000000;
  local_2e8 = 0x3ff0000000000000;
  uStack_280 = 0;
  uStack_278 = 0;
  uStack_290 = 0;
  uStack_288 = 0;
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0;
  uStack_2d0 = 0;
  uStack_2c8 = 0;
  uStack_2e0 = 0;
  uStack_2d8 = 0;
  uVar22 = FUN_14052e190(param_1);
  if ((param_3 & 2) == 0) {
    FUN_1404bb1f0(uVar22,*(float *)(param_2 + 0x214) * 0.4);
    if (((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) != 0) || (0.0 < *(float *)(param_1 + 0xdf4))) {
      piVar29 = &DAT_1419c0bc8;
      if (DAT_1419c0bc0 != (int *)0x0) {
        piVar29 = DAT_1419c0bc0;
      }
      if (*piVar29 == 0) {
        FUN_140270900(&DAT_140d8dd70,param_2,*(undefined4 *)(param_2 + 0x218));
      }
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x100) = 0x3ff0000000000000;
    *(undefined8 *)(param_2 + 0xd8) = 0x3ff0000000000000;
    *(undefined8 *)(param_2 + 0xb0) = 0x3ff0000000000000;
    *(undefined8 *)(param_2 + 0xf8) = 0;
    *(undefined8 *)(param_2 + 0xf0) = 0;
    *(undefined8 *)(param_2 + 0xe0) = 0;
    *(undefined8 *)(param_2 + 0xd0) = 0;
    *(undefined8 *)(param_2 + 0xc0) = 0;
    *(undefined8 *)(param_2 + 0xb8) = 0;
  }
  cVar20 = (**(code **)(DAT_141048340 + 0x18))(&DAT_141048340);
  if ((cVar20 == '\0') || (DAT_1410488f0 != param_1)) {
    bVar16 = false;
LAB_14052835f:
    bVar15 = false;
  }
  else {
    bVar16 = true;
    if ((DAT_1410488f0 == 0) || (1 < DAT_141048930 - 5U)) goto LAB_14052835f;
    bVar15 = true;
  }
  bVar2 = *(float *)(param_1 + 0x11c0) == 1.0;
  bVar3 = 1.0 < *(float *)(param_1 + 0x11c0);
  if (((param_3 & 2) != 0) || (1.0 <= *(float *)(param_2 + 0x214))) {
    piVar29 = &DAT_1419c0a98;
    if (DAT_1419c0a90 != (int *)0x0) {
      piVar29 = DAT_1419c0a90;
    }
    if (*piVar29 < 2) {
      pcVar30 = &DAT_1419f9918;
      if (DAT_1419f9910 != (char *)0x0) {
        pcVar30 = DAT_1419f9910;
      }
      if (*pcVar30 != '\0') {
        glPolygonMode(0x408,0x1b01);
      }
      piVar29 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar29 == (int *)0x0) {
        piVar29 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar41 = *piVar29;
      if (iVar41 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
          FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
        }
      }
      else if (((iVar41 == 1) || (iVar41 == 2)) || (iVar41 == 3)) {
        FUN_140321990(DAT_14080b510,0);
      }
      glEnable(0xb71);
      glDepthMask(1);
      if ((DAT_14080817c == 0) && (*(int *)(param_2 + 0x240) != *(int *)(DAT_14080b510 + 0x9760))) {
        glClear(0x100);
        *(undefined4 *)(DAT_14080b510 + 0x9760) = *(undefined4 *)(param_2 + 0x240);
      }
      if (bVar3 || bVar2) {
        glDisable(0xbe2);
      }
      else {
        glBlendFunc(1,0x303);
      }
      piVar29 = &DAT_1419c0a98;
      if (DAT_1419c0a90 != (int *)0x0) {
        piVar29 = DAT_1419c0a90;
      }
      if (*piVar29 == 1) {
        if ((*(uint *)(param_1 + 0xac) & 0x100) == 0) goto LAB_140528d4f;
        if (*(short *)(param_1 + 0xf5c) < 1) goto LAB_140528d43;
        local_564 = 0;
        local_538 = 0;
        do {
          uVar42 = *(uint *)(local_538 + *(longlong *)(param_1 + 0xf60));
          if ((uVar42 < 0x7fffffff) &&
             (lVar40 = (ulonglong)uVar42 * 0x6c0 + DAT_140d95458, lVar40 != 0)) {
            if ((*(byte *)(lVar40 + 0x40) & 0x10) != 0) {
              *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 1;
            }
            if (((*(byte *)(lVar40 + 0x40) & 0x20) == 0) ||
               (*(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x1000000,
               (*(byte *)(lVar40 + 0x40) & 0x20) == 0)) {
              cVar20 = FUN_14029fff0(lVar40,uVar22,*(undefined8 *)(param_1 + 0xf68));
            }
            else {
              cVar20 = FUN_1402a01e0(lVar40,uVar22);
            }
            if (cVar20 != '\0') {
              FUN_14029fbe0(lVar40,*(undefined8 *)(param_1 + 0xf68));
              FUN_14029f200(lVar40,uVar22,*(undefined8 *)(param_1 + 0xf68),
                            *(undefined8 *)(param_1 + 0x148));
              local_55c = 0;
              if (0 < *(short *)(param_1 + 0xf40)) {
                do {
                  lVar35 = (longlong)local_55c * 0x140 + *(longlong *)(param_1 + 0xf44);
                  lVar23 = FUN_14052b450(lVar35,2);
                  if (lVar23 != 0) {
                    pdVar24 = (double *)FUN_140023920(local_268,lVar35 + 0x4c,param_2 + 0xb0);
                    local_518 = *pdVar24;
                    dStack_510 = pdVar24[1];
                    local_508 = pdVar24[2];
                    dStack_370 = pdVar24[3];
                    dStack_500 = *(double *)*(undefined1 (*) [16])(pdVar24 + 4);
                    local_4f8 = pdVar24[5];
                    auStack_368 = *(undefined1 (*) [16])(pdVar24 + 4);
                    dStack_4f0 = pdVar24[6];
                    dStack_350 = pdVar24[7];
                    local_4e8 = pdVar24[8];
                    dStack_4e0 = pdVar24[9];
                    local_4d8 = pdVar24[10];
                    dStack_330 = pdVar24[0xb];
                    dStack_328 = pdVar24[0xc];
                    dStack_320 = pdVar24[0xd];
                    dStack_318 = pdVar24[0xe];
                    local_310 = pdVar24[0xf];
                    dVar46 = -dStack_320;
                    local_530 = local_518 * -dStack_328 + dVar46 * dStack_510 +
                                -dStack_318 * local_508;
                    dStack_528 = dStack_500 * -dStack_328 +
                                 (double)CONCAT44((int)((ulonglong)dVar46 >> 0x20),
                                                  SUB84(dStack_320,0)) * local_4f8 +
                                 -dStack_318 * dStack_4f0;
                    local_520 = local_4e8 * -dStack_328 + dVar46 * dStack_4e0 +
                                -dStack_318 * local_4d8;
                    local_268[0] = (double)*(float *)(lVar23 + 0xa0);
                    local_268[1] = 0.0;
                    local_268[2] = 0.0;
                    local_268[3] = 0.0;
                    local_268[4] = 0.0;
                    local_238 = 0;
                    uStack_230 = 0;
                    local_228 = 0;
                    uStack_220 = 0;
                    local_210 = 0;
                    local_208 = 0;
                    uStack_200 = 0;
                    local_1f8 = 0;
                    uStack_1f0 = 0x3ff0000000000000;
                    local_388 = local_518;
                    dStack_380 = dStack_510;
                    dStack_378 = local_508;
                    local_358 = dStack_4f0;
                    local_348 = local_4e8;
                    dStack_340 = dStack_4e0;
                    local_338 = local_4d8;
                    local_268[5] = local_268[0];
                    local_218 = local_268[0];
                    uVar25 = FUN_140023920(local_168,local_268,&local_388);
                    puVar26 = (undefined8 *)FUN_140023920(local_1e8,uVar25,&DAT_1419d5180);
                    local_2e8 = *puVar26;
                    uStack_2e0 = puVar26[1];
                    uStack_2d8 = puVar26[2];
                    uStack_2d0 = puVar26[3];
                    uStack_2c8 = puVar26[4];
                    local_2c0 = puVar26[5];
                    local_2b8 = puVar26[6];
                    uStack_2b0 = puVar26[7];
                    local_2a8 = puVar26[8];
                    uStack_2a0 = puVar26[9];
                    local_298 = puVar26[10];
                    uStack_290 = puVar26[0xb];
                    uStack_288 = puVar26[0xc];
                    uStack_280 = puVar26[0xd];
                    uStack_278 = puVar26[0xe];
                    local_270 = puVar26[0xf];
                    FUN_14029f670(lVar40,uVar22,&local_530,&local_518);
                    iVar41 = 0;
                    if (0 < *(int *)(lVar23 + 0x44)) {
                      lVar35 = 0;
                      do {
                        uVar21 = 0x7fffffff;
                        if ((*(int *)(lVar23 + 0x50) != 0) && (*(longlong *)(lVar23 + 0x58) != 0)) {
                          iVar34 = *(int *)(*(longlong *)(lVar23 + 0x48) + 0x24 + lVar35);
                          if (*(int *)(lVar23 + 0x50) <= iVar34) {
                            FUN_1402542a0(local_308,param_1);
                            pppppppuVar31 = local_308;
                            if (0xf < local_2f0) {
                              pppppppuVar31 = local_308[0];
                            }
                            FUN_14029dfe0("seSpacecraft::Draw(): Module of spacecraft \"%s\" has invalid material index (%d of %d) for mesh %d\n"
                                          ,pppppppuVar31);
                            if (0xf < local_2f0) {
                              if ((0xfff < local_2f0 + 1) &&
                                 (0x1f < (ulonglong)
                                         ((longlong)local_308[0] + (-8 - (longlong)local_308[0][-1])
                                         ))) {
                    /* WARNING: Subroutine does not return */
                                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                              }
                              thunk_FUN_14014aa00();
                            }
                            *(undefined4 *)(*(longlong *)(lVar23 + 0x48) + 0x24 + lVar35) = 0;
                            iVar34 = 0;
                          }
                          uVar21 = *(uint *)(*(longlong *)(lVar23 + 0x58) + 0x20 +
                                            (longlong)iVar34 * 0x28);
                        }
                        if (uVar21 == uVar42) {
                          lVar36 = (longlong)iVar41 * 0x58;
                          FUN_14029fb00(lVar40,*(longlong *)(lVar23 + 0x48) + 0x2c + lVar36,
                                        *(longlong *)(lVar23 + 0x48) + 0x3c + lVar36);
                          FUN_14029ed30();
                          FUN_140331490(*(longlong *)(lVar23 + 0x48) + lVar36);
                        }
                        iVar41 = iVar41 + 1;
                        lVar35 = lVar35 + 0x58;
                      } while (iVar41 < *(int *)(lVar23 + 0x44));
                    }
                  }
                  local_55c = local_55c + 1;
                } while (local_55c < *(short *)(param_1 + 0xf40));
              }
              if (*(longlong *)(lVar40 + 0x278) != 0) {
                FUN_1402d3300();
                if ((*(byte *)(lVar40 + 0x40) & 8) == 0) {
                  pcVar30 = &DAT_1419f9a18;
                  if (DAT_1419f9a10 != (char *)0x0) {
                    pcVar30 = DAT_1419f9a10;
                  }
                  if (*pcVar30 != '\0') goto LAB_140528a06;
                }
                glEnable(0xb44);
              }
            }
          }
LAB_140528a06:
          local_564 = local_564 + 1;
          local_538 = local_538 + 4;
        } while (local_564 < *(short *)(param_1 + 0xf5c));
      }
      else {
LAB_140528d43:
        if ((*(uint *)(param_1 + 0xac) & 0x100) == 0) {
LAB_140528d4f:
          FUN_14051a3c0(param_1);
        }
        local_564 = 0;
        if (0 < *(short *)(param_1 + 0xf40)) {
          do {
            lVar23 = (longlong)local_564 * 0x140 + *(longlong *)(param_1 + 0xf44);
            lVar40 = FUN_14052b450(lVar23,2);
            if (lVar40 != 0) {
              pdVar24 = (double *)FUN_140023920(local_1e8,lVar23 + 0x4c,param_2 + 0xb0);
              dVar46 = *pdVar24;
              dVar5 = pdVar24[1];
              dVar6 = pdVar24[2];
              dStack_370 = pdVar24[3];
              dVar7 = *(double *)*(undefined1 (*) [16])(pdVar24 + 4);
              dVar8 = pdVar24[5];
              auStack_368 = *(undefined1 (*) [16])(pdVar24 + 4);
              dVar9 = pdVar24[6];
              dStack_350 = pdVar24[7];
              dVar10 = pdVar24[8];
              dVar11 = pdVar24[9];
              dVar44 = pdVar24[10];
              dStack_330 = pdVar24[0xb];
              dStack_328 = pdVar24[0xc];
              dStack_320 = pdVar24[0xd];
              dStack_318 = pdVar24[0xe];
              local_310 = pdVar24[0xf];
              local_268[0] = (double)*(float *)(lVar40 + 0xa0);
              local_268[1] = 0.0;
              local_268[2] = 0.0;
              local_268[3] = 0.0;
              local_268[4] = 0.0;
              local_238 = 0;
              uStack_230 = 0;
              local_228 = 0;
              uStack_220 = 0;
              local_210 = 0;
              local_208 = 0;
              uStack_200 = 0;
              local_1f8 = 0;
              uStack_1f0 = 0x3ff0000000000000;
              local_518 = dVar46;
              dStack_510 = dVar5;
              local_508 = dVar6;
              dStack_500 = dVar7;
              local_4f8 = dVar8;
              dStack_4f0 = dVar9;
              local_4e8 = dVar10;
              dStack_4e0 = dVar11;
              local_4d8 = dVar44;
              local_388 = dVar46;
              dStack_380 = dVar5;
              dStack_378 = dVar6;
              local_358 = dVar9;
              local_348 = dVar10;
              dStack_340 = dVar11;
              local_338 = dVar44;
              local_268[5] = local_268[0];
              local_218 = local_268[0];
              uVar25 = FUN_140023920(local_1e8,local_268,&local_388);
              puVar26 = (undefined8 *)FUN_140023920(local_168,uVar25);
              local_2e8 = *puVar26;
              uStack_2e0 = puVar26[1];
              uStack_2d8 = puVar26[2];
              uStack_2d0 = puVar26[3];
              uStack_2c8 = puVar26[4];
              local_2c0 = puVar26[5];
              local_2b8 = puVar26[6];
              uStack_2b0 = puVar26[7];
              local_2a8 = puVar26[8];
              uStack_2a0 = puVar26[9];
              local_298 = puVar26[10];
              uStack_290 = puVar26[0xb];
              uStack_288 = puVar26[0xc];
              uStack_280 = puVar26[0xd];
              uStack_278 = puVar26[0xe];
              local_270 = puVar26[0xf];
              dVar45 = -dStack_328;
              local_530 = -dStack_320 * dVar5 + dVar46 * dVar45 + -dStack_318 * dVar6;
              dStack_528 = -dStack_320 * dVar8 + dVar7 * dVar45 + -dStack_318 * dVar9;
              local_520 = -dStack_320 * dVar11 + dVar10 * dVar45 + -dStack_318 * dVar44;
              iVar41 = 0;
              if (0 < *(int *)(lVar40 + 0x44)) {
                lVar23 = 0;
                do {
                  if ((*(int *)(lVar40 + 0x50) != 0) && (*(longlong *)(lVar40 + 0x58) != 0)) {
                    iVar34 = *(int *)(*(longlong *)(lVar40 + 0x48) + 0x24 + lVar23);
                    if (*(int *)(lVar40 + 0x50) <= iVar34) {
                      FUN_1402542a0(local_308,param_1);
                      pppppppuVar31 = local_308;
                      if (0xf < local_2f0) {
                        pppppppuVar31 = local_308[0];
                      }
                      FUN_14029dfe0("seSpacecraft::Draw(): Module of spacecraft \"%s\" has invalid material index (%d of %d) for mesh %d\n"
                                    ,pppppppuVar31);
                      if (0xf < local_2f0) {
                        if ((0xfff < local_2f0 + 1) &&
                           (0x1f < (ulonglong)
                                   ((longlong)local_308[0] + (-8 - (longlong)local_308[0][-1])))) {
                    /* WARNING: Subroutine does not return */
                          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                        }
                        thunk_FUN_14014aa00();
                      }
                      *(undefined4 *)(*(longlong *)(lVar40 + 0x48) + 0x24 + lVar23) = 0;
                      iVar34 = 0;
                    }
                    uVar42 = *(uint *)(*(longlong *)(lVar40 + 0x58) + 0x20 + (longlong)iVar34 * 0x28
                                      );
                    if ((uVar42 < 0x7fffffff) &&
                       (lVar35 = (ulonglong)uVar42 * 0x6c0 + DAT_140d95458, lVar35 != 0)) {
                      if ((*(byte *)(lVar35 + 0x40) & 0x10) != 0) {
                        *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 1;
                      }
                      if (((*(byte *)(lVar35 + 0x40) & 0x20) == 0) ||
                         (*(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x1000000,
                         (*(byte *)(lVar35 + 0x40) & 0x20) == 0)) {
                        cVar20 = FUN_14029fff0(lVar35,uVar22,*(undefined8 *)(param_1 + 0xf68));
                      }
                      else {
                        cVar20 = FUN_1402a01e0(lVar35,uVar22);
                      }
                      if (cVar20 != '\0') {
                        FUN_14029fbe0(lVar35,*(undefined8 *)(param_1 + 0xf68));
                        FUN_14029f200(lVar35,uVar22,*(undefined8 *)(param_1 + 0xf68),
                                      *(undefined8 *)(param_1 + 0x148));
                        FUN_14029f670(lVar35,uVar22,&local_530,&local_518);
                        lVar36 = (longlong)iVar41 * 0x58;
                        FUN_14029fb00(lVar35,*(longlong *)(lVar40 + 0x48) + 0x2c + lVar36,
                                      *(longlong *)(lVar40 + 0x48) + 0x3c + lVar36);
                        FUN_14029ed30();
                        FUN_140331490(*(longlong *)(lVar40 + 0x48) + lVar36);
                        if (*(longlong *)(lVar35 + 0x278) != 0) {
                          FUN_1402d3300();
                          if ((*(byte *)(lVar35 + 0x40) & 8) == 0) {
                            pcVar30 = &DAT_1419f9a18;
                            if (DAT_1419f9a10 != (char *)0x0) {
                              pcVar30 = DAT_1419f9a10;
                            }
                            if (*pcVar30 != '\0') goto LAB_14052922b;
                          }
                          glEnable(0xb44);
                        }
                      }
                    }
                  }
LAB_14052922b:
                  iVar41 = iVar41 + 1;
                  lVar23 = lVar23 + 0x58;
                } while (iVar41 < *(int *)(lVar40 + 0x44));
              }
            }
            local_564 = local_564 + 1;
          } while (local_564 < *(short *)(param_1 + 0xf40));
        }
      }
      uVar37 = 0;
      if (bVar3 || bVar2) {
        glEnable(0xbe2);
      }
      if ((param_3 & 2) == 0) {
        glBlendFunc(1);
        glDepthMask(0);
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_140e622e4);
        (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,DAT_140e62184);
        uVar43 = uVar37;
        if (0 < *(int *)(param_1 + 0x117c)) {
          do {
            lVar40 = *(longlong *)(param_1 + 0x1180);
            lVar35 = (ulonglong)*(ushort *)(uVar37 + 4 + lVar40) * 0x140 +
                     *(longlong *)(param_1 + 0xf44);
            lVar23 = FUN_14052b450(lVar35,2);
            if ((lVar23 != 0) && (0.0 < *(float *)(uVar37 + lVar40))) {
              FUN_14048d180((ulonglong)*(ushort *)(uVar37 + 6 + lVar40) * 0x90 +
                            *(longlong *)(lVar23 + 0x68),0,param_2 + 0xb0,lVar35 + 0x4c);
            }
            uVar42 = (int)uVar43 + 1;
            uVar37 = uVar37 + 0xc;
            uVar43 = (ulonglong)uVar42;
          } while ((int)uVar42 < *(int *)(param_1 + 0x117c));
        }
        iVar41 = 0;
        glDepthMask(1);
        cVar20 = FUN_1405d2f90(&DAT_1407ee6c0);
        if ((cVar20 != '\0') &&
           ((bVar15 ||
            ((*(int *)PTR_DAT_14075eba8 == 2 &&
             ((((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
               (DAT_1407e9988 != 0)) &&
              (((((*(uint *)(DAT_1407e9988 + 0xac) & 2) != 0 &&
                 ((*(uint *)(DAT_1407e9988 + 0xac) >> 0xe & 1) != 0)) &&
                (cVar20 = FUN_140530500(DAT_1407e9988 + 0x690), cVar20 != '\0')) &&
               (*(longlong *)(DAT_1407e9988 + 0x6e8) == param_1)))))))))) {
          (*DAT_1408026a0)(DAT_1407ee680);
          if (0 < *(short *)(param_1 + 0xf40)) {
            do {
              iVar34 = 0;
              lVar40 = FUN_14052b450((longlong)iVar41 * 0x140 + *(longlong *)(param_1 + 0xf44),2);
              if ((lVar40 != 0) && (0 < *(int *)(lVar40 + 0x70))) {
                do {
                  FUN_14048c290((longlong)iVar34 * 0x70 + *(longlong *)(lVar40 + 0x78));
                  iVar34 = iVar34 + 1;
                } while (iVar34 < *(int *)(lVar40 + 0x70));
              }
              iVar41 = iVar41 + 1;
            } while (iVar41 < *(short *)(param_1 + 0xf40));
          }
          if ((DAT_1407ee690 & 4) != 0) {
            DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
          }
          FUN_14030fb00(L"seShader::Unbind");
          if ((DAT_1407ee690 & 0x10) != 0) {
            lVar40 = FUN_1402d2860(&DAT_1407ee680);
            if (lVar40 != DAT_1407ee6b8) {
              DAT_1407ee6b8 = lVar40;
              FUN_1402cc690(&DAT_1407ee680);
              DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
              FUN_1402cd450(&DAT_1407ee680);
            }
            DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
          }
        }
        if (bVar16) {
          FUN_140519110(param_1,param_2 + 0xb0);
        }
      }
      glDisable(0xb71);
      piVar29 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar29 == (int *)0x0) {
        piVar29 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar41 = *piVar29;
      if (iVar41 == 0) {
        lVar40 = *(longlong *)(DAT_14080b510 + 0x7b40);
joined_r0x00014052926d:
        if (lVar40 != 0) {
          FUN_14030fb00(L"seFBO::Unbind");
        }
      }
      else if (((iVar41 == 1) || (iVar41 == 2)) || (iVar41 == 3)) {
        lVar40 = *(longlong *)(DAT_14080b510 + 0x7b48);
        goto joined_r0x00014052926d;
      }
      pcVar30 = &DAT_1419f9918;
      if (DAT_1419f9910 != (char *)0x0) {
        pcVar30 = DAT_1419f9910;
      }
      if (*pcVar30 != '\0') {
        glPolygonMode(0x408,0x1b02);
      }
    }
    else {
      FUN_140065110(&local_4c8);
      lStack_4c0 = param_1;
      uStack_4a0 = *(undefined8 *)(param_2 + 0x50);
      uStack_498 = *(undefined8 *)(param_2 + 0x58);
      uStack_490 = *(undefined8 *)(param_2 + 0x60);
      local_488 = *(undefined8 *)(param_2 + 0xb0);
      uStack_480 = *(undefined8 *)(param_2 + 0xb8);
      local_478 = *(undefined8 *)(param_2 + 0xc0);
      uStack_470 = *(undefined8 *)(param_2 + 200);
      local_468 = *(undefined8 *)(param_2 + 0xd0);
      uStack_460 = *(undefined8 *)(param_2 + 0xd8);
      local_458 = *(undefined8 *)(param_2 + 0xe0);
      uStack_450 = *(undefined8 *)(param_2 + 0xe8);
      local_448 = *(undefined8 *)(param_2 + 0xf0);
      uStack_440 = *(undefined8 *)(param_2 + 0xf8);
      local_438 = *(undefined8 *)(param_2 + 0x100);
      uStack_430 = *(undefined8 *)(param_2 + 0x108);
      local_428 = *(undefined8 *)(param_2 + 0x110);
      uStack_420 = *(undefined8 *)(param_2 + 0x118);
      local_418 = *(undefined8 *)(param_2 + 0x120);
      uStack_410 = *(undefined8 *)(param_2 + 0x128);
      iVar41 = 0;
      local_564 = 0;
      local_55c = 0;
      if (*(short *)(param_1 + 0xf40) < 1) {
        uVar42 = DAT_1407fb3d4;
      }
      else {
        local_558 = 0;
        do {
          lVar23 = *(longlong *)(param_1 + 0xf44) + local_558;
          lVar40 = FUN_14052b450(lVar23,2);
          if (lVar40 == 0) {
LAB_140529d7d:
            uVar42 = DAT_1407fb3d4;
          }
          else {
            pdVar24 = (double *)
                      FUN_140023920(local_1e8,lVar23 + 0x4c,(undefined8 *)(param_2 + 0xb0));
            dVar5 = *pdVar24;
            dVar6 = pdVar24[1];
            dVar7 = pdVar24[2];
            dStack_370 = pdVar24[3];
            auStack_368 = *(undefined1 (*) [16])(pdVar24 + 4);
            dVar8 = pdVar24[6];
            dStack_350 = pdVar24[7];
            dVar9 = pdVar24[8];
            dVar10 = pdVar24[9];
            dVar11 = pdVar24[10];
            dStack_330 = pdVar24[0xb];
            dStack_328 = pdVar24[0xc];
            dStack_320 = pdVar24[0xd];
            dStack_318 = pdVar24[0xe];
            local_310 = pdVar24[0xf];
            auVar4._4_8_ = unaff_XMM14_Qb;
            auVar4._0_4_ = auStack_368._4_4_;
            auVar47._0_8_ = auVar4._0_8_ << 0x20;
            auVar47._8_4_ = auStack_368._8_4_;
            auVar47._12_4_ = auStack_368._12_4_;
            unaff_XMM14_Qb = auStack_368._8_8_;
            dVar46 = auStack_368._0_8_;
            local_518 = dVar5;
            dStack_510 = dVar6;
            local_508 = dVar7;
            dStack_500 = dVar46;
            local_4f8 = auVar47._8_8_;
            dStack_4f0 = dVar8;
            local_4e8 = dVar9;
            dStack_4e0 = dVar10;
            local_4d8 = dVar11;
            local_388 = dVar5;
            dStack_380 = dVar6;
            dStack_378 = dVar7;
            local_358 = dVar8;
            local_348 = dVar9;
            dStack_340 = dVar10;
            local_338 = dVar11;
            puVar26 = (undefined8 *)FUN_140023920(local_1e8,&local_388,&DAT_1419d5180);
            local_2e8 = *puVar26;
            uStack_2e0 = puVar26[1];
            uStack_2d8 = puVar26[2];
            uStack_2d0 = puVar26[3];
            uStack_2c8 = puVar26[4];
            local_2c0 = puVar26[5];
            local_2b8 = puVar26[6];
            uStack_2b0 = puVar26[7];
            local_2a8 = puVar26[8];
            uStack_2a0 = puVar26[9];
            local_298 = puVar26[10];
            uStack_290 = puVar26[0xb];
            uStack_288 = puVar26[0xc];
            uStack_280 = puVar26[0xd];
            uStack_278 = puVar26[0xe];
            local_270 = puVar26[0xf];
            dVar45 = -dStack_328;
            dVar44 = -dStack_320;
            local_530 = dVar6 * dVar44 + dVar5 * dVar45 + dVar7 * -dStack_318;
            dStack_528 = auVar47._8_8_ * dVar44 + dVar46 * dVar45 + dVar8 * -dStack_318;
            local_520 = dVar10 * dVar44 + dVar9 * dVar45 + dVar11 * -dStack_318;
            dVar46 = dStack_528 * dStack_528 + local_530 * local_530 + local_520 * local_520;
            if (dVar46 < 0.0) {
              dVar46 = (double)FUN_14014eb10();
            }
            else {
              dVar46 = SQRT(dVar46);
            }
            dVar19 = local_4d8;
            dVar18 = dStack_4e0;
            dVar17 = local_4e8;
            dVar45 = dStack_4f0;
            dVar44 = local_4f8;
            dVar11 = dStack_500;
            dVar10 = local_508;
            dVar9 = dStack_510;
            dVar8 = local_518;
            dVar7 = local_520;
            dVar6 = dStack_528;
            dVar5 = local_530;
            iVar34 = 0;
            if (0 < *(int *)(lVar40 + 0x44)) {
              local_550 = 0;
              uVar37 = (ulonglong)DAT_1407fb3c4;
              do {
                lVar35 = DAT_1407fb3b0;
                if ((uint)uVar37 < DAT_1407fb3c0) {
                  lVar38 = uVar37 * 0x108;
                  pdVar24 = (double *)(lVar38 + 0x88 + DAT_1407fb3b0);
                  *pdVar24 = dVar8;
                  pdVar24[1] = dVar9;
                  pdVar24 = (double *)(lVar38 + 0x98 + lVar35);
                  *pdVar24 = dVar10;
                  pdVar24[1] = dVar11;
                  pdVar24 = (double *)(lVar38 + 0xa8 + lVar35);
                  *pdVar24 = dVar44;
                  pdVar24[1] = dVar45;
                  pdVar24 = (double *)(lVar38 + 0xb8 + lVar35);
                  *pdVar24 = dVar17;
                  pdVar24[1] = dVar18;
                  *(double *)(lVar38 + 200 + lVar35) = dVar19;
                  local_268[0] = (double)*(float *)(lVar40 + 0xa0);
                  local_268[1] = 0.0;
                  local_268[2] = 0.0;
                  local_268[3] = 0.0;
                  local_268[4] = 0.0;
                  local_238 = 0;
                  uStack_230 = 0;
                  local_228 = 0;
                  uStack_220 = 0;
                  local_210 = 0;
                  local_208 = 0;
                  uStack_200 = 0;
                  local_1f8 = 0;
                  uStack_1f0 = 0x3ff0000000000000;
                  local_268[5] = local_268[0];
                  local_218 = local_268[0];
                  puVar27 = (undefined8 *)FUN_140023920(local_168,local_268,&local_2e8);
                  uVar25 = puVar27[1];
                  puVar26 = (undefined8 *)(lVar38 + 8 + lVar35);
                  *puVar26 = *puVar27;
                  puVar26[1] = uVar25;
                  uVar25 = puVar27[3];
                  puVar26 = (undefined8 *)(lVar38 + 0x18 + lVar35);
                  *puVar26 = puVar27[2];
                  puVar26[1] = uVar25;
                  uVar25 = puVar27[5];
                  puVar26 = (undefined8 *)(lVar38 + 0x28 + lVar35);
                  *puVar26 = puVar27[4];
                  puVar26[1] = uVar25;
                  uVar25 = puVar27[7];
                  puVar26 = (undefined8 *)(lVar38 + 0x38 + lVar35);
                  *puVar26 = puVar27[6];
                  puVar26[1] = uVar25;
                  uVar25 = puVar27[9];
                  puVar26 = (undefined8 *)(lVar38 + 0x48 + lVar35);
                  *puVar26 = puVar27[8];
                  puVar26[1] = uVar25;
                  uVar25 = puVar27[0xb];
                  puVar26 = (undefined8 *)(lVar38 + 0x58 + lVar35);
                  *puVar26 = puVar27[10];
                  puVar26[1] = uVar25;
                  uVar25 = puVar27[0xd];
                  puVar26 = (undefined8 *)(lVar38 + 0x68 + lVar35);
                  *puVar26 = puVar27[0xc];
                  puVar26[1] = uVar25;
                  uVar12 = *(undefined4 *)((longlong)puVar27 + 0x74);
                  uVar13 = *(undefined4 *)(puVar27 + 0xf);
                  uVar14 = *(undefined4 *)((longlong)puVar27 + 0x7c);
                  puVar1 = (undefined4 *)(lVar38 + 0x78 + lVar35);
                  *puVar1 = *(undefined4 *)(puVar27 + 0xe);
                  puVar1[1] = uVar12;
                  puVar1[2] = uVar13;
                  puVar1[3] = uVar14;
                  pdVar24 = (double *)(lVar38 + 0xd0 + lVar35);
                  *pdVar24 = dVar5;
                  pdVar24[1] = dVar6;
                  *(double *)(lVar38 + 0xe0 + lVar35) = dVar7;
                  *(float *)(lVar38 + 0xec + lVar35) = (float)dVar46;
                  *(undefined4 *)(lVar38 + 0xf0 + lVar35) = *(undefined4 *)(lVar40 + 0xa0);
                  lVar36 = *(longlong *)(lVar40 + 0x48) + local_550;
                  *(longlong *)(lVar38 + lVar35) = lVar36;
                  *(undefined8 *)(lVar38 + 0xf8 + lVar35) = 0;
                  *(undefined4 *)(lVar38 + 0xe8 + lVar35) = 0x7fffffff;
                  if ((*(int *)(lVar40 + 0x50) != 0) && (*(longlong *)(lVar40 + 0x58) != 0)) {
                    uVar42 = *(uint *)(lVar36 + 0x24);
                    uVar37 = (ulonglong)uVar42;
                    *(uint *)(lVar38 + 0xe8 + lVar35) = uVar42;
                    if (*(uint *)(lVar40 + 0x50) <= uVar42) {
                      plVar32 = (longlong *)(lVar23 + 8);
                      if (0xf < *(ulonglong *)(lVar23 + 0x20)) {
                        plVar32 = (longlong *)*plVar32;
                      }
                      FUN_14029dfe0("seSpacecraftModule::Draw(): Module \"%s\" has invalid material index (%d of %d) for mesh %d\n"
                                    ,plVar32,uVar42);
                      *(undefined4 *)(*(longlong *)(lVar38 + lVar35) + 0x24) = 0;
                      *(undefined4 *)(lVar38 + 0xe8 + lVar35) = 0;
                      uVar37 = 0;
                    }
                    uVar42 = *(uint *)(*(longlong *)(lVar40 + 0x58) + 0x20 + uVar37 * 0x28);
                    *(uint *)(lVar38 + 0xe8 + lVar35) = uVar42;
                    if ((uVar42 < 0x7fffffff) &&
                       (lVar36 = (ulonglong)uVar42 * 0x6c0 + DAT_140d95458, lVar36 != 0)) {
                      if ((*(byte *)(lVar36 + 0x40) & 0x10) != 0) {
                        *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 1;
                      }
                      if (((*(byte *)(lVar36 + 0x40) & 0x20) == 0) ||
                         (*(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x1000000,
                         (*(byte *)(lVar36 + 0x40) & 0x20) == 0)) {
                        cVar20 = FUN_14029fff0(lVar36,uVar22,*(undefined8 *)(param_1 + 0xf68));
                      }
                      else {
                        cVar20 = FUN_1402a01e0(lVar36,uVar22);
                      }
                      if (cVar20 != '\0') {
                        *(undefined8 *)(lVar38 + 0xf8 + lVar35) = *(undefined8 *)(lVar36 + 0x278);
                        *(undefined4 *)(lVar38 + 0xf4 + lVar35) = *(undefined4 *)(param_1 + 0xf2c);
                        *(longlong *)(lVar38 + 0x100 + lVar35) = param_1;
                        DAT_1407fb3c4 = DAT_1407fb3c4 + 1;
                        uVar37 = (ulonglong)DAT_1407fb3c4;
                        goto LAB_140529a69;
                      }
                    }
                  }
                  uVar37 = (ulonglong)DAT_1407fb3c4;
                }
LAB_140529a69:
                iVar34 = iVar34 + 1;
                local_550 = local_550 + 0x58;
              } while (iVar34 < *(int *)(lVar40 + 0x44));
              iVar41 = local_564;
            }
            iVar34 = 0;
            if (((param_3 & 2) != 0) || (*(int *)(lVar40 + 0x70) + *(int *)(lVar40 + 0x60) < 1))
            goto LAB_140529d7d;
            local_4b8 = lVar40;
            local_408 = *(undefined8 *)(lVar23 + 0x4c);
            uStack_400 = *(undefined8 *)(lVar23 + 0x54);
            local_3f8 = *(undefined8 *)(lVar23 + 0x5c);
            uStack_3f0 = *(undefined8 *)(lVar23 + 100);
            local_3e8 = *(undefined8 *)(lVar23 + 0x6c);
            uStack_3e0 = *(undefined8 *)(lVar23 + 0x74);
            local_3d8 = *(undefined8 *)(lVar23 + 0x7c);
            uStack_3d0 = *(undefined8 *)(lVar23 + 0x84);
            local_3c8 = *(undefined8 *)(lVar23 + 0x8c);
            uStack_3c0 = *(undefined8 *)(lVar23 + 0x94);
            local_3b8 = *(undefined8 *)(lVar23 + 0x9c);
            uStack_3b0 = *(undefined8 *)(lVar23 + 0xa4);
            local_3a8 = *(undefined8 *)(lVar23 + 0xac);
            uStack_3a0 = *(undefined8 *)(lVar23 + 0xb4);
            local_398 = *(undefined8 *)(lVar23 + 0xbc);
            uStack_390 = *(undefined8 *)(lVar23 + 0xc4);
            uVar42 = DAT_1407fb3d4;
            if ((((*(uint *)(param_1 + 0xac) & 0x800000) != 0) && (0 < *(int *)(param_1 + 0x117c)))
               && (local_4c8._0_4_ = 0, 0 < *(int *)(lVar40 + 0x60))) {
              iVar39 = iVar34;
              do {
                lVar23 = (longlong)iVar41;
                local_4a8 = iVar41;
                iVar41 = iVar41 + 1;
                lStack_4b0 = *(longlong *)(param_1 + 0x1180) + lVar23 * 0xc;
                if (uVar42 < DAT_1407fb3d0) {
                  lVar23 = 2;
                  puVar26 = &local_4c8;
                  puVar27 = (undefined8 *)((ulonglong)uVar42 * 0x140 + _DAT_1407fb3c8);
                  do {
                    puVar33 = puVar27;
                    puVar28 = puVar26;
                    uVar25 = puVar28[1];
                    *puVar33 = *puVar28;
                    puVar33[1] = uVar25;
                    uVar25 = puVar28[3];
                    puVar33[2] = puVar28[2];
                    puVar33[3] = uVar25;
                    uVar25 = puVar28[5];
                    puVar33[4] = puVar28[4];
                    puVar33[5] = uVar25;
                    uVar25 = puVar28[7];
                    puVar33[6] = puVar28[6];
                    puVar33[7] = uVar25;
                    uVar25 = puVar28[9];
                    puVar33[8] = puVar28[8];
                    puVar33[9] = uVar25;
                    uVar25 = puVar28[0xb];
                    puVar33[10] = puVar28[10];
                    puVar33[0xb] = uVar25;
                    uVar25 = puVar28[0xd];
                    puVar33[0xc] = puVar28[0xc];
                    puVar33[0xd] = uVar25;
                    uVar25 = puVar28[0xf];
                    puVar33[0xe] = puVar28[0xe];
                    puVar33[0xf] = uVar25;
                    lVar23 = lVar23 + -1;
                    puVar26 = puVar28 + 0x10;
                    puVar27 = puVar33 + 0x10;
                  } while (lVar23 != 0);
                  uVar25 = puVar28[0x11];
                  puVar33[0x10] = puVar28[0x10];
                  puVar33[0x11] = uVar25;
                  uVar25 = puVar28[0x13];
                  puVar33[0x12] = puVar28[0x12];
                  puVar33[0x13] = uVar25;
                  uVar25 = puVar28[0x15];
                  puVar33[0x14] = puVar28[0x14];
                  puVar33[0x15] = uVar25;
                  uVar25 = puVar28[0x17];
                  puVar33[0x16] = puVar28[0x16];
                  puVar33[0x17] = uVar25;
                  uVar42 = DAT_1407fb3d4 + 1;
                  DAT_1407fb3d4 = uVar42;
                }
                iVar39 = iVar39 + 1;
              } while (iVar39 < *(int *)(lVar40 + 0x60));
              local_564 = iVar41;
            }
            lVar23 = *(longlong *)(param_1 + 0x116c);
            if ((lVar23 != 0) && (*(char *)(param_1 + 0x116a) != '\0')) {
              local_4c8._0_4_ = 1;
              if (0 < *(int *)(lVar40 + 0x70)) {
                lVar35 = 0;
                do {
                  local_4a8 = iVar34;
                  lStack_4b0 = (longlong)iVar34 * 0x68 + lVar23;
                  if ((((bVar15) ||
                       (iVar39 = *(int *)(lVar35 + *(longlong *)(param_1 + 0x116c)), iVar39 == 3))
                      || (iVar39 == 4)) && (uVar42 < DAT_1407fb3d0)) {
                    lVar23 = 2;
                    puVar26 = &local_4c8;
                    puVar27 = (undefined8 *)((ulonglong)uVar42 * 0x140 + _DAT_1407fb3c8);
                    do {
                      puVar33 = puVar27;
                      puVar28 = puVar26;
                      uVar25 = puVar28[1];
                      *puVar33 = *puVar28;
                      puVar33[1] = uVar25;
                      uVar25 = puVar28[3];
                      puVar33[2] = puVar28[2];
                      puVar33[3] = uVar25;
                      uVar25 = puVar28[5];
                      puVar33[4] = puVar28[4];
                      puVar33[5] = uVar25;
                      uVar25 = puVar28[7];
                      puVar33[6] = puVar28[6];
                      puVar33[7] = uVar25;
                      uVar25 = puVar28[9];
                      puVar33[8] = puVar28[8];
                      puVar33[9] = uVar25;
                      uVar25 = puVar28[0xb];
                      puVar33[10] = puVar28[10];
                      puVar33[0xb] = uVar25;
                      uVar25 = puVar28[0xd];
                      puVar33[0xc] = puVar28[0xc];
                      puVar33[0xd] = uVar25;
                      uVar25 = puVar28[0xf];
                      puVar33[0xe] = puVar28[0xe];
                      puVar33[0xf] = uVar25;
                      lVar23 = lVar23 + -1;
                      puVar26 = puVar28 + 0x10;
                      puVar27 = puVar33 + 0x10;
                    } while (lVar23 != 0);
                    uVar25 = puVar28[0x11];
                    puVar33[0x10] = puVar28[0x10];
                    puVar33[0x11] = uVar25;
                    uVar25 = puVar28[0x13];
                    puVar33[0x12] = puVar28[0x12];
                    puVar33[0x13] = uVar25;
                    uVar25 = puVar28[0x15];
                    puVar33[0x14] = puVar28[0x14];
                    puVar33[0x15] = uVar25;
                    uVar25 = puVar28[0x17];
                    puVar33[0x16] = puVar28[0x16];
                    puVar33[0x17] = uVar25;
                    uVar42 = DAT_1407fb3d4 + 1;
                    lVar23 = *(longlong *)(param_1 + 0x116c);
                    DAT_1407fb3d4 = uVar42;
                  }
                  iVar34 = iVar34 + 1;
                  lVar35 = lVar35 + 0x68;
                } while (iVar34 < *(int *)(lVar40 + 0x70));
              }
            }
          }
          local_55c = local_55c + 1;
          local_558 = local_558 + 0x140;
        } while (local_55c < *(short *)(param_1 + 0xf40));
      }
      if ((((param_3 & 2) == 0) && (bVar16)) && (local_4c8._0_4_ = 2, uVar42 < DAT_1407fb3d0)) {
        lVar40 = 2;
        puVar26 = &local_4c8;
        puVar27 = (undefined8 *)((ulonglong)uVar42 * 0x140 + _DAT_1407fb3c8);
        do {
          puVar33 = puVar27;
          puVar28 = puVar26;
          uVar22 = puVar28[1];
          *puVar33 = *puVar28;
          puVar33[1] = uVar22;
          uVar22 = puVar28[3];
          puVar33[2] = puVar28[2];
          puVar33[3] = uVar22;
          uVar22 = puVar28[5];
          puVar33[4] = puVar28[4];
          puVar33[5] = uVar22;
          uVar22 = puVar28[7];
          puVar33[6] = puVar28[6];
          puVar33[7] = uVar22;
          uVar22 = puVar28[9];
          puVar33[8] = puVar28[8];
          puVar33[9] = uVar22;
          uVar22 = puVar28[0xb];
          puVar33[10] = puVar28[10];
          puVar33[0xb] = uVar22;
          uVar22 = puVar28[0xd];
          puVar33[0xc] = puVar28[0xc];
          puVar33[0xd] = uVar22;
          uVar22 = puVar28[0xf];
          puVar33[0xe] = puVar28[0xe];
          puVar33[0xf] = uVar22;
          lVar40 = lVar40 + -1;
          puVar26 = puVar28 + 0x10;
          puVar27 = puVar33 + 0x10;
        } while (lVar40 != 0);
        uVar22 = puVar28[0x11];
        puVar33[0x10] = puVar28[0x10];
        puVar33[0x11] = uVar22;
        uVar22 = puVar28[0x13];
        puVar33[0x12] = puVar28[0x12];
        puVar33[0x13] = uVar22;
        uVar22 = puVar28[0x15];
        puVar33[0x14] = puVar28[0x14];
        puVar33[0x15] = uVar22;
        uVar22 = puVar28[0x17];
        puVar33[0x16] = puVar28[0x16];
        puVar33[0x17] = uVar22;
        DAT_1407fb3d4 = DAT_1407fb3d4 + 1;
      }
    }
    if ((*(byte *)(param_1 + 0xac) & 0x80) == 0) {
      FUN_14051a070(param_1);
    }
    if ((param_3 & 2) != 0) goto LAB_140529446;
  }
  lVar40 = 2;
  if (((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) != 0) || (0.0 < *(float *)(param_1 + 0xdf4))) {
    piVar29 = &DAT_1419c0bc8;
    if (DAT_1419c0bc0 != (int *)0x0) {
      piVar29 = DAT_1419c0bc0;
    }
    if (*piVar29 == 1) {
      FUN_140065110(&local_4c8);
      lStack_4c0 = param_1;
      uStack_4a0 = *(undefined8 *)(param_2 + 0x50);
      uStack_498 = *(undefined8 *)(param_2 + 0x58);
      uStack_490 = *(undefined8 *)(param_2 + 0x60);
      local_488 = *(undefined8 *)(param_2 + 0xb0);
      uStack_480 = *(undefined8 *)(param_2 + 0xb8);
      local_478 = *(undefined8 *)(param_2 + 0xc0);
      uStack_470 = *(undefined8 *)(param_2 + 200);
      local_468 = *(undefined8 *)(param_2 + 0xd0);
      uStack_460 = *(undefined8 *)(param_2 + 0xd8);
      local_458 = *(undefined8 *)(param_2 + 0xe0);
      uStack_450 = *(undefined8 *)(param_2 + 0xe8);
      local_448 = *(undefined8 *)(param_2 + 0xf0);
      uStack_440 = *(undefined8 *)(param_2 + 0xf8);
      local_438 = *(undefined8 *)(param_2 + 0x100);
      uStack_430 = *(undefined8 *)(param_2 + 0x108);
      local_428 = *(undefined8 *)(param_2 + 0x110);
      uStack_420 = *(undefined8 *)(param_2 + 0x118);
      local_418 = *(undefined8 *)(param_2 + 0x120);
      uStack_410 = *(undefined8 *)(param_2 + 0x128);
      lStack_4b0 = param_2;
      local_4c8._0_4_ = 3;
      if (DAT_1407fb3d4 < DAT_1407fb3d0) {
        puVar26 = &local_4c8;
        puVar27 = (undefined8 *)((ulonglong)DAT_1407fb3d4 * 0x140 + _DAT_1407fb3c8);
        do {
          puVar33 = puVar27;
          puVar28 = puVar26;
          uVar22 = puVar28[1];
          *puVar33 = *puVar28;
          puVar33[1] = uVar22;
          uVar22 = puVar28[3];
          puVar33[2] = puVar28[2];
          puVar33[3] = uVar22;
          uVar22 = puVar28[5];
          puVar33[4] = puVar28[4];
          puVar33[5] = uVar22;
          uVar22 = puVar28[7];
          puVar33[6] = puVar28[6];
          puVar33[7] = uVar22;
          uVar22 = puVar28[9];
          puVar33[8] = puVar28[8];
          puVar33[9] = uVar22;
          uVar22 = puVar28[0xb];
          puVar33[10] = puVar28[10];
          puVar33[0xb] = uVar22;
          uVar22 = puVar28[0xd];
          puVar33[0xc] = puVar28[0xc];
          puVar33[0xd] = uVar22;
          uVar22 = puVar28[0xf];
          puVar33[0xe] = puVar28[0xe];
          puVar33[0xf] = uVar22;
          lVar40 = lVar40 + -1;
          puVar26 = puVar28 + 0x10;
          puVar27 = puVar33 + 0x10;
        } while (lVar40 != 0);
        uVar22 = puVar28[0x11];
        puVar33[0x10] = puVar28[0x10];
        puVar33[0x11] = uVar22;
        uVar22 = puVar28[0x13];
        puVar33[0x12] = puVar28[0x12];
        puVar33[0x13] = uVar22;
        uVar22 = puVar28[0x15];
        puVar33[0x14] = puVar28[0x14];
        puVar33[0x15] = uVar22;
        uVar22 = puVar28[0x17];
        puVar33[0x16] = puVar28[0x16];
        puVar33[0x17] = uVar22;
        DAT_1407fb3d4 = DAT_1407fb3d4 + 1;
      }
    }
  }
LAB_140529446:
  *(int *)(DAT_14080b510 + 0x96e4) = *(int *)(DAT_14080b510 + 0x96e4) + 1;
  FUN_14030fb00(L"seSpacecraft::Draw");
  FUN_1401e3e70(&PTR_s_RenderShipsTime_140799780);
  FUN_1401e3e70(&PTR_s_PassShipsTime_140799ba0);
  return;
}



/* 140529ec0  FUN_140529ec0  size=1782 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1782 bytes, 384 instrs, 68 branches; api: glDisable (OPENGL32.DLL),
   glEnable (OPENGL32.DLL), glDepthMask (OPENGL32.DLL), glClear (OPENGL32.DLL), glPolygonMode
   (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL); text: "PassShipsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderShipsTime"
   "seFBO::Unbind"; callers: 2, callees: 18 */

undefined8 FUN_140529ec0(void)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 uVar4;
  char *pcVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uStack_4c;
  
  if ((DAT_1407fb3c4 == 0) && (DAT_1407fb3d4 == 0)) {
    return 1;
  }
  uVar8 = 0;
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799bb0 == '\0') {
      lVar11 = (longlong)DAT_140799ba8;
      if (*(longlong *)(&DAT_141a0be88 + lVar11 * 8) == 0) {
        _DAT_140799bf0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799bf0 = *(undefined8 *)(&DAT_141a0be88 + lVar11 * 8);
      }
      _DAT_140799bf8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar11 * 8) = &PTR_s_PassShipsTime_140799ba0;
      FUN_1401e2790(&PTR_s_PassShipsTime_140799ba0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassShipsTime_140799ba0);
    }
  }
  if (1 < DAT_1407fb3c4) {
    piVar2 = &DAT_1419c0a98;
    if (DAT_1419c0a90 != (int *)0x0) {
      piVar2 = DAT_1419c0a90;
    }
    if (*piVar2 == 2) {
      uVar6 = 0;
      piVar2 = DAT_1419c0a90;
      if (DAT_1407fb3c4 != 0) {
        do {
          piVar2 = (int *)(ulonglong)uVar6;
          *(uint *)(DAT_1407fb3b8 + (longlong)piVar2 * 4) = uVar6;
          uVar6 = uVar6 + 1;
        } while (uVar6 < DAT_1407fb3c4);
      }
      FUN_140518260(piVar2,0,DAT_1407fb3c4 - 1);
    }
    else {
      piVar2 = &DAT_1419c0a98;
      if (DAT_1419c0a90 != (int *)0x0) {
        piVar2 = DAT_1419c0a90;
      }
      if (*piVar2 == 3) {
        uVar6 = 0;
        piVar2 = DAT_1419c0a90;
        if (DAT_1407fb3c4 != 0) {
          do {
            piVar2 = (int *)(ulonglong)uVar6;
            *(uint *)(DAT_1407fb3b8 + (longlong)piVar2 * 4) = uVar6;
            uVar6 = uVar6 + 1;
          } while (uVar6 < DAT_1407fb3c4);
        }
        FUN_140518070(piVar2,0,DAT_1407fb3c4 - 1);
      }
    }
  }
  lVar7 = 0;
  lVar11 = 0;
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799790 == '\0') {
      lVar9 = (longlong)DAT_140799788;
      if (*(longlong *)(&DAT_141a0be88 + lVar9 * 8) == 0) {
        _DAT_1407997d0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_1407997d0 = *(undefined8 *)(&DAT_141a0be88 + lVar9 * 8);
      }
      _DAT_1407997d8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar9 * 8) = &PTR_s_RenderShipsTime_140799780;
      FUN_1401e2790(&PTR_s_RenderShipsTime_140799780);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderShipsTime_140799780);
    }
  }
  piVar2 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  glDisable(0xbe2);
  glEnable(0xb71);
  glDepthMask(1);
  if (DAT_14080817c == 0) {
    glClear(0x100);
  }
  pcVar5 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar5 = DAT_1419f9910;
  }
  if (*pcVar5 != '\0') {
    glPolygonMode(0x408,0x1b01);
  }
  glBlendFunc(1,0x303);
  uVar13 = 0;
  fVar17 = 1.0;
  if (DAT_1407fb3c4 != 0) {
    uVar6 = DAT_1407fb3c4;
    do {
      lVar9 = DAT_1407fb3b0;
      lVar10 = (ulonglong)*(uint *)(DAT_1407fb3b8 + uVar13 * 4) * 0x108;
      if (*(longlong *)(lVar10 + 0xf8 + DAT_1407fb3b0) != 0) {
        uVar12 = *(uint *)(lVar10 + 0xe8 + DAT_1407fb3b0);
        if (uVar12 < 0x7fffffff) {
          lVar7 = (ulonglong)uVar12 * 0x6c0 + DAT_140d95458;
          if (lVar7 != 0) {
            lVar3 = *(longlong *)(lVar10 + 0x100 + DAT_1407fb3b0);
            if (fVar17 != *(float *)(lVar3 + 0x11c0)) {
              if (1.0 <= *(float *)(lVar3 + 0x11c0)) {
                if (fVar17 != 1.0) {
                  glDisable(0xbe2);
                }
              }
              else if (fVar17 == 1.0) {
                glEnable(0xbe2);
              }
              lVar3 = *(longlong *)(lVar10 + 0x100 + lVar9);
              fVar17 = *(float *)(lVar3 + 0x11c0);
            }
            if (lVar7 != lVar11) {
              if ((*(byte *)(lVar7 + 0x40) & 0x10) != 0) {
                *(uint *)(lVar3 + 0xac) = *(uint *)(lVar3 + 0xac) | 1;
                lVar3 = *(longlong *)(lVar10 + 0x100 + lVar9);
              }
              if ((*(byte *)(lVar7 + 0x40) & 0x20) != 0) {
                *(uint *)(lVar3 + 0xac) = *(uint *)(lVar3 + 0xac) | 0x1000000;
              }
              if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0x278) != 0)) {
                FUN_1402d3300();
                if ((*(byte *)(lVar11 + 0x40) & 8) == 0) {
                  pcVar5 = &DAT_1419f9a18;
                  if (DAT_1419f9a10 != (char *)0x0) {
                    pcVar5 = DAT_1419f9a10;
                  }
                  if (*pcVar5 != '\0') goto LAB_14052a2b1;
                }
                glEnable(0xb44);
              }
LAB_14052a2b1:
              FUN_14029fbe0(lVar7,*(undefined8 *)(*(longlong *)(lVar10 + 0x100 + lVar9) + 0xf68));
              uVar4 = FUN_14052e190();
              FUN_14029f200(lVar7,uVar4);
              lVar11 = lVar7;
            }
            lVar3 = *(longlong *)(lVar10 + lVar9);
            if (*(longlong *)(lVar7 + 0x278) != 0) {
              uVar15 = *(undefined4 *)(lVar3 + 0x30);
              uVar16 = *(undefined4 *)(lVar3 + 0x34);
              uVar14 = *(undefined4 *)(lVar3 + 0x38);
              *(undefined4 *)(lVar7 + 0x280) = *(undefined4 *)(lVar3 + 0x2c);
              *(undefined4 *)(lVar7 + 0x284) = uVar15;
              *(undefined4 *)(lVar7 + 0x288) = uVar16;
              *(undefined4 *)(lVar7 + 0x28c) = uVar14;
              uVar15 = *(undefined4 *)(lVar3 + 0x40);
              uVar16 = *(undefined4 *)(lVar3 + 0x44);
              *(undefined4 *)(lVar7 + 0x290) = *(undefined4 *)(lVar3 + 0x3c);
              *(undefined4 *)(lVar7 + 0x294) = uVar15;
              *(undefined4 *)(lVar7 + 0x298) = uVar16;
              *(undefined4 *)(lVar7 + 0x29c) = uStack_4c;
            }
            lVar3 = *(longlong *)(lVar10 + 0x100 + lVar9);
            uVar15 = *(undefined4 *)(lVar10 + 0xf4 + lVar9);
            uVar16 = *(undefined4 *)(lVar10 + 0xf0 + lVar9);
            uVar14 = *(undefined4 *)(lVar3 + 0x11c0);
            uVar4 = FUN_14052e190(*(undefined4 *)(lVar3 + 0xbb4));
            FUN_14029f670(lVar7,uVar4,lVar9 + 0xd0 + lVar10,lVar9 + 0x88 + lVar10,lVar9 + 8 + lVar10
                          ,uVar16,uVar15,uVar14,extraout_XMM0_Da);
            FUN_14029ed30(lVar7);
            FUN_140331490(*(undefined8 *)(lVar10 + lVar9));
            uVar6 = DAT_1407fb3c4;
          }
        }
        else {
          lVar7 = 0;
        }
      }
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
    } while (uVar12 < uVar6);
    if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0x278) != 0)) {
      FUN_1402d3300();
      if ((*(byte *)(lVar7 + 0x40) & 8) == 0) {
        pcVar5 = &DAT_1419f9a18;
        if (DAT_1419f9a10 != (char *)0x0) {
          pcVar5 = DAT_1419f9a10;
        }
        if (*pcVar5 != '\0') goto LAB_14052a43e;
      }
      glEnable(0xb44);
    }
  }
LAB_14052a43e:
  pcVar5 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar5 = DAT_1419f9910;
  }
  if (*pcVar5 != '\0') {
    glPolygonMode(0x408,0x1b02);
  }
  glEnable(0xbe2);
  glBlendFunc(1);
  glDepthMask(0);
  FUN_140527b50();
  glDepthMask(1);
  glDisable(0xb71);
  piVar2 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    lVar11 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) goto LAB_14052a51b;
    lVar11 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar11 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_14052a51b:
  FUN_1401e3e70(&PTR_s_RenderShipsTime_140799780);
  FUN_1401e3e70(&PTR_s_PassShipsTime_140799ba0);
  piVar2 = &DAT_1419c0bc8;
  if (DAT_1419c0bc0 != (int *)0x0) {
    piVar2 = DAT_1419c0bc0;
  }
  if ((*piVar2 == 1) && (DAT_1407fb3d4 != 0)) {
    lVar11 = 0;
    uVar6 = DAT_1407fb3d4;
    do {
      if (*(int *)(lVar11 + CONCAT44(uRam00000001407fb3cc,_DAT_1407fb3c8)) == 3) {
        lVar7 = *(longlong *)(lVar11 + 0x18 + CONCAT44(uRam00000001407fb3cc,_DAT_1407fb3c8));
        FUN_140270900(&DAT_140d8dd70,lVar7,*(undefined4 *)(lVar7 + 0x218),0);
        uVar6 = DAT_1407fb3d4;
      }
      uVar8 = uVar8 + 1;
      lVar11 = lVar11 + 0x140;
    } while (uVar8 < uVar6);
  }
  return 1;
}



/* 14052a5f0  FUN_14052a5f0  size=88 */

/* [analysis] engine; 88 bytes, 16 instrs, 1 branches; callers: 11, callees: 0 */

void FUN_14052a5f0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xb2c) = 0;
  *(undefined8 *)(param_1 + 0xb24) = 0;
  if ((*(ulonglong *)(param_1 + 0xb8) & 0x100000000) == 0) {
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x100000000;
    return;
  }
  *(undefined8 *)(param_1 + 0xaac) = 0;
  *(undefined8 *)(param_1 + 0xaa4) = 0;
  *(undefined8 *)(param_1 + 0xa9c) = 0;
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffeffffffff;
  return;
}



/* 14052a690  FUN_14052a690  size=131 */

/* [analysis] engine; 131 bytes, 23 instrs, 1 branches; callers: 12, callees: 1 */

void FUN_14052a690(longlong param_1,uint param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  *(undefined8 *)(param_1 + 0xaac) = 0;
  *(undefined8 *)(param_1 + 0xaa4) = 0;
  *(undefined8 *)(param_1 + 0xa9c) = 0;
  uVar1 = *(ulonglong *)(param_1 + 0xb8);
  if ((param_2 & uVar1) == 0) {
    *(undefined8 *)(param_1 + 0xef4) = param_3;
    *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xfffffffefffff800 | (ulonglong)param_2;
    FUN_14052a5f0();
    return;
  }
  *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xfffffffffffff800;
  *(undefined8 *)(param_1 + 0xaac) = 0;
  *(undefined8 *)(param_1 + 0xaa4) = 0;
  *(undefined8 *)(param_1 + 0xa9c) = 0;
  *(undefined8 *)(param_1 + 0xac4) = 0;
  *(undefined8 *)(param_1 + 0xabc) = 0;
  *(undefined8 *)(param_1 + 0xab4) = 0;
  return;
}



/* 14052a720  FUN_14052a720  size=475 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 475 bytes, 108 instrs, 11 branches; api: FUN_14014aa00; callers: 6, callees: 5
    */

void FUN_14052a720(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStackY_88 [32];
  undefined2 local_58;
  undefined6 uStack_56;
  undefined8 local_48;
  ulonglong uStack_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  param_1[0xc] = param_2;
  if (((param_2 == (undefined8 *)0x0) || (param_3 < 0)) || (*(int *)(param_2 + 0x15) <= param_3)) {
    *(undefined4 *)(param_1 + 4) = 9;
    param_1[0xb] = 0;
    param_1[10] = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x24) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x2c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x34) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x3c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x44) = 0xffffffffffffffff;
    *(undefined4 *)((longlong)param_1 + 0x4c) = 0xffffffff;
    param_1[2] = 0;
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined2 *)param_1 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 6;
    param_1[0xb] = (longlong)param_3 * 0x37a0 + param_2[0x1c];
    uVar4 = param_2[1];
    *(undefined8 *)((longlong)param_1 + 0x24) = *param_2;
    *(undefined8 *)((longlong)param_1 + 0x2c) = uVar4;
    uVar1 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar2 = *(undefined4 *)(param_2 + 3);
    uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_1 + 7) = uVar1;
    *(undefined4 *)((longlong)param_1 + 0x3c) = uVar2;
    *(undefined4 *)(param_1 + 8) = uVar3;
    uVar4 = param_2[5];
    *(undefined8 *)((longlong)param_1 + 0x44) = param_2[4];
    *(undefined8 *)((longlong)param_1 + 0x4c) = uVar4;
    *(int *)(param_1 + 10) = param_3;
    *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
    uVar4 = FUN_140517730(param_2,local_38);
    uVar4 = FUN_140433f20(&local_58,uVar4);
    FUN_14001cba0(param_1,uVar4);
    if (7 < uStack_40) {
      if (0xfff < uStack_40 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_56,local_58) - *(longlong *)(CONCAT62(uStack_56,local_58) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_48 = 0;
    uStack_40 = 7;
    local_58 = 0;
    if (7 < local_20) {
      lVar5 = local_38[0];
      if (0xfff < local_20 * 2 + 2) {
        lVar5 = *(longlong *)(local_38[0] + -8);
        if (0x1f < (local_38[0] - lVar5) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00(lVar5);
    }
  }
  return;
}



/* 14052a910  FUN_14052a910  size=108 */

/* [analysis] engine; 108 bytes, 18 instrs, 0 branches; callers: 2, callees: 0 */

void FUN_14052a910(longlong param_1)

{
  *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
  *(float *)(param_1 + 0xc04) = *(float *)(param_1 + 0xb64) * 0.0;
  *(float *)(param_1 + 0xc00) = *(float *)(param_1 + 0xb60) * 0.0;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  return;
}



/* 14052a9d0  FUN_14052a9d0  size=286 */

/* [analysis] engine; 286 bytes, 60 instrs, 7 branches; callers: 5, callees: 4 */

void FUN_14052a9d0(longlong param_1)

{
  char cVar1;
  
  if ((DAT_1419f8bd8 == '\0') && (DAT_1419f8a80 != param_1)) {
    FUN_14052cfc0(param_1 + 0x690,&DAT_1419f89f0);
    FUN_140525e80(param_1 + 0x690,PTR_DAT_14075eba8 + 0x1750,param_1);
  }
  cVar1 = FUN_140530500(param_1 + 0x690);
  if (cVar1 == '\0') {
    cVar1 = FUN_140530500(param_1 + 0x3fc);
    if (cVar1 != '\0') {
      FUN_1400547e0(param_1 + 0x690,param_1 + 0x3fc);
      return;
    }
    cVar1 = FUN_140530500(param_1 + 0x168);
    if (cVar1 != '\0') {
      FUN_1400547e0(param_1 + 0x690,param_1 + 0x168);
      return;
    }
    if ((DAT_1419f8bd8 == '\0') && (DAT_1419f8a80 != param_1)) {
      FUN_14052cfc0(param_1 + 0x690,&DAT_1419f89f0);
      FUN_140525e80(param_1 + 0x690,PTR_DAT_14075eba8 + 0x1750,param_1);
    }
  }
  return;
}



/* 14052ab00  FUN_14052ab00  size=30 */

/* [analysis] engine; 30 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14052ab00(undefined8 param_1)

{
  FUN_14051dcd0();
  FUN_140522a50(param_1,0);
  return;
}



/* 14052ac50  FUN_14052ac50  size=197 */

/* [analysis] engine; 197 bytes, 40 instrs, 2 branches; callers: 4, callees: 2 */

void FUN_14052ac50(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  char cVar2;
  
  cVar2 = FUN_140530500();
  if (cVar2 != '\0') {
    *(undefined8 *)(param_1 + 0xaac) = 0;
    *(undefined8 *)(param_1 + 0xaa4) = 0;
    *(undefined8 *)(param_1 + 0xa9c) = 0;
    uVar1 = *(ulonglong *)(param_1 + 0xb8);
    if ((uVar1 & 1) != 0) {
      *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xfffffffffffff800;
      *(undefined8 *)(param_1 + 0xaac) = 0;
      *(undefined8 *)(param_1 + 0xaa4) = 0;
      *(undefined8 *)(param_1 + 0xa9c) = 0;
      *(undefined8 *)(param_1 + 0xac4) = 0;
      *(undefined8 *)(param_1 + 0xabc) = 0;
      *(undefined8 *)(param_1 + 0xab4) = 0;
      return;
    }
    *(undefined8 *)(param_1 + 0xef4) = param_2;
    *(ulonglong *)(param_1 + 0xb8) = uVar1 & 0xfffffffefffff801 | 0x4000000001;
    FUN_14052a5f0(param_1);
  }
  return;
}



/* 14052ad30  FUN_14052ad30  size=198 */

/* [analysis] engine; 198 bytes, 34 instrs, 1 branches; callers: 1, callees: 3 */

void FUN_14052ad30(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char cVar6;
  
  cVar6 = FUN_140535ef0();
  if (cVar6 != '\0') {
    lVar1 = *(longlong *)(param_1 + 0x1160);
    *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(lVar1 + 0x140);
    uVar5 = *(undefined8 *)(lVar1 + 0x118);
    *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(lVar1 + 0x110);
    *(undefined8 *)(param_1 + 0x118) = uVar5;
    uVar2 = *(undefined4 *)(lVar1 + 0x124);
    uVar3 = *(undefined4 *)(lVar1 + 0x128);
    uVar4 = *(undefined4 *)(lVar1 + 300);
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(lVar1 + 0x120);
    *(undefined4 *)(param_1 + 0x124) = uVar2;
    *(undefined4 *)(param_1 + 0x128) = uVar3;
    *(undefined4 *)(param_1 + 300) = uVar4;
    uVar2 = *(undefined4 *)(lVar1 + 0x134);
    uVar3 = *(undefined4 *)(lVar1 + 0x138);
    uVar4 = *(undefined4 *)(lVar1 + 0x13c);
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(lVar1 + 0x130);
    *(undefined4 *)(param_1 + 0x134) = uVar2;
    *(undefined4 *)(param_1 + 0x138) = uVar3;
    *(undefined4 *)(param_1 + 0x13c) = uVar4;
    FUN_1400547e0(param_1 + 0x168,lVar1 + 0x168);
    FUN_1400547e0(param_1 + 0x3fc,*(longlong *)(param_1 + 0x1160) + 0x3fc);
    lVar1 = *(longlong *)(param_1 + 0x1160);
    uVar2 = *(undefined4 *)(lVar1 + 0xd98);
    uVar3 = *(undefined4 *)(lVar1 + 0xd9c);
    uVar4 = *(undefined4 *)(lVar1 + 0xda0);
    *(undefined4 *)(param_1 + 0xd94) = *(undefined4 *)(lVar1 + 0xd94);
    *(undefined4 *)(param_1 + 0xd98) = uVar2;
    *(undefined4 *)(param_1 + 0xd9c) = uVar3;
    *(undefined4 *)(param_1 + 0xda0) = uVar4;
    *(undefined8 *)(param_1 + 0xda4) = *(undefined8 *)(lVar1 + 0xda4);
    FUN_14052ae00(lVar1,param_1);
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x10;
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  return;
}



/* 14052ae00  FUN_14052ae00  size=281 */

/* [analysis] engine; 281 bytes, 65 instrs, 6 branches; callers: 4, callees: 3 */

undefined8 FUN_14052ae00(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  if ((*(longlong *)(param_1 + 0x116c) == 0) && (uVar1 = FUN_14052b830(), (int)uVar1 != 2)) {
    return uVar1;
  }
  if ((*(longlong *)(param_2 + 0x116c) == 0) && (uVar1 = FUN_14052b830(param_2), (int)uVar1 != 2)) {
    return uVar1;
  }
  if (*(byte *)(param_1 + 0x116a) <= *(byte *)(param_2 + 0x1168)) {
    return 3;
  }
  puVar3 = (undefined4 *)
           ((ulonglong)*(byte *)(param_2 + 0x1168) * 0x68 + *(longlong *)(param_1 + 0x116c));
  lVar2 = FUN_14052b450((longlong)(int)puVar3[2] * 0x140 + *(longlong *)(param_1 + 0xf44),1);
  if (lVar2 == 0) {
    return 1;
  }
  *(undefined4 *)((longlong)(int)puVar3[3] * 0x70 + 0x24 + *(longlong *)(lVar2 + 0x78)) = 0;
  *(undefined4 *)(param_2 + 0x115c) = 0xffffffff;
  *(undefined8 *)(param_2 + 0x1160) = 0;
  *(undefined1 *)(param_2 + 0x1168) = 0xff;
  *(undefined4 *)(param_2 + 0x1158) = 0;
  *(undefined4 *)(*(longlong *)(param_2 + 0x116c) + 4) = 0xffffffff;
  **(undefined4 **)(param_2 + 0x116c) = 0;
  puVar3[1] = 0xffffffff;
  *puVar3 = 0;
  seSpacecraftDockingDialog::vfunction5((seSpacecraftDockingDialog *)&DAT_141062e88);
  return 2;
}



/* 14052af20  FUN_14052af20  size=350 */

/* [analysis] engine; 350 bytes, 75 instrs, 11 branches; callers: 3, callees: 2 */

undefined8 FUN_14052af20(longlong param_1,int param_2,longlong param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (((*(longlong *)(param_1 + 0x116c) != 0) || (uVar2 = FUN_14052b830(), (int)uVar2 == 2)) &&
     ((*(longlong *)(param_3 + 0x116c) != 0 || (uVar2 = FUN_14052b830(param_3), (int)uVar2 == 2))))
  {
    if ((-1 < param_2) && (param_2 < (int)(uint)*(byte *)(param_1 + 0x116a))) {
      lVar4 = (longlong)param_2 * 0x68;
      iVar1 = *(int *)(*(longlong *)(param_1 + 0x116c) + 4 + lVar4);
      if ((iVar1 == -1) || (iVar1 == *(int *)(param_3 + 0xa0))) {
        lVar3 = FUN_14052b450((longlong)*(int *)(*(longlong *)(param_1 + 0x116c) + 8 + lVar4) *
                              0x140 + *(longlong *)(param_1 + 0xf44),1);
        if (lVar3 == 0) {
          return 1;
        }
        *(undefined4 *)
         ((longlong)*(int *)(*(longlong *)(param_1 + 0x116c) + 0xc + lVar4) * 0x70 + 0x24 +
         *(longlong *)(lVar3 + 0x78)) = param_4;
        *(undefined4 *)(param_3 + 0x115c) = *(undefined4 *)(param_1 + 0xa0);
        *(longlong *)(param_3 + 0x1160) = param_1;
        *(char *)(param_3 + 0x1168) = (char)param_2;
        *(undefined4 *)(param_3 + 0x1158) = param_4;
        *(undefined4 *)(*(longlong *)(param_3 + 0x116c) + 4) = *(undefined4 *)(param_1 + 0xa0);
        **(undefined4 **)(param_3 + 0x116c) = param_4;
        *(undefined4 *)(*(longlong *)(param_1 + 0x116c) + 4 + lVar4) =
             *(undefined4 *)(param_3 + 0xa0);
        *(undefined4 *)(lVar4 + *(longlong *)(param_1 + 0x116c)) = param_4;
        *(uint *)(param_3 + 0xac) = *(uint *)(param_3 + 0xac) & 0xffdff7ff;
        return 2;
      }
    }
    uVar2 = 3;
  }
  return uVar2;
}



/* 14052b090  FUN_14052b090  size=93 */

/* [analysis] engine; 93 bytes, 27 instrs, 4 branches; callers: 1, callees: 1 */

undefined4 FUN_14052b090(longlong param_1,int param_2)

{
  int iVar1;
  
  if ((*(longlong *)(param_1 + 0x116c) == 0) && (iVar1 = FUN_14052b830(), iVar1 != 2)) {
    return 0xffffffff;
  }
  if ((param_2 < 0) || ((int)(uint)*(byte *)(param_1 + 0x116a) <= param_2)) {
    return 0xffffffff;
  }
  return *(undefined4 *)((longlong)param_2 * 0x68 + 4 + *(longlong *)(param_1 + 0x116c));
}



/* 14052b100  FUN_14052b100  size=184 */

/* [analysis] engine; 184 bytes, 48 instrs, 4 branches; callers: 2, callees: 1 */

uint FUN_14052b100(longlong param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  
  if ((*(byte *)(param_1 + 0x11a4) & 1) != 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) & 0xf8000008;
  *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) | 8;
  uVar2 = *(uint *)(param_1 + 0x11a4);
  sVar4 = *(short *)(param_1 + 0xf40);
  iVar6 = 0;
  iVar5 = 0;
  if (0 < sVar4) {
    do {
      lVar3 = FUN_14052b450((longlong)iVar5 * 0x140 + *(longlong *)(param_1 + 0xf44),1);
      iVar1 = iVar6 + 1;
      if (lVar3 == 0) {
        iVar1 = iVar6;
      }
      iVar6 = iVar1;
      iVar5 = iVar5 + 1;
      sVar4 = *(short *)(param_1 + 0xf40);
    } while (iVar5 < sVar4);
    uVar2 = *(uint *)(param_1 + 0x11a4);
  }
  if (iVar6 == sVar4) {
    uVar2 = uVar2 & 0xffffff63 | 1;
    *(byte *)(param_1 + 0x11a8) = *(byte *)(param_1 + 0x11a8) & 0xfe;
    *(uint *)(param_1 + 0x11a4) = uVar2;
  }
  return uVar2 & 0xffffff01;
}



/* 14052b250  FUN_14052b250  size=98 */

/* [analysis] engine; 98 bytes, 22 instrs, 4 branches; callers: 4, callees: 0 */

void FUN_14052b250(longlong param_1,float param_2)

{
  char *pcVar1;
  float fVar2;
  
  if ((*(uint *)(param_1 + 0xac) & 0x80000) == 0) {
    pcVar1 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar1 = DAT_1419c0280;
    }
    if (*pcVar1 == '\0') {
      pcVar1 = &DAT_1419c0688;
      if (DAT_1419c0680 != (char *)0x0) {
        pcVar1 = DAT_1419c0680;
      }
      if (*pcVar1 == '\0') {
        return;
      }
    }
  }
  fVar2 = 0.0;
  if ((0.0 <= param_2) &&
     (fVar2 = *(float *)(param_1 + 0xdf8), param_2 <= *(float *)(param_1 + 0xdf8))) {
    fVar2 = param_2;
  }
  *(float *)(param_1 + 0xc18) = fVar2;
  return;
}



/* 14052b380  FUN_14052b380  size=198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 198 bytes, 47 instrs, 8 branches; callers: 5, callees: 0 */

double * FUN_14052b380(longlong param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double local_28;
  double dStack_20;
  double local_18;
  
  if (*(float *)(param_1 + 0xb68) == 0.0) {
    local_28 = _DAT_141a0c210;
    dStack_20 = dRam0000000141a0c218;
    local_18 = DAT_141a0c220;
  }
  else {
    dVar2 = (double)*(float *)(param_1 + 0xb68);
    dVar1 = *(double *)(param_1 + 0xd2c) / dVar2;
    dVar3 = *(double *)(param_1 + 0xd1c) / dVar2;
    dVar2 = *(double *)(param_1 + 0xd24) / dVar2;
    if (-1.0 <= dVar1) {
      local_18 = 1.0;
      if (dVar1 <= 1.0) {
        local_18 = dVar1;
      }
    }
    else {
      local_18 = -1.0;
    }
    if (-1.0 <= dVar2) {
      dStack_20 = 1.0;
      if (dVar2 <= 1.0) {
        dStack_20 = dVar2;
      }
    }
    else {
      dStack_20 = -1.0;
    }
    local_28 = -1.0;
    if ((-1.0 <= dVar3) && (local_28 = 1.0, dVar3 <= 1.0)) {
      local_28 = dVar3;
    }
  }
  *param_2 = local_28;
  param_2[1] = dStack_20;
  param_2[2] = local_18;
  return param_2;
}



/* 14052b450  FUN_14052b450  size=414 */

/* [analysis] engine; 414 bytes, 97 instrs, 21 branches; callers: 25, callees: 3 */

longlong FUN_14052b450(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  size_t _Size;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 *_Buf1;
  longlong lVar5;
  longlong *_Buf2;
  longlong lVar6;
  
  puVar1 = (undefined8 *)*param_1;
  lVar6 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    if (*(int *)(puVar1 + 8) == (int)param_1[9]) {
      _Buf2 = param_1 + 5;
      if (0xf < (ulonglong)param_1[8]) {
        _Buf2 = (longlong *)*_Buf2;
      }
      _Size = puVar1[2];
      _Buf1 = puVar1;
      if (0xf < (ulonglong)puVar1[3]) {
        _Buf1 = (undefined8 *)*puVar1;
      }
      if ((_Size == param_1[7]) && ((_Size == 0 || (iVar4 = memcmp(_Buf1,_Buf2,_Size), iVar4 == 0)))
         ) {
        *(undefined4 *)((longlong)puVar1 + 0xbc) = DAT_140855110;
        if (DAT_1407ecaf0 != puVar1) {
          lVar5 = puVar1[0x1e];
          lVar2 = puVar1[0x1d];
          if (lVar5 == 0) {
            if (lVar2 == 0) {
              DAT_1407ecaf8 = 0;
              DAT_1407ecaf0 = (undefined8 *)0x0;
            }
            else {
              *(undefined8 *)(lVar2 + 0xf0) = 0;
              DAT_1407ecaf8 = puVar1[0x1d];
            }
          }
          else if (lVar2 == 0) {
            *(undefined8 *)(lVar5 + 0xe8) = 0;
            DAT_1407ecaf0 = (undefined8 *)puVar1[0x1e];
          }
          else {
            *(longlong *)(lVar5 + 0xe8) = lVar2;
            *(undefined8 *)(puVar1[0x1d] + 0xf0) = puVar1[0x1e];
          }
          puVar1[0x1d] = 0;
          puVar1[0x1e] = DAT_1407ecaf0;
          if (DAT_1407ecaf0 != (undefined8 *)0x0) {
            DAT_1407ecaf0[0x1d] = puVar1;
            DAT_1407ecaf0 = puVar1;
          }
        }
        goto LAB_14052b586;
      }
    }
    *param_1 = 0;
  }
  lVar5 = FUN_1402af900();
  *param_1 = lVar5;
  if (lVar5 == 0) {
    return 0;
  }
LAB_14052b586:
  lVar5 = *param_1;
  if (param_2 == 1) {
    if ((*(byte *)(lVar5 + 200) & 1) == 0) {
      lVar5 = 0;
    }
  }
  else if (param_2 == 2) {
    cVar3 = FUN_1405d2f90(lVar5 + 0xc0);
    if (cVar3 != '\0') {
      lVar6 = *param_1;
    }
    return lVar6;
  }
  return lVar5;
}



/* 14052b600  FUN_14052b600  size=166 */

/* [analysis] engine; 166 bytes, 30 instrs, 1 branches; callers: 2, callees: 0 */

undefined8 FUN_14052b600(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0xf75) == '\b') {
    return 0;
  }
  *(undefined4 *)(((longlong)*(char *)(param_1 + 0xf75) + 0x42) * 0x3c + param_1) = 2;
  fVar1 = *(float *)(param_1 + 200);
  lVar2 = (longlong)*(char *)(param_1 + 0xf75) * 0x3c;
  *(undefined8 *)(lVar2 + 0xf7c + param_1) = 0;
  *(undefined8 *)(lVar2 + 0xf84 + param_1) = 0;
  *(double *)(lVar2 + 0xf8c + param_1) = (double)-fVar1 * 1.5;
  lVar2 = (longlong)*(char *)(param_1 + 0xf75) * 0x3c;
  *(undefined8 *)(lVar2 + 0xf94 + param_1) = 0x3ff0000000000000;
  *(undefined8 *)(lVar2 + 0xfac + param_1) = 0;
  *(undefined8 *)(lVar2 + 0xfa4 + param_1) = 0;
  *(undefined8 *)(lVar2 + 0xf9c + param_1) = 0;
  *(char *)(param_1 + 0xf75) = *(char *)(param_1 + 0xf75) + '\x01';
  return 0x3ff0000000000001;
}



/* 14052b6b0  FUN_14052b6b0  size=363 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 363 bytes, 90 instrs, 10 branches; callers: 4, callees: 4 */

undefined8 FUN_14052b6b0(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  int local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_68;
  lVar6 = param_1;
  cVar3 = FUN_14051a5f0();
  if (cVar3 == '\0') {
LAB_14052b7eb:
    uVar5 = 1;
  }
  else {
    plVar1 = (longlong *)(lVar6 + 0x1180);
    if (*plVar1 != *(longlong *)(lVar6 + 0x1188)) {
      *(longlong *)(lVar6 + 0x1188) = *plVar1;
    }
    local_48 = 0;
    iVar10 = 0;
    if (0 < *(short *)(lVar6 + 0xf40)) {
      iVar9 = 0x34ec;
      do {
        uStack_44 = (undefined2)iVar10;
        lVar4 = FUN_14052b450((longlong)iVar10 * 0x140 + *(longlong *)(param_1 + 0xf44),1);
        if (lVar4 == 0) goto LAB_14052b7eb;
        iVar7 = 0;
        if (0 < *(int *)(lVar4 + 0x60)) {
          iVar8 = iVar9;
          do {
            puVar2 = *(undefined8 **)(lVar6 + 0x1188);
            uStack_42 = (undefined2)iVar7;
            local_40 = iVar8;
            if (puVar2 == *(undefined8 **)(lVar6 + 0x1190)) {
              FUN_140046010(plVar1,puVar2,&local_48);
            }
            else {
              *puVar2 = CONCAT26(uStack_42,CONCAT24(uStack_44,local_48));
              *(int *)(puVar2 + 1) = iVar8;
              *(longlong *)(lVar6 + 0x1188) = *(longlong *)(lVar6 + 0x1188) + 0xc;
            }
            iVar7 = iVar7 + 1;
            iVar8 = iVar8 + -0x86e;
          } while (iVar7 < *(int *)(lVar4 + 0x60));
        }
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + 0xee9;
      } while (iVar10 < *(short *)(param_1 + 0xf40));
    }
    uVar5 = 2;
    *(int *)(param_1 + 0x117c) = (int)((*(longlong *)(lVar6 + 0x1188) - *plVar1) / 0xc);
  }
  return uVar5;
}



/* 14052b830  FUN_14052b830  size=2194 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2194 bytes, 453 instrs, 17 branches; api: FUN_14014aa00; callers: 13, callees:
   9 */

undefined8 FUN_14052b830(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  undefined1 auVar7 [12];
  undefined8 uVar8;
  undefined8 uVar9;
  char cVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined4 *puVar20;
  ulonglong uVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  double dVar27;
  float fVar28;
  double dVar29;
  float fVar30;
  double dVar31;
  double dVar32;
  float fVar33;
  undefined1 auStack_3c8 [32];
  uint local_3a8;
  longlong local_3a0;
  longlong local_398;
  double local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  ulonglong uStack_350;
  undefined8 local_348;
  ulonglong uStack_340;
  undefined8 local_338;
  ulonglong uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  ulonglong uStack_310;
  float local_308;
  float local_304;
  float local_300;
  undefined4 local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  undefined4 local_2ec;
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
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_3c8;
  lVar12 = param_1;
  cVar10 = FUN_14051a5f0();
  if (cVar10 == '\0') {
    uVar11 = 1;
  }
  else {
    if (*(longlong *)(lVar12 + 0x116c) != 0) {
      thunk_FUN_14014aa00();
    }
    *(undefined2 *)(param_1 + 0x1169) = 0;
    iVar17 = 0;
    if (0 < *(short *)(param_1 + 0xf40)) {
      do {
        lVar12 = FUN_14052b450((longlong)iVar17 * 0x140 + *(longlong *)(param_1 + 0xf44),1);
        if ((lVar12 != 0) && (0 < *(int *)(lVar12 + 0x70))) {
          *(char *)(param_1 + 0x116a) = *(char *)(param_1 + 0x116a) + (char)*(int *)(lVar12 + 0x70);
          *(char *)(param_1 + 0x1169) = *(char *)(param_1 + 0x1169) + '\x01';
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < *(short *)(param_1 + 0xf40));
    }
    uVar18 = CONCAT71(0,*(byte *)(param_1 + 0x116a));
    if (*(byte *)(param_1 + 0x116a) == 0) {
      uVar11 = 0;
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar18;
      uVar11 = SUB168(ZEXT816(0x68) * auVar4,0);
      if (SUB168(ZEXT816(0x68) * auVar4,8) != 0) {
        uVar11 = 0xffffffffffffffff;
      }
      local_398 = FUN_1400ca748(uVar11,&PTR_14062d8a0);
      if (local_398 == 0) {
        lVar12 = 0;
      }
      else {
        puVar14 = (undefined8 *)(local_398 + 0x28);
        do {
          puVar14[-3] = 0x3ff0000000000000;
          *puVar14 = 0;
          puVar14[-1] = 0;
          puVar14[-2] = 0;
          puVar14[1] = 0x3ff0000000000000;
          puVar14[4] = 0;
          puVar14[3] = 0;
          puVar14[2] = 0;
          puVar14[5] = 0;
          puVar14[6] = 0;
          puVar14[7] = 0;
          *(undefined4 *)(puVar14 + -5) = 0;
          *(undefined8 *)((longlong)puVar14 + -0x24) = 0xffffffffffffffff;
          *(undefined4 *)((longlong)puVar14 + -0x1c) = 0xffffffff;
          puVar14 = puVar14 + 0xd;
          uVar18 = uVar18 - 1;
          lVar12 = local_398;
        } while (uVar18 != 0);
      }
      *(longlong *)(param_1 + 0x116c) = lVar12;
      uVar11 = FUN_1400654a0(param_1 + 0xf0,&local_1d8);
      local_2d8 = 0x3ff0000000000000;
      uStack_2d0 = 0;
      local_2c8 = 0;
      uStack_2c0 = 0;
      local_2b8 = 0;
      uStack_2b0 = 0x3ff0000000000000;
      local_2a8 = 0;
      uStack_2a0 = 0;
      local_298 = 0;
      uStack_290 = 0;
      local_288 = 0x3ff0000000000000;
      uStack_280 = 0;
      local_278 = *(undefined8 *)(param_1 + 0xd8);
      uStack_270 = *(undefined8 *)(param_1 + 0xe0);
      local_268 = *(undefined8 *)(param_1 + 0xe8);
      local_260 = 0x3ff0000000000000;
      FUN_140023920(local_158,&local_2d8,uVar11);
      local_1e0 = 0x3ff0000000000000;
      local_208 = 0x3ff0000000000000;
      local_230 = 0x3ff0000000000000;
      local_258 = 0x3ff0000000000000;
      local_390 = 0.0;
      local_1f0 = 0;
      uStack_1e8 = 0;
      local_200 = 0;
      uStack_1f8 = 0;
      local_218 = 0;
      uStack_210 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_250 = 0;
      uStack_248 = 0;
      iVar17 = 0;
      if (0 < *(short *)(param_1 + 0xf40)) {
        lVar12 = 0;
        do {
          uVar18 = 0;
          lVar19 = (longlong)iVar17 * 0x140 + *(longlong *)(param_1 + 0xf44);
          lVar13 = FUN_14052b450(lVar19,1);
          if ((lVar13 != 0) && (local_3a8 = 0, 0 < *(int *)(lVar13 + 0x70))) {
            local_3a0 = lVar19 + 0x4c;
            local_398 = lVar12 * 0x68;
            uVar21 = uVar18;
            do {
              lVar19 = *(longlong *)(lVar13 + 0x78);
              puVar20 = (undefined4 *)(*(longlong *)(param_1 + 0x116c) + local_398);
              lVar12 = lVar12 + 1;
              local_398 = local_398 + 0x68;
              puVar20[2] = iVar17;
              puVar20[3] = (int)uVar18;
              puVar20[1] = 0xffffffff;
              *puVar20 = 0;
              local_358 = 0x3f800000;
              uStack_350 = 0;
              local_348 = 0x3f80000000000000;
              uStack_340 = 0;
              local_338 = 0;
              uStack_330 = 0x3f800000;
              local_328 = CONCAT44(*(undefined4 *)(lVar19 + 0x54 + uVar21),
                                   *(undefined4 *)(lVar19 + 0x50 + uVar21));
              uStack_320 = CONCAT44(0x3f800000,*(undefined4 *)(lVar19 + 0x58 + uVar21));
              fVar1 = *(float *)(lVar19 + 0x60 + uVar21);
              fVar30 = *(float *)(lVar19 + 0x5c + uVar21);
              fVar30 = fVar30 + fVar30;
              fVar2 = *(float *)(lVar19 + 100 + uVar21);
              fVar3 = *(float *)(lVar19 + 0x68 + uVar21);
              fVar23 = fVar1 + fVar1;
              fVar33 = fVar2 * (fVar2 + fVar2);
              local_2f4 = (fVar2 + fVar2) * fVar3;
              local_304 = (fVar3 + fVar3) * fVar3;
              local_318 = CONCAT44(fVar2 * fVar23 - fVar30 * fVar3,(1.0 - fVar33) - local_304);
              uStack_310 = (ulonglong)(uint)(fVar23 * fVar3 + fVar2 * fVar30);
              local_308 = fVar2 * fVar23 + fVar30 * fVar3;
              local_2f0 = 1.0 - fVar1 * fVar23;
              local_304 = local_2f0 - local_304;
              local_300 = local_2f4 - fVar1 * fVar30;
              local_2fc = 0;
              local_2f8 = fVar23 * fVar3 - fVar2 * fVar30;
              local_2f4 = local_2f4 + fVar1 * fVar30;
              local_2f0 = local_2f0 - fVar33;
              local_2ec = 0;
              local_2e8 = 0;
              uStack_2e0 = 0x3f80000000000000;
              uVar11 = FUN_140028e30(&local_1d8,&local_318,&local_358);
              FUN_140440e60(uVar11,&local_258);
              uVar11 = FUN_140023920(&local_2d8,&local_258,local_3a0);
              puVar14 = (undefined8 *)FUN_140023920(&local_1d8,uVar11,local_158);
              uVar11 = *puVar14;
              uVar8 = puVar14[1];
              uVar9 = puVar14[2];
              local_388 = puVar14[4];
              uStack_380 = puVar14[5];
              local_378 = puVar14[6];
              uStack_370 = puVar14[7];
              local_368 = puVar14[8];
              uStack_360 = puVar14[9];
              local_318 = puVar14[10];
              uStack_310 = puVar14[0xb];
              dVar5 = (double)puVar14[0xc];
              dVar6 = (double)puVar14[0xd];
              dVar25 = (double)puVar14[0xe];
              local_1d8 = 0x3f800000;
              uStack_1d0 = 0;
              local_1c8 = 0x3f80000000000000;
              uStack_1c0 = 0;
              local_1b8 = 0;
              uStack_1b0 = 0x3f800000;
              local_1a8 = *(undefined4 *)(lVar19 + 0x50 + uVar21);
              local_1a4 = *(undefined4 *)(lVar19 + 0x54 + uVar21);
              local_1a0 = *(undefined4 *)(lVar19 + 0x58 + uVar21);
              local_19c = 0x3f800000;
              fVar1 = *(float *)(lVar19 + 0x60 + uVar21);
              fVar30 = *(float *)(lVar19 + 0x5c + uVar21);
              fVar30 = fVar30 + fVar30;
              fVar2 = *(float *)(lVar19 + 100 + uVar21);
              fVar3 = *(float *)(lVar19 + 0x68 + uVar21);
              fVar24 = fVar1 + fVar1;
              fVar26 = (fVar2 + fVar2) * fVar2;
              fVar28 = (fVar2 + fVar2) * fVar3;
              fVar33 = (fVar3 + fVar3) * fVar3;
              local_358 = CONCAT44(fVar24 * fVar2 - fVar30 * fVar3,(1.0 - fVar26) - fVar33);
              uStack_350 = (ulonglong)(uint)(fVar30 * fVar2 + fVar24 * fVar3);
              fVar23 = 1.0 - fVar24 * fVar1;
              local_348 = CONCAT44(fVar23 - fVar33,fVar30 * fVar3 + fVar24 * fVar2);
              uStack_340 = (ulonglong)(uint)(fVar28 - fVar30 * fVar1);
              local_338 = CONCAT44(fVar30 * fVar1 + fVar28,fVar24 * fVar3 - fVar30 * fVar2);
              uStack_330 = (ulonglong)(uint)(fVar23 - fVar26);
              local_328 = 0;
              uStack_320 = 0x3f80000000000000;
              uVar15 = FUN_140028e30(&local_2d8,&local_358,&local_1d8);
              FUN_140440e60(uVar15,&local_258);
              uVar15 = FUN_140023920(&local_2d8,&local_258,local_3a0);
              FUN_140023920(&local_1d8,uVar15,local_158);
              *(double *)(puVar20 + 0x14) = dVar5 * 3.240779289444365e-14;
              *(double *)(puVar20 + 0x16) = dVar6 * 3.240779289444365e-14;
              *(double *)(puVar20 + 0x18) = dVar25 * 3.240779289444365e-14;
              uStack_2c0 = local_388;
              local_2b8 = uStack_380;
              uStack_2b0 = local_378;
              local_2a8 = local_368;
              uStack_2a0 = uStack_360;
              local_298 = local_318;
              local_2d8 = uVar11;
              uStack_2d0 = uVar8;
              local_2c8 = uVar9;
              pauVar16 = (undefined1 (*) [16])FUN_140052380(&local_318,&local_2d8);
              uVar11 = *(undefined8 *)(*pauVar16 + 8);
              *(undefined8 *)(puVar20 + 4) = *(undefined8 *)*pauVar16;
              *(undefined8 *)(puVar20 + 6) = uVar11;
              uVar8 = *(undefined8 *)(pauVar16[1] + 8);
              *(undefined8 *)(puVar20 + 8) = *(undefined8 *)pauVar16[1];
              *(undefined8 *)(puVar20 + 10) = uVar8;
              dVar31 = SUB168(*pauVar16,0);
              auVar4 = pauVar16[1];
              dVar6 = dVar31 * local_390;
              dVar29 = SUB168(*pauVar16,8);
              dVar27 = dVar29 * local_390;
              auVar7._4_8_ = uVar11;
              auVar7._0_4_ = auVar4._4_4_;
              auVar22._0_8_ = auVar7._0_8_ << 0x20;
              auVar22._8_4_ = auVar4._8_4_;
              auVar22._12_4_ = auVar4._12_4_;
              dVar32 = auVar22._8_8_ * local_390;
              dVar25 = auVar4._0_8_ * local_390;
              dVar5 = ((dVar6 - dVar27) - auVar4._0_8_) - dVar32;
              puVar20[0xc] = SUB84(dVar5,0);
              puVar20[0xd] = (uint)((ulonglong)dVar5 >> 0x20) ^ 0x80000000;
              *(double *)(puVar20 + 0xe) = (dVar27 + dVar6 + dVar25) - auVar22._8_8_;
              *(double *)(puVar20 + 0x10) = (dVar25 + dVar31 + dVar32) - dVar27;
              *(double *)(puVar20 + 0x12) = (dVar32 + dVar6 + dVar29) - dVar25;
              local_3a8 = local_3a8 + 1;
              uVar18 = (ulonglong)local_3a8;
              uVar21 = uVar21 + 0x70;
            } while ((int)local_3a8 < *(int *)(lVar13 + 0x70));
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < *(short *)(param_1 + 0xf40));
      }
      uVar11 = 2;
    }
  }
  return uVar11;
}



/* 14052c190  FUN_14052c190  size=194 */

/* [analysis] engine; 194 bytes, 50 instrs, 4 branches; text: "%i  %s"; callers: 2, callees: 2 */

undefined8 * FUN_14052c190(int *param_1,undefined8 *param_2,int param_3)

{
  undefined *puVar1;
  void *pvVar2;
  longlong lVar3;
  
  if (param_3 < 0) {
    puVar1 = (&PTR_DAT_1406c8458)[*param_1];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    lVar3 = -1;
    param_2[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (puVar1[lVar3] != '\0');
  }
  else {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%i  %s",param_3,
                  (&PTR_DAT_1406c8458)[*param_1]);
    pvVar2 = ThreadLocalStoragePointer;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    lVar3 = -1;
    param_2[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(*(longlong *)pvVar2 + 0x200 + lVar3) != '\0');
  }
  FUN_14001ae90(param_2);
  return param_2;
}



/* 14052c260  FUN_14052c260  size=382 */

/* [analysis] engine; 382 bytes, 78 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_14052c260(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar3 = 0;
  fVar4 = 0.0;
  fVar5 = 0.0;
  fVar6 = 0.0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  if (0 < *(short *)(param_1 + 0xf40)) {
    do {
      lVar2 = FUN_14052b450((longlong)iVar3 * 0x140 + *(longlong *)(param_1 + 0xf44),1);
      if (lVar2 != 0) {
        fVar4 = fVar4 + *(float *)(lVar2 + 0xa4);
        fVar5 = fVar5 + *(float *)(lVar2 + 0xa8);
        fVar6 = fVar6 + *(float *)(lVar2 + 0xac);
        fVar7 = fVar7 + *(float *)(lVar2 + 0xb0);
        fVar8 = fVar8 + *(float *)(lVar2 + 0xb4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(short *)(param_1 + 0xf40));
    if (fVar4 != 0.0) {
      fVar1 = 3.2407792e-14 / fVar4;
      *(float *)(param_1 + 0xc0) = fVar4 / 5.972365e+24;
      fVar5 = fVar1 * fVar5;
      fVar6 = fVar1 * fVar6;
      fVar7 = fVar1 * fVar7;
      *(float *)(param_1 + 0xb5c) = fVar5;
      *(float *)(param_1 + 0xb60) = fVar6;
      *(float *)(param_1 + 0xb64) = fVar7;
      *(float *)(param_1 + 0xc08) = fVar5 + fVar5;
      *(float *)(param_1 + 0xc0c) = fVar6 + fVar6;
      *(float *)(param_1 + 0xc10) = fVar7 + fVar7;
      *(float *)(param_1 + 0xb68) = fVar1 * fVar8;
    }
  }
  return;
}



/* 14052c3f0  FUN_14052c3f0  size=1272 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1272 bytes, 250 instrs, 7 branches; callers: 1, callees: 8 */

void FUN_14052c3f0(longlong param_1,int param_2,int param_3)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [12];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  longlong lVar17;
  longlong lVar18;
  int *piVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  double *pdVar23;
  longlong lVar24;
  uint uVar25;
  longlong lVar26;
  longlong lVar27;
  undefined1 auVar28 [16];
  double dVar29;
  double dVar30;
  undefined1 auStack_348 [32];
  longlong local_328;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_348;
  local_328 = *(longlong *)(param_1 + 0xf44) + (longlong)param_2 * 0x140;
  lVar18 = FUN_14052b450(local_328);
  if ((lVar18 != 0) && (0 < *(int *)(lVar18 + 0x70))) {
    bVar3 = *(byte *)(param_1 + 0x116a);
    uVar25 = 0;
    if (bVar3 != 0) {
      lVar24 = 0;
      piVar19 = (int *)(*(longlong *)(param_1 + 0x116c) + 0xc);
      do {
        if ((piVar19[-1] == param_2) && (*piVar19 == param_3)) break;
        uVar25 = uVar25 + 1;
        lVar24 = lVar24 + 1;
        piVar19 = piVar19 + 0x1a;
      } while (lVar24 < (longlong)(ulonglong)bVar3);
    }
    if (uVar25 != bVar3) {
      lVar18 = *(longlong *)(lVar18 + 0x78);
      lVar24 = *(longlong *)(param_1 + 0x116c);
      lVar26 = (longlong)(int)uVar25 * 0x68;
      lVar27 = (longlong)param_3 * 0x70;
      uVar20 = FUN_1400654a0(param_1 + 0xf0,local_1d8);
      local_2c8 = 0;
      uStack_2c0 = 0;
      local_2a8 = 0;
      uStack_2a0 = 0;
      local_278 = *(undefined8 *)(param_1 + 0xd8);
      uStack_270 = *(undefined8 *)(param_1 + 0xe0);
      local_2b8 = 0;
      uStack_2b0 = 0x3ff0000000000000;
      local_268 = *(undefined8 *)(param_1 + 0xe8);
      local_260 = 0x3ff0000000000000;
      local_2d8 = 0x3ff0000000000000;
      uStack_2d0 = 0;
      local_298 = 0;
      uStack_290 = 0;
      local_288 = 0x3ff0000000000000;
      uStack_280 = 0;
      FUN_140023920(local_158,&local_2d8,uVar20);
      local_318 = 0x3f800000;
      uStack_310 = 0;
      local_1e0 = 0x3ff0000000000000;
      local_208 = 0x3ff0000000000000;
      local_230 = 0x3ff0000000000000;
      local_258 = 0x3ff0000000000000;
      local_1f0 = 0;
      uStack_1e8 = 0;
      local_2dc = 0x3f800000;
      local_200 = 0;
      uStack_1f8 = 0;
      local_218 = 0;
      uStack_210 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_250 = 0;
      uStack_248 = 0;
      local_2f8 = 0;
      uStack_2f0 = 0x3f800000;
      local_2e8 = *(undefined4 *)(lVar27 + 0x50 + lVar18);
      local_2e0 = *(undefined4 *)(lVar27 + 0x58 + lVar18);
      local_308 = 0x3f80000000000000;
      uStack_300 = 0;
      local_2e4 = *(undefined4 *)(lVar27 + 0x54 + lVar18);
      uVar20 = FUN_140062070(lVar27 + lVar18 + 0x5c,local_1d8);
      uVar20 = FUN_140028e30(&local_2d8,uVar20,&local_318);
      FUN_140440e60(uVar20,&local_258);
      lVar17 = local_328;
      uVar20 = FUN_140023920(&local_2d8,&local_258,local_328 + 0x4c);
      puVar21 = (undefined8 *)FUN_140023920(local_1d8,uVar20,local_158);
      local_318 = 0x3f800000;
      uStack_310 = 0;
      uVar20 = *puVar21;
      uVar7 = puVar21[1];
      local_2dc = 0x3f800000;
      uVar8 = puVar21[2];
      uVar9 = puVar21[4];
      uVar10 = puVar21[5];
      uVar11 = puVar21[6];
      uVar12 = puVar21[8];
      uVar13 = puVar21[9];
      uVar14 = puVar21[10];
      dVar4 = (double)puVar21[0xc];
      dVar5 = (double)puVar21[0xd];
      dVar15 = (double)puVar21[0xe];
      local_2f8 = 0;
      uStack_2f0 = 0x3f800000;
      local_2e8 = *(undefined4 *)(lVar27 + 0x50 + lVar18);
      local_2e0 = *(undefined4 *)(lVar27 + 0x58 + lVar18);
      local_308 = 0x3f80000000000000;
      uStack_300 = 0;
      local_2e4 = *(undefined4 *)(lVar27 + 0x54 + lVar18);
      uVar22 = FUN_140062070(lVar27 + lVar18 + 0x5c,&local_2d8);
      uVar22 = FUN_140028e30(local_1d8,uVar22,&local_318);
      FUN_140440e60(uVar22,&local_258);
      uVar22 = FUN_140023920(&local_2d8,&local_258,lVar17 + 0x4c);
      FUN_140023920(local_1d8,uVar22,local_158);
      *(double *)(lVar26 + 0x50 + lVar24) = dVar4 * 3.240779289444365e-14;
      *(double *)(lVar26 + 0x58 + lVar24) = dVar5 * 3.240779289444365e-14;
      *(double *)(lVar26 + 0x60 + lVar24) = dVar15 * 3.240779289444365e-14;
      local_2d8 = uVar20;
      uStack_2d0 = uVar7;
      local_2c8 = uVar8;
      uStack_2c0 = uVar9;
      local_2b8 = uVar10;
      uStack_2b0 = uVar11;
      local_2a8 = uVar12;
      uStack_2a0 = uVar13;
      local_298 = uVar14;
      pdVar23 = (double *)FUN_140052380(&local_318,&local_2d8);
      dVar4 = pdVar23[1];
      pdVar1 = (double *)(lVar26 + 0x10 + lVar24);
      *pdVar1 = *pdVar23;
      pdVar1[1] = dVar4;
      dVar5 = pdVar23[3];
      pdVar1 = (double *)(lVar26 + 0x20 + lVar24);
      *pdVar1 = pdVar23[2];
      pdVar1[1] = dVar5;
      dVar15 = *pdVar23;
      dVar16 = pdVar23[1];
      auVar2 = *(undefined1 (*) [16])(pdVar23 + 2);
      auVar6._4_8_ = dVar4;
      auVar6._0_4_ = auVar2._4_4_;
      auVar28._0_8_ = auVar6._0_8_ << 0x20;
      auVar28._8_4_ = auVar2._8_4_;
      auVar28._12_4_ = auVar2._12_4_;
      dVar30 = dVar16 * 0.0;
      dVar5 = dVar15 * 0.0;
      dVar4 = auVar28._8_8_ * 0.0;
      dVar29 = auVar2._0_8_ * 0.0;
      pdVar1 = (double *)(lVar26 + 0x30 + lVar24);
      *pdVar1 = -(((dVar5 - dVar30) - auVar2._0_8_) - dVar4);
      pdVar1[1] = (dVar30 + dVar5 + dVar29) - auVar28._8_8_;
      dVar5 = (dVar4 + dVar5 + dVar16) - dVar29;
      auVar2._8_4_ = SUB84(dVar5,0);
      auVar2._0_8_ = (dVar15 + dVar29 + dVar4) - dVar30;
      auVar2._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
      *(undefined1 (*) [16])(lVar26 + 0x40 + lVar24) = auVar2;
    }
  }
  return;
}



/* 14052c8f0  FUN_14052c8f0  size=453 */

/* [analysis] engine; 453 bytes, 138 instrs, 33 branches; callers: 3, callees: 0 */

int FUN_14052c8f0(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  uVar1 = param_1[3];
  lVar2 = param_1[2];
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar2 == 9) {
    lVar5 = *plVar3 + -0x75616e6f72747341;
    if (lVar5 == 0) {
      lVar5 = (ulonglong)*(byte *)(plVar3 + 1) - 0x74;
    }
    if (lVar5 == 0) {
      return 0;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar2 == 5) {
    iVar4 = (int)*plVar3 + -0x626f7250;
    if (iVar4 == 0) {
      iVar4 = *(byte *)((longlong)plVar3 + 4) - 0x65;
    }
    if (iVar4 == 0) {
      return 1;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar2 == 7) {
    iVar4 = (int)*plVar3 + -0x74756853;
    if ((iVar4 == 0) && (iVar4 = *(ushort *)((longlong)plVar3 + 4) - 0x6c74, iVar4 == 0)) {
      iVar4 = *(byte *)((longlong)plVar3 + 6) - 0x65;
    }
    if (iVar4 == 0) {
      return 2;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar2 == 10) {
    lVar5 = *plVar3 + -0x687374656e616c50;
    if (lVar5 == 0) {
      lVar5 = (ulonglong)*(ushort *)(plVar3 + 1) - 0x7069;
    }
    if (lVar5 == 0) {
      return 3;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if ((lVar2 == 8) && (*plVar3 == 0x7069687372617453)) {
    return 4;
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar2 == 7) {
    iVar4 = (int)*plVar3 + -0x74617453;
    if ((iVar4 == 0) && (iVar4 = *(ushort *)((longlong)plVar3 + 4) - 0x6f69, iVar4 == 0)) {
      iVar4 = *(byte *)((longlong)plVar3 + 6) - 0x6e;
    }
    if (iVar4 == 0) {
      return 5;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if ((lVar2 == 8) && (*plVar3 == 0x676e69646c697542)) {
    return 6;
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if ((lVar2 == 4) && ((int)*plVar3 == 0x65736142)) {
    return 7;
  }
  if (0xf < uVar1) {
    param_1 = (longlong *)*param_1;
  }
  if (lVar2 == 4) {
    return 9 - (uint)((int)*param_1 == 0x79746943);
  }
  return 9;
}



/* 14052cac0  FUN_14052cac0  size=317 */

/* [analysis] engine; 317 bytes, 92 instrs, 19 branches; callers: 2, callees: 0 */

int FUN_14052cac0(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  
  uVar1 = param_1[3];
  lVar4 = param_1[2];
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar4 == 0x10) {
    lVar2 = *plVar3 + -0x6c6c6f72746e6f43;
    if (lVar2 == 0) {
      lVar2 = plVar3[1] + -0x656d6147656c6261;
    }
    if (lVar2 == 0) {
      return 0;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar4 == 0x10) {
    lVar2 = *plVar3 + -0x6c6c6f72746e6f43;
    if (lVar2 == 0) {
      lVar2 = plVar3[1] + -0x6c616552656c6261;
    }
    if (lVar2 == 0) {
      return 1;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar4 == 10) {
    lVar2 = *plVar3 + -0x6147636974617453;
    if (lVar2 == 0) {
      lVar2 = (ulonglong)*(ushort *)(plVar3 + 1) - 0x656d;
    }
    if (lVar2 == 0) {
      return 2;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar4 == 10) {
    lVar4 = *plVar3 + -0x6552636974617453;
    if (lVar4 == 0) {
      lVar4 = (ulonglong)*(ushort *)(plVar3 + 1) - 0x6c61;
    }
    if (lVar4 == 0) {
      return 3;
    }
  }
  plVar3 = param_1 + 2;
  if (0xf < uVar1) {
    param_1 = (longlong *)*param_1;
  }
  if (*plVar3 != 9) {
    return 5;
  }
  lVar4 = *param_1 + -0x65646f4d79646f42;
  if (lVar4 == 0) {
    lVar4 = (ulonglong)*(byte *)(param_1 + 1) - 0x6c;
  }
  return 5 - (uint)(lVar4 == 0);
}



/* 14052cc20  FUN_14052cc20  size=911 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 911 bytes, 218 instrs, 18 branches; api: FUN_14014aa00; callers: 2, callees: 8
    */

void FUN_14052cc20(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  undefined8 ***pppuVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 auStackY_108 [32];
  undefined8 ***local_d0 [3];
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  longlong local_70 [5];
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_108;
  DAT_1407e99b0 = 1;
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f3734 + lVar5 * 2) != 0);
  uVar6 = FUN_14001f2d0(local_70);
  uVar6 = FUN_1401f4ba0(uVar6,&local_30,*(undefined4 *)(param_1 + 0x15));
  puVar2 = (ulonglong *)FUN_1400225a0(uVar6,&DAT_140689de0,2);
  local_90 = *puVar2;
  uStack_88 = puVar2[1];
  local_80 = puVar2[2];
  uStack_78 = puVar2[3];
  puVar2[2] = 0;
  puVar2[3] = 7;
  *(undefined2 *)puVar2 = 0;
  puVar1 = param_1 + 2;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  puVar2 = (ulonglong *)FUN_1400225a0(&local_90,param_1,*puVar1);
  local_b0 = *puVar2;
  uStack_a8 = puVar2[1];
  local_a0 = puVar2[2];
  uStack_98 = puVar2[3];
  puVar2[2] = 0;
  puVar2[3] = 7;
  *(undefined2 *)puVar2 = 0;
  plVar3 = (longlong *)FUN_1400225a0(&local_b0,&DAT_140689dd8,2);
  local_70[4] = *plVar3;
  lStack_48 = plVar3[1];
  local_40 = (undefined4)plVar3[2];
  uStack_3c = *(undefined4 *)((longlong)plVar3 + 0x14);
  uStack_38 = (undefined4)plVar3[3];
  uStack_34 = *(undefined4 *)((longlong)plVar3 + 0x1c);
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  FUN_140023d30(local_d0);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppuVar4 = local_d0;
    if (7 < local_b8) {
      pppuVar4 = local_d0[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppuVar4);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_d0);
  if (7 < CONCAT44(uStack_34,uStack_38)) {
    if (0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) {
      if (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_98) {
    if (0xfff < uStack_98 * 2 + 2) {
      if (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_a0 = 0;
  uStack_98 = 7;
  local_b0 = local_b0 & 0xffffffffffff0000;
  if (7 < uStack_78) {
    if (0xfff < uStack_78 * 2 + 2) {
      if (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  uStack_78 = 7;
  local_90 = local_90 & 0xffffffffffff0000;
  if (7 < uStack_18) {
    if (0xfff < uStack_18 * 2 + 2) {
      if (0x1f < (CONCAT62(uStack_2e,local_30) - *(longlong *)(CONCAT62(uStack_2e,local_30) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_20 = 0;
  uStack_18 = 7;
  local_30 = 0;
  if (7 < (ulonglong)local_70[3]) {
    if (0xfff < local_70[3] * 2 + 2U) {
      if (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14052cfc0  FUN_14052cfc0  size=267 */

/* [analysis] engine; 267 bytes, 59 instrs, 4 branches; callers: 6, callees: 1 */

void FUN_14052cfc0(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  if (*(char *)(param_2 + 0x1e8) != '\0') {
    *(undefined4 *)(param_1 + 4) = 9;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[10] = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x24) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x2c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x34) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x3c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)param_1 + 0x44) = 0xffffffffffffffff;
    *(undefined4 *)((longlong)param_1 + 0x4c) = 0xffffffff;
    param_1[2] = 0;
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined2 *)param_1 = 0;
    return;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 8);
  param_1[0xb] = *(undefined8 *)(param_2 + 0x90);
  param_1[0xc] = *(undefined8 *)(param_2 + 0x98);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)(param_2 + 0x40);
  uVar5 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)((longlong)param_1 + 0x24) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)((longlong)param_1 + 0x2c) = uVar5;
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 7) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 8) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x30);
  uVar2 = *(undefined4 *)(param_2 + 0x34);
  uVar3 = *(undefined4 *)(param_2 + 0x38);
  uVar4 = *(undefined4 *)(param_2 + 0x3c);
  puVar6 = (undefined8 *)(param_2 + 0x260);
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 9) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar3;
  *(undefined4 *)(param_1 + 10) = uVar4;
  if (param_1 != puVar6) {
    if (7 < *(ulonglong *)(param_2 + 0x278)) {
      puVar6 = (undefined8 *)*puVar6;
    }
    FUN_140018ff0(uVar1,puVar6,*(undefined8 *)(param_2 + 0x270));
  }
  uVar5 = *(undefined8 *)(param_2 + 0x110);
  param_1[0x39] = *(undefined8 *)(param_2 + 0x108);
  param_1[0x3a] = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x120);
  param_1[0x3b] = *(undefined8 *)(param_2 + 0x118);
  param_1[0x3c] = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x130);
  param_1[0x3d] = *(undefined8 *)(param_2 + 0x128);
  param_1[0x3e] = uVar5;
  return;
}



/* 14052d0e0  FUN_14052d0e0  size=546 */

/* [analysis] engine; 546 bytes, 106 instrs, 9 branches; callers: 2, callees: 8 */

void FUN_14052d0e0(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  double dVar2;
  char cVar3;
  longlong lVar4;
  char *pcVar5;
  
  lVar4 = param_1;
  FUN_1405209a0();
  if ((*(uint *)(lVar4 + 0xb8) & 0xff000000) != 0) {
    FUN_1405200f0(param_1);
    return;
  }
  if ((*(uint *)(param_1 + 0xac) & 0x80000) == 0) {
    pcVar5 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar5 = DAT_1419c0280;
    }
    if (*pcVar5 == '\0') {
      pcVar5 = &DAT_1419c0688;
      if (DAT_1419c0680 != (char *)0x0) {
        pcVar5 = DAT_1419c0680;
      }
      if (*pcVar5 == '\0') {
        return;
      }
    }
  }
  cVar3 = FUN_140530500(param_1 + 0x690);
  if ((cVar3 != '\0') && (*(double *)(param_1 + 0x918) != 0.0)) {
    *(undefined1 *)(param_1 + 0xbb) = 0;
    *(undefined8 *)(param_1 + 0xe8c) = 0;
    *(undefined8 *)(param_1 + 0xe84) = 0;
    *(undefined8 *)(param_1 + 0xe7c) = 0;
    *(undefined8 *)(param_1 + 0xe94) = 0;
    *(undefined4 *)(param_1 + 0xc18) = 0;
    FUN_14052a910(param_1);
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7ff;
    *(undefined4 *)(param_1 + 0xb4) = 1;
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffaf00ffffff;
    *(undefined8 *)(param_1 + 0xe9c) = *(undefined8 *)(param_1 + 0x918);
    dVar2 = (double)FUN_1405258c0(param_1 + 0x690,0);
    *(double *)(param_1 + 0xe94) = dVar2 / 3.240779289444365e-14 + (double)*(float *)(param_1 + 200)
    ;
    FUN_140520200(param_1);
    uVar1 = *(ulonglong *)(param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0xec4) = 0;
    *(undefined8 *)(param_1 + 0xe4c) = *(undefined8 *)(param_1 + 0x94c);
    *(undefined8 *)(param_1 + 0xe54) = *(undefined8 *)(param_1 + 0x954);
    *(ulonglong *)(param_1 + 0xb8) = uVar1 | 0x4001000000;
    *(undefined8 *)(param_1 + 0xe5c) = *(undefined8 *)(param_1 + 0x95c);
    *(undefined8 *)(param_1 + 0xe64) = *(undefined8 *)(param_1 + 0x964);
    *(undefined8 *)(param_1 + 0xe6c) = *(undefined8 *)(param_1 + 0x96c);
    *(undefined8 *)(param_1 + 0xe74) = *(undefined8 *)(param_1 + 0x974);
    *(undefined8 *)(param_1 + 0xecc) = param_2;
    *(undefined4 *)(param_1 + 0xe34) = *(undefined4 *)(param_1 + 0xd94);
    *(undefined4 *)(param_1 + 0xe38) = *(undefined4 *)(param_1 + 0xd98);
    *(undefined4 *)(param_1 + 0xe3c) = *(undefined4 *)(param_1 + 0xd9c);
    *(undefined4 *)(param_1 + 0xe40) = *(undefined4 *)(param_1 + 0xda0);
    *(undefined8 *)(param_1 + 0xe44) = *(undefined8 *)(param_1 + 0xda4);
    pcVar5 = &DAT_1419c0688;
    if (DAT_1419c0680 != (char *)0x0) {
      pcVar5 = DAT_1419c0680;
    }
    if (*pcVar5 == '\0') {
      FUN_140522a50(param_1,0);
    }
    else {
      *(ulonglong *)(param_1 + 0xb8) = uVar1 | 0x4081000000;
      FUN_14052ac50(param_1);
    }
  }
  return;
}



/* 14052d310  FUN_14052d310  size=752 */

/* [analysis] engine; 752 bytes, 137 instrs, 9 branches; callers: 1, callees: 8 */

void FUN_14052d310(longlong param_1,undefined8 param_2,double param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  longlong lVar8;
  
  lVar8 = param_1;
  FUN_1405209a0();
  if ((*(uint *)(lVar8 + 0xb8) & 0xff000000) != 0) {
    FUN_1405200f0(param_1);
    return;
  }
  if ((*(uint *)(param_1 + 0xac) & 0x80000) == 0) {
    pcVar7 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar7 = DAT_1419c0280;
    }
    if (*pcVar7 == '\0') {
      pcVar7 = &DAT_1419c0688;
      if (DAT_1419c0680 != (char *)0x0) {
        pcVar7 = DAT_1419c0680;
      }
      if (*pcVar7 == '\0') {
        return;
      }
    }
  }
  *(undefined1 *)(param_1 + 0xbb) = 0;
  *(undefined8 *)(param_1 + 0xe8c) = 0;
  *(undefined8 *)(param_1 + 0xe84) = 0;
  *(undefined8 *)(param_1 + 0xe7c) = 0;
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7ff;
  *(undefined4 *)(param_1 + 0xc18) = 0;
  *(undefined8 *)(param_1 + 0xe94) = 0;
  *(undefined4 *)(param_1 + 0xdf4) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 1;
  *(float *)(param_1 + 0xbfc) = *(float *)(param_1 + 0xb5c) * 0.0;
  *(float *)(param_1 + 0xc04) = *(float *)(param_1 + 0xb64) * 0.0;
  *(float *)(param_1 + 0xc00) = *(float *)(param_1 + 0xb60) * 0.0;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffaf00ffffff;
  FUN_140536930(param_1 + 0x690);
  *(undefined4 *)(param_1 + 0x6b0) = 8;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)(DAT_1407f3d34 + lVar8 * 2) != 0);
  FUN_140018ff0(param_1 + 0x690);
  uVar3 = DAT_1419d46d8;
  puVar2 = PTR_DAT_14075eba8;
  *(undefined8 *)(param_1 + 0x858) = DAT_1419d46d0;
  *(undefined8 *)(param_1 + 0x860) = uVar3;
  uVar6 = DAT_1419d46e8._4_4_;
  uVar5 = (undefined4)DAT_1419d46e8;
  uVar4 = DAT_1419d46e0._4_4_;
  *(undefined4 *)(param_1 + 0x868) = (undefined4)DAT_1419d46e0;
  *(undefined4 *)(param_1 + 0x86c) = uVar4;
  *(undefined4 *)(param_1 + 0x870) = uVar5;
  *(undefined4 *)(param_1 + 0x874) = uVar6;
  uVar6 = DAT_1419d46f8._4_4_;
  uVar5 = (undefined4)DAT_1419d46f8;
  uVar4 = DAT_1419d46f0._4_4_;
  *(undefined4 *)(param_1 + 0x878) = (undefined4)DAT_1419d46f0;
  *(undefined4 *)(param_1 + 0x87c) = uVar4;
  *(undefined4 *)(param_1 + 0x880) = uVar5;
  *(undefined4 *)(param_1 + 0x884) = uVar6;
  FUN_140525e80(param_1 + 0x690,puVar2 + 0x1750,param_1);
  if (*(double *)(param_1 + 0x918) != 0.0) {
    *(double *)(param_1 + 0xe9c) = *(double *)(param_1 + 0x918);
    *(double *)(param_1 + 0xe94) =
         (double)*(float *)(param_1 + 200) + param_3 / 3.240779289444365e-14;
    FUN_140520200(param_1);
    uVar1 = *(ulonglong *)(param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0xec4) = 0;
    *(undefined8 *)(param_1 + 0xe4c) = *(undefined8 *)(param_1 + 0x94c);
    *(undefined8 *)(param_1 + 0xe54) = *(undefined8 *)(param_1 + 0x954);
    *(ulonglong *)(param_1 + 0xb8) = uVar1 | 0x1000000;
    *(undefined8 *)(param_1 + 0xe5c) = *(undefined8 *)(param_1 + 0x95c);
    *(undefined8 *)(param_1 + 0xe64) = *(undefined8 *)(param_1 + 0x964);
    *(undefined8 *)(param_1 + 0xe6c) = *(undefined8 *)(param_1 + 0x96c);
    *(undefined8 *)(param_1 + 0xe74) = *(undefined8 *)(param_1 + 0x974);
    *(undefined8 *)(param_1 + 0xecc) = param_4;
    *(undefined4 *)(param_1 + 0xe34) = *(undefined4 *)(param_1 + 0xd94);
    *(undefined4 *)(param_1 + 0xe38) = *(undefined4 *)(param_1 + 0xd98);
    *(undefined4 *)(param_1 + 0xe3c) = *(undefined4 *)(param_1 + 0xd9c);
    *(undefined4 *)(param_1 + 0xe40) = *(undefined4 *)(param_1 + 0xda0);
    *(undefined8 *)(param_1 + 0xe44) = *(undefined8 *)(param_1 + 0xda4);
    pcVar7 = &DAT_1419c0688;
    if (DAT_1419c0680 != (char *)0x0) {
      pcVar7 = DAT_1419c0680;
    }
    if (*pcVar7 == '\0') {
      FUN_140522a50(param_1,0);
    }
    else {
      *(ulonglong *)(param_1 + 0xb8) = uVar1 | 0x81000000;
      FUN_14052ac50(param_1);
    }
  }
  return;
}



/* 14052d610  FUN_14052d610  size=325 */

/* [analysis] engine; 325 bytes, 61 instrs, 4 branches; callers: 4, callees: 6 */

void FUN_14052d610(longlong param_1)

{
  undefined *puVar1;
  char cVar2;
  longlong lVar3;
  double dVar4;
  
  lVar3 = param_1;
  FUN_1405200f0();
  if ((*(uint *)(lVar3 + 0xb8) & 0xff0000) != 0) {
    FUN_1405209a0();
    return;
  }
  cVar2 = FUN_140530500(lVar3 + 0x690);
  if ((cVar2 != '\0') && (*(double *)(param_1 + 0x918) != 0.0)) {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7ff;
    *(double *)(param_1 + 0xe9c) = *(double *)(param_1 + 0x918);
    *(undefined1 *)(param_1 + 0xbb) = 0;
    *(undefined8 *)(param_1 + 0xe8c) = 0;
    *(undefined8 *)(param_1 + 0xe84) = 0;
    *(undefined8 *)(param_1 + 0xe7c) = 0;
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffa9ff000fff;
    *(undefined8 *)(param_1 + 0xe94) = 0;
    *(undefined4 *)(param_1 + 0xc18) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 1;
    dVar4 = (double)FUN_1405258c0(param_1 + 0x690,0);
    puVar1 = PTR_DAT_14075eba8;
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x4000010000;
    *(undefined8 *)(param_1 + 0xec4) = 0;
    *(undefined8 *)(param_1 + 0xecc) = 0;
    *(double *)(param_1 + 0xe94) = dVar4 + (double)*(float *)(param_1 + 200) * 3.240779289444365e-14
    ;
    FUN_14051dcd0(param_1,puVar1 + 0x1750);
    FUN_140522a50(param_1,0);
  }
  return;
}



/* 14052d760  FUN_14052d760  size=417 */

/* [analysis] engine; 417 bytes, 76 instrs, 4 branches; callers: 0, callees: 7 */

void FUN_14052d760(longlong param_1,undefined8 param_2,double param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  lVar6 = param_1;
  FUN_1405200f0();
  if ((*(uint *)(lVar6 + 0xb8) & 0xff0000) != 0) {
    FUN_1405209a0();
    return;
  }
  *(uint *)(lVar6 + 0xac) = *(uint *)(lVar6 + 0xac) & 0xfffff7ff;
  *(undefined1 *)(lVar6 + 0xbb) = 0;
  *(undefined8 *)(lVar6 + 0xe8c) = 0;
  *(undefined8 *)(lVar6 + 0xe84) = 0;
  *(undefined8 *)(lVar6 + 0xe7c) = 0;
  *(ulonglong *)(lVar6 + 0xb8) = *(ulonglong *)(lVar6 + 0xb8) & 0xffffffa9ff000fff;
  *(undefined8 *)(lVar6 + 0xe94) = 0;
  *(undefined4 *)(lVar6 + 0xc18) = 0;
  *(undefined4 *)(lVar6 + 0xb4) = 1;
  FUN_140536930(lVar6 + 0x690);
  *(undefined4 *)(param_1 + 0x6b0) = 8;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f3d34 + lVar6 * 2) != 0);
  FUN_140018ff0(param_1 + 0x690);
  uVar2 = DAT_1419d46d8;
  puVar1 = PTR_DAT_14075eba8;
  *(undefined8 *)(param_1 + 0x858) = DAT_1419d46d0;
  *(undefined8 *)(param_1 + 0x860) = uVar2;
  uVar5 = DAT_1419d46e8._4_4_;
  uVar4 = (undefined4)DAT_1419d46e8;
  uVar3 = DAT_1419d46e0._4_4_;
  *(undefined4 *)(param_1 + 0x868) = (undefined4)DAT_1419d46e0;
  *(undefined4 *)(param_1 + 0x86c) = uVar3;
  *(undefined4 *)(param_1 + 0x870) = uVar4;
  *(undefined4 *)(param_1 + 0x874) = uVar5;
  uVar5 = DAT_1419d46f8._4_4_;
  uVar4 = (undefined4)DAT_1419d46f8;
  uVar3 = DAT_1419d46f0._4_4_;
  *(undefined4 *)(param_1 + 0x878) = (undefined4)DAT_1419d46f0;
  *(undefined4 *)(param_1 + 0x87c) = uVar3;
  *(undefined4 *)(param_1 + 0x880) = uVar4;
  *(undefined4 *)(param_1 + 0x884) = uVar5;
  FUN_140525e80(param_1 + 0x690,puVar1 + 0x1750,param_1);
  puVar1 = PTR_DAT_14075eba8;
  if (*(double *)(param_1 + 0x918) != 0.0) {
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x10000;
    *(double *)(param_1 + 0xe9c) = *(double *)(param_1 + 0x918);
    *(undefined8 *)(param_1 + 0xec4) = 0;
    *(undefined8 *)(param_1 + 0xecc) = 0;
    *(double *)(param_1 + 0xe94) =
         (double)*(float *)(param_1 + 200) * 3.240779289444365e-14 + param_3;
    FUN_14051dcd0(param_1,puVar1 + 0x1750);
    FUN_140522a50(param_1,0);
  }
  return;
}



/* 14052d910  FUN_14052d910  size=59 */

/* [analysis] engine; 59 bytes, 21 instrs, 4 branches; callers: 1, callees: 1 */

undefined8 FUN_14052d910(longlong param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0xa4) != 0) && (*(int *)(param_1 + 0xa4) != 1)) {
    cVar1 = FUN_1405387e0();
    if ((cVar1 != '\0') && (*(longlong *)(param_1 + 0x148) != 0)) {
      return 1;
    }
  }
  return 0;
}



/* 14052d9c0  FUN_14052d9c0  size=1320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1320 bytes, 316 instrs, 32 branches; api: FUN_14014aa00; callers: 2, callees:
   8 */

undefined8 * FUN_14052d9c0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  double dVar10;
  undefined1 auStackY_148 [32];
  ulonglong local_108 [4];
  undefined2 local_e8;
  undefined6 uStack_e6;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined2 local_c8;
  undefined6 uStack_c6;
  undefined8 local_b8;
  ulonglong uStack_b0;
  longlong local_a8 [5];
  longlong lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  longlong lStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  lVar8 = DAT_1407f38ac;
  lVar9 = DAT_1407f11cc;
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_148;
  if ((*(uint *)(param_1 + 0xac) & 0x80000) == 0) {
    pcVar7 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar7 = DAT_1419c0280;
    }
    if (*pcVar7 == '\0') {
      pcVar7 = &DAT_1419c0688;
      if (DAT_1419c0680 != (char *)0x0) {
        pcVar7 = DAT_1419c0680;
      }
      if (*pcVar7 == '\0') {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (*(short *)(lVar9 + lVar8 * 2) != 0);
        FUN_14001f2d0(param_2,lVar9,lVar8);
        return param_2;
      }
    }
  }
  if (((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) != 0) || (0.0 < *(float *)(param_1 + 0xdf4))) {
    dVar10 = (double)FUN_140530720(param_1);
    FUN_1405ec200(0x4024000000000000,SUB84((double)*(float *)(param_1 + 0xdf4) * dVar10,0));
    FUN_1404335e0(local_48);
    local_a8[0] = 0;
    local_a8[1] = 0;
    local_a8[2] = 0;
    local_a8[3] = 0;
    lVar9 = -1;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(DAT_1407f3a74 + lVar8 * 2) != 0);
    FUN_14001f2d0(local_a8);
    local_108[0] = 0;
    local_108[1] = 0;
    local_108[2] = 0;
    local_108[3] = 0;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(DAT_1407f38b4 + lVar9 * 2) != 0);
    FUN_14001f2d0(local_108,DAT_1407f38b4,lVar9);
    plVar5 = (longlong *)FUN_1400225a0(local_108,&DAT_14068d19c,2);
    local_68 = *plVar5;
    lStack_60 = plVar5[1];
    local_58 = (undefined4)plVar5[2];
    uStack_54 = *(undefined4 *)((longlong)plVar5 + 0x14);
    uStack_50 = (undefined4)plVar5[3];
    uStack_4c = *(undefined4 *)((longlong)plVar5 + 0x1c);
    plVar5[2] = 0;
    plVar5[3] = 7;
    *(undefined2 *)plVar5 = 0;
    FUN_140023d30(&local_c8,local_58,&local_68,local_a8);
    plVar5 = (longlong *)FUN_1400225a0(&local_c8,&DAT_1406c7758,3);
    local_a8[4] = *plVar5;
    lStack_80 = plVar5[1];
    local_78 = (undefined4)plVar5[2];
    uStack_74 = *(undefined4 *)((longlong)plVar5 + 0x14);
    uStack_70 = (undefined4)plVar5[3];
    uStack_6c = *(undefined4 *)((longlong)plVar5 + 0x1c);
    plVar5[2] = 0;
    plVar5[3] = 7;
    *(undefined2 *)plVar5 = 0;
    FUN_140023d30(&local_e8,local_78,local_a8 + 4);
    puVar6 = (undefined8 *)FUN_1400225a0(&local_e8,&DAT_14068d198);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar4 = puVar6[1];
    *param_2 = *puVar6;
    param_2[1] = uVar4;
    uVar1 = *(undefined4 *)((longlong)puVar6 + 0x14);
    uVar2 = *(undefined4 *)(puVar6 + 3);
    uVar3 = *(undefined4 *)((longlong)puVar6 + 0x1c);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar6 + 2);
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 3) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    puVar6[2] = 0;
    puVar6[3] = 7;
    *(undefined2 *)puVar6 = 0;
    if (7 < uStack_d0) {
      if ((0xfff < uStack_d0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_e6,local_e8) - *(longlong *)(CONCAT62(uStack_e6,local_e8) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_d8 = 0;
    uStack_d0 = 7;
    local_e8 = 0;
    if (7 < CONCAT44(uStack_6c,uStack_70)) {
      if ((0xfff < CONCAT44(uStack_6c,uStack_70) * 2 + 2) &&
         (0x1f < (local_a8[4] - *(longlong *)(local_a8[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_b0) {
      if ((0xfff < uStack_b0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_c6,local_c8) - *(longlong *)(CONCAT62(uStack_c6,local_c8) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_b8 = 0;
    uStack_b0 = 7;
    local_c8 = 0;
    if (7 < CONCAT44(uStack_4c,uStack_50)) {
      if ((0xfff < CONCAT44(uStack_4c,uStack_50) * 2 + 2) &&
         (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_108[3]) {
      if ((0xfff < local_108[3] * 2 + 2) &&
         (0x1f < (local_108[0] - *(longlong *)(local_108[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_108[2] = 0;
    local_108[3] = 7;
    local_108[0] = local_108[0] & 0xffffffffffff0000;
    if (7 < (ulonglong)local_a8[3]) {
      if ((0xfff < local_a8[3] * 2 + 2U) &&
         (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_30) {
      if ((0xfff < local_30 * 2 + 2) &&
         (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(lVar8 + lVar9 * 2) != 0);
    FUN_14001f2d0(param_2,lVar8,lVar9);
  }
  return param_2;
}



/* 14052df00  FUN_14052df00  size=638 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 638 bytes, 152 instrs, 19 branches; api: FUN_14014aa00; callers: 3, callees: 7
    */

undefined8 * FUN_14052df00(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  ulonglong *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStackY_98 [32];
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  cVar3 = FUN_140535ef0();
  lVar7 = DAT_1407f38f4;
  lVar2 = DAT_1407f38ec;
  lVar6 = DAT_1407f38e4;
  if (cVar3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0xac);
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 4) == 0) {
        uVar5 = DAT_1407f38fc;
        if ((uVar1 & 8) == 0) {
          uVar5 = DAT_1407f13ec;
        }
        FUN_14001f3c0(param_2,uVar5);
      }
      else {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(short *)(lVar7 + lVar6 * 2) != 0);
        FUN_14001f2d0(param_2);
      }
    }
    else {
      lVar7 = -1;
      if ((uVar1 >> 0x11 & 1) == 0) {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        do {
          lVar7 = lVar7 + 1;
        } while (*(short *)(lVar2 + lVar7 * 2) != 0);
        FUN_14001f2d0(param_2);
      }
      else {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        do {
          lVar7 = lVar7 + 1;
        } while (*(short *)(lVar6 + lVar7 * 2) != 0);
        FUN_14001f2d0(param_2);
      }
    }
  }
  else {
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f3c7c + lVar6 * 2) != 0);
    FUN_14001f2d0(local_38);
    puVar4 = (ulonglong *)FUN_1400225a0(local_38,&DAT_140687e30,1);
    local_58 = *puVar4;
    uStack_50 = puVar4[1];
    local_48 = puVar4[2];
    uStack_40 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 7;
    *(undefined2 *)puVar4 = 0;
    FUN_140028b40(param_2,&local_58);
    if (7 < uStack_40) {
      if (0xfff < uStack_40 * 2 + 2) {
        if (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_48 = 0;
    uStack_40 = 7;
    local_58 = local_58 & 0xffffffffffff0000;
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 14052e190  FUN_14052e190  size=187 */

/* [analysis] engine; 187 bytes, 42 instrs, 4 branches; callers: 11, callees: 0 */

undefined * FUN_14052e190(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (DAT_14075f7d8 != 3) {
    lVar2 = (longlong)DAT_14075f7d8 * 0xcc0;
    *(uint *)(lVar2 + 0x1419b6600) = *(uint *)(lVar2 + 0x1419b6600) & 0xffffff63;
    *(uint *)(lVar2 + 0x1419b6600) = *(uint *)(lVar2 + 0x1419b6600) | 1;
    *(byte *)(lVar2 + 0x1419b6604) = *(byte *)(lVar2 + 0x1419b6604) & 0xfe;
    return &DAT_1419b5950 + lVar2;
  }
  bVar1 = *(byte *)(param_1 + 0x2b3c) & 1;
  *(undefined1 *)(param_1 + 0x2b64) = 1;
  if ((*(byte *)(param_1 + 0x1e7c) & 1) == 0) {
    if (bVar1 != 0) {
      return (undefined *)(param_1 + 0x1e8c);
    }
    *(undefined1 *)(param_1 + 0x2b64) = 0;
    uVar3 = (ulonglong)(*(uint *)(param_1 + 0x2b2c) < *(uint *)(param_1 + 0x1e6c));
  }
  else {
    uVar3 = 0;
    if (bVar1 != 0) {
      return (undefined *)
             ((ulonglong)(*(uint *)(param_1 + 0x1e6c) <= *(uint *)(param_1 + 0x2b2c)) * 0xcc0 +
              0x11cc + param_1);
    }
  }
  return (undefined *)(uVar3 * 0xcc0 + 0x11cc + param_1);
}



/* 14052e260  FUN_14052e260  size=1296 */

/* [analysis] engine; 1296 bytes, 279 instrs, 28 branches; callers: 3, callees: 3 */

void FUN_14052e260(longlong param_1,longlong param_2,int param_3,double *param_4,float *param_5)

{
  uint uVar1;
  undefined1 auVar2 [16];
  double dVar3;
  uint uVar4;
  longlong lVar5;
  double *pdVar6;
  ulonglong uVar7;
  longlong lVar8;
  double *pdVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  undefined1 unaff_XMM13 [16];
  undefined1 auVar25 [16];
  
  param_5[2] = 0.0;
  param_5[3] = 0.0;
  param_5[5] = 0.0;
  param_5[6] = 0.0;
  param_5[0] = 0.0;
  param_5[1] = 0.0;
  if (0 < param_3) {
    dVar17 = *(double *)(param_1 + 0x934) - *param_4;
    dVar22 = *(double *)(param_1 + 0x944) - param_4[2];
    fVar24 = *(float *)(param_1 + 200) * 0.5 * 3.2407792e-14;
    dVar11 = *(double *)(param_1 + 0x93c) - param_4[1];
    dVar12 = dVar11 * dVar11 + dVar17 * dVar17 + dVar22 * dVar22;
    if (dVar12 < 0.0) {
      dVar12 = (double)FUN_14014eb10();
    }
    else {
      auVar25._8_8_ = 0;
      auVar25._0_8_ = dVar12;
      auVar25 = sqrtpd(unaff_XMM13,auVar25);
      dVar12 = auVar25._0_8_;
    }
    if (dVar12 != 0.0) {
      dVar13 = (double)FUN_1405e8c40();
      if (param_3 != 0) {
        lVar8 = 0;
        do {
          pdVar9 = (double *)(lVar8 * 0x278 + param_2);
          fVar23 = *(float *)(pdVar9 + 9);
          if (fVar23 != 0.0) {
            dVar16 = *(double *)(param_1 + 0x934) - *pdVar9;
            dVar3 = *(double *)(param_1 + 0x93c) - pdVar9[1];
            dVar18 = *(double *)(param_1 + 0x944) - pdVar9[2];
            dVar15 = dVar3 * dVar3 + dVar16 * dVar16 + dVar18 * dVar18;
            if (dVar15 != 0.0) {
              if (dVar15 < 0.0) {
                dVar14 = (double)FUN_14014eb10();
              }
              else {
                auVar2._8_8_ = 0;
                auVar2._0_8_ = dVar15;
                auVar25 = sqrtpd(ZEXT816(0),auVar2);
                dVar14 = auVar25._0_8_;
              }
              uVar1 = *(uint *)(pdVar9 + 0x4d);
              uVar10 = 0;
              lVar5 = 0;
              fVar23 = (float)((double)fVar23 / dVar15);
              if (3 < uVar1) {
                uVar4 = (uVar1 - 4 >> 2) + 1;
                uVar7 = (ulonglong)uVar4;
                uVar10 = uVar4 * 4;
                lVar5 = (ulonglong)uVar4 * 4;
                pdVar6 = pdVar9 + 0x1c;
                do {
                  fVar23 = fVar23 * *(float *)(pdVar6 + -8) * *(float *)pdVar6 *
                           *(float *)(pdVar6 + 8) * *(float *)(pdVar6 + 0x10);
                  uVar7 = uVar7 - 1;
                  pdVar6 = pdVar6 + 0x20;
                } while (uVar7 != 0);
              }
              if (uVar10 < uVar1) {
                pdVar6 = pdVar9 + lVar5 * 8 + 0x14;
                uVar7 = (ulonglong)(uVar1 - uVar10);
                do {
                  fVar23 = fVar23 * *(float *)pdVar6;
                  pdVar6 = pdVar6 + 8;
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
              dVar15 = (dVar3 * dVar11 + dVar16 * dVar17 + dVar18 * dVar22) / (dVar14 * dVar12);
              if (-1.0 <= dVar15) {
                dVar3 = 1.0;
                if (dVar15 <= 1.0) {
                  dVar3 = dVar15;
                }
              }
              else {
                dVar3 = -1.0;
              }
              dVar15 = (double)FUN_1405e8740();
              dVar16 = 1.0 - dVar3 * dVar3;
              if (dVar16 < 0.0) {
                dVar16 = (double)FUN_14014eb10();
              }
              else {
                dVar16 = SQRT(dVar16);
              }
              dVar18 = (3.141592653589793 - dVar13) - dVar15;
              if (0.0 <= dVar18) {
                dVar14 = 1.0;
                if (dVar18 <= 1.0) {
                  dVar14 = dVar18;
                }
              }
              else {
                dVar14 = 0.0;
              }
              dVar15 = (double)fVar23 *
                       (dVar16 / 3.141592653589793 + (1.0 - dVar15 / 3.141592653589793) * dVar3) *
                       dVar14;
              fVar19 = (float)dVar15;
              param_5[3] = (float)((double)param_5[3] + dVar15);
              fVar23 = *(float *)(pdVar9 + 7);
              fVar21 = *(float *)((longlong)pdVar9 + 0x34);
              *param_5 = fVar19 * *(float *)(pdVar9 + 6) + *param_5;
              param_5[2] = fVar19 * fVar23 + param_5[2];
              param_5[1] = fVar19 * fVar21 + param_5[1];
              if (lVar8 == 0) {
                param_5[6] = (float)((dVar3 + 1.0) * 0.5 * dVar14) + param_5[6];
              }
            }
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 < param_3);
      }
      fVar24 = fVar24 * fVar24 * 0.01 * *(float *)(param_1 + 0xf30) * param_5[3];
      param_5[3] = fVar24;
      param_5[5] = fVar24 / (float)(dVar12 * dVar12);
      fVar21 = *(float *)(param_1 + 0xf38) * param_5[1];
      fVar23 = *(float *)(param_1 + 0xf34) * *param_5;
      fVar19 = *(float *)(param_1 + 0xf3c) * param_5[2];
      *param_5 = fVar23;
      fVar24 = fVar21;
      if (fVar21 <= fVar23) {
        fVar24 = fVar23;
      }
      param_5[1] = fVar21;
      param_5[2] = fVar19;
      fVar20 = fVar19;
      if (fVar19 <= fVar24) {
        fVar20 = fVar24;
      }
      if (fVar20 != 0.0) {
        fVar20 = 1.0 / fVar20;
        param_5[1] = fVar20 * fVar21;
        *param_5 = fVar20 * fVar23;
        param_5[2] = fVar20 * fVar19;
      }
    }
  }
  return;
}



/* 14052e780  FUN_14052e780  size=262 */

/* [analysis] engine; 262 bytes, 55 instrs, 7 branches; callers: 2, callees: 3 */

void FUN_14052e780(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  char *pcVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  *(undefined8 *)(param_1 + 0xd74) = 0;
  *(undefined8 *)(param_1 + 0xd6c) = 0;
  *(undefined8 *)(param_1 + 0xd64) = 0;
  if ((*(int *)(param_1 + 0xa4) < 4) && ((*(byte *)(param_1 + 0xac) & 2) != 0)) {
    pcVar4 = &DAT_1419c0488;
    if (DAT_1419c0480 != (char *)0x0) {
      pcVar4 = DAT_1419c0480;
    }
    if (*pcVar4 != '\0') {
      cVar3 = FUN_1405387e0(param_1);
      if (cVar3 != '\0') {
        lVar1 = *(longlong *)(param_1 + 0x140);
        if (((*(byte *)(lVar1 + 400) & 1) != 0) &&
           ((*(longlong *)(lVar1 + 0x174) != *param_2 ||
            (*(longlong *)(lVar1 + 0x17c) != param_2[1])))) {
          FUN_1404e8290(lVar1,0,param_2,0);
          lVar2 = param_2[1];
          *(longlong *)(lVar1 + 0x174) = *param_2;
          *(longlong *)(lVar1 + 0x17c) = lVar2;
        }
        local_28 = *(undefined4 *)(param_1 + 0x934);
        uStack_24 = *(undefined4 *)(param_1 + 0x938);
        uStack_20 = *(undefined4 *)(param_1 + 0x93c);
        uStack_1c = *(undefined4 *)(param_1 + 0x940);
        local_18 = *(undefined8 *)(param_1 + 0x944);
        FUN_1404e8c30(*(undefined8 *)(param_1 + 0x140),&local_28,param_1 + 0xd64);
      }
    }
  }
  return;
}



/* 14052e890  FUN_14052e890  size=7218 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 7218 bytes, 1731 instrs, 165 branches; api: FUN_14014aa00; text: "%4.2f %s";
   callers: 2, callees: 14 */

undefined8 * FUN_14052e890(longlong param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  ulonglong *puVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *****pppppuVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  undefined1 auStackY_218 [32];
  ulonglong local_1d8;
  ulonglong uStack_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  ulonglong local_1b8 [4];
  undefined8 *****local_198;
  ulonglong uStack_190;
  ulonglong local_188;
  ulonglong uStack_180;
  undefined8 *****local_178;
  longlong lStack_170;
  longlong local_168;
  ulonglong uStack_160;
  ulonglong local_158 [8];
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  ulonglong uStack_a0;
  undefined8 *****local_98;
  longlong lStack_90;
  longlong local_88;
  ulonglong uStack_80;
  ulonglong local_78 [10];
  
  local_78[4] = DAT_140759980 ^ (ulonglong)auStackY_218;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  lVar12 = -1;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3ca4 + lVar13 * 2) != 0);
  FUN_14001f2d0(local_78);
  puVar5 = (undefined8 *)FUN_1400225a0(local_78,&DAT_140682938);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar9 = puVar5[1];
  *param_2 = *puVar5;
  param_2[1] = uVar9;
  uVar14 = *(undefined4 *)((longlong)puVar5 + 0x14);
  uVar3 = *(undefined4 *)(puVar5 + 3);
  uVar4 = *(undefined4 *)((longlong)puVar5 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar5 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar14;
  *(undefined4 *)(param_2 + 3) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
  puVar5[2] = 0;
  puVar5[3] = 7;
  *(undefined2 *)puVar5 = 0;
  if (7 < local_78[3]) {
    if ((0xfff < local_78[3] * 2 + 2) && (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_78[2] = 0;
  local_78[3] = 7;
  local_78[0] = local_78[0] & 0xffffffffffff0000;
  if ((*(uint *)(param_1 + 0xb8) & 0xff000000) != 0) {
    local_178 = (undefined8 *****)0x0;
    lStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3cb4 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_178);
    local_b8 = 0;
    lStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3cbc + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_b8);
    local_158[0] = 0;
    local_158[1] = 0;
    local_158[2] = 0;
    local_158[3] = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3cac + lVar13 * 2) != 0);
    FUN_14001f2d0(local_158);
    puVar6 = (ulonglong *)FUN_1400225a0(local_158,&DAT_1406a5b30,1);
    local_198 = (undefined8 *****)*puVar6;
    uStack_190 = puVar6[1];
    uVar11 = puVar6[2];
    local_188 = puVar6[2];
    uStack_180 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 7;
    *(undefined2 *)puVar6 = 0;
    FUN_140023d30(&local_d8,(int)uVar11,&local_198,&local_b8);
    puVar6 = (ulonglong *)FUN_1400225a0(&local_d8,&DAT_14068d19c,2);
    local_1d8 = *puVar6;
    uStack_1d0 = puVar6[1];
    local_1c8 = puVar6[2];
    uStack_1c0 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 7;
    *(undefined2 *)puVar6 = 0;
    plVar7 = (longlong *)(param_1 + 0x690);
    if (7 < *(ulonglong *)(param_1 + 0x6a8)) {
      plVar7 = (longlong *)*plVar7;
    }
    puVar6 = (ulonglong *)FUN_1400225a0(&local_1d8,plVar7,*(undefined8 *)(param_1 + 0x6a0));
    local_118 = *puVar6;
    uStack_110 = puVar6[1];
    local_108 = puVar6[2];
    uStack_100 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 7;
    *(undefined2 *)puVar6 = 0;
    puVar6 = (ulonglong *)FUN_1400225a0(&local_118,&DAT_1406c7760,2);
    local_f8 = *puVar6;
    uStack_f0 = puVar6[1];
    local_e8 = (undefined4)puVar6[2];
    uStack_e4 = *(undefined4 *)((longlong)puVar6 + 0x14);
    uStack_e0 = (undefined4)puVar6[3];
    uStack_dc = *(undefined4 *)((longlong)puVar6 + 0x1c);
    puVar6[2] = 0;
    puVar6[3] = 7;
    *(undefined2 *)puVar6 = 0;
    FUN_140023d30(local_1b8,local_e8,&local_f8);
    plVar7 = (longlong *)FUN_1400225a0(local_1b8,&DAT_1406a5b30,1);
    local_98 = (undefined8 *****)*plVar7;
    lStack_90 = plVar7[1];
    local_88 = plVar7[2];
    uStack_80 = plVar7[3];
    plVar7[2] = 0;
    plVar7[3] = 7;
    *(undefined2 *)plVar7 = 0;
    pppppuVar10 = &local_98;
    if (7 < uStack_80) {
      pppppuVar10 = local_98;
    }
    FUN_1400225a0(param_2,pppppuVar10);
    if (7 < uStack_80) {
      if ((0xfff < uStack_80 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_1b8[3]) {
      if ((0xfff < local_1b8[3] * 2 + 2) &&
         (0x1f < (local_1b8[0] - *(longlong *)(local_1b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_1b8[2] = 0;
    local_1b8[3] = 7;
    local_1b8[0] = local_1b8[0] & 0xffffffffffff0000;
    if (7 < CONCAT44(uStack_dc,uStack_e0)) {
      if ((0xfff < CONCAT44(uStack_dc,uStack_e0) * 2 + 2) &&
         (0x1f < (local_f8 - *(longlong *)(local_f8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_100) {
      if ((0xfff < uStack_100 * 2 + 2) && (0x1f < (local_118 - *(longlong *)(local_118 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_108 = 0;
    uStack_100 = 7;
    local_118 = local_118 & 0xffffffffffff0000;
    if (7 < uStack_1c0) {
      if ((0xfff < uStack_1c0 * 2 + 2) && (0x1f < (local_1d8 - *(longlong *)(local_1d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_1c8 = 0;
    uStack_1c0 = 7;
    local_1d8 = local_1d8 & 0xffffffffffff0000;
    if (7 < uStack_c0) {
      if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (local_d8 - *(longlong *)(local_d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_c8 = 0;
    uStack_c0 = 7;
    local_d8 = local_d8 & 0xffffffffffff0000;
    if (7 < uStack_180) {
      if ((0xfff < uStack_180 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_158[3]) {
      if ((0xfff < local_158[3] * 2 + 2) &&
         (0x1f < (local_158[0] - *(longlong *)(local_158[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_158[2] = 0;
    local_158[3] = 7;
    local_158[0] = local_158[0] & 0xffffffffffff0000;
    if (7 < uStack_a0) {
      if ((0xfff < uStack_a0 * 2 + 2) && (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_160) {
      if ((0xfff < uStack_160 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((*(ulonglong *)(param_1 + 0xb8) >> 0x1b & 1) == 0) {
      lVar13 = -1;
      local_158[0] = 0;
      local_158[1] = 0;
      local_158[2] = 0;
      local_158[3] = 0;
      if ((*(ulonglong *)(param_1 + 0xb8) >> 0x24 & 1) == 0) {
        do {
          lVar13 = lVar13 + 1;
        } while (*(short *)(DAT_1407f3cec + lVar13 * 2) != 0);
        FUN_14001f2d0(local_158);
        puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,local_158,&DAT_140682938);
        puVar5 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        FUN_1400225a0(param_2,puVar8,*puVar5);
        FUN_14001b890(local_158 + 4);
      }
      else {
        do {
          lVar13 = lVar13 + 1;
        } while (*(short *)(DAT_1407f3cf4 + lVar13 * 2) != 0);
        FUN_14001f2d0(local_158);
        puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,local_158,&DAT_140682938);
        puVar5 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        FUN_1400225a0(param_2,puVar8,*puVar5);
        FUN_14001b890(local_158 + 4);
      }
      if (7 < local_158[3]) {
        FUN_14001b830(local_158,local_158[0]);
      }
    }
    else {
      FUN_140054e10(param_1);
      FUN_14042b2b0(&local_98);
      local_1d8 = 0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f38b4 + lVar13 * 2) != 0);
      FUN_14001f2d0(&local_1d8);
      FUN_140025010(&local_f8,&local_1d8,&DAT_14068d19c);
      FUN_140023d30(&local_198);
      puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,&local_198,&DAT_1406c7760);
      puVar5 = puVar8 + 2;
      if (7 < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_1400225a0(param_2,puVar8,*puVar5);
      FUN_14001b890(local_158 + 4);
      FUN_14001b890(&local_198);
      FUN_14001b890(&local_f8);
      if (7 < uStack_1c0) {
        FUN_14001b830(&local_1d8,local_1d8);
      }
      local_1c8 = 0;
      uStack_1c0 = 7;
      local_1d8 = local_1d8 & 0xffffffffffff0000;
      FUN_14001b890(&local_98);
    }
  }
  if ((*(uint *)(param_1 + 0xb8) & 0xff0000) != 0) {
    local_1b8[0] = 0;
    local_1b8[1] = 0;
    local_1b8[2] = 0;
    local_1b8[3] = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3cb4 + lVar13 * 2) != 0);
    FUN_14001f2d0(local_1b8);
    local_158[0] = 0;
    local_158[1] = 0;
    local_158[2] = 0;
    local_158[3] = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3cc4 + lVar13 * 2) != 0);
    FUN_14001f2d0(local_158);
    local_1d8 = 0;
    uStack_1d0 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3cac + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_1d8);
    puVar6 = (ulonglong *)FUN_1400225a0(&local_1d8,&DAT_1406a5b30,1);
    local_d8 = *puVar6;
    uStack_d0 = puVar6[1];
    uVar11 = puVar6[2];
    local_c8 = puVar6[2];
    uStack_c0 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 7;
    *(undefined2 *)puVar6 = 0;
    FUN_140023d30(&local_f8,(int)uVar11,&local_d8,local_158);
    puVar6 = (ulonglong *)FUN_1400225a0(&local_f8,&DAT_14068d19c,2);
    local_118 = *puVar6;
    uStack_110 = puVar6[1];
    local_108 = puVar6[2];
    uStack_100 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 7;
    *(undefined2 *)puVar6 = 0;
    uVar9 = FUN_140028b40(local_158 + 4,&local_118,param_1 + 0x690);
    plVar7 = (longlong *)FUN_1400225a0(uVar9,&DAT_1406c7760,2);
    local_b8 = *plVar7;
    lStack_b0 = plVar7[1];
    lVar13 = plVar7[2];
    local_a8 = plVar7[2];
    uStack_a0 = plVar7[3];
    plVar7[2] = 0;
    plVar7[3] = 7;
    *(undefined2 *)plVar7 = 0;
    FUN_140023d30(&local_198,(int)lVar13,&local_b8);
    plVar7 = (longlong *)FUN_1400225a0(&local_198,&DAT_1406a5b30,1);
    local_178 = (undefined8 *****)*plVar7;
    lStack_170 = plVar7[1];
    local_168 = plVar7[2];
    uStack_160 = plVar7[3];
    plVar7[2] = 0;
    plVar7[3] = 7;
    *(undefined2 *)plVar7 = 0;
    pppppuVar10 = &local_178;
    if (7 < uStack_160) {
      pppppuVar10 = local_178;
    }
    FUN_1400225a0(param_2,pppppuVar10,local_168);
    if (7 < uStack_160) {
      FUN_14001b830(&local_178,local_178);
    }
    FUN_14001b890(&local_198);
    if (7 < uStack_a0) {
      FUN_14001b830(&local_b8,local_b8);
    }
    FUN_14001b890(local_158 + 4);
    if (7 < uStack_100) {
      FUN_14001b830(&local_118,local_118);
    }
    local_108 = 0;
    uStack_100 = 7;
    local_118 = local_118 & 0xffffffffffff0000;
    FUN_14001b890(&local_f8);
    if (7 < uStack_c0) {
      FUN_14001b830(&local_d8,local_d8);
    }
    if (7 < uStack_1c0) {
      FUN_14001b830(&local_1d8,local_1d8);
    }
    local_1c8 = 0;
    uStack_1c0 = 7;
    local_1d8 = local_1d8 & 0xffffffffffff0000;
    if (7 < local_158[3]) {
      FUN_14001b830(local_158,local_158[0]);
    }
    if (7 < local_1b8[3]) {
      FUN_14001b830(local_1b8,local_1b8[0]);
    }
    if ((*(ulonglong *)(param_1 + 0xb8) >> 0x10 & 1) != 0) {
      lVar13 = -1;
      if ((*(ulonglong *)(param_1 + 0xb8) >> 0x24 & 1) == 0) {
        local_198 = (undefined8 *****)0x0;
        uStack_190 = 0;
        local_188 = 0;
        uStack_180 = 0;
        do {
          lVar13 = lVar13 + 1;
        } while (*(short *)(DAT_1407f3cfc + lVar13 * 2) != 0);
        FUN_14001f2d0(&local_198);
        puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,&local_198,&DAT_140682938);
        puVar5 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        FUN_1400225a0(param_2,puVar8,*puVar5);
        FUN_14001b890(local_158 + 4);
        FUN_14001b890(&local_198);
      }
      else {
        local_1b8[0] = 0;
        local_1b8[1] = 0;
        local_1b8[2] = 0;
        local_1b8[3] = 0;
        do {
          lVar13 = lVar13 + 1;
        } while (*(short *)(DAT_1407f3d04 + lVar13 * 2) != 0);
        FUN_14001f2d0(local_1b8);
        puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,local_1b8,&DAT_140682938);
        puVar5 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        FUN_1400225a0(param_2,puVar8,*puVar5);
        FUN_14001b890(local_158 + 4);
        if (7 < local_1b8[3]) {
          FUN_14001b830(local_1b8,local_1b8[0]);
        }
      }
    }
    uVar11 = *(ulonglong *)(param_1 + 0xb8);
    if ((uVar11 >> 0x14 & 1) != 0) {
      if ((uVar11 >> 0x12 & 1) == 0) {
        if ((uVar11 >> 0x11 & 1) == 0) {
          FUN_14042b2b0(&local_178);
          local_198 = (undefined8 *****)0x0;
          uStack_190 = 0;
          local_188 = 0;
          uStack_180 = 0;
          lVar13 = -1;
          do {
            lVar13 = lVar13 + 1;
          } while (*(short *)(DAT_1407f3d0c + lVar13 * 2) != 0);
          FUN_14001f2d0(&local_198);
          FUN_140025010(&local_98,&local_198,&DAT_14068d19c);
          FUN_140023d30(&local_f8);
          puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,&local_f8,&DAT_1406c7760);
          puVar5 = puVar8 + 2;
          if (7 < (ulonglong)puVar8[3]) {
            puVar8 = (undefined8 *)*puVar8;
          }
          FUN_1400225a0(param_2,puVar8,*puVar5);
          FUN_14001b890(local_158 + 4);
          FUN_14001b890(&local_f8);
          FUN_14001b890(&local_98);
          FUN_14001b890(&local_198);
          pppppuVar10 = &local_178;
        }
        else {
          FUN_14042b2b0(&local_98);
          local_1d8 = 0;
          uStack_1d0 = 0;
          local_1c8 = 0;
          uStack_1c0 = 0;
          lVar13 = -1;
          do {
            lVar13 = lVar13 + 1;
          } while (*(short *)(DAT_1407f3d1c + lVar13 * 2) != 0);
          FUN_14001f2d0(&local_1d8);
          FUN_140025010(&local_f8,&local_1d8,&DAT_14068d19c);
          FUN_140023d30(&local_198);
          puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,&local_198,&DAT_1406c7760);
          puVar5 = puVar8 + 2;
          if (7 < (ulonglong)puVar8[3]) {
            puVar8 = (undefined8 *)*puVar8;
          }
          FUN_1400225a0(param_2,puVar8,*puVar5);
          FUN_14001b890(local_158 + 4);
          FUN_14001b890(&local_198);
          FUN_14001b890(&local_f8);
          if (7 < uStack_1c0) {
            FUN_14001b830(&local_1d8,local_1d8);
          }
          local_1c8 = 0;
          uStack_1c0 = 7;
          local_1d8 = local_1d8 & 0xffffffffffff0000;
          pppppuVar10 = &local_98;
        }
      }
      else {
        FUN_14042b2b0(&local_98);
        local_1d8 = 0;
        uStack_1d0 = 0;
        local_1c8 = 0;
        uStack_1c0 = 0;
        lVar13 = -1;
        do {
          lVar13 = lVar13 + 1;
        } while (*(short *)(DAT_1407f3d14 + lVar13 * 2) != 0);
        FUN_14001f2d0(&local_1d8);
        FUN_140025010(&local_f8,&local_1d8,&DAT_14068d19c);
        FUN_140023d30(&local_198);
        puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,&local_198,&DAT_1406c7760);
        puVar5 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        FUN_1400225a0(param_2,puVar8,*puVar5);
        FUN_14001b890(local_158 + 4);
        FUN_14001b890(&local_198);
        FUN_14001b890(&local_f8);
        if (7 < uStack_1c0) {
          FUN_14001b830(&local_1d8,local_1d8);
        }
        local_1c8 = 0;
        uStack_1c0 = 7;
        local_1d8 = local_1d8 & 0xffffffffffff0000;
        pppppuVar10 = &local_98;
      }
      FUN_14001b890(pppppuVar10);
    }
  }
  uVar11 = *(ulonglong *)(param_1 + 0xb8) & 0x200000000;
  if ((*(ulonglong *)(param_1 + 0xb8) & 0xf000) == 0) {
    if (uVar11 != 0) goto LAB_14052fab1;
  }
  else {
    if (uVar11 == 0) {
      local_1b8[0] = 0;
      local_1b8[1] = 0;
      local_1b8[2] = 0;
      local_1b8[3] = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f39fc + lVar13 * 2) != 0);
      FUN_14001f2d0(local_1b8);
      puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,local_1b8,&DAT_1406a5b30);
      puVar5 = puVar8 + 2;
      if (7 < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_1400225a0(param_2,puVar8,*puVar5);
      FUN_14001b890(local_158 + 4);
      if (7 < local_1b8[3]) {
        FUN_14001b830(local_1b8,local_1b8[0]);
      }
      uVar11 = *(ulonglong *)(param_1 + 0xb8);
      if ((uVar11 >> 0xc & 1) == 0) {
        lVar13 = -1;
        if ((uVar11 >> 0xd & 1) == 0) {
          do {
            lVar13 = lVar13 + 1;
          } while (*(short *)(DAT_1407f3bb4 + lVar13 * 2) != 0);
        }
        else if ((uVar11 >> 0xf & 1) == 0) {
          do {
            lVar13 = lVar13 + 1;
          } while (*(short *)(DAT_1407f3b5c + lVar13 * 2) != 0);
        }
        else {
          do {
            lVar13 = lVar13 + 1;
          } while (*(short *)(DAT_1407f3b74 + lVar13 * 2) != 0);
        }
        FUN_1400225a0(param_2);
        FUN_1400225a0(param_2,&DAT_140687e30,1);
      }
      dVar2 = *(double *)(param_1 + 0xdd4) * *(double *)(param_1 + 0xdd4) +
              *(double *)(param_1 + 0xdcc) * *(double *)(param_1 + 0xdcc) +
              *(double *)(param_1 + 0xddc) * *(double *)(param_1 + 0xddc);
      if (dVar2 < 0.0) {
        uVar14 = FUN_14014eb10();
      }
      else {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = dVar2;
        auVar15 = sqrtpd(ZEXT816(0),auVar1);
        uVar14 = auVar15._0_4_;
      }
      FUN_1404329f0(&local_f8,L"%4.2f %s",uVar14);
      local_1d8 = 0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while ((&DAT_14067ab90)[lVar13] != 0);
      FUN_14001f2d0(&local_1d8);
      uVar9 = FUN_1400238b0(&local_178,&DAT_1406b8700,&local_1d8);
      FUN_140025010(&local_98,uVar9,L"v = ");
      FUN_140023d30(&local_198);
      puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,&local_198,&DAT_1406c7760);
      puVar5 = puVar8 + 2;
      if (7 < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_1400225a0(param_2,puVar8,*puVar5);
      FUN_14001b890(local_158 + 4);
      FUN_14001b890(&local_198);
      FUN_14001b890(&local_98);
      FUN_14001b890(&local_178);
      if (7 < uStack_1c0) {
        FUN_14001b830(&local_1d8,local_1d8);
      }
      local_1c8 = 0;
      uStack_1c0 = 7;
      local_1d8 = local_1d8 & 0xffffffffffff0000;
      puVar6 = &local_f8;
    }
    else {
LAB_14052fab1:
      dVar2 = *(double *)(param_1 + 0xdd4) * *(double *)(param_1 + 0xdd4) +
              *(double *)(param_1 + 0xdcc) * *(double *)(param_1 + 0xdcc) +
              *(double *)(param_1 + 0xddc) * *(double *)(param_1 + 0xddc);
      if (dVar2 < 0.0) {
        uVar14 = FUN_14014eb10();
      }
      else {
        auVar15._8_8_ = 0;
        auVar15._0_8_ = dVar2;
        auVar15 = sqrtpd(ZEXT816(0),auVar15);
        uVar14 = auVar15._0_4_;
      }
      FUN_1404329f0(local_158 + 4,L"%4.2f %s",uVar14);
      local_158[0] = 0;
      local_158[1] = 0;
      local_158[2] = 0;
      local_158[3] = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while ((&DAT_14067ab90)[lVar13] != 0);
      FUN_14001f2d0(local_158);
      local_1b8[0] = 0;
      local_1b8[1] = 0;
      local_1b8[2] = 0;
      local_1b8[3] = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f3bb4 + lVar13 * 2) != 0);
      FUN_14001f2d0(local_1b8);
      local_1d8 = 0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f39fc + lVar13 * 2) != 0);
      FUN_14001f2d0(&local_1d8);
      puVar6 = (ulonglong *)FUN_1400225a0(&local_1d8,&DAT_1406a5b30,1);
      local_118 = *puVar6;
      uStack_110 = puVar6[1];
      uVar11 = puVar6[2];
      local_108 = puVar6[2];
      uStack_100 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 7;
      *(undefined2 *)puVar6 = 0;
      FUN_140023d30(&local_98,(int)uVar11,&local_118,local_1b8);
      puVar6 = (ulonglong *)FUN_1400225a0(&local_98,&DAT_14068d19c,2);
      local_d8 = *puVar6;
      uStack_d0 = puVar6[1];
      uVar11 = puVar6[2];
      local_c8 = puVar6[2];
      uStack_c0 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 7;
      *(undefined2 *)puVar6 = 0;
      FUN_140023d30(&local_f8,(int)uVar11,&local_d8,local_158);
      plVar7 = (longlong *)FUN_1400225a0(&local_f8,L"v = ",4);
      local_b8 = *plVar7;
      lStack_b0 = plVar7[1];
      lVar13 = plVar7[2];
      local_a8 = plVar7[2];
      uStack_a0 = plVar7[3];
      plVar7[2] = 0;
      plVar7[3] = 7;
      *(undefined2 *)plVar7 = 0;
      FUN_140023d30(&local_198,(int)lVar13,&local_b8);
      plVar7 = (longlong *)FUN_1400225a0(&local_198,&DAT_1406c7760,2);
      local_178 = (undefined8 *****)*plVar7;
      lStack_170 = plVar7[1];
      local_168 = plVar7[2];
      uStack_160 = plVar7[3];
      plVar7[2] = 0;
      plVar7[3] = 7;
      *(undefined2 *)plVar7 = 0;
      pppppuVar10 = &local_178;
      if (7 < uStack_160) {
        pppppuVar10 = local_178;
      }
      FUN_1400225a0(param_2,pppppuVar10,local_168);
      if (7 < uStack_160) {
        FUN_14001b830(&local_178,local_178);
      }
      FUN_14001b890(&local_198);
      if (7 < uStack_a0) {
        FUN_14001b830(&local_b8,local_b8);
      }
      FUN_14001b890(&local_f8);
      if (7 < uStack_c0) {
        FUN_14001b830(&local_d8,local_d8);
      }
      FUN_14001b890(&local_98);
      if (7 < uStack_100) {
        FUN_14001b830(&local_118,local_118);
      }
      if (7 < uStack_1c0) {
        FUN_14001b830(&local_1d8,local_1d8);
      }
      local_1c8 = 0;
      uStack_1c0 = 7;
      local_1d8 = local_1d8 & 0xffffffffffff0000;
      if (7 < local_1b8[3]) {
        FUN_14001b830(local_1b8,local_1b8[0]);
      }
      if (7 < local_158[3]) {
        FUN_14001b830(local_158,local_158[0]);
      }
      puVar6 = local_158 + 4;
    }
    FUN_14001b890(puVar6);
  }
  if ((*(uint *)(param_1 + 0xb8) & 0x7ff) == 0) goto LAB_140530090;
  local_1b8[0] = 0;
  local_1b8[1] = 0;
  local_1b8[2] = 0;
  local_1b8[3] = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3d24 + lVar13 * 2) != 0);
  FUN_14001f2d0(local_1b8);
  plVar7 = (longlong *)FUN_1400225a0(local_1b8,&DAT_1406a5b30,1);
  local_178 = (undefined8 *****)*plVar7;
  lStack_170 = plVar7[1];
  local_168 = plVar7[2];
  uStack_160 = plVar7[3];
  plVar7[2] = 0;
  plVar7[3] = 7;
  *(undefined2 *)plVar7 = 0;
  pppppuVar10 = &local_178;
  if (7 < uStack_160) {
    pppppuVar10 = local_178;
  }
  FUN_1400225a0(param_2,pppppuVar10,local_168);
  if (7 < uStack_160) {
    FUN_14001b830(&local_178,local_178);
  }
  if (7 < local_1b8[3]) {
    FUN_14001b830(local_1b8,local_1b8[0]);
  }
  uVar11 = *(ulonglong *)(param_1 + 0xb8);
  if ((uVar11 & 1) == 0) {
    if ((uVar11 & 2) != 0) {
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f39c4 + lVar13 * 2) != 0);
      goto LAB_14052ffeb;
    }
    if ((uVar11 & 4) != 0) {
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f3994 + lVar13 * 2) != 0);
      goto LAB_14052ffeb;
    }
    if ((uVar11 & 8) != 0) {
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f399c + lVar13 * 2) != 0);
      goto LAB_14052ffeb;
    }
    if ((uVar11 & 0x10) != 0) {
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f39a4 + lVar13 * 2) != 0);
      goto LAB_14052ffeb;
    }
    if ((uVar11 & 0x20) != 0) {
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f39ac + lVar13 * 2) != 0);
      goto LAB_14052ffeb;
    }
    if ((uVar11 & 0x40) != 0) {
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f39b4 + lVar13 * 2) != 0);
      goto LAB_14052ffeb;
    }
    if ((char)uVar11 < '\0') {
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f39bc + lVar13 * 2) != 0);
      goto LAB_14052ffeb;
    }
  }
  else {
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3d2c + lVar13 * 2) != 0);
LAB_14052ffeb:
    FUN_1400225a0(param_2);
  }
  if (0.0 < *(double *)(param_1 + 0xf04) - *(double *)(param_1 + 0xeec)) {
    uVar9 = FUN_14042b2b0(&local_f8);
    uVar9 = FUN_1400238b0(&local_198,&DAT_14068d19c,uVar9);
    puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,uVar9,&DAT_14068d198);
    puVar5 = puVar8 + 2;
    if (7 < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    FUN_1400225a0(param_2,puVar8,*puVar5);
    FUN_14001b890(local_158 + 4);
    FUN_14001b890(&local_198);
    FUN_14001b890(&local_f8);
  }
  FUN_1400225a0(param_2,&DAT_140682938,1);
LAB_140530090:
  if ((*(ulonglong *)(param_1 + 0xb8) & 0x100000000) != 0) {
    local_1b8[0] = 0;
    local_1b8[1] = 0;
    local_1b8[2] = 0;
    local_1b8[3] = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f39dc + lVar13 * 2) != 0);
    FUN_14001f2d0(local_1b8);
    puVar8 = (undefined8 *)FUN_140025010(local_158 + 4,local_1b8,&DAT_140682938);
    puVar5 = puVar8 + 2;
    if (7 < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    FUN_1400225a0(param_2,puVar8,*puVar5);
    FUN_14001b890(local_158 + 4);
    if (7 < local_1b8[3]) {
      FUN_14001b830(local_1b8,local_1b8[0]);
    }
  }
  if ((*(ulonglong *)(param_1 + 0xb8) & 0x400000000) != 0) {
    local_178 = (undefined8 *****)0x0;
    lStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3a14 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_178);
    puVar5 = (undefined8 *)FUN_140025010(&local_198,&local_178,&DAT_140682938);
    if (7 < (ulonglong)puVar5[3]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_1400225a0(param_2,puVar5);
    if (7 < uStack_180) {
      if ((0xfff < uStack_180 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_188 = 0;
    uStack_180 = 7;
    local_198 = (undefined8 *****)((ulonglong)local_198 & 0xffffffffffff0000);
    if (7 < uStack_160) {
      if ((0xfff < uStack_160 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((*(ulonglong *)(param_1 + 0xb8) & 0x800000000) != 0) {
    local_178 = (undefined8 *****)0x0;
    lStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f3a1c + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_178,DAT_1407f3a1c,lVar12);
    plVar7 = (longlong *)FUN_1400225a0(&local_178,&DAT_140682938,1);
    local_198 = (undefined8 *****)*plVar7;
    uStack_190 = plVar7[1];
    local_188 = plVar7[2];
    uStack_180 = plVar7[3];
    plVar7[2] = 0;
    plVar7[3] = 7;
    *(undefined2 *)plVar7 = 0;
    pppppuVar10 = &local_198;
    if (7 < uStack_180) {
      pppppuVar10 = local_198;
    }
    FUN_1400225a0(param_2,pppppuVar10);
    if (7 < uStack_180) {
      if ((0xfff < uStack_180 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_160) {
      if ((0xfff < uStack_160 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



