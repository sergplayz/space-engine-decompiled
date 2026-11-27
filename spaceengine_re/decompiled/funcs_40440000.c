/* SpaceEngine decompilation, addresses 0x140440000-0x14044ffff */

/* 140440020  FUN_140440020  size=501 */

/* [analysis] engine; 501 bytes, 124 instrs, 9 branches; callers: 8, callees: 0 */

double FUN_140440020(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  uVar6 = param_1[5] - param_2[5];
  uVar2 = (param_1[4] - param_2[4]) - 1;
  if (uVar6 <= (ulonglong)param_1[5]) {
    uVar2 = param_1[4] - param_2[4];
  }
  uVar5 = param_1[3] - param_2[3];
  uVar4 = (param_1[2] - param_2[2]) - 1;
  if (uVar5 <= (ulonglong)param_1[3]) {
    uVar4 = param_1[2] - param_2[2];
  }
  uVar7 = param_1[1] - param_2[1];
  uVar3 = (*param_1 - *param_2) - 1;
  if (uVar7 <= (ulonglong)param_1[1]) {
    uVar3 = *param_1 - *param_2;
  }
  uVar1 = uVar2;
  if (0x7fffffffffffffff < uVar2) {
    uVar6 = -uVar6;
    uVar1 = ~uVar2;
    if (uVar6 == 0) {
      uVar1 = uVar1 + 1;
    }
  }
  dVar10 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar1 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar1 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar2) {
    dVar10 = -dVar10;
  }
  uVar2 = uVar4;
  if (0x7fffffffffffffff < uVar4) {
    uVar5 = -uVar5;
    uVar2 = ~uVar4;
    if (uVar5 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar9 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar4) {
    dVar9 = -dVar9;
  }
  uVar2 = uVar3;
  if (0x7fffffffffffffff < uVar3) {
    uVar7 = -uVar7;
    uVar2 = ~uVar3;
    if (uVar7 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar8 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar3) {
    dVar8 = -dVar8;
  }
  return dVar8 * dVar8 + dVar9 * dVar9 + dVar10 * dVar10;
}



/* 140440220  FUN_140440220  size=128 */

/* [analysis] engine; 128 bytes, 30 instrs, 0 branches; callers: 0, callees: 2 */

double FUN_140440220(undefined8 param_1,double *param_2)

{
  undefined8 uVar1;
  ushort local_28 [4];
  ulonglong local_20;
  undefined1 local_18 [16];
  
  uVar1 = FUN_140440660(local_18,1.0 / *param_2);
  FUN_14043fb80(local_28,param_1,uVar1);
  return (double)(local_20 >> 0x20) * 3.552713678800501e-15 +
         (double)(local_20 & 0xffffffff) * 8.271806125530277e-25 +
         (double)local_28[0] * 1.52587890625e-05;
}



/* 1404402f0  FUN_1404402f0  size=67 */

/* [analysis] engine; 67 bytes, 17 instrs, 0 branches; callers: 1, callees: 1 */

undefined8 * FUN_1404402f0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_140440790(param_1 + 0x20);
  uVar3 = FUN_140440790(param_1 + 0x10);
  uVar1 = FUN_140440790(param_1);
  *param_2 = uVar1;
  param_2[1] = uVar3;
  param_2[2] = uVar2;
  return param_2;
}



/* 140440340  FUN_140440340  size=163 */

/* [analysis] engine; 163 bytes, 43 instrs, 0 branches; callers: 6, callees: 0 */

longlong * FUN_140440340(longlong *param_1,longlong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  uVar1 = param_2[5];
  uVar2 = param_2[3];
  lVar3 = param_2[4];
  lVar4 = param_3[4];
  uVar14 = uVar1 - param_3[5];
  uVar13 = uVar2 - param_3[3];
  lVar12 = param_2[2];
  lVar5 = param_3[2];
  lVar11 = *param_2;
  lVar6 = *param_3;
  lVar7 = param_2[1];
  lVar8 = param_3[1];
  uVar9 = param_2[1];
  param_1[3] = uVar13;
  lVar10 = (lVar11 - lVar6) + -1;
  if ((ulonglong)(lVar7 - lVar8) <= uVar9) {
    lVar10 = lVar11 - lVar6;
  }
  param_1[5] = uVar14;
  *param_1 = lVar10;
  lVar11 = (lVar12 - lVar5) + -1;
  if (uVar13 <= uVar2) {
    lVar11 = lVar12 - lVar5;
  }
  param_1[1] = lVar7 - lVar8;
  param_1[2] = lVar11;
  lVar12 = (lVar3 - lVar4) + -1;
  if (uVar14 <= uVar1) {
    lVar12 = lVar3 - lVar4;
  }
  param_1[4] = lVar12;
  return param_1;
}



/* 1404403f0  FUN_1404403f0  size=89 */

/* [analysis] engine; 89 bytes, 24 instrs, 1 branches; callers: 0, callees: 2 */

double FUN_1404403f0(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)FUN_140440790();
  dVar2 = (double)FUN_140440790(param_1 + 0x10);
  dVar3 = (double)FUN_140440790(param_1 + 0x20);
  dVar1 = dVar1 * dVar1 + dVar2 * dVar2 + dVar3 * dVar3;
  if (0.0 <= dVar1) {
    return SQRT(dVar1);
  }
  dVar1 = (double)FUN_14014eb10(dVar1);
  return dVar1;
}



/* 140440450  FUN_140440450  size=520 */

/* [analysis] engine; 520 bytes, 132 instrs, 10 branches; callers: 4, callees: 1 */

double FUN_140440450(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  uVar6 = param_1[5] - param_2[5];
  uVar2 = (param_1[4] - param_2[4]) - 1;
  if (uVar6 <= (ulonglong)param_1[5]) {
    uVar2 = param_1[4] - param_2[4];
  }
  uVar5 = param_1[3] - param_2[3];
  uVar4 = (param_1[2] - param_2[2]) - 1;
  if (uVar5 <= (ulonglong)param_1[3]) {
    uVar4 = param_1[2] - param_2[2];
  }
  uVar7 = param_1[1] - param_2[1];
  uVar3 = (*param_1 - *param_2) - 1;
  if (uVar7 <= (ulonglong)param_1[1]) {
    uVar3 = *param_1 - *param_2;
  }
  uVar1 = uVar2;
  if (0x7fffffffffffffff < uVar2) {
    uVar6 = -uVar6;
    uVar1 = ~uVar2;
    if (uVar6 == 0) {
      uVar1 = uVar1 + 1;
    }
  }
  dVar10 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar1 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar1 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar2) {
    dVar10 = -dVar10;
  }
  uVar2 = uVar4;
  if (0x7fffffffffffffff < uVar4) {
    uVar5 = -uVar5;
    uVar2 = ~uVar4;
    if (uVar5 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar9 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar4) {
    dVar9 = -dVar9;
  }
  uVar2 = uVar3;
  if (0x7fffffffffffffff < uVar3) {
    uVar7 = -uVar7;
    uVar2 = ~uVar3;
    if (uVar7 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar8 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar3) {
    dVar8 = -dVar8;
  }
  dVar10 = dVar8 * dVar8 + dVar9 * dVar9 + dVar10 * dVar10;
  if (0.0 <= dVar10) {
    return SQRT(dVar10);
  }
  dVar10 = (double)FUN_14014eb10(dVar10);
  return dVar10;
}



/* 140440660  FUN_140440660  size=253 */

/* [analysis] engine; 253 bytes, 64 instrs, 3 branches; callers: 266, callees: 1 */

ulonglong * FUN_140440660(ulonglong *param_1,double param_2)

{
  double dVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  double dVar4;
  uint uVar5;
  
  uVar5 = (uint)((ulonglong)param_2 >> 0x20);
  if (param_2 < 0.0) {
    uVar5 = uVar5 ^ 0x80000000;
  }
  dVar4 = (double)FUN_1405eb1f0((double)CONCAT44(uVar5,SUB84(param_2,0)) * 1.52587890625e-05);
  dVar1 = (double)CONCAT44(uVar5,SUB84(param_2,0)) -
          (double)((longlong)dVar4 & 0xffffffff) * 65536.0;
  uVar2 = (ulonglong)(dVar1 * 65536.0);
  uVar3 = (longlong)dVar4 << 0x20 | uVar2 & 0xffffffff;
  *param_1 = uVar3;
  dVar1 = dVar1 - (double)(uVar2 & 0xffffffff) * 1.52587890625e-05;
  uVar2 = (ulonglong)(dVar1 * 281474976710656.0);
  uVar2 = (longlong)
          ((dVar1 - (double)(uVar2 & 0xffffffff) * 3.552713678800501e-15) * 1.2089258196146292e+24)
          & 0xffffffffU | uVar2 << 0x20;
  param_1[1] = uVar2;
  if (param_2 < 0.0) {
    uVar3 = ~uVar3;
    uVar2 = -uVar2;
    *param_1 = uVar3;
    param_1[1] = uVar2;
    if (uVar2 == 0) {
      *param_1 = uVar3 + 1;
    }
  }
  return param_1;
}



/* 140440770  FUN_140440770  size=24 */

/* [analysis] engine; 24 bytes, 10 instrs, 2 branches; callers: 1, callees: 0 */

ulonglong FUN_140440770(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  
  uVar1 = *param_2;
  if ((*param_1 == uVar1) && (uVar1 = param_2[1], param_1[1] == uVar1)) {
    return uVar1 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}



/* 140440790  FUN_140440790  size=143 */

/* [analysis] engine; 143 bytes, 35 instrs, 3 branches; callers: 289, callees: 0 */

double FUN_140440790(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  double dVar4;
  
  uVar1 = *param_1;
  uVar3 = param_1[1];
  uVar2 = uVar1;
  if (0x7fffffffffffffff < uVar1) {
    uVar3 = -uVar3;
    uVar2 = ~uVar1;
    if (uVar3 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar4 = (double)(uVar3 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar3 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar1) {
    dVar4 = -dVar4;
  }
  return dVar4;
}



/* 140440840  FUN_140440840  size=1426 */

/* [analysis] engine; 1426 bytes, 366 instrs, 56 branches; callers: 4, callees: 0 */

void FUN_140440840(longlong *param_1,float param_2,float param_3,float param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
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
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  
  iVar3 = (int)param_1[1];
  iVar4 = *(int *)((longlong)param_1 + 0xc);
  iVar5 = (int)param_1[2];
  fVar17 = (param_2 + 1.0) * 0.5 * (float)iVar3;
  iVar10 = (int)fVar17;
  fVar13 = (param_3 + 1.0) * 0.5 * (float)iVar4;
  iVar9 = (int)fVar13;
  fVar16 = (param_4 + 1.0) * 0.5 * (float)iVar5;
  iVar8 = (int)fVar16;
  fVar17 = fVar17 - (float)iVar10;
  fVar13 = fVar13 - (float)iVar9;
  fVar12 = 0.0;
  fVar16 = fVar16 - (float)iVar8;
  if ((((iVar10 < 0) || (iVar3 <= iVar10)) || (iVar9 < 0)) ||
     (((iVar4 <= iVar9 || (iVar8 < 0)) || (iVar5 <= iVar8)))) {
    local_c8 = 0.0;
    local_d0 = 0.0;
    local_d8 = 0.0;
  }
  else {
    lVar7 = (longlong)(((iVar10 * iVar4 + iVar9) * iVar5 + iVar8) * 3);
    lVar6 = *param_1;
    local_d8 = *(float *)(lVar6 + lVar7 * 4);
    local_d0 = *(float *)(lVar6 + 4 + lVar7 * 4);
    local_c8 = *(float *)(lVar6 + 8 + lVar7 * 4);
  }
  iVar1 = iVar10 + 1;
  if (((iVar1 < 0) || (iVar3 <= iVar1)) ||
     ((iVar9 < 0 || (((iVar4 <= iVar9 || (iVar8 < 0)) || (iVar5 <= iVar8)))))) {
    local_b8 = 0.0;
    local_bc = 0.0;
    local_c0 = 0.0;
  }
  else {
    lVar7 = (longlong)(((iVar4 * iVar1 + iVar9) * iVar5 + iVar8) * 3);
    lVar6 = *param_1;
    local_c0 = *(float *)(lVar6 + lVar7 * 4);
    local_bc = *(float *)(lVar6 + 4 + lVar7 * 4);
    local_b8 = *(float *)(lVar6 + 8 + lVar7 * 4);
  }
  iVar2 = iVar9 + 1;
  if (((iVar10 < 0) || (iVar3 <= iVar10)) ||
     (((iVar2 < 0 || ((iVar4 <= iVar2 || (iVar8 < 0)))) || (iVar5 <= iVar8)))) {
    local_c4 = 0.0;
    local_cc = 0.0;
    local_d4 = 0.0;
  }
  else {
    lVar7 = (longlong)(((iVar4 * iVar10 + iVar2) * iVar5 + iVar8) * 3);
    lVar6 = *param_1;
    local_d4 = *(float *)(lVar6 + lVar7 * 4);
    local_cc = *(float *)(lVar6 + 4 + lVar7 * 4);
    local_c4 = *(float *)(lVar6 + 8 + lVar7 * 4);
  }
  if (((((iVar1 < 0) || (iVar3 <= iVar1)) || (iVar2 < 0)) || ((iVar4 <= iVar2 || (iVar8 < 0)))) ||
     (iVar5 <= iVar8)) {
    local_b0 = 0.0;
    fVar26 = 0.0;
    local_b4 = 0.0;
  }
  else {
    lVar7 = (longlong)(((iVar4 * iVar1 + iVar2) * iVar5 + iVar8) * 3);
    lVar6 = *param_1;
    local_b4 = *(float *)(lVar6 + 4 + lVar7 * 4);
    fVar26 = *(float *)(lVar6 + lVar7 * 4);
    local_b0 = *(float *)(lVar6 + 8 + lVar7 * 4);
  }
  iVar8 = iVar8 + 1;
  if (((iVar10 < 0) || (iVar3 <= iVar10)) ||
     ((iVar9 < 0 || (((iVar4 <= iVar9 || (iVar8 < 0)) || (iVar5 <= iVar8)))))) {
    fVar25 = 0.0;
    fVar24 = 0.0;
    fVar23 = 0.0;
  }
  else {
    lVar7 = (longlong)(((iVar4 * iVar10 + iVar9) * iVar5 + iVar8) * 3);
    lVar6 = *param_1;
    fVar23 = *(float *)(lVar6 + lVar7 * 4);
    fVar24 = *(float *)(lVar6 + 4 + lVar7 * 4);
    fVar25 = *(float *)(lVar6 + 8 + lVar7 * 4);
  }
  if ((((iVar1 < 0) || (iVar3 <= iVar1)) || ((iVar9 < 0 || ((iVar4 <= iVar9 || (iVar8 < 0)))))) ||
     (iVar5 <= iVar8)) {
    fVar22 = 0.0;
    fVar21 = 0.0;
    fVar20 = 0.0;
  }
  else {
    lVar7 = (longlong)(((iVar4 * iVar1 + iVar9) * iVar5 + iVar8) * 3);
    lVar6 = *param_1;
    fVar20 = *(float *)(lVar6 + lVar7 * 4);
    fVar21 = *(float *)(lVar6 + 4 + lVar7 * 4);
    fVar22 = *(float *)(lVar6 + 8 + lVar7 * 4);
  }
  if ((((iVar10 < 0) || (iVar3 <= iVar10)) || (iVar2 < 0)) ||
     (((iVar4 <= iVar2 || (iVar8 < 0)) || (iVar5 <= iVar8)))) {
    fVar19 = 0.0;
    fVar18 = 0.0;
    fVar15 = 0.0;
  }
  else {
    lVar7 = (longlong)(((iVar4 * iVar10 + iVar2) * iVar5 + iVar8) * 3);
    lVar6 = *param_1;
    fVar15 = *(float *)(lVar6 + lVar7 * 4);
    fVar18 = *(float *)(lVar6 + 4 + lVar7 * 4);
    fVar19 = *(float *)(lVar6 + 8 + lVar7 * 4);
  }
  if (((iVar1 < 0) || (iVar3 <= iVar1)) ||
     ((iVar2 < 0 || (((iVar4 <= iVar2 || (iVar8 < 0)) || (iVar5 <= iVar8)))))) {
    fVar14 = 0.0;
    fVar11 = 0.0;
  }
  else {
    lVar7 = (longlong)(((iVar4 * iVar1 + iVar2) * iVar5 + iVar8) * 3);
    lVar6 = *param_1;
    fVar12 = *(float *)(lVar6 + lVar7 * 4);
    fVar11 = *(float *)(lVar6 + 4 + lVar7 * 4);
    fVar14 = *(float *)(lVar6 + 8 + lVar7 * 4);
  }
  local_d8 = (fVar23 - local_d8) * fVar16 + local_d8;
  local_d0 = (fVar24 - local_d0) * fVar16 + local_d0;
  local_cc = (fVar18 - local_cc) * fVar16 + local_cc;
  local_c8 = (fVar25 - local_c8) * fVar16 + local_c8;
  local_c4 = (fVar19 - local_c4) * fVar16 + local_c4;
  local_d4 = (fVar15 - local_d4) * fVar16 + local_d4;
  local_d8 = (((fVar20 - local_c0) * fVar16 + local_c0) - local_d8) * fVar17 + local_d8;
  local_d0 = (((fVar21 - local_bc) * fVar16 + local_bc) - local_d0) * fVar17 + local_d0;
  local_c8 = (((fVar22 - local_b8) * fVar16 + local_b8) - local_c8) * fVar17 + local_c8;
  param_5[1] = (((((fVar11 - local_b4) * fVar16 + local_b4) - local_cc) * fVar17 + local_cc) -
               local_d0) * fVar13 + local_d0;
  param_5[2] = (((((fVar14 - local_b0) * fVar16 + local_b0) - local_c4) * fVar17 + local_c4) -
               local_c8) * fVar13 + local_c8;
  *param_5 = (((((fVar12 - fVar26) * fVar16 + fVar26) - local_d4) * fVar17 + local_d4) - local_d8) *
             fVar13 + local_d8;
  return;
}



/* 140440e60  FUN_140440e60  size=247 */

/* WARNING: Removing unreachable block (ram,0x000140440ef8) */
/* WARNING: Removing unreachable block (ram,0x000140440f10) */
/* [analysis] engine; 247 bytes, 61 instrs, 6 branches; callers: 4, callees: 0 */

void FUN_140440e60(ulonglong param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double *pdVar6;
  float *pfVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  
  if ((param_1 + 0x3c < param_2) || (param_2 + 0x78 < param_1)) {
    lVar8 = 2;
    puVar9 = (undefined8 *)(param_1 + 0x10);
    pauVar10 = (undefined1 (*) [16])(param_2 + 0x20);
    do {
      dVar5 = (double)(float)((ulonglong)puVar9[-2] >> 0x20);
      auVar1._8_4_ = SUB84(dVar5,0);
      auVar1._0_8_ = (double)(float)puVar9[-2];
      auVar1._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
      pauVar10[-2] = auVar1;
      dVar5 = (double)(float)((ulonglong)puVar9[-1] >> 0x20);
      auVar2._8_4_ = SUB84(dVar5,0);
      auVar2._0_8_ = (double)(float)puVar9[-1];
      auVar2._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
      pauVar10[-1] = auVar2;
      dVar5 = (double)(float)((ulonglong)*puVar9 >> 0x20);
      auVar3._8_4_ = SUB84(dVar5,0);
      auVar3._0_8_ = (double)(float)*puVar9;
      auVar3._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
      *pauVar10 = auVar3;
      dVar5 = (double)(float)((ulonglong)puVar9[1] >> 0x20);
      auVar4._8_4_ = SUB84(dVar5,0);
      auVar4._0_8_ = (double)(float)puVar9[1];
      auVar4._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
      pauVar10[1] = auVar4;
      lVar8 = lVar8 + -1;
      puVar9 = puVar9 + 4;
      pauVar10 = pauVar10 + 4;
    } while (lVar8 != 0);
  }
  else {
    lVar8 = 4;
    pdVar6 = (double *)(param_2 + 0x10);
    pfVar7 = (float *)(param_1 + 8);
    do {
      pdVar6[-2] = (double)pfVar7[-2];
      pdVar6[-1] = (double)pfVar7[-1];
      *pdVar6 = (double)*pfVar7;
      pdVar6[1] = (double)pfVar7[1];
      lVar8 = lVar8 + -1;
      pdVar6 = pdVar6 + 4;
      pfVar7 = pfVar7 + 4;
    } while (lVar8 != 0);
  }
  return;
}



/* 140441030  FUN_140441030  size=76 */

/* [analysis] engine; 76 bytes, 19 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140441030(longlong param_1,float *param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_140440790();
  *param_2 = (float)dVar1;
  dVar1 = (double)FUN_140440790(param_1 + 0x10);
  param_2[1] = (float)dVar1;
  dVar1 = (double)FUN_140440790(param_1 + 0x20);
  param_2[2] = (float)dVar1;
  return;
}



/* 1404410e0  FUN_1404410e0  size=78 */

/* [analysis] engine; 78 bytes, 23 instrs, 2 branches; callers: 0, callees: 1 */

int FUN_1404410e0(float param_1,char param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = (1 << (param_2 - 1U & 0x1f)) + -1;
  fVar3 = -1.0;
  if ((-1.0 <= param_1) && (fVar3 = 1.0, param_1 <= 1.0)) {
    fVar3 = param_1;
  }
  fVar3 = (float)FUN_140142d60((float)iVar2 * fVar3);
  iVar1 = (int)fVar3;
  if (iVar1 < 0) {
    iVar1 = iVar1 + iVar2 * 2 + 1;
  }
  return iVar1;
}



/* 140441140  FUN_140441140  size=430 */

/* [analysis] engine; 430 bytes, 95 instrs, 0 branches; callers: 2, callees: 3 */

void FUN_140441140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 local_1e8;
  ulonglong local_1e0;
  undefined8 local_1d8;
  ulonglong local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_198;
  undefined8 local_190;
  ulonglong local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  ulonglong local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong local_120;
  undefined8 local_118;
  ulonglong local_110;
  undefined8 local_108;
  undefined1 local_f8 [80];
  undefined1 local_a8 [160];
  
  uVar2 = FUN_1405ea080(param_1);
  local_188 = FUN_1405ed8d0(param_1);
  local_168 = local_188 ^ 0x8000000000000000;
  local_190 = 0;
  local_180 = 0;
  local_160 = 0;
  local_178 = 0x3ff0000000000000;
  uStack_170 = 0;
  local_198 = uVar2;
  local_158 = uVar2;
  uVar2 = FUN_1405ea080(param_2);
  local_110 = FUN_1405ed8d0(param_2);
  local_148 = 0x3ff0000000000000;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_120 = local_110 ^ 0x8000000000000000;
  local_118 = 0;
  local_128 = uVar2;
  local_108 = uVar2;
  uVar2 = FUN_1405ea080(param_3);
  local_1d0 = FUN_1405ed8d0(param_3);
  local_1e0 = local_1d0 ^ 0x8000000000000000;
  local_1a8 = 0x3ff0000000000000;
  local_1d8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1e8 = uVar2;
  local_1c8 = uVar2;
  uVar2 = FUN_140022320(local_f8,&local_1e8,&local_148);
  puVar1 = (undefined8 *)FUN_140022320(local_a8,uVar2,&local_198);
  uVar2 = puVar1[1];
  *param_4 = *puVar1;
  param_4[1] = uVar2;
  uVar2 = puVar1[3];
  param_4[2] = puVar1[2];
  param_4[3] = uVar2;
  uVar2 = puVar1[5];
  param_4[4] = puVar1[4];
  param_4[5] = uVar2;
  uVar2 = puVar1[7];
  param_4[6] = puVar1[6];
  param_4[7] = uVar2;
  param_4[8] = puVar1[8];
  return;
}



/* 140441300  FUN_140441300  size=212 */

/* [analysis] engine; 212 bytes, 52 instrs, 5 branches; callers: 0, callees: 3 */

undefined8 * FUN_140441300(undefined8 *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined1 unaff_XMM6 [16];
  undefined1 auVar7 [16];
  
  dVar1 = param_2[1];
  dVar2 = param_2[2];
  dVar3 = *param_2;
  dVar6 = dVar1 * dVar1 + dVar3 * dVar3 + dVar2 * dVar2;
  if (dVar6 < 0.0) {
    dVar6 = (double)FUN_14014eb10(SUB84(dVar6,0));
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar6;
    auVar7 = sqrtpd(unaff_XMM6,auVar7);
    dVar6 = auVar7._0_8_;
  }
  uVar5 = DAT_141a0c140;
  uVar4 = DAT_141a0c138;
  if (dVar6 == 0.0) {
    *param_1 = DAT_141a0c130;
    param_1[1] = uVar4;
    param_1[2] = uVar5;
  }
  else {
    uVar4 = FUN_1405e9340(SUB84(dVar3,0),dVar2);
    *param_1 = uVar4;
    uVar4 = FUN_1405e8c40(SUB84(dVar1 / dVar6,0));
    param_1[1] = uVar4;
    param_1[2] = dVar6;
  }
  return param_1;
}



/* 1404415a0  FUN_1404415a0  size=372 */

/* [analysis] engine; 372 bytes, 89 instrs, 4 branches; callers: 7, callees: 1 */

void FUN_1404415a0(float *param_1)

{
  longlong lVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
  pvVar2 = ThreadLocalStoragePointer;
  uVar3 = uVar4 * 0x19660d + 0x3c6ef35f;
  fVar7 = 1.0 - ((float)uVar4 + (float)uVar4) * 2.3283064e-10;
  *param_1 = fVar7;
  *(uint *)(*(longlong *)pvVar2 + 0x24) = uVar3;
  uVar4 = uVar3 * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
  fVar8 = 1.0 - ((float)uVar3 + (float)uVar3) * 2.3283064e-10;
  uVar3 = uVar4 * 0x19660d + 0x3c6ef35f;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  param_1[1] = fVar8;
  *(uint *)(lVar1 + 0x24) = uVar3;
  fVar6 = 1.0 - ((float)uVar4 + (float)uVar4) * 2.3283064e-10;
  fVar5 = (float)uVar3;
  param_1[2] = fVar6;
  fVar5 = 1.0 - (fVar5 + fVar5) * 2.3283064e-10;
  param_1[3] = fVar5;
  fVar5 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
  if (fVar5 == 0.0) {
    *param_1 = 1.0;
    fVar5 = 1.0;
  }
  if (fVar5 < 0.0) {
    fVar5 = (float)FUN_1405eeca0(fVar5);
  }
  else {
    fVar5 = SQRT(fVar5);
  }
  fVar5 = 1.0 / fVar5;
  *param_1 = fVar5 * *param_1;
  param_1[1] = fVar5 * param_1[1];
  param_1[2] = fVar5 * param_1[2];
  param_1[3] = fVar5 * param_1[3];
  return;
}



/* 140441720  FUN_140441720  size=203 */

/* [analysis] engine; 203 bytes, 43 instrs, 0 branches; callers: 2, callees: 0 */

void FUN_140441720(float *param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  
  uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
  pvVar1 = ThreadLocalStoragePointer;
  uVar2 = uVar3 * 0x19660d + 0x3c6ef35f;
  *param_1 = 1.0 - ((float)uVar3 + (float)uVar3) * 2.3283064e-10;
  *(uint *)(*(longlong *)pvVar1 + 0x24) = uVar2;
  uVar3 = uVar2 * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
  param_1[1] = 1.0 - ((float)uVar2 + (float)uVar2) * 2.3283064e-10;
  fVar4 = (float)uVar3;
  param_1[2] = 1.0 - (fVar4 + fVar4) * 2.3283064e-10;
  return;
}



/* 140441800  FUN_140441800  size=86 */

/* [analysis] engine; 86 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_140441800(void)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  fVar2 = (float)FUN_1405ec030((float)uVar1 * 0.999999 * 2.3283064e-10 + 1e-06);
  return fVar2 * -0.07238241;
}



/* 140441860  FUN_140441860  size=385 */

/* [analysis] engine; 385 bytes, 89 instrs, 4 branches; callers: 6, callees: 5 */

void FUN_140441860(float *param_1,float param_2)

{
  longlong lVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  undefined1 auVar7 [16];
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  uVar2 = (*(int *)(lVar1 + 0x24) * 0x19660d + 0x3c6ef35f) * 0x19660d + 0x3c6ef35f;
  fVar3 = (float)FUN_1405ec030((float)uVar2 * 0.999999 * 2.3283064e-10 + 1e-06);
  if (fVar3 * -param_2 < 0.0) {
    fVar3 = (float)FUN_1405eeca0();
  }
  else {
    fVar3 = SQRT(fVar3 * -param_2);
  }
  uVar2 = uVar2 * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar1 + 0x24) = uVar2;
  fVar4 = (float)uVar2;
  fVar4 = 1.0 - (fVar4 + fVar4) * 2.3283064e-10;
  dVar6 = 1.0 - (double)(fVar4 * fVar4);
  if (dVar6 < 0.0) {
    dVar6 = (double)FUN_14014eb10();
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar6;
    auVar7 = sqrtpd(ZEXT816(0),auVar7);
    dVar6 = auVar7._0_8_;
  }
  fVar5 = (float)FUN_1405ea8a0();
  *param_1 = fVar5 * (float)dVar6 * fVar3;
  fVar5 = (float)FUN_1405ee1b0();
  param_1[2] = fVar4 * fVar3;
  param_1[1] = fVar5 * (float)dVar6 * fVar3;
  return;
}



/* 1404419f0  FUN_1404419f0  size=353 */

/* [analysis] engine; 353 bytes, 80 instrs, 2 branches; callers: 0, callees: 5 */

void FUN_1404419f0(float *param_1,float param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  uVar3 = (*(int *)(lVar1 + 0x24) * 0x19660d + 0x3c6ef35f) * 0x19660d + 0x3c6ef35f;
  auVar9._0_8_ = FUN_1405ec030((float)uVar3 * 0.999999 * 2.3283064e-10 + 1e-06);
  auVar9._8_8_ = extraout_XMM0_Qb;
  auVar8._4_12_ = auVar9._4_12_;
  auVar8._0_4_ = (float)auVar9._0_8_ * param_2;
  fVar4 = (float)FUN_140154280(auVar8._0_8_);
  uVar3 = uVar3 * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar1 + 0x24) = uVar3;
  fVar5 = (float)uVar3;
  fVar5 = 1.0 - (fVar5 + fVar5) * 2.3283064e-10;
  dVar7 = 1.0 - (double)(fVar5 * fVar5);
  if (dVar7 < 0.0) {
    dVar7 = (double)FUN_14014eb10();
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar7;
    auVar9 = sqrtpd(ZEXT816(0),auVar2);
    dVar7 = auVar9._0_8_;
  }
  fVar6 = (float)FUN_1405ea8a0();
  *param_1 = fVar6 * (float)dVar7 * fVar4;
  fVar6 = (float)FUN_1405ee1b0();
  param_1[2] = fVar5 * fVar4;
  param_1[1] = fVar6 * (float)dVar7 * fVar4;
  return;
}



/* 140441b80  FUN_140441b80  size=317 */

/* WARNING: Removing unreachable block (ram,0x000140441c03) */
/* [analysis] engine; 317 bytes, 69 instrs, 5 branches; callers: 8, callees: 3 */

double FUN_140441b80(double param_1,double param_2,double param_3,double param_4)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  undefined1 unaff_XMM7 [16];
  undefined1 auVar5 [16];
  
  uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x20) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x20) = uVar3;
  dVar2 = (double)uVar3 * 2.3283064365386963e-10;
  auVar5 = sqrtpd(unaff_XMM7,ZEXT816(0x4000000000000000));
  param_2 = auVar5._0_8_ * param_2;
  dVar4 = (double)FUN_14013ece0(SUB84((param_3 - param_1) / param_2,0));
  dVar1 = (double)FUN_14013ece0(SUB84((param_4 - param_1) / param_2,0));
  if (dVar1 - dVar4 == 0.0) {
    param_3 = (param_4 - param_3) * dVar2 + param_3;
  }
  else {
    dVar1 = (double)FUN_140444dc0(SUB84(((dVar1 - dVar4) * dVar2 + dVar4 + 1.0) * 0.5,0));
    param_3 = (dVar1 / auVar5._0_8_) * param_2 + param_1;
  }
  return param_3;
}



/* 140441cd0  FUN_140441cd0  size=56 */

/* [analysis] engine; 56 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

double FUN_140441cd0(undefined8 param_1,undefined8 param_2,double param_3,double param_4)

{
  double dVar1;
  
  dVar1 = (double)FUN_140441d10();
  if (dVar1 < param_3) {
    return param_3;
  }
  if (dVar1 <= param_4) {
    param_4 = dVar1;
  }
  return param_4;
}



/* 140441d10  FUN_140441d10  size=451 */

/* [analysis] engine; 451 bytes, 101 instrs, 0 branches; callers: 11, callees: 0 */

double FUN_140441d10(double param_1,double param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x20) * 0x19660d + 0x3c6ef35f;
  uVar6 = uVar1 * 0x19660d + 0x3c6ef35f;
  uVar7 = uVar6 * 0x19660d + 0x3c6ef35f;
  uVar8 = uVar7 * 0x19660d + 0x3c6ef35f;
  uVar9 = uVar8 * 0x19660d + 0x3c6ef35f;
  uVar2 = uVar9 * 0x19660d + 0x3c6ef35f;
  uVar5 = uVar2 * 0x19660d + 0x3c6ef35f;
  uVar4 = uVar5 * 0x19660d + 0x3c6ef35f;
  uVar3 = uVar4 * 0x19660d + 0x3c6ef35f;
  uVar11 = uVar3 * 0x19660d + 0x3c6ef35f;
  uVar12 = uVar11 * 0x19660d + 0x3c6ef35f;
  uVar10 = uVar12 * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x20) = uVar10;
  return (((double)uVar1 + 0.0 + (double)uVar6 + (double)uVar7 + (double)uVar8 + (double)uVar9 +
           (double)uVar2 + (double)uVar5 + (double)uVar4 + (double)uVar3 + (double)uVar11 +
           (double)uVar12 + (double)uVar10) * 2.3283064365386963e-10 - 6.0) * param_2 + param_1;
}



/* 140441f00  FUN_140441f00  size=325 */

/* [analysis] engine; 325 bytes, 92 instrs, 9 branches; callers: 0, callees: 1 */

ulonglong FUN_140441f00(double param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  double extraout_XMM0_Qa;
  double dVar10;
  
  puVar9 = &DAT_1406bdbf0;
  piVar7 = param_2;
  do {
    uVar1 = *puVar9;
    uVar4 = FUN_140142db0((double)(int)uVar1 * param_1,piVar7);
    if ((int)extraout_XMM0_Qa < 1) break;
    iVar8 = -2;
    do {
      *param_2 = iVar8 + (int)extraout_XMM0_Qa;
      *param_3 = uVar1;
      uVar4 = (longlong)*param_2 % (longlong)(int)uVar1;
      iVar6 = (int)uVar4;
      uVar3 = uVar1;
      uVar2 = (ulonglong)uVar1;
      while (iVar6 != 0) {
        uVar5 = uVar4 & 0xffffffff;
        uVar3 = (uint)uVar4;
        uVar4 = (longlong)(int)uVar2 % (longlong)(int)uVar3;
        uVar2 = uVar5;
        iVar6 = (int)uVar4;
      }
      *param_2 = *param_2 / (int)uVar3;
      uVar2 = (longlong)(int)*param_3 / (longlong)(int)uVar3;
      uVar4 = uVar2 & 0xffffffff;
      piVar7 = (int *)((longlong)(int)*param_3 % (longlong)(int)uVar3 & 0xffffffff);
      uVar3 = (uint)uVar2;
      *param_3 = uVar3;
      if (((*param_2 < 0xb) && ((int)uVar3 < 0xb)) &&
         (dVar10 = (double)*param_2 / (double)(int)uVar3,
         ABS(param_1 - dVar10) <= ABS(dVar10 + param_1) * 0.009999999776482582)) {
        return CONCAT71((int7)(uVar4 >> 8),1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    puVar9 = puVar9 + 1;
  } while ((longlong)puVar9 < 0x1406bdc04);
  return uVar4 & 0xffffffffffffff00;
}



/* 140442050  FUN_140442050  size=324 */

/* [analysis] engine; 324 bytes, 92 instrs, 9 branches; callers: 5, callees: 1 */

ulonglong FUN_140442050(float param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  float extraout_XMM0_Da;
  float fVar10;
  
  puVar9 = &DAT_1406bdbf0;
  piVar7 = param_2;
  do {
    uVar1 = *puVar9;
    uVar4 = FUN_140142d60((float)(int)uVar1 * param_1,piVar7);
    if ((int)extraout_XMM0_Da < 1) break;
    iVar8 = -2;
    do {
      *param_2 = iVar8 + (int)extraout_XMM0_Da;
      *param_3 = uVar1;
      uVar4 = (longlong)*param_2 % (longlong)(int)uVar1;
      iVar6 = (int)uVar4;
      uVar3 = uVar1;
      uVar2 = (ulonglong)uVar1;
      while (iVar6 != 0) {
        uVar5 = uVar4 & 0xffffffff;
        uVar3 = (uint)uVar4;
        uVar4 = (longlong)(int)uVar2 % (longlong)(int)uVar3;
        uVar2 = uVar5;
        iVar6 = (int)uVar4;
      }
      *param_2 = *param_2 / (int)uVar3;
      uVar2 = (longlong)(int)*param_3 / (longlong)(int)uVar3;
      uVar4 = uVar2 & 0xffffffff;
      piVar7 = (int *)((longlong)(int)*param_3 % (longlong)(int)uVar3 & 0xffffffff);
      uVar3 = (uint)uVar2;
      *param_3 = uVar3;
      if (((*param_2 < 0xb) && ((int)uVar3 < 0xb)) &&
         (fVar10 = (float)*param_2 / (float)(int)uVar3,
         ABS(param_1 - fVar10) <= ABS(fVar10 + param_1) * 0.01)) {
        return CONCAT71((int7)(uVar4 >> 8),1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    puVar9 = puVar9 + 1;
  } while ((longlong)puVar9 < 0x1406bdc04);
  return uVar4 & 0xffffffffffffff00;
}



/* 1404421a0  FUN_1404421a0  size=39 */

/* [analysis] engine; 39 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1404421a0(float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ef800(param_1 / DAT_1419d5ab8);
  return fVar1 * param_2;
}



/* 1404421d0  FUN_1404421d0  size=104 */

/* [analysis] engine; 104 bytes, 27 instrs, 2 branches; callers: 0, callees: 1 */

double FUN_1404421d0(double param_1,double param_2)

{
  double dVar1;
  float fVar2;
  float fVar3;
  
  dVar1 = (double)DAT_1419d5ab8;
  fVar2 = (float)(param_2 * param_2 - param_1 * param_1);
  fVar3 = 1.0;
  if (1.0 <= fVar2) {
    fVar3 = fVar2;
  }
  if (fVar3 < 0.0) {
    fVar3 = (float)FUN_1405eeca0(fVar3);
  }
  else {
    fVar3 = SQRT(fVar3);
  }
  return (dVar1 * param_1) / (double)fVar3;
}



/* 140442240  FUN_140442240  size=101 */

/* [analysis] engine; 101 bytes, 26 instrs, 1 branches; callers: 0, callees: 1 */

float FUN_140442240(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = param_1 * DAT_1419d5ab8;
  fVar2 = param_2 * param_2 - param_1 * param_1;
  fVar1 = 1.0;
  if (1.0 <= fVar2) {
    fVar1 = fVar2;
  }
  if (0.0 <= fVar1) {
    return fVar3 / SQRT(fVar1);
  }
  fVar1 = (float)FUN_1405eeca0(fVar1);
  return fVar3 / fVar1;
}



/* 140442340  FUN_140442340  size=59 */

/* [analysis] engine; 59 bytes, 17 instrs, 3 branches; callers: 3, callees: 0 */

void FUN_140442340(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if (0 < param_2) {
    lVar1 = 0;
    do {
      if (ABS(*(double *)(param_1 + lVar1 * 8)) < 1e-05) {
        *(undefined8 *)(param_1 + lVar1 * 8) = 0;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < param_2);
  }
  return;
}



/* 140442400  FUN_140442400  size=55 */

/* [analysis] engine; 55 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140442400(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_140440790();
  *param_2 = uVar1;
  uVar1 = FUN_140440790(param_1 + 0x10);
  param_2[1] = uVar1;
  uVar1 = FUN_140440790(param_1 + 0x20);
  param_2[2] = uVar1;
  return;
}



/* 140442460  FUN_140442460  size=191 */

/* [analysis] engine; 191 bytes, 51 instrs, 5 branches; callers: 2, callees: 0 */

float * FUN_140442460(float *param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = param_2 & 0x3ff;
  if (uVar1 < 0x200) {
    fVar2 = (float)uVar1;
  }
  else {
    fVar2 = -(float)(0x3ff - uVar1);
  }
  uVar1 = param_2 >> 10 & 0x3ff;
  *param_1 = fVar2 / 511.0;
  if (uVar1 < 0x200) {
    fVar2 = (float)uVar1;
  }
  else {
    fVar2 = -(float)(0x3ff - uVar1);
  }
  uVar1 = param_2 >> 0x14 & 0x3ff;
  param_1[1] = fVar2 / 511.0;
  if (uVar1 < 0x200) {
    param_1[2] = (float)uVar1 / 511.0;
    return param_1;
  }
  param_1[2] = -(float)(0x3ff - uVar1) / 511.0;
  return param_1;
}



/* 140442530  FUN_140442530  size=226 */

/* [analysis] engine; 226 bytes, 62 instrs, 7 branches; callers: 2, callees: 0 */

float * FUN_140442530(float *param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = param_2 & 0x3ff;
  if (uVar1 < 0x200) {
    fVar2 = (float)uVar1;
  }
  else {
    fVar2 = -(float)(0x3ff - uVar1);
  }
  uVar1 = param_2 >> 10 & 0x3ff;
  *param_1 = fVar2 / 511.0;
  if (uVar1 < 0x200) {
    fVar2 = (float)uVar1;
  }
  else {
    fVar2 = -(float)(0x3ff - uVar1);
  }
  uVar1 = param_2 >> 0x14 & 0x3ff;
  param_1[1] = fVar2 / 511.0;
  if (uVar1 < 0x200) {
    fVar2 = (float)uVar1;
  }
  else {
    fVar2 = -(float)(0x3ff - uVar1);
  }
  param_2 = param_2 >> 0x1e;
  param_1[2] = fVar2 / 511.0;
  if (param_2 < 2) {
    param_1[3] = (float)param_2;
    return param_1;
  }
  param_1[3] = -(float)(3 - param_2);
  return param_1;
}



/* 140442620  FUN_140442620  size=47 */

/* [analysis] engine; 47 bytes, 10 instrs, 0 branches; callers: 0, callees: 0 */

float * FUN_140442620(float *param_1,undefined8 param_2,undefined8 param_3)

{
  float local_res10;
  float fStackX_14;
  float local_res18;
  float fStackX_1c;
  
  local_res10 = (float)param_2;
  fStackX_14 = (float)((ulonglong)param_2 >> 0x20);
  local_res18 = (float)param_3;
  if (local_res18 <= local_res10) {
    local_res10 = local_res18;
  }
  fStackX_1c = (float)((ulonglong)param_3 >> 0x20);
  if (fStackX_1c <= fStackX_14) {
    fStackX_14 = fStackX_1c;
  }
  *param_1 = local_res10;
  param_1[1] = fStackX_14;
  return param_1;
}



/* 140442660  FUN_140442660  size=47 */

/* [analysis] engine; 47 bytes, 10 instrs, 0 branches; callers: 0, callees: 0 */

float * FUN_140442660(float *param_1,undefined8 param_2,undefined8 param_3)

{
  float local_res10;
  float fStackX_14;
  float local_res18;
  float fStackX_1c;
  
  local_res10 = (float)param_2;
  fStackX_14 = (float)((ulonglong)param_2 >> 0x20);
  local_res18 = (float)param_3;
  if (local_res10 <= local_res18) {
    local_res10 = local_res18;
  }
  fStackX_1c = (float)((ulonglong)param_3 >> 0x20);
  if (fStackX_14 <= fStackX_1c) {
    fStackX_14 = fStackX_1c;
  }
  *param_1 = local_res10;
  param_1[1] = fStackX_14;
  return param_1;
}



/* 140442700  FUN_140442700  size=220 */

/* [analysis] engine; 220 bytes, 55 instrs, 8 branches; callers: 2, callees: 1 */

uint FUN_140442700(float *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = param_1[2];
  if (-1.0 <= fVar4) {
    fVar5 = 1.0;
    if (fVar4 <= 1.0) {
      fVar5 = fVar4;
    }
  }
  else {
    fVar5 = -1.0;
  }
  fVar4 = (float)FUN_140142d60(fVar5 * 511.0);
  iVar3 = (int)fVar4;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0x3ff;
  }
  fVar4 = param_1[1];
  if (-1.0 <= fVar4) {
    fVar5 = 1.0;
    if (fVar4 <= 1.0) {
      fVar5 = fVar4;
    }
  }
  else {
    fVar5 = -1.0;
  }
  fVar4 = (float)FUN_140142d60(fVar5 * 511.0);
  iVar2 = (int)fVar4;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0x3ff;
  }
  fVar4 = *param_1;
  fVar5 = -1.0;
  if ((-1.0 <= fVar4) && (fVar5 = 1.0, fVar4 <= 1.0)) {
    fVar5 = fVar4;
  }
  fVar4 = (float)FUN_140142d60(fVar5 * 511.0);
  uVar1 = (uint)fVar4;
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 0x3ff;
  }
  return uVar1 | iVar2 << 10 | iVar3 << 0x14;
}



/* 1404427f0  FUN_1404427f0  size=265 */

/* [analysis] engine; 265 bytes, 72 instrs, 11 branches; callers: 2, callees: 1 */

uint FUN_1404427f0(float *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = param_1[3];
  if (-1.0 <= fVar5) {
    fVar6 = 1.0;
    if (fVar5 <= 1.0) {
      fVar6 = fVar5;
    }
  }
  else {
    fVar6 = -1.0;
  }
  fVar5 = (float)FUN_140142d60(fVar6);
  iVar4 = (int)fVar5;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 3;
  }
  fVar5 = param_1[2];
  if (-1.0 <= fVar5) {
    fVar6 = 1.0;
    if (fVar5 <= 1.0) {
      fVar6 = fVar5;
    }
  }
  else {
    fVar6 = -1.0;
  }
  fVar5 = (float)FUN_140142d60(fVar6 * 511.0);
  iVar3 = (int)fVar5;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0x3ff;
  }
  fVar5 = param_1[1];
  if (-1.0 <= fVar5) {
    fVar6 = 1.0;
    if (fVar5 <= 1.0) {
      fVar6 = fVar5;
    }
  }
  else {
    fVar6 = -1.0;
  }
  fVar5 = (float)FUN_140142d60(fVar6 * 511.0);
  iVar1 = (int)fVar5;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x3ff;
  }
  fVar5 = *param_1;
  fVar6 = -1.0;
  if ((-1.0 <= fVar5) && (fVar6 = 1.0, fVar5 <= 1.0)) {
    fVar6 = fVar5;
  }
  fVar5 = (float)FUN_140142d60(fVar6 * 511.0);
  uVar2 = (uint)fVar5;
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 + 0x3ff;
  }
  return uVar2 | iVar3 << 0x14 | iVar4 << 0x1e | iVar1 << 10;
}



/* 140442ab0  FUN_140442ab0  size=55 */

/* [analysis] engine; 55 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

undefined8
FUN_140442ab0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  uVar3 = (undefined4)((ulonglong)param_4 >> 0x20);
  fVar2 = (float)param_4;
  fVar1 = (float)FUN_140443d50();
  if (fVar1 < (float)param_3) {
    return param_3;
  }
  if (fVar1 <= fVar2) {
    fVar2 = fVar1;
  }
  return CONCAT44(uVar3,fVar2);
}



/* 140442b00  FUN_140442b00  size=591 */

/* [analysis] engine; 591 bytes, 129 instrs, 21 branches; callers: 4, callees: 1 */

float * FUN_140442b00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_2[2];
  param_1[2] = 0.0;
  fVar3 = param_2[1];
  if (0.5 < fVar1) {
    fVar3 = (fVar3 + fVar1) - fVar3 * fVar1;
  }
  else {
    fVar3 = (fVar3 + 1.0) * fVar1;
  }
  if (fVar3 <= 0.0) {
    *param_1 = fVar1;
    param_1[1] = fVar1;
  }
  else {
    fVar4 = *param_2;
    fVar2 = (fVar1 + fVar1) - fVar3;
    fVar1 = (float)FUN_1405eb2b0(fVar4 + 0.33333334);
    fVar6 = ((fVar4 + 0.33333334) - fVar1) * 6.0;
    fVar1 = (float)FUN_1405eb2b0(fVar4);
    fVar5 = (fVar4 - fVar1) * 6.0;
    fVar1 = (float)FUN_1405eb2b0(fVar4 - 0.33333334);
    fVar4 = ((fVar4 - 0.33333334) - fVar1) * 6.0;
    if (1.0 <= fVar6) {
      if (3.0 <= fVar6) {
        if (4.0 <= fVar6) {
          fVar1 = fVar2;
        }
        else {
          fVar1 = (fVar3 - fVar2) * (4.0 - fVar6) + fVar2;
        }
      }
      else {
        fVar1 = fVar3;
      }
    }
    else {
      fVar1 = (fVar3 - fVar2) * fVar6 + fVar2;
    }
    *param_1 = fVar1;
    if (1.0 <= fVar5) {
      if (3.0 <= fVar5) {
        if (4.0 <= fVar5) {
          fVar1 = fVar2;
        }
        else {
          fVar1 = (fVar3 - fVar2) * (4.0 - fVar5) + fVar2;
        }
      }
      else {
        fVar1 = fVar3;
      }
    }
    else {
      fVar1 = (fVar3 - fVar2) * fVar5 + fVar2;
    }
    param_1[1] = fVar1;
    if (1.0 <= fVar4) {
      fVar1 = fVar3;
      if ((fVar4 < 3.0) || (fVar1 = fVar2, 4.0 <= fVar4)) goto LAB_140442d28;
      fVar4 = (fVar3 - fVar2) * (4.0 - fVar4);
    }
    else {
      fVar4 = (fVar3 - fVar2) * fVar4;
    }
    fVar1 = fVar4 + fVar2;
  }
LAB_140442d28:
  param_1[2] = fVar1;
  return param_1;
}



/* 140442e80  FUN_140442e80  size=468 */

/* [analysis] engine; 468 bytes, 126 instrs, 13 branches; callers: 0, callees: 2 */

ulonglong FUN_140442e80(double param_1,int *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double dVar9;
  double extraout_XMM0_Qa;
  
  dVar9 = (double)FUN_1405eb1f0();
  if (param_1 - dVar9 == 0.0) {
    *param_2 = (int)param_1;
    *param_3 = 1;
    return CONCAT71((uint7)(uint3)((uint)(int)param_1 >> 8),1);
  }
  dVar9 = (double)FUN_140142db0(param_1 * 1001.0);
  *param_2 = (int)dVar9;
  *param_3 = 0x3e9;
  if (ABS((double)*param_2 / 1001.0 + param_1) * 0.0010000000474974513 <
      ABS(param_1 - (double)*param_2 / 1001.0)) {
    piVar8 = &DAT_1406bdbf0;
    do {
      iVar1 = *piVar8;
      uVar5 = FUN_140142db0((double)iVar1 * param_1);
      if ((int)extraout_XMM0_Qa < 1) break;
      iVar7 = -2;
      do {
        *param_2 = iVar7 + (int)extraout_XMM0_Qa;
        *param_3 = iVar1;
        lVar2 = (longlong)*param_2 % (longlong)iVar1;
        iVar6 = (int)lVar2;
        iVar4 = iVar1;
        while (iVar6 != 0) {
          iVar3 = (int)lVar2;
          lVar2 = (longlong)iVar4 % (longlong)iVar3;
          iVar4 = iVar3;
          iVar6 = (int)lVar2;
        }
        *param_2 = *param_2 / iVar4;
        uVar5 = (longlong)*param_3 / (longlong)iVar4 & 0xffffffff;
        iVar4 = (int)((longlong)*param_3 / (longlong)iVar4);
        *param_3 = iVar4;
        if (((*param_2 < 0xb) && (iVar4 < 0xb)) &&
           (dVar9 = (double)*param_2 / (double)iVar4,
           ABS(param_1 - dVar9) <= ABS(dVar9 + param_1) * 0.009999999776482582)) {
          return CONCAT71((int7)(uVar5 >> 8),1);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 3);
      piVar8 = piVar8 + 1;
    } while ((longlong)piVar8 < 0x1406bdc04);
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    uVar5 = CONCAT71((uint7)(uint3)((uint)(int)dVar9 >> 8),1);
  }
  return uVar5;
}



/* 140443060  FUN_140443060  size=57 */

/* [analysis] engine; 57 bytes, 17 instrs, 3 branches; callers: 3, callees: 0 */

void FUN_140443060(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if (0 < param_2) {
    lVar1 = 0;
    do {
      if (ABS(*(float *)(param_1 + lVar1 * 4)) < 1e-05) {
        *(undefined4 *)(param_1 + lVar1 * 4) = 0;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < param_2);
  }
  return;
}



/* 1404430c0  FUN_1404430c0  size=115 */

/* [analysis] engine; 115 bytes, 25 instrs, 2 branches; callers: 0, callees: 1 */

double FUN_1404430c0(double param_1,double param_2,double param_3)

{
  double dVar1;
  int iVar2;
  
  iVar2 = FUN_140143000();
  if (iVar2 == 0) {
    dVar1 = (param_2 / 60.0 + param_1 + param_3 / 3600.0) * 0.2617993877991494;
  }
  else {
    dVar1 = ((param_2 / 60.0 - param_1) + param_3 / 3600.0) * -0.2617993877991494;
  }
  return dVar1;
}



/* 140443140  FUN_140443140  size=115 */

/* [analysis] engine; 115 bytes, 25 instrs, 2 branches; callers: 0, callees: 1 */

double FUN_140443140(double param_1,double param_2,double param_3)

{
  double dVar1;
  int iVar2;
  
  iVar2 = FUN_140143000();
  if (iVar2 == 0) {
    dVar1 = (param_2 / 60.0 + param_1 + param_3 / 3600.0) * 0.017453292519943295;
  }
  else {
    dVar1 = ((param_2 / 60.0 - param_1) + param_3 / 3600.0) * -0.017453292519943295;
  }
  return dVar1;
}



/* 1404431c0  FUN_1404431c0  size=49 */

/* [analysis] engine; 49 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1404431c0(longlong *param_1)

{
  if (*param_1 != 0) {
    thunk_FUN_14014aa00();
    *param_1 = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}



/* 1404432c0  FUN_1404432c0  size=157 */

/* [analysis] engine; 157 bytes, 34 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1404432c0(undefined4 param_1,float param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = (float)FUN_1405ea8a0();
  fVar2 = (float)FUN_1405ea8a0(param_3);
  fVar3 = (float)FUN_1405ea8a0(param_2 - param_4);
  fVar4 = (float)FUN_1405ee1b0(param_1);
  fVar5 = (float)FUN_1405ee1b0(param_3);
  FUN_1405e8a00(fVar1 * fVar2 * fVar3 + fVar4 * fVar5);
  return;
}



/* 1404433a0  FUN_1404433a0  size=241 */

/* [analysis] engine; 241 bytes, 60 instrs, 7 branches; callers: 5, callees: 0 */

float * FUN_1404433a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = param_2[1];
  fVar1 = param_2[2];
  if (fVar1 <= fVar3) {
    fVar5 = -0.33333334;
    fVar6 = 0.0;
    fVar2 = fVar3;
  }
  else {
    fVar6 = -1.0;
    fVar5 = 0.6666667;
    fVar2 = fVar1;
    fVar1 = fVar3;
  }
  fVar3 = *param_2;
  if (fVar2 <= fVar3) {
    fVar4 = fVar3;
  }
  else {
    fVar4 = fVar2;
    fVar6 = fVar5;
    fVar2 = fVar3;
  }
  fVar3 = fVar2;
  if (fVar1 <= fVar2) {
    fVar3 = fVar1;
  }
  fVar1 = ABS((fVar2 - fVar1) / ((fVar4 - fVar3) * 6.0 + 1e-10) + fVar6);
  if (0.0 <= fVar1) {
    fVar2 = 1.0;
    if (fVar1 <= 1.0) {
      fVar2 = fVar1;
    }
  }
  else {
    fVar2 = 0.0;
  }
  fVar3 = (fVar4 - fVar3) / (fVar4 + 1e-10);
  *param_1 = fVar2;
  fVar1 = 0.0;
  if ((0.0 <= fVar3) && (fVar1 = 1.0, fVar3 <= 1.0)) {
    fVar1 = fVar3;
  }
  param_1[2] = fVar4;
  param_1[1] = fVar1;
  return param_1;
}



/* 1404434a0  FUN_1404434a0  size=306 */

/* [analysis] engine; 306 bytes, 64 instrs, 6 branches; callers: 2, callees: 1 */

float * FUN_1404434a0(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1405eb2b0(param_2 + 1.0);
  fVar1 = ABS(((param_2 + 1.0) - fVar1) * 6.0 - 3.0) - 1.0;
  if (0.0 <= fVar1) {
    fVar2 = 1.0;
    if (fVar1 <= 1.0) {
      fVar2 = fVar1;
    }
  }
  else {
    fVar2 = 0.0;
  }
  *param_1 = fVar2;
  fVar1 = (float)FUN_1405eb2b0(param_2 + 0.6666667);
  fVar1 = ABS(((param_2 + 0.6666667) - fVar1) * 6.0 - 3.0) - 1.0;
  if (0.0 <= fVar1) {
    fVar2 = 1.0;
    if (fVar1 <= 1.0) {
      fVar2 = fVar1;
    }
  }
  else {
    fVar2 = 0.0;
  }
  param_1[1] = fVar2;
  fVar1 = (float)FUN_1405eb2b0(param_2 + 0.33333334);
  fVar1 = ABS(((param_2 + 0.33333334) - fVar1) * 6.0 - 3.0) - 1.0;
  if (0.0 <= fVar1) {
    fVar2 = 1.0;
    if (fVar1 <= 1.0) {
      fVar2 = fVar1;
    }
    param_1[2] = fVar2;
  }
  else {
    param_1[2] = 0.0;
  }
  return param_1;
}



/* 1404435e0  FUN_1404435e0  size=472 */

/* [analysis] engine; 472 bytes, 104 instrs, 14 branches; callers: 3, callees: 1 */

float * FUN_1404435e0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = *param_2;
  fVar2 = (float)FUN_1405eb2b0(fVar6 + 0.6666667);
  fVar3 = (float)FUN_1405eb2b0(fVar6 + 0.33333334);
  fVar1 = param_2[1];
  fVar4 = (float)FUN_1405eb2b0(fVar6 + 1.0);
  fVar4 = ABS(((fVar6 + 1.0) - fVar4) * 6.0 - 3.0) - 1.0;
  if (0.0 <= fVar4) {
    fVar5 = 1.0;
    if (fVar4 <= 1.0) {
      fVar5 = fVar4;
    }
  }
  else {
    fVar5 = 0.0;
  }
  if (0.0 <= fVar1) {
    if (fVar1 <= 1.0) {
      fVar5 = (fVar5 - 1.0) * fVar1 + 1.0;
    }
  }
  else {
    fVar5 = 1.0;
  }
  fVar4 = param_2[2];
  fVar2 = ABS(((fVar6 + 0.6666667) - fVar2) * 6.0 - 3.0) - 1.0;
  *param_1 = fVar4 * fVar5;
  if (0.0 <= fVar2) {
    fVar5 = 1.0;
    if (fVar2 <= 1.0) {
      fVar5 = fVar2;
    }
  }
  else {
    fVar5 = 0.0;
  }
  if (0.0 <= fVar1) {
    if (fVar1 <= 1.0) {
      fVar5 = (fVar5 - 1.0) * fVar1 + 1.0;
    }
  }
  else {
    fVar5 = 1.0;
  }
  fVar6 = ABS(((fVar6 + 0.33333334) - fVar3) * 6.0 - 3.0) - 1.0;
  param_1[1] = fVar4 * fVar5;
  if (0.0 <= fVar6) {
    fVar2 = 1.0;
    if (fVar6 <= 1.0) {
      fVar2 = fVar6;
    }
  }
  else {
    fVar2 = 0.0;
  }
  fVar6 = 1.0;
  if (0.0 <= fVar1) {
    if (fVar1 <= 1.0) {
      fVar2 = (fVar2 - 1.0) * fVar1 + 1.0;
    }
    fVar6 = fVar2;
  }
  param_1[2] = fVar4 * fVar6;
  return param_1;
}



/* 140443910  FUN_140443910  size=48 */

/* [analysis] engine; 48 bytes, 15 instrs, 1 branches; callers: 7, callees: 0 */

ulonglong FUN_140443910(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  return (ulonglong)uVar1 % (ulonglong)param_1;
}



/* 140443980  FUN_140443980  size=91 */

/* [analysis] engine; 91 bytes, 24 instrs, 0 branches; callers: 3, callees: 1 */

void FUN_140443980(undefined8 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined1 local_18 [16];
  
  puVar5 = (undefined4 *)FUN_140440660(local_18,*param_1);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *param_2 = *puVar5;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  puVar5 = (undefined4 *)FUN_140440660(local_18,param_1[1]);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  param_2[4] = *puVar5;
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  puVar6 = (undefined8 *)FUN_140440660(local_18,param_1[2]);
  uVar4 = puVar6[1];
  *(undefined8 *)(param_2 + 8) = *puVar6;
  *(undefined8 *)(param_2 + 10) = uVar4;
  return;
}



/* 140443a30  FUN_140443a30  size=149 */

/* [analysis] engine; 149 bytes, 33 instrs, 0 branches; callers: 0, callees: 2 */

double * FUN_140443a30(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = *param_2;
  dVar1 = (double)FUN_1405ea080(param_2[1]);
  dVar2 = (double)FUN_1405ed8d0(dVar3 + 3.141592653589793);
  *param_1 = dVar2 * param_2[2] * dVar1;
  dVar2 = (double)FUN_1405ed8d0(param_2[1]);
  param_1[1] = dVar2 * param_2[2];
  dVar3 = (double)FUN_1405ea080(dVar3 + 3.141592653589793);
  param_1[2] = dVar3 * param_2[2] * dVar1;
  return param_1;
}



/* 140443ad0  FUN_140443ad0  size=279 */

/* [analysis] engine; 279 bytes, 64 instrs, 7 branches; callers: 4, callees: 3 */

undefined1 (*) [16] FUN_140443ad0(undefined1 (*param_1) [16],double *param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  double dVar3;
  undefined8 uVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  dVar3 = param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2];
  if (dVar3 < 0.0) {
    dVar3 = (double)FUN_14014eb10();
  }
  else {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar3;
    auVar6 = sqrtpd(ZEXT816(0),auVar6);
    dVar3 = auVar6._0_8_;
  }
  uVar2 = DAT_141a0c140;
  uVar4 = DAT_141a0c138;
  if (dVar3 == 0.0) {
    *(undefined8 *)*param_1 = DAT_141a0c130;
    *(undefined8 *)(*param_1 + 8) = uVar4;
    *(undefined8 *)param_1[1] = uVar2;
  }
  else {
    uVar4 = FUN_1405e8c40();
    dVar5 = (double)FUN_1405e9340();
    dVar5 = dVar5 - 3.141592653589793;
    if (3.141592653589793 <= dVar5) {
      dVar5 = dVar5 - 6.283185307179586;
    }
    if (dVar5 < -3.141592653589793) {
      dVar5 = dVar5 + 6.283185307179586;
    }
    auVar1._8_4_ = (int)uVar4;
    auVar1._0_8_ = dVar5;
    auVar1._12_4_ = (int)((ulonglong)uVar4 >> 0x20);
    *param_1 = auVar1;
    *(double *)param_1[1] = dVar3;
  }
  return param_1;
}



/* 140443bf0  FUN_140443bf0  size=46 */

/* [analysis] engine; 46 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

double FUN_140443bf0(double param_1,double param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_1405eed40(param_1 / (double)DAT_1419d5ab8);
  return dVar1 * param_2;
}



/* 140443c30  FUN_140443c30  size=279 */

/* WARNING: Removing unreachable block (ram,0x000140443ccc) */
/* WARNING: Removing unreachable block (ram,0x000140443cd0) */
/* WARNING: Removing unreachable block (ram,0x000140443cec) */
/* [analysis] engine; 279 bytes, 67 instrs, 6 branches; callers: 52, callees: 0 */

void FUN_140443c30(ulonglong param_1,ulonglong param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float *pfVar5;
  undefined8 *puVar6;
  double *pdVar7;
  longlong lVar8;
  
  if ((param_1 + 0x78 < param_2) || (param_2 + 0x3c < param_1)) {
    lVar8 = 2;
    puVar6 = (undefined8 *)(param_2 + 0x10);
    pdVar7 = (double *)(param_1 + 0x20);
    do {
      dVar1 = pdVar7[-2];
      dVar2 = pdVar7[-1];
      puVar6[-2] = CONCAT44((float)pdVar7[-3],(float)pdVar7[-4]);
      dVar3 = *pdVar7;
      dVar4 = pdVar7[1];
      puVar6[-1] = CONCAT44((float)dVar2,(float)dVar1);
      dVar1 = pdVar7[2];
      dVar2 = pdVar7[3];
      *puVar6 = CONCAT44((float)dVar4,(float)dVar3);
      puVar6[1] = CONCAT44((float)dVar2,(float)dVar1);
      lVar8 = lVar8 + -1;
      puVar6 = puVar6 + 4;
      pdVar7 = pdVar7 + 8;
    } while (lVar8 != 0);
  }
  else {
    lVar8 = 4;
    pfVar5 = (float *)(param_2 + 8);
    pdVar7 = (double *)(param_1 + 0x10);
    do {
      pfVar5[-2] = (float)pdVar7[-2];
      pfVar5[-1] = (float)pdVar7[-1];
      *pfVar5 = (float)*pdVar7;
      pfVar5[1] = (float)pdVar7[1];
      lVar8 = lVar8 + -1;
      pfVar5 = pfVar5 + 4;
      pdVar7 = pdVar7 + 4;
    } while (lVar8 != 0);
  }
  return;
}



/* 140443d50  FUN_140443d50  size=451 */

/* [analysis] engine; 451 bytes, 101 instrs, 0 branches; callers: 69, callees: 0 */

float FUN_140443d50(float param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x20) * 0x19660d + 0x3c6ef35f;
  uVar6 = uVar1 * 0x19660d + 0x3c6ef35f;
  uVar7 = uVar6 * 0x19660d + 0x3c6ef35f;
  uVar8 = uVar7 * 0x19660d + 0x3c6ef35f;
  uVar9 = uVar8 * 0x19660d + 0x3c6ef35f;
  uVar2 = uVar9 * 0x19660d + 0x3c6ef35f;
  uVar5 = uVar2 * 0x19660d + 0x3c6ef35f;
  uVar4 = uVar5 * 0x19660d + 0x3c6ef35f;
  uVar3 = uVar4 * 0x19660d + 0x3c6ef35f;
  uVar11 = uVar3 * 0x19660d + 0x3c6ef35f;
  uVar12 = uVar11 * 0x19660d + 0x3c6ef35f;
  uVar10 = uVar12 * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x20) = uVar10;
  return (((float)uVar1 + 0.0 + (float)uVar6 + (float)uVar7 + (float)uVar8 + (float)uVar9 +
           (float)uVar2 + (float)uVar5 + (float)uVar4 + (float)uVar3 + (float)uVar11 + (float)uVar12
          + (float)uVar10) * 2.3283064e-10 - 6.0) * param_2 + param_1;
}



/* 140443f20  FUN_140443f20  size=100 */

/* [analysis] engine; 100 bytes, 27 instrs, 0 branches; callers: 4, callees: 1 */

void FUN_140443f20(float *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined1 local_18 [16];
  
  puVar5 = (undefined4 *)FUN_140440660(local_18,(double)*param_1);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *param_2 = *puVar5;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  puVar5 = (undefined4 *)FUN_140440660(local_18,(double)param_1[1]);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  param_2[4] = *puVar5;
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  puVar6 = (undefined8 *)FUN_140440660(local_18,(double)param_1[2]);
  uVar4 = puVar6[1];
  *(undefined8 *)(param_2 + 8) = *puVar6;
  *(undefined8 *)(param_2 + 10) = uVar4;
  return;
}



/* 140443fc0  FUN_140443fc0  size=8 */

/* [analysis] engine; 8 bytes, 3 instrs, 0 branches; callers: 3, callees: 0 */

float FUN_140443fc0(float param_1,float param_2)

{
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  return param_2;
}



/* 140443fd0  FUN_140443fd0  size=382 */

/* WARNING: Removing unreachable block (ram,0x00014044410a) */
/* WARNING: Removing unreachable block (ram,0x000140444053) */
/* [analysis] engine; 382 bytes, 86 instrs, 10 branches; callers: 383, callees: 4 */

void FUN_140443fd0(float param_1,float param_2,undefined8 param_3,undefined8 param_4)

{
  double dVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined4 in_XMM2_Dc;
  undefined4 in_XMM2_Dd;
  undefined4 in_XMM3_Dc;
  undefined4 in_XMM3_Dd;
  
  uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x20) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x20) = uVar2;
  dVar1 = (double)uVar2 * 2.3283064365386963e-10;
  auVar6._8_4_ = in_XMM2_Dc;
  auVar6._0_8_ = param_3;
  auVar6._12_4_ = in_XMM2_Dd;
  auVar7._4_12_ = auVar6._4_12_;
  auVar7._0_4_ = ((float)param_3 - param_1) / (param_2 * 1.4142135);
  fVar3 = (float)FUN_140142fd0(auVar7._0_8_);
  auVar8._8_4_ = in_XMM3_Dc;
  auVar8._0_8_ = param_4;
  auVar8._12_4_ = in_XMM3_Dd;
  auVar9._4_12_ = auVar8._4_12_;
  auVar9._0_4_ = ((float)param_4 - param_1) / (param_2 * 1.4142135);
  fVar4 = (float)FUN_140142fd0(auVar9._0_8_);
  dVar5 = (double)fVar4 - (double)fVar3;
  if ((dVar5 != 0.0) && (dVar1 != 0.0)) {
    FUN_140444dc0((dVar5 * dVar1 + (double)fVar3 + 1.0) * 0.5);
    sqrtpd(ZEXT816(0x4000000000000000),ZEXT816(0x4000000000000000));
  }
  return;
}



/* 140444220  FUN_140444220  size=83 */

/* [analysis] engine; 83 bytes, 22 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_140444220(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = fVar1;
  if (fVar1 <= fVar2) {
    fVar4 = fVar2;
  }
  fVar5 = fVar3;
  if (fVar3 <= fVar4) {
    fVar5 = fVar4;
  }
  if (fVar5 != 0.0) {
    fVar5 = 1.0 / fVar5;
    *param_1 = fVar5 * fVar2;
    param_1[1] = fVar5 * fVar1;
    param_1[2] = fVar5 * fVar3;
  }
  return;
}



/* 140444320  FUN_140444320  size=17 */

/* [analysis] engine; 17 bytes, 8 instrs, 2 branches; callers: 4, callees: 0 */

int FUN_140444320(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; 1 < param_1; param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



/* 140444350  FUN_140444350  size=127 */

/* [analysis] engine; 127 bytes, 26 instrs, 0 branches; callers: 7, callees: 1 */

float FUN_140444350(float param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  fVar2 = (float)FUN_1405ec030((float)uVar1 * 0.999999 * 2.3283064e-10 + 1e-06);
  return param_1 - fVar2 * 0.07238241 * (param_2 - param_1);
}



/* 1404443e0  FUN_1404443e0  size=26 */

/* [analysis] engine; 26 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1404443e0(float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405e9de0(param_1 / param_2);
  return fVar1 * DAT_1419d5ab8;
}



/* 140444430  FUN_140444430  size=164 */

/* [analysis] engine; 164 bytes, 43 instrs, 10 branches; callers: 11, callees: 0 */

void FUN_140444430(double *param_1)

{
  float fVar1;
  double dVar2;
  
  if (*(float *)((longlong)param_1 + 0xc) != 0.0) {
    if (*param_1 == -1.0) {
      *param_1 = DAT_1408550c0;
      return;
    }
    dVar2 = (DAT_1408550c0 - *param_1) * 0.001;
    if ((double)*(float *)(param_1 + 2) <= dVar2) {
      fVar1 = (float)((dVar2 - (double)*(float *)(param_1 + 2)) *
                      (double)*(float *)((longlong)param_1 + 0xc) + (double)*(float *)(param_1 + 1))
      ;
      *(float *)((longlong)param_1 + 0x14) = fVar1;
      if (0.0 <= fVar1) {
        if (fVar1 <= 1.0) {
          return;
        }
        *(undefined4 *)((longlong)param_1 + 0x14) = 0x3f800000;
      }
      else {
        *(undefined4 *)((longlong)param_1 + 0x14) = 0;
      }
      *(undefined4 *)((longlong)param_1 + 0xc) = 0;
      if ((longlong *)param_1[3] != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001404444cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(longlong *)param_1[3] + 0x18))();
        return;
      }
    }
  }
  return;
}



/* 1404444e0  FUN_1404444e0  size=33 */

/* [analysis] engine; 33 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

double FUN_1404444e0(double param_1,double param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_1405e90f0(param_1 / param_2);
  return dVar1 * (double)DAT_1419d5ab8;
}



/* 140444510  FUN_140444510  size=291 */

/* [analysis] engine; 291 bytes, 69 instrs, 7 branches; callers: 8, callees: 3 */

undefined8 * FUN_140444510(undefined8 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = param_2[1];
  fVar1 = param_2[2];
  fVar2 = *param_2;
  fVar5 = fVar4 * fVar4 + fVar2 * fVar2 + fVar1 * fVar1;
  if (fVar5 < 0.0) {
    fVar5 = (float)FUN_1405eeca0(fVar5);
  }
  else {
    fVar5 = SQRT(fVar5);
  }
  uVar3 = DAT_141a0c120;
  if (fVar5 == 0.0) {
    *param_1 = DAT_141a0c118;
    *(undefined4 *)(param_1 + 1) = uVar3;
  }
  else {
    uVar3 = FUN_1405e8ed0(fVar4 / fVar5);
    fVar4 = (float)FUN_1405e99c0(fVar2,fVar1);
    if (6.2831855 <= fVar4) {
      fVar4 = fVar4 - 6.2831855;
    }
    if (fVar4 < 0.0) {
      fVar4 = fVar4 + 6.2831855;
    }
    *param_1 = CONCAT44(uVar3,fVar4);
    *(float *)(param_1 + 1) = fVar5;
  }
  return param_1;
}



/* 1404446b0  FUN_1404446b0  size=399 */

/* [analysis] engine; 399 bytes, 84 instrs, 0 branches; callers: 4, callees: 3 */

void FUN_1404446b0(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *in_R9;
  undefined4 uVar3;
  undefined4 local_128;
  undefined4 local_124;
  uint local_120;
  undefined4 local_11c;
  undefined8 local_118;
  uint local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  uint local_ec;
  undefined4 local_e8;
  uint local_e4;
  undefined4 local_e0;
  undefined4 local_d8;
  uint local_d4;
  undefined4 local_d0;
  uint local_cc;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined1 local_b0 [40];
  undefined1 local_88 [128];
  
  uVar3 = FUN_1405ea8a0();
  local_120 = FUN_1405ee1b0();
  local_110 = local_120 ^ 0x80000000;
  local_124 = 0;
  local_11c = 0;
  local_118 = 0x3f800000;
  local_10c = 0;
  local_128 = uVar3;
  local_108 = uVar3;
  uVar3 = FUN_1405ea8a0();
  local_e4 = FUN_1405ee1b0();
  local_100 = 0x3f800000;
  uStack_f8 = 0;
  local_e8 = 0;
  local_ec = local_e4 ^ 0x80000000;
  local_f0 = uVar3;
  local_e0 = uVar3;
  uVar3 = FUN_1405ea8a0();
  local_cc = FUN_1405ee1b0();
  local_d4 = local_cc ^ 0x80000000;
  local_d0 = 0;
  local_c4 = 0;
  uStack_bc = 0x3f80000000000000;
  local_d8 = uVar3;
  local_c8 = uVar3;
  uVar1 = FUN_14002aaf0(local_b0,&local_d8,&local_100);
  puVar2 = (undefined8 *)FUN_14002aaf0(local_88,uVar1,&local_128);
  uVar1 = puVar2[1];
  *in_R9 = *puVar2;
  in_R9[1] = uVar1;
  uVar1 = puVar2[3];
  in_R9[2] = puVar2[2];
  in_R9[3] = uVar1;
  *(undefined4 *)(in_R9 + 4) = *(undefined4 *)(puVar2 + 4);
  return;
}



/* 140444850  FUN_140444850  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 0 branches; callers: 58, callees: 0 */

float FUN_140444850(float param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  return (float)uVar1 * param_1 * 2.3283064e-10;
}



/* 140444890  FUN_140444890  size=144 */

/* [analysis] engine; 144 bytes, 34 instrs, 0 branches; callers: 7, callees: 2 */

void FUN_140444890(undefined8 param_1,undefined8 param_2,double param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)FUN_1405ea080(param_2);
  dVar2 = (double)FUN_1405ed8d0(param_1);
  *param_4 = dVar2 * param_3 * dVar1;
  dVar2 = (double)FUN_1405ed8d0(param_2);
  param_4[1] = dVar2 * param_3;
  dVar2 = (double)FUN_1405ea080(param_1);
  param_4[2] = dVar2 * param_3 * dVar1;
  return;
}



/* 140444930  FUN_140444930  size=96 */

/* [analysis] engine; 96 bytes, 24 instrs, 1 branches; callers: 1, callees: 1 */

double FUN_140444930(double *param_1)

{
  int iVar1;
  
  iVar1 = FUN_140143000(*param_1);
  if (iVar1 == 0) {
    return (param_1[1] / 60.0 + *param_1 + param_1[2] / 3600.0) * 0.017453292519943295;
  }
  return ((param_1[1] / 60.0 - *param_1) + param_1[2] / 3600.0) * -0.017453292519943295;
}



/* 1404449a0  FUN_1404449a0  size=96 */

/* [analysis] engine; 96 bytes, 24 instrs, 1 branches; callers: 1, callees: 1 */

double FUN_1404449a0(double *param_1)

{
  int iVar1;
  
  iVar1 = FUN_140143000(*param_1);
  if (iVar1 == 0) {
    return (param_1[1] / 60.0 + *param_1 + param_1[2] / 3600.0) * 0.2617993877991494;
  }
  return ((param_1[1] / 60.0 - *param_1) + param_1[2] / 3600.0) * -0.2617993877991494;
}



/* 140444a80  FUN_140444a80  size=144 */

/* [analysis] engine; 144 bytes, 34 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140444a80(undefined4 param_1,undefined4 param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1405ea8a0(param_2);
  fVar2 = (float)FUN_1405ee1b0(param_1);
  *param_4 = fVar2 * param_3 * fVar1;
  fVar2 = (float)FUN_1405ee1b0(param_2);
  param_4[1] = fVar2 * param_3;
  fVar2 = (float)FUN_1405ea8a0(param_1);
  param_4[2] = fVar2 * param_3 * fVar1;
  return;
}



/* 140444b20  FUN_140444b20  size=216 */

/* [analysis] engine; 216 bytes, 54 instrs, 6 branches; callers: 13, callees: 3 */

void FUN_140444b20(double param_1,double param_2,double param_3,double *param_4,undefined8 *param_5,
                  double *param_6)

{
  double dVar1;
  undefined8 uVar2;
  
  dVar1 = param_1 * param_1 + param_2 * param_2 + param_3 * param_3;
  if (dVar1 < 0.0) {
    dVar1 = (double)FUN_14014eb10();
  }
  else {
    dVar1 = SQRT(dVar1);
  }
  *param_6 = dVar1;
  if (dVar1 != 0.0) {
    uVar2 = FUN_1405e8c40(param_2 / dVar1);
    *param_5 = uVar2;
    dVar1 = (double)FUN_1405e9340(param_1,param_3);
    *param_4 = dVar1;
    if (6.283185307179586 <= dVar1) {
      dVar1 = dVar1 - 6.283185307179586;
      *param_4 = dVar1;
    }
    if (dVar1 < 0.0) {
      *param_4 = dVar1 + 6.283185307179586;
    }
  }
  return;
}



/* 140444c30  FUN_140444c30  size=375 */

/* [analysis] engine; 375 bytes, 97 instrs, 20 branches; callers: 4, callees: 0 */

float * FUN_140444c30(float *param_1,float *param_2)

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
  
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar5 = fVar1;
  if (fVar1 <= fVar2) {
    fVar5 = fVar2;
  }
  fVar3 = param_2[2];
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  fVar9 = fVar3;
  if (fVar3 <= fVar5) {
    fVar9 = fVar5;
  }
  fVar5 = fVar1;
  if (fVar2 <= fVar1) {
    fVar5 = fVar2;
  }
  fVar8 = fVar3;
  if (fVar5 <= fVar3) {
    fVar8 = fVar5;
  }
  fVar5 = fVar8 + fVar9;
  fVar4 = fVar5 * 0.5;
  fVar6 = 0.0;
  param_1[2] = fVar4;
  if (fVar4 <= 0.0) {
    return param_1;
  }
  fVar7 = fVar9 - fVar8;
  if (fVar7 == 0.0) goto LAB_140444d8c;
  if (0.5 < fVar4) {
    fVar5 = (2.0 - fVar9) - fVar8;
  }
  param_1[1] = fVar7 / fVar5;
  fVar6 = (fVar9 - fVar1) / fVar7;
  fVar5 = (fVar9 - fVar2) / fVar7;
  fVar7 = (fVar9 - fVar3) / fVar7;
  if (fVar2 == fVar9) {
    if (fVar8 != fVar1) {
      fVar1 = 1.0;
      fVar5 = fVar6;
      goto LAB_140444d7c;
    }
    fVar6 = fVar7 + 5.0;
  }
  else if (fVar1 == fVar9) {
    if (fVar8 == fVar3) {
      fVar6 = fVar5 + 1.0;
    }
    else {
      fVar1 = 3.0;
      fVar5 = fVar7;
LAB_140444d7c:
      fVar6 = fVar1 - fVar5;
    }
  }
  else {
    if (fVar8 != fVar2) {
      fVar1 = 5.0;
      goto LAB_140444d7c;
    }
    fVar6 = fVar6 + 3.0;
  }
  fVar6 = fVar6 * 0.16666667;
LAB_140444d8c:
  *param_1 = fVar6;
  return param_1;
}



/* 140444dc0  FUN_140444dc0  size=864 */

/* [analysis] engine; 864 bytes, 167 instrs, 9 branches; callers: 20, callees: 2 */

double FUN_140444dc0(double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (param_1 <= 0.0) {
    return -1e+38;
  }
  if (1.0 <= param_1) {
    return 1e+38;
  }
  dVar5 = param_1;
  if (0.8646647167633873 < param_1) {
    dVar5 = 1.0 - param_1;
  }
  if (0.1353352832366127 < dVar5) {
    dVar5 = dVar5 - 0.5;
    dVar4 = dVar5 * dVar5;
    return ((((((98.00107541859997 - dVar4 * 59.96335010141079) * dVar4 - 56.67628574690703) * dVar4
              + 13.931260938727968) * dVar4 - 1.2391658386738125) * dVar4 * dVar5) /
            ((((((((dVar4 + 1.9544885833814176) * dVar4 + 4.676279128988815) * dVar4 +
                 86.36024213908905) * dVar4 - 225.46268785411937) * dVar4 + 200.26021238006066) *
               dVar4 - 82.03722561683334) * dVar4 + 15.90562251262117) * dVar4 - 1.1833162112133) +
           dVar5) * 2.5066282746310007;
  }
  dVar5 = (double)FUN_14014e5e0(dVar5);
  dVar5 = dVar5 * -2.0;
  if (dVar5 < 0.0) {
    dVar5 = (double)FUN_14014eb10(dVar5);
  }
  else {
    dVar5 = SQRT(dVar5);
  }
  dVar1 = (double)FUN_14014e5e0(dVar5);
  dVar4 = 1.0 / dVar5;
  if (8.0 <= dVar5) {
    dVar2 = (((((((dVar4 + 6.02427039364742) * dVar4 + 3.6798356385616087) * dVar4 +
                1.3770209948908132) * dVar4 + 0.21623699359449666) * dVar4 + 0.01342040060885432) *
              dVar4 + 0.00032801446468212774) * dVar4 + 2.8924786474538064e-06) * dVar4 +
            6.790194080099813e-09;
    dVar3 = (((((((dVar4 * 3.2377489177694603 + 6.915228890689842) * dVar4 + 3.9388102529247444) *
                 dVar4 + 1.3330346081580755) * dVar4 + 0.2014853895491791) * dVar4 +
              0.012371663481782003) * dVar4 + 0.00030158155350823543) * dVar4 +
            2.658069746867375e-06) * dVar4 + 6.239745391849833e-09;
  }
  else {
    dVar2 = (((((((dVar4 + 15.779988325646675) * dVar4 + 45.39076351288792) * dVar4 +
                41.3172038254672) * dVar4 + 15.04253856929075) * dVar4 + 2.504649462083094) * dVar4
             - 0.1421829228547878) * dVar4 - 0.038080640769157834) * dVar4 - 0.0009332594808954575;
    dVar3 = (((((((dVar4 * 4.0554489230596245 + 31.525109459989388) * dVar4 + 57.16281922464213) *
                 dVar4 + 44.08050738932008) * dVar4 + 14.684956192885803) * dVar4 +
              2.1866330685079025) * dVar4 - 0.1402560791713545) * dVar4 - 0.03504246268278482) *
            dVar4 - 0.0008574567851546854;
  }
  dVar5 = (dVar5 - dVar1 / dVar5) - (dVar3 * dVar4) / dVar2;
  if (param_1 <= 0.8646647167633873) {
    dVar5 = -dVar5;
  }
  return dVar5;
}



/* 140445130  FUN_140445130  size=96 */

/* WARNING: Removing unreachable block (ram,0x000140445177) */
/* [analysis] engine; 96 bytes, 23 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140445130(double param_1)

{
  FUN_140444dc0((param_1 + 1.0) * 0.5);
  sqrtpd(ZEXT816(0),ZEXT816(0x4000000000000000));
  return;
}



/* 1404451b0  FUN_1404451b0  size=960 */

/* [analysis] engine; 960 bytes, 219 instrs, 15 branches; callers: 3, callees: 3 */

void FUN_1404451b0(longlong param_1,float *param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_a8;
  float local_a4;
  float local_a0;
  
  fVar7 = param_3[1] - param_2[1];
  fVar5 = param_3[2] - param_2[2];
  *(float *)(param_1 + 0x3c) = *param_3 - *param_2;
  *(float *)(param_1 + 0x40) = fVar7;
  *(float *)(param_1 + 0x44) = fVar5;
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar5 = fVar7 * fVar7 + fVar1 * fVar1 + fVar5 * fVar5;
  if (fVar5 < 0.0) {
    fVar5 = (float)FUN_1405eeca0(fVar5);
  }
  else {
    fVar5 = SQRT(fVar5);
  }
  *(float *)(param_1 + 0x80) = fVar5;
  if (0.001 <= fVar5) {
    fVar5 = *(float *)(param_1 + 0x44);
    fVar7 = *(float *)(param_1 + 0x40);
    fVar6 = fVar7 * fVar7 + fVar1 * fVar1 + fVar5 * fVar5;
    if (0.0 < fVar6) {
      if (fVar6 < 0.0) {
        fVar6 = (float)FUN_1405eeca0(fVar6);
      }
      else {
        fVar6 = SQRT(fVar6);
      }
      fVar6 = 1.0 / fVar6;
      *(float *)(param_1 + 0x3c) = fVar6 * fVar1;
      *(float *)(param_1 + 0x40) = fVar6 * fVar7;
      *(float *)(param_1 + 0x44) = fVar6 * fVar5;
    }
    *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)param_2;
    *(float *)(param_1 + 0x2c) = param_2[2];
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)param_3;
    fVar1 = param_3[2];
    *(undefined4 *)(param_1 + 0x7c) = param_4;
    *(float *)(param_1 + 0x38) = fVar1;
    *(undefined4 *)(param_1 + 0x60) = 0x501502f9;
    iVar3 = FUN_1401a7100(*(undefined8 *)(param_1 + 0x10),0,param_2);
    cVar2 = FUN_140445580(param_1,iVar3);
    if ((cVar2 != '\0') ||
       ((iVar4 = FUN_1401a7100(*(undefined8 *)(param_1 + 0x10),0,param_3), iVar4 != iVar3 &&
        (cVar2 = FUN_140445580(param_1,iVar4), cVar2 != '\0')))) {
      fVar7 = *(float *)(param_1 + 0x60) - 0.001;
      fVar1 = *(float *)(param_1 + 0x78);
      fVar9 = fVar7 * *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x24);
      fVar10 = fVar7 * *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x28);
      fVar5 = *(float *)(param_1 + 0x74);
      fVar8 = fVar7 * *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x2c);
      fVar6 = *(float *)(param_1 + 0x70) - fVar9;
      fVar11 = fVar5 - fVar10;
      fVar12 = fVar1 - fVar8;
      fVar7 = fVar11 * fVar11 + fVar6 * fVar6 + fVar12 * fVar12;
      local_a8 = fVar9;
      local_a4 = fVar10;
      local_a0 = fVar8;
      if (0.0 < fVar7) {
        if (fVar7 < 0.0) {
          fVar7 = (float)FUN_1405eeca0(fVar7);
        }
        else {
          fVar7 = SQRT(fVar7);
        }
        fVar7 = 1.0 / fVar7;
        fVar6 = fVar7 * fVar6;
        fVar11 = fVar7 * fVar11;
        fVar12 = fVar7 * fVar12;
      }
      fVar7 = (*(float *)(param_1 + 0x34) - fVar5) * fVar11 +
              (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x70)) * fVar6 +
              (*(float *)(param_1 + 0x38) - fVar1) * fVar12;
      *param_3 = ((fVar9 - fVar7 * fVar6) - *(float *)(param_1 + 0x70)) + *param_3;
      param_3[1] = ((fVar10 - fVar7 * fVar11) - fVar5) + param_3[1];
      param_3[2] = ((fVar8 - fVar7 * fVar12) - fVar1) + param_3[2];
      iVar3 = *(int *)(param_1 + 0x20) + 1;
      *(int *)(param_1 + 0x20) = iVar3;
      if (DAT_141a030e0 == (int *)0x0) {
        iVar4 = DAT_141a030e8;
      }
      else {
        iVar4 = *DAT_141a030e0;
      }
      if (iVar3 < iVar4) {
        FUN_1404451b0(param_1,&local_a8,param_3,*(undefined4 *)(param_1 + 0x7c));
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    }
  }
  return;
}



/* 140445580  FUN_140445580  size=2246 */

/* [analysis] engine; 2246 bytes, 462 instrs, 34 branches; callers: 2, callees: 3 */

undefined1 FUN_140445580(longlong param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int *piVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined1 uVar16;
  int iVar17;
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
  float fVar29;
  float fVar30;
  undefined1 local_res10;
  int local_168;
  uint local_164;
  undefined8 local_160;
  float local_158;
  undefined8 local_150;
  undefined4 local_148;
  float local_140;
  float local_13c;
  longlong local_138;
  longlong local_130;
  longlong local_128;
  undefined8 local_120;
  undefined8 local_110;
  longlong local_100;
  longlong local_f8;
  
  if (param_2 == 0x7fffffff) {
    FUN_140445e50();
    return 1;
  }
  local_128 = *(longlong *)(param_1 + 0x10);
  lVar9 = (longlong)param_2;
  local_f8 = lVar9 * 5;
  local_164 = *(uint *)(*(longlong *)(local_128 + 0x30) + 0x18 + lVar9 * 0x28);
  uVar15 = (ulonglong)(int)local_164;
  if (local_164 == 0xffffffff) {
    return 0;
  }
  uVar16 = 0;
  local_res10 = 0;
  if ((int)local_164 < *(int *)(*(longlong *)(local_128 + 0x30) + 0x1c + lVar9 * 0x28)) {
    local_130 = uVar15 * 4;
    do {
      uVar14 = (uint)uVar15;
      fVar30 = *(float *)(param_1 + 0x7c);
      lVar9 = (longlong)*(int *)(local_130 + *(longlong *)(local_128 + 0x40)) * 0x138 +
              *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x48);
      *(longlong *)(param_1 + 0x90) = lVar9;
      fVar1 = *(float *)(param_1 + 0x24);
      fVar2 = *(float *)(param_1 + 0x28);
      fVar3 = *(float *)(param_1 + 0x2c);
      fVar4 = *(float *)(param_1 + 0x3c);
      fVar5 = *(float *)(param_1 + 0x40);
      fVar6 = *(float *)(param_1 + 0x44);
      fVar18 = *(float *)(lVar9 + 0x34);
      fVar20 = (fVar2 - *(float *)(lVar9 + 0x2c)) * fVar5 +
               (fVar1 - *(float *)(lVar9 + 0x28)) * fVar4 +
               (fVar3 - *(float *)(lVar9 + 0x30)) * fVar6;
      if (-fVar18 - fVar30 <= fVar20) {
        local_13c = *(float *)(param_1 + 0x80);
        if ((fVar20 <= local_13c + fVar18 + fVar30) &&
           (fVar24 = *(float *)(lVar9 + 0x28) - (fVar1 - fVar4 * fVar20),
           fVar23 = *(float *)(lVar9 + 0x2c) - (fVar2 - fVar5 * fVar20),
           fVar20 = *(float *)(lVar9 + 0x30) - (fVar3 - fVar6 * fVar20),
           fVar23 * fVar23 + fVar24 * fVar24 + fVar20 * fVar20 <=
           (fVar30 + fVar18) * (fVar30 + fVar18))) {
          local_168 = 0;
          if (0 < *(int *)(lVar9 + 0x10)) {
            local_138 = 0;
            local_140 = fVar30;
            do {
              lVar13 = local_138;
              piVar12 = (int *)(*(longlong *)(lVar9 + 0x18) + local_138);
              *(int **)(param_1 + 0x98) = piVar12;
              fVar18 = (float)piVar12[4];
              fVar20 = (float)piVar12[5];
              fVar23 = (float)piVar12[6];
              fVar24 = fVar20 * fVar5 + fVar18 * fVar4 + fVar23 * fVar6;
              if (fVar24 < 0.0) {
                fVar21 = (fVar20 * fVar2 + fVar18 * fVar1 + fVar23 * fVar3) - (float)piVar12[0xc];
                fVar19 = ABS(fVar21);
                if (fVar30 < fVar19) {
                  fVar28 = fVar1 - fVar30 * fVar18;
                  fVar29 = fVar2 - fVar30 * fVar20;
                  fVar30 = fVar3 - fVar30 * fVar23;
                  fVar24 = ((fVar20 * fVar29 + fVar18 * fVar28 + fVar23 * fVar30) -
                           (float)piVar12[0xc]) / fVar24;
                  fVar28 = fVar28 - fVar4 * fVar24;
                  fVar29 = fVar29 - fVar5 * fVar24;
                  fVar19 = fVar6 * fVar24;
                  fVar30 = fVar30 - fVar19;
                }
                else {
                  fVar28 = fVar1 - fVar18 * fVar21;
                  fVar29 = fVar2 - fVar20 * fVar21;
                  fVar30 = fVar3 - fVar23 * fVar21;
                }
                local_160 = CONCAT44(fVar29,fVar28);
                local_158 = fVar30;
                cVar8 = FUN_140446850(fVar19,lVar9,piVar12,&local_160);
                if (cVar8 == '\0') {
                  iVar7 = *piVar12;
                  lVar13 = 0;
                  fVar20 = 1e+38;
                  local_148 = 0;
                  fVar18 = 0.0;
                  local_150 = 0;
                  if (0 < (longlong)iVar7) {
                    local_100 = *(longlong *)(piVar12 + 2);
                    iVar17 = 1;
                    lVar9 = *(longlong *)(lVar9 + 8);
                    do {
                      lVar11 = (longlong)*(int *)(local_100 + (longlong)(iVar17 % iVar7) * 4);
                      lVar10 = (longlong)*(int *)(local_100 + lVar13 * 4);
                      fVar23 = *(float *)(lVar9 + lVar10 * 0xc);
                      fVar24 = *(float *)(lVar9 + 4 + lVar10 * 0xc);
                      fVar25 = *(float *)(lVar9 + lVar11 * 0xc) - fVar23;
                      fVar19 = *(float *)(lVar9 + 8 + lVar10 * 0xc);
                      fVar26 = *(float *)(lVar9 + 4 + lVar11 * 0xc) - fVar24;
                      fVar27 = *(float *)(lVar9 + 8 + lVar11 * 0xc) - fVar19;
                      fVar21 = fVar26 * fVar26 + fVar25 * fVar25 + fVar27 * fVar27;
                      if (fVar21 < 0.0) {
                        fVar21 = (float)FUN_1405eeca0(fVar21);
                      }
                      else {
                        fVar21 = SQRT(fVar21);
                      }
                      fVar22 = (fVar29 - fVar24) * (fVar26 / fVar21) +
                               (fVar28 - fVar23) * (fVar25 / fVar21) +
                               (fVar30 - fVar19) * (fVar27 / fVar21);
                      if (0.0 < fVar22) {
                        if (fVar22 < fVar21) {
                          fVar24 = (fVar26 / fVar21) * fVar22 + fVar24;
                          fVar23 = (fVar25 / fVar21) * fVar22 + fVar23;
                          fVar19 = (fVar27 / fVar21) * fVar22 + fVar19;
                        }
                        else {
                          local_120 = *(undefined8 *)(lVar9 + lVar11 * 0xc);
                          fVar23 = (float)local_120;
                          fVar24 = (float)((ulonglong)local_120 >> 0x20);
                          fVar19 = *(float *)(lVar9 + 8 + lVar11 * 0xc);
                        }
                      }
                      else {
                        local_120 = *(undefined8 *)(lVar9 + lVar10 * 0xc);
                        fVar23 = (float)local_120;
                        fVar24 = (float)((ulonglong)local_120 >> 0x20);
                        fVar19 = *(float *)(lVar9 + 8 + lVar10 * 0xc);
                      }
                      fVar21 = (fVar24 - fVar29) * (fVar24 - fVar29) +
                               (fVar23 - fVar28) * (fVar23 - fVar28) +
                               (fVar19 - fVar30) * (fVar19 - fVar30);
                      if (fVar21 < 0.0) {
                        fVar21 = (float)FUN_1405eeca0(fVar21);
                      }
                      else {
                        fVar21 = SQRT(fVar21);
                      }
                      if (fVar21 < fVar20) {
                        local_150 = CONCAT44(fVar24,fVar23);
                        fVar20 = fVar21;
                        fVar18 = fVar19;
                      }
                      iVar17 = iVar17 + 1;
                      lVar13 = lVar13 + 1;
                    } while (lVar13 < iVar7);
                  }
                  fVar28 = (float)local_150;
                  fVar29 = (float)((ulonglong)local_150 >> 0x20);
                  local_110 = local_150;
                  lVar13 = local_138;
                }
                else {
                  local_160 = CONCAT44(fVar29,fVar28);
                  local_110 = CONCAT44(fVar29,fVar28);
                  fVar18 = fVar30;
                }
                fVar20 = (float)local_110;
                fVar23 = local_110._4_4_;
                fVar19 = fVar1 - (float)local_110;
                fVar21 = fVar2 - local_110._4_4_;
                fVar27 = fVar3 - fVar18;
                fVar24 = fVar21 * fVar21 + fVar19 * fVar19 + fVar27 * fVar27;
                if (fVar24 < 0.0) {
                  fVar24 = (float)FUN_1405eeca0(fVar24);
                }
                else {
                  fVar24 = SQRT(fVar24);
                }
                fVar30 = local_140;
                fVar19 = -(fVar5 * fVar21 + fVar4 * fVar19 + fVar6 * fVar27);
                fVar24 = (local_140 * local_140 - fVar24 * fVar24) + fVar19 * fVar19;
                uVar16 = local_res10;
                if (0.0 <= fVar24) {
                  if (fVar24 < 0.0) {
                    fVar24 = (float)FUN_1405eeca0(fVar24);
                  }
                  else {
                    fVar24 = SQRT(fVar24);
                  }
                  fVar19 = fVar19 - fVar24;
                  if (((0.0 <= fVar19) && (fVar19 <= local_13c)) &&
                     (fVar19 < *(float *)(param_1 + 0x60))) {
                    *(float *)(param_1 + 0x60) = fVar19;
                    local_res10 = 1;
                    *(float *)(param_1 + 100) = fVar20 - fVar4 * fVar19;
                    *(float *)(param_1 + 0x68) = fVar23 - fVar5 * fVar19;
                    *(float *)(param_1 + 0x6c) = fVar18 - fVar6 * fVar19;
                    *(ulonglong *)(param_1 + 0x70) = CONCAT44(fVar29,fVar28);
                    *(float *)(param_1 + 0x78) = fVar18;
                    uVar16 = local_res10;
                  }
                }
              }
              lVar9 = *(longlong *)(param_1 + 0x90);
              local_168 = local_168 + 1;
              local_138 = lVar13 + 0x70;
            } while (local_168 < *(int *)(lVar9 + 0x10));
            uVar14 = local_164;
          }
        }
      }
      local_164 = uVar14 + 1;
      uVar15 = (ulonglong)local_164;
      local_130 = local_130 + 4;
    } while ((int)local_164 < *(int *)(*(longlong *)(local_128 + 0x30) + 0x1c + local_f8 * 8));
  }
  return uVar16;
}



/* 140445e50  FUN_140445e50  size=547 */

/* [analysis] engine; 547 bytes, 132 instrs, 14 branches; callers: 1, callees: 1 */

void FUN_140445e50(longlong param_1)

{
  float *pfVar1;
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
  
  fVar9 = 0.0;
  fVar10 = 0.0;
  fVar11 = 0.0;
  pfVar1 = *(float **)(param_1 + 0x10);
  fVar3 = *pfVar1 - pfVar1[3];
  fVar4 = pfVar1[1] - pfVar1[4];
  fVar6 = *pfVar1 + pfVar1[3];
  fVar8 = pfVar1[1] + pfVar1[4];
  fVar2 = pfVar1[2] - pfVar1[5];
  fVar5 = pfVar1[2] + pfVar1[5];
  fVar7 = *(float *)(param_1 + 0x24);
  if (*(float *)(param_1 + 0x24) < fVar3) {
    *(float *)(param_1 + 0x24) = fVar3;
    fVar7 = fVar3;
  }
  if (fVar6 < fVar7) {
    *(float *)(param_1 + 0x24) = fVar6;
  }
  fVar7 = *(float *)(param_1 + 0x28);
  if (*(float *)(param_1 + 0x28) < fVar4) {
    *(float *)(param_1 + 0x28) = fVar4;
    fVar7 = fVar4;
  }
  if (fVar8 < fVar7) {
    *(float *)(param_1 + 0x28) = fVar8;
  }
  fVar7 = *(float *)(param_1 + 0x2c);
  if (*(float *)(param_1 + 0x2c) < fVar2) {
    *(float *)(param_1 + 0x2c) = fVar2;
    fVar7 = fVar2;
  }
  if (fVar5 < fVar7) {
    *(float *)(param_1 + 0x2c) = fVar5;
  }
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x38);
  fVar7 = *(float *)(param_1 + 0x70);
  if (*(float *)(param_1 + 0x70) < fVar3) {
    fVar10 = -1.0;
    *(float *)(param_1 + 0x70) = fVar3;
    fVar7 = fVar3;
  }
  if (fVar6 < fVar7) {
    *(float *)(param_1 + 0x70) = fVar6;
    fVar10 = 1.0;
    fVar7 = fVar6;
  }
  fVar3 = *(float *)(param_1 + 0x74);
  if (*(float *)(param_1 + 0x74) < fVar4) {
    fVar11 = -1.0;
    *(float *)(param_1 + 0x74) = fVar4;
    fVar3 = fVar4;
  }
  if (fVar8 < fVar3) {
    *(float *)(param_1 + 0x74) = fVar8;
    fVar11 = 1.0;
  }
  fVar3 = *(float *)(param_1 + 0x78);
  if (*(float *)(param_1 + 0x78) < fVar2) {
    fVar9 = -1.0;
    *(float *)(param_1 + 0x78) = fVar2;
    fVar3 = fVar2;
  }
  if (fVar5 < fVar3) {
    *(float *)(param_1 + 0x78) = fVar5;
    fVar9 = 1.0;
    fVar3 = fVar5;
  }
  fVar4 = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x28);
  fVar2 = fVar7 - *(float *)(param_1 + 0x24);
  fVar3 = fVar3 - *(float *)(param_1 + 0x2c);
  fVar2 = fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3;
  if (fVar2 < 0.0) {
    fVar2 = (float)FUN_1405eeca0(fVar2);
  }
  else {
    fVar2 = SQRT(fVar2);
  }
  fVar3 = *(float *)(param_1 + 0x7c);
  *(float *)(param_1 + 0x60) = fVar2;
  *(float *)(param_1 + 0x70) = fVar3 * fVar10 + fVar7;
  *(float *)(param_1 + 0x74) = fVar3 * fVar11 + *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x78) = fVar3 * fVar9 + *(float *)(param_1 + 0x78);
  return;
}



/* 140446080  FUN_140446080  size=1604 */

/* [analysis] engine; 1604 bytes, 356 instrs, 33 branches; callers: 1, callees: 4 */

char FUN_140446080(longlong *param_1,float *param_2,float *param_3,float *param_4,
                  undefined8 *param_5)

{
  longlong *plVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  float extraout_XMM0_Da;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  char local_res10;
  float local_e8;
  float local_e4;
  float local_e0;
  
  fVar18 = *param_2 - *param_3;
  fVar19 = param_2[1] - param_3[1];
  fVar20 = param_2[2] - param_3[2];
  fVar16 = fVar18 * fVar18 + fVar19 * fVar19 + fVar20 * fVar20;
  if (fVar16 < 0.0) {
    FUN_1405eeca0(fVar16);
    fVar21 = extraout_XMM0_Da;
  }
  else {
    fVar21 = SQRT(fVar16);
  }
  if (fVar21 == 0.0) {
    return '\0';
  }
  if (0.0 < fVar16) {
    fVar16 = 1.0 / fVar21;
    fVar18 = fVar18 * fVar16;
    fVar19 = fVar19 * fVar16;
    fVar20 = fVar20 * fVar16;
  }
  lVar8 = param_1[2];
  iVar4 = FUN_1401a7100(lVar8,0,param_2);
  lVar7 = (longlong)iVar4;
  iVar5 = FUN_1401a7100(lVar8,0,param_3);
  lVar12 = (longlong)iVar5;
  plVar1 = param_1 + 1;
  *(int *)plVar1 = 0;
  if (iVar4 == 0x7fffffff) {
    FUN_1404466d0(param_1,param_2,param_4,param_5);
    return '\x01';
  }
  iVar2 = *(int *)(*(longlong *)(lVar8 + 0x30) + 0x18 + lVar7 * 0x28);
  uVar10 = (ulonglong)iVar2;
  if (iVar2 < *(int *)(*(longlong *)(lVar8 + 0x30) + 0x1c + lVar7 * 0x28)) {
    lVar11 = uVar10 * 4;
    do {
      lVar8 = (longlong)*(int *)(*(longlong *)(lVar8 + 0x40) + lVar11) * 0x138 +
              *(longlong *)(param_1[3] + 0x48);
      fVar13 = (*param_2 - *(float *)(lVar8 + 0x28)) * fVar18 +
               (param_2[1] - *(float *)(lVar8 + 0x2c)) * fVar19 +
               (param_2[2] - *(float *)(lVar8 + 0x30)) * fVar20;
      fVar16 = *(float *)(lVar8 + 0x34);
      if (((-fVar16 <= fVar13) && (fVar13 <= fVar16 + fVar21)) &&
         (fVar15 = *(float *)(lVar8 + 0x2c) - (param_2[1] - fVar19 * fVar13),
         fVar14 = *(float *)(lVar8 + 0x28) - (*param_2 - fVar18 * fVar13),
         fVar13 = *(float *)(lVar8 + 0x30) - (param_2[2] - fVar20 * fVar13),
         fVar14 * fVar14 + fVar15 * fVar15 + fVar13 * fVar13 <= fVar16 * fVar16)) {
        *(longlong *)(*param_1 + (longlong)(int)*plVar1 * 8) = lVar8;
        *(int *)plVar1 = (int)*plVar1 + 1;
      }
      lVar8 = param_1[2];
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
      lVar11 = lVar11 + 4;
    } while ((int)uVar9 < *(int *)(*(longlong *)(lVar8 + 0x30) + 0x1c + lVar7 * 0x28));
  }
  if (((iVar5 != iVar4) && (iVar5 != 0x7fffffff)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar8 + 0x30) + 0x18 + lVar12 * 0x28),
     uVar10 = (ulonglong)iVar4, iVar4 < *(int *)(*(longlong *)(lVar8 + 0x30) + 0x1c + lVar12 * 0x28)
     )) {
    lVar7 = uVar10 * 4;
    do {
      lVar8 = (longlong)*(int *)(*(longlong *)(lVar8 + 0x40) + lVar7) * 0x138 +
              *(longlong *)(param_1[3] + 0x48);
      fVar13 = (*param_2 - *(float *)(lVar8 + 0x28)) * fVar18 +
               (param_2[1] - *(float *)(lVar8 + 0x2c)) * fVar19 +
               (param_2[2] - *(float *)(lVar8 + 0x30)) * fVar20;
      fVar16 = *(float *)(lVar8 + 0x34);
      if (((-fVar16 <= fVar13) && (fVar13 <= fVar16 + fVar21)) &&
         (fVar15 = *(float *)(lVar8 + 0x28) - (*param_2 - fVar18 * fVar13),
         fVar14 = *(float *)(lVar8 + 0x2c) - (param_2[1] - fVar19 * fVar13),
         fVar13 = *(float *)(lVar8 + 0x30) - (param_2[2] - fVar20 * fVar13),
         fVar14 * fVar14 + fVar15 * fVar15 + fVar13 * fVar13 <= fVar16 * fVar16)) {
        *(longlong *)(*param_1 + (longlong)(int)param_1[1] * 8) = lVar8;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      lVar8 = param_1[2];
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
      lVar7 = lVar7 + 4;
    } while ((int)uVar9 < *(int *)(*(longlong *)(lVar8 + 0x30) + 0x1c + lVar12 * 0x28));
  }
  cVar3 = '\0';
  iVar4 = 0;
  local_res10 = '\0';
  if (0 < (int)param_1[1]) {
    lVar8 = 0;
    fVar16 = fVar21 * 10.0;
    do {
      iVar6 = 0;
      lVar7 = *(longlong *)(*param_1 + lVar8);
      iVar2 = *(int *)(lVar7 + 0x10);
      if (0 < iVar2) {
        lVar12 = *(longlong *)(lVar7 + 0x18);
        do {
          fVar13 = *(float *)(lVar12 + 0x14) * fVar19 + *(float *)(lVar12 + 0x10) * fVar18 +
                   *(float *)(lVar12 + 0x18) * fVar20;
          if (0.0 < fVar13) {
            fVar13 = ((*param_2 * *(float *)(lVar12 + 0x10) + *(float *)(lVar12 + 0x14) * param_2[1]
                      + *(float *)(lVar12 + 0x18) * param_2[2]) - *(float *)(lVar12 + 0x30)) /
                     fVar13;
            if ((0.0 <= fVar13) && (fVar13 <= fVar21)) {
              fVar14 = *param_2 - fVar18 * fVar13;
              fVar15 = param_2[1] - fVar19 * fVar13;
              fVar17 = param_2[2] - fVar20 * fVar13;
              local_e8 = fVar14;
              local_e4 = fVar15;
              local_e0 = fVar17;
              cVar3 = FUN_140446850(fVar20 * fVar13,lVar7,lVar12,&local_e8);
              if ((cVar3 != '\0') && (fVar13 <= fVar16)) {
                cVar3 = '\x01';
                local_res10 = '\x01';
                *param_4 = fVar14;
                param_4[1] = fVar15;
                param_4[2] = fVar17;
                *param_5 = *(undefined8 *)(lVar12 + 0x10);
                *(undefined4 *)(param_5 + 1) = *(undefined4 *)(lVar12 + 0x18);
                goto LAB_14044659e;
              }
            }
          }
          iVar6 = iVar6 + 1;
          lVar12 = lVar12 + 0x70;
        } while (iVar6 < iVar2);
        cVar3 = local_res10;
      }
      fVar13 = fVar16;
LAB_14044659e:
      iVar4 = iVar4 + 1;
      lVar8 = lVar8 + 8;
      fVar16 = fVar13;
    } while (iVar4 < (int)param_1[1]);
    if (cVar3 != '\0') {
      return cVar3;
    }
  }
  if (iVar5 == 0x7fffffff) {
    FUN_1404466d0(param_1,param_3,param_4,param_5);
    return '\x01';
  }
  return '\0';
}



/* 1404466d0  FUN_1404466d0  size=374 */

/* [analysis] engine; 374 bytes, 88 instrs, 10 branches; callers: 2, callees: 1 */

void FUN_1404466d0(longlong param_1,undefined8 *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pfVar1 = *(float **)(param_1 + 0x10);
  fVar6 = pfVar1[1] - pfVar1[4];
  fVar4 = pfVar1[1] + pfVar1[4];
  fVar5 = pfVar1[2] - pfVar1[5];
  fVar2 = pfVar1[2] + pfVar1[5];
  fVar7 = *pfVar1 - pfVar1[3];
  fVar3 = *pfVar1 + pfVar1[3];
  *(undefined8 *)param_3 = *param_2;
  param_3[2] = *(float *)(param_2 + 1);
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  *param_4 = 0.0;
  if (*param_3 <= fVar7 && fVar7 != *param_3) {
    *param_3 = fVar7;
    *param_4 = -1.0;
  }
  if (fVar3 < *param_3) {
    *param_3 = fVar3;
    *param_4 = 1.0;
  }
  if (param_3[1] <= fVar6 && fVar6 != param_3[1]) {
    param_3[1] = fVar6;
    param_4[1] = -1.0;
  }
  if (fVar4 < param_3[1]) {
    param_3[1] = fVar4;
    param_4[1] = 1.0;
  }
  if (param_3[2] <= fVar5 && fVar5 != param_3[2]) {
    param_3[2] = fVar5;
    param_4[2] = -1.0;
  }
  if (fVar2 < param_3[2]) {
    param_3[2] = fVar2;
    param_4[2] = 1.0;
  }
  fVar2 = *param_4;
  fVar3 = param_4[1];
  fVar4 = param_4[2];
  fVar5 = fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4;
  if (fVar5 < 0.0) {
    fVar5 = (float)FUN_1405eeca0(fVar5);
  }
  else {
    fVar5 = SQRT(fVar5);
  }
  if (fVar5 != 0.0) {
    *param_4 = fVar2 / fVar5;
    param_4[1] = fVar3 / fVar5;
    param_4[2] = fVar4 / fVar5;
  }
  return;
}



/* 140446850  FUN_140446850  size=672 */

/* [analysis] engine; 672 bytes, 155 instrs, 11 branches; callers: 2, callees: 2 */

undefined8 FUN_140446850(undefined8 param_1,longlong param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  float extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar4 = *param_3;
  if (0 < iVar4) {
    lVar5 = *(longlong *)(param_2 + 8);
    fVar1 = *param_4;
    fVar16 = 0.0;
    fVar2 = param_4[1];
    fVar3 = param_4[2];
    piVar6 = *(int **)(param_3 + 2);
    lVar8 = (longlong)*piVar6;
    fVar10 = *(float *)(lVar5 + lVar8 * 0xc) - fVar1;
    fVar11 = *(float *)(lVar5 + 4 + lVar8 * 0xc) - fVar2;
    fVar13 = *(float *)(lVar5 + 8 + lVar8 * 0xc) - fVar3;
    fVar9 = fVar11 * fVar11 + fVar10 * fVar10 + fVar13 * fVar13;
    if (0.0 < fVar9) {
      if (fVar9 < 0.0) {
        fVar9 = (float)FUN_1405eeca0(fVar9);
      }
      else {
        fVar9 = SQRT(fVar9);
      }
      fVar9 = 1.0 / fVar9;
      fVar10 = fVar9 * fVar10;
      fVar11 = fVar9 * fVar11;
      fVar13 = fVar9 * fVar13;
    }
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      lVar8 = (longlong)piVar6[iVar7 % iVar4];
      fVar14 = *(float *)(lVar5 + lVar8 * 0xc) - fVar1;
      fVar15 = *(float *)(lVar5 + 4 + lVar8 * 0xc) - fVar2;
      fVar12 = *(float *)(lVar5 + 8 + lVar8 * 0xc) - fVar3;
      fVar9 = fVar15 * fVar15 + fVar14 * fVar14 + fVar12 * fVar12;
      if (0.0 < fVar9) {
        if (fVar9 < 0.0) {
          fVar9 = (float)FUN_1405eeca0(fVar9);
        }
        else {
          fVar9 = SQRT(fVar9);
        }
        fVar9 = 1.0 / fVar9;
        fVar12 = fVar9 * fVar12;
        fVar14 = fVar9 * fVar14;
        fVar15 = fVar9 * fVar15;
      }
      FUN_1405e8a00(fVar11 * fVar15 + fVar10 * fVar14 + fVar13 * fVar12);
      fVar16 = fVar16 + extraout_XMM0_Da;
      if (6.2517695 <= fVar16) {
        return 1;
      }
      fVar11 = fVar15;
      fVar13 = fVar12;
      fVar10 = fVar14;
    } while (iVar7 < iVar4);
  }
  return 0;
}



/* 140446b00  FUN_140446b00  size=734 */

/* [analysis] engine; 734 bytes, 165 instrs, 11 branches; callers: 0, callees: 1 */

undefined8 *
FUN_140446b00(undefined8 param_1,undefined8 *param_2,longlong param_3,int *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  iVar5 = *param_4;
  lVar10 = 0;
  fVar20 = 1e+38;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (0 < iVar5) {
    lVar6 = *(longlong *)(param_3 + 8);
    lVar7 = *(longlong *)(param_4 + 2);
    iVar11 = 1;
    fVar1 = *param_5;
    fVar2 = param_5[1];
    fVar3 = param_5[2];
    do {
      lVar9 = (longlong)*(int *)(lVar7 + (longlong)(iVar11 % iVar5) * 4);
      lVar8 = (longlong)*(int *)(lVar7 + lVar10 * 4);
      fVar17 = *(float *)(lVar6 + lVar8 * 0xc);
      fVar19 = *(float *)(lVar6 + 4 + lVar8 * 0xc);
      fVar16 = *(float *)(lVar6 + lVar9 * 0xc) - fVar17;
      fVar15 = *(float *)(lVar6 + 8 + lVar8 * 0xc);
      fVar18 = *(float *)(lVar6 + 4 + lVar9 * 0xc) - fVar19;
      fVar14 = *(float *)(lVar6 + 8 + lVar9 * 0xc) - fVar15;
      fVar12 = fVar18 * fVar18 + fVar16 * fVar16 + fVar14 * fVar14;
      if (fVar12 < 0.0) {
        fVar12 = (float)FUN_1405eeca0(fVar12);
      }
      else {
        fVar12 = SQRT(fVar12);
      }
      fVar13 = (fVar2 - fVar19) * (fVar18 / fVar12) + (fVar1 - fVar17) * (fVar16 / fVar12) +
               (fVar3 - fVar15) * (fVar14 / fVar12);
      if (0.0 < fVar13) {
        if (fVar13 < fVar12) {
          fVar19 = (fVar18 / fVar12) * fVar13 + fVar19;
          fVar17 = (fVar16 / fVar12) * fVar13 + fVar17;
          fVar15 = (fVar14 / fVar12) * fVar13 + fVar15;
        }
        else {
          uVar4 = *(undefined8 *)(lVar6 + lVar9 * 0xc);
          fVar17 = (float)uVar4;
          fVar19 = (float)((ulonglong)uVar4 >> 0x20);
          fVar15 = *(float *)(lVar6 + 8 + lVar9 * 0xc);
        }
      }
      else {
        uVar4 = *(undefined8 *)(lVar6 + lVar8 * 0xc);
        fVar17 = (float)uVar4;
        fVar19 = (float)((ulonglong)uVar4 >> 0x20);
        fVar15 = *(float *)(lVar6 + 8 + lVar8 * 0xc);
      }
      fVar12 = fVar19 - fVar2;
      fVar16 = fVar17 - fVar1;
      fVar14 = fVar15 - fVar3;
      fVar12 = fVar12 * fVar12 + fVar16 * fVar16 + fVar14 * fVar14;
      if (fVar12 < 0.0) {
        fVar12 = (float)FUN_1405eeca0(fVar12);
      }
      else {
        fVar12 = SQRT(fVar12);
      }
      if (fVar12 < fVar20) {
        *param_2 = CONCAT44(fVar19,fVar17);
        *(float *)(param_2 + 1) = fVar15;
        fVar20 = fVar12;
      }
      iVar11 = iVar11 + 1;
      lVar10 = lVar10 + 1;
    } while (lVar10 < iVar5);
  }
  return param_2;
}



/* 140446df0  FUN_140446df0  size=326 */

/* [analysis] engine; 326 bytes, 81 instrs, 6 branches; callers: 0, callees: 1 */

float * FUN_140446df0(undefined8 param_1,float *param_2,float *param_3,float *param_4,float *param_5
                     )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = *param_4 - *param_3;
  fVar6 = param_4[1] - param_3[1];
  fVar7 = param_4[2] - param_3[2];
  fVar3 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
  if (fVar3 < 0.0) {
    fVar3 = (float)FUN_1405eeca0(fVar3);
  }
  else {
    fVar3 = SQRT(fVar3);
  }
  fVar4 = (param_5[1] - param_3[1]) * (fVar6 / fVar3) + (*param_5 - *param_3) * (fVar5 / fVar3) +
          (param_5[2] - param_3[2]) * (fVar7 / fVar3);
  if (0.0 < fVar4) {
    if (fVar4 < fVar3) {
      fVar1 = param_3[1];
      fVar2 = param_3[2];
      *param_2 = (fVar5 / fVar3) * fVar4 + *param_3;
      param_2[1] = (fVar6 / fVar3) * fVar4 + fVar1;
      param_2[2] = (fVar7 / fVar3) * fVar4 + fVar2;
    }
    else {
      fVar3 = param_4[2];
      *(undefined8 *)param_2 = *(undefined8 *)param_4;
      param_2[2] = fVar3;
    }
  }
  else {
    fVar3 = param_3[2];
    *(undefined8 *)param_2 = *(undefined8 *)param_3;
    param_2[2] = fVar3;
  }
  return param_2;
}



/* 140446f40  FUN_140446f40  size=77 */

/* [analysis] engine; 77 bytes, 25 instrs, 2 branches; api: operator_new; callers: 0, callees: 0 */

undefined8 FUN_140446f40(undefined8 *param_1,longlong param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  void *pvVar3;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0;
  }
  param_1[2] = param_2;
  param_1[3] = param_3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)*(int *)(param_2 + 0x38);
  _Var2 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new(_Var2);
  *param_1 = pvVar3;
  return 1;
}



/* 140446fa0  FUN_140446fa0  size=44 */

/* [analysis] engine; 44 bytes, 15 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140446fa0(longlong *param_1)

{
  if (*param_1 != 0) {
    thunk_FUN_14014aa00();
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* 140446fe0  FUN_140446fe0  size=44 */

/* [analysis] engine; 44 bytes, 15 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140446fe0(longlong *param_1)

{
  if (*param_1 != 0) {
    thunk_FUN_14014aa00();
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* 140447060  FUN_140447060  size=202 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 202 bytes, 36 instrs, 6 branches; api: glDeleteTextures
   (OPENGL32.DLL), FUN_14014aa00; callers: 0, callees: 2 */

void FUN_140447060(void)

{
  if (DAT_1419b17f4 != 0) {
    glDeleteTextures(1,&DAT_1419b17f4);
    DAT_1419b17f4 = 0;
    DAT_1419b181f = 0;
  }
  FUN_1402e58f0(&DAT_1419b1878);
  _DAT_1419b1808 = 0;
  FUN_1402e4210(&DAT_1419b17f0);
  if (DAT_1407f4de0 != 0) {
    thunk_FUN_14014aa00();
    DAT_1407f4de0 = 0;
  }
  if (DAT_1407f4dc8 != 0) {
    (*DAT_140802030)(1,&DAT_1407f4dc8);
  }
  if (DAT_1407f4dc4 != 0) {
    (*DAT_140802030)(1,&DAT_1407f4dc4);
  }
  if (DAT_1407f4dc0 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014044711e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140801200)(1,&DAT_1407f4dc0);
  return;
}



/* 140447130  FUN_140447130  size=926 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 926 bytes, 190 instrs, 15 branches; api: FUN_14014aa00; text:
   "ParticleUniforms" "particle.glsl" "Texture"; callers: 1, callees: 10 */

void FUN_140447130(void)

{
  longlong lVar1;
  undefined1 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *local_108;
  undefined1 *puStack_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  longlong local_e8 [4];
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8 [160];
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    _DAT_1419b17fc = 0x200;
    _DAT_1419b1800 = 0x200;
    _DAT_1419b1804 = 1;
    _DAT_1419b17f0 = 4;
    FUN_1402e4030(&DAT_1419b17f0);
    DAT_1419b181f = 0;
    _DAT_1419b1808 = FUN_1402e6910(&DAT_1419b17f0,0,1);
    if (_DAT_1419b1808 != 0) {
      FUN_1402e5a30(&DAT_1419b1878,_DAT_1419b1808);
    }
    lVar1 = DAT_1419b1890;
    _DAT_1419b17f8 = _DAT_1419b17f8 | 0x100;
    uVar3 = 0;
    fVar9 = -0.9980469;
    lVar4 = 0x200;
    do {
      lVar5 = 0x200;
      do {
        fVar7 = fVar9 * fVar9 + 0.99609756;
        if (fVar7 < 0.0) {
          fVar7 = (float)FUN_1405eeca0(fVar7);
        }
        else {
          fVar7 = SQRT(fVar7);
        }
        fVar6 = (float)FUN_140154280(fVar7 * -5.55);
        fVar7 = ((1.0 - fVar7) - 0.0) / 0.3;
        if (0.0 <= fVar7) {
          fVar8 = 1.0;
          if (fVar7 <= 1.0) {
            fVar8 = fVar7;
          }
        }
        else {
          fVar8 = 0.0;
        }
        fVar6 = (3.0 - (fVar8 + fVar8)) * fVar8 * fVar8 * fVar6;
        if (fVar6 < 1.0) {
          if (0.0 <= fVar6) {
            uVar2 = (undefined1)(int)(fVar6 * 255.0);
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xff;
        }
        *(undefined1 *)((ulonglong)uVar3 + lVar1) = uVar2;
        *(undefined1 *)((ulonglong)(uVar3 + 1) + lVar1) = uVar2;
        *(undefined1 *)((ulonglong)(uVar3 + 2) + lVar1) = uVar2;
        *(undefined1 *)((ulonglong)(uVar3 + 3) + lVar1) = uVar2;
        uVar3 = uVar3 + 4;
        fVar9 = fVar9 + 0.00390625;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    FUN_1402e6ef0(&DAT_1419b17f0,0x22);
    FUN_1402e58f0(&DAT_1419b1878);
    _DAT_1419b1808 = 0;
    local_f8 = 0;
    uStack_f0 = 0x80;
    uStack_ec = uStack_b0._4_4_;
    local_e8[2] = 0xd;
    local_e8[3] = 0xf;
    local_e8[0] = 0x656c636974726170;
    local_e8[1] = 0x6c736c672e;
    local_c8 = 0x406bdc18;
    uStack_c4 = 1;
    uStack_c0 = 0x406bdc30;
    uStack_bc = 1;
    uStack_b0 = CONCAT44(uStack_b0._4_4_,0x80);
    local_b8 = 0;
    local_108 = &local_c8;
    puStack_100 = local_a8;
    FUN_1402ccf50(&DAT_1407f4ca0,local_e8,&local_108,"Texture",0);
    if (0xf < (ulonglong)local_e8[3]) {
      if (0xfff < local_e8[3] + 1U) {
        if (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    FUN_140331710();
  }
  return;
}



/* 1404474e0  FUN_1404474e0  size=1393 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1393 bytes, 273 instrs, 24 branches; api: glBlendFunc (OPENGL32.DLL),
   glEnable (OPENGL32.DLL), glDrawElements (OPENGL32.DLL), glDisable (OPENGL32.DLL); text:
   "seShader::Unbind"; callers: 1, callees: 8 */

void FUN_1404474e0(longlong param_1)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  undefined8 *puVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  longlong lVar28;
  longlong lVar29;
  undefined1 uVar30;
  int iVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStack_108;
  if ((*(int *)(param_1 + 4) != 0) && (cVar23 = FUN_1405d2f90(&DAT_1407f4ce0), cVar23 != '\0')) {
    DAT_1407f4dd0 = *(int *)(param_1 + 4);
    iVar31 = 0;
    if (0 < DAT_1407f4dd0) {
      lVar28 = 0;
      lVar29 = 0x50;
      do {
        lVar5 = DAT_1407f4de0;
        lVar4 = *(longlong *)(param_1 + 8);
        fVar32 = (float)DAT_140855138;
        fVar33 = *(float *)(lVar4 + lVar28) - *(float *)(lVar4 + 0x18 + lVar28) / fVar32;
        fVar34 = *(float *)(lVar4 + 4 + lVar28) - *(float *)(lVar4 + 0x1c + lVar28) / fVar32;
        fVar2 = *(float *)(lVar4 + 0x24 + lVar28);
        fVar32 = *(float *)(lVar4 + 8 + lVar28) - *(float *)(lVar4 + 0x20 + lVar28) / fVar32;
        if (fVar2 < 1.0) {
          if (0.0 <= fVar2) {
            uVar26 = (undefined1)(int)(fVar2 * 255.0);
          }
          else {
            uVar26 = 0;
          }
        }
        else {
          uVar26 = 0xff;
        }
        fVar2 = *(float *)(lVar4 + 0x28 + lVar28);
        if (fVar2 < 1.0) {
          if (0.0 <= fVar2) {
            uVar27 = (undefined1)(int)(fVar2 * 255.0);
          }
          else {
            uVar27 = 0;
          }
        }
        else {
          uVar27 = 0xff;
        }
        fVar2 = *(float *)(lVar4 + 0x2c + lVar28);
        if (fVar2 < 1.0) {
          if (0.0 <= fVar2) {
            uVar25 = (undefined1)(int)(fVar2 * 255.0);
          }
          else {
            uVar25 = 0;
          }
        }
        else {
          uVar25 = 0xff;
        }
        fVar2 = *(float *)(lVar4 + 0x30 + lVar28);
        if (fVar2 < 1.0) {
          if (0.0 <= fVar2) {
            uVar30 = (undefined1)(int)(fVar2 * 255.0);
          }
          else {
            uVar30 = 0;
          }
        }
        else {
          uVar30 = 0xff;
        }
        iVar31 = iVar31 + 1;
        *(undefined8 *)(lVar29 + -0x50 + DAT_1407f4de0) = *(undefined8 *)(lVar4 + lVar28);
        uVar3 = *(undefined4 *)(lVar4 + 8 + lVar28);
        *(ulonglong *)(lVar29 + -0x44 + lVar5) = CONCAT44(fVar34,fVar33);
        *(float *)(lVar29 + -0x3c + lVar5) = fVar32;
        *(undefined4 *)(lVar29 + -0x48 + lVar5) = uVar3;
        *(undefined1 *)(lVar29 + -0x30 + lVar5) = uVar26;
        *(undefined1 *)(lVar29 + -0x2f + lVar5) = uVar27;
        *(undefined1 *)(lVar29 + -0x2e + lVar5) = uVar25;
        *(undefined1 *)(lVar29 + -0x2d + lVar5) = uVar30;
        *(undefined4 *)(lVar29 + -0x38 + lVar5) = *(undefined4 *)(lVar4 + 0x40 + lVar28);
        lVar5 = DAT_1407f4de0;
        *(undefined8 *)(lVar29 + -0x28 + DAT_1407f4de0) = *(undefined8 *)(lVar4 + lVar28);
        *(undefined4 *)(lVar29 + -0x20 + lVar5) = *(undefined4 *)(lVar4 + 8 + lVar28);
        *(ulonglong *)(lVar29 + -0x1c + lVar5) = CONCAT44(fVar34,fVar33);
        *(float *)(lVar29 + -0x14 + lVar5) = fVar32;
        *(undefined1 *)(lVar29 + -8 + lVar5) = uVar26;
        *(undefined1 *)(lVar29 + -7 + lVar5) = uVar27;
        *(undefined1 *)(lVar29 + -6 + lVar5) = uVar25;
        *(undefined1 *)(lVar29 + -5 + lVar5) = uVar30;
        *(undefined4 *)(lVar29 + -0x10 + lVar5) = *(undefined4 *)(lVar4 + 0x40 + lVar28);
        lVar5 = DAT_1407f4de0;
        *(undefined8 *)(lVar29 + DAT_1407f4de0) = *(undefined8 *)(lVar4 + lVar28);
        *(undefined4 *)(lVar29 + 8 + lVar5) = *(undefined4 *)(lVar4 + 8 + lVar28);
        *(ulonglong *)(lVar29 + 0xc + lVar5) = CONCAT44(fVar34,fVar33);
        *(float *)(lVar29 + 0x14 + lVar5) = fVar32;
        *(undefined1 *)(lVar29 + 0x20 + lVar5) = uVar26;
        *(undefined1 *)(lVar29 + 0x21 + lVar5) = uVar27;
        *(undefined1 *)(lVar29 + 0x22 + lVar5) = uVar25;
        *(undefined1 *)(lVar29 + 0x23 + lVar5) = uVar30;
        *(undefined4 *)(lVar29 + 0x18 + lVar5) = *(undefined4 *)(lVar4 + 0x40 + lVar28);
        lVar5 = DAT_1407f4de0;
        *(undefined8 *)(lVar29 + 0x28 + DAT_1407f4de0) = *(undefined8 *)(lVar4 + lVar28);
        *(undefined4 *)(lVar29 + 0x30 + lVar5) = *(undefined4 *)(lVar4 + 8 + lVar28);
        *(ulonglong *)(lVar29 + 0x34 + lVar5) = CONCAT44(fVar34,fVar33);
        *(float *)(lVar29 + 0x3c + lVar5) = fVar32;
        *(undefined1 *)(lVar29 + 0x48 + lVar5) = uVar26;
        *(undefined1 *)(lVar29 + 0x49 + lVar5) = uVar27;
        *(undefined1 *)(lVar29 + 0x4a + lVar5) = uVar25;
        *(undefined1 *)(lVar29 + 0x4b + lVar5) = uVar30;
        puVar1 = (undefined4 *)(lVar4 + 0x40 + lVar28);
        lVar28 = lVar28 + 0x58;
        *(undefined4 *)(lVar29 + 0x40 + lVar5) = *puVar1;
        lVar29 = lVar29 + 0xa0;
        DAT_1407f4dd0 = *(int *)(param_1 + 4);
      } while (iVar31 < DAT_1407f4dd0);
    }
    (*DAT_140801fe0)(0x8892,DAT_1407f4dc4);
    (*DAT_140802010)(0x8892,0,(longlong)(DAT_1407f4dd0 * 4) * 0x28,DAT_1407f4de0);
    glBlendFunc(1,0x301);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419b17f4);
    uVar22 = uRam00000001419d52bc;
    uVar21 = uRam00000001419d52b8;
    uVar20 = uRam00000001419d52b4;
    uVar3 = _DAT_1419d52b0;
    uVar19 = uRam00000001419d52a8;
    uVar18 = _DAT_1419d52a0;
    uVar17 = uRam00000001419d5298;
    uVar16 = _DAT_1419d5290;
    uVar15 = uRam00000001419d5288;
    uVar14 = _DAT_1419d5280;
    uVar13 = uRam00000001419d4f78;
    uVar12 = _DAT_1419d4f70;
    uVar11 = uRam00000001419d4f68;
    uVar10 = _DAT_1419d4f60;
    uVar9 = uRam00000001419d4f58;
    uVar8 = _DAT_1419d4f50;
    uVar7 = uRam00000001419d4f48;
    uVar6 = _DAT_1419d4f40;
    local_e8 = _DAT_1419d5280;
    uStack_e0 = uRam00000001419d5288;
    local_d8 = _DAT_1419d5290;
    uStack_d0 = uRam00000001419d5298;
    local_c8 = _DAT_1419d52a0;
    uStack_c0 = uRam00000001419d52a8;
    _local_b8 = CONCAT44(uRam00000001419d52b4,_DAT_1419d52b0);
    _uStack_b0 = CONCAT44(uRam00000001419d52bc,uRam00000001419d52b8);
    puVar24 = (undefined8 *)FUN_140195db0(_DAT_1419d52b0,0x80,0);
    *puVar24 = uVar6;
    puVar24[1] = uVar7;
    puVar24[2] = uVar8;
    puVar24[3] = uVar9;
    puVar24[4] = uVar10;
    puVar24[5] = uVar11;
    puVar24[6] = uVar12;
    puVar24[7] = uVar13;
    puVar24[8] = uVar14;
    puVar24[9] = uVar15;
    puVar24[10] = uVar16;
    puVar24[0xb] = uVar17;
    puVar24[0xc] = uVar18;
    puVar24[0xd] = uVar19;
    *(undefined4 *)(puVar24 + 0xe) = uVar3;
    *(undefined4 *)((longlong)puVar24 + 0x74) = uVar20;
    *(undefined4 *)(puVar24 + 0xf) = uVar21;
    *(undefined4 *)((longlong)puVar24 + 0x7c) = uVar22;
    (*DAT_1408026a0)(DAT_1407f4ca0);
    if (DAT_1407f4dd0 != 0) {
      (*DAT_1408011f8)(DAT_1407f4dc0);
      glEnable(0x8f9d);
      (*DAT_140803040)(0xffffffff);
      (*DAT_140801fe0)(0x8893,DAT_1407f4dc8);
      glDrawElements(5,DAT_1407f4dd0 * 5,0x1405,0);
      glDisable(0x8f9d);
    }
    if ((DAT_1407f4cb0 & 4) != 0) {
      DAT_1407f4cb0 = DAT_1407f4cb0 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407f4cb0 & 0x10) != 0) {
      lVar28 = FUN_1402d2860(&DAT_1407f4ca0);
      if (lVar28 != DAT_1407f4cd8) {
        DAT_1407f4cd8 = lVar28;
        FUN_1402cc690(&DAT_1407f4ca0);
        DAT_1407f4ce8 = DAT_1407f4ce8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407f4ca0);
      }
      DAT_1407f4cb0 = DAT_1407f4cb0 & 0xffffffef;
    }
  }
  return;
}



/* 140447a60  FUN_140447a60  size=1614 */

/* [analysis] engine; 1614 bytes, 359 instrs, 28 branches; callers: 1, callees: 3 */

void FUN_140447a60(longlong param_1,float param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  char cVar8;
  ushort uVar9;
  longlong lVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 local_f8;
  float local_f0;
  undefined8 local_e8;
  float local_e0;
  
  iVar13 = 0;
  local_e8 = 0;
  local_e0 = 0.0;
  local_f8 = 0;
  local_f0 = 0.0;
  if (0 < *(int *)(param_1 + 4)) {
    lVar16 = 0;
    lVar17 = 0;
    do {
      pfVar11 = (float *)(*(longlong *)(param_1 + 8) + lVar17);
      fVar20 = pfVar11[0xe];
      pfVar11[0xe] = fVar20 - param_2;
      if ((fVar20 - param_2 <= 0.0) ||
         (*(ushort *)((longlong)pfVar11 + 0x52) <= *(ushort *)(pfVar11 + 0x15))) {
        iVar12 = iVar13 + -1;
        lVar15 = lVar16 + -1;
        lVar17 = lVar17 + -0x58;
        if (-1 < lVar16) {
          iVar5 = *(int *)(param_1 + 4);
          if (iVar13 < iVar5) {
            if (iVar13 != iVar5 + -1) {
              lVar6 = *(longlong *)(param_1 + 8);
              lVar10 = (longlong)iVar5 * 0x58;
              lVar16 = lVar16 * 0x58;
              puVar1 = (undefined8 *)(lVar10 + -0x58 + lVar6);
              uVar7 = puVar1[1];
              *(undefined8 *)(lVar16 + lVar6) = *puVar1;
              ((undefined8 *)(lVar16 + lVar6))[1] = uVar7;
              puVar1 = (undefined8 *)(lVar10 + -0x48 + lVar6);
              uVar7 = puVar1[1];
              puVar2 = (undefined8 *)(lVar16 + 0x10 + lVar6);
              *puVar2 = *puVar1;
              puVar2[1] = uVar7;
              puVar1 = (undefined8 *)(lVar10 + -0x38 + lVar6);
              uVar7 = puVar1[1];
              puVar2 = (undefined8 *)(lVar16 + 0x20 + lVar6);
              *puVar2 = *puVar1;
              puVar2[1] = uVar7;
              puVar1 = (undefined8 *)(lVar10 + -0x28 + lVar6);
              uVar7 = puVar1[1];
              puVar2 = (undefined8 *)(lVar16 + 0x30 + lVar6);
              *puVar2 = *puVar1;
              puVar2[1] = uVar7;
              puVar1 = (undefined8 *)(lVar10 + -0x18 + lVar6);
              uVar7 = puVar1[1];
              puVar2 = (undefined8 *)(lVar16 + 0x40 + lVar6);
              *puVar2 = *puVar1;
              puVar2[1] = uVar7;
              *(undefined8 *)(lVar16 + 0x50 + lVar6) = *(undefined8 *)(lVar10 + -8 + lVar6);
            }
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
          }
        }
      }
      else {
        uVar9 = *(ushort *)(pfVar11 + 0x14);
        lVar15 = lVar16;
        iVar12 = iVar13;
        if ((uVar9 & 1) == 0) {
          fVar22 = 0.0;
          fVar20 = 0.0;
          fVar23 = 0.0;
          if ((uVar9 & 4) != 0) {
            fVar23 = (float)*(undefined8 *)(param_1 + 0x10) + 0.0;
            fVar20 = *(float *)(param_1 + 0x14) + 0.0;
            fVar22 = *(float *)(param_1 + 0x18) + 0.0;
          }
          if ((uVar9 & 8) != 0) {
            fVar19 = pfVar11[6];
            fVar3 = pfVar11[7];
            fVar4 = pfVar11[8];
            fVar18 = fVar3 * fVar3 + fVar19 * fVar19 + fVar4 * fVar4;
            if (fVar18 < 0.0) {
              fVar18 = (float)FUN_1405eeca0(fVar18);
            }
            else {
              fVar18 = SQRT(fVar18);
            }
            fVar21 = pfVar11[0x12];
            fVar23 = fVar23 - fVar21 * fVar19 * fVar18;
            fVar20 = fVar20 - fVar21 * fVar3 * fVar18;
            fVar22 = fVar22 - fVar21 * fVar4 * fVar18;
          }
          *(undefined8 *)(pfVar11 + 3) = *(undefined8 *)pfVar11;
          pfVar11[5] = pfVar11[2];
          fVar23 = fVar23 * param_2 + pfVar11[6];
          fVar20 = fVar20 * param_2 + pfVar11[7];
          fVar22 = fVar22 * param_2 + pfVar11[8];
          pfVar11[6] = fVar23;
          pfVar11[7] = fVar20;
          pfVar11[8] = fVar22;
          *pfVar11 = fVar23 * param_2 + *pfVar11;
          pfVar11[1] = fVar20 * param_2 + pfVar11[1];
          pfVar11[2] = fVar22 * param_2 + pfVar11[2];
          if (((*(longlong *)(param_1 + 0x20) != 0) &&
              (uVar14 = uVar9 & 0xf00, (uVar9 & 0xf00) != 0)) &&
             (cVar8 = FUN_140446080(*(longlong *)(param_1 + 0x20),pfVar11 + 3,pfVar11,&local_e8,
                                    &local_f8), fVar20 = local_f0, cVar8 != '\0')) {
            uVar9 = *(short *)(pfVar11 + 0x15) + 1;
            *(ushort *)(pfVar11 + 0x15) = uVar9;
            fVar22 = (float)local_f8;
            fVar23 = local_f8._4_4_;
            if (uVar14 == 0x100) {
              fVar20 = pfVar11[0x10] * 0.5;
              *(ushort *)(pfVar11 + 0x14) = *(ushort *)(pfVar11 + 0x14) & 0xf001 | 1;
              *pfVar11 = fVar20 * (float)local_f8 + (float)local_e8;
              pfVar11[1] = fVar20 * local_f8._4_4_ + local_e8._4_4_;
              pfVar11[2] = fVar20 * local_f0 + local_e0;
              pfVar11[7] = 0.0;
              pfVar11[8] = 0.0;
              pfVar11[6] = 0.0;
            }
            else if (uVar14 == 0x200) {
              if (uVar9 < *(ushort *)((longlong)pfVar11 + 0x52)) {
                fVar20 = (pfVar11[1] - local_e8._4_4_) * local_f8._4_4_ +
                         (*pfVar11 - (float)local_e8) * (float)local_f8 +
                         (pfVar11[2] - local_e0) * local_f0;
                fVar20 = fVar20 + fVar20;
                *pfVar11 = *pfVar11 - fVar20 * (float)local_f8;
                pfVar11[2] = pfVar11[2] - fVar20 * local_f0;
                pfVar11[1] = pfVar11[1] - fVar20 * local_f8._4_4_;
                fVar20 = local_f8._4_4_ * pfVar11[7] + (float)local_f8 * pfVar11[6] +
                         local_f0 * pfVar11[8];
                fVar20 = (fVar20 + fVar20) * pfVar11[0x11];
                pfVar11[6] = pfVar11[6] - fVar20 * (float)local_f8;
                pfVar11[7] = pfVar11[7] - fVar20 * local_f8._4_4_;
                pfVar11[8] = pfVar11[8] - fVar20 * local_f0;
              }
              else {
                *(ushort *)(pfVar11 + 0x14) = *(ushort *)(pfVar11 + 0x14) & 0xf1ff | 0x100;
              }
            }
            else if (uVar14 == 0x300) {
              if (uVar9 < *(ushort *)((longlong)pfVar11 + 0x52)) {
                fVar19 = pfVar11[6];
                fVar3 = pfVar11[7];
                fVar4 = pfVar11[8];
                fVar21 = local_f8._4_4_ * fVar3 + (float)local_f8 * fVar19 + local_f0 * fVar4;
                fVar18 = fVar3 * fVar3 + fVar19 * fVar19 + fVar4 * fVar4;
                if (fVar18 < 0.0) {
                  fVar18 = (float)FUN_1405eeca0(fVar18);
                }
                else {
                  fVar18 = SQRT(fVar18);
                }
                if (fVar18 * pfVar11[0x13] < fVar21) {
                  fVar18 = (fVar21 + fVar21) * pfVar11[0x11];
                  pfVar11[6] = fVar19 - fVar22 * fVar18;
                  pfVar11[7] = fVar3 - fVar23 * fVar18;
                  pfVar11[8] = fVar4 - fVar20 * fVar18;
                  fVar19 = (pfVar11[1] - local_e8._4_4_) * fVar23 +
                           (*pfVar11 - (float)local_e8) * fVar22 + (pfVar11[2] - local_e0) * fVar20;
                  fVar19 = fVar19 + fVar19;
                  *pfVar11 = *pfVar11 - fVar19 * fVar22;
                  pfVar11[1] = pfVar11[1] - fVar19 * fVar23;
                  pfVar11[2] = pfVar11[2] - fVar19 * fVar20;
                  goto LAB_14044801d;
                }
              }
              lVar17 = lVar17 + -0x58;
              FUN_1404480c0(param_1,iVar13);
              lVar15 = lVar16 + -1;
              iVar12 = iVar13 + -1;
            }
          }
        }
      }
LAB_14044801d:
      iVar13 = iVar12 + 1;
      lVar16 = lVar15 + 1;
      lVar17 = lVar17 + 0x58;
    } while (iVar13 < *(int *)(param_1 + 4));
  }
  return;
}



/* 1404480c0  FUN_1404480c0  size=117 */

/* [analysis] engine; 117 bytes, 27 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_1404480c0(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  
  if (-1 < param_2) {
    iVar3 = *(int *)(param_1 + 4);
    if (param_2 < iVar3) {
      if (param_2 != iVar3 + -1) {
        lVar4 = *(longlong *)(param_1 + 8);
        lVar7 = (longlong)iVar3 * 0x58;
        lVar6 = (longlong)param_2 * 0x58;
        puVar1 = (undefined8 *)(lVar7 + -0x58 + lVar4);
        uVar5 = puVar1[1];
        *(undefined8 *)(lVar6 + lVar4) = *puVar1;
        ((undefined8 *)(lVar6 + lVar4))[1] = uVar5;
        puVar1 = (undefined8 *)(lVar7 + -0x48 + lVar4);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x10 + lVar4);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar7 + -0x38 + lVar4);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x20 + lVar4);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar7 + -0x28 + lVar4);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x30 + lVar4);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar7 + -0x18 + lVar4);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x40 + lVar4);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined8 *)(lVar6 + 0x50 + lVar4) = *(undefined8 *)(lVar7 + -8 + lVar4);
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  return;
}



/* 140448310  FUN_140448310  size=45 */

/* [analysis] engine; 45 bytes, 15 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140448310(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}



/* 140448350  FUN_140448350  size=218 */

/* [analysis] engine; 218 bytes, 50 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_140448350(int *param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)*param_1;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar5;
  uVar2 = SUB168(ZEXT816(0x58) * auVar1,0);
  if (SUB168(ZEXT816(0x58) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar3 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
  if (lVar3 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    return;
  }
  if (uVar5 != 0) {
    puVar4 = (undefined8 *)(lVar3 + 8);
    do {
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *(undefined4 *)(puVar4 + 3) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0x3f8000003f800000;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0x3f8000003f800000;
      *(undefined4 *)((longlong)puVar4 + 0x2c) = 0x3f800000;
      *(undefined4 *)(puVar4 + 6) = 0x3f800000;
      *(undefined4 *)((longlong)puVar4 + 0x34) = 0x3f800000;
      *(undefined4 *)(puVar4 + 7) = 0x3f800000;
      *(undefined4 *)(puVar4 + 8) = 0x3a83126f;
      *(undefined4 *)((longlong)puVar4 + 0x3c) = 0x3f733333;
      *(undefined4 *)((longlong)puVar4 + 0x44) = 0x3f5db22d;
      *(undefined4 *)(puVar4 + 9) = 0xa0202;
      *(undefined2 *)((longlong)puVar4 + 0x4c) = 0;
      puVar4 = puVar4 + 0xb;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  *(longlong *)(param_1 + 2) = lVar3;
  return;
}



/* 140448430  FUN_140448430  size=45 */

/* [analysis] engine; 45 bytes, 15 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140448430(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}



/* 140448500  FUN_140448500  size=2534 */

/* [analysis] engine; 2534 bytes, 512 instrs, 137 branches; text: "Earth"; callers: 1, callees: 3 */

void FUN_140448500(longlong param_1,longlong param_2,char param_3)

{
  int iVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  float *pfVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (*(int *)(param_2 + 0x20) < 4) {
    return;
  }
  uVar2 = *(ulonglong *)(param_2 + 0x11c0);
  pfVar8 = (float *)(param_1 + 0x58);
  if (((uVar2 >> 0x22 & 1) == 0) && (*pfVar8 <= 1e-09 && *pfVar8 != 1e-09)) {
    return;
  }
  fVar15 = 0.2;
  uVar4 = (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f) *
          0x19660d + 0x3c6ef35f;
  uVar5 = uVar4 * 0x19660d + 0x3c6ef35f;
  uVar6 = uVar5 * 0x19660d + 0x3c6ef35f;
  fVar13 = 0.02 - (float)uVar4 * 0.04 * 2.3283064e-10;
  fVar11 = (float)uVar6 * 2.3283064e-10;
  uVar4 = uVar6 * 0x19660d + 0x3c6ef35f;
  iVar1 = *(int *)(param_2 + 0x3c);
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
  fVar14 = 1.0 - (float)uVar5 * 0.2 * 2.3283064e-10;
  fVar12 = (float)uVar4 * 2.3283064e-10;
  if (4 < iVar1) {
    if (0.05 <= fVar11) {
      if (0.1 <= fVar11) {
        if (0.15 <= fVar11) {
          if (0.2 <= fVar11) {
            if (0.25 <= fVar11) {
              if (0.3 <= fVar11) {
                if (0.75 <= fVar11) {
                  uVar4 = 7;
                  fVar14 = fVar14 + fVar12;
                }
                else {
                  uVar4 = 2;
                }
              }
              else {
                uVar4 = 2;
                fVar13 = fVar13 + 0.3;
              }
            }
            else {
              uVar4 = 2;
              fVar13 = fVar13 + 0.1;
            }
          }
          else {
            fVar13 = fVar13 + -0.45;
            uVar4 = 2;
          }
        }
        else {
          fVar13 = fVar13 + -0.1;
          uVar4 = 2;
        }
      }
      else {
        fVar13 = fVar13 + 0.4;
        uVar4 = 2;
      }
    }
    else {
      fVar13 = fVar13 + -0.25;
      uVar4 = 2;
    }
    fVar11 = *(float *)(param_1 + 0x28);
    if (fVar11 == -1e+38) {
      *(undefined4 *)(param_1 + 0x28) = 0x40400000;
      fVar11 = 3.0;
    }
    if (*(float *)(param_1 + 0x2c) == -1e+38) {
      fVar12 = *(float *)(param_2 + 0x1248);
      if (500.0 <= fVar12) {
        if (fVar12 <= 1500.0) {
          fVar15 = 1.0 - ((fVar12 - 500.0) * 0.8) / 1000.0;
        }
      }
      else {
        fVar15 = 1.0;
      }
      *(float *)(param_1 + 0x2c) = fVar15;
    }
    if (*(float *)(param_1 + 0x30) == -1e+38) {
      *(float *)(param_1 + 0x30) = fVar11 / 3.0;
    }
    goto LAB_140448e08;
  }
  if ((((*(ushort *)(param_2 + 0x11be) & 0x2020) == 0) || (*pfVar8 <= 0.001)) || (0.25 <= fVar11)) {
    fVar15 = *(float *)(param_2 + 0x15d0);
    fVar9 = *(float *)(param_2 + 0x14b4) * 100.0;
    if (fVar15 != 0.0) {
      fVar9 = fVar9 / fVar15;
    }
    pfVar8 = (float *)(param_1 + 0x58);
    if ((fVar9 <= 0.1) || (*pfVar8 <= 0.001)) {
      fVar9 = *(float *)(param_2 + 0x14bc) * 100.0;
      if (fVar15 != 0.0) {
        fVar9 = fVar9 / fVar15;
      }
      if ((fVar9 <= 0.2) || (*pfVar8 <= 0.001)) {
        if (*(int *)(param_2 + 0x34) == 1) {
          fVar15 = *pfVar8;
          if (fVar15 <= 20.0) {
            if (fVar15 <= 1.5) {
              if (fVar15 <= 0.05) {
                if (fVar15 <= 0.001) goto LAB_140448b7b;
                if (0.1 <= fVar11) {
                  if (fVar11 < 0.2) {
                    uVar4 = 0xb;
                    goto LAB_140448b18;
                  }
                  if (0.4 <= fVar11) goto LAB_140448b4e;
                  uVar4 = 0xb;
                }
                else {
                  fVar13 = fVar13 + 0.1;
                  uVar4 = 0xb;
                }
              }
              else if (0.04 <= fVar11) {
                if (0.2 <= fVar11) {
                  if (0.8 <= fVar11) {
                    fVar15 = 0.9;
                    goto LAB_140448b56;
                  }
                  uVar4 = 2;
                }
                else {
                  uVar4 = 2;
LAB_140448b18:
                  fVar13 = fVar13 + -0.1;
                }
              }
              else {
                fVar13 = fVar13 + 0.1;
                uVar4 = 2;
              }
            }
            else if (0.01 <= fVar11) {
              if (0.02 <= fVar11) {
                if (0.2 <= fVar11) {
LAB_140448b4e:
                  fVar15 = 0.8;
LAB_140448b56:
                  if (fVar15 <= fVar11) goto LAB_140448cff;
                  uVar4 = 3;
                }
                else {
                  uVar4 = 9;
                }
              }
              else {
                fVar13 = fVar13 + -0.25;
                uVar4 = 9;
              }
            }
            else {
              fVar13 = fVar13 + 0.3;
              uVar4 = 9;
            }
          }
          else if (0.25 <= fVar11) {
            if (0.5 <= fVar11) {
              if (fVar11 < 0.75) goto LAB_140448996;
              uVar4 = 9;
              if (fVar11 < 0.9) goto LAB_1404489c7;
              if (0.95 <= fVar11) goto LAB_140448c33;
              fVar13 = -0.45;
            }
            else {
              uVar4 = 3;
            }
          }
          else {
            uVar4 = 1;
          }
        }
        else {
          bVar3 = FUN_1401ada10(param_2 + 0x1480);
          fVar15 = *pfVar8;
          uVar4 = (uint)bVar3 * 2 + 2;
          if (fVar15 <= 50.0) {
            if (fVar15 <= 15.0) {
              if (fVar15 <= 0.05) {
                if (fVar15 <= 0.001) {
LAB_140448b7b:
                  if ((250.0 < *(float *)(param_2 + 0x1248)) || (0.5 <= fVar11)) {
                    uVar4 = 10;
                    fVar14 = fVar12 * 0.5 + 0.5;
                  }
                  else {
                    uVar4 = 6;
                  }
                }
                else if (0.05 <= fVar11) {
                  if (0.25 <= fVar11) {
                    if (0.8 <= fVar11) goto LAB_140448cff;
                    uVar4 = 0xb;
                  }
                  else {
                    fVar13 = fVar13 + -0.1;
                    uVar4 = 0xb;
                  }
                }
                else {
                  uVar4 = 0xb;
                  fVar13 = fVar13 + 0.1;
                }
              }
              else if (0.04 <= fVar11) {
                if (fVar11 < 0.3) goto LAB_140448b18;
                if (0.9 <= fVar11) goto LAB_140448cff;
              }
              else {
                fVar13 = fVar13 + 0.1;
              }
            }
            else if (0.02 <= fVar11) {
              if (0.08 <= fVar11) {
                if (0.8 <= fVar11) {
LAB_140448cff:
                  uVar4 = 7;
                  fVar14 = fVar14 + fVar12;
                }
                else {
                  uVar4 = 9;
                }
              }
              else {
                fVar13 = fVar13 + -0.25;
                uVar4 = 9;
              }
            }
            else {
              fVar13 = fVar13 + 0.3;
              uVar4 = 9;
            }
          }
          else if (0.333 <= fVar11) {
            if (fVar11 < 0.666) {
LAB_140448996:
              fVar14 = 1.5;
              uVar4 = 7;
              fVar13 = 0.5;
            }
            else {
              uVar4 = 9;
              if (fVar11 < 0.9) {
LAB_1404489c7:
                uVar4 = 9;
                fVar13 = fVar12 * 0.02 - 0.5;
                fVar14 = fVar12 * 0.1 + 0.73;
              }
              else if (0.95 <= fVar11) {
LAB_140448c33:
                uVar4 = 9;
                fVar13 = 0.4;
              }
              else {
                fVar13 = fVar13 + -0.45;
              }
            }
          }
          else {
            uVar4 = 1;
          }
        }
      }
      else if ((*(int *)(param_2 + 0x34) != 1) || (2.0 <= *pfVar8)) {
        uVar4 = 5;
        fVar13 = 0.0;
        fVar14 = 1.0;
      }
      else {
        fVar13 = 0.0;
        if (0.5 <= fVar11) {
          uVar4 = 5;
          fVar14 = fVar12 * 0.2 + 0.8;
        }
        else {
          uVar4 = 4;
          fVar14 = 1.0;
        }
      }
    }
    else if (0.8 <= fVar11) {
      fVar13 = -0.43;
      uVar4 = 9;
      fVar14 = 0.9;
    }
    else {
      uVar4 = 8;
      fVar13 = 0.0;
    }
  }
  else {
    uVar4 = 0xc;
  }
  fVar11 = *(float *)(param_1 + 0x28);
  if (fVar11 == -1e+38) {
    fVar12 = (float)FUN_1405eca10(*(float *)(param_1 + 0x58) * 10.0,0x3e4ccccd);
    fVar12 = fVar12 * 10.0;
    fVar11 = 0.5;
    if ((0.5 <= fVar12) && (fVar11 = 10.0, fVar12 <= 10.0)) {
      fVar11 = fVar12;
    }
    *(float *)(param_1 + 0x28) = fVar11;
  }
  if (*(float *)(param_1 + 0x2c) == -1e+38) {
    if (0.001 < *(float *)(param_1 + 0x58)) {
      uVar10 = 0x3f800000;
    }
    else {
      uVar10 = 0;
    }
    *(undefined4 *)(param_1 + 0x2c) = uVar10;
  }
  if (*(float *)(param_1 + 0x30) == -1e+38) {
    *(float *)(param_1 + 0x30) = fVar11 / 3.0;
  }
LAB_140448e08:
  if (((uVar2 & 0x800000000) == 0) && ((uVar4 == 3 || (uVar4 == 6)))) {
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) * 1.5;
  }
  if (*(float *)(param_1 + 0x34) == -1e+38) {
    fVar11 = 0.0;
    if (param_3 == '\0') {
      fVar11 = fVar13;
    }
    *(float *)(param_1 + 0x34) = fVar11;
  }
  if (*(float *)(param_1 + 0x38) == -1e+38) {
    fVar11 = 1.0;
    if (param_3 == '\0') {
      fVar11 = fVar14;
    }
    *(float *)(param_1 + 0x38) = fVar11;
  }
  if (*(longlong *)(param_1 + 0x10) == 0) {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while ((&PTR_DAT_14067a640)[uVar4][lVar7] != '\0');
    FUN_140019160(param_1);
  }
  return;
}



/* 140448ef0  FUN_140448ef0  size=663 */

/* [analysis] engine; 663 bytes, 145 instrs, 19 branches; callers: 2, callees: 4 */

void FUN_140448ef0(longlong param_1,longlong param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = 1e-09;
  uVar2 = *(ulonglong *)(param_2 + 0x11c0) & 0x800000000;
  fVar6 = *(float *)(param_1 + 0x58);
  if ((*(ulonglong *)(param_2 + 0x11c0) >> 0x22 & 1) == 0) {
    if (fVar6 < 1e-09) {
      return;
    }
  }
  else if (fVar6 < 9.9999994e-08) {
    fVar8 = fVar6 * 1e-06;
  }
  if (0.0 < fVar6) {
    fVar7 = (*(float *)(param_1 + 100) * 8.31447) /
            (*(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x78));
  }
  else {
    fVar7 = 0.0;
  }
  *(float *)(param_1 + 0x44) = fVar7;
  uVar3 = FUN_14044a050(param_1,0x3e4ccccd);
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  fVar4 = (float)FUN_14044a050(param_1,fVar8);
  *(float *)(param_1 + 0x48) = fVar4;
  fVar5 = (float)FUN_14044a050(param_1,0x3a83126f);
  fVar8 = 0.0;
  if (0.0 <= fVar5) {
    fVar8 = fVar5;
  }
  fVar5 = (*(float *)(param_2 + 0x1248) * 8.31447) /
          (*(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x70));
  *(float *)(param_1 + 0x50) = fVar5;
  if ((*(int *)(param_2 + 0x20) < 4) || (*(int *)(param_2 + 0x3c) < 5)) {
    if (uVar2 != 0) {
      return;
    }
    pcVar1 = &DAT_1419b2298;
    if (DAT_1419b2290 != (char *)0x0) {
      pcVar1 = DAT_1419b2290;
    }
    if (*pcVar1 == '\0') {
      if (fVar8 <= 0.0) {
        fVar8 = fVar4 * 0.5;
      }
      *(float *)(param_1 + 0x40) = fVar8;
      fVar7 = *(float *)(param_2 + 0x1110) * 0.005;
      if ((fVar7 <= fVar8) && (fVar7 = *(float *)(param_2 + 0x1110) * 0.05, fVar8 <= fVar7)) {
        fVar7 = fVar8;
      }
    }
    else {
      if (0.001 <= fVar6) {
        fVar6 = (float)FUN_1405eca10(fVar6,0x3dcccccd);
        fVar7 = fVar6 * fVar7 * 7.8;
      }
      else {
        fVar7 = fVar7 * 1000.0;
        if (fVar7 < 0.0) {
          fVar7 = (float)FUN_1405eeca0(fVar7);
        }
        else {
          fVar7 = SQRT(fVar7);
        }
      }
      *(float *)(param_1 + 0x40) = fVar7;
      fVar6 = (float)FUN_1404d60e0(param_2);
      if (fVar7 <= fVar6 + fVar6) {
        fVar7 = fVar6 + fVar6;
      }
    }
  }
  else {
    if (uVar2 != 0) {
      return;
    }
    fVar5 = fVar5 * 15.6;
    fVar7 = 100.0;
    if (100.0 <= fVar5) {
      fVar7 = fVar5;
    }
    *(float *)(param_1 + 0x40) = fVar7;
    fVar6 = *(float *)(param_2 + 0x1110) * 0.05;
    if (fVar6 <= fVar7) {
      fVar7 = fVar6;
    }
  }
  *(float *)(param_1 + 0x40) = fVar7;
  fVar6 = *(float *)(param_2 + 0x1110) * 0.1;
  if (fVar6 <= fVar7) {
    fVar7 = fVar6;
  }
  *(float *)(param_1 + 0x40) = fVar7;
  return;
}



/* 140449190  FUN_140449190  size=768 */

/* [analysis] engine; 768 bytes, 149 instrs, 12 branches; callers: 2, callees: 6 */

void FUN_140449190(longlong param_1,longlong param_2,undefined8 param_3)

{
  float fVar1;
  char cVar2;
  ulonglong uVar3;
  bool bVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float local_res8 [2];
  float local_res10 [2];
  undefined4 local_res20 [2];
  undefined4 local_68 [20];
  
  if ((0.0 < *(float *)(param_2 + 0x146c) + *(float *)(param_2 + 0x1468)) ||
     (*(float *)(param_2 + 0x1470) < 0.1)) {
    bVar4 = false;
  }
  else {
    fVar6 = (float)FUN_1401ab120((float *)(param_2 + 0x1468),*(undefined4 *)(param_2 + 0x1110),
                                 *(undefined4 *)(param_2 + 0x11f8));
    bVar4 = 25.0 < fVar6;
  }
  local_res8[0] = *(float *)(param_1 + 0x58);
  local_res10[0] = *(float *)(param_1 + 100);
  if (((*(byte *)(param_2 + 0x11be) & 0x3f) == 0) || ((float)param_3 <= DAT_14075f894)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  FUN_1401af260(param_2 + 0x1480,local_res8,param_3,uVar5);
  cVar2 = FUN_1401afb00(param_2 + 0x1480,param_2,local_res8,local_res10,local_res20,local_68,bVar4);
  fVar1 = local_res10[0];
  fVar6 = local_res8[0];
  if ((*(byte *)(param_2 + 0x11be) & 0x3f) != 0) {
    if (180.0 < local_res10[0]) {
      fVar7 = (float)FUN_1405ec030(local_res8[0] + 0.001);
      fVar7 = 1.0 / (0.0026798155 - fVar7 * 0.00020438718);
      if (647.0 <= fVar7) {
        fVar7 = 647.0;
      }
      if ((fVar7 - 20.0 <= fVar1) || (*(float *)(param_2 + 0x15e4) == 0.0)) {
        *(uint *)(param_2 + 0x15f8) = *(uint *)(param_2 + 0x15f8) | 0x400;
      }
    }
    else {
      *(uint *)(param_2 + 0x15f8) = *(uint *)(param_2 + 0x15f8) | 0x200;
    }
  }
  uVar3 = *(ulonglong *)(param_2 + 0x11c0) & 0xfffffffffeffffff;
  if (cVar2 == '\0') {
    uVar3 = *(ulonglong *)(param_2 + 0x11c0) | 0x1000000;
  }
  *(ulonglong *)(param_2 + 0x11c0) = uVar3;
  *(undefined4 *)(param_1 + 0x6c) = local_res20[0];
  *(undefined4 *)(param_1 + 0x70) = local_68[0];
  *(float *)(param_1 + 0x58) = fVar6;
  *(float *)(param_1 + 0x60) = fVar6;
  *(float *)(param_1 + 0x5c) = fVar6;
  *(float *)(param_1 + 100) = fVar1;
  fVar6 = *(float *)(param_2 + 0x15f4);
  *(float *)(param_2 + 0x11d0) = fVar6;
  dVar8 = (double)FUN_1405ec200(0x4071600000000000,0x4010000000000000);
  dVar8 = dVar8 * (double)(1.0 - fVar6) * (double)*(float *)(param_2 + 0x1244);
  fVar6 = (float)FUN_1405eca10(CONCAT44((int)((ulonglong)dVar8 >> 0x20),
                                        (float)dVar8 + *(float *)(param_2 + 0x121c) * 1048576.0),
                               0x3e800000);
  if (3500.0 <= fVar6) {
    fVar6 = 3500.0;
  }
  *(float *)(param_2 + 0x1248) = fVar6;
  fVar6 = *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x54) =
       ((*(float *)(param_1 + 0x70) * 101.325) / (*(float *)(param_1 + 100) * 8.31447)) * fVar6;
  fVar1 = *(float *)(param_2 + 0x11f8);
  dVar8 = (double)FUN_1405ec200((double)(*(float *)(param_2 + 0x1110) / 6378.14),0x4010000000000000)
  ;
  *(float *)(param_1 + 0x3c) = fVar6 / (float)((double)(fVar1 * 1.25e+06 * fVar1) / dVar8);
  return;
}



/* 1404494a0  FUN_1404494a0  size=949 */

/* [analysis] engine; 949 bytes, 196 instrs, 27 branches; callers: 1, callees: 9 */

void FUN_1404494a0(longlong param_1,longlong param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  double dVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  
  if (180.0 < *(float *)(param_2 + 0x1110)) {
    fVar5 = (float)FUN_1404d7840(param_2);
    *(float *)(param_1 + 0x78) =
         (*(float *)(param_2 + 0x11f8) / ((fVar5 / 6371.0) * (fVar5 / 6371.0))) * 9.80665;
    fVar5 = *(float *)(param_2 + 0x11f8);
    dVar9 = (double)FUN_1405ec200((double)(*(float *)(param_2 + 0x1110) / 6378.14),
                                  0x4010000000000000);
    puVar1 = (undefined4 *)(param_1 + 100);
    *puVar1 = *(undefined4 *)(param_2 + 0x1250);
    fVar5 = (float)((double)(fVar5 * 1.25e+06 * fVar5) / dVar9);
    if (*(float *)(param_1 + 0x74) == -1e+38) {
      *(undefined4 *)(param_1 + 0x74) = 0x3e800000;
    }
    uVar10 = FUN_140443fd0(0xc0a00000,0x40000000,0xc1200000,0xc0400000);
    fVar6 = (float)FUN_1405eca10(0x41200000,uVar10);
    *(float *)(param_1 + 0x3c) = fVar6;
    fVar3 = *(float *)(param_2 + 0x11f8);
    if (0.5 < fVar3) {
      fVar6 = (fVar3 + fVar3) * (fVar3 + fVar3) * fVar6;
      if (0.0005 <= fVar6) {
        fVar6 = 0.0005;
      }
      *(float *)(param_1 + 0x3c) = fVar6;
    }
    fVar3 = *(float *)(param_1 + 0x6c);
    fVar7 = *(float *)(param_1 + 0x70);
    pfVar2 = (float *)(param_1 + 0x70);
    bVar4 = false;
    *(float *)(param_1 + 0x60) = fVar6 * fVar5;
    if ((*(uint *)(param_2 + 0x11c0) & 0x600000) == 0) {
      *(float *)(param_2 + 0x15dc) = (fVar6 * *(float *)(param_2 + 0x11f8)) / 8.7073e-07;
      FUN_1401aea60(param_2 + 0x1480,param_2,param_3,param_1 + 0x60,puVar1,param_1 + 0x6c,pfVar2);
      uVar11 = (ulonglong)(uint)*(float *)(param_1 + 0x60);
      if (*(float *)(param_1 + 0x60) == 0.0) {
        fVar6 = *(float *)(param_1 + 0x58);
        uVar11 = (ulonglong)(uint)fVar6;
        if (0.0 < fVar6) {
          *(float *)(param_1 + 0x60) = fVar6;
          bVar4 = true;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x58);
      uVar11 = FUN_1401add70(param_2 + 0x1480,param_2,*(undefined4 *)(param_1 + 0x58),*puVar1);
      bVar4 = false;
    }
    if (fVar7 == -1e+38) {
      if (!bVar4) {
        fVar7 = *pfVar2;
        if (fVar7 == -1e+38) {
          fVar7 = (float)FUN_1401ad4b0(param_2 + 0x1480,0);
          *pfVar2 = fVar7;
        }
      }
      else {
        fVar7 = (float)FUN_1401adc80(uVar11,*puVar1);
        *pfVar2 = fVar7;
      }
    }
    else {
      *pfVar2 = fVar7;
    }
    if (*(float *)(param_1 + 0x5c) == 0.0) {
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x60);
    }
    fVar6 = *(float *)(param_1 + 0x58);
    if (fVar6 == 0.0) {
      fVar6 = *(float *)(param_1 + 0x60);
      *(float *)(param_1 + 0x58) = fVar6;
    }
    if (*(float *)(param_1 + 0x54) == 0.0) {
      *(float *)(param_1 + 0x54) = (fVar6 * 101.325 * fVar7) / (*(float *)(param_1 + 100) * 8.31447)
      ;
    }
    if (fVar3 == -1e+38) {
      if (*(float *)(param_1 + 0x6c) == -1e+38) {
        uVar8 = FUN_1401b0c60(*(float *)(param_1 + 0x6c),fVar6,fVar7,
                              *(undefined4 *)(param_2 + 0x1250));
        *(undefined4 *)(param_1 + 0x6c) = uVar8;
      }
    }
    else {
      *(float *)(param_1 + 0x6c) = fVar3;
    }
    *(float *)(param_1 + 0x3c) = fVar6 / fVar5;
    return;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}



/* 140449860  FUN_140449860  size=837 */

/* [analysis] engine; 837 bytes, 176 instrs, 26 branches; callers: 1, callees: 7 */

void FUN_140449860(longlong param_1,longlong param_2,undefined4 param_3)

{
  void *pvVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_res8 [2];
  
  fVar3 = (float)FUN_1404d7840(param_2);
  fVar9 = *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x78) =
       (*(float *)(param_2 + 0x11f8) / ((fVar3 / 6371.0) * (fVar3 / 6371.0))) * 9.80665;
  fVar3 = *(float *)(param_2 + 0x1250);
  *(float *)(param_1 + 100) = fVar3;
  if (fVar9 == -1e+38) {
    fVar9 = 0.28;
    *(undefined4 *)(param_1 + 0x74) = 0x3e8f5c29;
  }
  fVar4 = (float)FUN_1405eb800(*(undefined4 *)(param_2 + 0x11f8));
  fVar4 = (float)FUN_1405eca10(fVar4 - 1.0,0x40400000);
  pvVar1 = ThreadLocalStoragePointer;
  if (0.0 <= fVar4) {
    if (fVar4 <= 1.0) {
      fVar4 = fVar4 * 0.9 + 0.05;
    }
    else {
      fVar4 = 0.95;
    }
  }
  else {
    fVar4 = 0.05;
  }
  *(float *)(param_1 + 0x3c) = fVar4;
  uVar2 = *(int *)(*(longlong *)pvVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)pvVar1 + 0x24) = uVar2;
  fVar4 = ((float)uVar2 * 2.3283064e-10 * 0.1 + 0.95) * fVar4;
  fVar8 = 0.05;
  if ((0.05 <= fVar4) && (fVar8 = 0.95, fVar4 <= 0.95)) {
    fVar8 = fVar4;
  }
  *(float *)(param_1 + 0x3c) = fVar8;
  fVar4 = *(float *)(param_2 + 0x11f8);
  local_res8[0] = 1.0;
  dVar6 = (double)FUN_1405ec200((double)(*(float *)(param_2 + 0x1110) / 6378.14),0x4010000000000000)
  ;
  fVar4 = (float)((double)(fVar4 * 1.25e+06 * fVar4) / dVar6) * fVar8;
  *(float *)(param_1 + 0x60) = fVar4;
  if (1e+06 < fVar4) {
    *(undefined4 *)(param_1 + 0x60) = 0x49742400;
    fVar4 = 1e+06;
  }
  fVar4 = (float)FUN_1405eca10(1.0 / fVar4,fVar9);
  fVar9 = *(float *)(param_1 + 0x70);
  fVar3 = fVar3 / fVar4;
  fVar4 = 5000.0;
  if (fVar3 <= 5000.0) {
    fVar4 = fVar3;
  }
  fVar3 = *(float *)(param_1 + 0x6c);
  if ((*(uint *)(param_2 + 0x11c0) >> 0x15 & 1) == 0) {
    *(float *)(param_2 + 0x15dc) = (fVar8 * *(float *)(param_2 + 0x11f8)) / 8.7073e-07;
    FUN_1401ae280(param_2 + 0x1480,param_2,param_3,local_res8);
    if ((local_res8[0] == 0.0) && (fVar8 = *(float *)(param_1 + 0x58), 0.0 < fVar8)) {
      uVar5 = FUN_1401adc80(local_res8[0],*(undefined4 *)(param_1 + 100));
      *(undefined4 *)(param_1 + 0x70) = uVar5;
      *(float *)(param_1 + 0x60) = fVar8;
    }
  }
  if (fVar9 == -1e+38) {
    fVar9 = *(float *)(param_1 + 0x70);
    if (fVar9 == -1e+38) {
      fVar9 = (float)FUN_1401ad4b0(param_2 + 0x1480,0);
      *(float *)(param_1 + 0x70) = fVar9;
    }
  }
  else {
    *(float *)(param_1 + 0x70) = fVar9;
  }
  fVar8 = *(float *)(param_1 + 0x5c);
  if (fVar8 == 0.0) {
    *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
    fVar8 = 1.0;
  }
  fVar7 = *(float *)(param_1 + 0x58);
  if (*(float *)(param_1 + 0x58) == 0.0) {
    *(float *)(param_1 + 0x58) = fVar8;
    fVar7 = fVar8;
  }
  if (*(float *)(param_1 + 0x54) == 0.0) {
    *(float *)(param_1 + 0x54) = (fVar7 * 101.325 * fVar9) / (fVar4 * 8.31447);
  }
  if (fVar3 == -1e+38) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  else {
    *(float *)(param_1 + 0x6c) = fVar3;
  }
  *(float *)(param_1 + 100) = fVar4;
  return;
}



/* 140449bb0  FUN_140449bb0  size=186 */

/* [analysis] engine; 186 bytes, 47 instrs, 7 branches; callers: 3, callees: 3 */

void FUN_140449bb0(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if ((*(byte *)(param_2 + 0x11c0) & 0x20) == 0) {
    if (*(float *)(param_2 + 0x146c) + *(float *)(param_2 + 0x1468) <= 0.0) {
      FUN_1404494a0();
    }
    else {
      FUN_140449860();
    }
  }
  else {
    param_1[2] = 0;
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(undefined1 *)puVar1 = 0;
    param_1[4] = 0;
    *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x44) = 0;
    *(undefined8 *)((longlong)param_1 + 0x3c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
    param_1[0xc] = 0;
    param_1[0xb] = 0;
    *(undefined4 *)((longlong)param_1 + 0x54) = 0;
    *(undefined8 *)((longlong)param_1 + 0x74) = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 7) = 0x3f800000;
  }
  if (((*(ulonglong *)(param_2 + 0x11c0) & 0x400000000) == 0) &&
     (*(float *)(param_1 + 0xb) <= 1e-09 && *(float *)(param_1 + 0xb) != 1e-09)) {
    FUN_14044a3e0(param_1);
  }
  return;
}



/* 140449c70  FUN_140449c70  size=842 */

/* [analysis] engine; 842 bytes, 195 instrs, 44 branches; callers: 1, callees: 2 */

void FUN_140449c70(undefined8 *param_1,longlong param_2)

{
  void *pvVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  
  lVar7 = 0;
  uVar3 = *(uint *)(param_2 + 0x1620) >> 0xb & 0xf;
  if ((uVar3 < 6) || (uVar3 == 9)) {
    param_1[2] = 0;
    puVar4 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    *(undefined1 *)puVar4 = 0;
    param_1[4] = 0;
    param_1[10] = 0;
    *(undefined8 *)((longlong)param_1 + 0x3c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
    param_1[0xc] = 0;
    param_1[0xb] = 0;
    *(undefined8 *)((longlong)param_1 + 0x74) = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 7) = 0x3f800000;
  }
  else {
    if (uVar3 < 0xb) {
      if ((uVar3 == 7) && (0x37f < (*(uint *)(param_2 + 0x1620) & 0x780))) {
        *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)(param_2 + 0x1248);
        uVar2 = (ushort)(*(uint *)(param_2 + 0x1620) >> 7) & 0xf;
        if (uVar2 == 7) {
          if (*(float *)((longlong)param_1 + 0x34) == -1e+38) {
            *(undefined4 *)((longlong)param_1 + 0x34) = 0;
          }
          if (*(float *)(param_1 + 7) == -1e+38) {
            *(undefined4 *)(param_1 + 7) = 0x3f800000;
          }
          if (*(float *)((longlong)param_1 + 0x2c) == -1e+38) {
            *(undefined4 *)((longlong)param_1 + 0x2c) = 0;
          }
          lVar5 = 0;
        }
        else {
          fVar9 = (float)(int)(uVar2 - 8) + (float)(*(uint *)(param_2 + 0x1620) & 0x7f) * 0.01;
          if (*(float *)((longlong)param_1 + 0x34) == -1e+38) {
            *(float *)((longlong)param_1 + 0x34) = (2.0 - fVar9) * 0.07;
          }
          if (*(float *)(param_1 + 7) == -1e+38) {
            fVar8 = (fVar9 - 0.0) / 0.3;
            fVar9 = 0.0;
            if ((0.0 <= fVar8) && (fVar9 = 1.0, fVar8 <= 1.0)) {
              fVar9 = fVar8;
            }
            *(float *)(param_1 + 7) = (3.0 - (fVar9 + fVar9)) * fVar9 * fVar9;
          }
          lVar5 = 9;
          if (*(float *)((longlong)param_1 + 0x2c) == -1e+38) {
            *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f333333;
          }
        }
        fVar9 = *(float *)(param_1 + 8);
        if (fVar9 == -1e+38) {
          fVar9 = *(float *)(param_2 + 0x1110) * 0.01;
          *(float *)(param_1 + 8) = fVar9;
        }
        if (*(float *)(param_1 + 5) == -1e+38) {
          *(undefined4 *)(param_1 + 5) = 0x41200000;
        }
        *(float *)(param_1 + 9) = fVar9 + fVar9;
      }
      else {
        *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)(param_2 + 0x1248);
        if (*(float *)((longlong)param_1 + 0x34) == -1e+38) {
          *(undefined4 *)((longlong)param_1 + 0x34) = 0;
        }
        if (*(float *)(param_1 + 7) == -1e+38) {
          *(undefined4 *)(param_1 + 7) = 0x3f800000;
        }
        if (*(float *)((longlong)param_1 + 0x2c) == -1e+38) {
          *(undefined4 *)((longlong)param_1 + 0x2c) = 0;
        }
        if (*(float *)(param_1 + 8) == -1e+38) {
          *(float *)(param_1 + 8) = *(float *)(param_2 + 0x1110) * 0.01;
        }
        lVar5 = 0;
        if (*(float *)(param_1 + 5) == -1e+38) {
          *(undefined4 *)(param_1 + 5) = 0x41200000;
        }
      }
      if (*(float *)((longlong)param_1 + 0x54) == -1e+38) {
        *(undefined4 *)((longlong)param_1 + 0x54) = 0x3f800000;
      }
      if (*(float *)((longlong)param_1 + 0x74) == -1e+38) {
        *(undefined4 *)((longlong)param_1 + 0x74) = 0x3e800000;
      }
      pvVar1 = ThreadLocalStoragePointer;
      *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
      lVar6 = *(longlong *)pvVar1;
      *(undefined4 *)(param_1 + 0xe) = 0x400ccccd;
      *(undefined4 *)(param_1 + 6) = 0;
      uVar3 = *(int *)(lVar6 + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar6 + 0x24) = uVar3;
      *(float *)((longlong)param_1 + 0x3c) = (float)uVar3 * 0.05 * 2.3283064e-10 + 0.05;
      goto LAB_140449f7b;
    }
    FUN_14044a3e0(param_1);
  }
  lVar5 = 0xd;
LAB_140449f7b:
  *(longlong *)((longlong)param_1 + 0x44) = lVar7;
  *(int *)((longlong)param_1 + 0x4c) = (int)lVar7;
  if (param_1[2] != lVar7) {
    return;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while ((&PTR_DAT_14067a640)[lVar5][lVar6] != (char)lVar7);
  FUN_140019160(param_1);
  return;
}



/* 140449fc0  FUN_140449fc0  size=132 */

/* [analysis] engine; 132 bytes, 34 instrs, 2 branches; callers: 0, callees: 1 */

float FUN_140449fc0(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  if (*(float *)(param_1 + 0x58) < 0.2) {
    return param_3;
  }
  if (param_2 <= *(float *)(param_1 + 0x4c)) {
    fVar1 = 1.0 - (*(float *)(param_1 + 0x74) * param_2) / *(float *)(param_1 + 0x44);
    fVar2 = 0.0;
    if (0.0 <= fVar1) {
      fVar2 = fVar1;
    }
    return fVar2 * param_3;
  }
  fVar2 = (float)FUN_1405eca10(0.2 / *(float *)(param_1 + 0x58));
  return fVar2 * param_3;
}



/* 14044a050  FUN_14044a050  size=261 */

/* [analysis] engine; 261 bytes, 63 instrs, 5 branches; callers: 3, callees: 2 */

undefined8 FUN_14044a050(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar6;
  undefined8 uVar5;
  float fVar7;
  
  fVar2 = *(float *)(param_1 + 0x58);
  if (fVar2 <= 0.0) {
    return 0;
  }
  if (fVar2 < 0.2) {
    uVar5 = FUN_1405ec030(param_2 / fVar2);
    uVar6 = (uint)((ulonglong)uVar5 >> 0x20) ^ 0x80000000;
    fVar7 = -(float)uVar5 * *(float *)(param_1 + 0x44);
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
  }
  else if (param_2 < 0.2) {
    fVar3 = (float)FUN_1405eca10(0.2 / fVar2,*(undefined4 *)(param_1 + 0x74));
    fVar2 = *(float *)(param_1 + 100);
    fVar7 = *(float *)(param_1 + 0x78);
    fVar1 = *(float *)(param_1 + 0x70);
    fVar4 = (float)FUN_1405ec030(param_2 / 0.2);
    uVar6 = 0;
    fVar7 = *(float *)(param_1 + 0x4c) - ((fVar3 * fVar2 * 8.31447) / (fVar7 * fVar1)) * fVar4;
  }
  else {
    fVar7 = *(float *)(param_1 + 0x74);
    fVar2 = (float)FUN_1405eca10(param_2 / fVar2,fVar7);
    fVar7 = ((1.0 - fVar2) * *(float *)(param_1 + 0x44)) / fVar7;
    uVar6 = 0;
  }
  return CONCAT44(uVar6,fVar7);
}



/* 14044a190  FUN_14044a190  size=572 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 572 bytes, 152 instrs, 35 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

void FUN_14044a190(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  int ****ppppiVar2;
  undefined8 *puVar3;
  int iVar4;
  char cVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 auStackY_68 [32];
  int ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (param_2[2] != 0) {
    FUN_14001a730(local_30);
    iVar4 = 0;
    if (local_20 != 0) {
      lVar6 = 0;
      do {
        ppppiVar2 = (int ****)local_30;
        if (0xf < local_18) {
          ppppiVar2 = local_30[0];
        }
        cVar1 = *(char *)(lVar6 + (longlong)ppppiVar2);
        cVar5 = cVar1 + -0x20;
        if (0x19 < (byte)(cVar1 + 0x9fU)) {
          cVar5 = cVar1;
        }
        ppppiVar2 = (int ****)local_30;
        if (0xf < local_18) {
          ppppiVar2 = local_30[0];
        }
        iVar4 = iVar4 + 1;
        *(char *)(lVar6 + (longlong)ppppiVar2) = cVar5;
        lVar6 = lVar6 + 1;
      } while ((ulonglong)(longlong)iVar4 < local_20);
    }
    ppppiVar2 = (int ****)local_30;
    if (0xf < local_18) {
      ppppiVar2 = local_30[0];
    }
    if (local_20 == 4) {
      bVar7 = *(int *)ppppiVar2 == 0x454e4f4e;
    }
    else {
      bVar7 = false;
    }
    if (0xf < local_18) {
      if ((0xfff < local_18 + 1) &&
         (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (bVar7) {
      param_1[2] = 0;
      puVar3 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar3 = (undefined8 *)*param_1;
      }
      *(undefined1 *)puVar3 = 0;
    }
    else if (param_1 != param_2) {
      puVar3 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar3 = (undefined8 *)*param_2;
      }
      FUN_140019160(param_1,puVar3,param_2[2]);
    }
  }
  if (*(float *)(param_2 + 8) != -1e+38) {
    *(float *)(param_1 + 8) = *(float *)(param_2 + 8);
  }
  if (*(float *)((longlong)param_2 + 0x54) != 0.0) {
    *(float *)((longlong)param_1 + 0x54) = *(float *)((longlong)param_2 + 0x54);
  }
  if (*(float *)(param_2 + 0xb) != 0.0) {
    *(float *)(param_1 + 0xb) = *(float *)(param_2 + 0xb);
  }
  if (*(float *)(param_2 + 0xe) != -1e+38) {
    *(float *)(param_1 + 0xe) = *(float *)(param_2 + 0xe);
  }
  if (*(float *)((longlong)param_2 + 0x74) != -1e+38) {
    *(float *)((longlong)param_1 + 0x74) = *(float *)((longlong)param_2 + 0x74);
  }
  if (*(float *)((longlong)param_2 + 0x6c) != -1e+38) {
    *(float *)((longlong)param_1 + 0x6c) = *(float *)((longlong)param_2 + 0x6c);
  }
  if (*(float *)(param_2 + 5) != -1e+38) {
    *(float *)(param_1 + 5) = *(float *)(param_2 + 5);
  }
  if (*(float *)((longlong)param_2 + 0x2c) != -1e+38) {
    *(float *)((longlong)param_1 + 0x2c) = *(float *)((longlong)param_2 + 0x2c);
  }
  if (*(float *)(param_2 + 6) != -1e+38) {
    *(float *)(param_1 + 6) = *(float *)(param_2 + 6);
  }
  if (*(float *)((longlong)param_2 + 0x34) != -1e+38) {
    *(float *)((longlong)param_1 + 0x34) = *(float *)((longlong)param_2 + 0x34);
  }
  if (*(float *)(param_2 + 7) != -1e+38) {
    *(float *)(param_1 + 7) = *(float *)(param_2 + 7);
  }
  return;
}



/* 14044a3e0  FUN_14044a3e0  size=72 */

/* [analysis] engine; 72 bytes, 20 instrs, 1 branches; callers: 2, callees: 0 */

void FUN_14044a3e0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[4] = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0x3f800000;
  return;
}



/* 14044a430  FUN_14044a430  size=142 */

/* [analysis] engine; 142 bytes, 27 instrs, 1 branches; callers: 2, callees: 0 */

void FUN_14044a430(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[4] = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 9) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0xfe967699;
  *(undefined4 *)(param_1 + 8) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xd) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 100) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xf) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xe) = 0xfe967699;
  *(undefined4 *)(param_1 + 7) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xfe967699;
  *(undefined4 *)(param_1 + 6) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xfe967699;
  *(undefined4 *)(param_1 + 5) = 0xfe967699;
  return;
}



/* 14044a570  FUN_14044a570  size=254 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 254 bytes, 52 instrs, 6 branches; callers: 5, callees: 6 */

undefined8 FUN_14044a570(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [128];
  longlong local_118;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if ((DAT_1419b18c0 != 0) && (lVar1 = *(longlong *)(param_2 + 0x17f0), lVar1 != 0)) {
    cVar2 = FUN_1405d2f90(lVar1 + 0x98);
    if (cVar2 != '\0') {
      return 1;
    }
    if ((*(uint *)(lVar1 + 0xa0) & 0x7ffffff) == 0) {
      *(uint *)(lVar1 + 0xa0) = *(uint *)(lVar1 + 0xa0) & 0xf8000008 | 8;
      *(undefined4 *)(lVar1 + 0x90) = DAT_140855110;
      FUN_1405d2920(local_198);
      local_118 = lVar1;
      cVar2 = FUN_1405d2a80(&DAT_141a07500,0xf,local_198);
      if (cVar2 == '\0') {
        FUN_1405d27b0(lVar1 + 0x98);
      }
      FUN_14001b7b0(local_40);
      FUN_14001b7b0(local_60);
      FUN_14001b7b0(local_80);
    }
  }
  return 0;
}



/* 14044a680  FUN_14044a680  size=208 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 208 bytes, 61 instrs, 9 branches; callers: 0, callees: 1 */

longlong FUN_14044a680(undefined8 param_1,longlong param_2)

{
  size_t _Size;
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *_Buf1;
  void *_Buf2;
  int iVar4;
  int iVar5;
  ulonglong *puVar6;
  
  lVar2 = DAT_1419b18d8;
  iVar5 = (int)_DAT_1419b18c0;
  if (iVar5 != 0) {
    iVar4 = 0;
    if (0 < iVar5) {
      puVar6 = (ulonglong *)(DAT_1419b18d8 + 0x18);
      _Size = *(size_t *)(param_2 + 0x17e0);
      uVar1 = *(ulonglong *)(param_2 + 0x17e8);
      do {
        _Buf2 = (void *)((longlong)iVar4 * 0xa8 + lVar2);
        if (0xf < *puVar6) {
          _Buf2 = (void *)puVar6[-3];
        }
        _Buf1 = (undefined8 *)(param_2 + 0x17d0);
        if (0xf < uVar1) {
          _Buf1 = *(undefined8 **)(param_2 + 0x17d0);
        }
        if ((_Size == puVar6[-1]) &&
           ((_Size == 0 || (iVar3 = memcmp(_Buf1,_Buf2,_Size), iVar3 == 0)))) break;
        iVar4 = iVar4 + 1;
        puVar6 = puVar6 + 0x15;
      } while (iVar4 < iVar5);
    }
    if (iVar4 != iVar5) {
      return (longlong)iVar4 * 0xa8 + lVar2;
    }
  }
  return 0;
}



/* 14044a760  FUN_14044a760  size=1283 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1283 bytes, 254 instrs, 28 branches; api: FUN_14014aa00, glFinish
   (OPENGL32.DLL), EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text:
   "Atmosphere" "seAtmosphereModelCache::RecreateModel(): Can't find atmosphere model "..."
   "Generating atmosphere model "%s" "; callers: 1, callees: 13 */

ulonglong FUN_14044a760(undefined8 param_1,longlong param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined8 ****ppppuVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined1 auStackY_628 [32];
  undefined1 local_5f8 [128];
  longlong *local_578;
  undefined1 local_4e0 [32];
  undefined1 local_4c0 [32];
  undefined1 local_4a0 [40];
  longlong local_478;
  longlong lStack_470;
  longlong local_468;
  undefined4 local_430;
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
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_628;
  if ((((DAT_1419b18c0 == 0) || (DAT_1419b1918 == '\0')) ||
      (plVar6 = *(longlong **)(param_2 + 0x17f0), plVar6 == (longlong *)0x0)) ||
     ((*(byte *)(plVar6 + 0x14) & 7) == 0)) {
    return local_28 & 0xffffffffffffff00;
  }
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
  cVar1 = FUN_1402c7c70(&local_478,plVar6 + 4,0);
  if (cVar1 == '\0') {
LAB_14044a8b1:
    uVar7 = 0;
  }
  else {
    plVar5 = plVar6;
    if (0xf < (ulonglong)plVar6[3]) {
      plVar5 = (longlong *)*plVar6;
    }
    cVar1 = FUN_1402c82d0(&local_478,"Atmosphere",plVar5);
    if (cVar1 == '\0') {
      if (0xf < (ulonglong)plVar6[3]) {
        plVar6 = (longlong *)*plVar6;
      }
      FUN_14029dca0("seAtmosphereModelCache::RecreateModel(): Can\'t find atmosphere model \"%s\" in the script\n"
                    ,plVar6);
      goto LAB_14044a8b1;
    }
    plVar5 = plVar6;
    if (0xf < (ulonglong)plVar6[3]) {
      plVar5 = (longlong *)*plVar6;
    }
    FUN_14029dec0("Generating atmosphere model \"%s\"\n",plVar5);
    FUN_140451ba0(plVar6);
    uVar9 = FUN_140451c10(plVar6);
    FUN_140451710(uVar9,&local_478);
    bVar2 = FUN_14044c8c0(&DAT_1419b18a0,plVar6,0);
    uVar7 = (ulonglong)bVar2;
    glFinish();
    if (bVar2 == 0) {
      uVar3 = *(uint *)(plVar6 + 0x14) & 0xf8000004 | 4;
    }
    else {
      uVar3 = *(uint *)(plVar6 + 0x14) & 0xffffff63;
      *(uint *)(plVar6 + 0x14) = uVar3 | 2;
      *(byte *)((longlong)plVar6 + 0xa4) = *(byte *)((longlong)plVar6 + 0xa4) & 0xfe;
      uVar3 = uVar3 | 3;
    }
    *(uint *)(plVar6 + 0x14) = uVar3;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
    DAT_1419b18a0 = DAT_1419b18a0 + 0x822000;
    DAT_1419b18c8 = DAT_1419b18c8 + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e62fd8 = DAT_140e62fd8 + 0x822000;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    FUN_1405d2920(local_5f8);
    local_578 = plVar6;
    if (bVar2 != 0) {
      FUN_1405d2a80(&DAT_141a07500,0x10,local_5f8);
    }
    FUN_14001b7b0(local_4a0);
    FUN_14001b7b0(local_4c0);
    FUN_14001b7b0(local_4e0);
  }
  local_40 = 0;
  ppppuVar4 = &local_50;
  if (0xf < local_38) {
    ppppuVar4 = local_50;
  }
  *(undefined1 *)ppppuVar4 = 0;
  local_30 = 0;
  local_430 = 0;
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
    goto LAB_14044ac4f;
    thunk_FUN_14014aa00();
  }
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (undefined8 ****)((ulonglong)local_50 & 0xffffffffffffff00);
  if (0xf < local_58) {
    if ((0xfff < local_58 + 1) && (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8))
    goto LAB_14044ac4f;
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = local_70 & 0xffffffffffffff00;
  if (0xf < local_88) {
    if ((0xfff < local_88 + 1) && (0x1f < (local_a0 - *(longlong *)(local_a0 - 8)) - 8))
    goto LAB_14044ac4f;
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = local_a0 & 0xffffffffffffff00;
  if (local_478 != 0) {
    lVar8 = local_478;
    if ((0xfff < (ulonglong)(((local_468 - local_478) / 0x28) * 0x28)) &&
       (lVar8 = *(longlong *)(local_478 + -8), 0x1f < (local_478 - lVar8) - 8U)) {
LAB_14044ac4f:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar8);
  }
  return uVar7;
}



/* 14044ac70  FUN_14044ac70  size=239 */

/* [analysis] opengl-renderer; 239 bytes, 51 instrs, 4 branches; api: glFinish (OPENGL32.DLL),
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 2
    */

ulonglong FUN_14044ac70(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  byte bVar2;
  ulonglong in_RAX;
  uint uVar3;
  
  if (DAT_1419b18c0 == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  lVar1 = *(longlong *)(param_2 + 0x80);
  bVar2 = FUN_14044c8c0(&DAT_1419b18a0,lVar1,0);
  glFinish();
  if (bVar2 == 0) {
    uVar3 = *(uint *)(lVar1 + 0xa0) & 0xf8000004 | 4;
  }
  else {
    *(byte *)(lVar1 + 0xa4) = *(byte *)(lVar1 + 0xa4) & 0xfe;
    uVar3 = *(uint *)(lVar1 + 0xa0) & 0xffffff63 | 3;
  }
  *(uint *)(lVar1 + 0xa0) = uVar3;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
  DAT_1419b18a0 = DAT_1419b18a0 + 0x822000;
  DAT_1419b18c8 = DAT_1419b18c8 + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  DAT_140e62fd8 = DAT_140e62fd8 + 0x822000;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  if (bVar2 != 0) {
    FUN_1405d2a80(&DAT_141a07500,0x10,param_2);
  }
  return (ulonglong)bVar2;
}



/* 14044ad90  FUN_14044ad90  size=705 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 705 bytes, 169 instrs, 19 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 1, callees: 11
    */

ulonglong FUN_14044ad90(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  uint *puVar2;
  longlong *plVar3;
  longlong lVar4;
  char cVar5;
  byte bVar6;
  undefined8 ****ppppuVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined4 uVar11;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (DAT_1419b18c0 == 0) {
    local_30 = local_30 & 0xffffffffffffff00;
  }
  else {
    plVar3 = *(longlong **)(param_2 + 0x80);
    FUN_140289eb0(local_50,plVar3 + 4);
    lVar4 = plVar3[2];
    if (0x7fffffffffffffffU - lVar4 < 4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    plVar10 = plVar3;
    if (0xf < (ulonglong)plVar3[3]) {
      plVar10 = (longlong *)*plVar3;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    uVar1 = lVar4 + 4;
    uVar9 = 0xf;
    ppppuVar7 = &local_70;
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
      local_70 = ppppuVar7;
    }
    local_60 = uVar1;
    local_58 = uVar9;
    FUN_1405f3b80(ppppuVar7,plVar10,lVar4);
    *(undefined4 *)((longlong)ppppuVar7 + lVar4) = 0x6d74612e;
    *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
    ppppuVar7 = &local_70;
    if (0xf < local_58) {
      ppppuVar7 = local_70;
    }
    uVar11 = FUN_14001a5f0(local_50,ppppuVar7);
    if (0xf < local_58) {
      if (0xfff < local_58 + 1) {
        if (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar11 = thunk_FUN_14014aa00();
    }
    cVar5 = FUN_140297340(uVar11,local_50);
    if (cVar5 == '\0') {
      if (DAT_1419b1918 == '\0') {
        bVar6 = 0;
      }
      else {
        bVar6 = FUN_1405d2a80(&DAT_141a07500,0x11);
      }
    }
    else {
      bVar6 = FUN_14044b650(&DAT_1419b18a0,plVar3);
      if (bVar6 == 0) {
        uVar8 = *(uint *)(plVar3 + 0x14) & 0xf8000004 | 4;
      }
      else {
        FUN_1405d2430(plVar3 + 0x13);
        puVar2 = (uint *)(plVar3 + 0x14);
        *puVar2 = *puVar2 & 0xffffff63;
        *(byte *)((longlong)plVar3 + 0xa4) = *(byte *)((longlong)plVar3 + 0xa4) & 0xfe;
        uVar8 = *puVar2 | 1;
      }
      *(uint *)(plVar3 + 0x14) = uVar8;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
      DAT_1419b18a0 = DAT_1419b18a0 + 0x822000;
      DAT_1419b18c8 = DAT_1419b18c8 + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + 0x822000;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
    if (0xf < local_38) {
      if (0xfff < local_38 + 1) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_30 = (ulonglong)bVar6;
  }
  return local_30;
}



/* 14044b060  FUN_14044b060  size=1507 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1507 bytes, 358 instrs, 44 branches; api: FUN_14014aa00,
   glGetTexImage (OPENGL32.DLL), Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "Saving
   atmosphere model" "seAtmosphereModelCache::SaveBinary(): Error writing data to the file "
   "seAtmosphereModelCache::SaveBinary(): Can't allocate memory for gettin..."; callers: 1, callees:
   13 */

undefined8 FUN_14044b060(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined1 auStackY_178 [32];
  ulonglong local_138 [4];
  ulonglong local_118;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  longlong local_e8;
  longlong local_e0;
  ulonglong local_d8;
  undefined4 local_d0;
  undefined8 ****local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  longlong local_a8 [3];
  ulonglong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_178;
  FUN_140289eb0(local_a8,param_2 + 4);
  lVar6 = param_2[2];
  if (0x7fffffffffffffffU - lVar6 < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar11 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar11 = (undefined8 *)*param_2;
  }
  local_c8 = (undefined8 ****)0x0;
  uStack_c0 = 0;
  uVar1 = lVar6 + 4;
  uVar9 = 0xf;
  ppppuVar5 = &local_c8;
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
    local_c8 = ppppuVar5;
  }
  local_b8 = uVar1;
  local_b0 = uVar9;
  FUN_1405f3b80(ppppuVar5,puVar11,lVar6);
  *(undefined4 *)((longlong)ppppuVar5 + lVar6) = 0x6d74612e;
  *(undefined1 *)((longlong)ppppuVar5 + uVar1) = 0;
  ppppuVar5 = &local_c8;
  if (0xf < local_b0) {
    ppppuVar5 = local_c8;
  }
  FUN_14001a5f0(local_a8,ppppuVar5);
  if (0xf < local_b0) {
    if ((0xfff < local_b0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) goto LAB_14044b631;
    thunk_FUN_14014aa00();
  }
  local_138[1] = 0;
  local_138[2] = 0;
  local_138[3] = 0xf;
  local_138[0] = 0;
  local_118 = 0;
  local_108 = 0;
  local_100 = DAT_140d946d8;
  local_f8 = DAT_140d946d8;
  local_e0 = 0;
  local_d8 = 0x27ff;
  local_d0 = 0xffffffff;
  local_f0 = 0;
  local_e8 = 0;
  cVar2 = FUN_1402974f0(local_138,local_a8);
  if (cVar2 == '\0') {
    uVar10 = 0;
    iVar3 = (int)local_118;
  }
  else {
    local_88 = *(undefined8 *)((longlong)param_2 + 0x54);
    uStack_80 = *(undefined8 *)((longlong)param_2 + 0x5c);
    local_78 = *(undefined8 *)((longlong)param_2 + 100);
    uStack_70 = *(undefined8 *)((longlong)param_2 + 0x6c);
    local_68 = *(undefined8 *)((longlong)param_2 + 0x74);
    uStack_60 = *(undefined8 *)((longlong)param_2 + 0x7c);
    local_58 = *(undefined4 *)((longlong)param_2 + 0x84);
    local_54 = *(undefined4 *)(param_2 + 0x11);
    local_50 = *(undefined4 *)((longlong)param_2 + 0x8c);
    if ((int)local_118 == 1) {
      lVar6 = FUN_140141128(&local_88,0x3c);
      if (lVar6 != 1) {
LAB_14044b41f:
        goto LAB_14044b42b;
      }
      lVar6 = FUN_1400ca748(0x1000000,&PTR_14062d8a0);
      if (lVar6 == 0) {
LAB_14044b413:
        pcVar8 = "seAtmosphereModelCache::SaveBinary(): Can\'t allocate memory for getting data\n";
LAB_14044b41a:
        FUN_14029dca0(pcVar8);
        goto LAB_14044b41f;
      }
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f,*(undefined4 *)(param_2 + 10));
      glGetTexImage(0x806f,0);
      if (((int)local_118 != 1) || (lVar7 = FUN_140141128(lVar6,0x1000000), lVar7 != 1)) {
LAB_14044b40a:
        pcVar8 = "seAtmosphereModelCache::SaveBinary(): Error writing data to the file\n";
        goto LAB_14044b41a;
      }
      thunk_FUN_14014aa00(lVar6);
      lVar6 = FUN_1400ca748(0x40000,&PTR_14062d8a0);
      if (lVar6 == 0) goto LAB_14044b413;
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_2 + 9));
      glGetTexImage(0xde1,0);
      if (((int)local_118 != 1) || (lVar7 = FUN_140141128(lVar6,0x40000), lVar7 != 1))
      goto LAB_14044b40a;
      thunk_FUN_14014aa00(lVar6);
      lVar6 = FUN_1400ca748(0x4000,&PTR_14062d8a0);
      if (lVar6 == 0) goto LAB_14044b413;
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)((longlong)param_2 + 0x4c));
      glGetTexImage(0xde1,0);
      if (((int)local_118 != 1) || (lVar7 = FUN_140141128(lVar6,0x4000), lVar7 != 1))
      goto LAB_14044b40a;
      thunk_FUN_14014aa00(lVar6);
      uVar10 = 1;
      iVar4 = (int)local_118;
    }
    else {
LAB_14044b42b:
      uVar10 = 0;
      iVar4 = (int)local_118;
    }
    iVar3 = 0;
    if (iVar4 != 0) {
      if (local_e0 != 0) {
        thunk_FUN_14014aa00();
        iVar4 = (int)local_118;
      }
      local_e0 = 0;
      local_d8 = local_d8 & 0xffffffff;
      uVar1 = local_f0 >> 0x20;
      local_f0 = local_f0 & 0xffffffff00000000;
      if (iVar4 == 2) {
        if ((local_e8 != 0) &&
           (iVar4 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_e8 + 0x38) + (longlong)(int)uVar1 * 8)),
           iVar4 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_e8 + 0x38) + (longlong)local_f0._4_4_ * 8))
          ;
        }
      }
      else if (iVar4 == 1) {
        FUN_1401405fc(local_108);
      }
      local_e8 = 0;
      iVar3 = 0;
      local_118 = local_118 & 0xffffffff00000000;
      local_108 = 0;
    }
  }
  if ((iVar3 != 0) && (iVar3 != 0)) {
    if (local_e0 != 0) {
      thunk_FUN_14014aa00();
      iVar3 = (int)local_118;
    }
    local_e0 = 0;
    local_d8 = local_d8 & 0xffffffff;
    uVar1 = local_f0 >> 0x20;
    local_f0 = local_f0 & 0xffffffff00000000;
    if (iVar3 == 2) {
      if ((local_e8 != 0) &&
         (iVar4 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_e8 + 0x38) + (longlong)(int)uVar1 * 8)),
         iVar4 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_e8 + 0x38) + (longlong)local_f0._4_4_ * 8));
      }
    }
    else if (iVar3 == 1) {
      FUN_1401405fc(local_108);
    }
    local_e8 = 0;
    local_118 = local_118 & 0xffffffff00000000;
    local_108 = 0;
  }
  if (0xf < local_138[3]) {
    if ((0xfff < local_138[3] + 1) && (0x1f < (local_138[0] - *(longlong *)(local_138[0] - 8)) - 8))
    {
LAB_14044b631:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_138[2] = 0;
  local_138[3] = 0xf;
  local_138[0] = local_138[0] & 0xffffffffffffff00;
  if (0xf < local_90) {
    if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar10;
}



/* 14044b650  FUN_14044b650  size=2721 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 2721 bytes, 663 instrs, 114 branches; api: Ordinal_68 (ZLIBWAPI.DLL),
   FUN_14014aa00, glGenTextures (OPENGL32.DLL), glBindTexture (OPENGL32.DLL), glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL), glTexImage2D (OPENGL32.DLL), Ordinal_72
   (ZLIBWAPI.DLL); text: "Loading atmosphere model" "seAtmosphereModelCache::LoadBinary(): Can't
   allocate memory for readin..." "seAtmosphereModelCache::LoadBinary"
   "LoadBinary::LoadBinaryDataToTexture(): Error reading data from file " "LoadBinary(): Can't
   allocate memory for reading data "; callers: 1, callees: 8 */

undefined8 FUN_14044b650(longlong param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  float *pfVar6;
  char *pcVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  undefined1 auStackY_178 [32];
  longlong local_128 [4];
  ulonglong local_108;
  FILE *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  longlong local_d8;
  longlong local_d0;
  ulonglong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_178;
  local_128[1] = 0;
  local_128[2] = 0;
  local_128[3] = 0xf;
  local_128[0] = 0;
  local_108 = 0;
  local_f8 = (FILE *)0x0;
  local_f0 = DAT_140d946d8;
  local_e8 = DAT_140d946d8;
  local_d0 = 0;
  local_c8 = 0x27ff;
  local_c0 = 0xffffffff;
  local_e0 = 0;
  local_d8 = 0;
  cVar1 = FUN_1402974f0(local_128,param_3);
  if (cVar1 == '\0') {
    uVar9 = 0;
    goto LAB_14044bfe5;
  }
  if ((int)local_108 == 0) {
LAB_14044bf22:
    uVar9 = 0;
  }
  else {
    if ((int)local_108 == 2) {
      iVar2 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8),&local_b8)
      ;
      uVar3 = (ulonglong)(longlong)iVar2 / 0x3c;
    }
    else {
      if ((int)local_108 != 1) goto LAB_14044bf22;
      uVar3 = fread(&local_b8,0x3c,1,local_f8);
    }
    if (uVar3 != 1) goto LAB_14044bf22;
    lVar10 = 0;
    pvVar4 = (void *)FUN_1400ca748(0x1000000,&PTR_14062d8a0);
    if (pvVar4 == (void *)0x0) {
LAB_14044bf16:
      pcVar7 = "LoadBinary(): Can\'t allocate memory for reading data\n";
LAB_14044bf1d:
      FUN_14029dca0(pcVar7);
      goto LAB_14044bf22;
    }
    if ((int)local_108 == 0) {
LAB_14044bf0d:
      pcVar7 = "LoadBinary::LoadBinaryDataToTexture(): Error reading data from file\n";
      goto LAB_14044bf1d;
    }
    if ((int)local_108 == 2) {
      iVar2 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8),pvVar4);
      uVar3 = (ulonglong)(longlong)iVar2 >> 0x18;
    }
    else {
      if ((int)local_108 != 1) goto LAB_14044bf0d;
      uVar3 = fread(pvVar4,0x1000000,1,local_f8);
    }
    if (uVar3 != 1) goto LAB_14044bf0d;
    if (*(char *)(param_1 + 0x34) == '\0') {
      lVar10 = FUN_1400ca748(0x400000);
      if (lVar10 == 0) {
        FUN_14029dca0(
                     "seAtmosphereModelCache::LoadBinary(): Can\'t allocate memory for reading data\n"
                     );
        thunk_FUN_14014aa00(pvVar4);
        goto LAB_14044bf22;
      }
      puVar5 = (undefined1 *)(lVar10 + 2);
      pfVar6 = (float *)((longlong)pvVar4 + 8);
      lVar11 = 0x100000;
      do {
        fVar12 = pfVar6[-2] / 1.478516;
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        puVar5[-2] = uVar8;
        fVar12 = pfVar6[-1] / 1.478516;
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        puVar5[-1] = uVar8;
        fVar12 = *pfVar6 / 1.478516;
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        *puVar5 = uVar8;
        fVar12 = pfVar6[1] / 1.478516;
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        puVar5[1] = uVar8;
        pfVar6 = pfVar6 + 4;
        puVar5 = puVar5 + 4;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    glGenTextures(1,param_2 + 0x50);
    glBindTexture(0x806f,*(undefined4 *)(param_2 + 0x50));
    glTexParameteri(0x806f,0x2801,0x2601);
    glTexParameteri(0x806f,0x2800,0x2601);
    glTexParameterf(0x806f,0x84fe,0x3f800000);
    glTexParameteri(0x806f,0x2802,0x812f);
    glTexParameteri(0x806f,0x2803,0x812f);
    glTexParameteri(0x806f,0x8072,0x812f);
    (*DAT_1408016e0)(0x806f);
    FUN_14030fb00(L"seAtmosphereModelCache::LoadBinary");
    thunk_FUN_14014aa00(pvVar4);
    if (*(char *)(param_1 + 0x34) == '\0') {
      thunk_FUN_14014aa00(lVar10);
    }
    lVar10 = 0;
    pvVar4 = (void *)FUN_1400ca748(0x40000,&PTR_14062d8a0);
    if (pvVar4 == (void *)0x0) goto LAB_14044bf16;
    if ((int)local_108 == 0) goto LAB_14044bf0d;
    if ((int)local_108 == 2) {
      iVar2 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8),pvVar4);
      uVar3 = (ulonglong)(longlong)iVar2 >> 0x12;
    }
    else {
      if ((int)local_108 != 1) goto LAB_14044bf0d;
      uVar3 = fread(pvVar4,0x40000,1,local_f8);
    }
    if (uVar3 != 1) goto LAB_14044bf0d;
    if (*(char *)(param_1 + 0x34) == '\0') {
      lVar10 = FUN_1400ca748(0x10000,&PTR_14062d8a0);
      if (lVar10 == 0) {
        FUN_14029dca0(
                     "seAtmosphereModelCache::LoadBinary(): Can\'t allocate memory for reading data\n"
                     );
        thunk_FUN_14014aa00(pvVar4);
        goto LAB_14044bf22;
      }
      puVar5 = (undefined1 *)(lVar10 + 2);
      pfVar6 = (float *)((longlong)pvVar4 + 8);
      lVar11 = 0x4000;
      do {
        fVar12 = pfVar6[-2];
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        puVar5[-2] = uVar8;
        fVar12 = pfVar6[-1];
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        puVar5[-1] = uVar8;
        fVar12 = *pfVar6;
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        *puVar5 = uVar8;
        fVar12 = pfVar6[1];
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        puVar5[1] = uVar8;
        pfVar6 = pfVar6 + 4;
        puVar5 = puVar5 + 4;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    glGenTextures(1,param_2 + 0x48);
    glBindTexture(0xde1,*(undefined4 *)(param_2 + 0x48));
    glTexParameteri(0xde1,0x2801,0x2601);
    glTexParameteri(0xde1,0x2800,0x2601);
    glTexParameterf(0xde1,0x84fe,0x3f800000);
    glTexParameteri(0xde1,0x2802,0x812f);
    glTexParameteri(0xde1,0x2803,0x812f);
    glTexImage2D(0xde1);
    FUN_14030fb00(L"seAtmosphereModelCache::LoadBinary");
    thunk_FUN_14014aa00(pvVar4);
    if (*(char *)(param_1 + 0x34) == '\0') {
      thunk_FUN_14014aa00(lVar10);
    }
    lVar10 = 0;
    pvVar4 = (void *)FUN_1400ca748(0x4000,&PTR_14062d8a0);
    if (pvVar4 == (void *)0x0) goto LAB_14044bf16;
    if ((int)local_108 == 0) goto LAB_14044bf0d;
    if ((int)local_108 == 2) {
      iVar2 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8),pvVar4);
      uVar3 = (ulonglong)(longlong)iVar2 >> 0xe;
    }
    else {
      if ((int)local_108 != 1) goto LAB_14044bf0d;
      uVar3 = fread(pvVar4,0x4000,1,local_f8);
    }
    if (uVar3 != 1) goto LAB_14044bf0d;
    if (*(char *)(param_1 + 0x34) == '\0') {
      lVar10 = FUN_1400ca748(0x1000,&PTR_14062d8a0);
      if (lVar10 == 0) {
        FUN_14029dca0(
                     "seAtmosphereModelCache::LoadBinary(): Can\'t allocate memory for reading data\n"
                     );
        thunk_FUN_14014aa00(pvVar4);
        goto LAB_14044bf22;
      }
      puVar5 = (undefined1 *)(lVar10 + 2);
      pfVar6 = (float *)((longlong)pvVar4 + 8);
      lVar11 = 0x400;
      do {
        fVar12 = pfVar6[-2];
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        puVar5[-2] = uVar8;
        fVar12 = pfVar6[-1];
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        puVar5[-1] = uVar8;
        fVar12 = *pfVar6;
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        *puVar5 = uVar8;
        fVar12 = pfVar6[1];
        if (fVar12 < 1.0) {
          if (0.0 <= fVar12) {
            uVar8 = (undefined1)(int)(fVar12 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        puVar5[1] = uVar8;
        pfVar6 = pfVar6 + 4;
        puVar5 = puVar5 + 4;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    glGenTextures(1,param_2 + 0x4c);
    glBindTexture(0xde1,*(undefined4 *)(param_2 + 0x4c));
    glTexParameteri(0xde1,0x2801,0x2601);
    glTexParameteri(0xde1,0x2800,0x2601);
    glTexParameterf(0xde1,0x84fe,0x3f800000);
    glTexParameteri(0xde1,0x2802,0x812f);
    glTexParameteri(0xde1,0x2803,0x812f);
    glTexImage2D(0xde1);
    FUN_14030fb00(L"seAtmosphereModelCache::LoadBinary");
    thunk_FUN_14014aa00(pvVar4);
    if (*(char *)(param_1 + 0x34) == '\0') {
      thunk_FUN_14014aa00(lVar10);
    }
    uVar9 = 1;
  }
  if ((int)local_108 != 0) {
    if (local_d0 != 0) {
      thunk_FUN_14014aa00();
    }
    local_d0 = 0;
    local_c8 = local_c8 & 0xffffffff;
    uVar3 = local_e0 >> 0x20;
    local_e0 = local_e0 & 0xffffffff00000000;
    if ((int)local_108 == 2) {
      if ((local_d8 != 0) &&
         (iVar2 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_d8 + 0x38) + (longlong)(int)uVar3 * 8)),
         iVar2 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8));
      }
    }
    else if ((int)local_108 == 1) {
      FUN_1401405fc(local_f8);
    }
    local_d8 = 0;
    local_108 = local_108 & 0xffffffff00000000;
    local_f8 = (FILE *)0x0;
  }
  *(undefined8 *)(param_2 + 0x54) = local_b8;
  *(undefined8 *)(param_2 + 0x5c) = uStack_b0;
  *(undefined8 *)(param_2 + 100) = local_a8;
  *(undefined8 *)(param_2 + 0x6c) = uStack_a0;
  *(undefined8 *)(param_2 + 0x74) = local_98;
  *(undefined8 *)(param_2 + 0x7c) = uStack_90;
  *(undefined4 *)(param_2 + 0x84) = local_88;
  *(undefined4 *)(param_2 + 0x88) = local_84;
  *(undefined4 *)(param_2 + 0x8c) = local_80;
LAB_14044bfe5:
  if (((int)local_108 != 0) && ((int)local_108 != 0)) {
    if (local_d0 != 0) {
      thunk_FUN_14014aa00();
    }
    local_d0 = 0;
    local_c8 = local_c8 & 0xffffffff;
    uVar3 = local_e0 >> 0x20;
    local_e0 = local_e0 & 0xffffffff00000000;
    if ((int)local_108 == 2) {
      if ((local_d8 != 0) &&
         (iVar2 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_d8 + 0x38) + (longlong)(int)uVar3 * 8)),
         iVar2 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_d8 + 0x38) + (longlong)local_e0._4_4_ * 8));
      }
    }
    else if ((int)local_108 == 1) {
      FUN_1401405fc(local_f8);
    }
    local_d8 = 0;
    local_108 = local_108 & 0xffffffff00000000;
    local_f8 = (FILE *)0x0;
  }
  if (0xf < (ulonglong)local_128[3]) {
    if ((0xfff < local_128[3] + 1U) &&
       (0x1f < (local_128[0] - *(longlong *)(local_128[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar9;
}



/* 14044c100  FUN_14044c100  size=267 */

/* [analysis] opengl-renderer; 267 bytes, 65 instrs, 8 branches; api: glGetTexImage (OPENGL32.DLL),
   FUN_14014aa00; text: "seAtmosphereModelCache::SaveBinary(): Can't allocate memory for gettin..."
   "seAtmosphereModelCache::SaveBinary(): Error writing data to the file "; callers: 0, callees: 4
    */

undefined8
FUN_14044c100(undefined8 param_1,undefined4 *param_2,longlong param_3,undefined8 param_4,int param_5
             ,int param_6,int param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  char *pcVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)(param_5 * param_6 * param_7 * 4);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  uVar2 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar3 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
  if (lVar3 == 0) {
    pcVar5 = "seAtmosphereModelCache::SaveBinary(): Can\'t allocate memory for getting data\n";
  }
  else {
    if (param_7 == 1) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1);
      uVar2 = 0xde1;
    }
    else {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f,*param_2);
      uVar2 = 0x806f;
    }
    glGetTexImage(uVar2,0,0x1908,0x1406,lVar3);
    if (((*(int *)(param_3 + 0x20) != 0) && (*(int *)(param_3 + 0x20) == 1)) &&
       (lVar4 = FUN_140141128(lVar3,uVar6 * 4,1,*(undefined8 *)(param_3 + 0x30)), lVar4 == 1)) {
      thunk_FUN_14014aa00(lVar3);
      return 1;
    }
    pcVar5 = "seAtmosphereModelCache::SaveBinary(): Error writing data to the file\n";
  }
  FUN_14029dca0(pcVar5);
  return 0;
}



/* 14044c220  FUN_14044c220  size=1496 */

/* [analysis] opengl-renderer; 1496 bytes, 372 instrs, 68 branches; api: Ordinal_68 (ZLIBWAPI.DLL),
   FUN_14014aa00, glGenTextures (OPENGL32.DLL), glBindTexture (OPENGL32.DLL), glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL), glTexImage2D (OPENGL32.DLL); text: "LoadBinary():
   Can't allocate memory for reading data " "seAtmosphereModelCache::LoadBinary(): Can't allocate
   memory for readin..." "seAtmosphereModelCache::LoadBinary"
   "LoadBinary::LoadBinaryDataToTexture(): Error reading data from file "; callers: 0, callees: 4 */

undefined8
FUN_14044c220(longlong param_1,undefined4 *param_2,longlong param_3,undefined8 param_4,int param_5,
             int param_6,int param_7)

{
  undefined1 auVar1 [16];
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  void *_DstBuf;
  ulonglong uVar5;
  void *pvVar6;
  undefined1 *puVar7;
  float *pfVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar14;
  void *pvVar15;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  pvVar6 = (void *)0x0;
  uVar10 = (ulonglong)(param_5 * param_6 * param_7 * 4);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar10;
  uVar4 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    uVar4 = 0xffffffffffffffff;
  }
  _DstBuf = (void *)FUN_1400ca748(uVar4,&PTR_14062d8a0);
  if (_DstBuf == (void *)0x0) {
    FUN_14029dca0("LoadBinary(): Can\'t allocate memory for reading data\n");
    return 0;
  }
  iVar3 = *(int *)(param_3 + 0x20);
  if (iVar3 == 0) {
LAB_14044c7e5:
    FUN_14029dca0("LoadBinary::LoadBinaryDataToTexture(): Error reading data from file\n");
    return 0;
  }
  if (iVar3 == 2) {
    iVar3 = Ordinal_68(*(undefined8 *)
                        (*(longlong *)(*(longlong *)(param_3 + 0x50) + 0x38) +
                        (longlong)*(int *)(param_3 + 0x4c) * 8));
    uVar5 = (ulonglong)(longlong)iVar3 / (uVar10 * 4);
  }
  else {
    if (iVar3 != 1) goto LAB_14044c7e5;
    uVar5 = fread(_DstBuf,uVar10 * 4,1,*(FILE **)(param_3 + 0x30));
  }
  if (uVar5 != 1) goto LAB_14044c7e5;
  if (*(char *)(param_1 + 0x34) == '\0') {
    pvVar6 = (void *)FUN_1400ca748(uVar10,&PTR_14062d8a0);
    if (pvVar6 == (void *)0x0) {
      FUN_14029dca0(
                   "seAtmosphereModelCache::LoadBinary(): Can\'t allocate memory for reading data\n"
                   );
      thunk_FUN_14014aa00(_DstBuf);
      return 0;
    }
    if (param_7 != 1) {
      lVar11 = 0;
      if (3 < (longlong)uVar10) {
        puVar7 = (undefined1 *)((longlong)pvVar6 + 2);
        lVar12 = (uVar10 - 4 >> 2) + 1;
        pfVar8 = (float *)((longlong)_DstBuf + 8);
        lVar11 = lVar12 * 4;
        do {
          fVar13 = pfVar8[-2] / 1.478516;
          if (fVar13 < 1.0) {
            if (0.0 <= fVar13) {
              uVar2 = (undefined1)(int)(fVar13 * 255.0);
            }
            else {
              uVar2 = 0;
            }
          }
          else {
            uVar2 = 0xff;
          }
          puVar7[-2] = uVar2;
          fVar13 = pfVar8[-1] / 1.478516;
          if (fVar13 < 1.0) {
            if (0.0 <= fVar13) {
              uVar2 = (undefined1)(int)(fVar13 * 255.0);
            }
            else {
              uVar2 = 0;
            }
          }
          else {
            uVar2 = 0xff;
          }
          puVar7[-1] = uVar2;
          fVar13 = *pfVar8 / 1.478516;
          if (fVar13 < 1.0) {
            if (0.0 <= fVar13) {
              uVar2 = (undefined1)(int)(fVar13 * 255.0);
            }
            else {
              uVar2 = 0;
            }
          }
          else {
            uVar2 = 0xff;
          }
          *puVar7 = uVar2;
          fVar13 = pfVar8[1] / 1.478516;
          if (fVar13 < 1.0) {
            if (0.0 <= fVar13) {
              uVar2 = (undefined1)(int)(fVar13 * 255.0);
            }
            else {
              uVar2 = 0;
            }
          }
          else {
            uVar2 = 0xff;
          }
          puVar7[1] = uVar2;
          pfVar8 = pfVar8 + 4;
          puVar7 = puVar7 + 4;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      if ((longlong)uVar10 <= lVar11) goto LAB_14044c68d;
      do {
        fVar13 = *(float *)((longlong)_DstBuf + lVar11 * 4) / 1.478516;
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            uVar2 = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xff;
        }
        *(undefined1 *)(lVar11 + (longlong)pvVar6) = uVar2;
        lVar11 = lVar11 + 1;
      } while (lVar11 < (longlong)uVar10);
      uVar9 = *(undefined4 *)(param_1 + 0x30);
      goto LAB_14044c5b9;
    }
    lVar11 = 0;
    if (3 < (longlong)uVar10) {
      puVar7 = (undefined1 *)((longlong)pvVar6 + 2);
      lVar12 = (uVar10 - 4 >> 2) + 1;
      pfVar8 = (float *)((longlong)_DstBuf + 8);
      lVar11 = lVar12 * 4;
      do {
        fVar13 = pfVar8[-2];
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            uVar2 = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xff;
        }
        puVar7[-2] = uVar2;
        fVar13 = pfVar8[-1];
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            uVar2 = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xff;
        }
        puVar7[-1] = uVar2;
        fVar13 = *pfVar8;
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            uVar2 = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xff;
        }
        *puVar7 = uVar2;
        fVar13 = pfVar8[1];
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            uVar2 = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xff;
        }
        puVar7[1] = uVar2;
        pfVar8 = pfVar8 + 4;
        puVar7 = puVar7 + 4;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    for (; lVar11 < (longlong)uVar10; lVar11 = lVar11 + 1) {
      fVar13 = *(float *)((longlong)_DstBuf + lVar11 * 4);
      if (fVar13 < 1.0) {
        if (0.0 <= fVar13) {
          uVar2 = (undefined1)(int)(fVar13 * 255.0);
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0xff;
      }
      *(undefined1 *)((longlong)pvVar6 + lVar11) = uVar2;
    }
    uVar9 = *(undefined4 *)(param_1 + 0x30);
  }
  else {
LAB_14044c68d:
    uVar9 = *(undefined4 *)(param_1 + 0x30);
    if (param_7 != 1) {
LAB_14044c5b9:
      glGenTextures(1,param_2);
      glBindTexture(0x806f,*param_2);
      glTexParameteri(0x806f,0x2801,0x2601);
      glTexParameteri(0x806f,0x2800,0x2601);
      glTexParameterf(0x806f,0x84fe,0x3f800000);
      glTexParameteri(0x806f,0x2802,0x812f);
      glTexParameteri(0x806f,0x2803,0x812f);
      glTexParameteri(0x806f,0x8072,0x812f);
      if (*(char *)(param_1 + 0x34) == '\0') {
        uVar4 = CONCAT44(uVar14,0x1401);
        pvVar15 = pvVar6;
      }
      else {
        uVar4 = CONCAT44(uVar14,0x1406);
        pvVar15 = _DstBuf;
      }
      (*DAT_1408016e0)(0x806f,0,uVar9,param_5,param_6,param_7,0,0x1908,uVar4,pvVar15);
      goto LAB_14044c7bb;
    }
  }
  glGenTextures(1,param_2);
  glBindTexture(0xde1,*param_2);
  glTexParameteri(0xde1,0x2801,0x2601);
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameterf(0xde1,0x84fe,0x3f800000);
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x812f);
  if (*(char *)(param_1 + 0x34) == '\0') {
    glTexImage2D(0xde1,0,uVar9,param_5,param_6,0,0x1908,0x1401,pvVar6);
  }
  else {
    glTexImage2D(0xde1,0,uVar9,param_5,param_6,0,0x1908,0x1406,_DstBuf);
  }
LAB_14044c7bb:
  FUN_14030fb00(L"seAtmosphereModelCache::LoadBinary");
  thunk_FUN_14014aa00(_DstBuf);
  if (*(char *)(param_1 + 0x34) == '\0') {
    thunk_FUN_14014aa00(pvVar6);
  }
  return 1;
}



/* 14044c800  FUN_14044c800  size=66 */

/* [analysis] win32-platform; 66 bytes, 17 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_14044c800(undefined8 param_1,uint param_2)

{
  if (param_2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
    DAT_1419b18a0 = DAT_1419b18a0 - (ulonglong)param_2;
    DAT_1419b18c8 = DAT_1419b18c8 + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
    FUN_14030bb00();
  }
  return;
}



/* 14044c850  FUN_14044c850  size=99 */

/* [analysis] win32-platform; 99 bytes, 24 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_14044c850(longlong *param_1,uint param_2)

{
  if (param_2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
    *param_1 = *param_1 + (ulonglong)param_2;
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e62fd8 = DAT_140e62fd8 + (ulonglong)param_2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  }
  return;
}



/* 14044c8c0  FUN_14044c8c0  size=4173 */

/* [analysis] opengl-renderer; 4173 bytes, 842 instrs, 10 branches; api: glDisable (OPENGL32.DLL),
   glGenTextures (OPENGL32.DLL), glBindTexture (OPENGL32.DLL), glTexParameteri (OPENGL32.DLL),
   glTexParameterf (OPENGL32.DLL), glTexImage2D (OPENGL32.DLL), glReadBuffer (OPENGL32.DLL),
   glDrawBuffer (OPENGL32.DLL); text: "transmittanceSampler" "deltaESampler" "deltaSRSampler"
   "deltaSMSampler" "deltaJSampler" "deltaSSampler"; callers: 3, callees: 7 */

undefined8 FUN_14044c8c0(longlong param_1,longlong param_2)

{
  undefined1 (*pauVar1) [12];
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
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
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [12];
  code *pcVar25;
  undefined4 uVar26;
  undefined1 auVar27 [16];
  undefined4 uVar28;
  char cVar29;
  undefined4 uVar30;
  undefined4 *puVar31;
  undefined8 *puVar32;
  int iVar33;
  int iVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  float fVar38;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined4 local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 local_118 [16];
  undefined1 local_108 [8];
  undefined8 uStack_100;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  
  if (*(char *)(param_1 + 0x78) != '\0') {
    cVar29 = FUN_14044db50();
    if (cVar29 != '\0') {
      glDisable(0xbe2);
      (*DAT_140801718)(0x84c0);
      glGenTextures(1,param_2 + 0x48);
      glBindTexture(0xde1,*(undefined4 *)(param_2 + 0x48));
      glTexParameteri(0xde1,0x2801,0x2601);
      glTexParameteri(0xde1,0x2800,0x2601);
      glTexParameterf(0xde1,0x84fe,0x3f800000);
      glTexParameteri(0xde1,0x2802,0x812f);
      glTexParameteri(0xde1,0x2803,0x812f);
      glTexImage2D(0xde1,0,*(undefined4 *)(param_1 + 0x30),0x100,0x40,0,0x1908,0x1406,0);
      (*DAT_140801718)(0x84c1);
      glGenTextures(1,param_2 + 0x4c);
      glBindTexture(0xde1,*(undefined4 *)(param_2 + 0x4c));
      glTexParameteri(0xde1,0x2801,0x2601);
      glTexParameteri(0xde1,0x2800,0x2601);
      glTexParameterf(0xde1,0x84fe,0x3f800000);
      glTexParameteri(0xde1,0x2802,0x812f);
      glTexParameteri(0xde1,0x2803,0x812f);
      uVar36 = 0;
      glTexImage2D(0xde1,0,*(undefined4 *)(param_1 + 0x30),0x40,0x10,0,0x1908,0x1406,0);
      (*DAT_140801718)(0x84c2);
      glGenTextures(1,param_2 + 0x50);
      glBindTexture(0x806f,*(undefined4 *)(param_2 + 0x50));
      glTexParameteri(0x806f,0x2801,0x2601);
      glTexParameteri(0x806f,0x2800,0x2601);
      glTexParameterf(0x806f,0x84fe,0x3f800000);
      glTexParameteri(0x806f,0x2802,0x812f);
      glTexParameteri(0x806f,0x2803,0x812f);
      glTexParameteri(0x806f,0x8072,0x812f);
      (*DAT_1408016e0)(0x806f,0,*(undefined4 *)(param_1 + 0x30),0x200,0x40,0x20,0,0x1908,
                       CONCAT44(uVar36,0x1406),0);
      (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde1,*(undefined4 *)(param_1 + 0x7c));
      (*(code *)PTR_FUN_14075f6a8)(0x84c4,0x806f,*(undefined4 *)(param_1 + 0x80));
      (*(code *)PTR_FUN_14075f6a8)(0x84c5,0x806f,*(undefined4 *)(param_1 + 0x84));
      (*(code *)PTR_FUN_14075f6a8)(0x84c6,0x806f,*(undefined4 *)(param_1 + 0x88));
      fVar2 = *(float *)(param_2 + 0x58);
      _local_108 = ZEXT416(*(uint *)(param_2 + 0x54));
      fVar38 = fVar2 + 1.0;
      uVar36 = *(undefined4 *)(param_2 + 0x5c);
      local_f8 = ZEXT416(*(uint *)(param_2 + 0x60));
      pauVar1 = (undefined1 (*) [12])(param_2 + 100);
      uVar9 = *(undefined4 *)*pauVar1;
      uVar10 = *(undefined4 *)(param_2 + 0x68);
      uVar11 = *(undefined4 *)(param_2 + 0x6c);
      auVar24 = *pauVar1;
      uVar6 = *(undefined4 *)*pauVar1;
      uVar7 = *(undefined4 *)(param_2 + 0x68);
      uVar8 = *(undefined4 *)(param_2 + 0x6c);
      uVar37 = *(undefined4 *)(param_2 + 0x74);
      uVar30 = *(undefined4 *)(param_2 + 0x78);
      uVar3 = *(undefined4 *)(param_2 + 0x80);
      uVar4 = *(undefined4 *)(param_2 + 0x88);
      local_e8 = ZEXT416(*(uint *)(param_2 + 0x70));
      local_118 = ZEXT416(*(uint *)(param_2 + 0x7c));
      uVar5 = *(undefined4 *)(param_2 + 0x84);
      local_res8 = *(undefined4 *)(param_2 + 0x8c);
      (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x9d8));
      glReadBuffer(0x8ce0);
      glDrawBuffer(0x8ce0);
      (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_2 + 0x48),0);
      uVar35 = glViewport(0,0,0x100,0x40);
      puVar31 = (undefined4 *)FUN_140195db0(uVar35,0x70,0);
      uVar35 = local_res8;
      uVar12 = CONCAT44(uStack_144,local_148);
      uVar13 = CONCAT44(uStack_13c,uStack_140);
      *puVar31 = local_108._0_4_;
      puVar31[1] = fVar2;
      puVar31[2] = fVar38;
      puVar31[3] = uVar36;
      local_108._4_4_ = fVar2;
      uStack_100._0_4_ = fVar38;
      uStack_100._4_4_ = uVar36;
      local_188 = local_108._0_4_;
      uStack_16c = local_f8._0_4_;
      uVar26 = local_118._0_4_;
      uVar28 = local_e8._0_4_;
      puVar31[4] = uVar6;
      puVar31[5] = uVar7;
      puVar31[6] = uVar8;
      puVar31[7] = local_f8._0_4_;
      local_f8._12_4_ = local_f8._0_4_;
      local_f8._0_12_ = auVar24;
      puVar31[8] = local_e8._0_4_;
      puVar31[9] = uVar37;
      puVar31[10] = uVar30;
      puVar31[0xb] = uVar4;
      puVar31[0xc] = local_118._0_4_;
      puVar31[0xd] = uVar3;
      puVar31[0xe] = uVar5;
      puVar31[0xf] = local_res8;
      *(undefined8 *)(puVar31 + 0x10) = uVar12;
      *(undefined8 *)(puVar31 + 0x12) = uVar13;
      local_168 = local_e8._0_4_;
      local_158 = local_118._0_4_;
      uStack_14c = local_res8;
      uVar14 = CONCAT44(uStack_134,local_138);
      uVar15 = CONCAT44(uStack_12c,uStack_130);
      uVar16 = CONCAT44(uStack_124,local_128);
      uVar17 = CONCAT44(uStack_11c,uStack_120);
      *(undefined8 *)(puVar31 + 0x14) = uVar14;
      *(undefined8 *)(puVar31 + 0x16) = uVar15;
      *(undefined8 *)(puVar31 + 0x18) = uVar16;
      *(undefined8 *)(puVar31 + 0x1a) = uVar17;
      fStack_184 = fVar2;
      fStack_180 = fVar38;
      uStack_17c = uVar36;
      local_178 = uVar9;
      uStack_174 = uVar10;
      uStack_170 = uVar11;
      uStack_164 = uVar37;
      uStack_160 = uVar30;
      uStack_15c = uVar4;
      uStack_154 = uVar3;
      uStack_150 = uVar5;
      (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x90));
      FUN_140331400(&DAT_140e6349c);
      (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_1 + 0x7c),0);
      uVar36 = glViewport(0,0,0x40,0x10);
      puVar32 = (undefined8 *)FUN_140195db0(uVar36,0x70,0);
      *puVar32 = local_108;
      puVar32[1] = uStack_100;
      *(undefined4 *)(puVar32 + 2) = local_f8._0_4_;
      *(undefined4 *)((longlong)puVar32 + 0x14) = local_f8._4_4_;
      *(undefined4 *)(puVar32 + 3) = local_f8._8_4_;
      *(undefined4 *)((longlong)puVar32 + 0x1c) = local_f8._12_4_;
      *(undefined4 *)(puVar32 + 4) = uVar28;
      *(undefined4 *)((longlong)puVar32 + 0x24) = uVar37;
      *(undefined4 *)(puVar32 + 5) = uVar30;
      *(undefined4 *)((longlong)puVar32 + 0x2c) = uVar4;
      *(undefined4 *)(puVar32 + 6) = uVar26;
      *(undefined4 *)((longlong)puVar32 + 0x34) = uVar3;
      *(undefined4 *)(puVar32 + 7) = uVar5;
      *(undefined4 *)((longlong)puVar32 + 0x3c) = uVar35;
      puVar32[8] = uVar12;
      puVar32[9] = uVar13;
      puVar32[10] = uVar14;
      puVar32[0xb] = uVar15;
      puVar32[0xc] = uVar16;
      puVar32[0xd] = uVar17;
      (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x198));
      pcVar25 = DAT_140802518;
      uVar36 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x198),"transmittanceSampler");
      (*pcVar25)(uVar36,0);
      FUN_140331400(&DAT_140e6349c);
      (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_1 + 0x80),0);
      (*DAT_140803068)(0x8d40,0x8ce1,*(undefined4 *)(param_1 + 0x84),0);
      iVar34 = 2;
      local_res8 = 0x8ce0;
      local_resc = 0x8ce1;
      (*DAT_140802280)(2,&local_res8);
      glViewport(0,0,0x200,0x40);
      (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x2a0));
      pcVar25 = DAT_140802518;
      uVar36 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x2a0),"transmittanceSampler");
      (*pcVar25)(uVar36,0);
      iVar33 = 0;
      do {
        (*DAT_1408044a8)(0x8d40,0x8ce0,*(undefined4 *)(param_1 + 0x80),0,iVar33);
        uVar36 = (*DAT_1408044a8)(0x8d40,0x8ce1,*(undefined4 *)(param_1 + 0x84),0,iVar33);
        uVar36 = FUN_14044d920(uVar36,&local_188,param_2,iVar33,0);
        puVar32 = (undefined8 *)FUN_140195db0(uVar36,0x70,0);
        uVar12 = CONCAT44(fStack_184,local_188);
        uVar13 = CONCAT44(uStack_17c,fStack_180);
        uVar14 = CONCAT44(uStack_174,local_178);
        uVar15 = CONCAT44(uStack_16c,uStack_170);
        uVar16 = CONCAT44(uStack_164,local_168);
        uVar17 = CONCAT44(uStack_15c,uStack_160);
        uVar18 = CONCAT44(uStack_154,local_158);
        uVar19 = CONCAT44(uStack_14c,uStack_150);
        uVar20 = CONCAT44(uStack_144,local_148);
        uVar21 = CONCAT44(uStack_13c,uStack_140);
        uVar22 = CONCAT44(uStack_124,local_128);
        uVar23 = CONCAT44(uStack_11c,uStack_120);
        *puVar32 = uVar12;
        puVar32[1] = uVar13;
        puVar32[2] = uVar14;
        puVar32[3] = uVar15;
        puVar32[4] = uVar16;
        puVar32[5] = uVar17;
        puVar32[6] = uVar18;
        puVar32[7] = uVar19;
        puVar32[8] = uVar20;
        puVar32[9] = uVar21;
        *(undefined4 *)(puVar32 + 10) = local_138;
        *(undefined4 *)((longlong)puVar32 + 0x54) = uStack_134;
        *(undefined4 *)(puVar32 + 0xb) = uStack_130;
        *(undefined4 *)((longlong)puVar32 + 0x5c) = uStack_12c;
        puVar32[0xc] = uVar22;
        puVar32[0xd] = uVar23;
        FUN_140331400(&DAT_140e6349c);
        iVar33 = iVar33 + 1;
      } while (iVar33 < 0x20);
      (*DAT_140803068)(0x8d40,0x8ce1,0,0);
      glDrawBuffer(0x8ce0);
      (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_2 + 0x4c),0);
      glViewport(0,0,0x40,0x10);
      (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x3a8));
      pcVar25 = DAT_140802518;
      uStack_12c = local_118._12_4_;
      local_138 = 0;
      uStack_134 = local_118._4_4_;
      uStack_130 = local_118._8_4_;
      uVar36 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x3a8),"deltaESampler");
      uVar36 = (*pcVar25)(uVar36,3);
      puVar32 = (undefined8 *)FUN_140195db0(uVar36,0x70,0);
      *puVar32 = uVar12;
      puVar32[1] = uVar13;
      puVar32[2] = uVar14;
      puVar32[3] = uVar15;
      puVar32[4] = uVar16;
      puVar32[5] = uVar17;
      puVar32[6] = uVar18;
      puVar32[7] = uVar19;
      puVar32[8] = uVar20;
      puVar32[9] = uVar21;
      *(undefined4 *)(puVar32 + 10) = local_138;
      *(undefined4 *)((longlong)puVar32 + 0x54) = uStack_134;
      *(undefined4 *)(puVar32 + 0xb) = uStack_130;
      *(undefined4 *)((longlong)puVar32 + 0x5c) = uStack_12c;
      puVar32[0xc] = uVar22;
      puVar32[0xd] = uVar23;
      FUN_140331400(&DAT_140e6349c);
      (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_2 + 0x50),0);
      glViewport(0,0,0x200,0x40);
      (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x4b0));
      pcVar25 = DAT_140802518;
      uVar36 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x4b0),"deltaSRSampler");
      (*pcVar25)(uVar36,4);
      pcVar25 = DAT_140802518;
      uVar36 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x4b0),"deltaSMSampler");
      (*pcVar25)(uVar36,5);
      iVar33 = 0;
      do {
        uVar36 = (*DAT_1408044a8)(0x8d40,0x8ce0,*(undefined4 *)(param_2 + 0x50),0,iVar33);
        uVar36 = FUN_14044d920(uVar36,&local_188,param_2,iVar33,0);
        puVar32 = (undefined8 *)FUN_140195db0(uVar36,0x70,0);
        *puVar32 = CONCAT44(fStack_184,local_188);
        puVar32[1] = CONCAT44(uStack_17c,fStack_180);
        puVar32[2] = CONCAT44(uStack_174,local_178);
        puVar32[3] = CONCAT44(uStack_16c,uStack_170);
        puVar32[4] = CONCAT44(uStack_164,local_168);
        puVar32[5] = CONCAT44(uStack_15c,uStack_160);
        puVar32[6] = CONCAT44(uStack_154,local_158);
        puVar32[7] = CONCAT44(uStack_14c,uStack_150);
        puVar32[8] = CONCAT44(uStack_144,local_148);
        puVar32[9] = CONCAT44(uStack_13c,uStack_140);
        *(undefined4 *)(puVar32 + 10) = local_138;
        *(undefined4 *)((longlong)puVar32 + 0x54) = uStack_134;
        *(undefined4 *)(puVar32 + 0xb) = uStack_130;
        *(undefined4 *)((longlong)puVar32 + 0x5c) = uStack_12c;
        *(undefined4 *)(puVar32 + 0xc) = local_128;
        *(undefined4 *)((longlong)puVar32 + 100) = uStack_124;
        *(undefined4 *)(puVar32 + 0xd) = uStack_120;
        *(undefined4 *)((longlong)puVar32 + 0x6c) = uStack_11c;
        FUN_140331400(&DAT_140e6349c);
        auVar27 = local_118;
        iVar33 = iVar33 + 1;
      } while (iVar33 < 0x20);
      uVar36 = local_118._12_4_;
      do {
        if (iVar34 == 2) {
          uVar37 = 0x3f800000;
        }
        else {
          uVar37 = 0;
        }
        (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_1 + 0x88),0);
        glViewport(0,0,0x200,0x40);
        (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x5b8));
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x5b8),"transmittanceSampler");
        (*pcVar25)(uVar30,0);
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x5b8),"deltaESampler");
        (*pcVar25)(uVar30,3);
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x5b8),"deltaSRSampler");
        (*pcVar25)(uVar30,4);
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x5b8),"deltaSMSampler");
        (*pcVar25)(uVar30,5);
        iVar33 = 0;
        do {
          uVar30 = (*DAT_1408044a8)(0x8d40,0x8ce0,*(undefined4 *)(param_1 + 0x88),0,iVar33);
          uVar30 = FUN_14044d920(uVar30,&local_188,param_2,iVar33,uVar37);
          puVar32 = (undefined8 *)FUN_140195db0(uVar30,0x70,0);
          uVar12 = CONCAT44(fStack_184,local_188);
          uVar13 = CONCAT44(uStack_17c,fStack_180);
          uVar14 = CONCAT44(uStack_174,local_178);
          uVar15 = CONCAT44(uStack_16c,uStack_170);
          uVar16 = CONCAT44(uStack_164,local_168);
          uVar17 = CONCAT44(uStack_15c,uStack_160);
          uVar18 = CONCAT44(uStack_154,local_158);
          uVar19 = CONCAT44(uStack_14c,uStack_150);
          uVar20 = CONCAT44(uStack_134,local_138);
          uVar21 = CONCAT44(uStack_12c,uStack_130);
          uVar22 = CONCAT44(uStack_124,local_128);
          uVar23 = CONCAT44(uStack_11c,uStack_120);
          *puVar32 = uVar12;
          puVar32[1] = uVar13;
          puVar32[2] = uVar14;
          puVar32[3] = uVar15;
          puVar32[4] = uVar16;
          puVar32[5] = uVar17;
          puVar32[6] = uVar18;
          puVar32[7] = uVar19;
          *(undefined4 *)(puVar32 + 8) = local_148;
          *(undefined4 *)((longlong)puVar32 + 0x44) = uStack_144;
          *(undefined4 *)(puVar32 + 9) = uStack_140;
          *(undefined4 *)((longlong)puVar32 + 0x4c) = uStack_13c;
          puVar32[10] = uVar20;
          puVar32[0xb] = uVar21;
          puVar32[0xc] = uVar22;
          puVar32[0xd] = uVar23;
          FUN_140331400(&DAT_140e6349c);
          iVar33 = iVar33 + 1;
        } while (iVar33 < 0x20);
        (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_1 + 0x7c),0);
        glViewport(0,0,0x40,0x10);
        (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x6c0));
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x6c0),"transmittanceSampler");
        (*pcVar25)(uVar30,0);
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x6c0),"deltaSRSampler");
        (*pcVar25)(uVar30,4);
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x6c0),"deltaSMSampler");
        uVar30 = (*pcVar25)(uVar30,5);
        puVar32 = (undefined8 *)FUN_140195db0(uVar30,0x70,0);
        *puVar32 = uVar12;
        puVar32[1] = uVar13;
        puVar32[2] = uVar14;
        puVar32[3] = uVar15;
        puVar32[4] = uVar16;
        puVar32[5] = uVar17;
        puVar32[6] = uVar18;
        puVar32[7] = uVar19;
        *(undefined4 *)(puVar32 + 8) = local_148;
        *(undefined4 *)((longlong)puVar32 + 0x44) = uStack_144;
        *(undefined4 *)(puVar32 + 9) = uStack_140;
        *(undefined4 *)((longlong)puVar32 + 0x4c) = uVar37;
        puVar32[10] = uVar20;
        puVar32[0xb] = uVar21;
        puVar32[0xc] = uVar22;
        puVar32[0xd] = uVar23;
        uStack_13c = uVar37;
        FUN_140331400(&DAT_140e6349c);
        (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_1 + 0x80),0);
        glViewport(0,0,0x200,0x40);
        (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x7c8));
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x7c8),"transmittanceSampler");
        (*pcVar25)(uVar30,0);
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x7c8),"deltaJSampler");
        (*pcVar25)(uVar30,6);
        iVar33 = 0;
        do {
          uVar30 = (*DAT_1408044a8)(0x8d40,0x8ce0,*(undefined4 *)(param_1 + 0x80),0,iVar33);
          uVar30 = FUN_14044d920(uVar30,&local_188,param_2,iVar33,uVar37);
          puVar32 = (undefined8 *)FUN_140195db0(uVar30,0x70,0);
          uVar12 = CONCAT44(fStack_184,local_188);
          uVar13 = CONCAT44(uStack_17c,fStack_180);
          uVar14 = CONCAT44(uStack_174,local_178);
          uVar15 = CONCAT44(uStack_16c,uStack_170);
          uVar16 = CONCAT44(uStack_164,local_168);
          uVar17 = CONCAT44(uStack_15c,uStack_160);
          uVar18 = CONCAT44(uStack_154,local_158);
          uVar19 = CONCAT44(uStack_14c,uStack_150);
          uVar20 = CONCAT44(uStack_144,local_148);
          uVar21 = CONCAT44(uStack_13c,uStack_140);
          uVar22 = CONCAT44(uStack_124,local_128);
          uVar23 = CONCAT44(uStack_11c,uStack_120);
          *puVar32 = uVar12;
          puVar32[1] = uVar13;
          puVar32[2] = uVar14;
          puVar32[3] = uVar15;
          puVar32[4] = uVar16;
          puVar32[5] = uVar17;
          puVar32[6] = uVar18;
          puVar32[7] = uVar19;
          puVar32[8] = uVar20;
          puVar32[9] = uVar21;
          *(undefined4 *)(puVar32 + 10) = local_138;
          *(undefined4 *)((longlong)puVar32 + 0x54) = uStack_134;
          *(undefined4 *)(puVar32 + 0xb) = uStack_130;
          *(undefined4 *)((longlong)puVar32 + 0x5c) = uStack_12c;
          puVar32[0xc] = uVar22;
          puVar32[0xd] = uVar23;
          FUN_140331400(&DAT_140e6349c);
          iVar33 = iVar33 + 1;
        } while (iVar33 < 0x20);
        glEnable(0xbe2);
        (*DAT_1408021c0)(0x8006);
        (*DAT_140801ba0)(1,1,1,1);
        (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_2 + 0x4c),0);
        glViewport(0,0,0x40,0x10);
        (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x3a8));
        pcVar25 = DAT_140802518;
        local_138 = 0x3f800000;
        uStack_134 = auVar27._4_4_;
        uStack_130 = auVar27._8_4_;
        uStack_12c = uVar36;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x3a8),"deltaESampler");
        uVar30 = (*pcVar25)(uVar30,3);
        puVar32 = (undefined8 *)FUN_140195db0(uVar30,0x70,0);
        *puVar32 = uVar12;
        puVar32[1] = uVar13;
        puVar32[2] = uVar14;
        puVar32[3] = uVar15;
        puVar32[4] = uVar16;
        puVar32[5] = uVar17;
        puVar32[6] = uVar18;
        puVar32[7] = uVar19;
        puVar32[8] = uVar20;
        puVar32[9] = uVar21;
        *(undefined4 *)(puVar32 + 10) = local_138;
        *(undefined4 *)((longlong)puVar32 + 0x54) = uStack_134;
        *(undefined4 *)(puVar32 + 0xb) = uStack_130;
        *(undefined4 *)((longlong)puVar32 + 0x5c) = uStack_12c;
        puVar32[0xc] = uVar22;
        puVar32[0xd] = uVar23;
        FUN_140331400(&DAT_140e6349c);
        (*DAT_140803068)(0x8d40,0x8ce0,*(undefined4 *)(param_2 + 0x50),0);
        glViewport(0,0,0x200,0x40);
        (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x8d0));
        pcVar25 = DAT_140802518;
        uVar30 = (*DAT_140802398)(*(undefined4 *)(param_1 + 0x8d0),"deltaSSampler");
        (*pcVar25)(uVar30,4);
        iVar33 = 0;
        do {
          uVar30 = (*DAT_1408044a8)(0x8d40,0x8ce0,*(undefined4 *)(param_2 + 0x50),0,iVar33);
          uVar30 = FUN_14044d920(uVar30,&local_188,param_2,iVar33,uVar37);
          puVar32 = (undefined8 *)FUN_140195db0(uVar30,0x70,0);
          *puVar32 = CONCAT44(fStack_184,local_188);
          puVar32[1] = CONCAT44(uStack_17c,fStack_180);
          puVar32[2] = CONCAT44(uStack_174,local_178);
          puVar32[3] = CONCAT44(uStack_16c,uStack_170);
          puVar32[4] = CONCAT44(uStack_164,local_168);
          puVar32[5] = CONCAT44(uStack_15c,uStack_160);
          puVar32[6] = CONCAT44(uStack_154,local_158);
          puVar32[7] = CONCAT44(uStack_14c,uStack_150);
          puVar32[8] = CONCAT44(uStack_144,local_148);
          puVar32[9] = CONCAT44(uStack_13c,uStack_140);
          *(undefined4 *)(puVar32 + 10) = local_138;
          *(undefined4 *)((longlong)puVar32 + 0x54) = uStack_134;
          *(undefined4 *)(puVar32 + 0xb) = uStack_130;
          *(undefined4 *)((longlong)puVar32 + 0x5c) = uStack_12c;
          *(undefined4 *)(puVar32 + 0xc) = local_128;
          *(undefined4 *)((longlong)puVar32 + 100) = uStack_124;
          *(undefined4 *)(puVar32 + 0xd) = uStack_120;
          *(undefined4 *)((longlong)puVar32 + 0x6c) = uStack_11c;
          FUN_140331400(&DAT_140e6349c);
          iVar33 = iVar33 + 1;
        } while (iVar33 < 0x20);
        glDisable(0xbe2);
        iVar34 = iVar34 + 1;
      } while (iVar34 < 5);
      (*DAT_140803068)(0x8d40,0x8ce0,0,0);
      (*DAT_140803068)(0x8d40,0x8ce1,0,0);
      (*DAT_1408043f8)(0x8d40,0);
      (*DAT_1408026a0)(0);
      glEnable(0xbe2);
      (*DAT_140801b88)(0x8006);
      glBlendFunc(1);
      FUN_14030f760(L"seAtmosphereModelCache::Precompute");
      FUN_14030fb00(L"seAtmosphereModelCache::Precompute");
      return 1;
    }
  }
  return 0;
}



/* 14044d920  FUN_14044d920  size=372 */

/* [analysis] engine; 372 bytes, 90 instrs, 10 branches; callers: 5, callees: 1 */

void FUN_14044d920(undefined8 param_1,longlong param_2,longlong param_3,int param_4,
                  undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(param_3 + 0x58);
  fVar2 = *(float *)(param_3 + 0x54);
  fVar6 = fVar2 * fVar2;
  if (param_4 == 0) {
    fVar5 = 0.01;
  }
  else if (param_4 == 0x1f) {
    fVar5 = -0.001;
  }
  else {
    fVar5 = 0.0;
  }
  fVar4 = fVar1 * fVar1 - fVar6;
  fVar3 = fVar4 * ((float)param_4 / 31.0) * ((float)param_4 / 31.0) + fVar6;
  if (fVar3 < 0.0) {
    fVar3 = (float)FUN_1405eeca0();
  }
  else {
    fVar3 = SQRT(fVar3);
  }
  fVar3 = fVar3 + fVar5;
  fVar6 = fVar3 * fVar3 - fVar6;
  if (fVar6 < 0.0) {
    fVar6 = (float)FUN_1405eeca0();
  }
  else {
    fVar6 = SQRT(fVar6);
  }
  *(float *)(param_2 + 0x60) = fVar1 - fVar3;
  if (fVar4 < 0.0) {
    fVar4 = (float)FUN_1405eeca0();
  }
  else {
    fVar4 = SQRT(fVar4);
  }
  *(float *)(param_2 + 100) = fVar4 + fVar6;
  *(float *)(param_2 + 0x68) = fVar3 - fVar2;
  *(float *)(param_2 + 0x6c) = fVar6;
  *(float *)(param_2 + 0x40) = fVar3;
  *(float *)(param_2 + 0x44) = (float)param_4;
  *(undefined4 *)(param_2 + 0x48) = param_5;
  return;
}



/* 14044db50  FUN_14044db50  size=3549 */

/* WARNING: Type propagation algorithm not settling */
/* [analysis] opengl-renderer; 3549 bytes, 788 instrs, 73 branches; api: FUN_14014aa00,
   glGenTextures (OPENGL32.DLL), glTexParameteri (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL),
   glTexImage2D (OPENGL32.DLL); text: "AtmoScatterUniforms" "ag_transmittance.glsl"
   "ag_irradiance1.glsl" "ag_irradianceN.glsl" "ag_copyIrradiance.glsl" "ag_inscatter1.glsl";
   callers: 1, callees: 9 */

undefined1 FUN_14044db50(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar7;
  undefined8 uVar6;
  char ****local_88;
  char *pcStack_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  char ***local_48;
  char *pcStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  lVar1 = param_1 + 0x90;
  if (*(char *)(param_1 + 0x79) == '\0') {
    *(undefined1 *)(param_1 + 0x79) = 1;
    local_88 = (char ****)0x1406be4a8;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AtmoScatterUniforms {\n    float Rg; float Rt; float RL; float HR; vec3Packed betaR; float HM; vec3Packed betaMSca; float mieG; vec3Packed betaMEx; float mieFade; vec3Packed rlf; float first; scalarf k; vec4 dhdH;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x70;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x15;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"ag_transmittance.glsl",0x16);
    local_48 = (char ***)local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = &local_48;
    pcStack_80 = local_28;
    cVar2 = FUN_1402ccf50(lVar1,&local_68,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) goto LAB_14044e919;
      thunk_FUN_14014aa00();
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x79) = 0;
    }
    local_88 = (char ****)0x1406be4a8;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AtmoScatterUniforms {\n    float Rg; float Rt; float RL; float HR; vec3Packed betaR; float HM; vec3Packed betaMSca; float mieG; vec3Packed betaMEx; float mieFade; vec3Packed rlf; float first; scalarf k; vec4 dhdH;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x70;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x13;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"ag_irradiance1.glsl",0x14);
    local_48 = (char ***)local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = &local_48;
    pcStack_80 = local_28;
    cVar2 = FUN_1402ccf50(param_1 + 0x198,&local_68,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) goto LAB_14044e919;
      thunk_FUN_14014aa00();
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x79) = 0;
    }
    local_88 = (char ****)0x1406be4a8;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AtmoScatterUniforms {\n    float Rg; float Rt; float RL; float HR; vec3Packed betaR; float HM; vec3Packed betaMSca; float mieG; vec3Packed betaMEx; float mieFade; vec3Packed rlf; float first; scalarf k; vec4 dhdH;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x70;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x13;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"ag_irradianceN.glsl",0x14);
    local_48 = (char ***)local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = &local_48;
    pcStack_80 = local_28;
    cVar2 = FUN_1402ccf50(param_1 + 0x6c0,&local_68,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) goto LAB_14044e919;
      thunk_FUN_14014aa00();
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x79) = 0;
    }
    local_88 = (char ****)0x1406be4a8;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AtmoScatterUniforms {\n    float Rg; float Rt; float RL; float HR; vec3Packed betaR; float HM; vec3Packed betaMSca; float mieG; vec3Packed betaMEx; float mieFade; vec3Packed rlf; float first; scalarf k; vec4 dhdH;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x70;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x16;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"ag_copyIrradiance.glsl",0x17);
    local_48 = (char ***)local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = &local_48;
    pcStack_80 = local_28;
    cVar2 = FUN_1402ccf50(param_1 + 0x3a8,&local_68,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) goto LAB_14044e919;
      thunk_FUN_14014aa00();
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x79) = 0;
    }
    local_88 = (char ****)0x1406be4a8;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AtmoScatterUniforms {\n    float Rg; float Rt; float RL; float HR; vec3Packed betaR; float HM; vec3Packed betaMSca; float mieG; vec3Packed betaMEx; float mieFade; vec3Packed rlf; float first; scalarf k; vec4 dhdH;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x70;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x12;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"ag_inscatter1.glsl",0x13);
    local_48 = (char ***)local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = &local_48;
    pcStack_80 = local_28;
    cVar2 = FUN_1402ccf50(param_1 + 0x2a0,&local_68,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) goto LAB_14044e919;
      thunk_FUN_14014aa00();
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x79) = 0;
    }
    local_88 = (char ****)0x1406be4a8;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AtmoScatterUniforms {\n    float Rg; float Rt; float RL; float HR; vec3Packed betaR; float HM; vec3Packed betaMSca; float mieG; vec3Packed betaMEx; float mieFade; vec3Packed rlf; float first; scalarf k; vec4 dhdH;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x70;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x12;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"ag_inscatterN.glsl",0x13);
    local_48 = (char ***)local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = &local_48;
    pcStack_80 = local_28;
    cVar2 = FUN_1402ccf50(param_1 + 0x7c8,&local_68,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) goto LAB_14044e919;
      thunk_FUN_14014aa00();
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x79) = 0;
    }
    local_88 = (char ****)0x1406be4a8;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AtmoScatterUniforms {\n    float Rg; float Rt; float RL; float HR; vec3Packed betaR; float HM; vec3Packed betaMSca; float mieG; vec3Packed betaMEx; float mieFade; vec3Packed rlf; float first; scalarf k; vec4 dhdH;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x70;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x12;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"ag_inscatterS.glsl",0x13);
    local_48 = (char ***)local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = &local_48;
    pcStack_80 = local_28;
    cVar2 = FUN_1402ccf50(param_1 + 0x5b8,&local_68,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) goto LAB_14044e919;
      thunk_FUN_14014aa00();
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x79) = 0;
    }
    local_88 = (char ****)0x1406be4a8;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AtmoScatterUniforms {\n    float Rg; float Rt; float RL; float HR; vec3Packed betaR; float HM; vec3Packed betaMSca; float mieG; vec3Packed betaMEx; float mieFade; vec3Packed rlf; float first; scalarf k; vec4 dhdH;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x70;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x16;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"ag_copyInscatter1.glsl",0x17);
    local_48 = (char ***)local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = &local_48;
    pcStack_80 = local_28;
    cVar2 = FUN_1402ccf50(param_1 + 0x4b0,&local_68,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) goto LAB_14044e919;
      thunk_FUN_14014aa00();
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x79) = 0;
    }
    local_88 = (char ****)0x1406be4a8;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AtmoScatterUniforms {\n    float Rg; float Rt; float RL; float HR; vec3Packed betaR; float HM; vec3Packed betaMSca; float mieG; vec3Packed betaMEx; float mieFade; vec3Packed rlf; float first; scalarf k; vec4 dhdH;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x70;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x16;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"ag_copyInscatterN.glsl",0x17);
    local_48 = (char ***)local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = &local_48;
    pcStack_80 = local_28;
    uVar5 = 0;
    cVar2 = FUN_1402ccf50(param_1 + 0x8d0,&local_68,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) {
LAB_14044e919:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x79) = 0;
    }
    FUN_14030fb00(L"seAtmosphereModelCache::InitPrecomputing");
    if (*(char *)(param_1 + 0x79) != '\0') {
      if ((*(int *)(param_1 + 0x9d8) == 0) &&
         ((*DAT_1408044b8)(1,param_1 + 0x9d8), *(int *)(param_1 + 0x9d8) == 0)) {
        *(undefined1 *)(param_1 + 0x79) = 0;
      }
      if (*(int *)(param_1 + 0x7c) == 0) {
        glGenTextures(1,param_1 + 0x7c);
      }
      if (*(int *)(param_1 + 0x7c) == 0) {
        *(undefined1 *)(param_1 + 0x79) = 0;
      }
      else {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1);
        glTexParameteri(0xde1,0x2801,0x2601);
        glTexParameteri(0xde1,0x2800,0x2601);
        glTexParameterf(0xde1,0x84fe,0x3f800000);
        glTexParameteri(0xde1,0x2802,0x812f);
        glTexParameteri(0xde1,0x2803,0x812f);
        uVar7 = 0;
        uVar4 = CONCAT44(uVar5,0x10);
        glTexImage2D(0xde1,0,*(undefined4 *)(param_1 + 0x30),0x40,uVar4,0,0x1908,0x1406,0);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      if (*(int *)(param_1 + 0x80) == 0) {
        glGenTextures(1,param_1 + 0x80);
      }
      if (*(int *)(param_1 + 0x80) == 0) {
        *(undefined1 *)(param_1 + 0x79) = 0;
      }
      else {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f);
        glTexParameteri(0x806f,0x2801,0x2601);
        glTexParameteri(0x806f,0x2800,0x2601);
        glTexParameterf(0x806f,0x84fe,0x3f800000);
        glTexParameteri(0x806f,0x2802,0x812f);
        glTexParameteri(0x806f,0x2803,0x812f);
        glTexParameteri(0x806f,0x8072,0x812f);
        uVar6 = CONCAT44(uVar7,0x1406);
        uVar4 = CONCAT44(uVar5,0x40);
        (*DAT_1408016e0)(0x806f,0,*(undefined4 *)(param_1 + 0x30),0x200,uVar4,0x20,0,0x1908,uVar6,0)
        ;
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
      if (*(int *)(param_1 + 0x84) == 0) {
        glGenTextures(1,param_1 + 0x84);
      }
      if (*(int *)(param_1 + 0x84) == 0) {
        *(undefined1 *)(param_1 + 0x79) = 0;
      }
      else {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f);
        glTexParameteri(0x806f,0x2801,0x2601);
        glTexParameteri(0x806f,0x2800,0x2601);
        glTexParameterf(0x806f,0x84fe,0x3f800000);
        glTexParameteri(0x806f,0x2802,0x812f);
        glTexParameteri(0x806f,0x2803,0x812f);
        glTexParameteri(0x806f,0x8072,0x812f);
        uVar6 = CONCAT44(uVar7,0x1406);
        uVar4 = CONCAT44(uVar5,0x40);
        (*DAT_1408016e0)(0x806f,0,*(undefined4 *)(param_1 + 0x30),0x200,uVar4,0x20,0,0x1908,uVar6,0)
        ;
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
      if (*(int *)(param_1 + 0x88) == 0) {
        glGenTextures(1,param_1 + 0x88);
      }
      if (*(int *)(param_1 + 0x88) == 0) {
        *(undefined1 *)(param_1 + 0x79) = 0;
      }
      else {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f);
        glTexParameteri(0x806f,0x2801,0x2601);
        glTexParameteri(0x806f,0x2800,0x2601);
        glTexParameterf(0x806f,0x84fe,0x3f800000);
        glTexParameteri(0x806f,0x2802,0x812f);
        glTexParameteri(0x806f,0x2803,0x812f);
        glTexParameteri(0x806f,0x8072,0x812f);
        (*DAT_1408016e0)(0x806f,0,*(undefined4 *)(param_1 + 0x30),0x200,CONCAT44(uVar5,0x40),0x20,0,
                         0x1908,CONCAT44(uVar7,0x1406),0);
      }
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
      FUN_14030fb00(L"seAtmosphereModelCache::InitPrecomputing");
      return *(undefined1 *)(param_1 + 0x79);
    }
  }
  else {
    if (((*(byte *)(param_1 + 0xa0) & 0x10) != 0) &&
       (lVar3 = FUN_1402d2860(lVar1), lVar3 != *(longlong *)(param_1 + 200))) {
      *(longlong *)(param_1 + 200) = lVar3;
      FUN_1402cc690(lVar1);
      *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) & 0xf8000008;
      *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) | 8;
      cVar2 = FUN_1402cd450(lVar1);
      if (cVar2 == '\0') {
        return 0;
      }
    }
    if ((((((((*(byte *)(param_1 + 0x1a8) & 0x10) == 0) || (cVar2 = FUN_1402ccf00(), cVar2 != '\0'))
           && (((*(byte *)(param_1 + 0x6d0) & 0x10) == 0 || (cVar2 = FUN_1402ccf00(), cVar2 != '\0')
               ))) &&
          (((*(byte *)(param_1 + 0x3b8) & 0x10) == 0 || (cVar2 = FUN_1402ccf00(), cVar2 != '\0'))))
         && (((*(byte *)(param_1 + 0x2b0) & 0x10) == 0 || (cVar2 = FUN_1402ccf00(), cVar2 != '\0')))
         ) && (((((*(byte *)(param_1 + 0x7d8) & 0x10) == 0 ||
                 (cVar2 = FUN_1402ccf00(), cVar2 != '\0')) &&
                (((*(byte *)(param_1 + 0x5c8) & 0x10) == 0 ||
                 (cVar2 = FUN_1402ccf00(), cVar2 != '\0')))) &&
               (((*(byte *)(param_1 + 0x4c0) & 0x10) == 0 ||
                (cVar2 = FUN_1402ccf00(), cVar2 != '\0')))))) &&
       (((*(byte *)(param_1 + 0x8e0) & 0x10) == 0 || (cVar2 = FUN_1402ccf00(), cVar2 != '\0')))) {
      return 1;
    }
  }
  return 0;
}



/* 14044e940  FUN_14044e940  size=1531 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1531 bytes, 376 instrs, 37 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 3, callees: 7 */

void FUN_14044e940(undefined8 param_1,int param_2,int param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *_Buf1;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 ****ppppuVar10;
  longlong lVar11;
  undefined8 ****ppppuVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 auStack_1f8 [32];
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  size_t local_1c8;
  longlong local_1c0;
  ulonglong local_1b8;
  undefined8 ****local_1a8 [2];
  undefined8 local_198;
  ulonglong local_190;
  undefined8 ****local_188 [2];
  undefined8 local_178;
  ulonglong local_170;
  undefined8 ***local_168;
  int local_160;
  undefined8 local_15c;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined8 local_144;
  undefined4 local_13c;
  undefined8 ***local_138;
  undefined4 local_130;
  undefined8 local_12c;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 ****local_f8 [2];
  size_t local_e8;
  ulonglong local_e0;
  undefined1 local_d8 [32];
  longlong local_b8;
  int local_b0;
  undefined8 local_ac;
  longlong local_60;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_1f8;
  lVar13 = (longlong)param_2;
  local_1d8 = param_3;
  local_1d0 = param_2;
  local_1cc = param_3;
  FUN_140057140(local_f8,(longlong)((param_3 + param_2) / 2) * 0xa8 + DAT_1419b18d8);
  FUN_140057770(local_1a8);
  local_1c0 = (longlong)param_3;
  do {
    lVar16 = local_b8;
    lVar15 = DAT_1419b18d8;
    lVar11 = lVar13 * 0xa8;
    lVar14 = DAT_1419b18d8 + lVar11;
    while( true ) {
      puVar7 = (undefined8 *)(lVar15 + lVar11);
      ppppuVar12 = local_f8;
      if (0xf < local_e0) {
        ppppuVar12 = local_f8[0];
      }
      local_1c8 = puVar7[2];
      local_1b8 = puVar7[3];
      if (0xf < local_1b8) {
        puVar7 = (undefined8 *)*puVar7;
      }
      if ((local_1c8 == local_e8) &&
         ((local_1c8 == 0 || (iVar6 = memcmp(puVar7,ppppuVar12,local_1c8), iVar6 == 0)))) {
        cVar5 = lVar16 < *(longlong *)(lVar14 + 0x40);
      }
      else {
        cVar5 = FUN_14001ea90(lVar14,local_f8);
      }
      lVar4 = local_b8;
      if (cVar5 == '\0') break;
      param_2 = param_2 + 1;
      lVar13 = lVar13 + 1;
      lVar11 = lVar11 + 0xa8;
      lVar14 = lVar14 + 0xa8;
    }
    lVar11 = local_1c0 * 0xa8;
    lVar16 = local_1c0;
    local_1d4 = param_2;
    while( true ) {
      puVar7 = (undefined8 *)(lVar15 + lVar11);
      ppppuVar12 = local_f8;
      if (0xf < local_e0) {
        ppppuVar12 = local_f8[0];
      }
      sVar1 = puVar7[2];
      _Buf1 = puVar7;
      if (0xf < (ulonglong)puVar7[3]) {
        _Buf1 = (undefined8 *)*puVar7;
      }
      if ((sVar1 == local_e8) &&
         ((sVar1 == 0 || (iVar6 = memcmp(_Buf1,ppppuVar12,sVar1), iVar6 == 0)))) {
        cVar5 = (longlong)puVar7[8] < lVar4;
      }
      else {
        cVar5 = FUN_14001ea90(local_f8,puVar7);
      }
      sVar1 = local_1c8;
      param_2 = local_1d4;
      if (cVar5 == '\0') break;
      local_1d8 = local_1d8 + -1;
      lVar16 = lVar16 + -1;
      lVar11 = lVar11 + -0xa8;
    }
    if (lVar16 < lVar13) {
      break;
    }
    local_1c8 = lVar13 * 0xa8;
    plVar8 = (longlong *)(lVar15 + local_1c8);
    if (local_1a8 != (undefined8 *****)((longlong)local_1d4 * 0xa8 + lVar15)) {
      if (0xf < local_1b8) {
        plVar8 = (longlong *)*plVar8;
      }
      FUN_140019160(local_1a8,plVar8,sVar1);
      lVar15 = DAT_1419b18d8;
    }
    ppppuVar12 = (undefined8 ****)(lVar14 + 0x20);
    if (local_188 != (undefined8 *****)ppppuVar12) {
      if (0xf < *(ulonglong *)(lVar14 + 0x38)) {
        ppppuVar12 = (undefined8 ****)*ppppuVar12;
      }
      FUN_140019160(local_188,ppppuVar12,*(undefined8 *)(lVar14 + 0x30));
      lVar15 = DAT_1419b18d8;
    }
    local_168 = *(undefined8 ****)(lVar14 + 0x40);
    local_160 = *(int *)(lVar14 + 0x48);
    local_15c = *(undefined8 *)(lVar14 + 0x4c);
    local_154 = *(undefined4 *)(lVar14 + 0x54);
    local_150 = *(undefined4 *)(lVar14 + 0x58);
    local_14c = *(undefined4 *)(lVar14 + 0x5c);
    local_148 = *(undefined4 *)(lVar14 + 0x60);
    local_144 = *(undefined8 *)(lVar14 + 100);
    local_13c = *(undefined4 *)(lVar14 + 0x6c);
    local_138 = *(undefined8 ****)(lVar14 + 0x70);
    local_130 = *(undefined4 *)(lVar14 + 0x78);
    local_12c = *(undefined8 *)(lVar14 + 0x7c);
    local_124 = *(undefined4 *)(lVar14 + 0x84);
    local_120 = *(undefined4 *)(lVar14 + 0x88);
    local_11c = *(undefined4 *)(lVar14 + 0x8c);
    local_118 = *(undefined4 *)(lVar14 + 0x90);
    local_110 = *(undefined4 *)(lVar14 + 0x98);
    uStack_10c = *(undefined4 *)(lVar14 + 0x9c);
    uStack_108 = *(undefined4 *)(lVar14 + 0xa0);
    uStack_104 = *(undefined4 *)(lVar14 + 0xa4);
    plVar8 = (longlong *)(lVar15 + lVar16 * 0xa8);
    lVar15 = local_1c8 + lVar15;
    if ((longlong *)lVar15 != plVar8) {
      plVar9 = plVar8;
      if (0xf < (ulonglong)plVar8[3]) {
        plVar9 = (longlong *)*plVar8;
      }
      FUN_140019160(lVar15,plVar9,plVar8[2]);
    }
    plVar9 = plVar8 + 4;
    if ((longlong *)(lVar15 + 0x20) != plVar9) {
      if (0xf < (ulonglong)plVar8[7]) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_140019160((longlong *)(lVar15 + 0x20),plVar9,plVar8[6]);
    }
    *(longlong *)(lVar15 + 0x40) = plVar8[8];
    *(int *)(lVar15 + 0x48) = (int)plVar8[9];
    *(undefined4 *)(lVar15 + 0x4c) = *(undefined4 *)((longlong)plVar8 + 0x4c);
    *(int *)(lVar15 + 0x50) = (int)plVar8[10];
    *(undefined4 *)(lVar15 + 0x54) = *(undefined4 *)((longlong)plVar8 + 0x54);
    *(int *)(lVar15 + 0x58) = (int)plVar8[0xb];
    *(undefined4 *)(lVar15 + 0x5c) = *(undefined4 *)((longlong)plVar8 + 0x5c);
    *(int *)(lVar15 + 0x60) = (int)plVar8[0xc];
    *(undefined8 *)(lVar15 + 100) = *(undefined8 *)((longlong)plVar8 + 100);
    *(undefined4 *)(lVar15 + 0x6c) = *(undefined4 *)((longlong)plVar8 + 0x6c);
    *(longlong *)(lVar15 + 0x70) = plVar8[0xe];
    *(int *)(lVar15 + 0x78) = (int)plVar8[0xf];
    *(undefined8 *)(lVar15 + 0x7c) = *(undefined8 *)((longlong)plVar8 + 0x7c);
    *(undefined4 *)(lVar15 + 0x84) = *(undefined4 *)((longlong)plVar8 + 0x84);
    *(int *)(lVar15 + 0x88) = (int)plVar8[0x11];
    *(undefined4 *)(lVar15 + 0x8c) = *(undefined4 *)((longlong)plVar8 + 0x8c);
    *(int *)(lVar15 + 0x90) = (int)plVar8[0x12];
    uVar2 = *(undefined4 *)((longlong)plVar8 + 0x9c);
    lVar14 = plVar8[0x14];
    uVar3 = *(undefined4 *)((longlong)plVar8 + 0xa4);
    *(int *)(lVar15 + 0x98) = (int)plVar8[0x13];
    *(undefined4 *)(lVar15 + 0x9c) = uVar2;
    *(int *)(lVar15 + 0xa0) = (int)lVar14;
    *(undefined4 *)(lVar15 + 0xa4) = uVar3;
    ppppuVar12 = (undefined8 ****)(DAT_1419b18d8 + lVar16 * 0xa8);
    if ((undefined8 *****)ppppuVar12 != local_1a8) {
      ppppuVar10 = local_1a8;
      if (0xf < local_190) {
        ppppuVar10 = local_1a8[0];
      }
      FUN_140019160(ppppuVar12,ppppuVar10,local_198);
    }
    if ((undefined8 *****)(ppppuVar12 + 4) != local_188) {
      ppppuVar10 = local_188;
      if (0xf < local_170) {
        ppppuVar10 = local_188[0];
      }
      FUN_140019160(ppppuVar12 + 4,ppppuVar10,local_178);
    }
    ppppuVar12[8] = local_168;
    *(int *)(ppppuVar12 + 9) = local_160;
    *(int *)((longlong)ppppuVar12 + 0x4c) = (int)local_15c;
    *(int *)(ppppuVar12 + 10) = local_15c._4_4_;
    *(undefined4 *)((longlong)ppppuVar12 + 0x54) = local_154;
    *(undefined4 *)(ppppuVar12 + 0xb) = local_150;
    *(undefined4 *)((longlong)ppppuVar12 + 0x5c) = local_14c;
    *(undefined4 *)(ppppuVar12 + 0xc) = local_148;
    *(undefined8 *)((longlong)ppppuVar12 + 100) = local_144;
    *(undefined4 *)((longlong)ppppuVar12 + 0x6c) = local_13c;
    ppppuVar12[0xe] = local_138;
    *(undefined4 *)(ppppuVar12 + 0xf) = local_130;
    *(undefined8 *)((longlong)ppppuVar12 + 0x7c) = local_12c;
    *(undefined4 *)((longlong)ppppuVar12 + 0x84) = local_124;
    *(undefined4 *)(ppppuVar12 + 0x11) = local_120;
    *(undefined4 *)((longlong)ppppuVar12 + 0x8c) = local_11c;
    *(undefined4 *)(ppppuVar12 + 0x12) = local_118;
    *(undefined4 *)(ppppuVar12 + 0x13) = local_110;
    *(undefined4 *)((longlong)ppppuVar12 + 0x9c) = uStack_10c;
    *(undefined4 *)(ppppuVar12 + 0x14) = uStack_108;
    *(undefined4 *)((longlong)ppppuVar12 + 0xa4) = uStack_104;
    param_2 = param_2 + 1;
    lVar13 = lVar13 + 1;
    local_1d8 = local_1d8 + -1;
    local_1c0 = lVar16 + -1;
  } while (lVar13 <= local_1c0);
  if (local_1d0 < local_1d8) {
    FUN_14044e940(&DAT_1419b18a0);
  }
  if (param_2 < local_1cc) {
    FUN_14044e940(&DAT_1419b18a0,param_2);
  }
  if (local_15c._4_4_ != 0) {
    glDeleteTextures(1,(longlong)&local_15c + 4);
  }
  if (local_160 != 0) {
    glDeleteTextures(1,&local_160);
  }
  if ((int)local_15c != 0) {
    glDeleteTextures(1,&local_15c);
  }
  local_15c = 0;
  local_160 = 0;
  if (CONCAT44(uStack_10c,local_110) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(local_188);
  FUN_14001b7b0(local_1a8);
  if (local_ac._4_4_ != 0) {
    glDeleteTextures(1,(longlong)&local_ac + 4);
  }
  if (local_b0 != 0) {
    glDeleteTextures(1,&local_b0);
  }
  if ((int)local_ac != 0) {
    glDeleteTextures(1,&local_ac);
  }
  local_ac = 0;
  local_b0 = 0;
  if (local_60 != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(local_d8);
  FUN_14001b7b0(local_f8);
  return;
}



/* 14044ef50  FUN_14044ef50  size=109 */

/* [analysis] engine; 109 bytes, 34 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 FUN_14044ef50(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  size_t _Size;
  int iVar1;
  undefined8 uVar2;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  
  _Buf2 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    _Buf2 = (undefined8 *)*param_3;
  }
  _Size = param_2[2];
  _Buf1 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    _Buf1 = (undefined8 *)*param_2;
  }
  if (_Size != param_3[2]) {
LAB_14044efa8:
    uVar2 = FUN_14001ea90(param_3,param_2);
    return uVar2;
  }
  if (_Size != 0) {
    iVar1 = memcmp(_Buf1,_Buf2,_Size);
    if (iVar1 != 0) goto LAB_14044efa8;
  }
  return CONCAT71((int7)((ulonglong)param_3[8] >> 8),(longlong)param_2[8] < (longlong)param_3[8]);
}



/* 14044efd0  FUN_14044efd0  size=109 */

/* [analysis] engine; 109 bytes, 34 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 FUN_14044efd0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  size_t _Size;
  int iVar1;
  undefined8 uVar2;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  
  _Buf2 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    _Buf2 = (undefined8 *)*param_3;
  }
  _Size = param_2[2];
  _Buf1 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    _Buf1 = (undefined8 *)*param_2;
  }
  if (_Size != param_3[2]) {
LAB_14044f028:
    uVar2 = FUN_14001ea90(param_2,param_3);
    return uVar2;
  }
  if (_Size != 0) {
    iVar1 = memcmp(_Buf1,_Buf2,_Size);
    if (iVar1 != 0) goto LAB_14044f028;
  }
  return CONCAT71((int7)((ulonglong)param_3[8] >> 8),(longlong)param_3[8] < (longlong)param_2[8]);
}



/* 14044f050  FUN_14044f050  size=467 */

/* [analysis] opengl-renderer; 467 bytes, 87 instrs, 14 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), glDeleteTextures (OPENGL32.DLL); text:
   "Destroying atmospheres " "MemoryManager::MinusMemory():  RAM underflow "
   "MemoryManager::MinusMemory(): VRAM underflow " "seAtmosphereModelCache::Destroy(): Video memory
   leak detected! (%ill b..."; callers: 0, callees: 5 */

void FUN_14044f050(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (DAT_1419b18d6 != '\0') {
    FUN_14029dec0("Destroying atmospheres\n");
    iVar2 = 0;
    if (0 < DAT_1419b18c0) {
      lVar4 = 0;
      iVar1 = DAT_1419b18c0;
      do {
        lVar3 = DAT_1419b18d8 + lVar4;
        if ((*(uint *)(lVar3 + 0xa0) & 0x7ffffff) != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
          DAT_1419b18a0 = DAT_1419b18a0 + -0x822000;
          DAT_1419b18c8 = DAT_1419b18c8 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
          DAT_140e62fd8 = DAT_140e62fd8 + -0x822000;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
          if (DAT_140e63028 < 1) {
            FUN_14029dca0("MemoryManager::MinusMemory():  RAM underflow\n");
          }
          if (DAT_140e62fd8 < 1) {
            FUN_14029dca0("MemoryManager::MinusMemory(): VRAM underflow\n");
          }
          FUN_140451ba0(lVar3);
          iVar1 = DAT_1419b18c0;
        }
        iVar2 = iVar2 + 1;
        lVar4 = lVar4 + 0xa8;
      } while (iVar2 < iVar1);
    }
    if (DAT_1419b18d8 != DAT_1419b18e0) {
      FUN_1400572b0();
      DAT_1419b18e0 = DAT_1419b18d8;
    }
    if (DAT_1419b18a0 != 0) {
      FUN_14029dfe0("seAtmosphereModelCache::Destroy(): Video memory leak detected! (%ill bytes)\n")
      ;
    }
    if (DAT_1419b2278 != 0) {
      (*DAT_140804438)(1,&DAT_1419b2278);
    }
    if (DAT_1419b191c != 0) {
      glDeleteTextures(1,&DAT_1419b191c);
    }
    if (DAT_1419b1920 != 0) {
      glDeleteTextures(1,&DAT_1419b1920);
    }
    if (DAT_1419b1924 != 0) {
      glDeleteTextures(1,&DAT_1419b1924);
    }
    if (DAT_1419b1928 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00014044f217. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      glDeleteTextures(1,&DAT_1419b1928);
      return;
    }
  }
  return;
}



/* 14044f230  FUN_14044f230  size=2684 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2684 bytes, 593 instrs, 52 branches; api: FUN_14014aa00,
   glDeleteTextures (OPENGL32.DLL); text: "seAtmosphereModelCache::Init(): Required extension is
   unsupported (3D ..." "Atmosphere" "seAtmosphereModelCache::Init(): No atmosphere models found "
   "AtmoTransmUniforms" "atmo_transm.glsl" "transmittanceSampler"; callers: 1, callees: 23 */

ulonglong FUN_14044f230(void)

{
  size_t _Size;
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *******pppppppuVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *_Buf2;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  int iVar11;
  longlong *plVar12;
  char **ppcVar13;
  char **ppcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 auStackY_618 [32];
  char *local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  ulonglong uStack_5d0;
  char **local_5c8;
  char **local_5c0;
  undefined8 *local_5b8;
  char *local_5a8;
  char *pcStack_5a0;
  undefined8 local_598;
  undefined8 uStack_590;
  int local_588 [2];
  longlong local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined4 local_568;
  char *local_560;
  char **ppcStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 *******local_538 [2];
  undefined8 local_528;
  ulonglong local_520;
  undefined8 local_518 [4];
  undefined8 local_4f8;
  int local_4f0;
  undefined8 local_4ec;
  undefined8 local_4e4;
  undefined8 local_4dc;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined8 local_4cc;
  undefined8 local_4c4;
  undefined4 local_4bc;
  undefined8 local_4b8;
  undefined8 local_4b0;
  longlong local_4a0;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 local_e8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_618;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
LAB_14044f290:
    return local_38 & 0xffffffffffffff00;
  }
  if (DAT_14075c67c == '\0') {
    local_38 = FUN_14029dca0(
                            "seAtmosphereModelCache::Init(): Required extension is unsupported (3D textures)\n"
                            );
    _DAT_1419b1918 = _DAT_1419b1918 & 0xff00;
    goto LAB_14044f290;
  }
  if (DAT_1419b18d4 != '\0') {
    if (DAT_14075c67d == '\0') {
      DAT_1419b18d5 = '\0';
    }
    _DAT_1419b18cc = 0x8815;
    if (DAT_1419b18d5 != '\0') {
      _DAT_1419b18cc = 0x881b;
    }
    _DAT_1419b18d0 = 0x8814;
    if (DAT_1419b18d5 != '\0') {
      _DAT_1419b18d0 = 0x881a;
    }
  }
  lVar5 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                 SEXT816((longlong)DAT_1419b18e8 - (longlong)DAT_1419b18d8),8) +
          ((longlong)DAT_1419b18e8 - (longlong)DAT_1419b18d8);
  if ((ulonglong)((lVar5 >> 7) - (lVar5 >> 0x3f)) < 0x20) {
    lVar5 = ((longlong)DAT_1419b18e0 - (longlong)DAT_1419b18d8) +
            SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                   SEXT816((longlong)DAT_1419b18e0 - (longlong)DAT_1419b18d8),8);
    pcVar3 = operator_new(0x1527);
    if (pcVar3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    ppcVar14 = (char **)((ulonglong)(pcVar3 + 0x27) & 0xffffffffffffffe0);
    ppcVar14[-1] = pcVar3;
    puVar15 = DAT_1419b18e0;
    local_560 = (char *)&DAT_1419b18d8;
    local_550 = 0x20;
    local_5b8 = &DAT_1419b18d8;
    ppcVar13 = ppcVar14;
    local_5c8 = ppcVar14;
    ppcStack_558 = ppcVar14;
    for (puVar6 = DAT_1419b18d8; local_5c0 = ppcVar13, puVar6 != puVar15; puVar6 = puVar6 + 0x15) {
      FUN_140057140(ppcVar13,puVar6);
      ppcVar13 = ppcVar13 + 0x15;
    }
    FUN_140057570(&DAT_1419b18d8,ppcVar14,(lVar5 >> 7) - (lVar5 >> 0x3f));
  }
  FUN_140057770(local_538);
  local_488 = 0;
  uStack_480 = 0;
  local_478 = 0;
  local_e8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0xf;
  local_80 = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0xf;
  local_60 = 0;
  local_40 = 0;
  local_580 = 0;
  uStack_578 = 0;
  local_570 = 0;
  local_588[0] = 0;
  ppcStack_558 = (char **)0x0;
  local_550 = 5;
  uStack_548 = 0xf;
  local_560 = (char *)0x6766632e2a;
  local_568 = 0;
  FUN_14028f8e0(local_588,&DAT_140d94d78);
  FUN_14028f490(local_588);
  if (0xf < uStack_548) {
    if ((0xfff < uStack_548 + 1) &&
       ((char *)0x1f < local_560 + (-8 - *(longlong *)(local_560 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar11 = 0;
  if (0 < local_588[0]) {
    lVar5 = 0;
    do {
      cVar1 = FUN_1402c7c70(&local_488,local_580 + 0x40 + lVar5,0);
      if (cVar1 != '\0') {
        puVar6 = (undefined8 *)(local_580 + 0x40 + lVar5);
        if (local_518 != puVar6) {
          if (0xf < (ulonglong)puVar6[3]) {
            puVar6 = (undefined8 *)*puVar6;
          }
          FUN_140019160(local_518,puVar6);
        }
        local_4f8 = *(undefined8 *)(lVar5 + 0x60 + local_580);
        cVar1 = FUN_1402c82d0(&local_488,"Atmosphere");
        while (cVar1 != '\0') {
          local_528 = 0;
          pppppppuVar4 = local_538;
          if (0xf < local_520) {
            pppppppuVar4 = local_538[0];
          }
          *(undefined1 *)pppppppuVar4 = 0;
          local_4b0 = 0x3f59999a;
          local_4dc = 0;
          local_4e4 = 0;
          local_4d4 = 0x3bbe0ded;
          local_4d0 = 0x3c5d2f1b;
          local_4cc = 0x3d0793de;
          local_4c4 = 0;
          local_4b8 = 0;
          local_4bc = 0;
          local_4ec = 0;
          local_4f0 = 0;
          FUN_140451710(local_538,&local_488);
          if (DAT_1419b18e0 == DAT_1419b18e8) {
            FUN_140057380(&DAT_1419b18d8,DAT_1419b18e0);
          }
          else {
            FUN_140057140(DAT_1419b18e0,local_538);
            DAT_1419b18e0 = DAT_1419b18e0 + 0x15;
          }
          cVar1 = FUN_1402c82d0(&local_488,"Atmosphere");
        }
      }
      iVar11 = iVar11 + 1;
      lVar5 = lVar5 + 0x78;
    } while (iVar11 < local_588[0]);
  }
  lVar5 = (longlong)DAT_1419b18e0 - (longlong)DAT_1419b18d8;
  lVar7 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar5),8) + lVar5;
  lVar7 = (lVar7 >> 7) - (lVar7 >> 0x3f);
  if (lVar7 == 0) {
    FUN_14029dca0("seAtmosphereModelCache::Init(): No atmosphere models found\n");
    _DAT_1419b1918 = _DAT_1419b1918 & 0xff00;
    uVar10 = 0;
    goto LAB_14044fa54;
  }
  FUN_14044e940(lVar5,0,(int)lVar7 + -1);
  iVar11 = 0;
  lVar5 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                 SEXT816((longlong)DAT_1419b18e0 - (longlong)DAT_1419b18d8),8) +
          ((longlong)DAT_1419b18e0 - (longlong)DAT_1419b18d8);
  puVar6 = DAT_1419b18d8;
  puVar15 = DAT_1419b18e0;
  if ((-1 - (lVar5 >> 0x3f)) + (lVar5 >> 7) != 0) {
    lVar5 = 0;
    do {
      puVar8 = (undefined8 *)((longlong)puVar6 + lVar5);
      puVar16 = puVar6 + ((longlong)iVar11 + 1) * 0x15;
      _Buf2 = puVar16;
      if (0xf < *(ulonglong *)((longlong)puVar6 + lVar5 + 0xc0)) {
        _Buf2 = (undefined8 *)puVar8[0x15];
      }
      _Size = puVar8[2];
      if (0xf < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      if (_Size == *(size_t *)((longlong)puVar6 + lVar5 + 0xb8)) {
        if (_Size != 0) {
          iVar2 = memcmp(puVar8,_Buf2,_Size);
          if (iVar2 != 0) goto LAB_14044f8ce;
        }
        puVar6 = puVar6 + ((longlong)iVar11 + 2) * 0x15;
        if (puVar6 != puVar15) {
          plVar12 = puVar16 + 4;
          do {
            if (puVar16 != puVar6) {
              puVar8 = puVar6;
              if (0xf < (ulonglong)puVar6[3]) {
                puVar8 = (undefined8 *)*puVar6;
              }
              FUN_140019160(puVar16,puVar8,puVar6[2]);
            }
            plVar9 = puVar6 + 4;
            if (plVar12 != plVar9) {
              if (0xf < (ulonglong)puVar6[7]) {
                plVar9 = (longlong *)*plVar9;
              }
              FUN_140019160(plVar12,plVar9,puVar6[6]);
            }
            plVar12[4] = puVar6[8];
            *(undefined4 *)(plVar12 + 5) = *(undefined4 *)(puVar6 + 9);
            *(undefined4 *)((longlong)plVar12 + 0x2c) = *(undefined4 *)((longlong)puVar6 + 0x4c);
            *(undefined4 *)(plVar12 + 6) = *(undefined4 *)(puVar6 + 10);
            *(undefined4 *)((longlong)plVar12 + 0x34) = *(undefined4 *)((longlong)puVar6 + 0x54);
            *(undefined4 *)(plVar12 + 7) = *(undefined4 *)(puVar6 + 0xb);
            *(undefined4 *)((longlong)plVar12 + 0x3c) = *(undefined4 *)((longlong)puVar6 + 0x5c);
            *(undefined4 *)(plVar12 + 8) = *(undefined4 *)(puVar6 + 0xc);
            *(undefined8 *)((longlong)plVar12 + 0x44) = *(undefined8 *)((longlong)puVar6 + 100);
            *(undefined4 *)((longlong)plVar12 + 0x4c) = *(undefined4 *)((longlong)puVar6 + 0x6c);
            plVar12[10] = puVar6[0xe];
            *(undefined4 *)(plVar12 + 0xb) = *(undefined4 *)(puVar6 + 0xf);
            *(undefined8 *)((longlong)plVar12 + 0x5c) = *(undefined8 *)((longlong)puVar6 + 0x7c);
            *(undefined4 *)((longlong)plVar12 + 100) = *(undefined4 *)((longlong)puVar6 + 0x84);
            *(undefined4 *)(plVar12 + 0xd) = *(undefined4 *)(puVar6 + 0x11);
            *(undefined4 *)((longlong)plVar12 + 0x6c) = *(undefined4 *)((longlong)puVar6 + 0x8c);
            *(undefined4 *)(plVar12 + 0xe) = *(undefined4 *)(puVar6 + 0x12);
            lVar7 = puVar6[0x14];
            plVar12[0xf] = puVar6[0x13];
            plVar12[0x10] = lVar7;
            puVar16 = puVar16 + 0x15;
            plVar12 = plVar12 + 0x15;
            puVar6 = puVar6 + 0x15;
          } while (puVar6 != puVar15);
          puVar15 = DAT_1419b18e0;
        }
        FUN_140451ba0(puVar15 + -0x15);
        if (puVar15[-2] != 0) {
          (*DAT_140800db8)();
        }
        FUN_14001b7b0(puVar15 + -0x11);
        FUN_14001b7b0(puVar15 + -0x15);
        puVar15 = DAT_1419b18e0 + -0x15;
        iVar11 = iVar11 + -1;
        lVar5 = lVar5 + -0xa8;
        puVar6 = DAT_1419b18d8;
        DAT_1419b18e0 = puVar15;
      }
LAB_14044f8ce:
      iVar11 = iVar11 + 1;
      lVar5 = lVar5 + 0xa8;
      lVar7 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816((longlong)puVar15 - (longlong)puVar6),8)
              + ((longlong)puVar15 - (longlong)puVar6);
    } while ((ulonglong)(longlong)iVar11 < (ulonglong)((lVar7 >> 7) + (-1 - (lVar7 >> 0x3f))));
  }
  lVar5 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816((longlong)puVar15 - (longlong)puVar6),8) +
          ((longlong)puVar15 - (longlong)puVar6);
  DAT_1419b18c0 = (int)(lVar5 >> 7) - (int)(lVar5 >> 0x3f);
  local_550 = 0;
  local_560 = "AtmoTransmUniforms";
  local_5e8 = (char *)0x0;
  uStack_5e0 = 0;
  ppcStack_558 = (char **)0x1406be630;
  uStack_548 = CONCAT44(uStack_590._4_4_,0xa0);
  if (DAT_14080817c == 2) {
    local_5e8 = (char *)FUN_14001ae20(0x20);
    local_5d8 = 0x10;
    uStack_5d0 = 0x1f;
    builtin_strncpy(local_5e8,"atmo_transm.glsl",0x11);
    local_5a8 = local_560;
    pcStack_5a0 = (char *)ppcStack_558;
    local_598 = local_550;
    uStack_590 = uStack_548;
    local_5c8 = &local_5a8;
    local_5c0 = (char **)local_588;
    FUN_1402ccf50(&DAT_1407f4df0,&local_5e8);
    if (0xf < uStack_5d0) {
      if (0xfff < uStack_5d0 + 1) {
        pcVar3 = local_5e8 + (-8 - *(longlong *)(local_5e8 + -8));
        goto joined_r0x00014044fc67;
      }
      goto LAB_14044fa21;
    }
  }
  else {
    if (DAT_14080817c == 3) {
      local_5e8 = (char *)FUN_14001ae20(0x20);
      local_5d8 = 0x10;
      uStack_5d0 = 0x1f;
      builtin_strncpy(local_5e8,"atmo_transm.glsl",0x11);
      local_5a8 = local_560;
      pcStack_5a0 = (char *)ppcStack_558;
      local_598 = local_550;
      uStack_590 = uStack_548;
      local_5c8 = &local_5a8;
      local_5c0 = (char **)local_588;
      FUN_1402ccf50(&DAT_1407f4df0,&local_5e8);
    }
    else {
      local_5e8 = (char *)FUN_14001ae20(0x20);
      local_5d8 = 0x10;
      uStack_5d0 = 0x1f;
      builtin_strncpy(local_5e8,"atmo_transm.glsl",0x11);
      local_5a8 = local_560;
      pcStack_5a0 = (char *)ppcStack_558;
      local_598 = local_550;
      uStack_590 = uStack_548;
      local_5c8 = &local_5a8;
      local_5c0 = (char **)local_588;
      FUN_1402ccf50(&DAT_1407f4df0,&local_5e8);
    }
    if (0xf < uStack_5d0) {
      if (0xfff < uStack_5d0 + 1) {
        pcVar3 = local_5e8 + (-8 - *(longlong *)(local_5e8 + -8));
joined_r0x00014044fc67:
        if ((char *)0x1f < pcVar3) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
LAB_14044fa21:
      thunk_FUN_14014aa00();
    }
  }
  _DAT_1419b1918 = 1;
  _DAT_1419b191c = 0;
  _DAT_1419b1924 = 0;
  DAT_1419b2278 = 0;
  DAT_1419b18d6 = 1;
  uVar10 = 1;
LAB_14044fa54:
  FUN_140041f40(&local_580);
  FUN_1402c7bb0(&local_488);
  FUN_14001b7b0(&local_60);
  FUN_14001b7b0(&local_80);
  FUN_14001b7b0(&local_b0);
  FUN_14001b190(&local_488);
  if (local_4ec._4_4_ != 0) {
    glDeleteTextures(1,(longlong)&local_4ec + 4);
  }
  if (local_4f0 != 0) {
    glDeleteTextures(1,&local_4f0);
  }
  if ((int)local_4ec != 0) {
    glDeleteTextures(1,&local_4ec);
  }
  local_4ec = 0;
  local_4f0 = 0;
  if (local_4a0 != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(local_518);
  FUN_14001b7b0(local_538);
  return uVar10;
}



/* 14044fcc0  FUN_14044fcc0  size=141 */

/* [analysis] win32-platform; 141 bytes, 27 instrs, 0 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 2 */

void FUN_14044fcc0(longlong param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  FUN_1402d3150(param_1 + 0x8d0);
  FUN_1402d3150(param_1 + 0x7c8);
  FUN_1402d3150(param_1 + 0x6c0);
  FUN_1402d3150(param_1 + 0x5b8);
  FUN_1402d3150(param_1 + 0x4b0);
  FUN_1402d3150(param_1 + 0x3a8);
  FUN_1402d3150(param_1 + 0x2a0);
  FUN_1402d3150(param_1 + 0x198);
  FUN_1402d3150(param_1 + 0x90);
  FUN_140057210(param_1 + 0x38);
  return;
}



/* 14044fd60  FUN_14044fd60  size=265 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 265 bytes, 53 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

undefined8 * FUN_14044fd60(void)

{
  DAT_1419b18d8 = 0;
  DAT_1419b18e0 = 0;
  DAT_1419b18e8 = 0;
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
  return &DAT_1419b18a0;
}



/* 14044fe70  FUN_14044fe70  size=6285 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 6285 bytes, 1249 instrs, 104 branches; api: glPolygonMode
   (OPENGL32.DLL), glLineWidth (OPENGL32.DLL), glCullFace (OPENGL32.DLL), glBlendFunc
   (OPENGL32.DLL); callers: 4, callees: 22 */

undefined8 FUN_14044fe70(undefined8 param_1,int param_2,longlong param_3,longlong *param_4)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  int iVar10;
  double dVar11;
  byte bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  char cVar16;
  uint uVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  int *piVar23;
  char *pcVar24;
  longlong lVar25;
  float *pfVar26;
  byte bVar27;
  float *pfVar28;
  ulonglong uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  byte bVar33;
  float fVar34;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  undefined1 auVar35 [12];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auStack_6c8 [32];
  undefined4 local_6a8;
  byte local_698;
  char local_697;
  float local_694;
  float local_690;
  float local_68c;
  float local_688;
  float local_684;
  float local_680;
  float local_67c;
  undefined4 *local_678 [2];
  float local_668;
  float fStack_664;
  float fStack_660;
  float fStack_65c;
  longlong local_658;
  float local_648;
  float local_644;
  float local_640;
  float local_63c;
  float local_638;
  float local_634;
  float local_630;
  float local_62c;
  float local_628;
  float local_624;
  float local_620;
  int local_61c;
  float local_618;
  float local_614;
  double local_610;
  double local_608;
  double local_600;
  float local_5f8;
  float local_5f0;
  float local_5ec;
  float local_5e8;
  undefined8 local_5d8;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 local_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  double local_5b8 [6];
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 uStack_570;
  double local_568;
  undefined8 local_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  double local_538;
  double local_530;
  double local_528;
  double local_520;
  double local_518;
  double local_510;
  double local_508;
  double local_500;
  double local_4f8;
  double local_4f0;
  double local_4e8;
  double local_4e0;
  double local_4d8;
  double local_4d0;
  double local_4c8;
  double local_4c0;
  float local_4b8;
  float fStack_4b4;
  float fStack_4b0;
  undefined4 uStack_4ac;
  float local_4a8;
  undefined4 uStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  float local_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  float fStack_47c;
  float local_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float local_468;
  float fStack_464;
  undefined8 uStack_460;
  float local_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float local_448;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  float local_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float local_428;
  float fStack_424;
  float fStack_420;
  float fStack_41c;
  float local_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  float local_408;
  int iStack_404;
  undefined4 local_3f8 [16];
  undefined4 auStack_3b8 [16];
  float afStack_378 [16];
  undefined1 local_338 [512];
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_6c8;
  lVar25 = *(longlong *)(param_3 + 0x17f0);
  if ((lVar25 == 0) || (cVar16 = FUN_1405d2f90(lVar25 + 0x98), cVar16 == '\0')) {
LAB_14045161b:
    uVar18 = 0;
  }
  else {
    *(undefined4 *)(lVar25 + 0x90) = DAT_140855110;
    if ((((DAT_1419fba48 & 1) == 0) && ((DAT_1419fba48 & 2) == 0)) ||
       ((*(int *)(param_3 + 0x18a4) != 1 ||
        (cVar16 = FUN_1405d2f90(param_3 + 0x18f8), cVar16 == '\0')))) {
      bVar33 = 0;
    }
    else {
      bVar33 = 1;
    }
    if ((*(int *)(param_3 + 0x20) == 3) ||
       ((bVar27 = bVar33, 600.0 < *(float *)(param_3 + 0x1248) &&
        (((DAT_1419fbc28 & 1) != 0 || ((DAT_1419fbc28 & 2) != 0)))))) {
      bVar27 = bVar33 | 4;
    }
    lVar19 = *param_4;
    bVar12 = bVar27 | 2;
    if ((*(byte *)(lVar19 + 0xcb8) & 4) == 0) {
      bVar12 = bVar27;
    }
    uVar32 = 0;
    local_678[0] = (undefined4 *)0x0;
    local_697 = '\0';
    local_698 = bVar33;
    if (((*(int *)(lVar19 + 0xc98) != 0) || (*(int *)(param_3 + 0x20) == 3)) &&
       (FUN_1402d2ed0(lVar19,local_678,bVar12,2), local_678[0] == (undefined4 *)0x0)) {
      bVar33 = 0;
      local_698 = 0;
      *(byte *)(*param_4 + 0xcb8) = *(byte *)(*param_4 + 0xcb8) & 0xfb;
      uVar31 = (uint)(*(int *)(*param_4 + 0xc98) != 0);
      *(uint *)(*param_4 + 0xc98) = uVar31;
      FUN_1402d2ed0(uVar31,local_678,0,2);
      if (local_678[0] == (undefined4 *)0x0) goto LAB_14045161b;
      local_697 = '\x01';
    }
    if ((*(byte *)(param_4 + 0x55) & 2) == 0) {
      iVar30 = DAT_14075f700 + -1;
      if (param_2 < DAT_14075f700 + -1) {
        iVar30 = param_2;
      }
      fVar38 = *(float *)(param_3 + 0x1110);
      fVar34 = fVar38 - *(float *)(param_3 + 0x1118);
      local_61c = iVar30;
      if ((DAT_14075c95a != '\0') &&
         ((uint)*(byte *)(param_3 + 0x11ba) + (uint)*(byte *)(param_3 + 0x11b9) != 0)) {
        fVar34 = (float)FUN_1404d5f40(param_3);
      }
      pfVar26 = (float *)&DAT_1419b23a8;
      if (DAT_1419b23a0 != (float *)0x0) {
        pfVar26 = DAT_1419b23a0;
      }
      fVar34 = (1.0 - *pfVar26) * fVar34;
      fVar39 = 1.0 - *(float *)(param_3 + 0x1208);
      fVar40 = 1.0 - *(float *)(param_3 + 0x1204);
      fVar41 = 1.0 - *(float *)(param_3 + 0x1200);
      local_600 = 1.0 - (double)*(float *)(param_3 + 0x1200);
      local_610 = 1.0 - (double)*(float *)(param_3 + 0x1204);
      local_608 = 1.0 - (double)*(float *)(param_3 + 0x1208);
      fVar42 = (float)(double)param_4[1];
      fVar43 = (float)(double)param_4[2];
      fVar44 = (float)(double)param_4[3];
      fVar36 = fVar43 * fVar43 + fVar42 * fVar42 + fVar44 * fVar44;
      local_68c = fVar34;
      local_628 = fVar41;
      local_624 = fVar40;
      local_620 = fVar39;
      if (fVar36 < 0.0) {
        fVar36 = (float)FUN_1405eeca0(fVar36);
      }
      else {
        fVar36 = SQRT(fVar36);
      }
      fVar44 = fVar44 / fVar39;
      fVar43 = fVar43 / fVar40;
      fVar42 = fVar42 / fVar41;
      pfVar26 = (float *)&DAT_1419b24d8;
      if (DAT_1419b24d0 != (float *)0x0) {
        pfVar26 = DAT_1419b24d0;
      }
      fVar39 = fVar43 * fVar43 + fVar42 * fVar42 + fVar44 * fVar44;
      local_690 = fVar36;
      local_688 = fVar42;
      local_684 = fVar43;
      local_680 = fVar44;
      local_634 = fVar42;
      local_630 = fVar43;
      local_62c = fVar44;
      local_5f0 = fVar42;
      local_5ec = fVar43;
      local_5e8 = fVar44;
      if (fVar39 < 0.0) {
        fVar39 = (float)FUN_1405eeca0(fVar39);
      }
      else {
        fVar39 = SQRT(fVar39);
      }
      fVar39 = fVar39 / (fVar38 * *pfVar26);
      if (1.0 <= fVar39) {
        local_688 = fVar42 / fVar39;
        local_684 = fVar43 / fVar39;
        local_680 = fVar44 / fVar39;
      }
      if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0ca30) &&
         (FUN_1400ca814(&DAT_141a0ca30), DAT_141a0ca30 == -1)) {
        DAT_141a0ca44 = 0;
        DAT_141a0ca4c = 0.0;
        _DAT_141a0ca54 = 0;
        _DAT_141a0ca5c = 0;
        _DAT_141a0ca64 = 0;
        _DAT_141a0ca6c = 0;
        _DAT_141a0ca74 = 0;
        _DAT_141a0ca7c = 0;
        _Init_thread_footer(&DAT_141a0ca30);
      }
      fVar39 = DAT_1419fb6a4 * DAT_1419fb6a4;
      fVar38 = *(float *)(param_3 + 0x1810);
      local_694 = fVar38;
      if ((*(byte *)(param_4 + 0x55) & 1) == 0) {
        lVar19 = *param_4;
        if (*(int *)(lVar19 + 100) != 9) {
          pfVar26 = (float *)&DAT_1419b2608;
          if (DAT_1419b2600 != (float *)0x0) {
            pfVar26 = DAT_1419b2600;
          }
          if (0.0 < *pfVar26) {
            pfVar26 = (float *)&DAT_1419b2608;
            if (DAT_1419b2600 != (float *)0x0) {
              pfVar26 = DAT_1419b2600;
            }
            fVar40 = (float)FUN_1405ef800(*pfVar26 / DAT_1419d5ab8);
            fVar40 = fVar40 * fVar36;
            if ((fVar38 <= fVar40) && (fVar38 = fVar34 * 0.05, fVar40 <= fVar34 * 0.05)) {
              fVar38 = fVar40;
            }
            dVar11 = *(double *)(lVar19 + 0x30);
            dVar2 = *(double *)(lVar19 + 0x20);
            dVar3 = *(double *)(lVar19 + 0x28);
            fVar37 = (float)((dVar3 * (double)param_4[8] + dVar2 * (double)param_4[7] +
                             dVar11 * (double)param_4[9]) / local_600);
            fVar41 = (float)((dVar3 * (double)param_4[0xb] + dVar2 * (double)param_4[10] +
                             dVar11 * (double)param_4[0xc]) / local_610);
            DAT_141a0ca44 = CONCAT44(fVar41,fVar37);
            DAT_141a0ca4c =
                 (float)((dVar3 * (double)param_4[0xe] + dVar2 * (double)param_4[0xd] +
                         dVar11 * (double)param_4[0xf]) / local_608);
            fVar44 = DAT_141a0ca4c * fVar44;
            fVar40 = fVar37 * fVar37 + fVar41 * fVar41 + DAT_141a0ca4c * DAT_141a0ca4c;
            local_694 = fVar38;
            if (fVar40 < 0.0) {
              fVar40 = (float)FUN_1405eeca0(fVar40);
            }
            else {
              fVar40 = SQRT(fVar40);
            }
            fVar36 = (fVar37 * fVar42 + fVar41 * fVar43 + fVar44) / (fVar40 * fVar36);
            if ((3.4028235e+38 < fVar36) || (fVar36 < -3.4028235e+38)) {
              fVar36 = 0.0;
            }
            fVar36 = fVar36 + 1.0;
            fVar44 = *(float *)(param_3 + 0x1810);
            if (0.0 <= fVar36) {
              if (fVar36 <= 1.0) {
                fVar38 = (fVar44 - fVar38) * fVar36 + fVar38;
                local_694 = fVar38;
              }
              else {
                fVar38 = fVar44;
                local_694 = fVar44;
              }
            }
            FUN_1405eca10(fVar44 / fVar38);
            fVar39 = fVar39 * extraout_XMM0_Da_00;
          }
        }
      }
      else {
        FUN_1405e9de0(fVar38 / fVar36);
        fVar36 = (extraout_XMM0_Da * DAT_1419d5ab8 - 2.0) * 0.5;
        if (0.0 <= fVar36) {
          auVar35 = ZEXT812(0x3f800000);
          if (fVar36 <= auVar35._0_4_) {
            auVar35._4_8_ = auVar35._4_8_;
            auVar35._0_4_ = fVar36;
          }
          fVar39 = fVar39 * auVar35._0_4_;
        }
        else {
          fVar39 = fVar39 * 0.0;
        }
      }
      if (fVar39 != 0.0) {
        fVar34 = fVar38 + fVar34;
        dVar11 = (double)fVar34;
        local_568 = dVar11 * (double)param_4[0x53];
        local_5b8[0] = local_568 * local_600;
        local_5b8[1] = 0.0;
        local_5b8[2] = 0.0;
        local_5b8[3] = 0.0;
        local_5b8[4] = 0.0;
        local_5b8[5] = local_568 * local_610;
        local_588 = 0;
        uStack_580 = 0;
        local_578 = 0;
        uStack_570 = 0;
        local_568 = local_568 * local_608;
        local_560 = 0;
        local_558 = 0;
        uStack_550 = 0;
        local_548 = 0;
        uStack_540 = 0x3ff0000000000000;
        local_5d8 = dVar11;
        uVar18 = FUN_140023920(&local_4b8,local_5b8,param_4 + 0x30);
        FUN_140023920(&local_538,uVar18,&DAT_1419d5080);
        piVar23 = &DAT_140e63db8;
        if (DAT_140e63db0 != (int *)0x0) {
          piVar23 = DAT_140e63db0;
        }
        fVar36 = *(float *)(param_4 + 0x54);
        lVar19 = 0x11dc;
        if (*piVar23 == 0) {
          lVar19 = 0x11d8;
        }
        fVar44 = fVar36 * *(float *)(lVar19 + param_3);
        local_618 = fVar39 * *(float *)(param_3 + 0x17f8);
        fVar41 = local_618 * fVar44 * *(float *)(DAT_14080b510 + 0x360c);
        fVar40 = fVar39 * *(float *)(param_3 + 0x1800) * fVar44 * *(float *)(DAT_14080b510 + 0x3610)
        ;
        fVar44 = 0.0;
        if ((0.0 <= fVar36) && (fVar44 = 1.0, fVar36 <= 1.0)) {
          fVar44 = fVar36;
        }
        fVar44 = fVar39 * *(float *)(param_3 + 0x17fc) * fVar44;
        local_644 = fVar40;
        local_638 = fVar41;
        local_614 = fVar44;
        if (DAT_140807c3a != '\0') {
          pcVar24 = &DAT_1419f9918;
          if (DAT_1419f9910 != (char *)0x0) {
            pcVar24 = DAT_1419f9910;
          }
          if (*pcVar24 != '\0') {
            glPolygonMode(0x408,0x1b01);
            glLineWidth(DAT_140e65aa8);
          }
        }
        glCullFace(0x404);
        piVar23 = *(int **)(DAT_14080b510 + 0x150);
        if (piVar23 == (int *)0x0) {
          piVar23 = (int *)(DAT_14080b510 + 0x158);
        }
        iVar10 = *piVar23;
        if (iVar10 == 0) {
          if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
            FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
          }
        }
        else if (((iVar10 == 1) || (iVar10 == 2)) || (iVar10 == 3)) {
          FUN_140321990(DAT_14080b510,0);
        }
        fVar36 = fVar38 / (*(float *)(lVar25 + 0x58) - *(float *)(lVar25 + 0x54));
        fVar43 = fVar36 * *(float *)(lVar25 + 0x5c);
        fVar36 = fVar36 * *(float *)(lVar25 + 0x60);
        fVar42 = local_68c * local_68c;
        fVar39 = (float)(dVar11 * dVar11 - (double)fVar42);
        local_648 = fVar39;
        local_640 = fVar42;
        local_63c = fVar43;
        local_5f8 = fVar36;
        if (fVar39 < 0.0) {
          local_67c = (float)FUN_1405eeca0(fVar39);
        }
        else {
          local_67c = SQRT(fVar39);
        }
        if ((DAT_14075c95b != '\0') && (cVar16 = FUN_1405d2f90(&DAT_1407f4e30), cVar16 != '\0')) {
          glBlendFunc(0,0x301);
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(lVar25 + 0x48));
          uStack_4ac = 0x3f800000;
          local_4a8 = *(float *)(lVar25 + 0x88);
          uStack_4a4 = *(undefined4 *)(lVar25 + 0x8c);
          local_498 = *(float *)(lVar25 + 100);
          fStack_494 = *(float *)(lVar25 + 0x68);
          fStack_490 = *(float *)(lVar25 + 0x6c);
          fStack_48c = fStack_65c;
          local_488 = *(undefined4 *)(lVar25 + 0x7c);
          uStack_484 = *(undefined4 *)(lVar25 + 0x80);
          uStack_480 = *(undefined4 *)(lVar25 + 0x84);
          fStack_47c = fStack_65c;
          local_478 = local_68c;
          local_468 = local_688;
          fStack_464 = local_684;
          uStack_460 = CONCAT44(DAT_14080d50c,local_680);
          local_458 = (float)local_538;
          fStack_454 = (float)local_530;
          fStack_450 = (float)local_528;
          fStack_44c = (float)local_520;
          local_448 = (float)local_518;
          fStack_444 = (float)local_510;
          fStack_440 = (float)local_508;
          fStack_43c = (float)local_500;
          local_438 = (float)local_4f8;
          fStack_434 = (float)local_4f0;
          fStack_430 = (float)local_4e8;
          fStack_42c = (float)local_4e0;
          local_428 = (float)local_4d8;
          fStack_424 = (float)local_4d0;
          fStack_420 = (float)local_4c8;
          fStack_41c = (float)local_4c0;
          local_4b8 = fVar44;
          fStack_4b4 = fVar41;
          fStack_4b0 = fVar40;
          fStack_4a0 = fVar43;
          fStack_49c = fVar36;
          fStack_474 = fVar34;
          fStack_470 = fVar38;
          fStack_46c = fVar34;
          puVar20 = (undefined8 *)FUN_140195db0(fStack_450,0xa0,0);
          *puVar20 = CONCAT44(fStack_4b4,local_4b8);
          puVar20[1] = CONCAT44(uStack_4ac,fStack_4b0);
          puVar20[2] = CONCAT44(uStack_4a4,local_4a8);
          puVar20[3] = CONCAT44(fStack_49c,fStack_4a0);
          puVar20[4] = CONCAT44(fStack_494,local_498);
          puVar20[5] = CONCAT44(fStack_48c,fStack_490);
          puVar20[6] = CONCAT44(uStack_484,local_488);
          puVar20[7] = CONCAT44(fStack_47c,uStack_480);
          puVar20[8] = CONCAT44(fStack_474,local_478);
          puVar20[9] = CONCAT44(fStack_46c,fStack_470);
          puVar20[10] = CONCAT44(fStack_464,local_468);
          puVar20[0xb] = uStack_460;
          puVar20[0xc] = CONCAT44(fStack_454,local_458);
          puVar20[0xd] = CONCAT44(fStack_44c,fStack_450);
          puVar20[0xe] = CONCAT44(fStack_444,local_448);
          puVar20[0xf] = CONCAT44(fStack_43c,fStack_440);
          *(float *)(puVar20 + 0x10) = local_438;
          *(float *)((longlong)puVar20 + 0x84) = fStack_434;
          *(float *)(puVar20 + 0x11) = fStack_430;
          *(float *)((longlong)puVar20 + 0x8c) = fStack_42c;
          puVar20[0x12] = CONCAT44(fStack_424,local_428);
          puVar20[0x13] = CONCAT44(fStack_41c,fStack_420);
          (*DAT_1408026a0)(DAT_1407f4df0);
          FUN_14032e910((longlong)iVar30 * 0x34 + DAT_14080b548);
          FUN_1402d3300(&DAT_1407f4df0);
          fVar36 = local_5f8;
          fVar39 = local_648;
          fVar38 = local_694;
          fVar44 = local_614;
          fVar40 = local_644;
          fVar42 = local_640;
          fVar43 = local_63c;
          fVar41 = local_638;
          dVar11 = local_5d8;
        }
        if ((*(int *)(*param_4 + 0xc98) == 0) && (*(int *)(param_3 + 0x20) != 3)) {
          fVar37 = local_690;
        }
        else {
          glBlendFunc(1);
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(lVar25 + 0x4c));
          (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,*(undefined4 *)(lVar25 + 0x48));
          (*(code *)PTR_FUN_14075f6a8)(0x84c2,0x806f,*(undefined4 *)(lVar25 + 0x50));
          if (bVar33 != 0) {
            (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde1,*(undefined4 *)(param_3 + 0x18cc));
          }
          fVar15 = local_62c;
          fVar14 = local_630;
          fVar13 = local_634;
          fVar37 = local_690;
          fVar34 = DAT_1419fba64;
          uStack_4ac = 0x3f800000;
          local_4a8 = *(float *)(lVar25 + 0x88);
          uStack_4a4 = *(undefined4 *)(lVar25 + 0x8c);
          fStack_490 = local_67c;
          fStack_48c = local_4a8 * local_4a8;
          local_488 = *(undefined4 *)(lVar25 + 100);
          uStack_484 = *(undefined4 *)(lVar25 + 0x68);
          uStack_480 = *(undefined4 *)(lVar25 + 0x6c);
          fStack_47c = fStack_65c;
          local_478 = *(float *)(lVar25 + 0x7c);
          fStack_474 = *(float *)(lVar25 + 0x80);
          fStack_470 = *(float *)(lVar25 + 0x84);
          fStack_46c = fStack_65c;
          local_468 = *(float *)(param_3 + 0x1804);
          fStack_464 = *(float *)(param_3 + 0x1808);
          uStack_460 = CONCAT44(fStack_65c,fStack_660);
          fStack_454 = (float)dVar11;
          local_458 = local_68c;
          local_448 = (float)local_538;
          fStack_444 = (float)local_530;
          fStack_440 = (float)local_528;
          fStack_43c = (float)local_520;
          local_438 = (float)local_518;
          fStack_434 = (float)local_510;
          fStack_430 = (float)local_508;
          fStack_42c = (float)local_500;
          local_428 = (float)local_4f8;
          fStack_424 = (float)local_4f0;
          fStack_420 = (float)local_4e8;
          fStack_41c = (float)local_4e0;
          local_418 = (float)local_4d8;
          fStack_414 = (float)local_4d0;
          fStack_410 = (float)local_4c8;
          fStack_40c = (float)local_4c0;
          lVar25 = *param_4;
          iStack_404 = *(int *)(lVar25 + 0xc98);
          uVar31 = 0;
          local_4b8 = fVar44;
          fStack_4b4 = fVar41;
          fStack_4b0 = fVar40;
          fStack_4a0 = fVar43;
          fStack_49c = fVar36;
          local_498 = fVar42;
          fStack_494 = fVar39;
          fStack_450 = fVar38;
          fStack_44c = fStack_454;
          if (iStack_404 != 0) {
            do {
              uVar29 = (ulonglong)uVar31;
              lVar19 = uVar29 * 0x278;
              dVar11 = *(double *)(lVar25 + 0x30 + lVar19);
              dVar2 = *(double *)(lVar25 + 0x20 + lVar19);
              dVar3 = *(double *)(lVar25 + 0x28 + lVar19);
              dVar4 = (double)param_4[0xb];
              dVar5 = (double)param_4[10];
              dVar6 = (double)param_4[0xc];
              dVar7 = (double)param_4[0xe];
              dVar8 = (double)param_4[0xd];
              dVar9 = (double)param_4[0xf];
              fVar36 = (float)((dVar2 * (double)param_4[7] + dVar3 * (double)param_4[8] +
                               dVar11 * (double)param_4[9]) / local_600);
              *(float *)(&DAT_141a0ca44 + uVar29 * 2) = fVar36;
              fVar38 = (float)((dVar3 * dVar4 + dVar2 * dVar5 + dVar11 * dVar6) / local_610);
              *(float *)((longlong)&DAT_141a0ca44 + uVar29 * 0x10 + 4) = fVar38;
              fVar44 = (float)((dVar3 * dVar7 + dVar2 * dVar8 + dVar11 * dVar9) / local_608);
              (&DAT_141a0ca4c)[uVar29 * 4] = fVar44;
              if (*(int *)(lVar19 + 100 + *param_4) == 9) {
LAB_140450fea:
                (&DAT_141a0ca40)[uVar29 * 4] = 0;
              }
              else {
                fVar39 = fVar38 * fVar38 + fVar36 * fVar36 + fVar44 * fVar44;
                if (fVar39 < 0.0) {
                  fVar39 = (float)FUN_1405eeca0(fVar39);
                }
                else {
                  fVar39 = SQRT(fVar39);
                }
                if ((fVar39 <= 0.0) || (fVar37 <= 0.0)) goto LAB_140450fea;
                fVar38 = (fVar38 * fVar14 + fVar36 * fVar13 + fVar44 * fVar15) / (fVar39 * fVar37) +
                         0.2;
                if (0.0 <= fVar38) {
                  fVar36 = 1.0;
                  if (fVar38 <= 1.0) {
                    fVar36 = fVar38;
                  }
                }
                else {
                  fVar36 = 0.0;
                }
                fVar36 = fVar36 * *(float *)(lVar25 + 0x58 + lVar19);
                (&DAT_141a0ca40)[uVar29 * 4] = fVar36;
                if (*(int *)(lVar19 + 100 + *param_4) == 6) {
                  (&DAT_141a0ca40)[uVar29 * 4] = fVar34 * fVar34 * fVar36;
                }
              }
              uVar1 = *(undefined4 *)((longlong)&DAT_141a0ca44 + uVar29 * 0x10 + 4);
              uStack_5d0 = (&DAT_141a0ca4c)[uVar29 * 4];
              local_5d8 = (double)CONCAT44(uVar1,*(undefined4 *)(&DAT_141a0ca44 + uVar29 * 2));
              local_3f8[uVar29 * 4] = *(undefined4 *)(&DAT_141a0ca44 + uVar29 * 2);
              local_3f8[uVar29 * 4 + 1] = uVar1;
              local_3f8[uVar29 * 4 + 2] = uStack_5d0;
              local_3f8[uVar29 * 4 + 3] = uStack_5cc;
              local_5c8 = *(undefined4 *)(lVar25 + 0x38 + lVar19);
              uStack_5c4 = *(undefined4 *)(lVar25 + 0x3c + lVar19);
              uStack_5c0 = *(undefined4 *)(lVar25 + 0x40 + lVar19);
              auStack_3b8[uVar29 * 4] = local_5c8;
              auStack_3b8[uVar29 * 4 + 1] = uStack_5c4;
              auStack_3b8[uVar29 * 4 + 2] = uStack_5c0;
              auStack_3b8[uVar29 * 4 + 3] = uStack_5bc;
              local_668 = *(float *)(lVar25 + 0x5c + lVar19);
              fStack_664 = *(float *)(lVar25 + 0x50 + lVar19) * 2.2379522e+16;
              fStack_660 = *(float *)(lVar25 + 0x60 + lVar19);
              afStack_378[uVar29 * 4] = local_668;
              afStack_378[uVar29 * 4 + 1] = fStack_664;
              afStack_378[uVar29 * 4 + 2] = fStack_660;
              afStack_378[uVar29 * 4 + 3] = fStack_65c;
              uVar31 = uVar31 + 1;
              lVar25 = *param_4;
            } while (uVar31 < *(uint *)(lVar25 + 0xc98));
            bVar33 = local_698;
          }
          if ((*(byte *)(lVar25 + 0xcb8) & 4) != 0) {
            FUN_1404be4c0(lVar25,local_338,param_4 + 7,&local_5f0);
          }
          lVar25 = *param_4;
          fVar38 = *(float *)(lVar25 + 0x3c) * 0.587 + *(float *)(lVar25 + 0x38) * 0.299 +
                   *(float *)(lVar25 + 0x40) * 0.114;
          local_138 = 1.0;
          if (1.0 <= fVar38) {
            local_138 = fVar38;
          }
          local_138 = local_138 * *(float *)(DAT_14080b510 + 0x35e4);
          local_12c = DAT_1419fbb04 * DAT_1419fbb04;
          local_6a8 = (undefined4)param_4[0x54];
          local_134 = local_138;
          local_130 = local_138;
          puVar21 = (undefined4 *)
                    FUN_1404c4250(DAT_14080b510 + 0x35a0,&local_5f0,param_3,
                                  *(undefined4 *)((longlong)param_4 + 0x2a4));
          local_128 = *puVar21;
          local_124 = puVar21[1];
          local_120 = puVar21[2];
          local_11c = fStack_65c;
          local_118 = local_688;
          local_114 = local_684;
          local_110 = local_680;
          local_10c = fStack_65c;
          local_108 = local_628;
          local_104 = local_624;
          local_100 = local_620;
          local_fc = fStack_65c;
          fVar38 = local_620;
          if (bVar33 != 0) {
            if (DAT_1419bf440 == (float *)0x0) {
              fVar38 = DAT_1419bf448;
            }
            else {
              fVar38 = *DAT_1419bf440;
            }
            local_f8 = *(float *)(param_3 + 0x1af0);
            local_f4 = *(float *)(param_3 + 0x1b10) / (fVar38 * *(float *)(param_3 + 0x1b38));
            local_f0 = DAT_1419fb9c4 * DAT_1419fb9c4 * *(float *)(param_3 + 7000);
            fVar38 = 1.0 / (*(float *)(param_3 + 0x1af4) - local_f8);
            local_ec = fVar38;
          }
          if (1 < DAT_14080817c) {
            local_408 = DAT_14080d50c;
            fVar38 = DAT_14080d50c;
          }
          puVar20 = (undefined8 *)FUN_140195db0(fVar38,0x3d0,0);
          puVar21 = local_678[0];
          lVar25 = 7;
          pfVar26 = &local_4b8;
          do {
            pfVar28 = pfVar26;
            puVar22 = puVar20;
            uVar18 = *(undefined8 *)(pfVar28 + 2);
            *puVar22 = *(undefined8 *)pfVar28;
            puVar22[1] = uVar18;
            uVar18 = *(undefined8 *)(pfVar28 + 6);
            puVar22[2] = *(undefined8 *)(pfVar28 + 4);
            puVar22[3] = uVar18;
            uVar18 = *(undefined8 *)(pfVar28 + 10);
            puVar22[4] = *(undefined8 *)(pfVar28 + 8);
            puVar22[5] = uVar18;
            uVar18 = *(undefined8 *)(pfVar28 + 0xe);
            puVar22[6] = *(undefined8 *)(pfVar28 + 0xc);
            puVar22[7] = uVar18;
            uVar18 = *(undefined8 *)(pfVar28 + 0x12);
            puVar22[8] = *(undefined8 *)(pfVar28 + 0x10);
            puVar22[9] = uVar18;
            uVar18 = *(undefined8 *)(pfVar28 + 0x16);
            puVar22[10] = *(undefined8 *)(pfVar28 + 0x14);
            puVar22[0xb] = uVar18;
            uVar18 = *(undefined8 *)(pfVar28 + 0x1a);
            puVar22[0xc] = *(undefined8 *)(pfVar28 + 0x18);
            puVar22[0xd] = uVar18;
            uVar18 = *(undefined8 *)(pfVar28 + 0x1e);
            puVar22[0xe] = *(undefined8 *)(pfVar28 + 0x1c);
            puVar22[0xf] = uVar18;
            lVar25 = lVar25 + -1;
            puVar20 = puVar22 + 0x10;
            pfVar26 = pfVar28 + 0x20;
          } while (lVar25 != 0);
          uVar18 = *(undefined8 *)(pfVar28 + 0x22);
          puVar22[0x10] = *(undefined8 *)(pfVar28 + 0x20);
          puVar22[0x11] = uVar18;
          uVar18 = *(undefined8 *)(pfVar28 + 0x26);
          puVar22[0x12] = *(undefined8 *)(pfVar28 + 0x24);
          puVar22[0x13] = uVar18;
          uVar18 = *(undefined8 *)(pfVar28 + 0x2a);
          puVar22[0x14] = *(undefined8 *)(pfVar28 + 0x28);
          puVar22[0x15] = uVar18;
          uVar18 = *(undefined8 *)(pfVar28 + 0x2e);
          puVar22[0x16] = *(undefined8 *)(pfVar28 + 0x2c);
          puVar22[0x17] = uVar18;
          fVar38 = pfVar28[0x31];
          fVar34 = pfVar28[0x32];
          fVar36 = pfVar28[0x33];
          *(float *)(puVar22 + 0x18) = pfVar28[0x30];
          *(float *)((longlong)puVar22 + 0xc4) = fVar38;
          *(float *)(puVar22 + 0x19) = fVar34;
          *(float *)((longlong)puVar22 + 0xcc) = fVar36;
          (*DAT_1408026a0)(*local_678[0]);
          FUN_14032e910((longlong)local_61c * 0x34 + DAT_14080b548);
          FUN_1402d3300(puVar21);
        }
        FUN_14032b8f0(DAT_14080b510);
        glCullFace(0x405);
        if (DAT_140807c3a != '\0') {
          pcVar24 = &DAT_1419f9918;
          if (DAT_1419f9910 != (char *)0x0) {
            pcVar24 = DAT_1419f9910;
          }
          if (*pcVar24 != '\0') {
            glPolygonMode(0x408,0x1b02);
          }
        }
        lVar25 = DAT_14080b510;
        if (*(int *)(DAT_14080b510 + 0x1d44) == *(int *)(DAT_14080b510 + 0x1d40) + -1) {
          piVar23 = *(int **)(DAT_14080b510 + 0x20);
          if (piVar23 == (int *)0x0) {
            piVar23 = (int *)(DAT_14080b510 + 0x28);
          }
          if (*piVar23 == 0) {
            local_668 = *(float *)(param_4 + 1);
            fStack_664 = *(float *)((longlong)param_4 + 0xc);
            fStack_660 = *(float *)(param_4 + 2);
            fStack_65c = *(float *)((longlong)param_4 + 0x14);
            local_658 = param_4[3];
            dVar11 = (double)FUN_1404d5fc0(param_3,&local_668);
            fVar38 = (float)((double)fVar37 - dVar11 * (double)*(float *)(param_3 + 0x1110));
            fVar34 = 0.0;
            uVar31 = *(uint *)(*param_4 + 0xc98);
            if (uVar31 < 4) {
              if (uVar31 != 0) {
                lVar19 = 0;
                goto LAB_1404514bc;
              }
            }
            else {
              pfVar26 = (float *)&DAT_141a0ca50;
              uVar17 = (uVar31 - 4 >> 2) + 1;
              uVar29 = (ulonglong)uVar17;
              uVar32 = uVar17 * 4;
              lVar19 = (ulonglong)uVar17 * 4;
              do {
                fVar34 = fVar34 + pfVar26[-4] + *pfVar26 + pfVar26[4] + pfVar26[8];
                pfVar26 = pfVar26 + 0x10;
                uVar29 = uVar29 - 1;
              } while (uVar29 != 0);
              if (uVar32 < uVar31) {
LAB_1404514bc:
                pfVar26 = (float *)(&DAT_141a0ca40 + lVar19 * 4);
                uVar29 = (ulonglong)(uVar31 - uVar32);
                do {
                  fVar34 = fVar34 + *pfVar26;
                  pfVar26 = pfVar26 + 4;
                  uVar29 = uVar29 - 1;
                } while (uVar29 != 0);
              }
            }
            if (*(int *)(param_3 + 0x20) == 3) {
              fVar34 = fVar34 + 1.0;
            }
            fVar36 = 0.001;
            if (0.001 <= fVar38) {
              fVar36 = fVar38;
            }
            fVar44 = (float)FUN_140154280((fVar36 * -5.0) / *(float *)(param_3 + 0x1810));
            fVar38 = local_618;
            if (0.0 <= fVar44) {
              fVar39 = 1.0;
              if (fVar44 <= 1.0) {
                fVar39 = fVar44;
              }
            }
            else {
              fVar39 = 0.0;
            }
            fVar44 = (float)FUN_140154280(-fVar39 * local_618 * *(float *)(param_3 + 0x17fc) *
                                          fVar34);
            fVar44 = fVar44 * *(float *)(lVar25 + 0x35a4);
            *(float *)(lVar25 + 0x35a4) = fVar44;
            fVar39 = (float)FUN_140154280((fVar36 * -3.0) / *(float *)(param_3 + 0x1810));
            fVar36 = 0.0;
            if ((0.0 <= fVar39) && (fVar36 = 1.0, fVar39 <= 1.0)) {
              fVar36 = fVar39;
            }
            FUN_140154280(-fVar36 * fVar38 * *(float *)(param_3 + 0x17fc) * fVar34);
            fVar38 = extraout_XMM0_Da_01 * *(float *)(lVar25 + 0x35b0);
            *(float *)(lVar25 + 0x35b0) = fVar38;
            if ((3.4028235e+38 < fVar44) || (fVar44 < -3.4028235e+38)) {
              *(undefined4 *)(lVar25 + 0x35a4) = 0x3f800000;
            }
            if ((fVar38 <= 3.4028235e+38) && (-3.4028235e+38 <= fVar38)) goto LAB_1404515f7;
          }
          else {
            *(undefined4 *)(DAT_14080b510 + 0x35a4) = 0x3f800000;
          }
          *(undefined4 *)(lVar25 + 0x35b0) = 0x3f800000;
        }
LAB_1404515f7:
        if ((local_697 != '\0') ||
           ((*(int *)(param_3 + 0x18a4) == 1 &&
            (cVar16 = FUN_1405d2f90(param_3 + 0x18f8), cVar16 == '\0')))) goto LAB_14045161b;
      }
    }
    uVar18 = 1;
  }
  return uVar18;
}



