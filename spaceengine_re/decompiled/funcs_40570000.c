/* SpaceEngine decompilation, addresses 0x140570000-0x14057ffff */

/* 140570160  FUN_140570160  size=637 */

/* [analysis] engine; 637 bytes, 109 instrs, 6 branches; callers: 0, callees: 4 */

void FUN_140570160(longlong param_1,double *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  undefined1 local_d8 [208];
  
  if ((((*(longlong *)(param_1 + 0x374) != 0) || (*(longlong *)(param_1 + 0x37c) != 0)) ||
      (*(longlong *)(param_1 + 900) != 0)) ||
     (((*(longlong *)(param_1 + 0x38c) != 0 || (*(longlong *)(param_1 + 0x394) != 0)) ||
      (*(longlong *)(param_1 + 0x39c) != 0)))) {
    *(undefined8 *)(param_1 + 0x1238) = 0;
    *(undefined8 *)(param_1 + 0x1230) = 0;
    *(undefined8 *)(param_1 + 0x1228) = 0;
    *(undefined4 *)(param_1 + 0x14d0) = 5;
    *(undefined1 *)(param_1 + 0x1435) = 1;
    *(undefined1 *)(param_1 + 0x1548) = 0;
    uVar1 = FUN_1400300b0(local_d8,SUB84(*param_2 - 3.141592653589793,0),param_2[1],
                          param_2[2] + 1.5707963267948966);
    FUN_140052380(&local_f8,uVar1);
    dVar2 = (double)FUN_1405ea080(0x54442d18);
    dVar3 = (double)FUN_1405ed8d0(0x54442d18);
    *(double *)(param_1 + 0x1508) =
         ((dVar2 * local_f8 - local_f0 * 0.0) - local_e8 * 0.0) - dVar3 * local_e0;
    *(double *)(param_1 + 0x1510) =
         (dVar2 * local_f0 + local_f8 * 0.0 + local_e0 * 0.0) - dVar3 * local_e8;
    *(double *)(param_1 + 0x1518) =
         (dVar2 * local_e8 + local_f8 * 0.0 + dVar3 * local_f0) - local_e0 * 0.0;
    *(double *)(param_1 + 0x1520) =
         (dVar3 * local_f8 + dVar2 * local_e0 + local_e8 * 0.0) - local_f0 * 0.0;
    *(undefined8 *)(param_1 + 0x14e8) = 0;
    *(undefined8 *)(param_1 + 0x1528) = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x1530) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x1538) = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x1540) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x14d8) = param_3;
    *(undefined8 *)(param_1 + 0x14e0) = param_4;
  }
  return;
}



/* 1405704d0  FUN_1405704d0  size=254 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 254 bytes, 52 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 0, callees: 4 */

void FUN_1405704d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,double param_4,
                  undefined4 param_5)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_48 [72];
  
  puVar1 = (undefined4 *)FUN_14003bdc0(local_48);
  _DAT_1419d5840 = *puVar1;
  uRam00000001419d5844 = puVar1[1];
  _DAT_1419d5848 = puVar1[2];
  uRam00000001419d584c = puVar1[3];
  _DAT_1419d5850 = *(undefined8 *)(puVar1 + 4);
  if ((DAT_1419d3a88 & 1) != 0) {
    lVar2 = FUN_1405e85cc(&DAT_1419d3980,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar2 + 0x30);
    if (0xf < *(ulonglong *)(lVar2 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  if (DAT_1419d39b0 == (undefined8 *)0x0) {
    uVar4 = (undefined4)DAT_1419d39b8;
    uVar5 = (undefined4)((ulonglong)DAT_1419d39b8 >> 0x20);
  }
  else {
    uVar4 = (undefined4)*DAT_1419d39b0;
    uVar5 = (undefined4)((ulonglong)*DAT_1419d39b0 >> 0x20);
  }
  _DAT_1419d39d0 = (float)param_4;
  _DAT_1419d39d8 = param_5;
  _DAT_1419d39c0 = CONCAT44(uVar5,uVar4);
  _DAT_1419d39c8 = param_3;
  _DAT_1419d39d4 = _DAT_1419d39d0;
  if (_DAT_1419d39d0 <= 0.0) {
    FUN_140066840(&DAT_1419d3980,param_3);
  }
  return;
}



/* 1405705e0  FUN_1405705e0  size=183 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 183 bytes, 38 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 0, callees: 3 */

void FUN_1405705e0(undefined8 param_1,double param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  
  if ((DAT_1419d3a88 & 1) != 0) {
    lVar1 = FUN_1405e85cc(&DAT_1419d3980,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar2 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar2);
    return;
  }
  if (DAT_1419d39b0 == (undefined8 *)0x0) {
    _DAT_1419d39c0 = DAT_1419d39b8;
  }
  else {
    _DAT_1419d39c0 = *DAT_1419d39b0;
  }
  _DAT_1419d39d0 = (float)param_2;
  _DAT_1419d39d8 = param_3;
  _DAT_1419d39c8 = 0;
  _DAT_1419d39d4 = _DAT_1419d39d0;
  if (_DAT_1419d39d0 <= 0.0) {
    FUN_140066840(&DAT_1419d3980);
    return;
  }
  return;
}



/* 1405706a0  FUN_1405706a0  size=254 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 254 bytes, 52 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 0, callees: 4 */

void FUN_1405706a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,double param_4,
                  undefined4 param_5)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_48 [72];
  
  puVar1 = (undefined4 *)FUN_14003bdc0(local_48);
  _DAT_1419d5958 = *puVar1;
  uRam00000001419d595c = puVar1[1];
  _DAT_1419d5960 = puVar1[2];
  uRam00000001419d5964 = puVar1[3];
  _DAT_1419d5968 = *(undefined8 *)(puVar1 + 4);
  if ((DAT_1419d3c18 & 1) != 0) {
    lVar2 = FUN_1405e85cc(&DAT_1419d3b10,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar2 + 0x30);
    if (0xf < *(ulonglong *)(lVar2 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  if (DAT_1419d3b40 == (undefined8 *)0x0) {
    uVar4 = (undefined4)DAT_1419d3b48;
    uVar5 = (undefined4)((ulonglong)DAT_1419d3b48 >> 0x20);
  }
  else {
    uVar4 = (undefined4)*DAT_1419d3b40;
    uVar5 = (undefined4)((ulonglong)*DAT_1419d3b40 >> 0x20);
  }
  _DAT_1419d3b60 = (float)param_4;
  _DAT_1419d3b68 = param_5;
  _DAT_1419d3b50 = CONCAT44(uVar5,uVar4);
  _DAT_1419d3b58 = param_3;
  _DAT_1419d3b64 = _DAT_1419d3b60;
  if (_DAT_1419d3b60 <= 0.0) {
    FUN_140066840(&DAT_1419d3b10,param_3);
  }
  return;
}



/* 1405707b0  FUN_1405707b0  size=183 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 183 bytes, 38 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 0, callees: 3 */

void FUN_1405707b0(undefined8 param_1,double param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  
  if ((DAT_1419d3c18 & 1) != 0) {
    lVar1 = FUN_1405e85cc(&DAT_1419d3b10,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar2 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar2);
    return;
  }
  if (DAT_1419d3b40 == (undefined8 *)0x0) {
    _DAT_1419d3b50 = DAT_1419d3b48;
  }
  else {
    _DAT_1419d3b50 = *DAT_1419d3b40;
  }
  _DAT_1419d3b60 = (float)param_2;
  _DAT_1419d3b68 = param_3;
  _DAT_1419d3b58 = 0;
  _DAT_1419d3b64 = _DAT_1419d3b60;
  if (_DAT_1419d3b60 <= 0.0) {
    FUN_140066840(&DAT_1419d3b10);
    return;
  }
  return;
}



/* 140570870  FUN_140570870  size=254 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 254 bytes, 52 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 0, callees: 4 */

void FUN_140570870(undefined8 param_1,undefined8 param_2,undefined8 param_3,double param_4,
                  undefined4 param_5)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_48 [72];
  
  puVar1 = (undefined4 *)FUN_14003bdc0(local_48);
  _DAT_1419d5970 = *puVar1;
  uRam00000001419d5974 = puVar1[1];
  _DAT_1419d5978 = puVar1[2];
  uRam00000001419d597c = puVar1[3];
  _DAT_1419d5980 = *(undefined8 *)(puVar1 + 4);
  if ((DAT_1419d3da8 & 1) != 0) {
    lVar2 = FUN_1405e85cc(&DAT_1419d3ca0,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar2 + 0x30);
    if (0xf < *(ulonglong *)(lVar2 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  if (DAT_1419d3cd0 == (undefined8 *)0x0) {
    uVar4 = (undefined4)DAT_1419d3cd8;
    uVar5 = (undefined4)((ulonglong)DAT_1419d3cd8 >> 0x20);
  }
  else {
    uVar4 = (undefined4)*DAT_1419d3cd0;
    uVar5 = (undefined4)((ulonglong)*DAT_1419d3cd0 >> 0x20);
  }
  _DAT_1419d3cf0 = (float)param_4;
  _DAT_1419d3cf8 = param_5;
  _DAT_1419d3ce0 = CONCAT44(uVar5,uVar4);
  _DAT_1419d3ce8 = param_3;
  _DAT_1419d3cf4 = _DAT_1419d3cf0;
  if (_DAT_1419d3cf0 <= 0.0) {
    FUN_140066840(&DAT_1419d3ca0,param_3);
  }
  return;
}



/* 140570980  FUN_140570980  size=183 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 183 bytes, 38 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 0, callees: 3 */

void FUN_140570980(undefined8 param_1,double param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  
  if ((DAT_1419d3da8 & 1) != 0) {
    lVar1 = FUN_1405e85cc(&DAT_1419d3ca0,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar2 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar2);
    return;
  }
  if (DAT_1419d3cd0 == (undefined8 *)0x0) {
    _DAT_1419d3ce0 = DAT_1419d3cd8;
  }
  else {
    _DAT_1419d3ce0 = *DAT_1419d3cd0;
  }
  _DAT_1419d3cf0 = (float)param_2;
  _DAT_1419d3cf8 = param_3;
  _DAT_1419d3ce8 = 0;
  _DAT_1419d3cf4 = _DAT_1419d3cf0;
  if (_DAT_1419d3cf0 <= 0.0) {
    FUN_140066840(&DAT_1419d3ca0);
    return;
  }
  return;
}



/* 140570a40  FUN_140570a40  size=180 */

/* [analysis] engine; 180 bytes, 30 instrs, 0 branches; callers: 3, callees: 2 */

void FUN_140570a40(longlong param_1)

{
  *(undefined2 *)(param_1 + 0x1415) = 0;
  *(undefined1 *)(param_1 + 0xcb0) = 0;
  FUN_14056e120();
  *(undefined1 *)(param_1 + 0x15f8) = 1;
  *(undefined4 *)(param_1 + 0x143c) = 0;
  *(undefined8 *)(param_1 + 0x1168) = 0;
  *(undefined8 *)(param_1 + 0x1160) = 0;
  *(undefined8 *)(param_1 + 0x1158) = 0;
  *(undefined8 *)(param_1 + 0x11e8) = 0;
  *(undefined8 *)(param_1 + 0x11e0) = 0;
  *(undefined8 *)(param_1 + 0x11d8) = 0;
  *(undefined8 *)(param_1 + 0x11d0) = 0;
  *(undefined8 *)(param_1 + 0x11c8) = 0;
  *(undefined8 *)(param_1 + 0x11c0) = 0;
  *(undefined8 *)(param_1 + 0x1238) = 0;
  *(undefined8 *)(param_1 + 0x1230) = 0;
  *(undefined8 *)(param_1 + 0x1228) = 0;
  *(undefined1 *)(param_1 + 0x1548) = 1;
  FUN_1400664e0(&DAT_1419d3980,0);
  FUN_1400664e0(&DAT_1419d3b10,0);
  FUN_1400664e0(&DAT_1419d3ca0,0);
  return;
}



/* 140570b00  FUN_140570b00  size=524 */

/* [analysis] engine; 524 bytes, 100 instrs, 6 branches; callers: 6, callees: 5 */

void FUN_140570b00(longlong param_1,double param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  undefined1 local_a8 [160];
  
  *(double *)(param_1 + 0x1350) = param_2 * 0.017453292519943295;
  *(undefined8 *)(param_1 + 0x1348) = *(undefined8 *)(param_1 + 0x1340);
  *(double *)(param_1 + 0x1340) = param_2;
  dVar7 = (double)FUN_1405eed40(param_2 * 0.017453292519943295 * 0.5);
  lVar5 = DAT_14080b510;
  fVar9 = (float)dVar7;
  if (DAT_14080b510 == 0) {
    fVar8 = DAT_1407fba48;
  }
  else {
    fVar8 = *(float *)(DAT_14080b510 + 0x3580) / *(float *)(DAT_14080b510 + 0x3584);
  }
  *(float *)(param_1 + 0x13a4) = fVar9;
  *(float *)(param_1 + 0x13a0) = fVar9;
  *(double *)(param_1 + 0x13d0) = (double)fVar8;
  fVar8 = (float)((double)fVar9 * (double)fVar8);
  *(float *)(param_1 + 0x13ac) = fVar8;
  *(float *)(param_1 + 0x13a8) = fVar8;
  if (lVar5 == 0) {
    fVar8 = (float)DAT_1407fba5c;
  }
  else {
    fVar8 = *(float *)(lVar5 + 0x3584);
  }
  param_2 = param_2 / *(double *)(param_1 + 0x1360);
  *(double *)(param_1 + 0x1378) = param_2;
  fVar9 = (float)(((double)fVar8 * 0.5) / (double)fVar9);
  *(float *)(param_1 + 0x13e8) = fVar9;
  *(float *)(param_1 + 0x13ec) = 1.0 / fVar9;
  *(double *)(param_1 + 0x1380) = param_2 * param_2;
  if (param_2 < 0.0) {
    param_2 = (double)FUN_14014eb10();
  }
  else {
    param_2 = SQRT(param_2);
  }
  *(double *)(param_1 + 5000) = param_2;
  fVar9 = (float)FUN_1405ef800();
  *(undefined4 *)(param_1 + 0x1408) = 0;
  *(double *)(param_1 + 0x1398) = (1.0 / (double)fVar9) * (1.0 / (double)fVar9);
  puVar6 = (undefined8 *)
           FUN_140574720(param_1,local_a8,*(undefined8 *)(param_1 + 0x13d8),
                         *(undefined8 *)(param_1 + 0x13e0));
  uVar4 = puVar6[1];
  *(undefined8 *)(param_1 + 0x9b0) = *puVar6;
  *(undefined8 *)(param_1 + 0x9b8) = uVar4;
  uVar4 = puVar6[3];
  *(undefined8 *)(param_1 + 0x9c0) = puVar6[2];
  *(undefined8 *)(param_1 + 0x9c8) = uVar4;
  uVar4 = puVar6[5];
  *(undefined8 *)(param_1 + 0x9d0) = puVar6[4];
  *(undefined8 *)(param_1 + 0x9d8) = uVar4;
  uVar4 = puVar6[7];
  *(undefined8 *)(param_1 + 0x9e0) = puVar6[6];
  *(undefined8 *)(param_1 + 0x9e8) = uVar4;
  uVar4 = puVar6[9];
  *(undefined8 *)(param_1 + 0x9f0) = puVar6[8];
  *(undefined8 *)(param_1 + 0x9f8) = uVar4;
  uVar4 = puVar6[0xb];
  *(undefined8 *)(param_1 + 0xa00) = puVar6[10];
  *(undefined8 *)(param_1 + 0xa08) = uVar4;
  uVar4 = puVar6[0xd];
  *(undefined8 *)(param_1 + 0xa10) = puVar6[0xc];
  *(undefined8 *)(param_1 + 0xa18) = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar6 + 0x74);
  uVar2 = *(undefined4 *)(puVar6 + 0xf);
  uVar3 = *(undefined4 *)((longlong)puVar6 + 0x7c);
  *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(puVar6 + 0xe);
  *(undefined4 *)(param_1 + 0xa24) = uVar1;
  *(undefined4 *)(param_1 + 0xa28) = uVar2;
  *(undefined4 *)(param_1 + 0xa2c) = uVar3;
  FUN_14056f370(param_1);
  return;
}



/* 140570ed0  FUN_140570ed0  size=567 */

/* [analysis] engine; 567 bytes, 125 instrs, 10 branches; callers: 5, callees: 2 */

void FUN_140570ed0(longlong param_1,double *param_2,double param_3,double *param_4,double *param_5,
                  double *param_6)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 unaff_XMM7 [16];
  double dVar8;
  undefined1 unaff_XMM9 [16];
  undefined1 auVar9 [16];
  
  dVar8 = param_2[1];
  dVar7 = *param_2;
  dVar4 = param_2[2];
  dVar2 = dVar8 * *(double *)(param_1 + 0x598) + dVar7 * *(double *)(param_1 + 0x590) +
          dVar4 * *(double *)(param_1 + 0x5a0);
  *param_4 = -dVar2;
  dVar3 = dVar8 * *(double *)(param_1 + 0x580) + dVar7 * *(double *)(param_1 + 0x578) +
          dVar4 * *(double *)(param_1 + 0x588);
  dVar8 = ABS(dVar8 * *(double *)(param_1 + 0x568) + dVar7 * *(double *)(param_1 + 0x560) +
              dVar4 * *(double *)(param_1 + 0x570));
  dVar8 = ABS(dVar3) * ABS(dVar3) + dVar8 * dVar8;
  if (dVar8 < 0.0) {
    dVar8 = (double)FUN_14014eb10(SUB84(dVar8,0));
  }
  else {
    auVar9._8_8_ = 0;
    auVar9._0_8_ = dVar8;
    auVar9 = sqrtpd(unaff_XMM9,auVar9);
    dVar8 = auVar9._0_8_;
  }
  dVar7 = *(double *)(param_1 + 0x13d0) * *(double *)(param_1 + 0x13d0) + 1.0;
  if (dVar7 < 0.0) {
    dVar7 = (double)FUN_14014eb10();
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = dVar7;
    auVar9 = sqrtpd(unaff_XMM7,auVar1);
    dVar7 = auVar9._0_8_;
  }
  dVar4 = (double)FUN_1405eed40(SUB84(*(double *)(param_1 + 0x1350) * 0.5,0));
  dVar7 = dVar7 * dVar4;
  dVar3 = dVar8 - dVar7 * -dVar2;
  dVar4 = dVar7 * dVar7 + 1.0;
  dVar3 = param_3 * param_3 * dVar4 - dVar3 * dVar3;
  if (0.0 <= dVar3) {
    if (dVar3 < 0.0) {
      dVar3 = (double)FUN_14014eb10(SUB84(dVar3,0));
    }
    else {
      dVar3 = SQRT(dVar3);
    }
    dVar6 = dVar7 * dVar8 + -dVar2;
    dVar5 = (dVar6 - dVar3) / dVar4;
    if (dVar8 <= dVar5 * dVar7) {
      dVar5 = -dVar2 - param_3;
    }
    *param_5 = dVar5;
    dVar4 = (dVar3 + dVar6) / dVar4;
    if (dVar8 <= dVar4 * dVar7) {
      dVar4 = -dVar2 + param_3;
    }
    *param_6 = dVar4;
  }
  else {
    *param_5 = -dVar2 - param_3;
    *param_6 = -dVar2 + param_3;
  }
  return;
}



/* 140571110  FUN_140571110  size=188 */

/* [analysis] engine; 188 bytes, 49 instrs, 4 branches; callers: 0, callees: 0 */

longlong FUN_140571110(longlong param_1,longlong param_2)

{
  double *pdVar1;
  uint7 uVar2;
  longlong lVar3;
  int iVar4;
  double *pdVar5;
  longlong lVar6;
  
  pdVar5 = (double *)(param_1 + 0x188);
  lVar6 = 0;
  do {
    iVar4 = 0;
    lVar3 = 0;
    pdVar1 = (double *)(param_2 + 0x10);
    do {
      if (0.0 < *pdVar5 * pdVar1[-1] + pdVar5[-1] * pdVar1[-2] + pdVar5[1] * *pdVar1 +
                *(double *)(param_1 + 0x210 + lVar6 * 8)) break;
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 1;
      pdVar1 = pdVar1 + 3;
    } while (lVar3 < 8);
    uVar2 = (uint7)((ulonglong)pdVar1 >> 8);
    if (iVar4 == 8) {
      return (ulonglong)uVar2 << 8;
    }
    lVar6 = lVar6 + 1;
    pdVar5 = pdVar5 + 3;
    if (3 < lVar6) {
      return CONCAT71(uVar2,1);
    }
  } while( true );
}



/* 1405711e0  FUN_1405711e0  size=1908 */

/* [analysis] engine; 1908 bytes, 364 instrs, 24 branches; callers: 4, callees: 1 */

void FUN_1405711e0(longlong param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 auVar30 [16];
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  
  dVar31 = param_2[3] - *param_2;
  *(double *)(param_1 + 0x180) = dVar31;
  dVar32 = param_2[7] - param_2[4];
  *(double *)(param_1 + 0x188) = dVar32;
  dVar16 = param_2[0xb] - param_2[8];
  *(double *)(param_1 + 400) = dVar16;
  dVar34 = param_2[0xf];
  dVar35 = param_2[0xc];
  *(double *)(param_1 + 0x210) = dVar34 - dVar35;
  dVar36 = *param_2 + param_2[3];
  *(double *)(param_1 + 0x198) = dVar36;
  dVar37 = param_2[4] + param_2[7];
  *(double *)(param_1 + 0x1a0) = dVar37;
  dVar20 = param_2[8] + param_2[0xb];
  *(double *)(param_1 + 0x1a8) = dVar20;
  dVar1 = param_2[0xc];
  dVar2 = param_2[0xf];
  *(double *)(param_1 + 0x218) = dVar1 + dVar2;
  dVar21 = param_2[3] - param_2[1];
  *(double *)(param_1 + 0x1b0) = dVar21;
  dVar22 = param_2[7] - param_2[5];
  *(double *)(param_1 + 0x1b8) = dVar22;
  dVar23 = param_2[0xb] - param_2[9];
  *(double *)(param_1 + 0x1c0) = dVar23;
  dVar3 = param_2[0xf];
  dVar4 = param_2[0xd];
  *(double *)(param_1 + 0x220) = dVar3 - dVar4;
  dVar24 = param_2[1] + param_2[3];
  *(double *)(param_1 + 0x1c8) = dVar24;
  dVar25 = param_2[5] + param_2[7];
  *(double *)(param_1 + 0x1d0) = dVar25;
  dVar26 = param_2[9] + param_2[0xb];
  *(double *)(param_1 + 0x1d8) = dVar26;
  dVar5 = param_2[0xf];
  dVar6 = param_2[0xd];
  *(double *)(param_1 + 0x228) = dVar5 + dVar6;
  dVar27 = param_2[2] + param_2[3];
  *(double *)(param_1 + 0x1e0) = dVar27;
  dVar28 = param_2[6] + param_2[7];
  *(double *)(param_1 + 0x1e8) = dVar28;
  dVar29 = param_2[10] + param_2[0xb];
  *(double *)(param_1 + 0x1f0) = dVar29;
  dVar7 = param_2[0xf];
  dVar8 = param_2[0xe];
  *(double *)(param_1 + 0x230) = dVar7 + dVar8;
  dVar18 = param_2[3] - param_2[2];
  *(double *)(param_1 + 0x1f8) = dVar18;
  dVar19 = param_2[7] - param_2[6];
  *(double *)(param_1 + 0x200) = dVar19;
  dVar17 = param_2[0xb] - param_2[10];
  *(double *)(param_1 + 0x208) = dVar17;
  dVar9 = param_2[0xf];
  dVar10 = param_2[0xe];
  *(double *)(param_1 + 0x238) = dVar9 - dVar10;
  dVar33 = dVar32 * dVar32 + dVar31 * dVar31 + dVar16 * dVar16;
  if (dVar33 < 0.0) {
    dVar33 = (double)FUN_14014eb10();
  }
  else {
    auVar30._8_8_ = 0;
    auVar30._0_8_ = dVar33;
    auVar30 = sqrtpd(ZEXT816(0),auVar30);
    dVar33 = auVar30._0_8_;
  }
  if (dVar33 != 0.0) {
    dVar33 = 1.0 / dVar33;
    dVar34 = (dVar34 - dVar35) * dVar33;
    *(double *)(param_1 + 0x180) = dVar33 * dVar31;
    *(double *)(param_1 + 0x188) = dVar33 * dVar32;
    *(double *)(param_1 + 0x210) = dVar34;
    *(double *)(param_1 + 400) = dVar33 * dVar16;
    *(float *)(param_1 + 0x240) = (float)(dVar33 * dVar31);
    *(float *)(param_1 + 0x244) = (float)(dVar33 * dVar32);
    *(float *)(param_1 + 0x248) = (float)(dVar33 * dVar16);
    *(float *)(param_1 + 0x288) = (float)dVar34;
  }
  dVar34 = dVar36 * dVar36 + dVar37 * dVar37 + dVar20 * dVar20;
  if (dVar34 < 0.0) {
    dVar34 = (double)FUN_14014eb10();
  }
  else {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = dVar34;
    auVar30 = sqrtpd(ZEXT816(0),auVar11);
    dVar34 = auVar30._0_8_;
  }
  if (dVar34 != 0.0) {
    dVar34 = 1.0 / dVar34;
    dVar35 = (dVar1 + dVar2) * dVar34;
    *(double *)(param_1 + 0x198) = dVar34 * dVar36;
    *(double *)(param_1 + 0x1a0) = dVar34 * dVar37;
    *(double *)(param_1 + 0x1a8) = dVar34 * dVar20;
    *(double *)(param_1 + 0x218) = dVar35;
    *(float *)(param_1 + 0x24c) = (float)(dVar34 * dVar36);
    *(float *)(param_1 + 0x250) = (float)(dVar34 * dVar37);
    *(float *)(param_1 + 0x254) = (float)(dVar34 * dVar20);
    *(float *)(param_1 + 0x28c) = (float)dVar35;
  }
  dVar34 = dVar21 * dVar21 + dVar22 * dVar22 + dVar23 * dVar23;
  if (dVar34 < 0.0) {
    dVar34 = (double)FUN_14014eb10();
  }
  else {
    auVar12._8_8_ = 0;
    auVar12._0_8_ = dVar34;
    auVar30 = sqrtpd(ZEXT816(0),auVar12);
    dVar34 = auVar30._0_8_;
  }
  if (dVar34 != 0.0) {
    dVar34 = 1.0 / dVar34;
    dVar35 = dVar34 * (dVar3 - dVar4);
    *(double *)(param_1 + 0x1b0) = dVar34 * dVar21;
    *(double *)(param_1 + 0x1b8) = dVar34 * dVar22;
    *(double *)(param_1 + 0x1c0) = dVar34 * dVar23;
    *(double *)(param_1 + 0x220) = dVar35;
    *(float *)(param_1 + 600) = (float)(dVar34 * dVar21);
    *(float *)(param_1 + 0x25c) = (float)(dVar34 * dVar22);
    *(float *)(param_1 + 0x260) = (float)(dVar34 * dVar23);
    *(float *)(param_1 + 0x290) = (float)dVar35;
  }
  dVar34 = dVar24 * dVar24 + dVar25 * dVar25 + dVar26 * dVar26;
  if (dVar34 < 0.0) {
    dVar34 = (double)FUN_14014eb10();
  }
  else {
    auVar13._8_8_ = 0;
    auVar13._0_8_ = dVar34;
    auVar30 = sqrtpd(ZEXT816(0),auVar13);
    dVar34 = auVar30._0_8_;
  }
  if (dVar34 != 0.0) {
    dVar34 = 1.0 / dVar34;
    dVar35 = (dVar5 + dVar6) * dVar34;
    *(double *)(param_1 + 0x1c8) = dVar34 * dVar24;
    *(double *)(param_1 + 0x1d0) = dVar34 * dVar25;
    *(double *)(param_1 + 0x1d8) = dVar34 * dVar26;
    *(double *)(param_1 + 0x228) = dVar35;
    *(float *)(param_1 + 0x264) = (float)(dVar34 * dVar24);
    *(float *)(param_1 + 0x268) = (float)(dVar34 * dVar25);
    *(float *)(param_1 + 0x26c) = (float)(dVar34 * dVar26);
    *(float *)(param_1 + 0x294) = (float)dVar35;
  }
  dVar34 = dVar27 * dVar27 + dVar28 * dVar28 + dVar29 * dVar29;
  if (dVar34 < 0.0) {
    dVar34 = (double)FUN_14014eb10();
  }
  else {
    auVar14._8_8_ = 0;
    auVar14._0_8_ = dVar34;
    auVar30 = sqrtpd(ZEXT816(0),auVar14);
    dVar34 = auVar30._0_8_;
  }
  if (dVar34 != 0.0) {
    dVar34 = 1.0 / dVar34;
    dVar35 = (dVar7 + dVar8) * dVar34;
    *(double *)(param_1 + 0x1e0) = dVar34 * dVar27;
    *(double *)(param_1 + 0x1e8) = dVar34 * dVar28;
    *(double *)(param_1 + 0x1f0) = dVar34 * dVar29;
    *(double *)(param_1 + 0x230) = dVar35;
    *(float *)(param_1 + 0x270) = (float)(dVar34 * dVar27);
    *(float *)(param_1 + 0x274) = (float)(dVar34 * dVar28);
    *(float *)(param_1 + 0x278) = (float)(dVar34 * dVar29);
    *(float *)(param_1 + 0x298) = (float)dVar35;
  }
  dVar34 = dVar19 * dVar19 + dVar18 * dVar18 + dVar17 * dVar17;
  if (dVar34 < 0.0) {
    dVar34 = (double)FUN_14014eb10();
  }
  else {
    auVar15._8_8_ = 0;
    auVar15._0_8_ = dVar34;
    auVar30 = sqrtpd(ZEXT816(0),auVar15);
    dVar34 = auVar30._0_8_;
  }
  if (dVar34 != 0.0) {
    dVar34 = 1.0 / dVar34;
    dVar35 = dVar34 * (dVar9 - dVar10);
    *(double *)(param_1 + 0x1f8) = dVar34 * dVar18;
    *(double *)(param_1 + 0x200) = dVar34 * dVar19;
    *(double *)(param_1 + 0x208) = dVar34 * dVar17;
    *(double *)(param_1 + 0x238) = dVar35;
    *(float *)(param_1 + 0x27c) = (float)(dVar34 * dVar18);
    *(float *)(param_1 + 0x280) = (float)(dVar34 * dVar19);
    *(float *)(param_1 + 0x284) = (float)(dVar34 * dVar17);
    *(float *)(param_1 + 0x29c) = (float)dVar35;
  }
  return;
}



/* 140571960  FUN_140571960  size=148 */

/* [analysis] engine; 148 bytes, 40 instrs, 3 branches; callers: 0, callees: 0 */

ulonglong FUN_140571960(longlong param_1,double *param_2,double param_3)

{
  ulonglong uVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  
  uVar1 = 0;
  pdVar3 = (double *)(param_1 + 0x210);
  pdVar2 = (double *)(param_1 + 0x188);
  while ((dVar4 = *param_2 * pdVar2[-1] + param_2[1] * *pdVar2 + param_2[2] * pdVar2[1] + *pdVar3,
         0.0 <= dVar4 || (dVar4 * dVar4 <= param_3))) {
    uVar1 = uVar1 + 1;
    pdVar3 = pdVar3 + 1;
    pdVar2 = pdVar2 + 3;
    if (3 < (longlong)uVar1) {
      return CONCAT71((int7)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 140571a00  FUN_140571a00  size=128 */

/* [analysis] engine; 128 bytes, 34 instrs, 2 branches; callers: 4, callees: 0 */

ulonglong FUN_140571a00(longlong param_1,double *param_2,double param_3)

{
  ulonglong uVar1;
  double *pdVar2;
  double *pdVar3;
  
  uVar1 = 0;
  pdVar3 = (double *)(param_1 + 0x210);
  pdVar2 = (double *)(param_1 + 0x188);
  do {
    if (*param_2 * pdVar2[-1] + param_2[1] * *pdVar2 + param_2[2] * pdVar2[1] + *pdVar3 <= -param_3)
    {
      return uVar1 & 0xffffffffffffff00;
    }
    uVar1 = uVar1 + 1;
    pdVar3 = pdVar3 + 1;
    pdVar2 = pdVar2 + 3;
  } while ((longlong)uVar1 < 5);
  return CONCAT71((int7)(uVar1 >> 8),1);
}



/* 140571a90  FUN_140571a90  size=127 */

/* [analysis] engine; 127 bytes, 34 instrs, 2 branches; callers: 0, callees: 0 */

ulonglong FUN_140571a90(longlong param_1,float *param_2,float param_3)

{
  ulonglong uVar1;
  float *pfVar2;
  float *pfVar3;
  
  uVar1 = 0;
  pfVar3 = (float *)(param_1 + 0x288);
  pfVar2 = (float *)(param_1 + 0x244);
  do {
    if (*param_2 * pfVar2[-1] + param_2[1] * *pfVar2 + param_2[2] * pfVar2[1] + *pfVar3 <= -param_3)
    {
      return uVar1 & 0xffffffffffffff00;
    }
    uVar1 = uVar1 + 1;
    pfVar3 = pfVar3 + 1;
    pfVar2 = pfVar2 + 3;
  } while ((longlong)uVar1 < 6);
  return CONCAT71((int7)(uVar1 >> 8),1);
}



/* 140571b20  FUN_140571b20  size=648 */

/* [analysis] engine; 648 bytes, 146 instrs, 12 branches; callers: 1, callees: 4 */

float * FUN_140571b20(longlong param_1,float *param_2,float param_3,float param_4)

{
  double dVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = *(int *)(param_1 + 0x1408);
  if (DAT_14080817c == 1) {
    if (iVar2 == 0) {
      FUN_140067d70(param_2,(float)*(double *)(param_1 + 0x1350),
                    (float)*(double *)(param_1 + 0x13d0),param_3);
      return param_2;
    }
    if ((iVar2 == 1) || (iVar2 != 2)) {
      fVar5 = *(float *)(param_1 + 0x13a0);
      fVar7 = *(float *)(param_1 + 0x13a4);
      fVar3 = *(float *)(param_1 + 0x13a8);
      fVar4 = *(float *)(param_1 + 0x13ac);
      fVar6 = 1.0 / (fVar4 + fVar3);
      fVar8 = 1.0 / (fVar7 + fVar5);
      *param_2 = fVar6 + fVar6;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 0.0;
      param_2[4] = 0.0;
      param_2[8] = -((fVar3 - fVar4) * fVar6);
      param_2[9] = -((fVar5 - fVar7) * fVar8);
      param_2[10] = 0.0;
      param_2[5] = fVar8 + fVar8;
    }
    else {
      fVar5 = (float)FUN_1405ef800((float)*(double *)(param_1 + 0x1350) * 0.5);
      dVar1 = *(double *)(param_1 + 0x13b0);
      fVar7 = (float)*(double *)(param_1 + 0x13d0) * fVar5;
      *param_2 = 1.0 / fVar7;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 0.0;
      param_2[4] = 0.0;
      param_2[5] = 1.0 / fVar5;
      param_2[8] = (float)dVar1 / fVar7;
      param_2[9] = 0.0;
      param_2[10] = 0.0;
    }
    param_2[0xe] = param_3;
  }
  else {
    if (iVar2 == 0) {
      FUN_140067e00(param_2,(float)*(double *)(param_1 + 0x1350),
                    (float)*(double *)(param_1 + 0x13d0),param_3,param_4);
      return param_2;
    }
    if ((iVar2 == 1) || (iVar2 != 2)) {
      local_38 = *(undefined4 *)(param_1 + 0x13a0);
      uStack_34 = *(undefined4 *)(param_1 + 0x13a4);
      uStack_30 = *(undefined4 *)(param_1 + 0x13a8);
      uStack_2c = *(undefined4 *)(param_1 + 0x13ac);
      FUN_140067eb0(param_2,&local_38);
      return param_2;
    }
    fVar5 = (float)FUN_1405ef800((float)*(double *)(param_1 + 0x1350) * 0.5);
    dVar1 = *(double *)(param_1 + 0x13b0);
    fVar7 = (float)*(double *)(param_1 + 0x13d0) * fVar5;
    *param_2 = 1.0 / fVar7;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[4] = 0.0;
    param_2[9] = 0.0;
    param_2[0xe] = ((param_4 + param_4) * param_3) / (param_3 - param_4);
    param_2[5] = 1.0 / fVar5;
    param_2[8] = (float)dVar1 / fVar7;
    param_2[10] = (param_3 + param_4) / (param_3 - param_4);
  }
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xb] = -1.0;
  param_2[0xf] = 0.0;
  return param_2;
}



/* 140571db0  FUN_140571db0  size=113 */

/* [analysis] engine; 113 bytes, 25 instrs, 1 branches; callers: 3, callees: 0 */

void FUN_140571db0(undefined4 *param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = param_2 * 0.5;
  param_1[3] = param_2 * 0.5;
  param_1[2] = 0;
  piVar3 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar3 = DAT_140e64010;
  }
  puVar2 = DAT_1419d3fe0;
  if (*piVar3 == 1) {
    puVar2 = DAT_1419d4110;
  }
  if ((puVar2 == (undefined4 *)0x0) && (puVar2 = &DAT_1419d3fe8, *piVar3 == 1)) {
    puVar2 = &DAT_1419d4118;
  }
  uVar1 = *puVar2;
  param_1[7] = uVar1;
  param_1[6] = uVar1;
  return;
}



/* 140571e30  FUN_140571e30  size=319 */

/* [analysis] engine; 319 bytes, 58 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_140571e30(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  
  *(undefined8 *)(param_1 + 0x1168) = 0;
  *(undefined8 *)(param_1 + 0x1160) = 0;
  *(undefined8 *)(param_1 + 0x1158) = 0;
  *(undefined8 *)(param_1 + 0x11e8) = 0;
  *(undefined8 *)(param_1 + 0x11e0) = 0;
  *(undefined8 *)(param_1 + 0x11d8) = 0;
  *(undefined8 *)(param_1 + 0x11d0) = 0;
  *(undefined8 *)(param_1 + 0x11c8) = 0;
  *(undefined8 *)(param_1 + 0x11c0) = 0;
  *(undefined8 *)(param_1 + 0x15b0) = *(undefined8 *)(param_1 + 0x374);
  *(undefined8 *)(param_1 + 0x15b8) = *(undefined8 *)(param_1 + 0x37c);
  *(undefined8 *)(param_1 + 0x15c0) = *(undefined8 *)(param_1 + 900);
  *(undefined8 *)(param_1 + 0x15c8) = *(undefined8 *)(param_1 + 0x38c);
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 0x15d0) = *(undefined4 *)(param_1 + 0x394);
  *(undefined4 *)(param_1 + 0x15d4) = *(undefined4 *)(param_1 + 0x398);
  *(undefined4 *)(param_1 + 0x15d8) = *(undefined4 *)(param_1 + 0x39c);
  *(undefined4 *)(param_1 + 0x15dc) = *(undefined4 *)(param_1 + 0x3a0);
  FUN_140440660(&local_38,(int)uVar1);
  uVar3 = uStack_30;
  uVar1 = local_38;
  FUN_140440660(&local_38,(int)param_2[1]);
  uVar4 = uStack_30;
  uVar2 = local_38;
  FUN_140440660(&local_38,(int)param_2[2]);
  *(undefined8 *)(param_1 + 0x1580) = uVar1;
  *(undefined8 *)(param_1 + 0x1588) = uVar3;
  *(undefined8 *)(param_1 + 0x1590) = uVar2;
  *(undefined8 *)(param_1 + 0x1598) = uVar4;
  *(undefined8 *)(param_1 + 0x15a0) = local_38;
  *(undefined8 *)(param_1 + 0x15a8) = uStack_30;
  uVar1 = param_3[1];
  *(undefined8 *)(param_1 + 0x154c) = *param_3;
  *(undefined8 *)(param_1 + 0x1554) = uVar1;
  uVar1 = param_3[2];
  uVar2 = param_3[3];
  *(undefined1 *)(param_1 + 0x15f8) = 0;
  *(undefined8 *)(param_1 + 0x1440) = 0;
  *(undefined8 *)(param_1 + 0x155c) = uVar1;
  *(undefined8 *)(param_1 + 0x1564) = uVar2;
  *(undefined4 *)(param_1 + 0x1430) = 1;
  *(undefined1 *)(param_1 + 0x1434) = 1;
  *(undefined4 *)(param_1 + 0x15fc) = 4;
  return;
}



/* 140571f80  FUN_140571f80  size=177 */

/* [analysis] engine; 177 bytes, 31 instrs, 6 branches; callers: 1, callees: 0 */

void FUN_140571f80(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((((*(longlong *)(param_1 + 0x374) != 0) || (*(longlong *)(param_1 + 0x37c) != 0)) ||
      (*(longlong *)(param_1 + 900) != 0)) ||
     (((*(longlong *)(param_1 + 0x38c) != 0 || (*(longlong *)(param_1 + 0x394) != 0)) ||
      (*(longlong *)(param_1 + 0x39c) != 0)))) {
    *(undefined4 *)(param_1 + 0x14d0) = 3;
    *(undefined8 *)(param_1 + 0x1238) = 0;
    *(undefined8 *)(param_1 + 0x1230) = 0;
    *(undefined8 *)(param_1 + 0x1228) = 0;
    *(undefined1 *)(param_1 + 0x1435) = 1;
    *(undefined1 *)(param_1 + 0x1548) = 0;
    uVar1 = param_2[1];
    *(undefined8 *)(param_1 + 0x1508) = *param_2;
    *(undefined8 *)(param_1 + 0x1510) = uVar1;
    uVar1 = param_2[2];
    uVar2 = param_2[3];
    *(undefined8 *)(param_1 + 0x14e8) = 0;
    *(undefined8 *)(param_1 + 0x1518) = uVar1;
    *(undefined8 *)(param_1 + 0x1520) = uVar2;
    *(undefined8 *)(param_1 + 0x1528) = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x1530) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x1538) = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x1540) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x14d8) = param_3;
    *(undefined8 *)(param_1 + 0x14e0) = param_4;
  }
  return;
}



/* 140572040  FUN_140572040  size=543 */

/* [analysis] engine; 543 bytes, 86 instrs, 0 branches; callers: 3, callees: 0 */

undefined8 * FUN_140572040(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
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
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  *(undefined8 *)((longlong)param_1 + 0x2a6) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2ae) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2b6) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2be) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c6) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2ce) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0x1010101;
  *(undefined2 *)((longlong)param_1 + 0x2a4) = 0x101;
  return param_1;
}



/* 140572270  FUN_140572270  size=128 */

/* [analysis] engine; 128 bytes, 34 instrs, 2 branches; callers: 1, callees: 0 */

ulonglong FUN_140572270(longlong param_1,double *param_2,double param_3)

{
  ulonglong uVar1;
  double *pdVar2;
  double *pdVar3;
  
  uVar1 = 0;
  pdVar3 = (double *)(param_1 + 0x210);
  pdVar2 = (double *)(param_1 + 0x188);
  do {
    if (*param_2 * pdVar2[-1] + param_2[1] * *pdVar2 + param_2[2] * pdVar2[1] + *pdVar3 <= -param_3)
    {
      return uVar1 & 0xffffffffffffff00;
    }
    uVar1 = uVar1 + 1;
    pdVar3 = pdVar3 + 1;
    pdVar2 = pdVar2 + 3;
  } while ((longlong)uVar1 < 4);
  return CONCAT71((int7)(uVar1 >> 8),1);
}



/* 140572300  FUN_140572300  size=219 */

/* [analysis] engine; 219 bytes, 47 instrs, 5 branches; callers: 5, callees: 3 */

void FUN_140572300(longlong param_1,char param_2)

{
  undefined1 auVar1 [16];
  double dVar2;
  int *piVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  dVar2 = *(double *)(param_1 + 0x1340) / *(double *)(param_1 + 0x1360);
  *(double *)(param_1 + 0x1378) = dVar2;
  auVar6._0_8_ = dVar2 * dVar2;
  auVar6._8_8_ = 0;
  *(double *)(param_1 + 0x1380) = auVar6._0_8_;
  if (dVar2 < 0.0) {
    uVar5 = FUN_14014eb10();
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = dVar2;
    auVar6 = sqrtpd(auVar6,auVar1);
    uVar5 = auVar6._0_8_;
  }
  *(undefined8 *)(param_1 + 5000) = uVar5;
  fVar4 = (float)FUN_1405ef800(*(float *)(param_1 + 0x13ec) * 3.0);
  *(double *)(param_1 + 0x1398) = (1.0 / (double)fVar4) * (1.0 / (double)fVar4);
  if (param_2 != '\0') {
    piVar3 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)(DAT_14080b510 + 0x158);
    }
    if (*piVar3 == 0) {
      uVar5 = FUN_1405ec200(DAT_14080b510,0xbff8000000000000);
      *(undefined8 *)(param_1 + 0x1390) = uVar5;
    }
  }
  return;
}



/* 1405723f0  FUN_1405723f0  size=550 */

/* [analysis] engine; 550 bytes, 103 instrs, 4 branches; callers: 5, callees: 6 */

void FUN_1405723f0(longlong param_1,double param_2,double param_3,double param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  undefined1 local_c8 [192];
  
  *(double *)(param_1 + 0x1350) = param_2 * 0.017453292519943295;
  *(double *)(param_1 + 0x1340) = param_2;
  dVar8 = (double)FUN_1405eed40(SUB84(param_2 * 0.017453292519943295 * 0.5,0));
  param_2 = param_2 / *(double *)(param_1 + 0x1360);
  fVar6 = (float)dVar8;
  *(double *)(param_1 + 0x1378) = param_2;
  *(float *)(param_1 + 0x13a4) = fVar6;
  *(float *)(param_1 + 0x13a0) = fVar6;
  fVar7 = (float)((double)fVar6 * param_3);
  fVar6 = (float)((param_4 * 0.5) / (double)fVar6);
  *(float *)(param_1 + 0x13ac) = fVar7;
  fVar10 = 1.0 / fVar6;
  *(float *)(param_1 + 0x13e8) = fVar6;
  *(float *)(param_1 + 0x13a8) = fVar7;
  *(float *)(param_1 + 0x13ec) = fVar10;
  *(double *)(param_1 + 0x1380) = param_2 * param_2;
  if (param_2 < 0.0) {
    param_2 = (double)FUN_14014eb10(SUB84(param_2,0));
  }
  else {
    param_2 = SQRT(param_2);
  }
  *(double *)(param_1 + 5000) = param_2;
  fVar6 = (float)FUN_1405ef800(fVar10 * 3.0);
  *(double *)(param_1 + 0x13d0) = param_3;
  *(double *)(param_1 + 0x1398) = (1.0 / (double)fVar6) * (1.0 / (double)fVar6);
  dVar8 = *(double *)(param_1 + 0x13d8);
  if (*(double *)(param_1 + 0x13d8) <= 0.0) {
    *(double *)(param_1 + 0x13d8) = DAT_1407611c8;
    dVar8 = DAT_1407611c8;
  }
  dVar9 = *(double *)(param_1 + 0x13e0);
  if (dVar9 <= 0.0) {
    dVar9 = 10000000000.0;
    *(undefined8 *)(param_1 + 0x13e0) = 0x4202a05f20000000;
  }
  *(undefined4 *)(param_1 + 0x1408) = 0;
  puVar5 = (undefined8 *)FUN_140574720(param_1,local_c8,dVar8,dVar9);
  uVar4 = puVar5[1];
  *(undefined8 *)(param_1 + 0x9b0) = *puVar5;
  *(undefined8 *)(param_1 + 0x9b8) = uVar4;
  uVar4 = puVar5[3];
  *(undefined8 *)(param_1 + 0x9c0) = puVar5[2];
  *(undefined8 *)(param_1 + 0x9c8) = uVar4;
  uVar4 = puVar5[5];
  *(undefined8 *)(param_1 + 0x9d0) = puVar5[4];
  *(undefined8 *)(param_1 + 0x9d8) = uVar4;
  uVar4 = puVar5[7];
  *(undefined8 *)(param_1 + 0x9e0) = puVar5[6];
  *(undefined8 *)(param_1 + 0x9e8) = uVar4;
  uVar4 = puVar5[9];
  *(undefined8 *)(param_1 + 0x9f0) = puVar5[8];
  *(undefined8 *)(param_1 + 0x9f8) = uVar4;
  uVar4 = puVar5[0xb];
  *(undefined8 *)(param_1 + 0xa00) = puVar5[10];
  *(undefined8 *)(param_1 + 0xa08) = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 100);
  uVar2 = *(undefined4 *)(puVar5 + 0xd);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x6c);
  *(undefined4 *)(param_1 + 0xa10) = *(undefined4 *)(puVar5 + 0xc);
  *(undefined4 *)(param_1 + 0xa14) = uVar1;
  *(undefined4 *)(param_1 + 0xa18) = uVar2;
  *(undefined4 *)(param_1 + 0xa1c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 0x74);
  uVar2 = *(undefined4 *)(puVar5 + 0xf);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x7c);
  *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(puVar5 + 0xe);
  *(undefined4 *)(param_1 + 0xa24) = uVar1;
  *(undefined4 *)(param_1 + 0xa28) = uVar2;
  *(undefined4 *)(param_1 + 0xa2c) = uVar3;
  FUN_14056f370(param_1);
  FUN_14056f4b0(param_1);
  return;
}



/* 140572620  FUN_140572620  size=489 */

/* [analysis] engine; 489 bytes, 98 instrs, 2 branches; callers: 0, callees: 6 */

void FUN_140572620(longlong param_1,float *param_2,undefined8 param_3,double param_4)

{
  float fVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 local_d8 [208];
  
  uVar11 = *(undefined8 *)(param_2 + 2);
  fVar10 = param_2[1];
  fVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x13a0) = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x13a8) = uVar11;
  fVar8 = (float)FUN_1405e9de0();
  fVar9 = (float)FUN_1405e9de0();
  *(double *)(param_1 + 0x1350) = (double)(fVar8 + fVar9);
  dVar3 = (double)(fVar8 + fVar9) * 57.29577951308232;
  *(double *)(param_1 + 0x1340) = dVar3;
  dVar3 = dVar3 / *(double *)(param_1 + 0x1360);
  *(double *)(param_1 + 0x1378) = dVar3;
  fVar10 = (float)((1.0 / (double)fVar10 + 1.0 / (double)fVar1) * param_4 * 0.25);
  *(float *)(param_1 + 0x13e8) = fVar10;
  auVar12._0_8_ = dVar3 * dVar3;
  auVar12._8_8_ = 0;
  *(float *)(param_1 + 0x13ec) = 1.0 / fVar10;
  *(double *)(param_1 + 0x1380) = auVar12._0_8_;
  if (dVar3 < 0.0) {
    uVar11 = FUN_14014eb10();
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar3;
    auVar12 = sqrtpd(auVar12,auVar2);
    uVar11 = auVar12._0_8_;
  }
  *(undefined8 *)(param_1 + 5000) = uVar11;
  fVar10 = (float)FUN_1405ef800();
  *(undefined4 *)(param_1 + 0x1408) = 3;
  *(undefined8 *)(param_1 + 0x13d0) = param_3;
  *(double *)(param_1 + 0x1398) = (1.0 / (double)fVar10) * (1.0 / (double)fVar10);
  puVar7 = (undefined8 *)
           FUN_140574720(param_1,local_d8,*(undefined8 *)(param_1 + 0x13d8),
                         (int)*(undefined8 *)(param_1 + 0x13e0));
  uVar11 = puVar7[1];
  *(undefined8 *)(param_1 + 0x9b0) = *puVar7;
  *(undefined8 *)(param_1 + 0x9b8) = uVar11;
  uVar11 = puVar7[3];
  *(undefined8 *)(param_1 + 0x9c0) = puVar7[2];
  *(undefined8 *)(param_1 + 0x9c8) = uVar11;
  uVar11 = puVar7[5];
  *(undefined8 *)(param_1 + 0x9d0) = puVar7[4];
  *(undefined8 *)(param_1 + 0x9d8) = uVar11;
  uVar11 = puVar7[7];
  *(undefined8 *)(param_1 + 0x9e0) = puVar7[6];
  *(undefined8 *)(param_1 + 0x9e8) = uVar11;
  uVar11 = puVar7[9];
  *(undefined8 *)(param_1 + 0x9f0) = puVar7[8];
  *(undefined8 *)(param_1 + 0x9f8) = uVar11;
  uVar11 = puVar7[0xb];
  *(undefined8 *)(param_1 + 0xa00) = puVar7[10];
  *(undefined8 *)(param_1 + 0xa08) = uVar11;
  uVar11 = puVar7[0xd];
  *(undefined8 *)(param_1 + 0xa10) = puVar7[0xc];
  *(undefined8 *)(param_1 + 0xa18) = uVar11;
  uVar4 = *(undefined4 *)((longlong)puVar7 + 0x74);
  uVar5 = *(undefined4 *)(puVar7 + 0xf);
  uVar6 = *(undefined4 *)((longlong)puVar7 + 0x7c);
  *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(puVar7 + 0xe);
  *(undefined4 *)(param_1 + 0xa24) = uVar4;
  *(undefined4 *)(param_1 + 0xa28) = uVar5;
  *(undefined4 *)(param_1 + 0xa2c) = uVar6;
  FUN_14056f370(param_1);
  FUN_14056f4b0(param_1);
  return;
}



/* 140572810  FUN_140572810  size=559 */

/* [analysis] engine; 559 bytes, 134 instrs, 6 branches; callers: 4, callees: 3 */

void FUN_140572810(longlong *param_1,double param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  double dVar3;
  double dVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  double dVar13;
  undefined1 local_48 [64];
  
  dVar13 = param_2 * (double)param_1[0x1f];
  dVar3 = param_2 * (double)param_1[0x22];
  dVar4 = param_2 * (double)param_1[0x25];
  param_1[0x9a] = (longlong)(dVar13 + (double)param_1[0x9a]);
  param_1[0x9b] = (longlong)(dVar3 + (double)param_1[0x9b]);
  param_1[0x9c] = (longlong)(dVar4 + (double)param_1[0x9c]);
  param_1[0xc] = (longlong)(dVar13 + (double)param_1[0xc]);
  param_1[0xd] = (longlong)(dVar3 + (double)param_1[0xd]);
  param_1[0xe] = (longlong)(dVar4 + (double)param_1[0xe]);
  param_1[0x277] = (longlong)param_2;
  param_1[0x278] = 0;
  param_1[0x279] = 0;
  plVar8 = (longlong *)FUN_140440660(local_48,SUB84(dVar13,0));
  lVar10 = *plVar8;
  lVar5 = plVar8[1];
  plVar8 = (longlong *)FUN_140440660(local_48,SUB84(dVar3,0));
  lVar11 = *plVar8;
  lVar6 = plVar8[1];
  plVar8 = (longlong *)FUN_140440660(local_48,SUB84(dVar4,0));
  uVar2 = param_1[1];
  lVar12 = *plVar8;
  lVar7 = plVar8[1];
  lVar9 = *param_1 + lVar10;
  uVar1 = uVar2 + lVar5;
  *param_1 = lVar9;
  param_1[1] = uVar1;
  if (uVar1 < uVar2) {
    *param_1 = lVar9 + 1;
  }
  uVar2 = param_1[3];
  lVar9 = param_1[2] + lVar11;
  param_1[2] = lVar9;
  uVar1 = uVar2 + lVar6;
  param_1[3] = uVar1;
  if (uVar1 < uVar2) {
    param_1[2] = lVar9 + 1;
  }
  uVar2 = param_1[5];
  lVar9 = param_1[4] + lVar12;
  param_1[4] = lVar9;
  uVar1 = uVar2 + lVar7;
  param_1[5] = uVar1;
  if (uVar1 < uVar2) {
    param_1[4] = lVar9 + 1;
  }
  uVar2 = param_1[7];
  lVar10 = param_1[6] + lVar10;
  param_1[6] = lVar10;
  uVar1 = uVar2 + lVar5;
  param_1[7] = uVar1;
  if (uVar1 < uVar2) {
    param_1[6] = lVar10 + 1;
  }
  uVar2 = param_1[9];
  lVar11 = param_1[8] + lVar11;
  param_1[8] = lVar11;
  uVar1 = uVar2 + lVar6;
  param_1[9] = uVar1;
  if (uVar1 < uVar2) {
    param_1[8] = lVar11 + 1;
  }
  uVar2 = param_1[0xb];
  lVar12 = param_1[10] + lVar12;
  param_1[10] = lVar12;
  uVar1 = uVar2 + lVar7;
  param_1[0xb] = uVar1;
  if (uVar1 < uVar2) {
    param_1[10] = lVar12 + 1;
  }
  FUN_140575780(param_1,0,0);
  FUN_14056e200(param_1);
  return;
}



/* 140572a50  FUN_140572a50  size=518 */

/* [analysis] engine; 518 bytes, 99 instrs, 2 branches; callers: 1, callees: 6 */

void FUN_140572a50(longlong param_1,double param_2,double param_3,double param_4,double param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  undefined1 local_c8 [192];
  
  *(double *)(param_1 + 0x1350) = param_2 * 0.017453292519943295;
  *(double *)(param_1 + 0x1340) = param_2;
  dVar7 = (double)FUN_1405eed40(SUB84(param_2 * 0.017453292519943295 * 0.5,0));
  param_2 = param_2 / *(double *)(param_1 + 0x1360);
  fVar6 = (float)dVar7;
  *(double *)(param_1 + 0x1378) = param_2;
  *(float *)(param_1 + 0x13a4) = fVar6;
  *(float *)(param_1 + 0x13a0) = fVar6;
  dVar7 = (double)(float)((double)fVar6 * param_4);
  *(float *)(param_1 + 0x13a8) = (float)(dVar7 - param_3);
  *(float *)(param_1 + 0x13ac) = (float)(dVar7 + param_3);
  fVar6 = (float)((param_5 * 0.5) / (double)fVar6);
  fVar8 = 1.0 / fVar6;
  *(float *)(param_1 + 0x13e8) = fVar6;
  *(float *)(param_1 + 0x13ec) = fVar8;
  *(double *)(param_1 + 0x1380) = param_2 * param_2;
  if (param_2 < 0.0) {
    param_2 = (double)FUN_14014eb10(SUB84(param_2,0));
  }
  else {
    param_2 = SQRT(param_2);
  }
  *(double *)(param_1 + 5000) = param_2;
  fVar6 = (float)FUN_1405ef800(fVar8 * 3.0);
  *(undefined4 *)(param_1 + 0x1408) = 2;
  *(double *)(param_1 + 0x13d0) = param_4;
  *(double *)(param_1 + 0x13b0) = param_3;
  *(double *)(param_1 + 0x1398) = (1.0 / (double)fVar6) * (1.0 / (double)fVar6);
  puVar5 = (undefined8 *)
           FUN_140574720(param_1,local_c8,*(undefined8 *)(param_1 + 0x13d8),
                         *(undefined8 *)(param_1 + 0x13e0));
  uVar4 = puVar5[1];
  *(undefined8 *)(param_1 + 0x9b0) = *puVar5;
  *(undefined8 *)(param_1 + 0x9b8) = uVar4;
  uVar4 = puVar5[3];
  *(undefined8 *)(param_1 + 0x9c0) = puVar5[2];
  *(undefined8 *)(param_1 + 0x9c8) = uVar4;
  uVar4 = puVar5[5];
  *(undefined8 *)(param_1 + 0x9d0) = puVar5[4];
  *(undefined8 *)(param_1 + 0x9d8) = uVar4;
  uVar4 = puVar5[7];
  *(undefined8 *)(param_1 + 0x9e0) = puVar5[6];
  *(undefined8 *)(param_1 + 0x9e8) = uVar4;
  uVar4 = puVar5[9];
  *(undefined8 *)(param_1 + 0x9f0) = puVar5[8];
  *(undefined8 *)(param_1 + 0x9f8) = uVar4;
  uVar4 = puVar5[0xb];
  *(undefined8 *)(param_1 + 0xa00) = puVar5[10];
  *(undefined8 *)(param_1 + 0xa08) = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 100);
  uVar2 = *(undefined4 *)(puVar5 + 0xd);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x6c);
  *(undefined4 *)(param_1 + 0xa10) = *(undefined4 *)(puVar5 + 0xc);
  *(undefined4 *)(param_1 + 0xa14) = uVar1;
  *(undefined4 *)(param_1 + 0xa18) = uVar2;
  *(undefined4 *)(param_1 + 0xa1c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 0x74);
  uVar2 = *(undefined4 *)(puVar5 + 0xf);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x7c);
  *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(puVar5 + 0xe);
  *(undefined4 *)(param_1 + 0xa24) = uVar1;
  *(undefined4 *)(param_1 + 0xa28) = uVar2;
  *(undefined4 *)(param_1 + 0xa2c) = uVar3;
  FUN_14056f370(param_1);
  FUN_14056f4b0(param_1);
  return;
}



/* 140572c60  FUN_140572c60  size=5373 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 5373 bytes, 1089 instrs, 37 branches; api: glEnable (OPENGL32.DLL),
   glDepthMask (OPENGL32.DLL), glDisable (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL); text:
   "seShader::Unbind" "seFBO::Unbind"; callers: 5, callees: 13 */

void FUN_140572c60(undefined8 *param_1,longlong *param_2,float param_3,float param_4,char param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  int *piVar15;
  longlong lVar16;
  ulonglong uVar17;
  char *pcVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auStack_5f8 [32];
  float local_5d8;
  float local_5d4;
  float local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c4;
  float local_5c0;
  float local_5bc;
  float local_5b8;
  float local_5b4;
  float local_5b0;
  float local_5ac;
  float local_5a8;
  float local_5a4;
  float local_5a0;
  undefined8 local_598 [92];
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
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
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
  float local_128;
  float local_124;
  float local_120;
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
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_5f8;
  lVar19 = 5;
  lVar16 = 5;
  puVar12 = param_1;
  puVar8 = local_598;
  do {
    puVar13 = puVar8;
    puVar6 = puVar12;
    uVar7 = puVar6[1];
    uVar2 = puVar6[2];
    uVar3 = puVar6[3];
    *puVar13 = *puVar6;
    puVar13[1] = uVar7;
    uVar7 = puVar6[4];
    uVar4 = puVar6[5];
    puVar13[2] = uVar2;
    puVar13[3] = uVar3;
    uVar2 = puVar6[6];
    uVar3 = puVar6[7];
    puVar13[4] = uVar7;
    puVar13[5] = uVar4;
    uVar7 = puVar6[8];
    uVar4 = puVar6[9];
    puVar13[6] = uVar2;
    puVar13[7] = uVar3;
    uVar2 = puVar6[10];
    uVar3 = puVar6[0xb];
    puVar13[8] = uVar7;
    puVar13[9] = uVar4;
    uVar7 = puVar6[0xc];
    uVar4 = puVar6[0xd];
    puVar13[10] = uVar2;
    puVar13[0xb] = uVar3;
    uVar2 = puVar6[0xe];
    uVar3 = puVar6[0xf];
    puVar13[0xc] = uVar7;
    puVar13[0xd] = uVar4;
    puVar13[0xe] = uVar2;
    puVar13[0xf] = uVar3;
    lVar16 = lVar16 + -1;
    puVar12 = puVar6 + 0x10;
    puVar8 = puVar13 + 0x10;
  } while (lVar16 != 0);
  uVar7 = puVar6[0x11];
  uVar2 = puVar6[0x12];
  uVar3 = puVar6[0x13];
  puVar13[0x10] = puVar6[0x10];
  puVar13[0x11] = uVar7;
  uVar7 = puVar6[0x14];
  uVar4 = puVar6[0x15];
  puVar13[0x12] = uVar2;
  puVar13[0x13] = uVar3;
  uVar2 = puVar6[0x16];
  uVar3 = puVar6[0x17];
  puVar13[0x14] = uVar7;
  puVar13[0x15] = uVar4;
  uVar4 = puVar6[0x18];
  uVar5 = puVar6[0x19];
  uVar7 = puVar6[0x1a];
  puVar13[0x16] = uVar2;
  puVar13[0x17] = uVar3;
  puVar13[0x18] = uVar4;
  puVar13[0x19] = uVar5;
  puVar13[0x1a] = uVar7;
  uVar7 = FUN_140023920(&local_278,param_2 + 0x19d,param_2 + 0x1c0);
  FUN_1405711e0(param_1,uVar7);
  if (DAT_14080817c == 1) {
    dVar23 = (double)param_3 / ABS((double)param_1[0x46]);
    dVar31 = (double)-param_4 / ABS((double)param_1[0x47]);
  }
  else {
    dVar31 = (double)-param_3 / ABS((double)param_1[0x46]);
    dVar23 = (double)-param_4 / ABS((double)param_1[0x47]);
  }
  fVar25 = *(float *)(param_1 + 0x49);
  fVar33 = *(float *)(param_1 + 0x48);
  fVar32 = *(float *)(param_1 + 0x4c);
  fVar40 = *(float *)((longlong)param_1 + 0x274);
  fVar30 = *(float *)(param_1 + 0x4f);
  fVar27 = *(float *)(param_1 + 0x4e);
  fVar34 = *(float *)((longlong)param_1 + 0x244);
  fVar24 = *(float *)(param_1 + 0x53);
  local_5d8 = (float)dVar31;
  fVar36 = *(float *)((longlong)param_1 + 0x25c);
  fVar35 = (float)dVar23;
  fVar38 = fVar36 * fVar30 - fVar32 * fVar40;
  fVar39 = fVar27 * fVar32 - *(float *)(param_1 + 0x4b) * fVar30;
  fVar41 = *(float *)(param_1 + 0x4b) * fVar40 - fVar27 * fVar36;
  fVar29 = fVar34 * fVar39 + fVar33 * fVar38 + fVar25 * fVar41;
  fVar22 = fVar34 * fVar32 - fVar25 * fVar36;
  local_5c0 = fVar25 * *(float *)(param_1 + 0x4b) - fVar33 * *(float *)(param_1 + 0x4c);
  local_5bc = fVar33 * fVar36 - fVar34 * *(float *)(param_1 + 0x4b);
  fVar32 = fVar25 * fVar40 - *(float *)((longlong)param_1 + 0x244) * fVar30;
  fVar33 = fVar33 * fVar30 - fVar25 * fVar27;
  fVar34 = *(float *)((longlong)param_1 + 0x244) * fVar27 - *(float *)(param_1 + 0x48) * fVar40;
  local_128 = ((fVar32 * *(float *)(param_1 + 0x52) + *(float *)(param_1 + 0x51) * fVar38 +
               fVar22 * fVar24) * fVar35) / fVar29;
  local_120 = ((fVar34 * *(float *)(param_1 + 0x52) + *(float *)(param_1 + 0x51) * fVar41 +
               local_5bc * fVar24) * fVar35) / fVar29;
  fVar25 = *(float *)((longlong)param_1 + 0x264);
  local_124 = ((fVar33 * *(float *)(param_1 + 0x52) + *(float *)(param_1 + 0x51) * fVar39 +
               local_5c0 * fVar24) * fVar35) / fVar29;
  fVar36 = fVar30 * *(float *)(param_1 + 0x4d) - fVar40 * *(float *)((longlong)param_1 + 0x26c);
  fVar29 = fVar27 * *(float *)((longlong)param_1 + 0x26c) - fVar30 * fVar25;
  fVar37 = fVar40 * fVar25 - *(float *)(param_1 + 0x4e) * *(float *)(param_1 + 0x4d);
  fVar30 = *(float *)((longlong)param_1 + 0x244) * fVar29 + *(float *)(param_1 + 0x48) * fVar36 +
           *(float *)(param_1 + 0x49) * fVar37;
  local_5b0 = *(float *)((longlong)param_1 + 0x244) * *(float *)((longlong)param_1 + 0x26c) -
              *(float *)(param_1 + 0x49) * *(float *)(param_1 + 0x4d);
  local_5cc = *(float *)(param_1 + 0x49) * fVar25 -
              *(float *)(param_1 + 0x48) * *(float *)((longlong)param_1 + 0x26c);
  local_5b8 = *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x4d) -
              *(float *)((longlong)param_1 + 0x244) * fVar25;
  local_11c = ((*(float *)(param_1 + 0x51) * fVar36 + *(float *)((longlong)param_1 + 0x294) * fVar32
               + fVar24 * local_5b0) * fVar35) / fVar30;
  fVar25 = *(float *)(param_1 + 0x4a);
  local_118 = ((*(float *)((longlong)param_1 + 0x294) * fVar33 + *(float *)(param_1 + 0x51) * fVar29
               + fVar24 * local_5cc) * fVar35) / fVar30;
  fVar33 = *(float *)((longlong)param_1 + 0x24c);
  fVar32 = *(float *)((longlong)param_1 + 0x254);
  local_114 = ((*(float *)((longlong)param_1 + 0x294) * fVar34 + *(float *)(param_1 + 0x51) * fVar37
               + fVar24 * local_5b8) * fVar35) / fVar30;
  fVar30 = fVar39 * fVar25 + fVar38 * fVar33 + fVar41 * fVar32;
  local_5ac = *(float *)(param_1 + 0x4c) * fVar25 - *(float *)((longlong)param_1 + 0x25c) * fVar32;
  local_5a8 = *(float *)(param_1 + 0x4b) * fVar32 - *(float *)(param_1 + 0x4c) * fVar33;
  local_5b4 = *(float *)((longlong)param_1 + 0x25c) * fVar33 - *(float *)(param_1 + 0x4b) * fVar25;
  fVar27 = fVar40 * fVar32 - *(float *)(param_1 + 0x4f) * fVar25;
  local_5c8 = *(float *)(param_1 + 0x4e) * fVar25 - fVar40 * fVar33;
  fVar34 = *(float *)(param_1 + 0x4f) * fVar33 -
           *(float *)(param_1 + 0x4e) * *(float *)((longlong)param_1 + 0x254);
  local_110 = ((fVar38 * *(float *)((longlong)param_1 + 0x28c) + *(float *)(param_1 + 0x52) * fVar27
               + fVar24 * local_5ac) * fVar35) / fVar30;
  fVar25 = *(float *)((longlong)param_1 + 0x28c);
  fVar33 = *(float *)((longlong)param_1 + 0x254);
  fVar32 = *(float *)((longlong)param_1 + 0x24c);
  local_10c = ((fVar39 * fVar25 + *(float *)(param_1 + 0x52) * fVar34 + fVar24 * local_5a8) * fVar35
              ) / fVar30;
  fVar40 = *(float *)(param_1 + 0x4a);
  local_108 = ((fVar41 * fVar25 + *(float *)(param_1 + 0x52) * local_5c8 + fVar24 * local_5b4) *
              fVar35) / fVar30;
  fVar39 = fVar40 * fVar29 + fVar32 * fVar36 + fVar33 * fVar37;
  fVar41 = fVar40 * *(float *)((longlong)param_1 + 0x26c) - fVar33 * *(float *)(param_1 + 0x4d);
  fVar30 = *(float *)(param_1 + 0x53);
  local_5a4 = fVar33 * *(float *)((longlong)param_1 + 0x264) -
              fVar32 * *(float *)((longlong)param_1 + 0x26c);
  fVar33 = *(float *)((longlong)param_1 + 0x294);
  local_5a0 = fVar32 * *(float *)(param_1 + 0x4d) - fVar40 * *(float *)((longlong)param_1 + 0x264);
  local_104 = ((fVar33 * fVar27 + fVar25 * fVar36 + fVar30 * fVar41) * fVar35) / fVar39;
  local_100 = ((fVar33 * fVar34 + fVar25 * fVar29 + fVar30 * local_5a4) * fVar35) / fVar39;
  fVar32 = *(float *)(param_1 + 0x50);
  fVar40 = *(float *)((longlong)param_1 + 0x284);
  fVar27 = *(float *)((longlong)param_1 + 0x27c);
  fVar34 = *(float *)((longlong)param_1 + 0x244);
  fVar24 = *(float *)(param_1 + 0x48);
  fVar36 = *(float *)(param_1 + 0x49);
  fVar29 = *(float *)(param_1 + 0x52);
  fVar38 = *(float *)((longlong)param_1 + 0x29c);
  local_fc = ((fVar33 * local_5c8 + fVar25 * fVar37 + fVar30 * local_5a0) * fVar35) / fVar39;
  fVar35 = *(float *)((longlong)param_1 + 0x25c) * fVar40 - *(float *)(param_1 + 0x4c) * fVar32;
  local_5d0 = *(float *)(param_1 + 0x4c) * fVar27 - *(float *)(param_1 + 0x4b) * fVar40;
  local_5d4 = *(float *)(param_1 + 0x4b) * fVar32 - *(float *)((longlong)param_1 + 0x25c) * fVar27;
  fVar33 = fVar34 * local_5d0 + fVar24 * fVar35 + fVar36 * local_5d4;
  fVar30 = fVar36 * fVar32 - fVar34 * fVar40;
  fVar25 = *(float *)(param_1 + 0x51);
  fVar36 = fVar24 * fVar40 - fVar36 * fVar27;
  fVar34 = fVar34 * fVar27 - fVar24 * fVar32;
  local_f8 = ((fVar29 * fVar30 + fVar25 * fVar35 + fVar22 * fVar38) * local_5d8) / fVar33;
  local_f4 = ((fVar29 * fVar36 + fVar25 * local_5d0 + local_5c0 * fVar38) * local_5d8) / fVar33;
  local_f0 = ((fVar29 * fVar34 + fVar25 * local_5d4 + local_5bc * fVar38) * local_5d8) / fVar33;
  fVar29 = fVar40 * *(float *)(param_1 + 0x4d) - fVar32 * *(float *)((longlong)param_1 + 0x26c);
  fVar22 = fVar27 * *(float *)((longlong)param_1 + 0x26c) -
           fVar40 * *(float *)((longlong)param_1 + 0x264);
  fVar39 = fVar32 * *(float *)((longlong)param_1 + 0x264) - fVar27 * *(float *)(param_1 + 0x4d);
  local_5c4 = *(float *)((longlong)param_1 + 0x244) * fVar22 + *(float *)(param_1 + 0x48) * fVar29 +
              *(float *)(param_1 + 0x49) * fVar39;
  fVar25 = *(float *)(param_1 + 0x4a);
  local_ec = ((*(float *)(param_1 + 0x51) * fVar29 + *(float *)((longlong)param_1 + 0x294) * fVar30
              + fVar38 * local_5b0) * local_5d8) / local_5c4;
  fVar33 = *(float *)((longlong)param_1 + 0x254);
  fVar30 = *(float *)((longlong)param_1 + 0x24c);
  local_e8 = ((*(float *)(param_1 + 0x51) * fVar22 + *(float *)((longlong)param_1 + 0x294) * fVar36
              + fVar38 * local_5cc) * local_5d8) / local_5c4;
  local_e4 = ((*(float *)(param_1 + 0x51) * fVar39 + *(float *)((longlong)param_1 + 0x294) * fVar34
              + fVar38 * local_5b8) * local_5d8) / local_5c4;
  fVar36 = fVar32 * fVar33 - fVar40 * fVar25;
  fVar24 = local_5d0 * fVar25 + fVar35 * fVar30 + local_5d4 * fVar33;
  fVar34 = *(float *)((longlong)param_1 + 0x28c);
  fVar37 = fVar27 * fVar25 - fVar32 * fVar30;
  fVar32 = *(float *)(param_1 + 0x52);
  fVar40 = fVar40 * fVar30 - fVar27 * fVar33;
  local_e0 = ((fVar35 * fVar34 + fVar32 * fVar36 + local_5ac * fVar38) * local_5d8) / fVar24;
  local_dc = ((local_5d0 * fVar34 + fVar32 * fVar40 + local_5a8 * fVar38) * local_5d8) / fVar24;
  fVar33 = *(float *)((longlong)param_1 + 0x294);
  local_d8 = ((local_5d4 * fVar34 + fVar32 * fVar37 + local_5b4 * fVar38) * local_5d8) / fVar24;
  fVar25 = fVar22 * fVar25 + fVar29 * fVar30 + fVar39 * *(float *)((longlong)param_1 + 0x254);
  local_d0 = ((fVar22 * fVar34 + fVar33 * fVar40 + local_5a4 * fVar38) * local_5d8) / fVar25;
  local_d4 = ((fVar29 * fVar34 + fVar33 * fVar36 + fVar41 * fVar38) * local_5d8) / fVar25;
  local_cc = ((fVar39 * fVar34 + fVar33 * fVar37 + local_5a0 * fVar38) * local_5d8) / fVar25;
  puVar12 = local_598;
  do {
    puVar6 = param_1;
    puVar8 = puVar12;
    uVar7 = puVar8[1];
    uVar2 = puVar8[2];
    uVar3 = puVar8[3];
    *puVar6 = *puVar8;
    puVar6[1] = uVar7;
    uVar7 = puVar8[4];
    uVar4 = puVar8[5];
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
    uVar2 = puVar8[6];
    uVar3 = puVar8[7];
    puVar6[4] = uVar7;
    puVar6[5] = uVar4;
    uVar7 = puVar8[8];
    uVar4 = puVar8[9];
    puVar6[6] = uVar2;
    puVar6[7] = uVar3;
    uVar2 = puVar8[10];
    uVar3 = puVar8[0xb];
    puVar6[8] = uVar7;
    puVar6[9] = uVar4;
    uVar7 = puVar8[0xc];
    uVar4 = puVar8[0xd];
    puVar6[10] = uVar2;
    puVar6[0xb] = uVar3;
    uVar2 = puVar8[0xe];
    uVar3 = puVar8[0xf];
    puVar6[0xc] = uVar7;
    puVar6[0xd] = uVar4;
    puVar6[0xe] = uVar2;
    puVar6[0xf] = uVar3;
    lVar19 = lVar19 + -1;
    puVar12 = puVar8 + 0x10;
    param_1 = puVar6 + 0x10;
  } while (lVar19 != 0);
  uVar7 = puVar8[0x11];
  uVar2 = puVar8[0x12];
  uVar3 = puVar8[0x13];
  puVar6[0x10] = puVar8[0x10];
  puVar6[0x11] = uVar7;
  uVar7 = puVar8[0x14];
  uVar4 = puVar8[0x15];
  puVar6[0x12] = uVar2;
  puVar6[0x13] = uVar3;
  uVar2 = puVar8[0x16];
  uVar3 = puVar8[0x17];
  puVar6[0x14] = uVar7;
  puVar6[0x15] = uVar4;
  uVar4 = puVar8[0x18];
  uVar5 = puVar8[0x19];
  uVar7 = puVar8[0x1a];
  puVar6[0x16] = uVar2;
  puVar6[0x17] = uVar3;
  puVar6[0x18] = uVar4;
  puVar6[0x19] = uVar5;
  puVar6[0x1a] = uVar7;
  uVar9 = *(longlong *)((longlong)param_2 + 0xcd1) - param_2[4];
  uVar17 = *(ulonglong *)((longlong)param_2 + 0xcd9) - param_2[5];
  dVar23 = (double)param_2[0x27e];
  uVar14 = uVar9 - 1;
  if (uVar17 <= *(ulonglong *)((longlong)param_2 + 0xcd9)) {
    uVar14 = uVar9;
  }
  uVar20 = *(ulonglong *)((longlong)param_2 + 0xcc9) - param_2[3];
  uVar10 = *(longlong *)((longlong)param_2 + 0xcc1) - param_2[2];
  uVar9 = uVar10 - 1;
  if (uVar20 <= *(ulonglong *)((longlong)param_2 + 0xcc9)) {
    uVar9 = uVar10;
  }
  uVar21 = *(ulonglong *)((longlong)param_2 + 0xcb9) - param_2[1];
  uVar11 = *(longlong *)((longlong)param_2 + 0xcb1) - *param_2;
  uVar10 = uVar11 - 1;
  if (uVar21 <= *(ulonglong *)((longlong)param_2 + 0xcb9)) {
    uVar10 = uVar11;
  }
  uVar11 = uVar14;
  if (0x7fffffffffffffff < uVar14) {
    uVar17 = -uVar17;
    uVar11 = ~uVar14;
    if (uVar17 == 0) {
      uVar11 = uVar11 + 1;
    }
  }
  dVar31 = (double)(uVar17 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar17 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar11 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar11 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar14) {
    dVar31 = -dVar31;
  }
  uVar14 = uVar9;
  if (0x7fffffffffffffff < uVar9) {
    uVar20 = -uVar20;
    uVar14 = ~uVar9;
    if (uVar20 == 0) {
      uVar14 = uVar14 + 1;
    }
  }
  dVar28 = (double)(uVar20 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar20 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar14 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar14 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar9) {
    dVar28 = -dVar28;
  }
  uVar14 = uVar10;
  if (0x7fffffffffffffff < uVar10) {
    uVar21 = -uVar21;
    uVar14 = ~uVar10;
    if (uVar21 == 0) {
      uVar14 = uVar14 + 1;
    }
  }
  dVar26 = (double)(uVar21 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar21 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar14 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar14 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar10) {
    dVar26 = -dVar26;
  }
  local_278 = 0x3f800000;
  uStack_270 = 0;
  local_258 = 0;
  uStack_250 = 0x3f800000;
  local_268 = 0x3f80000000000000;
  uStack_260 = 0;
  local_248 = CONCAT44((float)(dVar28 / dVar23),(float)(dVar26 / dVar23));
  uStack_240 = CONCAT44(0x3f800000,(float)(dVar31 / dVar23));
  FUN_140028e30(&local_2b8,&local_278,param_2 + 0x186);
  piVar15 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar15;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  if (param_5 != '\0') {
    glEnable(0xb71);
    glDepthMask(0);
  }
  glDisable(0xb44);
  glDisable(0xbe2);
  local_278 = local_2b8;
  uStack_270 = uStack_2b0;
  puVar12 = (undefined8 *)&DAT_1407fb7d0;
  local_268 = local_2a8;
  uStack_260 = uStack_2a0;
  if (param_5 != '\0') {
    puVar12 = (undefined8 *)&DAT_1407fb800;
  }
  local_258 = local_298;
  uStack_250 = uStack_290;
  local_248 = local_288;
  uStack_240 = uStack_280;
  local_1f8 = local_2b8;
  uStack_1f0 = uStack_2b0;
  local_1d8 = local_298;
  uStack_1d0 = uStack_290;
  local_138 = *puVar12;
  uStack_130 = puVar12[1];
  local_1e8 = local_2a8;
  uStack_1e0 = uStack_2a0;
  local_1c8 = local_288;
  uStack_1c0 = uStack_280;
  uVar7 = FUN_140062ef0(&local_1b8,&local_128);
  puVar12 = (undefined8 *)FUN_140195db0(uVar7,0xd0,0);
  *puVar12 = local_1f8;
  puVar12[1] = uStack_1f0;
  puVar12[2] = local_1e8;
  puVar12[3] = uStack_1e0;
  puVar12[4] = local_1d8;
  puVar12[5] = uStack_1d0;
  puVar12[6] = local_1c8;
  puVar12[7] = uStack_1c0;
  puVar12[8] = local_1b8;
  puVar12[9] = uStack_1b0;
  puVar12[10] = local_1a8;
  puVar12[0xb] = uStack_1a0;
  puVar12[0xc] = local_198;
  puVar12[0xd] = uStack_190;
  puVar12[0xe] = local_188;
  puVar12[0xf] = uStack_180;
  puVar12[0x10] = local_178;
  puVar12[0x11] = uStack_170;
  puVar12[0x12] = local_168;
  puVar12[0x13] = uStack_160;
  puVar12[0x14] = local_158;
  puVar12[0x15] = uStack_150;
  puVar12[0x16] = local_148;
  puVar12[0x17] = uStack_140;
  puVar12[0x18] = local_138;
  puVar12[0x19] = uStack_130;
  (*DAT_1408026a0)(DAT_1407ecdd0);
  FUN_140331400(&DAT_140e633ac);
  if ((DAT_1407ecde0 & 4) != 0) {
    DAT_1407ecde0 = DAT_1407ecde0 & 0xfffffffb;
  }
  FUN_14030fb00(L"seShader::Unbind");
  if ((DAT_1407ecde0 & 0x10) != 0) {
    lVar16 = FUN_1402d2860(&DAT_1407ecdd0);
    if (lVar16 != DAT_1407ece08) {
      DAT_1407ece08 = lVar16;
      FUN_1402cc690(&DAT_1407ecdd0);
      DAT_1407ece18 = DAT_1407ece18 & 0xf8000008 | 8;
      FUN_1402cd450(&DAT_1407ecdd0);
    }
    DAT_1407ecde0 = DAT_1407ecde0 & 0xffffffef;
  }
  glEnable(0xbe2);
  glBlendFunc(1,0x301);
  local_278 = local_2b8;
  uStack_270 = uStack_2b0;
  puVar12 = (undefined8 *)&DAT_1407fb7a0;
  local_268 = local_2a8;
  uStack_260 = uStack_2a0;
  if (param_5 != '\0') {
    puVar12 = (undefined8 *)&DAT_1407fb850;
  }
  local_258 = local_298;
  uStack_250 = uStack_290;
  local_248 = local_288;
  uStack_240 = uStack_280;
  local_1f8 = local_2b8;
  uStack_1f0 = uStack_2b0;
  local_1d8 = local_298;
  uStack_1d0 = uStack_290;
  local_138 = *puVar12;
  uStack_130 = puVar12[1];
  local_1e8 = local_2a8;
  uStack_1e0 = uStack_2a0;
  local_1c8 = local_288;
  uStack_1c0 = uStack_280;
  uVar7 = FUN_140062ef0(&local_1b8,&local_128);
  puVar12 = (undefined8 *)FUN_140195db0(uVar7,0xd0,0);
  *puVar12 = local_1f8;
  puVar12[1] = uStack_1f0;
  puVar12[2] = local_1e8;
  puVar12[3] = uStack_1e0;
  puVar12[4] = local_1d8;
  puVar12[5] = uStack_1d0;
  puVar12[6] = local_1c8;
  puVar12[7] = uStack_1c0;
  puVar12[8] = local_1b8;
  puVar12[9] = uStack_1b0;
  puVar12[10] = local_1a8;
  puVar12[0xb] = uStack_1a0;
  puVar12[0xc] = local_198;
  puVar12[0xd] = uStack_190;
  puVar12[0xe] = local_188;
  puVar12[0xf] = uStack_180;
  puVar12[0x10] = local_178;
  puVar12[0x11] = uStack_170;
  puVar12[0x12] = local_168;
  puVar12[0x13] = uStack_160;
  puVar12[0x14] = local_158;
  puVar12[0x15] = uStack_150;
  puVar12[0x16] = local_148;
  puVar12[0x17] = uStack_140;
  puVar12[0x18] = local_138;
  puVar12[0x19] = uStack_130;
  (*DAT_1408026a0)(DAT_1407ecdd0);
  FUN_140331400(&DAT_140e634fc);
  if ((DAT_1407ecde0 & 4) != 0) {
    DAT_1407ecde0 = DAT_1407ecde0 & 0xfffffffb;
  }
  FUN_14030fb00(L"seShader::Unbind");
  if ((DAT_1407ecde0 & 0x10) != 0) {
    lVar16 = FUN_1402d2860(&DAT_1407ecdd0);
    if (lVar16 != DAT_1407ece08) {
      DAT_1407ece08 = lVar16;
      FUN_1402cc690(&DAT_1407ecdd0);
      DAT_1407ece18 = DAT_1407ece18 & 0xf8000008 | 8;
      FUN_1402cd450(&DAT_1407ecdd0);
    }
    DAT_1407ecde0 = DAT_1407ecde0 & 0xffffffef;
  }
  pcVar18 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar18 = DAT_1419f9a10;
  }
  if (*pcVar18 != '\0') {
    glEnable(0xb44);
  }
  if (param_5 != '\0') {
    glDepthMask(1);
    glDisable(0xb71);
  }
  piVar15 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar15;
  if (iVar1 == 0) {
    lVar16 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
      return;
    }
    lVar16 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar16 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
  return;
}



/* 140574170  FUN_140574170  size=592 */

/* [analysis] engine; 592 bytes, 109 instrs, 2 branches; callers: 0, callees: 6 */

void FUN_140574170(longlong param_1,double param_2,double param_3,double param_4,double param_5)

{
  double dVar1;
  undefined1 auVar2 [16];
  float fVar3;
  double dVar4;
  float fVar5;
  
  dVar4 = (double)FUN_1405e90f0(SUB84(param_2 / param_4,0));
  dVar4 = dVar4 + dVar4;
  *(undefined8 *)(param_1 + 0x13d0) = 0x3ff0000000000000;
  *(double *)(param_1 + 0x1350) = dVar4;
  *(double *)(param_1 + 0x1340) = dVar4 * 57.29577951308232;
  dVar1 = (double)FUN_1405eed40(SUB84(dVar4 * 0.5,0));
  dVar4 = (dVar4 * 57.29577951308232) / *(double *)(param_1 + 0x1360);
  fVar5 = (float)dVar1;
  *(double *)(param_1 + 0x1378) = dVar4;
  *(float *)(param_1 + 0x13a4) = fVar5;
  *(float *)(param_1 + 0x13ac) = fVar5;
  *(float *)(param_1 + 0x13a8) = fVar5;
  fVar3 = (float)((param_3 * 0.5) / (double)fVar5);
  *(float *)(param_1 + 0x13a0) = fVar5;
  fVar5 = 1.0 / fVar3;
  *(float *)(param_1 + 0x13e8) = fVar3;
  *(float *)(param_1 + 0x13ec) = fVar5;
  *(double *)(param_1 + 0x1380) = dVar4 * dVar4;
  if (dVar4 < 0.0) {
    dVar4 = (double)FUN_14014eb10(SUB84(dVar4,0));
  }
  else {
    dVar4 = SQRT(dVar4);
  }
  *(double *)(param_1 + 5000) = dVar4;
  fVar3 = (float)FUN_1405ef800(fVar5 * 3.0);
  *(undefined4 *)(param_1 + 0x1408) = 0;
  *(double *)(param_1 + 0x13e0) = param_5;
  *(double *)(param_1 + 0x13d8) = param_4;
  *(double *)(param_1 + 0x1398) = (1.0 / (double)fVar3) * (1.0 / (double)fVar3);
  *(double *)(param_1 + 0x9b0) = param_4 / param_2;
  *(undefined8 *)(param_1 + 0x9b8) = 0;
  *(undefined8 *)(param_1 + 0x9c0) = 0;
  *(undefined8 *)(param_1 + 0x9c8) = 0;
  *(undefined8 *)(param_1 + 0x9d0) = 0;
  *(double *)(param_1 + 0x9d8) = param_4 / param_2;
  *(undefined8 *)(param_1 + 0x9e0) = 0;
  *(undefined8 *)(param_1 + 0x9e8) = 0;
  *(undefined8 *)(param_1 + 0x9f0) = 0;
  *(undefined8 *)(param_1 + 0x9f8) = 0;
  auVar2._8_4_ = 0;
  auVar2._0_8_ = (param_4 + param_5) / (param_4 - param_5);
  auVar2._12_4_ = 0xbff00000;
  *(undefined1 (*) [16])(param_1 + 0xa00) = auVar2;
  *(undefined8 *)(param_1 + 0xa10) = 0;
  *(undefined8 *)(param_1 + 0xa18) = 0;
  *(double *)(param_1 + 0xa20) = ((param_5 + param_5) * param_4) / (param_4 - param_5);
  *(undefined8 *)(param_1 + 0xa28) = 0;
  FUN_14056f370(param_1);
  FUN_14056f4b0(param_1);
  return;
}



/* 1405743d0  FUN_1405743d0  size=150 */

/* [analysis] engine; 150 bytes, 31 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1405743d0(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar1 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *(undefined8 *)(param_1 + 0xf8) = *param_2;
  *(undefined8 *)(param_1 + 0x100) = uVar1;
  uVar1 = param_2[4];
  uVar8 = param_2[5];
  *(undefined8 *)(param_1 + 0x108) = uVar6;
  *(undefined8 *)(param_1 + 0x110) = uVar7;
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  *(undefined8 *)(param_1 + 0x118) = uVar1;
  *(undefined8 *)(param_1 + 0x120) = uVar8;
  uVar1 = param_2[8];
  *(undefined8 *)(param_1 + 0x128) = uVar6;
  *(undefined8 *)(param_1 + 0x130) = uVar7;
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  uVar1 = param_3[1];
  *(undefined8 *)(param_1 + 0x1c0) = *param_3;
  *(undefined8 *)(param_1 + 0x1c8) = uVar1;
  uVar1 = param_3[4];
  uVar8 = param_3[5];
  *(undefined8 *)(param_1 + 0x1d0) = uVar6;
  *(undefined8 *)(param_1 + 0x1d8) = uVar7;
  uVar2 = *(undefined4 *)(param_3 + 6);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar4 = *(undefined4 *)(param_3 + 7);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined8 *)(param_1 + 0x1e0) = uVar1;
  *(undefined8 *)(param_1 + 0x1e8) = uVar8;
  uVar1 = param_3[8];
  *(undefined4 *)(param_1 + 0x1f0) = uVar2;
  *(undefined4 *)(param_1 + 500) = uVar3;
  *(undefined4 *)(param_1 + 0x1f8) = uVar4;
  *(undefined4 *)(param_1 + 0x1fc) = uVar5;
  *(undefined8 *)(param_1 + 0x200) = uVar1;
  FUN_140575780((int)uVar1,0,0);
  FUN_14056e200(param_1);
  return;
}



/* 140574470  FUN_140574470  size=667 */

/* [analysis] engine; 667 bytes, 132 instrs, 7 branches; callers: 4, callees: 5 */

void FUN_140574470(longlong param_1,double param_2,double param_3,double param_4,double param_5,
                  char param_6)

{
  longlong lVar1;
  double dVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  
  *(double *)(param_1 + 0x1350) = param_2 * 0.017453292519943295;
  *(undefined8 *)(param_1 + 0x1348) = *(undefined8 *)(param_1 + 0x1340);
  *(double *)(param_1 + 0x1340) = param_2;
  dVar2 = (double)FUN_1405eed40(param_2 * 0.017453292519943295 * 0.5);
  lVar1 = DAT_14080b510;
  fVar3 = (float)dVar2;
  *(float *)(param_1 + 0x13a4) = fVar3;
  *(float *)(param_1 + 0x13a0) = fVar3;
  fVar5 = (float)((double)fVar3 * param_3);
  *(float *)(param_1 + 0x13ac) = fVar5;
  *(float *)(param_1 + 0x13a8) = fVar5;
  if (lVar1 == 0) {
    fVar5 = (float)DAT_1407fba5c;
  }
  else {
    fVar5 = *(float *)(lVar1 + 0x3584);
  }
  param_2 = param_2 / *(double *)(param_1 + 0x1360);
  *(double *)(param_1 + 0x1378) = param_2;
  fVar3 = (float)(((double)fVar5 * 0.5) / (double)fVar3);
  *(float *)(param_1 + 0x13e8) = fVar3;
  *(float *)(param_1 + 0x13ec) = 1.0 / fVar3;
  *(double *)(param_1 + 0x1380) = param_2 * param_2;
  if (param_2 < 0.0) {
    param_2 = (double)FUN_14014eb10();
  }
  else {
    param_2 = SQRT(param_2);
  }
  *(double *)(param_1 + 5000) = param_2;
  fVar3 = (float)FUN_1405ef800();
  *(undefined4 *)(param_1 + 0x1408) = 0;
  *(double *)(param_1 + 0x13d0) = param_3;
  *(double *)(param_1 + 0x13d8) = param_4;
  *(double *)(param_1 + 0x13e0) = param_5;
  *(double *)(param_1 + 0x1398) = (1.0 / (double)fVar3) * (1.0 / (double)fVar3);
  if (DAT_14080817c == 1) {
    dVar4 = 0.0;
  }
  else {
    dVar4 = (param_4 + param_5) / (param_4 - param_5);
    param_4 = (param_4 * (param_5 + param_5)) / (param_4 - param_5);
  }
  *(double *)(param_1 + 0x9b0) = 1.0 / (dVar2 * param_3);
  *(undefined8 *)(param_1 + 0x9b8) = 0;
  *(undefined8 *)(param_1 + 0x9c0) = 0;
  *(undefined8 *)(param_1 + 0x9c8) = 0;
  *(undefined8 *)(param_1 + 0x9d0) = 0;
  *(double *)(param_1 + 0x9d8) = 1.0 / dVar2;
  *(undefined8 *)(param_1 + 0x9e0) = 0;
  *(undefined8 *)(param_1 + 0x9e8) = 0;
  *(undefined8 *)(param_1 + 0x9f0) = 0;
  *(undefined8 *)(param_1 + 0x9f8) = 0;
  *(double *)(param_1 + 0xa00) = dVar4;
  *(undefined8 *)(param_1 + 0xa08) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0xa10) = 0;
  *(undefined8 *)(param_1 + 0xa18) = 0;
  *(double *)(param_1 + 0xa20) = param_4;
  *(undefined8 *)(param_1 + 0xa28) = 0;
  FUN_14056f370(param_1);
  if (param_6 != '\0') {
    FUN_14056f4b0(param_1);
  }
  return;
}



/* 140574720  FUN_140574720  size=558 */

/* [analysis] engine; 558 bytes, 123 instrs, 12 branches; callers: 35, callees: 5 */

double * FUN_140574720(longlong param_1,double *param_2,double param_3,double param_4)

{
  double dVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = *(int *)(param_1 + 0x1408);
  if (DAT_14080817c == 1) {
    if (iVar2 == 0) {
      FUN_140067fb0(param_2,*(undefined8 *)(param_1 + 0x1350),*(undefined8 *)(param_1 + 0x13d0),
                    param_3);
    }
    else if ((iVar2 == 1) || (iVar2 != 2)) {
      local_38 = *(undefined4 *)(param_1 + 0x13a0);
      uStack_34 = *(undefined4 *)(param_1 + 0x13a4);
      uStack_30 = *(undefined4 *)(param_1 + 0x13a8);
      uStack_2c = *(undefined4 *)(param_1 + 0x13ac);
      FUN_140068060(param_2,&local_38);
    }
    else {
      dVar3 = (double)FUN_1405eed40(SUB84(*(double *)(param_1 + 0x1350) * 0.5,0));
      dVar1 = *(double *)(param_1 + 0x13b0);
      dVar4 = dVar3 * *(double *)(param_1 + 0x13d0);
      *param_2 = 1.0 / dVar4;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 0.0;
      param_2[4] = 0.0;
      param_2[5] = 1.0 / dVar3;
      param_2[6] = 0.0;
      param_2[7] = 0.0;
      param_2[8] = dVar1 / dVar4;
      param_2[9] = 0.0;
      param_2[10] = 0.0;
      param_2[0xb] = -1.0;
      param_2[0xc] = 0.0;
      param_2[0xd] = 0.0;
      param_2[0xe] = param_3;
      param_2[0xf] = 0.0;
    }
  }
  else if (iVar2 == 0) {
    FUN_140068150(param_2,*(undefined8 *)(param_1 + 0x1350),*(undefined8 *)(param_1 + 0x13d0),
                  param_3,param_4);
  }
  else if ((iVar2 == 1) || (iVar2 != 2)) {
    local_38 = *(undefined4 *)(param_1 + 0x13a0);
    uStack_34 = *(undefined4 *)(param_1 + 0x13a4);
    uStack_30 = *(undefined4 *)(param_1 + 0x13a8);
    uStack_2c = *(undefined4 *)(param_1 + 0x13ac);
    FUN_140068220(param_2,&local_38);
  }
  else {
    dVar3 = (double)FUN_1405eed40(SUB84(*(double *)(param_1 + 0x1350) * 0.5,0));
    dVar1 = *(double *)(param_1 + 0x13b0);
    dVar4 = dVar3 * *(double *)(param_1 + 0x13d0);
    *param_2 = 1.0 / dVar4;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[4] = 0.0;
    param_2[5] = 1.0 / dVar3;
    param_2[6] = 0.0;
    param_2[7] = 0.0;
    param_2[9] = 0.0;
    param_2[0xb] = -1.0;
    param_2[8] = dVar1 / dVar4;
    param_2[10] = (param_3 + param_4) / (param_3 - param_4);
    param_2[0xc] = 0.0;
    param_2[0xd] = 0.0;
    param_2[0xe] = ((param_4 + param_4) * param_3) / (param_3 - param_4);
    param_2[0xf] = 0.0;
  }
  return param_2;
}



/* 140574960  FUN_140574960  size=83 */

/* [analysis] engine; 83 bytes, 23 instrs, 1 branches; callers: 0, callees: 2 */

undefined8 FUN_140574960(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (undefined4)*(undefined8 *)(param_1 + 0x13d0);
  if (DAT_14080817c == 1) {
    FUN_140067fb0(param_2,*(undefined8 *)(param_1 + 0x1350),uVar1,param_3);
    return param_2;
  }
  FUN_140068150(param_2,*(undefined8 *)(param_1 + 0x1350),uVar1,param_3,param_4);
  return param_2;
}



/* 1405749c0  FUN_1405749c0  size=230 */

/* [analysis] engine; 230 bytes, 44 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1405749c0(longlong param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar1 = *param_2;
  dVar2 = param_2[2];
  dVar3 = param_2[1];
  dVar4 = *(double *)(param_1 + 0xb58);
  dVar5 = *(double *)(param_1 + 0xb38);
  dVar6 = *(double *)(param_1 + 0xb78);
  dVar8 = dVar3 * *(double *)(param_1 + 0xb68) + dVar1 * *(double *)(param_1 + 0xb48) +
          dVar2 * *(double *)(param_1 + 0xb88) + *(double *)(param_1 + 0xba8);
  dVar7 = *(double *)(param_1 + 0xb98);
  if (dVar8 != 0.0) {
    *param_3 = ((dVar3 * *(double *)(param_1 + 0xb50) + dVar1 * *(double *)(param_1 + 0xb30) +
                 dVar2 * *(double *)(param_1 + 0xb70) + *(double *)(param_1 + 0xb90)) / dVar8 + 1.0)
               * 0.5;
    *param_4 = ((dVar3 * dVar4 + dVar1 * dVar5 + dVar2 * dVar6 + dVar7) / dVar8 + 1.0) * 0.5;
  }
  return;
}



/* 140574ab0  FUN_140574ab0  size=88 */

/* [analysis] engine; 88 bytes, 20 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140574ab0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar1 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *(undefined8 *)(param_1 + 0xf8) = *param_2;
  *(undefined8 *)(param_1 + 0x100) = uVar1;
  uVar1 = param_2[4];
  uVar8 = param_2[5];
  *(undefined8 *)(param_1 + 0x108) = uVar6;
  *(undefined8 *)(param_1 + 0x110) = uVar7;
  uVar2 = *(undefined4 *)(param_2 + 6);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar4 = *(undefined4 *)(param_2 + 7);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined8 *)(param_1 + 0x118) = uVar1;
  *(undefined8 *)(param_1 + 0x120) = uVar8;
  uVar1 = param_2[8];
  *(undefined4 *)(param_1 + 0x128) = uVar2;
  *(undefined4 *)(param_1 + 300) = uVar3;
  *(undefined4 *)(param_1 + 0x130) = uVar4;
  *(undefined4 *)(param_1 + 0x134) = uVar5;
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  FUN_140575780((int)uVar1,0,0);
  FUN_14056e200(param_1);
  return;
}



/* 140574b10  FUN_140574b10  size=344 */

/* [analysis] engine; 344 bytes, 76 instrs, 4 branches; callers: 9, callees: 3 */

void FUN_140574b10(longlong param_1,double *param_2,double param_3,double param_4,double param_5,
                  int param_6,int param_7,double *param_8)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 unaff_XMM6 [16];
  undefined1 auVar4 [16];
  
  dVar2 = param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2];
  if (dVar2 < 0.0) {
    dVar2 = (double)FUN_14014eb10(dVar2);
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar2;
    auVar4 = sqrtpd(unaff_XMM6,auVar4);
    dVar2 = auVar4._0_8_;
  }
  dVar3 = dVar2 * dVar2 - param_3 * param_3;
  dVar1 = ABS(dVar3);
  if (dVar1 < 0.0) {
    dVar1 = (double)FUN_14014eb10(ABS(dVar3));
  }
  else {
    dVar1 = SQRT(dVar1);
  }
  dVar1 = (dVar2 * param_3) / dVar1;
  dVar3 = 0.01;
  if (0.01 <= dVar2 - param_4) {
    dVar3 = dVar2 - param_4;
  }
  *(double *)(param_1 + 0x13d8) = dVar3;
  *(double *)(param_1 + 0x13e0) = dVar2 + param_4;
  param_5 = (1.0 - dVar1 / dVar2) * dVar1 * param_5;
  *param_8 = param_5;
  dVar2 = (double)FUN_1405e90f0(param_5 / *(double *)(param_1 + 0x13d8));
  FUN_1405723f0(param_1,(dVar2 + dVar2) * 57.29577951308232,(double)param_6 / (double)param_7,
                SUB84((double)param_7,0));
  return;
}



/* 140574c70  FUN_140574c70  size=108 */

/* [analysis] engine; 108 bytes, 20 instrs, 4 branches; callers: 3, callees: 1 */

void FUN_140574c70(longlong param_1,double param_2,undefined8 param_3)

{
  double dVar1;
  
  if (*(char *)(param_1 + 0x1438) == '\0') {
    *(double *)(param_1 + 0x1468) = *(double *)(param_1 + 0x1340);
    dVar1 = *(double *)(param_1 + 0x1368);
    if ((*(double *)(param_1 + 0x1368) <= param_2) &&
       (dVar1 = *(double *)(param_1 + 0x1370), param_2 <= *(double *)(param_1 + 0x1370))) {
      dVar1 = param_2;
    }
    *(double *)(param_1 + 0x1470) = dVar1;
    if (*(double *)(param_1 + 0x1340) != dVar1) {
      *(undefined8 *)(param_1 + 0x1480) = param_3;
      *(undefined8 *)(param_1 + 0x1478) = 0;
      *(undefined1 *)(param_1 + 0x1438) = 1;
      FUN_140275d60(dVar1,0x10);
      return;
    }
  }
  return;
}



/* 140574d40  FUN_140574d40  size=466 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 466 bytes, 87 instrs, 2 branches; callers: 2, callees: 6 */

void FUN_140574d40(undefined8 param_1,double param_2,undefined4 *param_3,double param_4)

{
  double dVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined1 local_a8 [160];
  
  DAT_1419d5a20 = param_2 * 0.017453292519943295;
  _DAT_1419d5ac8 = *param_3;
  _DAT_1419d5acc = param_3[1];
  _DAT_1419d5ad0 = param_3[2];
  _DAT_1419d5ad4 = param_3[3];
  DAT_1419d5a10 = param_2;
  dVar1 = (double)FUN_1405eed40(SUB84(DAT_1419d5a20 * 0.5,0));
  DAT_1419d5a48 = param_2 / DAT_1419d5a30;
  DAT_1419d5ab8 = (float)((param_4 * 0.5) / dVar1);
  fVar3 = 1.0 / DAT_1419d5ab8;
  _DAT_1419d5a50 = DAT_1419d5a48 * DAT_1419d5a48;
  DAT_1419d5abc = fVar3;
  if (DAT_1419d5a48 < 0.0) {
    _DAT_1419d5a58 = (double)FUN_14014eb10(SUB84(DAT_1419d5a48,0));
  }
  else {
    _DAT_1419d5a58 = SQRT(DAT_1419d5a48);
  }
  fVar3 = (float)FUN_1405ef800(fVar3 * 3.0);
  DAT_1419d5aa0 = 0x3ff0000000000000;
  DAT_1419d5a68 = (1.0 / (double)fVar3) * (1.0 / (double)fVar3);
  DAT_1419d5a70 = param_3[0x10];
  DAT_1419d5a74 = param_3[0x11];
  DAT_1419d5a78 = param_3[0x12];
  DAT_1419d5a7c = param_3[0x13];
  _DAT_1419d5ad8 = 1;
  puVar2 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_a8,DAT_1419d5aa8,DAT_1419d5ab0);
  DAT_1419d5080 = *puVar2;
  DAT_1419d5088 = puVar2[1];
  DAT_1419d5090 = puVar2[2];
  DAT_1419d5098 = puVar2[3];
  DAT_1419d50a0 = puVar2[4];
  DAT_1419d50a8 = puVar2[5];
  DAT_1419d50b0 = puVar2[6];
  DAT_1419d50b8 = puVar2[7];
  DAT_1419d50c0 = puVar2[8];
  DAT_1419d50c8 = puVar2[9];
  DAT_1419d50d0 = puVar2[10];
  DAT_1419d50d8 = puVar2[0xb];
  DAT_1419d50e0._0_4_ = *(undefined4 *)(puVar2 + 0xc);
  DAT_1419d50e0._4_4_ = *(undefined4 *)((longlong)puVar2 + 100);
  DAT_1419d50e8._0_4_ = *(undefined4 *)(puVar2 + 0xd);
  DAT_1419d50e8._4_4_ = *(undefined4 *)((longlong)puVar2 + 0x6c);
  DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar2 + 0xe);
  DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar2 + 0x74);
  DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar2 + 0xf);
  DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar2 + 0x7c);
  FUN_14056f370(&DAT_1419d46d0);
  FUN_14056f4b0(&DAT_1419d46d0);
  return;
}



/* 140574f40  FUN_140574f40  size=284 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 284 bytes, 53 instrs, 4 branches; callers: 4, callees: 2 */

void FUN_140574f40(undefined8 param_1,longlong param_2,double param_3,undefined4 param_4)

{
  char cVar1;
  
  if (((param_2 != 0) &&
      ((*(longlong *)(param_2 + 0x58) - *(longlong *)(param_2 + 0x50)) / 0x48 != 0)) &&
     ((*(byte *)(param_2 + 0x94) & 1) != 0)) {
    DAT_1419d5828 = 0;
    _DAT_1419d58f8 = 0;
    DAT_1419d5830 = 0;
    DAT_1419d5838 = 0;
    _DAT_1419d58b0 = 0;
    uRam00000001419d58b8 = 0;
    DAT_1419d58a0 = 0;
    uRam00000001419d58a8 = 0;
    DAT_1419d5890 = 0;
    DAT_1419d5898 = 0;
    _DAT_1419d5900 = 0;
    DAT_1419d5908 = 0;
    _DAT_1419d5cd0 = param_2;
    cVar1 = FUN_1401d2cd0(param_2);
    if (cVar1 != '\0') {
      _DAT_1419d5bb8 = 0;
      _DAT_1419d5b04 = 0x101;
      DAT_1419d5c18 = 0;
      DAT_1419d5cc8 = 0;
      DAT_1419d5b0a = 0;
      _DAT_1419d5ba8 = 0;
      _DAT_1419d5ba0 = 8;
      DAT_1419d5b00 = 8;
      _DAT_1419d5bb0 = param_3;
      FUN_140571db0(&DAT_1419d5c1c,(float)param_3);
      DAT_1419d5b10 = 0;
      _DAT_1419d5ccc = param_4;
    }
  }
  return;
}



/* 140575070  FUN_140575070  size=725 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 725 bytes, 155 instrs, 5 branches; callers: 4, callees: 1 */

longlong FUN_140575070(longlong param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double *pdVar7;
  uint7 uVar8;
  longlong lVar9;
  int iVar10;
  double *pdVar11;
  longlong lVar12;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)&local_f8;
  dVar1 = *param_3;
  dVar2 = param_3[1];
  dVar3 = *param_2;
  dVar4 = param_2[1];
  dVar5 = param_3[2];
  dVar6 = param_2[2];
  local_f8 = dVar1 * _DAT_1407f4be0 + dVar3;
  local_f0 = dVar2 * _DAT_1407f4be8 + dVar4;
  local_e8 = dVar5 * _DAT_1407f4bf0 + dVar6;
  local_e0 = dVar1 * _DAT_1407f4bf8 + dVar3;
  local_d8 = dVar2 * _DAT_1407f4c00 + dVar4;
  local_d0 = dVar5 * _DAT_1407f4c08 + dVar6;
  local_c8 = dVar1 * _DAT_1407f4c10 + dVar3;
  local_c0 = dVar2 * _DAT_1407f4c18 + dVar4;
  local_b8 = dVar5 * _DAT_1407f4c20 + dVar6;
  local_b0 = dVar1 * _DAT_1407f4c28 + dVar3;
  local_a8 = dVar2 * _DAT_1407f4c30 + dVar4;
  local_a0 = dVar5 * _DAT_1407f4c38 + dVar6;
  local_98 = dVar1 * _DAT_1407f4c40 + dVar3;
  local_90 = dVar2 * _DAT_1407f4c48 + dVar4;
  local_88 = dVar5 * _DAT_1407f4c50 + dVar6;
  local_80 = dVar1 * _DAT_1407f4c58 + dVar3;
  local_78 = dVar2 * _DAT_1407f4c60 + dVar4;
  local_70 = dVar5 * _DAT_1407f4c68 + dVar6;
  pdVar11 = (double *)(param_1 + 0x188);
  lVar12 = 0;
  local_68 = dVar1 * _DAT_1407f4c70 + dVar3;
  local_50 = dVar1 * _DAT_1407f4c88 + dVar3;
  local_48 = dVar2 * _DAT_1407f4c90 + dVar4;
  local_60 = dVar2 * _DAT_1407f4c78 + dVar4;
  local_40 = dVar5 * _DAT_1407f4c98 + dVar6;
  local_58 = dVar5 * _DAT_1407f4c80 + dVar6;
  do {
    iVar10 = 0;
    lVar9 = 0;
    pdVar7 = &local_f8;
    do {
      if (0.0 < *pdVar11 * pdVar7[1] + pdVar11[-1] * *pdVar7 + pdVar11[1] * pdVar7[2] +
                *(double *)(param_1 + 0x210 + lVar12 * 8)) break;
      iVar10 = iVar10 + 1;
      lVar9 = lVar9 + 1;
      pdVar7 = pdVar7 + 3;
    } while (lVar9 < 8);
    uVar8 = (uint7)((ulonglong)pdVar7 >> 8);
    if (iVar10 == 8) {
      return (ulonglong)uVar8 << 8;
    }
    lVar12 = lVar12 + 1;
    pdVar11 = pdVar11 + 3;
    if (4 < lVar12) {
      return CONCAT71(uVar8,1);
    }
  } while( true );
}



/* 140575350  FUN_140575350  size=1062 */

/* [analysis] engine; 1062 bytes, 156 instrs, 2 branches; callers: 4, callees: 0 */

void FUN_140575350(undefined8 *param_1)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  dVar1 = (double)param_1[0x26d];
  uVar2 = 0x7ba75828;
  uVar3 = 0x3ec74d3b;
  if (2.777777777777778e-06 <= dVar1) {
    uVar2 = 0;
    uVar3 = 0x405e0000;
    if (dVar1 <= 120.0) {
      uVar2 = SUB84(dVar1,0);
      uVar3 = (undefined4)((ulonglong)dVar1 >> 0x20);
    }
  }
  dVar1 = (double)param_1[0x26e];
  param_1[0x26d] = CONCAT44(uVar3,uVar2);
  if ((double)CONCAT44(uVar3,uVar2) < dVar1 || (double)CONCAT44(uVar3,uVar2) == dVar1) {
    uVar2 = 0;
    uVar3 = 0x405e0000;
    if (dVar1 <= 120.0) {
      uVar2 = SUB84(dVar1,0);
      uVar3 = (undefined4)((ulonglong)dVar1 >> 0x20);
    }
  }
  param_1[0x26e] = CONCAT44(uVar3,uVar2);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = param_1[4];
  param_1[3] = param_1[5];
  *param_1 = param_1[4];
  param_1[1] = param_1[5];
  param_1[0x17] = 0x3ff0000000000000;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0xf] = 0x3ff0000000000000;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0x3ff0000000000000;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x27] = 0x3ff0000000000000;
  param_1[0x23] = 0x3ff0000000000000;
  param_1[0x1f] = 0x3ff0000000000000;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x37] = 0x3ff0000000000000;
  param_1[0x32] = 0x3ff0000000000000;
  param_1[0x2d] = 0x3ff0000000000000;
  param_1[0x28] = 0x3ff0000000000000;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x5e) = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  param_1[0x5a] = 0x3f800000;
  param_1[0x5d] = 0;
  param_1[0x5b] = 0;
  *(undefined4 *)(param_1 + 0x66) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x31c) = 0x3f800000;
  param_1[0x61] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x2f4) = 0x3f800000;
  param_1[0x65] = 0;
  *(undefined4 *)((longlong)param_1 + 0x324) = 0;
  *(undefined8 *)((longlong)param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[0x60] = 0;
  *(undefined4 *)((longlong)param_1 + 0x2fc) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x96] = param_1[0x98];
  param_1[0x97] = param_1[0x99];
  param_1[0x94] = param_1[0x98];
  param_1[0x95] = param_1[0x99];
  param_1[0x9c] = 0;
  param_1[0x9b] = 0;
  param_1[0x9a] = 0;
  param_1[0x1af] = 0;
  param_1[0x1ae] = 0;
  param_1[0x1ad] = 0;
  param_1[0x22d] = 0;
  param_1[0x22c] = 0;
  param_1[0x22b] = 0;
  param_1[0x235] = 0;
  param_1[0x236] = 0;
  param_1[0x233] = param_1[0x235];
  param_1[0x234] = param_1[0x236];
  param_1[0x231] = param_1[0x235];
  param_1[0x232] = param_1[0x236];
  param_1[0x237] = 0;
  param_1[0x23a] = 0;
  param_1[0x27e] = 0x3ff0000000000000;
  param_1[0x299] = 0xbff0000000000000;
  param_1[0x27b] = 0x3f847ae140000000;
  param_1[0x27c] = 0x4202a05f20000000;
  param_1[0x239] = 0;
  param_1[0x238] = 0;
  param_1[0x244] = 0;
  param_1[0x243] = 0;
  param_1[0x242] = 0;
  param_1[0x23d] = 0;
  param_1[0x23c] = 0;
  param_1[0x23b] = 0;
  param_1[0x240] = 0;
  param_1[0x23f] = 0;
  param_1[0x23e] = 0;
  *(undefined1 *)(param_1 + 0x241) = 0;
  param_1[0x247] = 0;
  param_1[0x246] = 0;
  param_1[0x245] = 0;
  param_1[0x24a] = 0;
  param_1[0x249] = 0;
  param_1[0x248] = 0;
  param_1[0x24d] = 0;
  param_1[0x24c] = 0;
  param_1[0x24b] = 0;
  param_1[0x250] = 0;
  param_1[0x24f] = 0;
  param_1[0x24e] = 0;
  param_1[0x25a] = 0;
  param_1[0x259] = 0;
  param_1[600] = 0;
  *(undefined1 *)(param_1 + 0x25b) = 0;
  *(undefined1 *)((longlong)param_1 + 0x12b9) = 0;
  param_1[0x25e] = 0;
  param_1[0x25d] = 0;
  param_1[0x25c] = 0;
  *(undefined1 *)(param_1 + 0x267) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1434) = 0;
  *(undefined2 *)(param_1 + 0x287) = 0;
  *(undefined1 *)(param_1 + 0x2bf) = 0;
  *(undefined1 *)(param_1 + 0x2a9) = 0;
  *(undefined1 *)((longlong)param_1 + 0x143a) = 0;
  param_1[0x289] = 0;
  *(undefined4 *)((longlong)param_1 + 0x143c) = 0;
  *(undefined4 *)(param_1 + 0x281) = 0;
  *(undefined4 *)(param_1 + 0x29a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x142c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x140c) = 1;
  *(undefined2 *)((longlong)param_1 + 0x1414) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1416) = 0;
  *(undefined1 *)(param_1 + 0x196) = 0;
  param_1[0x283] = 0;
  param_1[0x284] = 0;
  *(undefined4 *)(param_1 + 0x285) = 0;
  param_1[0x292] = 0;
  param_1[0x291] = 0;
  param_1[0x297] = 0;
  *(undefined1 *)(param_1 + 0x298) = 0;
  return;
}



/* 140575780  FUN_140575780  size=2045 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2045 bytes, 364 instrs, 16 branches; callers: 26, callees: 5 */

void FUN_140575780(longlong param_1,char param_2,char param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined1 auStack_148 [32];
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  undefined1 local_108 [128];
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStack_148;
  if ((1.7976931348623157e+308 < *(double *)(param_1 + 0x80)) ||
     (*(double *)(param_1 + 0x80) < -1.7976931348623157e+308)) {
    *(undefined8 *)(param_1 + 0x78) = 0x3ff0000000000000;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  if ((1.7976931348623157e+308 < *(double *)(param_1 + 0x3b0)) ||
     (*(double *)(param_1 + 0x3b0) < -1.7976931348623157e+308)) {
    *(undefined8 *)(param_1 + 0x3a8) = 0x3ff0000000000000;
    *(undefined8 *)(param_1 + 0x3c0) = 0;
    *(undefined8 *)(param_1 + 0x3b8) = 0;
    *(undefined8 *)(param_1 + 0x3b0) = 0;
  }
  if ((1.7976931348623157e+308 < *(double *)(param_1 + 0xc0)) ||
     (*(double *)(param_1 + 0xc0) < -1.7976931348623157e+308)) {
    *(undefined8 *)(param_1 + 0xb8) = 0x3ff0000000000000;
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xc0) = 0;
  }
  if (param_2 != '\0') {
    dVar6 = *(double *)(param_1 + 0xb8);
    dVar7 = *(double *)(param_1 + 0xc0);
    dVar8 = *(double *)(param_1 + 0x98);
    dVar9 = *(double *)(param_1 + 0xa0);
    dVar10 = *(double *)(param_1 + 0xa8);
    dVar11 = *(double *)(param_1 + 0xb0);
    dVar12 = *(double *)(param_1 + 200);
    dVar13 = *(double *)(param_1 + 0xd0);
    local_128 = ((dVar6 * dVar8 - dVar7 * dVar9) - dVar10 * dVar12) - dVar11 * dVar13;
    local_120 = (dVar8 * dVar7 + dVar6 * dVar9 + dVar11 * dVar12) - dVar13 * dVar10;
    local_118 = (dVar6 * dVar10 + dVar8 * dVar12 + dVar13 * dVar9) - dVar11 * dVar7;
    local_110 = (dVar6 * dVar11 + dVar13 * dVar8 + dVar7 * dVar10) - dVar12 * dVar9;
    puVar17 = (undefined8 *)FUN_14002da70(&local_128,local_108);
    uVar2 = puVar17[1];
    *(undefined8 *)(param_1 + 0xf8) = *puVar17;
    *(undefined8 *)(param_1 + 0x100) = uVar2;
    uVar2 = puVar17[3];
    *(undefined8 *)(param_1 + 0x108) = puVar17[2];
    *(undefined8 *)(param_1 + 0x110) = uVar2;
    uVar2 = puVar17[5];
    *(undefined8 *)(param_1 + 0x118) = puVar17[4];
    *(undefined8 *)(param_1 + 0x120) = uVar2;
    uVar2 = puVar17[7];
    *(undefined8 *)(param_1 + 0x128) = puVar17[6];
    *(undefined8 *)(param_1 + 0x130) = uVar2;
    *(undefined8 *)(param_1 + 0x138) = puVar17[8];
  }
  puVar1 = (undefined4 *)(param_1 + 0x140);
  puVar19 = (undefined4 *)(param_1 + 0x250);
  *puVar1 = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x100);
  *(int *)(param_1 + 0x14c) = (int)((ulonglong)*(undefined8 *)(param_1 + 0x100) >> 0x20);
  *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x238) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x248) = *(undefined8 *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 0x118);
  *(int *)(param_1 + 0x16c) = (int)((ulonglong)*(undefined8 *)(param_1 + 0x118) >> 0x20);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x130);
  *(int *)(param_1 + 0x18c) = (int)((ulonglong)*(undefined8 *)(param_1 + 0x130) >> 0x20);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0x3ff0000000000000;
  uVar14 = *(undefined4 *)(param_1 + 0x210);
  uVar2 = *(undefined8 *)(param_1 + 0x220);
  uVar15 = *(undefined4 *)(param_1 + 0x218);
  uVar3 = *(undefined8 *)(param_1 + 0x238);
  uVar4 = *(undefined8 *)(param_1 + 0x230);
  uVar5 = *(undefined8 *)(param_1 + 0x240);
  *(undefined8 *)(param_1 + 0x218) = uVar3;
  *(undefined8 *)(param_1 + 0x210) = uVar2;
  *(undefined4 *)(param_1 + 0x220) = uVar14;
  *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x214);
  *(undefined4 *)(param_1 + 0x238) = uVar15;
  *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x21c);
  *(undefined8 *)(param_1 + 0x230) = uVar5;
  *(undefined8 *)(param_1 + 0x240) = uVar4;
  *puVar19 = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x20c);
  *(int *)(param_1 + 600) = (int)uVar2;
  *(int *)(param_1 + 0x25c) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined8 *)(param_1 + 0x260) = uVar3;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x270) = uVar14;
  *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_1 + 0x214);
  *(int *)(param_1 + 0x278) = (int)*(undefined8 *)(param_1 + 0x228);
  *(int *)(param_1 + 0x27c) = (int)((ulonglong)*(undefined8 *)(param_1 + 0x228) >> 0x20);
  *(undefined8 *)(param_1 + 0x280) = uVar5;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x290) = uVar15;
  *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_1 + 0x21c);
  *(int *)(param_1 + 0x298) = (int)uVar4;
  *(int *)(param_1 + 0x29c) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0x3ff0000000000000;
  *(float *)(param_1 + 0x2d0) = (float)*(double *)(param_1 + 0xf8);
  *(float *)(param_1 + 0x2d4) = (float)*(double *)(param_1 + 0x100);
  *(float *)(param_1 + 0x2d8) = (float)*(double *)(param_1 + 0x108);
  *(float *)(param_1 + 0x2dc) = (float)*(double *)(param_1 + 0x110);
  *(float *)(param_1 + 0x2e0) = (float)*(double *)(param_1 + 0x118);
  *(float *)(param_1 + 0x2e4) = (float)*(double *)(param_1 + 0x120);
  *(float *)(param_1 + 0x2e8) = (float)*(double *)(param_1 + 0x128);
  *(float *)(param_1 + 0x2ec) = (float)*(double *)(param_1 + 0x130);
  *(float *)(param_1 + 0x2f0) = (float)*(double *)(param_1 + 0x138);
  FUN_140443c30(puVar1,param_1 + 0x2f4);
  FUN_140443c30(puVar19,param_1 + 0x334);
  if (param_3 == '\0') {
    piVar18 = *(int **)(DAT_14080b510 + 0x280);
    if (piVar18 == (int *)0x0) {
      piVar18 = (int *)(DAT_14080b510 + 0x288);
    }
    if ((*piVar18 == 1) && (DAT_141a0b8d2 != '\0')) {
      FUN_14056ef70(param_1);
    }
  }
  puVar17 = (undefined8 *)FUN_140023920(local_108,puVar1,param_1 + 0x9b0);
  uVar2 = puVar17[1];
  *(undefined8 *)(param_1 + 0xab0) = *puVar17;
  *(undefined8 *)(param_1 + 0xab8) = uVar2;
  uVar2 = puVar17[3];
  *(undefined8 *)(param_1 + 0xac0) = puVar17[2];
  *(undefined8 *)(param_1 + 0xac8) = uVar2;
  uVar2 = puVar17[5];
  *(undefined8 *)(param_1 + 0xad0) = puVar17[4];
  *(undefined8 *)(param_1 + 0xad8) = uVar2;
  uVar2 = puVar17[7];
  *(undefined8 *)(param_1 + 0xae0) = puVar17[6];
  *(undefined8 *)(param_1 + 0xae8) = uVar2;
  uVar2 = puVar17[9];
  *(undefined8 *)(param_1 + 0xaf0) = puVar17[8];
  *(undefined8 *)(param_1 + 0xaf8) = uVar2;
  uVar2 = puVar17[0xb];
  *(undefined8 *)(param_1 + 0xb00) = puVar17[10];
  *(undefined8 *)(param_1 + 0xb08) = uVar2;
  uVar14 = *(undefined4 *)((longlong)puVar17 + 100);
  uVar15 = *(undefined4 *)(puVar17 + 0xd);
  uVar16 = *(undefined4 *)((longlong)puVar17 + 0x6c);
  *(undefined4 *)(param_1 + 0xb10) = *(undefined4 *)(puVar17 + 0xc);
  *(undefined4 *)(param_1 + 0xb14) = uVar14;
  *(undefined4 *)(param_1 + 0xb18) = uVar15;
  *(undefined4 *)(param_1 + 0xb1c) = uVar16;
  uVar14 = *(undefined4 *)((longlong)puVar17 + 0x74);
  uVar15 = *(undefined4 *)(puVar17 + 0xf);
  uVar16 = *(undefined4 *)((longlong)puVar17 + 0x7c);
  *(undefined4 *)(param_1 + 0xb20) = *(undefined4 *)(puVar17 + 0xe);
  *(undefined4 *)(param_1 + 0xb24) = uVar14;
  *(undefined4 *)(param_1 + 0xb28) = uVar15;
  *(undefined4 *)(param_1 + 0xb2c) = uVar16;
  FUN_140443c30((undefined8 *)(param_1 + 0xab0),param_1 + 0xc30);
  *(undefined8 *)(param_1 + 0x560) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x568) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x570) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x578) = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x580) = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x588) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x590) = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x598) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x5a0) = *(undefined8 *)(param_1 + 0x138);
  if (*(int *)(param_1 + 0x1410) == 2) {
    local_120 = *(double *)(param_1 + 0xe0);
    local_118 = *(double *)(param_1 + 0xe8);
    local_110 = *(double *)(param_1 + 0xf0);
    local_128 = -*(double *)(param_1 + 0xd8);
    puVar17 = (undefined8 *)FUN_14002da70(&local_128,local_108);
    uVar2 = puVar17[1];
    *(undefined8 *)(param_1 + 0x3c8) = *puVar17;
    *(undefined8 *)(param_1 + 0x3d0) = uVar2;
    uVar2 = puVar17[3];
    *(undefined8 *)(param_1 + 0x3d8) = puVar17[2];
    *(undefined8 *)(param_1 + 0x3e0) = uVar2;
    uVar2 = puVar17[5];
    *(undefined8 *)(param_1 + 1000) = puVar17[4];
    *(undefined8 *)(param_1 + 0x3f0) = uVar2;
    uVar2 = puVar17[7];
    *(undefined8 *)(param_1 + 0x3f8) = puVar17[6];
    *(undefined8 *)(param_1 + 0x400) = uVar2;
    *(undefined8 *)(param_1 + 0x408) = puVar17[8];
    *(undefined8 *)(param_1 + 0x5a8) = *(undefined8 *)(param_1 + 0x3c8);
    *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_1 + 0x3d0);
    *(undefined8 *)(param_1 + 0x5b8) = *(undefined8 *)(param_1 + 0x3d8);
    *(undefined8 *)(param_1 + 0x5c0) = *(undefined8 *)(param_1 + 0x3e0);
    *(undefined8 *)(param_1 + 0x5c8) = *(undefined8 *)(param_1 + 1000);
    *(undefined8 *)(param_1 + 0x5d0) = *(undefined8 *)(param_1 + 0x3f0);
    *(undefined8 *)(param_1 + 0x5d8) = *(undefined8 *)(param_1 + 0x3f8);
    *(undefined8 *)(param_1 + 0x5e0) = *(undefined8 *)(param_1 + 0x400);
    *(undefined8 *)(param_1 + 0x5e8) = *(undefined8 *)(param_1 + 0x408);
  }
  else {
    *(undefined8 *)(param_1 + 0x3c8) = *(undefined8 *)(param_1 + 0x208);
    *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_1 + 0x210);
    *(undefined8 *)(param_1 + 0x3d8) = *(undefined8 *)(param_1 + 0x218);
    *(undefined8 *)(param_1 + 0x3e0) = *(undefined8 *)(param_1 + 0x220);
    *(undefined8 *)(param_1 + 1000) = *(undefined8 *)(param_1 + 0x228);
    *(undefined8 *)(param_1 + 0x3f0) = *(undefined8 *)(param_1 + 0x230);
    *(undefined8 *)(param_1 + 0x3f8) = *(undefined8 *)(param_1 + 0x238);
    *(undefined8 *)(param_1 + 0x400) = *(undefined8 *)(param_1 + 0x240);
    *(undefined8 *)(param_1 + 0x408) = *(undefined8 *)(param_1 + 0x248);
    *(undefined8 *)(param_1 + 0x5a8) = *(undefined8 *)(param_1 + 0x560);
    *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_1 + 0x568);
    *(undefined8 *)(param_1 + 0x5b8) = *(undefined8 *)(param_1 + 0x570);
    *(undefined8 *)(param_1 + 0x5c0) = *(undefined8 *)(param_1 + 0x578);
    *(undefined8 *)(param_1 + 0x5c8) = *(undefined8 *)(param_1 + 0x580);
    *(undefined8 *)(param_1 + 0x5d0) = *(undefined8 *)(param_1 + 0x588);
    *(undefined8 *)(param_1 + 0x5d8) = *(undefined8 *)(param_1 + 0x590);
    *(undefined8 *)(param_1 + 0x5e0) = *(undefined8 *)(param_1 + 0x598);
    *(undefined8 *)(param_1 + 0x5e8) = *(undefined8 *)(param_1 + 0x5a0);
  }
  return;
}



/* 140575f90  FUN_140575f90  size=235 */

/* [analysis] engine; 235 bytes, 36 instrs, 0 branches; callers: 13, callees: 0 */

void FUN_140575f90(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0x282) = 0;
  *(undefined8 *)((longlong)param_1 + 0x374) = *param_1;
  *(undefined8 *)((longlong)param_1 + 0x37c) = param_1[1];
  param_1[0x285] = 0;
  *(undefined8 *)((longlong)param_1 + 900) = param_1[2];
  *(undefined8 *)((longlong)param_1 + 0x38c) = param_1[3];
  *(undefined8 *)((longlong)param_1 + 0x394) = param_1[4];
  *(undefined8 *)((longlong)param_1 + 0x39c) = param_1[5];
  param_1[0x75] = param_1[0xf];
  param_1[0x76] = param_1[0x10];
  param_1[0x77] = param_1[0x11];
  param_1[0x78] = param_1[0x12];
  param_1[0x79] = param_1[0x41];
  param_1[0x7a] = param_1[0x42];
  param_1[0x7b] = param_1[0x43];
  param_1[0x7c] = param_1[0x44];
  param_1[0x7d] = param_1[0x45];
  param_1[0x7e] = param_1[0x46];
  param_1[0x7f] = param_1[0x47];
  param_1[0x80] = param_1[0x48];
  param_1[0x81] = param_1[0x49];
  param_1[0xb5] = param_1[0xac];
  param_1[0xb6] = param_1[0xad];
  param_1[0xb7] = param_1[0xae];
  param_1[0xb8] = param_1[0xaf];
  param_1[0xb9] = param_1[0xb0];
  param_1[0xba] = param_1[0xb1];
  param_1[0xbb] = param_1[0xb2];
  param_1[0xbc] = param_1[0xb3];
  param_1[0xbd] = param_1[0xb4];
  return;
}



/* 140576090  FUN_140576090  size=16790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 16790 bytes, 3314 instrs, 299 branches; callers: 8, callees: 35 */

void FUN_140576090(longlong *param_1,char param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auVar16 [16];
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  char cVar23;
  int iVar24;
  int *piVar25;
  float *pfVar26;
  longlong *plVar27;
  undefined8 uVar28;
  double *pdVar29;
  longlong lVar30;
  undefined8 *puVar31;
  double *pdVar32;
  longlong lVar33;
  char *pcVar34;
  double dVar45;
  undefined4 uVar56;
  undefined8 uVar46;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  double dVar47;
  double dVar48;
  undefined4 uVar57;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  undefined1 auVar54 [12];
  bool bVar35;
  longlong lVar36;
  ulonglong uVar37;
  bool bVar38;
  ulonglong uVar39;
  int iVar40;
  longlong lVar41;
  ulonglong uVar42;
  undefined4 uVar43;
  double dVar44;
  undefined1 auVar55 [16];
  float fVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  undefined4 uVar64;
  double dVar63;
  undefined4 uVar65;
  undefined4 uVar66;
  undefined4 uVar67;
  undefined4 uVar68;
  uint uVar69;
  double local_res8;
  double local_2a8;
  double dStack_2a0;
  undefined1 local_298 [16];
  double local_288;
  double dStack_280;
  double local_278;
  double local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  double local_258;
  double local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  double local_238;
  double local_228;
  double dStack_220;
  undefined1 local_218 [16];
  undefined1 local_208 [12];
  undefined4 uStack_1fc;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  double dStack_1e0;
  undefined1 local_1d8 [12];
  undefined4 uStack_1cc;
  double local_1c8;
  double dStack_1c0;
  undefined1 local_1b8 [16];
  double local_1a8;
  double dStack_1a0;
  double local_198;
  double dStack_190;
  double local_188;
  undefined8 local_178;
  double local_168;
  double dStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  double local_148;
  double local_138;
  ulonglong local_130;
  longlong local_128;
  ulonglong local_120;
  longlong local_118;
  ulonglong local_110;
  
  if (((*(char *)((longlong)param_1 + 0x1434) == '\0') || ((int)param_1[0x286] != 8)) ||
     (param_1[0x2c0] == 0)) {
    bVar17 = false;
  }
  else {
    bVar17 = true;
    FUN_1401d35b0();
  }
  uVar67 = 0;
  uVar68 = 0;
  param_1[6] = *param_1;
  param_1[7] = param_1[1];
  param_1[8] = param_1[2];
  param_1[9] = param_1[3];
  param_1[10] = param_1[4];
  param_1[0xb] = param_1[5];
  local_148 = 1.0;
  param_1[0x38] = param_1[0x1f];
  param_1[0x39] = param_1[0x20];
  param_1[0x3a] = param_1[0x21];
  param_1[0x3b] = param_1[0x22];
  param_1[0x3c] = param_1[0x23];
  param_1[0x3d] = param_1[0x24];
  *(int *)(param_1 + 0x3e) = (int)param_1[0x25];
  *(undefined4 *)((longlong)param_1 + 500) = *(undefined4 *)((longlong)param_1 + 300);
  *(int *)(param_1 + 0x3f) = (int)param_1[0x26];
  *(undefined4 *)((longlong)param_1 + 0x1fc) = *(undefined4 *)((longlong)param_1 + 0x134);
  param_1[0x40] = param_1[0x27];
  local_1e8 = 1.0;
  local_178 = 0;
  pdVar29 = (double *)&DAT_1419d3cd8;
  if (DAT_1419d3cd0 != (double *)0x0) {
    pdVar29 = DAT_1419d3cd0;
  }
  dStack_1e0 = 0.0;
  local_168 = 1.0;
  dStack_160 = 0.0;
  _local_1d8 = ZEXT816(0);
  local_158 = 0.0;
  uStack_150 = 0.0;
  *(bool *)((longlong)param_1 + 0x12b9) = *pdVar29 != 0.0;
  lVar30 = DAT_14080b510;
  pdVar29 = (double *)&DAT_1419d3b48;
  if (DAT_1419d3b40 != (double *)0x0) {
    pdVar29 = DAT_1419d3b40;
  }
  *(bool *)(param_1 + 599) = *pdVar29 != 0.0;
  if (param_2 == '\0') {
    piVar25 = *(int **)(lVar30 + 0x280);
    if (piVar25 == (int *)0x0) {
      piVar25 = (int *)(lVar30 + 0x288);
    }
    if ((*piVar25 != 1) || (DAT_141a0b8d2 == '\0')) goto LAB_1405762b2;
    bVar35 = true;
    bVar20 = true;
    if ((DAT_140807d3e == '\0') || (*(char *)((longlong)param_1 + 0x1415) != '\0')) {
      bVar21 = false;
    }
    else {
      bVar21 = true;
    }
    pcVar34 = &DAT_141a09d78;
    if (DAT_141a09d70 != (char *)0x0) {
      pcVar34 = DAT_141a09d70;
    }
    if (*pcVar34 == '\0') goto LAB_1405762c4;
    bVar18 = true;
  }
  else {
LAB_1405762b2:
    bVar35 = false;
    bVar20 = false;
    bVar21 = false;
LAB_1405762c4:
    bVar18 = false;
  }
  pcVar34 = &DAT_1419fff98;
  if (DAT_1419fff90 != (char *)0x0) {
    pcVar34 = DAT_1419fff90;
  }
  if (((((*pcVar34 == '\0') || (bVar21)) || (DAT_140807d3d != '\0')) ||
      ((*(char *)((longlong)param_1 + 0x1435) != '\0' ||
       (*(char *)((longlong)param_1 + 0x1434) != '\0')))) ||
     (*(char *)((longlong)param_1 + 0x1414) != '\0')) {
LAB_14057633a:
    bVar35 = false;
  }
  else {
    if (bVar35) {
      pfVar26 = *(float **)(lVar30 + 0x22d8);
      if (pfVar26 == (float *)0x0) {
        pfVar26 = (float *)(lVar30 + 0x22e0);
      }
      if (10.0 < *pfVar26) goto LAB_14057633a;
    }
    bVar35 = true;
  }
  cVar23 = *(char *)((longlong)param_1 + 0x1416);
  if ((cVar23 == '\0') || (0.0 < (double)param_1[0x283])) {
    bVar19 = true;
  }
  else {
    bVar19 = false;
  }
  if (*(char *)((longlong)param_1 + 0x1415) == '\0') {
    if (bVar18) {
      dVar45 = (double)FUN_1405eb1f0((double)param_1[0x242] / 0.3490658503988659 + 0.5);
      param_1[0x24b] = (longlong)(dVar45 * 0.3490658503988659);
      dVar45 = (double)FUN_1405eb1f0((double)param_1[0x243] / 0.3490658503988659 + 0.5);
      param_1[0x24c] = (longlong)(dVar45 * 0.3490658503988659);
      dVar45 = (double)FUN_1405eb1f0((double)param_1[0x244] / 0.3490658503988659 + 0.5);
      param_1[0x24d] = (longlong)(dVar45 * 0.3490658503988659);
    }
    else {
      param_1[0x24b] = param_1[0x242];
      param_1[0x24c] = param_1[0x243];
      param_1[0x24d] = param_1[0x244];
    }
  }
  else {
    param_1[0x247] = 0;
    param_1[0x246] = 0;
    param_1[0x245] = 0;
    param_1[0x24d] = 0;
    param_1[0x24c] = 0;
    param_1[0x24b] = 0;
    cVar23 = *(char *)((longlong)param_1 + 0x1416);
  }
  if (!bVar35) {
    *(undefined1 *)(param_1 + 0x267) = 0;
  }
  dVar45 = (double)param_1[0x23a];
  param_1[0x23b] = param_1[0x238];
  param_1[0x23c] = param_1[0x239];
  param_1[0x23d] = (longlong)dVar45;
  dVar59 = (double)param_1[0x23b];
  dVar62 = (double)param_1[0x23c];
  dVar48 = dVar62 * dVar62 + dVar59 * dVar59 + dVar45 * dVar45;
  if (dVar48 < 0.0) {
    dVar48 = (double)FUN_14014eb10();
  }
  else {
    auVar55._8_8_ = 0;
    auVar55._0_8_ = dVar48;
    auVar55 = sqrtpd(ZEXT816(0),auVar55);
    dVar48 = auVar55._0_8_;
  }
  if (((cVar23 != '\0') && (dVar44 = (double)param_1[0x284], 0.0 < dVar44)) && (dVar44 <= dVar48)) {
    dVar44 = dVar44 / dVar48;
    param_1[0x23b] = (longlong)(dVar44 * dVar59);
    param_1[0x23c] = (longlong)(dVar44 * dVar62);
    param_1[0x23d] = (longlong)(dVar44 * dVar45);
  }
  if ((DAT_140807d3d != '\0') &&
     (((((*(int *)PTR_DAT_14075eba8 == 2 && (DAT_1407e9988 != 0)) &&
        (('\0' < *(char *)(DAT_1407e9988 + 0xf75) &&
         (*(int *)(((ulonglong)*(byte *)(DAT_1407e9988 + 0xf76) + 0x42) * 0x3c + DAT_1407e9988) == 1
         )))) || ((DAT_1419f8f78 != '\0' || ((int)param_1[0x282] == 0)))) ||
      ((!bVar19 && (*(char *)((longlong)param_1 + 0x12b9) == '\0')))))) {
    DAT_140807d3d = '\0';
    param_1[0x247] = 0;
    param_1[0x246] = 0;
    param_1[0x245] = 0;
    param_1[0x24d] = 0;
    param_1[0x24c] = 0;
    param_1[0x24b] = 0;
  }
  if ((char)param_1[0x287] != '\0') {
    dVar48 = DAT_1408550f0 + (double)param_1[0x28f];
    dVar45 = (double)param_1[0x28e];
    dVar59 = (double)param_1[0x28d];
    dVar62 = (double)param_1[0x290];
    param_1[0x28f] = (longlong)dVar48;
    dVar44 = (double)FUN_1405ec200(dVar48 / dVar62,0);
    if (dVar62 <= dVar48) {
      *(undefined1 *)(param_1 + 0x287) = 0;
LAB_140576640:
      uVar65 = SUB84(dVar45,0);
    }
    else {
      uVar65 = SUB84(dVar59,0);
      if (0.0 <= dVar44) {
        if (1.0 < dVar44) goto LAB_140576640;
        uVar65 = SUB84(dVar59 + (dVar45 - dVar59) * dVar44,0);
      }
    }
    FUN_140570b00(param_1,uVar65);
    FUN_140572300(param_1,1);
  }
  if ((*(char *)((longlong)param_1 + 0x1435) != '\0') &&
     (*(char *)((longlong)param_1 + 0x1414) == '\0')) {
    FUN_14056cbe0(param_1);
  }
  if ((char)param_1[0x25b] != '\0') {
    dVar62 = (double)param_1[0x245] - DAT_1408550f0 * (double)param_1[600];
    dVar45 = (double)param_1[0x246] - DAT_1408550f0 * (double)param_1[0x259];
    dVar59 = (double)param_1[0x247] - DAT_1408550f0 * (double)param_1[0x25a];
    if (dVar62 * (double)param_1[0x245] <= 0.0) {
      param_1[600] = 0;
      dVar62 = 0.0;
    }
    if (dVar45 * (double)param_1[0x246] <= 0.0) {
      param_1[0x259] = 0;
      dVar45 = 0.0;
    }
    if (dVar59 * (double)param_1[0x247] <= 0.0) {
      param_1[0x25a] = 0;
      dVar59 = 0.0;
    }
    param_1[0x245] = (longlong)dVar62;
    param_1[0x246] = (longlong)dVar45;
    param_1[0x247] = (longlong)dVar59;
    if ((((double)param_1[0x245] == 0.0) && (dVar45 == 0.0)) && (dVar59 == 0.0)) {
      *(undefined1 *)(param_1 + 0x25b) = 0;
    }
  }
  if (((*(char *)((longlong)param_1 + 0x1435) != '\0') ||
      (*(char *)((longlong)param_1 + 0x1414) != '\0')) || (bVar21)) {
    local_208._0_8_ = local_1d8._0_8_;
    unique0x1000a60e = stack0xfffffffffffffe30;
LAB_140577633:
  }
  else if (*(char *)((longlong)param_1 + 0x1434) == '\0') {
    dVar45 = (double)DAT_1419f8f28;
    if (*(int *)PTR_DAT_14075eba8 != 2) {
      dVar45 = dVar45 + (double)DAT_1419f9040;
    }
    if (DAT_140807d3d != '\0') {
      dVar45 = DAT_1419f9030 / dVar45 - 1.0;
      dVar45 = ABS(dVar45) + ABS(dVar45);
      if (0.0 <= dVar45) {
        if (dVar45 <= 1.0) {
          dVar45 = dVar45 * 0.999 + 0.001;
        }
        else {
          dVar45 = 1.0;
        }
      }
      else {
        dVar45 = 0.001;
      }
      param_1[0x24b] = (longlong)((double)param_1[0x24b] * dVar45);
      param_1[0x24c] = (longlong)((double)param_1[0x24c] * dVar45);
      param_1[0x24d] = (longlong)(dVar45 * (double)param_1[0x24d]);
    }
    if ((char)param_1[0x25b] == '\0') {
      dVar45 = (double)param_1[0x24c] / DAT_140855140;
      dVar59 = (double)param_1[0x24b] / DAT_140855140;
      param_1[0x247] = (longlong)((double)param_1[0x24d] / DAT_140855140 + (double)param_1[0x247]);
      param_1[0x246] = (longlong)(dVar45 + (double)param_1[0x246]);
      param_1[0x245] = (longlong)(dVar59 + (double)param_1[0x245]);
    }
    uVar65 = SUB84(DAT_140855140,0);
    uVar69 = (uint)((ulonglong)DAT_140855140 >> 0x20);
    if (DAT_140807d3d != '\0') {
      uVar69 = uVar69 ^ 0x80000000;
    }
    if (((bVar35) && (DAT_1419f8f78 == '\0')) &&
       ((DAT_1419f90c0 != '\0' &&
        (((int)param_1[0x282] == 2 && (*(int *)((longlong)param_1 + 0x140c) == 1)))))) {
      bVar35 = true;
    }
    else {
      bVar35 = false;
      *(undefined1 *)(param_1 + 0x267) = 0;
    }
    cVar23 = *(char *)((longlong)param_1 + 0x12b9);
    if ((cVar23 == '\0') && ((char)param_1[599] == '\0')) {
      bVar38 = false;
      if (bVar35) {
        local_208._0_8_ = DAT_1419f8e20;
        if (DAT_1419f9070 == -9.999999680285692e+37) goto LAB_1405771c1;
        pdVar29 = (double *)FUN_140022320(&local_138,param_1 + 0x8b,&DAT_1419f8e50);
        local_278 = *pdVar29;
        local_270 = pdVar29[3];
        local_268 = pdVar29[6];
        local_258 = pdVar29[4];
        uStack_260 = pdVar29[1];
        local_248 = pdVar29[2];
        local_250 = pdVar29[7];
        local_238 = pdVar29[8];
        uStack_240 = pdVar29[5];
        plVar27 = (longlong *)
                  FUN_14043f7e0(&local_138,&local_278,(undefined *)((longlong)param_1 + 0x374));
        uVar39 = plVar27[1] + DAT_1419f8ea0;
        uVar37 = (longlong)DAT_1419f8ec0 + plVar27[5];
        uVar42 = DAT_1419f8eb0 + plVar27[3];
        _DAT_1419f8f20 = (double)((longlong)DAT_1419f8ec0 - uVar37);
        lVar30 = DAT_1419f8eb8 + plVar27[4] + 1;
        if ((ulonglong)plVar27[5] <= uVar37) {
          lVar30 = DAT_1419f8eb8 + plVar27[4];
        }
        _DAT_1419f8f10 = DAT_1419f8eb0 - uVar42;
        lVar36 = plVar27[2] + DAT_1419f8ea8 + 1;
        if ((ulonglong)plVar27[3] <= uVar42) {
          lVar36 = plVar27[2] + DAT_1419f8ea8;
        }
        _DAT_1419f8f00 = DAT_1419f8ea0 - uVar39;
        lVar33 = *plVar27 + DAT_1419f8e98 + 1;
        if ((ulonglong)plVar27[1] <= uVar39) {
          lVar33 = *plVar27 + DAT_1419f8e98;
        }
        _DAT_1419f8ef8 = (DAT_1419f8e98 - lVar33) + -1;
        if (_DAT_1419f8f00 <= DAT_1419f8ea0) {
          _DAT_1419f8ef8 = DAT_1419f8e98 - lVar33;
        }
        _DAT_1419f8f08 = (DAT_1419f8ea8 - lVar36) + -1;
        if (_DAT_1419f8f10 <= DAT_1419f8eb0) {
          _DAT_1419f8f08 = DAT_1419f8ea8 - lVar36;
        }
        _DAT_1419f8f18 = (DAT_1419f8eb8 - lVar30) + -1;
        if ((ulonglong)_DAT_1419f8f20 <= (ulonglong)DAT_1419f8ec0) {
          _DAT_1419f8f18 = DAT_1419f8eb8 - lVar30;
        }
        local_288 = _DAT_1419f8f20;
        dVar45 = (double)FUN_140440790(&DAT_1419f8ef8);
        dVar59 = (double)FUN_140440790(&DAT_1419f8f08);
        dVar62 = (double)FUN_140440790(&DAT_1419f8f18);
        _DAT_1419f8ee0 = dVar59 * DAT_1419f8e58 + dVar45 * DAT_1419f8e50 + dVar62 * DAT_1419f8e60;
        _DAT_1419f8ee8 = dVar59 * DAT_1419f8e70 + dVar45 * DAT_1419f8e68 + dVar62 * DAT_1419f8e78;
        DAT_1419f8ef0 = dVar59 * DAT_1419f8e88 + dVar45 * DAT_1419f8e80 + dVar62 * DAT_1419f8e90;
        uVar28 = FUN_140440790(&DAT_1419f8ef8);
        uVar66 = (undefined4)uVar28;
        uVar56 = (undefined4)((ulonglong)uVar28 >> 0x20);
        dVar45 = (double)FUN_140440790(&DAT_1419f8f08);
        dVar59 = (double)FUN_140440790(&DAT_1419f8f18);
        dVar45 = dVar45 * dVar45 + (double)CONCAT44(uVar56,uVar66) * (double)CONCAT44(uVar56,uVar66)
                 + dVar59 * dVar59;
        if (dVar45 < 0.0) {
          DAT_1419f9030 = (double)FUN_14014eb10();
        }
        else {
          DAT_1419f9030 = SQRT(dVar45);
        }
        pdVar29 = (double *)FUN_1404cc0e0(DAT_1419f8e20,&local_2a8,&DAT_1419f8ee0,&DAT_1419f8e50);
        DAT_1419f90a8 = *pdVar29;
        DAT_1419f90b0 = pdVar29[1];
        DAT_1419f90b8 = pdVar29[2];
        FUN_1405981f0(&DAT_1419f8d90);
        dVar62 = DAT_1419f90b8;
        dVar59 = DAT_1419f90b0;
        dVar45 = DAT_1419f90a8;
        fVar58 = *(float *)(local_208._0_8_ + 0x1110) * 0.005;
        if (fVar58 <= *(float *)(local_208._0_8_ + 0x1810)) {
          fVar58 = *(float *)(local_208._0_8_ + 0x1810);
        }
        bVar38 = _DAT_1419f9080 < (double)fVar58;
        if ((double)fVar58 <= _DAT_1419f9080) goto LAB_1405771c1;
        local_2a8 = DAT_1419f8e78 * DAT_1419f90b0 - DAT_1419f8e70 * DAT_1419f90b8;
        dStack_2a0 = DAT_1419f8e68 * DAT_1419f90b8 - DAT_1419f8e78 * DAT_1419f90a8;
        local_298._0_8_ = DAT_1419f8e70 * DAT_1419f90a8 - DAT_1419f8e68 * DAT_1419f90b0;
        FUN_14003bdc0(&local_228,&local_2a8);
        local_2a8 = dStack_220 * dVar62 - (double)local_218._0_8_ * dVar59;
        dStack_2a0 = (double)local_218._0_8_ * dVar45 - local_228 * dVar62;
        local_298._0_8_ = local_228 * dVar59 - dStack_220 * dVar45;
        pdVar29 = (double *)FUN_14003bdc0(&local_228,&local_2a8);
        local_278 = local_228;
        local_270 = dVar45;
        uStack_260 = dStack_220;
        local_268 = *pdVar29;
        local_250 = pdVar29[1];
        local_238 = pdVar29[2];
        local_258 = dVar59;
        local_248 = (double)local_218._0_8_;
        uStack_240 = dVar62;
        local_298._0_8_ = local_238;
        FUN_140052380(&local_2a8,&local_278);
        uVar22 = local_298._8_8_;
        uVar28 = local_298._0_8_;
        dVar62 = dStack_2a0;
        dVar59 = local_2a8;
        dVar45 = dStack_2a0 * dStack_2a0 + local_2a8 * local_2a8 +
                 (double)local_298._0_8_ * (double)local_298._0_8_ +
                 (double)local_298._8_8_ * (double)local_298._8_8_;
        if (dVar45 < 0.0) {
          dVar45 = (double)FUN_14014eb10();
        }
        else {
          auVar7._8_8_ = 0;
          auVar7._0_8_ = dVar45;
          auVar55 = sqrtpd(ZEXT816(0),auVar7);
          dVar45 = auVar55._0_8_;
        }
        dVar45 = 1.0 / dVar45;
        local_2a8 = (double)FUN_1405ea080(0x3fe921fb54442d18);
        dStack_2a0 = 0.0;
        auVar16._8_8_ = 0;
        auVar16._0_8_ = local_298._8_8_;
        local_298 = auVar16 << 0x40;
        uVar46 = FUN_1405ed8d0(0x3fe921fb54442d18);
        local_298._8_8_ = uVar46;
        local_228 = dVar45 * dVar59;
        dStack_220 = dVar45 * dVar62;
        local_218._8_8_ = dVar45 * (double)uVar22;
        local_218._0_8_ = dVar45 * (double)uVar28;
        pdVar29 = (double *)FUN_14002b0c0(&local_1c8,&local_228,&local_2a8);
        local_288 = *pdVar29;
        dStack_280 = pdVar29[1];
        _local_208 = *(undefined1 (*) [16])(pdVar29 + 2);
        if ((char)param_1[0x267] == '\0') {
          dStack_220 = pdVar29[1];
          local_1b8 = *(undefined1 (*) [16])(param_1 + 0x77);
          local_1c8 = (double)param_1[0x75];
          dStack_1c0 = (double)param_1[0x76];
          local_228 = -*pdVar29;
          local_218 = *(undefined1 (*) [16])(pdVar29 + 2);
          uVar28 = FUN_14002b0c0(&local_138,&local_228,&local_1c8);
          uVar28 = FUN_14002da70(uVar28,&local_278);
          plVar27 = (longlong *)FUN_1400522b0(&local_2a8,uVar28);
          lVar30 = plVar27[1];
          param_1[0x25c] = *plVar27;
          param_1[0x25d] = lVar30;
          param_1[0x25e] = plVar27[2];
          dVar45 = (double)param_1[0x25e];
          param_1[0x25e] = (longlong)(1.5707963267948966 - dVar45);
          if (1.5697963267948967 <= ABS((double)param_1[0x25d])) {
            param_1[0x25c] = (longlong)(1.5707963267948966 - dVar45);
            param_1[0x25e] = 0;
          }
        }
        dVar45 = DAT_140855140 * (double)param_1[0x247];
        local_res8 = -(double)param_1[0x246] * (double)CONCAT44(uVar69,uVar65);
        dVar59 = (double)CONCAT44(uVar69,uVar65) * (double)param_1[0x245];
        if (bVar20) {
          dVar59 = 0.0;
          dVar45 = 0.0;
        }
        dVar62 = (double)param_1[0x25c];
        param_1[0x25d] = (longlong)(dVar59 + (double)param_1[0x25d]);
        param_1[0x25e] = (longlong)(dVar45 + (double)param_1[0x25e]);
        dVar48 = (double)FUN_1405eb1f0(((local_res8 + dVar62) / 3.141592653589793) * 0.5 + 0.5);
        uVar65 = 0x54442d18;
        uVar66 = 0xbff921fb;
        dVar48 = (local_res8 + dVar62) - (dVar48 + dVar48) * 3.141592653589793;
        dVar62 = (double)param_1[0x25d];
        param_1[0x25c] = (longlong)dVar48;
        if (-1.5707963267948966 <= dVar62) {
          uVar65 = 0x54442d18;
          uVar66 = 0x3ff921fb;
          if (dVar62 <= 1.5707963267948966) {
            uVar65 = SUB84(dVar62,0);
            uVar66 = (undefined4)((ulonglong)dVar62 >> 0x20);
          }
        }
        dVar62 = (double)param_1[0x25e];
        param_1[0x25d] = CONCAT44(uVar66,uVar65);
        dVar44 = (double)FUN_1405eb1f0((dVar62 / 3.141592653589793) * 0.5 + 0.5);
        dVar62 = dVar62 - (dVar44 + dVar44) * 3.141592653589793;
        param_1[0x25e] = (longlong)dVar62;
        uVar28 = FUN_1400300b0(&local_278,SUB84(dVar48,0),uVar65,
                               SUB84(1.5707963267948966 - dVar62,0));
        FUN_140052380(&local_1c8,uVar28);
        local_2a8 = local_1c8;
        dStack_2a0 = dStack_1c0;
        local_298 = local_1b8;
        local_1c8 = local_288;
        dStack_1c0 = dStack_280;
        local_1b8 = _local_208;
        pdVar29 = (double *)FUN_14002b0c0(&local_138,&local_1c8,&local_2a8);
        local_168 = *pdVar29;
        dStack_160 = pdVar29[1];
        local_158 = pdVar29[2];
        uStack_150 = pdVar29[3];
        local_208._0_8_ = local_1d8._0_8_;
        unique0x1000a5ee = stack0xfffffffffffffe30;
      }
      else {
LAB_1405771c1:
        dVar59 = (double)CONCAT44(uVar69,uVar65) * (double)param_1[0x246];
        local_res8 = (double)CONCAT44(uVar69,uVar65) * (double)param_1[0x245];
        local_288 = DAT_140855140 * (double)param_1[0x247];
        dVar45 = (double)FUN_1405ed8d0();
        dVar62 = (double)FUN_1405ed8d0();
        dVar48 = (double)FUN_1405ed8d0();
        local_2a8 = (double)FUN_1405ea080();
        dStack_2a0 = dVar62 * (double)param_1[0xb5];
        local_298._8_4_ = SUB84(dVar62 * (double)param_1[0xb7],0);
        local_298._0_8_ = dVar62 * (double)param_1[0xb6];
        local_298._12_4_ = (int)((ulonglong)(dVar62 * (double)param_1[0xb7]) >> 0x20);
        local_228 = (double)FUN_1405ea080();
        dStack_220 = dVar48 * (double)param_1[0xbb];
        local_218._8_4_ = SUB84(dVar48 * (double)param_1[0xbd],0);
        local_218._0_8_ = dVar48 * (double)param_1[0xbc];
        local_218._12_4_ = (int)((ulonglong)(dVar48 * (double)param_1[0xbd]) >> 0x20);
        pdVar29 = (double *)FUN_14002b0c0(&local_138,&local_228,&local_2a8);
        local_2a8 = (double)FUN_1405ea080();
        dStack_2a0 = dVar45 * (double)param_1[0xb8];
        local_1c8 = *pdVar29;
        dStack_1c0 = pdVar29[1];
        local_298._8_4_ = SUB84(dVar45 * (double)param_1[0xba],0);
        local_298._0_8_ = dVar45 * (double)param_1[0xb9];
        local_298._12_4_ = (int)((ulonglong)(dVar45 * (double)param_1[0xba]) >> 0x20);
        local_1b8 = *(undefined1 (*) [16])(pdVar29 + 2);
        pdVar29 = (double *)FUN_14002b0c0(local_208,&local_1c8,&local_2a8);
        local_1e8 = *pdVar29;
        dStack_1e0 = pdVar29[1];
        local_208._0_8_ = *(undefined8 *)*(undefined1 (*) [16])(pdVar29 + 2);
        unique0x10007b65 = pdVar29[3];
        _local_1d8 = *(undefined1 (*) [16])(pdVar29 + 2);
        dVar45 = local_288;
      }
      *(bool *)(param_1 + 0x267) = bVar38;
      if (((local_res8 == 0.0) && (dVar59 == 0.0)) && (dVar45 == 0.0)) {
        lVar30 = FUN_140276020(local_res8,(DAT_140807d3d != '\0') + '\x03');
        if (lVar30 != 0) {
          FUN_140276120(extraout_XMM0_Qa,lVar30);
        }
      }
      else {
        lVar30 = FUN_140276020(local_res8,DAT_140807d3d != '\0');
        if ((lVar30 != 0) && (cVar23 = FUN_140278940(lVar30,param_1 + 0x24b), cVar23 != '\0')) {
          FUN_140276120(extraout_XMM0_Qa_00,lVar30);
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x267) = 0;
      if ((char)param_1[599] == '\0') {
        dVar45 = (double)local_1d8._0_8_;
        dVar59 = stack0xfffffffffffffe30;
      }
      else {
        dVar62 = (double)param_1[0x252];
        dVar48 = (double)param_1[0x251];
        dVar44 = (double)param_1[0x7c];
        dVar11 = (double)param_1[0x253];
        dVar13 = (double)param_1[0x79];
        dVar47 = (double)param_1[0x7f];
        dVar45 = (double)param_1[0x7d];
        dVar59 = (double)param_1[0x7e];
        dVar1 = (double)param_1[0x7a];
        dVar49 = (double)param_1[0x7b];
        dVar50 = (double)param_1[0x80];
        dVar60 = (double)param_1[0x81];
        dVar63 = (double)FUN_1405ed8d0();
        local_1e8 = (double)FUN_1405ea080();
        dVar45 = dVar63 * (dVar62 * dVar45 + dVar48 * dVar1 + dVar11 * dVar50);
        dVar59 = dVar63 * (dVar62 * dVar59 + dVar48 * dVar49 + dVar11 * dVar60);
        dStack_1e0 = dVar63 * (dVar62 * dVar44 + dVar48 * dVar13 + dVar11 * dVar47);
        local_1d8._8_4_ = SUB84(dVar59,0);
        local_1d8._0_8_ = dVar45;
        uStack_1cc = (int)((ulonglong)dVar59 >> 0x20);
      }
      uVar65 = (undefined4)((ulonglong)dVar59 >> 0x20);
      local_208._8_4_ = SUB84(dVar59,0);
      local_208._0_8_ = dVar45;
      uStack_1fc = uVar65;
      if (cVar23 != '\0') {
        dVar62 = (double)param_1[0x254];
        dVar48 = (double)param_1[0x256];
        dVar49 = dVar62 * DAT_1419f8e50;
        dVar11 = dVar48 * DAT_1419f8e80;
        dVar44 = (double)param_1[0x255];
        dVar1 = dVar44 * DAT_1419f8e68;
        dVar47 = dVar44 * DAT_1419f8e70;
        dVar44 = dVar44 * DAT_1419f8e78;
        dVar50 = dVar62 * DAT_1419f8e58;
        dVar62 = dVar62 * DAT_1419f8e60;
        dVar13 = dVar48 * DAT_1419f8e90;
        dVar48 = dVar48 * DAT_1419f8e88;
        dVar60 = (double)FUN_1405ed8d0();
        local_1b8._8_4_ = SUB84(dVar59,0);
        local_1b8._0_8_ = dVar45;
        local_1b8._12_4_ = uVar65;
        local_1c8 = local_1e8;
        dStack_1c0 = dStack_1e0;
        local_2a8 = (double)FUN_1405ea080();
        dStack_2a0 = dVar60 * (dVar1 + dVar49 + dVar11);
        local_298._8_8_ = dVar60 * (dVar44 + dVar62 + dVar13);
        local_298._0_8_ = dVar60 * (dVar47 + dVar50 + dVar48);
        pdVar29 = (double *)FUN_14002b0c0(&local_138,&local_2a8,&local_1c8);
        local_1e8 = *pdVar29;
        dStack_1e0 = pdVar29[1];
        _local_1d8 = *(undefined1 (*) [16])(pdVar29 + 2);
        local_208._0_8_ = *(double *)*(undefined1 (*) [16])(pdVar29 + 2);
        unique0x1000a606 = pdVar29[3];
        goto LAB_140577633;
      }
    }
  }
  else {
    if ((char)param_1[0x25b] == '\0') {
      param_1[0x247] = (longlong)((double)param_1[0x24d] / DAT_140855140 + (double)param_1[0x247]);
    }
    dVar45 = (double)FUN_1405ed8d0();
    local_1e8 = (double)FUN_1405ea080();
    dStack_1e0 = dVar45 * (double)param_1[0xbb];
    uVar65 = SUB84(dVar45 * (double)param_1[0xbd],0);
    uVar66 = (undefined4)((ulonglong)(dVar45 * (double)param_1[0xbd]) >> 0x20);
    local_208._8_4_ = uVar65;
    local_208._0_8_ = dVar45 * (double)param_1[0xbc];
    uStack_1fc = uVar66;
    local_1d8._8_4_ = uVar65;
    local_1d8._0_8_ = dVar45 * (double)param_1[0xbc];
    uStack_1cc = uVar66;
  }
  if (*(char *)((longlong)param_1 + 0x1436) == '\0') {
    if (DAT_140807d3c != '\0') {
      pdVar29 = (double *)(param_1 + 0x13);
      local_298._0_8_ = param_1[0x250];
      param_1[0x248] = (longlong)((double)param_1[0x24e] + (double)param_1[0x248]);
      param_1[0x24a] = (longlong)((double)param_1[0x250] + (double)param_1[0x24a]);
      param_1[0x249] = (longlong)((double)param_1[0x24f] + (double)param_1[0x249]);
      FUN_14002da70(pdVar29,&local_278);
      dVar47 = (double)FUN_1405ed8d0();
      dVar60 = (double)FUN_1405ea080();
      dVar49 = local_270 * dVar47;
      dVar1 = local_258 * dVar47;
      dVar47 = uStack_240 * dVar47;
      dVar48 = (double)FUN_1405ed8d0();
      dVar50 = (double)FUN_1405ea080();
      dVar13 = local_278 * dVar48;
      dVar11 = uStack_260 * dVar48;
      dVar48 = local_248 * dVar48;
      dVar45 = (double)FUN_1405ed8d0();
      dVar63 = (double)FUN_1405ea080();
      dVar51 = local_250 * dVar45;
      dVar59 = local_268 * dVar45;
      dVar45 = local_238 * dVar45;
      dVar44 = ((dVar63 * dVar50 - dVar59 * dVar13) - dVar51 * dVar11) - dVar45 * dVar48;
      dVar62 = (dVar63 * dVar13 + dVar59 * dVar50 + dVar51 * dVar48) - dVar45 * dVar11;
      dVar52 = (dVar63 * dVar11 + dVar51 * dVar50 + dVar45 * dVar13) - dVar59 * dVar48;
      dVar45 = (dVar63 * dVar48 + dVar45 * dVar50 + dVar59 * dVar11) - dVar51 * dVar13;
      dVar11 = ((dVar44 * dVar60 - dVar62 * dVar49) - dVar52 * dVar1) - dVar45 * dVar47;
      dVar48 = (dVar62 * dVar60 + dVar44 * dVar49 + dVar52 * dVar47) - dVar45 * dVar1;
      dVar13 = (double)param_1[0x15];
      dVar50 = (double)param_1[0x16];
      dVar59 = (dVar52 * dVar60 + dVar44 * dVar1 + dVar45 * dVar49) - dVar62 * dVar47;
      dVar45 = (dVar45 * dVar60 + dVar44 * dVar47 + dVar62 * dVar1) - dVar52 * dVar49;
      dVar62 = *pdVar29;
      dVar44 = (double)param_1[0x14];
      *pdVar29 = ((dVar11 * dVar62 - dVar48 * dVar44) - dVar59 * dVar13) - dVar45 * dVar50;
      param_1[0x14] =
           (longlong)((dVar48 * dVar62 + dVar11 * dVar44 + dVar59 * dVar50) - dVar45 * dVar13);
      param_1[0x15] =
           (longlong)((dVar59 * dVar62 + dVar11 * dVar13 + dVar45 * dVar44) - dVar48 * dVar50);
      param_1[0x16] =
           (longlong)((dVar45 * dVar62 + dVar11 * dVar50 + dVar48 * dVar13) - dVar59 * dVar44);
      uVar67 = (undefined4)local_178;
      uVar68 = (undefined4)((ulonglong)local_178 >> 0x20);
    }
  }
  else {
    dVar45 = DAT_1408550f0 + (double)param_1[0x2c9];
    param_1[0x2c9] = (longlong)dVar45;
    if ((double)param_1[0x2ca] <= dVar45) {
      param_1[0x13] = param_1[0x2c5];
      param_1[0x14] = param_1[0x2c6];
      param_1[0x15] = param_1[0x2c7];
      param_1[0x16] = param_1[0x2c8];
      if (*(char *)((longlong)param_1 + 0x1437) == '\0') {
        *(undefined1 *)((longlong)param_1 + 0x1436) = 0;
      }
    }
    else {
      dVar45 = (double)FUN_1405ea080((dVar45 * 3.141592653589793) / (double)param_1[0x2ca]);
      plVar27 = (longlong *)
                FUN_14002b200(&local_138,param_1 + 0x2c1,param_1 + 0x2c5,
                              SUB84((1.0 - dVar45) * 0.5,0));
      lVar30 = plVar27[1];
      param_1[0x13] = *plVar27;
      param_1[0x14] = lVar30;
      lVar30 = plVar27[3];
      param_1[0x15] = plVar27[2];
      param_1[0x16] = lVar30;
    }
  }
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xa8] = param_1[0xaa];
  param_1[0xa9] = param_1[0xab];
  param_1[0xa6] = param_1[0xaa];
  param_1[0xa7] = param_1[0xab];
  param_1[0x235] = 0;
  param_1[0x236] = 0;
  param_1[0x233] = param_1[0x235];
  param_1[0x234] = param_1[0x236];
  param_1[0x231] = param_1[0x235];
  param_1[0x232] = param_1[0x236];
  if (*(char *)((longlong)param_1 + 0x1434) != '\0') {
    FUN_14056b1e0(param_1);
  }
  if ((char)param_1[0x241] != '\0') {
    dVar45 = (double)param_1[0x22b] - (double)param_1[0x23e];
    if (dVar45 * (double)param_1[0x22b] <= (double)CONCAT44(uVar68,uVar67)) {
      param_1[0x23e] = 0;
      dVar45 = (double)CONCAT44(uVar68,uVar67);
    }
    dVar59 = (double)param_1[0x22c] - (double)param_1[0x23f];
    if (((double)param_1[0x22c] - (double)param_1[0x23f]) * (double)param_1[0x22c] <=
        (double)CONCAT44(uVar68,uVar67)) {
      param_1[0x23f] = 0;
      dVar59 = (double)CONCAT44(uVar68,uVar67);
    }
    dVar62 = (double)param_1[0x22d] - (double)param_1[0x240];
    if (((double)param_1[0x22d] - (double)param_1[0x240]) * (double)param_1[0x22d] <=
        (double)CONCAT44(uVar68,uVar67)) {
      param_1[0x240] = 0;
      dVar62 = (double)CONCAT44(uVar68,uVar67);
    }
    param_1[0x22b] = (longlong)dVar45;
    param_1[0x22c] = (longlong)dVar59;
    param_1[0x22d] = (longlong)dVar62;
    if ((((double)param_1[0x22b] == (double)CONCAT44(uVar68,uVar67)) &&
        ((double)param_1[0x22c] == (double)CONCAT44(uVar68,uVar67))) &&
       (dVar62 == (double)CONCAT44(uVar68,uVar67))) {
      *(undefined1 *)(param_1 + 0x241) = 0;
    }
  }
  if (((*(char *)((longlong)param_1 + 0x1434) == '\0') && (!bVar21)) && (bVar19)) {
    if (bVar20) {
      piVar25 = &DAT_141a09b28;
      if (DAT_141a09b20 != (int *)0x0) {
        piVar25 = DAT_141a09b20;
      }
      if (*piVar25 == 1) {
LAB_140577db3:
        dVar45 = DAT_141a0ad50;
        dVar59 = DAT_141a0ad58;
        local_1c8 = DAT_141a0ad40;
        dStack_1c0 = DAT_141a0ad48;
      }
      else {
        if (*piVar25 == 2) {
          if (DAT_140807d3f != '\0') {
            lVar30 = (longlong)DAT_141a0b148 * 0x1d0;
            if ((&DAT_141a0af6d)[lVar30] != '\0') {
              if (DAT_141a09790 == (int *)0x0) {
                iVar40 = DAT_141a09798;
              }
              else {
                iVar40 = *DAT_141a09790;
              }
              iVar24 = DAT_141a09778;
              if ((DAT_141a09778 <= iVar40) && (iVar24 = iVar40, DAT_141a0977c < iVar40)) {
                iVar24 = DAT_141a0977c;
              }
              dVar62 = *(double *)(&DAT_141a0aee8 + lVar30);
              dVar48 = *(double *)(lVar30 + 0x141a0aef0);
              dVar44 = *(double *)(&DAT_141a0aef8 + lVar30);
              dVar11 = *(double *)(lVar30 + 0x141a0af00);
              lVar30 = (longlong)(int)(&DAT_141a0af68)[(longlong)DAT_141a0b148 * 0x74] +
                       (longlong)iVar24 * 2;
              dVar13 = (double)(&DAT_141a0b648)[lVar30 * 7];
              dVar47 = (double)(&DAT_141a0b650)[lVar30 * 7];
              dVar1 = (double)(&DAT_141a0b658)[lVar30 * 7];
              dVar49 = (double)(&DAT_141a0b660)[lVar30 * 7];
              dVar45 = (dVar13 * dVar44 + dVar62 * dVar1 + dVar49 * dVar48) - dVar11 * dVar47;
              dVar59 = (dVar13 * dVar11 + dVar49 * dVar62 + dVar47 * dVar44) - dVar1 * dVar48;
              local_1c8 = -(((dVar13 * dVar62 - dVar47 * dVar48) - dVar44 * dVar1) - dVar11 * dVar49
                           );
              dStack_1c0 = (dVar62 * dVar47 + dVar13 * dVar48 + dVar11 * dVar1) - dVar49 * dVar44;
              goto LAB_140577dc1;
            }
          }
          goto LAB_140577db3;
        }
        dVar45 = 0.0;
        dVar59 = 0.0;
        local_1c8 = 1.0;
        dStack_1c0 = 0.0;
      }
LAB_140577dc1:
      local_2a8 = (double)param_1[0x75];
      dStack_2a0 = (double)param_1[0x76];
      local_1b8._8_4_ = SUB84(dVar59,0);
      local_1b8._0_8_ = dVar45;
      local_1b8._12_4_ = (int)((ulonglong)dVar59 >> 0x20);
      local_298 = *(undefined1 (*) [16])(param_1 + 0x77);
      uVar28 = FUN_14002b0c0(&local_138,&local_2a8,&local_1c8);
      pdVar29 = (double *)FUN_140068350(uVar28,&local_278);
      uVar67 = (undefined4)local_178;
      uVar68 = (undefined4)((ulonglong)local_178 >> 0x20);
    }
    else {
      pdVar29 = (double *)FUN_140068350(param_1 + 0x1b,&local_278);
    }
    local_1c8 = *pdVar29;
    dStack_1c0 = pdVar29[1];
    iVar40 = *(int *)((longlong)param_1 + 0x140c);
    dVar62 = (double)CONCAT44(uVar68,uVar67);
    dVar59 = (double)CONCAT44(uVar68,uVar67);
    dVar45 = (double)CONCAT44(uVar68,uVar67);
    dVar48 = pdVar29[4];
    dVar44 = pdVar29[5];
    local_1b8 = *(undefined1 (*) [16])(pdVar29 + 2);
    local_188 = pdVar29[8];
    local_198 = pdVar29[6];
    dStack_190 = pdVar29[7];
    local_2a8 = 0.0;
    dStack_2a0 = 0.0;
    if (iVar40 == 1) {
      dVar62 = DAT_1408550f0;
LAB_140577f75:
      dVar59 = dVar62 * (double)param_1[0x23c];
      dVar45 = dVar62 * (double)param_1[0x23b];
      dVar62 = dVar62 * (double)param_1[0x23d];
LAB_140577f98:
      uVar56 = SUB84(dVar45,0);
      uVar64 = (undefined4)((ulonglong)dVar45 >> 0x20);
      uVar65 = SUB84(dVar59,0);
      uVar66 = (undefined4)((ulonglong)dVar59 >> 0x20);
      local_2a8 = dVar45;
      dStack_2a0 = dVar59;
    }
    else {
      if (iVar40 == 2) {
        dVar11 = DAT_1408550f0 / DAT_140855138;
        dVar13 = dVar11 * (double)param_1[0x23c];
        dVar62 = dVar11 * (double)param_1[0x23b];
        dVar11 = dVar11 * (double)param_1[0x23d];
        dVar45 = dVar13 * (double)local_1b8._8_8_ + dVar62 * local_1c8 + local_198 * dVar11;
        dVar59 = dVar62 * dStack_1c0 + dVar13 * dVar48 + dStack_190 * dVar11;
        dVar62 = dVar13 * dVar44 + dVar62 * (double)local_1b8._0_8_ + local_188 * dVar11;
        goto LAB_140577f98;
      }
      if (iVar40 == 3) {
        dVar62 = DAT_1408550f0 / DAT_140855138;
        goto LAB_140577f75;
      }
      uVar65 = 0;
      uVar66 = 0;
      uVar56 = 0;
      uVar64 = 0;
    }
    local_298._0_8_ = dVar62;
    dVar45 = dVar45 + (double)param_1[0x22b];
    dVar59 = dVar59 + (double)param_1[0x22c];
    dVar11 = dVar62 + (double)param_1[0x22d];
    param_1[0x22b] = (longlong)dVar45;
    param_1[0x22c] = (longlong)dVar59;
    param_1[0x22d] = (longlong)dVar11;
    iVar40 = *(int *)((longlong)param_1 + 0x140c);
    local_1a8 = dVar48;
    dStack_1a0 = dVar44;
    if (iVar40 == 1) {
      pdVar29 = (double *)&DAT_1419d39b8;
      if (DAT_1419d39b0 != (double *)0x0) {
        pdVar29 = DAT_1419d39b0;
      }
      dVar13 = DAT_1408550f0 * *pdVar29;
      dVar45 = dVar13 * (double)param_1[0x22e] + dVar45;
      dVar59 = dVar13 * (double)param_1[0x22f] + dVar59;
      dVar11 = dVar13 * (double)param_1[0x230] + dVar11;
      local_228 = (double)local_1b8._8_8_ * dVar59 + local_1c8 * dVar45 + local_198 * dVar11;
      local_218._0_8_ = dVar44 * dVar59 + (double)local_1b8._0_8_ * dVar45 + local_188 * dVar11;
      dStack_220 = dVar48 * dVar59 + dStack_1c0 * dVar45 + dStack_190 * dVar11;
LAB_140578223:
      plVar27 = (longlong *)FUN_140031fd0(&local_138,&local_228);
      lVar30 = plVar27[1];
      param_1[0xa6] = *plVar27;
      param_1[0xa7] = lVar30;
      lVar30 = plVar27[3];
      param_1[0xa8] = plVar27[2];
      param_1[0xa9] = lVar30;
      dVar45 = (double)plVar27[4];
      dVar59 = (double)plVar27[5];
LAB_14057824e:
      param_1[0xaa] = (longlong)dVar45;
      param_1[0xab] = (longlong)dVar59;
    }
    else {
      if (iVar40 == 2) {
        pdVar29 = (double *)&DAT_1419d39b8;
        if (DAT_1419d39b0 != (double *)0x0) {
          pdVar29 = DAT_1419d39b0;
        }
        dVar48 = (DAT_1408550f0 / DAT_140855138) * *pdVar29;
        local_228 = dVar48 * (double)param_1[0x22e] + dVar45;
        dStack_220 = dVar48 * (double)param_1[0x22f] + dVar59;
        local_218._0_8_ = dVar48 * (double)param_1[0x230] + dVar11;
        goto LAB_140578223;
      }
      if (iVar40 == 3) {
        pdVar29 = (double *)&DAT_1419d39b8;
        if (DAT_1419d39b0 != (double *)0x0) {
          pdVar29 = DAT_1419d39b0;
        }
        dVar13 = (DAT_1408550f0 / DAT_140855138) * *pdVar29;
        dVar45 = dVar13 * (double)param_1[0x22e] + dVar45;
        dVar59 = dVar13 * (double)param_1[0x22f] + dVar59;
        dVar11 = dVar13 * (double)param_1[0x230] + dVar11;
        FUN_140440660(&local_288,
                      SUB84(local_198 * dVar11 +
                            (double)local_1b8._8_8_ * dVar59 + local_1c8 * dVar45,0));
        dVar47 = dStack_280;
        dVar13 = local_288;
        FUN_140440660(&local_288,
                      SUB84(dStack_1c0 * dVar45 + dVar48 * dVar59 + dStack_190 * dVar11,0));
        dVar1 = dStack_280;
        dVar48 = local_288;
        FUN_140440660(&local_288,
                      SUB84((double)local_1b8._0_8_ * dVar45 + dVar44 * dVar59 + local_188 * dVar11,
                            0));
        param_1[0xa6] = (longlong)dVar13;
        param_1[0xa7] = (longlong)dVar47;
        param_1[0xa8] = (longlong)dVar48;
        param_1[0xa9] = (longlong)dVar1;
        dVar45 = local_288;
        dVar59 = dStack_280;
        goto LAB_14057824e;
      }
    }
    if ((((double)CONCAT44(uVar64,uVar56) == (double)CONCAT44(uVar68,uVar67)) &&
        ((double)CONCAT44(uVar66,uVar65) == (double)CONCAT44(uVar68,uVar67))) &&
       (dVar62 == (double)CONCAT44(uVar68,uVar67))) {
      iVar40 = 0;
      lVar30 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
      lVar36 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar30;
      if (lVar36 != lVar30) {
        lVar33 = 0;
        do {
          if (*(int *)(DAT_140d93920 + 0x20 + lVar33) == 5) {
            if ((longlong)iVar40 * 0x140 + DAT_140d93920 != 0) {
              FUN_140276120();
            }
            break;
          }
          iVar40 = iVar40 + 1;
          lVar33 = lVar33 + 0x140;
        } while ((ulonglong)(longlong)iVar40 < (ulonglong)(lVar36 - lVar30));
      }
    }
    else {
      FUN_140275dd0();
    }
  }
  dVar62 = DAT_141a0ad20;
  dVar59 = DAT_141a0ad18;
  dVar45 = DAT_141a0ad10;
  if ((bVar20) && ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) {
    pdVar29 = (double *)FUN_14002da70(&local_1e8,&local_278);
    local_298._0_8_ = dVar62;
    dVar48 = pdVar29[1];
    dVar44 = pdVar29[4];
    dVar11 = pdVar29[2];
    dVar13 = pdVar29[7];
    dVar47 = pdVar29[5];
    dVar1 = pdVar29[8];
    plVar27 = (longlong *)
              FUN_140440660(&local_2a8,
                            SUB84(dVar45 - (dVar59 * pdVar29[3] + dVar45 * *pdVar29 +
                                           dVar62 * pdVar29[6]),0));
    lVar36 = *plVar27;
    lVar30 = plVar27[1];
    plVar27 = (longlong *)
              FUN_140440660(&local_2a8,
                            SUB84(dVar59 - (dVar45 * dVar48 + dVar59 * dVar44 + dVar62 * dVar13),0))
    ;
    lVar33 = *plVar27;
    lVar41 = plVar27[1];
    plVar27 = (longlong *)
              FUN_140440660(&local_2a8,
                            SUB84(dVar62 - (dVar45 * dVar11 + dVar59 * dVar47 + dVar62 * dVar1),0));
    uVar39 = param_1[0xa7];
    lVar14 = *plVar27;
    lVar15 = plVar27[1];
    uVar37 = lVar30 + uVar39;
    param_1[0xa7] = uVar37;
    lVar30 = param_1[0xa6];
    param_1[0xa6] = lVar36 + lVar30;
    if (uVar37 < uVar39) {
      param_1[0xa6] = lVar36 + lVar30 + 1;
    }
    uVar39 = param_1[0xa9];
    lVar30 = param_1[0xa8];
    uVar37 = lVar41 + uVar39;
    param_1[0xa8] = lVar33 + lVar30;
    param_1[0xa9] = uVar37;
    if (uVar37 < uVar39) {
      param_1[0xa8] = lVar33 + lVar30 + 1;
    }
    uVar39 = param_1[0xab];
    lVar30 = param_1[0xaa];
    uVar37 = lVar15 + uVar39;
    param_1[0xaa] = lVar14 + lVar30;
    param_1[0xab] = uVar37;
    if (uVar37 < uVar39) {
      param_1[0xaa] = lVar14 + lVar30 + 1;
    }
  }
  if (bVar21) {
    dVar59 = (double)param_1[0x19];
    dVar62 = (double)param_1[0x1a];
    lVar30 = (longlong)DAT_141a0b148;
    dVar48 = (double)param_1[0x17];
    dVar47 = (double)param_1[0x18];
    lVar36 = lVar30 * 0x1d0;
    local_288 = (double)(&DAT_141a0af08)[lVar30 * 0x3a];
    dStack_280 = (double)(&DAT_141a0af10)[lVar30 * 0x3a];
    dVar45 = (double)(&DAT_141a0af18)[lVar30 * 0x3a];
    dVar1 = *(double *)(&DAT_141a0aee8 + lVar36);
    dVar49 = *(double *)(lVar36 + 0x141a0aef0);
    dVar50 = *(double *)(&DAT_141a0aef8 + lVar36);
    dVar60 = *(double *)(lVar36 + 0x141a0af00);
    local_228 = *(double *)(&DAT_141a0aee8 + lVar36);
    dStack_220 = *(double *)(lVar36 + 0x141a0aef0);
    local_2a8 = *(double *)(&DAT_141a0aef8 + lVar36);
    dStack_2a0 = *(double *)(lVar36 + 0x141a0af00);
    dVar44 = ((-DAT_141a0ad40 * dVar48 - dVar47 * DAT_141a0ad48) - dVar59 * DAT_141a0ad50) -
             dVar62 * DAT_141a0ad58;
    dVar13 = (-DAT_141a0ad40 * dVar47 + dVar48 * DAT_141a0ad48 + dVar59 * DAT_141a0ad58) -
             dVar62 * DAT_141a0ad50;
    dVar11 = (-DAT_141a0ad40 * dVar59 + dVar48 * DAT_141a0ad50 + dVar62 * DAT_141a0ad48) -
             dVar47 * DAT_141a0ad58;
    dVar47 = (-DAT_141a0ad40 * dVar62 + dVar48 * DAT_141a0ad58 + dVar47 * DAT_141a0ad50) -
             dVar59 * DAT_141a0ad48;
    dVar62 = ((-DAT_141a0b958 * dVar44 - dVar13 * DAT_141a0b960) - dVar11 * DAT_141a0b968) -
             dVar47 * DAT_141a0b970;
    dVar59 = (-DAT_141a0b958 * dVar13 + dVar44 * DAT_141a0b960 + dVar11 * DAT_141a0b970) -
             dVar47 * DAT_141a0b968;
    dVar63 = (-DAT_141a0b958 * dVar11 + dVar44 * DAT_141a0b968 + dVar47 * DAT_141a0b960) -
             dVar13 * DAT_141a0b970;
    dVar48 = (-DAT_141a0b958 * dVar47 + dVar44 * DAT_141a0b970 + dVar13 * DAT_141a0b968) -
             dVar11 * DAT_141a0b960;
    local_208._0_8_ = ((dVar1 * dVar62 - dVar49 * dVar59) - dVar50 * dVar63) - dVar60 * dVar48;
    unique0x10003203 = (dVar1 * dVar59 + dVar49 * dVar62 + dVar60 * dVar63) - dVar50 * dVar48;
    local_1f8 = (dVar1 * dVar63 + dVar50 * dVar62 + dVar49 * dVar48) - dVar60 * dVar59;
    local_1f0 = (dVar1 * dVar48 + dVar60 * dVar62 + dVar50 * dVar59) - dVar49 * dVar63;
    local_1e8 = ((-dVar44 * (double)local_208._0_8_ - unique0x10003203 * dVar13) -
                local_1f8 * dVar11) - local_1f0 * dVar47;
    dStack_1e0 = (-dVar44 * unique0x10003203 + (double)local_208._0_8_ * dVar13 + local_1f8 * dVar47
                 ) - local_1f0 * dVar11;
    stack0xfffffffffffffe30 =
         (-dVar44 * local_1f0 + (double)local_208._0_8_ * dVar47 + unique0x10003203 * dVar11) -
         local_1f8 * dVar13;
    local_1d8._0_8_ =
         (-dVar44 * local_1f8 + (double)local_208._0_8_ * dVar11 + local_1f0 * dVar13) -
         unique0x10003203 * dVar47;
    FUN_14002da70(local_208,&local_278);
    dVar13 = local_270 * dStack_280 + local_278 * local_288 + local_268 * dVar45;
    dVar11 = local_258 * dStack_280 + uStack_260 * local_288 + local_250 * dVar45;
    dVar1 = local_278 * DAT_141a0b940;
    dVar49 = uStack_260 * DAT_141a0b940;
    dVar50 = local_248 * DAT_141a0b940;
    dVar47 = uStack_240 * dStack_280 + local_248 * local_288 + local_238 * dVar45;
    dVar44 = local_270 * DAT_141a0b948;
    dVar62 = local_258 * DAT_141a0b948;
    dVar63 = uStack_240 * DAT_141a0b948;
    dVar48 = local_268 * DAT_141a0b950;
    dVar60 = local_250 * DAT_141a0b950;
    dVar59 = local_238 * DAT_141a0b950;
    if (DAT_140e66068 == (float *)0x0) {
      fVar58 = DAT_140e66070;
    }
    else {
      fVar58 = *DAT_140e66068;
    }
    dVar12 = (double)(fVar58 * 0.001 * 3.2407792e-14);
    local_1f8 = dVar45;
    pdVar29 = (double *)FUN_14002da70(&local_1e8,&local_278);
    dVar51 = pdVar29[5];
    dVar52 = pdVar29[3];
    dVar53 = pdVar29[6];
    dVar61 = pdVar29[4];
    dVar2 = pdVar29[7];
    dVar3 = pdVar29[8];
    FUN_140440660(local_208,
                  SUB84(((dVar11 * pdVar29[1] + dVar13 * *pdVar29 + dVar47 * pdVar29[2]) -
                        (dVar1 + dVar44 + dVar48)) * dVar12,0));
    uVar28 = local_208._0_8_;
    lVar30 = (longlong)stack0xfffffffffffffe00;
    FUN_140440660(local_208,
                  SUB84(((dVar13 * dVar52 + dVar11 * dVar61 + dVar47 * dVar51) -
                        (dVar49 + dVar62 + dVar60)) * dVar12,0));
    uVar22 = local_208._0_8_;
    lVar36 = (longlong)stack0xfffffffffffffe00;
    FUN_140440660(local_208,
                  SUB84(((dVar13 * dVar53 + dVar11 * dVar2 + dVar47 * dVar3) -
                        (dVar50 + dVar63 + dVar59)) * dVar12,0));
    uVar67 = (undefined4)local_178;
    uVar68 = (undefined4)((ulonglong)local_178 >> 0x20);
    param_1[0xa6] = uVar28;
    param_1[0xa7] = lVar30;
    param_1[0xa8] = uVar22;
    param_1[0xa9] = lVar36;
    param_1[0xaa] = local_208._0_8_;
    param_1[0xab] = (longlong)stack0xfffffffffffffe00;
    DAT_141a0b940 = local_288;
    DAT_141a0b948 = dStack_280;
    DAT_141a0b968 = local_2a8;
    DAT_141a0b970 = dStack_2a0;
    DAT_141a0b958 = local_228;
    DAT_141a0b960 = dStack_220;
    uVar65 = local_1d8._0_4_;
    uVar66 = local_1d8._4_4_;
    uVar56 = local_1d8._8_4_;
    uVar64 = uStack_1cc;
    DAT_141a0b950 = dVar45;
  }
  else {
    uVar65 = local_208._0_4_;
    uVar66 = local_208._4_4_;
    uVar56 = local_208._8_4_;
    uVar64 = uStack_1fc;
  }
  if ((((DAT_140807d3d == '\0') && (*(char *)((longlong)param_1 + 0x12b9) == '\0')) ||
      (*(char *)((longlong)param_1 + 0x1414) != '\0')) ||
     (*(char *)((longlong)param_1 + 0x1435) != '\0')) {
LAB_140578bed:
    if (*(char *)((longlong)param_1 + 0x1434) == '\0') {
      uVar39 = *(ulonglong *)((longlong)param_1 + 0x37c);
      uVar37 = uVar39 - param_1[0xa7];
      *(ulonglong *)((longlong)param_1 + 0x37c) = uVar37;
      lVar30 = *(longlong *)((longlong)param_1 + 0x374) - param_1[0xa6];
      *(longlong *)((longlong)param_1 + 0x374) = lVar30;
      if (uVar39 < uVar37) {
        *(longlong *)((longlong)param_1 + 0x374) = lVar30 + -1;
      }
      uVar39 = *(ulonglong *)((longlong)param_1 + 0x38c);
      uVar37 = uVar39 - param_1[0xa9];
      lVar30 = *(longlong *)((longlong)param_1 + 900) - param_1[0xa8];
      *(ulonglong *)((longlong)param_1 + 0x38c) = uVar37;
      *(longlong *)((longlong)param_1 + 900) = lVar30;
      if (uVar39 < uVar37) {
        *(longlong *)((longlong)param_1 + 900) = lVar30 + -1;
      }
      uVar39 = *(ulonglong *)((longlong)param_1 + 0x39c);
      uVar37 = uVar39 - param_1[0xab];
      lVar30 = *(longlong *)((longlong)param_1 + 0x394) - param_1[0xaa];
      *(ulonglong *)((longlong)param_1 + 0x39c) = uVar37;
      *(longlong *)((longlong)param_1 + 0x394) = lVar30;
      if (uVar39 < uVar37) {
        *(longlong *)((longlong)param_1 + 0x394) = lVar30 + -1;
      }
    }
  }
  else if (*(char *)((longlong)param_1 + 0x1434) == '\0') {
    uVar28 = FUN_14002da70(&local_1e8,&local_278);
    plVar27 = (longlong *)FUN_14043f7e0(&local_1c8,uVar28,(longlong *)((longlong)param_1 + 0x374));
    dVar45 = (double)(*(longlong *)((longlong)param_1 + 0x374) - *plVar27);
    local_110 = *(longlong *)((longlong)param_1 + 0x39c) - plVar27[5];
    lVar30 = *(longlong *)((longlong)param_1 + 0x394) - plVar27[4];
    local_120 = *(longlong *)((longlong)param_1 + 0x38c) - plVar27[3];
    lVar36 = *(longlong *)((longlong)param_1 + 900) - plVar27[2];
    local_130 = *(longlong *)((longlong)param_1 + 0x37c) - plVar27[1];
    local_138 = (double)((longlong)dVar45 + -1);
    if (local_130 <= *(ulonglong *)((longlong)param_1 + 0x37c)) {
      local_138 = dVar45;
    }
    local_128 = lVar36 + -1;
    if (local_120 <= *(ulonglong *)((longlong)param_1 + 0x38c)) {
      local_128 = lVar36;
    }
    local_118 = lVar30 + -1;
    if (local_110 <= *(ulonglong *)((longlong)param_1 + 0x39c)) {
      local_118 = lVar30;
    }
    FUN_1400613e0(param_1 + 0xa6,&local_138);
    goto LAB_140578bed;
  }
  if ((*(char *)((longlong)param_1 + 0x1416) != '\0') &&
     (dVar45 = (double)param_1[0x283],
     (double)CONCAT44(uVar68,uVar67) <= dVar45 && dVar45 != (double)CONCAT44(uVar68,uVar67))) {
    plVar27 = (longlong *)((longlong)param_1 + 0x374);
    uVar28 = FUN_140440790(plVar27);
    uVar43 = (undefined4)uVar28;
    uVar57 = (undefined4)((ulonglong)uVar28 >> 0x20);
    dVar59 = (double)FUN_140440790((undefined *)((longlong)param_1 + 900));
    dVar62 = (double)FUN_140440790((undefined *)((longlong)param_1 + 0x394));
    dVar59 = dVar59 * dVar59 + (double)CONCAT44(uVar57,uVar43) * (double)CONCAT44(uVar57,uVar43) +
             dVar62 * dVar62;
    if (dVar59 < 0.0) {
      dVar59 = (double)FUN_14014eb10();
    }
    else {
      dVar59 = SQRT(dVar59);
    }
    if (dVar45 < dVar59) {
      param_1[0xa6] = *plVar27;
      param_1[0xa7] = *(longlong *)((longlong)param_1 + 0x37c);
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)((longlong)param_1 + 900);
      *(int *)((longlong)param_1 + 0x544) = (int)param_1[0x71];
      *(undefined4 *)(param_1 + 0xa9) = *(undefined4 *)((longlong)param_1 + 0x38c);
      *(int *)((longlong)param_1 + 0x54c) = (int)param_1[0x72];
      *(undefined4 *)(param_1 + 0xaa) = *(undefined4 *)((longlong)param_1 + 0x394);
      *(int *)((longlong)param_1 + 0x554) = (int)param_1[0x73];
      *(undefined4 *)(param_1 + 0xab) = *(undefined4 *)((longlong)param_1 + 0x39c);
      *(int *)((longlong)param_1 + 0x55c) = (int)param_1[0x74];
      FUN_140068510(plVar27,SUB84(dVar45 / dVar59,0));
      uVar39 = param_1[0xa7];
      lVar30 = param_1[0xa6];
      uVar37 = uVar39 - *(longlong *)((longlong)param_1 + 0x37c);
      param_1[0xa7] = uVar37;
      param_1[0xa6] = lVar30 - *plVar27;
      if (uVar39 < uVar37) {
        param_1[0xa6] = (lVar30 - *plVar27) + -1;
      }
      uVar39 = param_1[0xa9];
      uVar37 = uVar39 - *(longlong *)((longlong)param_1 + 0x38c);
      lVar30 = param_1[0xa8] - *(longlong *)((longlong)param_1 + 900);
      param_1[0xa9] = uVar37;
      param_1[0xa8] = lVar30;
      if (uVar39 < uVar37) {
        param_1[0xa8] = lVar30 + -1;
      }
      uVar39 = param_1[0xab];
      uVar37 = uVar39 - *(longlong *)((longlong)param_1 + 0x39c);
      lVar30 = param_1[0xaa] - *(longlong *)((longlong)param_1 + 0x394);
      param_1[0xab] = uVar37;
      param_1[0xaa] = lVar30;
      if (uVar39 < uVar37) {
        param_1[0xaa] = lVar30 + -1;
      }
    }
  }
  dVar45 = local_148;
  iVar40 = (int)param_1[0x282];
  local_238 = local_148;
  local_258 = local_148;
  local_278 = local_148;
  local_250 = (double)CONCAT44(uVar68,uVar67);
  local_270 = (double)CONCAT44(uVar68,uVar67);
  local_248 = (double)CONCAT44(uVar68,uVar67);
  uStack_240 = (double)CONCAT44(uVar68,uVar67);
  local_268 = (double)CONCAT44(uVar68,uVar67);
  uStack_260 = (double)CONCAT44(uVar68,uVar67);
  if (iVar40 == 0) {
    *param_1 = *(longlong *)((longlong)param_1 + 0x374);
    param_1[1] = *(longlong *)((longlong)param_1 + 0x37c);
    param_1[2] = *(longlong *)((longlong)param_1 + 900);
    param_1[3] = *(longlong *)((longlong)param_1 + 0x38c);
    param_1[4] = *(longlong *)((longlong)param_1 + 0x394);
    param_1[5] = *(longlong *)((longlong)param_1 + 0x39c);
LAB_1405791e0:
    if (*(char *)((longlong)param_1 + 0x1434) == '\0') {
      uVar39 = param_1[0x232];
      uVar37 = uVar39 - param_1[0xa7];
      param_1[0x232] = uVar37;
      lVar30 = param_1[0x231];
      param_1[0x231] = lVar30 - param_1[0xa6];
      if (uVar39 < uVar37) {
        param_1[0x231] = (lVar30 - param_1[0xa6]) + -1;
      }
      uVar39 = param_1[0x234];
      lVar30 = param_1[0x233];
      uVar37 = uVar39 - param_1[0xa9];
      param_1[0x233] = lVar30 - param_1[0xa8];
      param_1[0x234] = uVar37;
      if (uVar39 < uVar37) {
        param_1[0x233] = (lVar30 - param_1[0xa8]) + -1;
      }
      uVar39 = param_1[0x236];
      uVar37 = uVar39 - param_1[0xab];
      param_1[0x236] = uVar37;
      lVar30 = param_1[0x235];
      param_1[0x235] = lVar30 - param_1[0xaa];
      if (uVar39 < uVar37) {
        param_1[0x235] = (lVar30 - param_1[0xaa]) + -1;
      }
    }
  }
  else {
    if (iVar40 == 1) {
      lVar36 = *(longlong *)((longlong)param_1 + 0x374) + DAT_1419f8e98;
      uVar42 = (longlong)DAT_1419f8ec0 + *(ulonglong *)((longlong)param_1 + 0x39c);
      lVar33 = *(longlong *)((longlong)param_1 + 0x394) + DAT_1419f8eb8;
      uVar39 = DAT_1419f8eb0 + *(ulonglong *)((longlong)param_1 + 0x38c);
      lVar41 = *(longlong *)((longlong)param_1 + 900) + DAT_1419f8ea8;
      uVar37 = DAT_1419f8ea0 + *(ulonglong *)((longlong)param_1 + 0x37c);
      lVar30 = lVar36 + 1;
      if (*(ulonglong *)((longlong)param_1 + 0x37c) <= uVar37) {
        lVar30 = lVar36;
      }
      *param_1 = lVar30;
      lVar30 = lVar41 + 1;
      if (*(ulonglong *)((longlong)param_1 + 0x38c) <= uVar39) {
        lVar30 = lVar41;
      }
      param_1[1] = uVar37;
      param_1[2] = lVar30;
      param_1[3] = uVar39;
      lVar30 = lVar33 + 1;
      if (*(ulonglong *)((longlong)param_1 + 0x39c) <= uVar42) {
        lVar30 = lVar33;
      }
      param_1[4] = lVar30;
      param_1[5] = uVar42;
      goto LAB_1405791e0;
    }
    if (iVar40 == 2) {
      plVar27 = (longlong *)((longlong)param_1 + 0x374);
      if (bVar17) {
        lVar36 = *(longlong *)((longlong)param_1 + 0x394) + DAT_1419f8eb8;
        lVar33 = *(longlong *)((longlong)param_1 + 900) + DAT_1419f8ea8;
        uVar39 = (longlong)DAT_1419f8ec0 + *(ulonglong *)((longlong)param_1 + 0x39c);
        uVar42 = DAT_1419f8eb0 + *(ulonglong *)((longlong)param_1 + 0x38c);
        uVar37 = DAT_1419f8ea0 + *(ulonglong *)((longlong)param_1 + 0x37c);
        lVar30 = lVar36 + 1;
        if (*(ulonglong *)((longlong)param_1 + 0x39c) <= uVar39) {
          lVar30 = lVar36;
        }
        lVar36 = lVar33 + 1;
        if (*(ulonglong *)((longlong)param_1 + 0x38c) <= uVar42) {
          lVar36 = lVar33;
        }
        lVar33 = DAT_1419f8e98 + *plVar27 + 1;
        if (*(ulonglong *)((longlong)param_1 + 0x37c) <= uVar37) {
          lVar33 = DAT_1419f8e98 + *plVar27;
        }
      }
      else {
        pdVar29 = (double *)FUN_140022320(&local_138,param_1 + 0x8b,&DAT_1419f8e50);
        local_278 = *pdVar29;
        local_270 = pdVar29[3];
        local_268 = pdVar29[6];
        local_258 = pdVar29[4];
        uStack_260 = pdVar29[1];
        local_248 = pdVar29[2];
        local_250 = pdVar29[7];
        local_238 = pdVar29[8];
        uStack_240 = pdVar29[5];
        plVar27 = (longlong *)FUN_14043f7e0(&local_138,&local_278,plVar27);
        uVar39 = (longlong)DAT_1419f8ec0 + plVar27[5];
        uVar42 = DAT_1419f8eb0 + plVar27[3];
        uVar37 = DAT_1419f8ea0 + plVar27[1];
        lVar30 = DAT_1419f8eb8 + plVar27[4] + 1;
        if ((ulonglong)plVar27[5] <= uVar39) {
          lVar30 = DAT_1419f8eb8 + plVar27[4];
        }
        lVar36 = DAT_1419f8ea8 + plVar27[2] + 1;
        if ((ulonglong)plVar27[3] <= uVar42) {
          lVar36 = DAT_1419f8ea8 + plVar27[2];
        }
        lVar33 = DAT_1419f8e98 + *plVar27 + 1;
        if ((ulonglong)plVar27[1] <= uVar37) {
          lVar33 = DAT_1419f8e98 + *plVar27;
        }
      }
      *param_1 = lVar33;
      param_1[1] = uVar37;
      param_1[2] = lVar36;
      param_1[3] = uVar42;
      param_1[4] = lVar30;
      param_1[5] = uVar39;
      if (*(char *)((longlong)param_1 + 0x1434) == '\0') {
        plVar27 = (longlong *)FUN_14043f7e0(&local_138,&local_278,param_1 + 0xa6);
        uVar39 = param_1[0x232];
        lVar30 = param_1[0x231];
        uVar37 = uVar39 - plVar27[1];
        lVar36 = *plVar27;
        lVar33 = plVar27[2];
        lVar41 = plVar27[3];
        lVar14 = plVar27[4];
        lVar15 = plVar27[5];
        param_1[0x232] = uVar37;
        param_1[0x231] = lVar30 - lVar36;
        if (uVar39 < uVar37) {
          param_1[0x231] = (lVar30 - lVar36) + -1;
        }
        uVar39 = param_1[0x234];
        lVar30 = param_1[0x233];
        uVar37 = uVar39 - lVar41;
        param_1[0x234] = uVar37;
        param_1[0x233] = lVar30 - lVar33;
        if (uVar39 < uVar37) {
          param_1[0x233] = (lVar30 - lVar33) + -1;
        }
        uVar39 = param_1[0x236];
        lVar30 = param_1[0x235];
        uVar37 = uVar39 - lVar15;
        param_1[0x236] = uVar37;
        param_1[0x235] = lVar30 - lVar14;
        if (uVar39 < uVar37) {
          param_1[0x235] = (lVar30 - lVar14) + -1;
        }
      }
    }
  }
  if ((char)param_1[0x267] != '\0') {
    puVar31 = (undefined8 *)
              FUN_14043f7e0(&local_138,&local_278,(undefined *)((longlong)param_1 + 0x374));
    uVar28 = puVar31[1];
    *(undefined8 *)((longlong)param_1 + 0x374) = *puVar31;
    *(undefined8 *)((longlong)param_1 + 0x37c) = uVar28;
    uVar28 = puVar31[3];
    *(undefined8 *)((longlong)param_1 + 900) = puVar31[2];
    *(undefined8 *)((longlong)param_1 + 0x38c) = uVar28;
    uVar28 = puVar31[5];
    *(undefined8 *)((longlong)param_1 + 0x394) = puVar31[4];
    *(undefined8 *)((longlong)param_1 + 0x39c) = uVar28;
    dVar1 = DAT_1419f8e90;
    dVar47 = DAT_1419f8e88;
    dVar13 = DAT_1419f8e80;
    dVar11 = DAT_1419f8e78;
    dVar44 = DAT_1419f8e70;
    dVar48 = DAT_1419f8e68;
    dVar62 = DAT_1419f8e60;
    dVar59 = DAT_1419f8e58;
    param_1[0x8b] = (longlong)DAT_1419f8e50;
    param_1[0x8c] = (longlong)dVar48;
    param_1[0x8d] = (longlong)dVar13;
    param_1[0x8e] = (longlong)dVar59;
    param_1[0x8f] = (longlong)dVar44;
    param_1[0x90] = (longlong)dVar47;
    param_1[0x91] = (longlong)dVar62;
    param_1[0x92] = (longlong)dVar11;
    param_1[0x93] = (longlong)dVar1;
  }
  dVar59 = (double)FUN_140440790(param_1 + 0x231);
  uVar28 = FUN_140440790(param_1 + 0x233);
  uVar43 = (undefined4)uVar28;
  uVar57 = (undefined4)((ulonglong)uVar28 >> 0x20);
  dVar62 = (double)FUN_140440790(param_1 + 0x235);
  dVar59 = dVar59 * dVar59 + (double)CONCAT44(uVar57,uVar43) * (double)CONCAT44(uVar57,uVar43) +
           dVar62 * dVar62;
  if (dVar59 < 0.0) {
    dVar59 = (double)FUN_14014eb10();
  }
  else {
    dVar59 = SQRT(dVar59);
  }
  param_1[0x237] = (longlong)dVar59;
  if ((*(int *)((longlong)param_1 + 0x140c) == 1) && (DAT_140855131 != '\0')) {
    uVar43 = (undefined4)DAT_140855118;
    uVar57 = (undefined4)((ulonglong)DAT_140855118 >> 0x20);
  }
  else {
    uVar43 = SUB84(DAT_140855138,0);
    uVar57 = (undefined4)((ulonglong)DAT_140855138 >> 0x20);
  }
  param_1[0x237] = (longlong)((double)CONCAT44(uVar57,uVar43) * dVar59);
  if (!bVar21) {
    if (((DAT_1419d5890 != (double)CONCAT44(uVar68,uVar67)) ||
        (DAT_1419d5898 != (double)CONCAT44(uVar68,uVar67))) ||
       (DAT_1419d58a0 != (double)CONCAT44(uVar68,uVar67))) {
      *(int *)((longlong)param_1 + 0x14c4) = DAT_140855110 + -1;
      param_1[0x299] = (longlong)(DAT_1408550c0 - dVar45);
    }
    FUN_140569550(param_1);
    if ((*(char *)((longlong)param_1 + 0x1414) != '\0') && (param_1 != (longlong *)&DAT_1419f9238))
    {
      *(undefined1 *)((longlong)param_1 + 0x1435) = 0;
      if ((char)param_1[0x25b] == '\0') {
        param_1[0x247] = (longlong)((double)param_1[0x24d] / DAT_140855140 + (double)param_1[0x247])
        ;
      }
      dVar49 = (double)FUN_1405ea080();
      dVar50 = (double)FUN_1405ed8d0();
      dVar59 = (double)param_1[0xbd];
      dVar62 = (double)param_1[0xbc];
      dVar48 = (double)param_1[0xbb];
      iVar40 = (int)param_1[0x282];
      dVar11 = dVar45 - dVar49;
      dVar44 = dVar48 * dVar11;
      dVar60 = dVar62 * dVar44 + dVar59 * dVar50;
      dVar1 = dVar59 * dVar44 + dVar62 * dVar50;
      dVar47 = dVar62 * dVar44 - dVar59 * dVar50;
      dVar63 = dVar59 * dVar44 - dVar62 * dVar50;
      dVar13 = dVar48 * dVar44 + dVar49;
      local_288 = dVar59 * dVar62 * dVar11;
      dVar44 = local_288 + dVar48 * dVar50;
      local_288 = local_288 - dVar48 * dVar50;
      dVar62 = dVar62 * dVar62 * dVar11 + dVar49;
      local_148 = dVar59 * dVar11 * dVar59 + dVar49;
      local_208._0_8_ = dVar44;
      if (iVar40 == 0) {
        dVar59 = (double)param_1[0xaf];
        dVar48 = (double)param_1[0xb0];
        dVar11 = (double)param_1[0xb1];
        local_2a8 = dVar13 * dVar59 + dVar60 * dVar48 + dVar63 * dVar11;
        dStack_2a0 = dVar47 * dVar59 + dVar62 * dVar48 + dVar44 * dVar11;
        local_298._0_8_ = dVar1 * dVar59 + local_288 * dVar48 + local_148 * dVar11;
LAB_140579778:
        plVar27 = (longlong *)FUN_14043f380(&local_138,param_1,&DAT_1419f9238,&local_2a8);
        lVar30 = plVar27[1];
        param_1[0xf] = *plVar27;
        param_1[0x10] = lVar30;
        lVar30 = plVar27[3];
        param_1[0x11] = plVar27[2];
        param_1[0x12] = lVar30;
      }
      else if ((iVar40 == 1) || (iVar40 == 2)) {
        dVar59 = (double)param_1[0xb8];
        dVar48 = (double)param_1[0xb9];
        dVar11 = (double)param_1[0xba];
        local_2a8 = dVar59 * dVar13 + dVar48 * dVar60 + dVar11 * dVar63;
        dStack_2a0 = dVar48 * dVar62 + dVar59 * dVar47 + dVar11 * dVar44;
        local_298._0_8_ = dVar48 * local_288 + dVar59 * dVar1 + dVar11 * local_148;
        goto LAB_140579778;
      }
      dVar59 = (double)param_1[0x10] * (double)param_1[0x10] +
               (double)param_1[0xf] * (double)param_1[0xf] +
               (double)param_1[0x11] * (double)param_1[0x11] +
               (double)param_1[0x12] * (double)param_1[0x12];
      if (dVar59 < 0.0) {
        dVar59 = (double)FUN_14014eb10();
      }
      else {
        auVar8._8_8_ = 0;
        auVar8._0_8_ = dVar59;
        auVar55 = sqrtpd(ZEXT816(0),auVar8);
        dVar59 = auVar55._0_8_;
      }
      dVar59 = dVar45 / dVar59;
      auVar4._8_4_ = SUB84(dVar59 * (double)param_1[0x10],0);
      auVar4._0_8_ = dVar59 * (double)param_1[0xf];
      auVar4._12_4_ = (int)((ulonglong)(dVar59 * (double)param_1[0x10]) >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0xf) = auVar4;
      param_1[0x11] = (longlong)((double)param_1[0x11] * dVar59);
      param_1[0x12] = (longlong)((double)param_1[0x12] * dVar59);
      param_1[0x75] = param_1[0xf];
      param_1[0x76] = param_1[0x10];
      param_1[0x77] = param_1[0x11];
      param_1[0x78] = param_1[0x12];
    }
  }
  dVar62 = dStack_1e0;
  dVar59 = local_1e8;
  if (*(char *)((longlong)param_1 + 0x1414) == '\0') {
    if (*(char *)((longlong)param_1 + 0x1435) == '\0') {
      if ((char)param_1[0x267] == '\0') {
        iVar40 = (int)param_1[0x282];
        if ((iVar40 == 0) || (iVar40 == 1)) {
          local_1c8 = (double)param_1[0x75];
          dStack_1c0 = (double)param_1[0x76];
          local_1b8 = *(undefined1 (*) [16])(param_1 + 0x77);
          local_168 = local_1e8;
          dStack_160 = dStack_1e0;
          local_158 = (double)CONCAT44(uVar66,uVar65);
          uStack_150 = (double)CONCAT44(uVar64,uVar56);
          plVar27 = (longlong *)FUN_14002b0c0(&local_138,&local_168,&local_1c8);
          local_168 = dVar59;
          dStack_160 = dVar62;
          pdVar29 = &local_138;
          local_158 = (double)CONCAT44(uVar66,uVar65);
          uStack_150 = (double)CONCAT44(uVar64,uVar56);
          lVar30 = plVar27[1];
          param_1[0x75] = *plVar27;
          param_1[0x76] = lVar30;
          lVar30 = plVar27[3];
          local_1c8 = (double)param_1[0xf];
          dStack_1c0 = (double)param_1[0x10];
          param_1[0x77] = plVar27[2];
          param_1[0x78] = lVar30;
          local_1b8 = *(undefined1 (*) [16])(param_1 + 0x11);
LAB_1405799c9:
          plVar27 = (longlong *)FUN_14002b0c0(pdVar29,&local_168,&local_1c8);
          lVar30 = plVar27[1];
          param_1[0xf] = *plVar27;
          param_1[0x10] = lVar30;
          lVar30 = plVar27[3];
          param_1[0x11] = plVar27[2];
          param_1[0x12] = lVar30;
        }
        else if (iVar40 == 2) {
          local_1c8 = (double)param_1[0x75];
          dStack_1c0 = (double)param_1[0x76];
          local_1b8 = *(undefined1 (*) [16])(param_1 + 0x77);
          local_168 = local_1e8;
          dStack_160 = dStack_1e0;
          local_158 = (double)CONCAT44(uVar66,uVar65);
          uStack_150 = (double)CONCAT44(uVar64,uVar56);
          pdVar29 = (double *)FUN_14002b0c0(&local_138,&local_168,&local_1c8);
          dVar59 = pdVar29[1];
          param_1[0x75] = (longlong)*pdVar29;
          param_1[0x76] = (longlong)dVar59;
          uVar65 = *(undefined4 *)((longlong)pdVar29 + 0x14);
          uVar66 = *(undefined4 *)(pdVar29 + 3);
          uVar56 = *(undefined4 *)((longlong)pdVar29 + 0x1c);
          *(undefined4 *)(param_1 + 0x77) = *(undefined4 *)(pdVar29 + 2);
          *(undefined4 *)((longlong)param_1 + 0x3bc) = uVar65;
          *(undefined4 *)(param_1 + 0x78) = uVar66;
          *(undefined4 *)((longlong)param_1 + 0x3c4) = uVar56;
          dVar59 = *pdVar29;
          dVar62 = pdVar29[1];
          auVar55 = *(undefined1 (*) [16])(pdVar29 + 2);
          pdVar32 = (double *)FUN_140052380(&local_138,&local_278);
          pdVar29 = &local_1e8;
          local_168 = *pdVar32;
          dStack_160 = pdVar32[1];
          local_158 = pdVar32[2];
          uStack_150 = pdVar32[3];
          local_1c8 = dVar59;
          dStack_1c0 = dVar62;
          local_1b8 = auVar55;
          goto LAB_1405799c9;
        }
        dVar59 = (double)param_1[0x76] * (double)param_1[0x76] +
                 (double)param_1[0x75] * (double)param_1[0x75] +
                 (double)param_1[0x77] * (double)param_1[0x77] +
                 (double)param_1[0x78] * (double)param_1[0x78];
        if (dVar59 < 0.0) {
          dVar59 = (double)FUN_14014eb10();
        }
        else {
          auVar9._8_8_ = 0;
          auVar9._0_8_ = dVar59;
          auVar55 = sqrtpd(ZEXT816(0),auVar9);
          dVar59 = auVar55._0_8_;
        }
        dVar59 = dVar45 / dVar59;
        param_1[0x75] = (longlong)((double)param_1[0x75] * dVar59);
        param_1[0x76] = (longlong)((double)param_1[0x76] * dVar59);
        auVar5._8_4_ = SUB84((double)param_1[0x78] * dVar59,0);
        auVar5._0_8_ = (double)param_1[0x77] * dVar59;
        auVar5._12_4_ = (int)((ulonglong)((double)param_1[0x78] * dVar59) >> 0x20);
        *(undefined1 (*) [16])(param_1 + 0x77) = auVar5;
        dVar59 = (double)param_1[0x10] * (double)param_1[0x10] +
                 (double)param_1[0xf] * (double)param_1[0xf] +
                 (double)param_1[0x11] * (double)param_1[0x11] +
                 (double)param_1[0x12] * (double)param_1[0x12];
        if (dVar59 < 0.0) {
          dVar59 = (double)FUN_14014eb10();
        }
        else {
          auVar10._8_8_ = 0;
          auVar10._0_8_ = dVar59;
          auVar55 = sqrtpd(ZEXT816(0),auVar10);
          dVar59 = auVar55._0_8_;
        }
        dVar59 = dVar45 / dVar59;
        auVar6._8_4_ = SUB84(dVar59 * (double)param_1[0x10],0);
        auVar6._0_8_ = dVar59 * (double)param_1[0xf];
        auVar6._12_4_ = (int)((ulonglong)(dVar59 * (double)param_1[0x10]) >> 0x20);
        *(undefined1 (*) [16])(param_1 + 0xf) = auVar6;
        dVar62 = (double)param_1[0x11] * dVar59;
        dVar59 = (double)param_1[0x12] * dVar59;
      }
      else {
        param_1[0x75] = (longlong)local_168;
        param_1[0x76] = (longlong)dStack_160;
        param_1[0x77] = (longlong)local_158;
        param_1[0x78] = (longlong)uStack_150;
        param_1[0xf] = (longlong)local_168;
        param_1[0x10] = (longlong)dStack_160;
        dVar62 = local_158;
        dVar59 = uStack_150;
      }
      param_1[0x11] = (longlong)dVar62;
      param_1[0x12] = (longlong)dVar59;
    }
    if ((*(char *)((longlong)param_1 + 0x1414) != '\0') || (!bVar20)) goto LAB_140579d43;
    dVar11 = (double)param_1[0x75];
    dVar13 = (double)param_1[0x76];
    dVar47 = (double)param_1[0x77];
    dVar1 = (double)param_1[0x78];
    dVar44 = dVar11 * DAT_141a0ad48;
    dVar49 = dVar13 * DAT_141a0ad40;
    dVar61 = dVar11 * DAT_141a0ad50;
    dVar59 = dVar1 * DAT_141a0ad48;
    dVar50 = dVar47 * DAT_141a0ad58;
    dVar48 = dVar11 * DAT_141a0ad58;
    dVar60 = dVar1 * DAT_141a0ad50;
    dVar63 = dVar47 * DAT_141a0ad40;
    dVar51 = dVar13 * DAT_141a0ad58;
    dVar62 = dVar13 * DAT_141a0ad50;
    dVar52 = dVar1 * DAT_141a0ad40;
    dVar53 = dVar47 * DAT_141a0ad48;
    param_1[0x1b] =
         (longlong)
         (((dVar11 * DAT_141a0ad40 - dVar13 * DAT_141a0ad48) - dVar47 * DAT_141a0ad50) -
         dVar1 * DAT_141a0ad58);
    param_1[0x1c] = (longlong)((dVar44 + dVar49 + dVar50) - dVar60);
    param_1[0x1d] = (longlong)((dVar61 + dVar63 + dVar59) - dVar51);
    param_1[0x1e] = (longlong)((dVar48 + dVar52 + dVar62) - dVar53);
    dVar11 = (double)param_1[0xf];
    dVar13 = (double)param_1[0x10];
    dVar47 = (double)param_1[0x11];
    dVar1 = (double)param_1[0x12];
    dVar44 = dVar11 * DAT_141a0ad48;
    dVar61 = dVar11 * DAT_141a0ad50;
    dVar49 = dVar13 * DAT_141a0ad40;
    dVar50 = dVar47 * DAT_141a0ad58;
    dVar60 = dVar1 * DAT_141a0ad50;
    dVar63 = dVar47 * DAT_141a0ad40;
    dVar59 = dVar1 * DAT_141a0ad48;
    dVar51 = dVar13 * DAT_141a0ad58;
    dVar48 = dVar11 * DAT_141a0ad58;
    dVar62 = dVar13 * DAT_141a0ad50;
    dVar52 = dVar1 * DAT_141a0ad40;
    dVar53 = dVar47 * DAT_141a0ad48;
    param_1[0x17] =
         (longlong)
         (((dVar11 * DAT_141a0ad40 - dVar13 * DAT_141a0ad48) - dVar47 * DAT_141a0ad50) -
         dVar1 * DAT_141a0ad58);
    uVar67 = (undefined4)local_178;
    uVar68 = (undefined4)((ulonglong)local_178 >> 0x20);
    param_1[0x18] = (longlong)((dVar44 + dVar49 + dVar50) - dVar60);
    param_1[0x19] = (longlong)((dVar61 + dVar63 + dVar59) - dVar51);
    param_1[0x1a] = (longlong)((dVar48 + dVar52 + dVar62) - dVar53);
  }
  else {
LAB_140579d43:
    param_1[0x1b] = param_1[0x75];
    param_1[0x1c] = param_1[0x76];
    param_1[0x1d] = param_1[0x77];
    param_1[0x1e] = param_1[0x78];
    param_1[0x17] = param_1[0xf];
    param_1[0x18] = param_1[0x10];
    param_1[0x19] = param_1[0x11];
    param_1[0x1a] = param_1[0x12];
  }
  dVar59 = (double)CONCAT44(uVar68,uVar67);
  local_2a8 = (double)param_1[0x245];
  dStack_2a0 = (double)param_1[0x246];
  local_298._0_8_ = param_1[0x247];
  lVar30 = FUN_140440790(param_1 + 2);
  uVar28 = FUN_140440790(param_1 + 4);
  uVar65 = (undefined4)uVar28;
  uVar66 = (undefined4)((ulonglong)uVar28 >> 0x20);
  lVar36 = FUN_140440790(param_1);
  param_1[0xc] = lVar36;
  param_1[0xd] = lVar30;
  param_1[0xe] = CONCAT44(uVar66,uVar65);
  FUN_140575780(param_1,1);
  if (*(int *)((longlong)param_1 + 0x140c) == 1) {
    param_1[0x22d] = 0;
    param_1[0x22c] = 0;
    param_1[0x22b] = 0;
    pdVar29 = (double *)&DAT_1419d3e68;
    if (DAT_1419d3e60 != (double *)0x0) {
      pdVar29 = DAT_1419d3e60;
    }
    dVar62 = *pdVar29;
    param_1[0x245] = (longlong)((double)param_1[0x245] * dVar62);
    param_1[0x246] = (longlong)((double)param_1[0x246] * dVar62);
    param_1[0x247] = (longlong)(dVar62 * (double)param_1[0x247]);
  }
  param_1[0x250] = 0;
  param_1[0x24f] = 0;
  param_1[0x24e] = 0;
  param_1[0x24a] = 0;
  param_1[0x249] = 0;
  param_1[0x248] = 0;
  param_1[0x23a] = 0;
  param_1[0x239] = 0;
  param_1[0x238] = 0;
  if ((char)param_1[0x267] == '\0') {
LAB_14057a00e:
    dVar62 = (double)local_298._0_8_;
    dVar48 = local_2a8;
    dVar59 = dStack_2a0;
  }
  else {
    if (bVar20) {
      pcVar34 = &DAT_141a09e70;
      if (DAT_141a09e68 != (char *)0x0) {
        pcVar34 = DAT_141a09e68;
      }
      if (*pcVar34 != '\0') goto LAB_140579ed9;
LAB_140579f4c:
      param_1[0x25e] = 0;
      param_1[0x25d] = 0;
      goto LAB_14057a00e;
    }
LAB_140579ed9:
    if (bVar18) goto LAB_140579f4c;
    dVar62 = (double)DAT_141a06d50 * 0.5 * _DAT_141a06d18 * DAT_1408550f0;
    if ((bVar20) || (dVar48 = dVar59, (double)param_1[0x244] == (double)CONCAT44(uVar68,uVar67))) {
      dVar44 = (double)param_1[0x25e];
      if (dVar44 < (double)CONCAT44(uVar68,uVar67) || dVar44 == (double)CONCAT44(uVar68,uVar67)) {
        dVar48 = dVar62 + dVar44;
        if ((double)CONCAT44(uVar68,uVar67) <= dVar62 + dVar44) {
          dVar48 = dVar59;
        }
      }
      else {
        dVar48 = dVar59;
        if ((double)CONCAT44(uVar68,uVar67) <= dVar44 - dVar62) {
          dVar48 = dVar44 - dVar62;
        }
      }
      dVar48 = dVar48 - dVar44;
    }
    if (bVar20) {
      dVar44 = (double)param_1[0x25d];
      if (dVar44 < (double)CONCAT44(uVar68,uVar67) || dVar44 == (double)CONCAT44(uVar68,uVar67)) {
        dVar11 = dVar62 + dVar44;
        if ((double)CONCAT44(uVar68,uVar67) <= dVar62 + dVar44) {
          dVar11 = dVar59;
        }
      }
      else {
        dVar11 = dVar59;
        if ((double)CONCAT44(uVar68,uVar67) <= dVar44 - dVar62) {
          dVar11 = dVar44 - dVar62;
        }
      }
      dVar59 = dVar11 - dVar44;
    }
    param_1[0x25e] = (longlong)(dVar48 + (double)param_1[0x25e]);
    param_1[0x25c] = (longlong)((double)param_1[0x25c] + (double)CONCAT44(uVar68,uVar67));
    param_1[0x25d] = (longlong)(dVar59 + (double)param_1[0x25d]);
    dVar62 = (double)local_298._0_8_ + dVar48;
    dVar48 = local_2a8 + (double)CONCAT44(uVar68,uVar67);
    dVar59 = dStack_2a0 + dVar59;
  }
  if (bVar20) {
    if (DAT_140e66068 == (float *)0x0) {
      fVar58 = DAT_140e66070;
    }
    else {
      fVar58 = *DAT_140e66068;
    }
    fVar58 = (float)((double)param_1[0x237] / (double)(fVar58 * 0.001 * 3.2407792e-14));
    if ((dVar59 * dVar59 + dVar48 * dVar48 + dVar62 * dVar62 != (double)CONCAT44(uVar68,uVar67)) ||
       (bVar21)) {
      bVar17 = true;
    }
    else {
      bVar17 = false;
    }
    pcVar34 = &DAT_141a09e70;
    if (DAT_141a09e68 != (char *)0x0) {
      pcVar34 = DAT_141a09e68;
    }
    if (*pcVar34 == '\0') {
      DAT_141a0b928 = 0x3f800000;
    }
    else if (bVar17) {
      DAT_141a0b928 = 0x3e800000;
    }
    else {
      auVar54 = ZEXT812(0x3f800000);
      if (0.0 <= fVar58) {
        if (auVar54._0_4_ < fVar58) {
          DAT_141a0b928 = 0x3e800000;
          goto LAB_14057a10f;
        }
        auVar54._4_8_ = auVar54._4_8_;
        auVar54._0_4_ = auVar54._0_4_ - fVar58 * 0.75;
      }
      DAT_141a0b928 = auVar54._0_4_;
    }
  }
LAB_14057a10f:
  if (bVar18) {
    if ((double)param_1[0x24b] != (double)CONCAT44(uVar68,uVar67)) {
      param_1[0x242] = 0;
    }
    if ((double)param_1[0x24c] != (double)CONCAT44(uVar68,uVar67)) {
      param_1[0x243] = 0;
    }
    if ((double)param_1[0x24d] == (double)CONCAT44(uVar68,uVar67)) goto LAB_14057a177;
  }
  else {
    param_1[0x243] = 0;
    param_1[0x242] = 0;
  }
  param_1[0x244] = 0;
LAB_14057a177:
  FUN_14057bd40(param_1,&DAT_1419d5d28,&DAT_1407fb6d0);
  if (((*(char *)((longlong)param_1 + 0x1434) == '\0') &&
      (*(char *)((longlong)param_1 + 0x1435) == '\0')) && ((char)param_1[0x287] == '\0')) {
    *(undefined1 *)((longlong)param_1 + 0x1439) = 0;
  }
  dVar59 = (double)(*(float *)((longlong)param_1 + 0x155c) + *(float *)(param_1 + 0x2ab) +
                   *(float *)(param_1 + 0x2ac));
  if ((dVar59 <= (double)CONCAT44(uVar68,uVar67)) ||
     (dVar45 <= (double)(*(float *)((longlong)param_1 + 0x154c) -
                        *(float *)((longlong)param_1 + 0x1554)) / dVar59)) {
    *(undefined1 *)((longlong)param_1 + 0x1434) = 0;
    *(undefined4 *)((longlong)param_1 + 0x143c) = 0;
  }
  return;
}



/* 14057a230  FUN_14057a230  size=410 */

/* [analysis] engine; 410 bytes, 64 instrs, 0 branches; callers: 25, callees: 0 */

void FUN_14057a230(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  *(undefined4 *)(param_1 + 0x282) = 1;
  uVar3 = param_1[5] - DAT_1419f8ec0;
  lVar2 = param_1[4] - DAT_1419f8eb8;
  lVar5 = param_1[2] - DAT_1419f8ea8;
  uVar6 = param_1[3] - DAT_1419f8eb0;
  uVar4 = param_1[1] - DAT_1419f8ea0;
  lVar1 = (*param_1 - DAT_1419f8e98) + -1;
  if (uVar4 <= (ulonglong)param_1[1]) {
    lVar1 = *param_1 - DAT_1419f8e98;
  }
  *(longlong *)((longlong)param_1 + 0x374) = lVar1;
  *(ulonglong *)((longlong)param_1 + 0x37c) = uVar4;
  lVar1 = lVar5 + -1;
  if (uVar6 <= (ulonglong)param_1[3]) {
    lVar1 = lVar5;
  }
  *(longlong *)((longlong)param_1 + 900) = lVar1;
  *(ulonglong *)((longlong)param_1 + 0x38c) = uVar6;
  lVar1 = lVar2 + -1;
  if (uVar3 <= (ulonglong)param_1[5]) {
    lVar1 = lVar2;
  }
  *(longlong *)((longlong)param_1 + 0x394) = lVar1;
  *(ulonglong *)((longlong)param_1 + 0x39c) = uVar3;
  param_1[0x75] = param_1[0xf];
  param_1[0x76] = param_1[0x10];
  param_1[0x77] = param_1[0x11];
  param_1[0x78] = param_1[0x12];
  param_1[0x79] = param_1[0x41];
  param_1[0x7a] = param_1[0x42];
  param_1[0x7b] = param_1[0x43];
  param_1[0x7c] = param_1[0x44];
  param_1[0x7d] = param_1[0x45];
  param_1[0x7e] = param_1[0x46];
  param_1[0x7f] = param_1[0x47];
  param_1[0x80] = param_1[0x48];
  param_1[0x81] = param_1[0x49];
  param_1[0xb5] = param_1[0xac];
  param_1[0xb6] = param_1[0xad];
  param_1[0xb7] = param_1[0xae];
  param_1[0xb8] = param_1[0xaf];
  param_1[0xb9] = param_1[0xb0];
  param_1[0xba] = param_1[0xb1];
  param_1[0xbb] = param_1[0xb2];
  param_1[0xbc] = param_1[0xb3];
  param_1[0xbd] = param_1[0xb4];
  return;
}



/* 14057a3d0  FUN_14057a3d0  size=198 */

/* [analysis] engine; 198 bytes, 28 instrs, 0 branches; callers: 3, callees: 0 */

void FUN_14057a3d0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x1410) = 1;
  *(undefined8 *)(param_1 + 0x3a8) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x3b8) = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x3c0) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x3c8) = *(undefined8 *)(param_1 + 0x208);
  *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_1 + 0x210);
  *(undefined8 *)(param_1 + 0x3d8) = *(undefined8 *)(param_1 + 0x218);
  *(undefined8 *)(param_1 + 0x3e0) = *(undefined8 *)(param_1 + 0x220);
  *(undefined8 *)(param_1 + 1000) = *(undefined8 *)(param_1 + 0x228);
  *(undefined8 *)(param_1 + 0x3f0) = *(undefined8 *)(param_1 + 0x230);
  *(undefined8 *)(param_1 + 0x3f8) = *(undefined8 *)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x400) = *(undefined8 *)(param_1 + 0x240);
  *(undefined8 *)(param_1 + 0x408) = *(undefined8 *)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x5a8) = *(undefined8 *)(param_1 + 0x560);
  *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_1 + 0x568);
  *(undefined8 *)(param_1 + 0x5b8) = *(undefined8 *)(param_1 + 0x570);
  *(undefined8 *)(param_1 + 0x5c0) = *(undefined8 *)(param_1 + 0x578);
  *(undefined8 *)(param_1 + 0x5c8) = *(undefined8 *)(param_1 + 0x580);
  *(undefined8 *)(param_1 + 0x5d0) = *(undefined8 *)(param_1 + 0x588);
  *(undefined8 *)(param_1 + 0x5d8) = *(undefined8 *)(param_1 + 0x590);
  *(undefined8 *)(param_1 + 0x5e0) = *(undefined8 *)(param_1 + 0x598);
  *(undefined8 *)(param_1 + 0x5e8) = *(undefined8 *)(param_1 + 0x5a0);
  return;
}



/* 14057a4a0  FUN_14057a4a0  size=665 */

/* [analysis] engine; 665 bytes, 108 instrs, 0 branches; callers: 17, callees: 1 */

void FUN_14057a4a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  longlong local_98;
  longlong local_90;
  undefined1 local_88 [128];
  
  *(undefined4 *)(param_1 + 0x282) = 2;
  lVar5 = DAT_1419f8e90;
  lVar4 = DAT_1419f8e88;
  lVar3 = DAT_1419f8e80;
  lVar2 = DAT_1419f8e78;
  lVar1 = DAT_1419f8e70;
  lVar11 = DAT_1419f8e68;
  lVar8 = DAT_1419f8e60;
  lVar6 = DAT_1419f8e58;
  param_1[0x8b] = DAT_1419f8e50;
  param_1[0x8c] = lVar11;
  param_1[0x8d] = lVar3;
  param_1[0x8e] = lVar6;
  param_1[0x8f] = lVar1;
  param_1[0x90] = lVar4;
  param_1[0x91] = lVar8;
  param_1[0x92] = lVar2;
  param_1[0x93] = lVar5;
  lVar8 = param_1[4] - DAT_1419f8eb8;
  lVar11 = param_1[2] - DAT_1419f8ea8;
  uVar9 = param_1[5] - DAT_1419f8ec0;
  uVar12 = param_1[3] - DAT_1419f8eb0;
  uVar10 = param_1[1] - DAT_1419f8ea0;
  lVar6 = (*param_1 - DAT_1419f8e98) + -1;
  if (uVar10 <= (ulonglong)param_1[1]) {
    lVar6 = *param_1 - DAT_1419f8e98;
  }
  *(longlong *)((longlong)param_1 + 0x374) = lVar6;
  *(ulonglong *)((longlong)param_1 + 0x37c) = uVar10;
  lVar6 = lVar11 + -1;
  if (uVar12 <= (ulonglong)param_1[3]) {
    lVar6 = lVar11;
  }
  *(longlong *)((longlong)param_1 + 900) = lVar6;
  *(ulonglong *)((longlong)param_1 + 0x38c) = uVar12;
  lVar6 = lVar8 + -1;
  if (uVar9 <= (ulonglong)param_1[5]) {
    lVar6 = lVar8;
  }
  *(longlong *)((longlong)param_1 + 0x394) = lVar6;
  *(ulonglong *)((longlong)param_1 + 0x39c) = uVar9;
  local_a0 = (undefined4)param_1[0x10];
  uStack_9c = *(undefined4 *)((longlong)param_1 + 0x84);
  local_98 = param_1[0x11];
  local_90 = param_1[0x12];
  *(int *)(param_1 + 0x75) = (int)param_1[0xf];
  *(undefined4 *)((longlong)param_1 + 0x3ac) = *(undefined4 *)((longlong)param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x76) = local_a0;
  *(undefined4 *)((longlong)param_1 + 0x3b4) = uStack_9c;
  param_1[0x77] = param_1[0x11];
  param_1[0x78] = param_1[0x12];
  local_a8 = param_1[0xf] ^ 0x8000000000000000;
  plVar7 = (longlong *)FUN_14002da70(&local_a8,local_88);
  lVar6 = plVar7[1];
  param_1[0x79] = *plVar7;
  param_1[0x7a] = lVar6;
  lVar6 = plVar7[3];
  param_1[0x7b] = plVar7[2];
  param_1[0x7c] = lVar6;
  lVar6 = plVar7[5];
  param_1[0x7d] = plVar7[4];
  param_1[0x7e] = lVar6;
  lVar6 = plVar7[7];
  param_1[0x7f] = plVar7[6];
  param_1[0x80] = lVar6;
  param_1[0x81] = plVar7[8];
  param_1[0xb5] = param_1[0x79];
  param_1[0xb6] = param_1[0x7a];
  param_1[0xb7] = param_1[0x7b];
  param_1[0xb8] = param_1[0x7c];
  param_1[0xb9] = param_1[0x7d];
  param_1[0xba] = param_1[0x7e];
  param_1[0xbb] = param_1[0x7f];
  param_1[0xbc] = param_1[0x80];
  param_1[0xbd] = param_1[0x81];
  return;
}



/* 14057a740  FUN_14057a740  size=444 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 444 bytes, 82 instrs, 9 branches; callers: 5, callees: 1 */

void FUN_14057a740(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double *pdVar12;
  ulonglong *puVar13;
  ulonglong local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 local_98 [152];
  
  iVar4 = *(int *)(param_1 + 0x140c);
  if (param_2 == iVar4) {
    return;
  }
  if ((iVar4 == 2) || (iVar4 == 3)) {
    DAT_1407611c0 = DAT_1407611c0 * 10.0;
  }
  if (param_2 == 2) {
    if (*(int *)(param_1 + 0x140c) == 3) {
      local_b0 = SUB168(*(undefined1 (*) [16])(param_1 + 0x78),8);
      puVar13 = &local_b8;
      local_a8 = *(undefined8 *)(param_1 + 0x88);
      local_a0 = *(undefined8 *)(param_1 + 0x90);
      local_b8 = SUB168(*(undefined1 (*) [16])(param_1 + 0x78),0) ^ 0x8000000000000000;
LAB_14057a81d:
      pdVar12 = (double *)FUN_14002da70(puVar13,local_98);
      dVar1 = *(double *)(param_1 + 0x1158);
      dVar2 = *(double *)(param_1 + 0x1160);
      dVar3 = *(double *)(param_1 + 0x1168);
      dVar7 = pdVar12[4];
      dVar6 = pdVar12[5];
      dVar8 = pdVar12[1];
      dVar9 = pdVar12[2];
      dVar10 = pdVar12[7];
      dVar11 = pdVar12[8];
      *(double *)(param_1 + 0x1158) = dVar2 * pdVar12[3] + dVar1 * *pdVar12 + dVar3 * pdVar12[6];
      dVar6 = dVar1 * dVar9 + dVar2 * dVar6 + dVar3 * dVar11;
      auVar5._8_4_ = SUB84(dVar6,0);
      auVar5._0_8_ = dVar1 * dVar8 + dVar2 * dVar7 + dVar3 * dVar10;
      auVar5._12_4_ = (int)((ulonglong)dVar6 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x1160) = auVar5;
    }
  }
  else {
    if (param_2 != 3) {
      _DAT_141a06d18 = 0x3ff0000000000000;
      goto LAB_14057a8c3;
    }
    if (*(int *)(param_1 + 0x140c) == 2) {
      puVar13 = (ulonglong *)(param_1 + 0x78);
      goto LAB_14057a81d;
    }
  }
  DAT_1407611c0 = DAT_1407611c0 / 10.0;
  _DAT_141a06d18 = 0x3f847ae147ae147b;
LAB_14057a8c3:
  *(int *)(param_1 + 0x140c) = param_2;
  return;
}



/* 14057a940  FUN_14057a940  size=4459 */

/* [analysis] engine; 4459 bytes, 620 instrs, 0 branches; callers: 9, callees: 3 */

undefined8 * FUN_14057a940(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = 0;
  uVar2 = 0x3ff0000000000000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff0000000000000;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0x3ff0000000000000;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0x3ff0000000000000;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0x3ff0000000000000;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x27] = 0x3ff0000000000000;
  param_1[0x23] = 0x3ff0000000000000;
  param_1[0x1f] = 0x3ff0000000000000;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x37] = 0x3ff0000000000000;
  param_1[0x32] = 0x3ff0000000000000;
  param_1[0x2d] = 0x3ff0000000000000;
  param_1[0x28] = 0x3ff0000000000000;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x40] = 0x3ff0000000000000;
  param_1[0x3c] = 0x3ff0000000000000;
  param_1[0x38] = 0x3ff0000000000000;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x49] = 0x3ff0000000000000;
  param_1[0x45] = 0x3ff0000000000000;
  param_1[0x41] = 0x3ff0000000000000;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x59] = 0x3ff0000000000000;
  param_1[0x54] = 0x3ff0000000000000;
  param_1[0x4f] = 0x3ff0000000000000;
  param_1[0x4a] = 0x3ff0000000000000;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  *(undefined4 *)(param_1 + 0x5e) = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  param_1[0x5a] = 0x3f800000;
  param_1[0x5d] = 0;
  param_1[0x5b] = 0;
  *(undefined4 *)(param_1 + 0x66) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x31c) = 0x3f800000;
  param_1[0x61] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x2f4) = 0x3f800000;
  param_1[0x65] = 0;
  *(undefined4 *)((longlong)param_1 + 0x324) = 0;
  *(undefined8 *)((longlong)param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[0x60] = 0;
  *(undefined4 *)((longlong)param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x6e) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x35c) = 0x3f800000;
  param_1[0x69] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x334) = 0x3f800000;
  param_1[0x6d] = 0;
  *(undefined4 *)((longlong)param_1 + 0x364) = 0;
  *(undefined8 *)((longlong)param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0;
  param_1[0x68] = 0;
  *(undefined4 *)((longlong)param_1 + 0x33c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x374) = 0;
  *(undefined8 *)((longlong)param_1 + 0x37c) = 0;
  *(undefined8 *)((longlong)param_1 + 900) = 0;
  *(undefined8 *)((longlong)param_1 + 0x38c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x394) = 0;
  *(undefined8 *)((longlong)param_1 + 0x39c) = 0;
  param_1[0x75] = 0x3ff0000000000000;
  param_1[0x78] = 0;
  param_1[0x77] = 0;
  param_1[0x76] = 0;
  param_1[0x81] = 0x3ff0000000000000;
  param_1[0x7d] = 0x3ff0000000000000;
  param_1[0x79] = 0x3ff0000000000000;
  param_1[0x80] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x7c] = 0;
  param_1[0x7b] = 0;
  param_1[0x7a] = 0;
  param_1[0x8a] = 0x3ff0000000000000;
  param_1[0x86] = 0x3ff0000000000000;
  param_1[0x82] = 0x3ff0000000000000;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x87] = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  param_1[0x83] = 0;
  param_1[0x93] = 0x3ff0000000000000;
  param_1[0x8f] = 0x3ff0000000000000;
  param_1[0x8b] = 0x3ff0000000000000;
  param_1[0x92] = 0;
  param_1[0x91] = 0;
  param_1[0x90] = 0;
  param_1[0x8e] = 0;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0xa5] = 0x3ff0000000000000;
  param_1[0xa1] = 0x3ff0000000000000;
  param_1[0x9d] = 0x3ff0000000000000;
  param_1[0xa4] = 0;
  param_1[0xa3] = 0;
  param_1[0xa2] = 0;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0x9e] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xcd] = 0x3ff0000000000000;
  param_1[200] = 0x3ff0000000000000;
  param_1[0xc3] = 0x3ff0000000000000;
  param_1[0xbe] = 0x3ff0000000000000;
  param_1[0xcc] = 0;
  param_1[0xcb] = 0;
  param_1[0xca] = 0;
  param_1[0xc9] = 0;
  param_1[199] = 0;
  param_1[0xc6] = 0;
  param_1[0xc5] = 0;
  param_1[0xc4] = 0;
  param_1[0xc2] = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
  param_1[0xbf] = 0;
  param_1[0xdd] = 0x3ff0000000000000;
  param_1[0xd8] = 0x3ff0000000000000;
  param_1[0xd3] = 0x3ff0000000000000;
  param_1[0xce] = 0x3ff0000000000000;
  param_1[0xdc] = 0;
  param_1[0xdb] = 0;
  param_1[0xda] = 0;
  param_1[0xd9] = 0;
  param_1[0xd7] = 0;
  param_1[0xd6] = 0;
  param_1[0xd5] = 0;
  param_1[0xd4] = 0;
  param_1[0xd2] = 0;
  param_1[0xd1] = 0;
  param_1[0xd0] = 0;
  param_1[0xcf] = 0;
  param_1[0xed] = 0x3ff0000000000000;
  param_1[0xe8] = 0x3ff0000000000000;
  param_1[0xe3] = 0x3ff0000000000000;
  param_1[0xde] = 0x3ff0000000000000;
  param_1[0xec] = 0;
  param_1[0xeb] = 0;
  param_1[0xea] = 0;
  param_1[0xe9] = 0;
  param_1[0xe7] = 0;
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  param_1[0xe4] = 0;
  param_1[0xe2] = 0;
  param_1[0xe1] = 0;
  param_1[0xe0] = 0;
  param_1[0xdf] = 0;
  param_1[0xfd] = 0x3ff0000000000000;
  param_1[0xf8] = 0x3ff0000000000000;
  param_1[0xf3] = 0x3ff0000000000000;
  param_1[0xee] = 0x3ff0000000000000;
  param_1[0xfc] = 0;
  param_1[0xfb] = 0;
  param_1[0xfa] = 0;
  param_1[0xf9] = 0;
  param_1[0xf7] = 0;
  param_1[0xf6] = 0;
  param_1[0xf5] = 0;
  param_1[0xf4] = 0;
  param_1[0xf2] = 0;
  param_1[0xf1] = 0;
  param_1[0xf0] = 0;
  param_1[0xef] = 0;
  param_1[0x10d] = 0x3ff0000000000000;
  param_1[0x108] = 0x3ff0000000000000;
  param_1[0x103] = 0x3ff0000000000000;
  param_1[0xfe] = 0x3ff0000000000000;
  param_1[0x10c] = 0;
  param_1[0x10b] = 0;
  param_1[0x10a] = 0;
  param_1[0x109] = 0;
  param_1[0x107] = 0;
  param_1[0x106] = 0;
  param_1[0x105] = 0;
  param_1[0x104] = 0;
  param_1[0x102] = 0;
  param_1[0x101] = 0;
  param_1[0x100] = 0;
  param_1[0xff] = 0;
  *(undefined4 *)((longlong)param_1 + 0x8ac) = 0x3f800000;
  param_1[0x113] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x884) = 0x3f800000;
  param_1[0x10e] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x8a4) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  param_1[0x112] = 0;
  *(undefined4 *)((longlong)param_1 + 0x88c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x87c) = 0;
  *(undefined4 *)(param_1 + 0x10f) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8ec) = 0x3f800000;
  param_1[0x11b] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x8c4) = 0x3f800000;
  param_1[0x116] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x8e4) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)((longlong)param_1 + 0x8cc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8bc) = 0;
  *(undefined4 *)(param_1 + 0x117) = 0;
  *(undefined4 *)((longlong)param_1 + 0x92c) = 0x3f800000;
  param_1[0x123] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x904) = 0x3f800000;
  param_1[0x11e] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x924) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  param_1[0x122] = 0;
  *(undefined4 *)((longlong)param_1 + 0x90c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8fc) = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  *(undefined4 *)((longlong)param_1 + 0x96c) = 0x3f800000;
  param_1[299] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x944) = 0x3f800000;
  param_1[0x126] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x964) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  param_1[0x12a] = 0;
  *(undefined4 *)((longlong)param_1 + 0x94c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x93c) = 0;
  *(undefined4 *)(param_1 + 0x127) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9ac) = 0x3f800000;
  param_1[0x133] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x984) = 0x3f800000;
  param_1[0x12e] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x9a4) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  param_1[0x132] = 0;
  *(undefined4 *)((longlong)param_1 + 0x98c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x97c) = 0;
  *(undefined4 *)(param_1 + 0x12f) = 0;
  param_1[0x145] = 0x3ff0000000000000;
  param_1[0x140] = 0x3ff0000000000000;
  param_1[0x13b] = 0x3ff0000000000000;
  param_1[0x136] = 0x3ff0000000000000;
  param_1[0x144] = 0;
  param_1[0x143] = 0;
  param_1[0x142] = 0;
  param_1[0x141] = 0;
  param_1[0x13f] = 0;
  param_1[0x13e] = 0;
  param_1[0x13d] = 0;
  param_1[0x13c] = 0;
  param_1[0x13a] = 0;
  param_1[0x139] = 0;
  param_1[0x138] = 0;
  param_1[0x137] = 0;
  param_1[0x155] = 0x3ff0000000000000;
  param_1[0x150] = 0x3ff0000000000000;
  param_1[0x14b] = 0x3ff0000000000000;
  param_1[0x146] = 0x3ff0000000000000;
  param_1[0x154] = 0;
  param_1[0x153] = 0;
  param_1[0x152] = 0;
  param_1[0x151] = 0;
  param_1[0x14f] = 0;
  param_1[0x14e] = 0;
  param_1[0x14d] = 0;
  param_1[0x14c] = 0;
  param_1[0x14a] = 0;
  param_1[0x149] = 0;
  param_1[0x148] = 0;
  param_1[0x147] = 0;
  param_1[0x165] = 0x3ff0000000000000;
  param_1[0x160] = 0x3ff0000000000000;
  param_1[0x15b] = 0x3ff0000000000000;
  param_1[0x156] = 0x3ff0000000000000;
  param_1[0x164] = 0;
  param_1[0x163] = 0;
  param_1[0x162] = 0;
  param_1[0x161] = 0;
  param_1[0x15f] = 0;
  param_1[0x15e] = 0;
  param_1[0x15d] = 0;
  param_1[0x15c] = 0;
  param_1[0x15a] = 0;
  param_1[0x159] = 0;
  param_1[0x158] = 0;
  param_1[0x157] = 0;
  param_1[0x175] = 0x3ff0000000000000;
  param_1[0x170] = 0x3ff0000000000000;
  param_1[0x16b] = 0x3ff0000000000000;
  param_1[0x166] = 0x3ff0000000000000;
  param_1[0x174] = 0;
  param_1[0x173] = 0;
  param_1[0x172] = 0;
  param_1[0x171] = 0;
  param_1[0x16f] = 0;
  param_1[0x16e] = 0;
  param_1[0x16d] = 0;
  param_1[0x16c] = 0;
  param_1[0x16a] = 0;
  param_1[0x169] = 0;
  param_1[0x168] = 0;
  param_1[0x167] = 0;
  *(undefined4 *)((longlong)param_1 + 0xbec) = 0x3f800000;
  param_1[0x17b] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xbc4) = 0x3f800000;
  param_1[0x176] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xbe4) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  param_1[0x17a] = 0;
  *(undefined4 *)((longlong)param_1 + 0xbcc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xbbc) = 0;
  *(undefined4 *)(param_1 + 0x177) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc2c) = 0x3f800000;
  param_1[0x183] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xc04) = 0x3f800000;
  param_1[0x17e] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xc24) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  param_1[0x182] = 0;
  *(undefined4 *)((longlong)param_1 + 0xc0c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xbfc) = 0;
  *(undefined4 *)(param_1 + 0x17f) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc6c) = 0x3f800000;
  param_1[0x18b] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xc44) = 0x3f800000;
  param_1[0x186] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xc64) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  param_1[0x18a] = 0;
  *(undefined4 *)((longlong)param_1 + 0xc4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc3c) = 0;
  *(undefined4 *)(param_1 + 0x187) = 0;
  *(undefined4 *)((longlong)param_1 + 0xcac) = 0x3f800000;
  param_1[0x193] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xc84) = 0x3f800000;
  param_1[0x18e] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xca4) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  param_1[0x192] = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc7c) = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcb1) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcb9) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcc1) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcc9) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcd1) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcd9) = 0;
  param_1[0x1ac] = 0x3ff0000000000000;
  param_1[0x1a7] = 0x3ff0000000000000;
  param_1[0x1a2] = 0x3ff0000000000000;
  param_1[0x19d] = 0x3ff0000000000000;
  param_1[0x1ab] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a0] = 0;
  param_1[0x19f] = 0;
  param_1[0x19e] = 0;
  param_1[0x1ad] = 0;
  param_1[0x1ae] = 0;
  param_1[0x1af] = 0;
  param_1[0x1bf] = 0x3ff0000000000000;
  param_1[0x1ba] = 0x3ff0000000000000;
  param_1[0x1b5] = 0x3ff0000000000000;
  param_1[0x1b0] = 0x3ff0000000000000;
  param_1[0x1be] = 0;
  param_1[0x1bd] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1b7] = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b4] = 0;
  param_1[0x1b3] = 0;
  param_1[0x1b2] = 0;
  param_1[0x1b1] = 0;
  param_1[0x1cf] = 0x3ff0000000000000;
  param_1[0x1ca] = 0x3ff0000000000000;
  param_1[0x1c5] = 0x3ff0000000000000;
  param_1[0x1c0] = 0x3ff0000000000000;
  param_1[0x1ce] = 0;
  param_1[0x1cd] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c7] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c2] = 0;
  param_1[0x1c1] = 0;
  FUN_140572040(param_1 + 0x1d0);
  param_1[0x22b] = uVar1;
  param_1[0x22c] = uVar1;
  param_1[0x22d] = uVar1;
  param_1[0x22e] = uVar1;
  param_1[0x22f] = uVar1;
  param_1[0x230] = uVar1;
  param_1[0x231] = uVar1;
  param_1[0x232] = uVar1;
  param_1[0x233] = uVar1;
  param_1[0x234] = uVar1;
  param_1[0x235] = uVar1;
  param_1[0x236] = uVar1;
  param_1[0x238] = uVar1;
  param_1[0x239] = uVar1;
  param_1[0x23a] = uVar1;
  param_1[0x23b] = uVar1;
  param_1[0x23c] = uVar1;
  param_1[0x23d] = uVar1;
  param_1[0x23e] = uVar1;
  param_1[0x23f] = uVar1;
  param_1[0x240] = uVar1;
  param_1[0x242] = uVar1;
  param_1[0x243] = uVar1;
  param_1[0x244] = uVar1;
  param_1[0x245] = uVar1;
  param_1[0x246] = uVar1;
  param_1[0x247] = uVar1;
  param_1[0x248] = uVar1;
  param_1[0x249] = uVar1;
  param_1[0x24a] = uVar1;
  param_1[0x24b] = uVar1;
  param_1[0x24c] = uVar1;
  param_1[0x24d] = uVar1;
  param_1[0x24e] = uVar1;
  param_1[0x24f] = uVar1;
  param_1[0x250] = uVar1;
  param_1[0x251] = uVar1;
  param_1[0x252] = uVar1;
  param_1[0x253] = uVar1;
  param_1[0x254] = uVar1;
  param_1[0x255] = uVar1;
  param_1[0x256] = uVar1;
  param_1[600] = uVar1;
  param_1[0x259] = uVar1;
  param_1[0x25a] = uVar1;
  param_1[0x25c] = uVar1;
  param_1[0x25d] = uVar1;
  param_1[0x25e] = uVar1;
  param_1[0x25f] = uVar2;
  param_1[0x262] = uVar1;
  param_1[0x261] = uVar1;
  param_1[0x260] = uVar1;
  param_1[0x263] = uVar2;
  param_1[0x266] = uVar1;
  param_1[0x265] = uVar1;
  param_1[0x264] = uVar1;
  param_1[0x274] = uVar1;
  param_1[0x275] = uVar1;
  param_1[0x277] = uVar1;
  param_1[0x278] = uVar1;
  param_1[0x279] = uVar1;
  param_1[0x28a] = uVar1;
  param_1[0x28b] = uVar1;
  param_1[0x28c] = uVar1;
  param_1[0x294] = uVar1;
  param_1[0x295] = uVar1;
  param_1[0x29e] = uVar1;
  param_1[0x29f] = uVar1;
  param_1[0x2a0] = uVar1;
  param_1[0x2a1] = uVar2;
  param_1[0x2a4] = uVar1;
  param_1[0x2a3] = uVar1;
  param_1[0x2a2] = uVar1;
  param_1[0x2a5] = uVar2;
  param_1[0x2a8] = uVar1;
  param_1[0x2a7] = uVar1;
  param_1[0x2a6] = uVar1;
  FUN_140571db0((longlong)param_1 + 0x154c,0x40400000);
  param_1[0x2b0] = uVar1;
  param_1[0x2b1] = uVar1;
  param_1[0x2b2] = uVar1;
  param_1[0x2b3] = uVar1;
  param_1[0x2b4] = uVar1;
  param_1[0x2b5] = uVar1;
  param_1[0x2b6] = uVar1;
  param_1[0x2b7] = uVar1;
  param_1[0x2b8] = uVar1;
  param_1[0x2b9] = uVar1;
  param_1[0x2ba] = uVar1;
  param_1[699] = uVar1;
  param_1[700] = uVar1;
  param_1[0x2bd] = uVar1;
  param_1[0x2be] = uVar1;
  param_1[0x2c1] = uVar2;
  param_1[0x2c4] = uVar1;
  param_1[0x2c3] = uVar1;
  param_1[0x2c2] = uVar1;
  param_1[0x2c5] = uVar2;
  param_1[0x2c8] = uVar1;
  param_1[0x2c7] = uVar1;
  param_1[0x2c6] = uVar1;
  FUN_140575350(param_1);
  param_1[0x2c0] = uVar1;
  param_1[0x26c] = 0x404e000000000000;
  param_1[0x26d] = 0x3ec74d3b7ec7fbfa;
  param_1[0x26e] = 0x405e000000000000;
  param_1[0x26a] = 0x3ff0c152382d7365;
  param_1[0x27b] = 0x3f847ae140000000;
  param_1[0x27c] = 0x4202a05f20000000;
  param_1[0x268] = 0x404e000000000000;
  param_1[0x269] = 0x404e000000000000;
  param_1[0x26b] = 0x404e000000000000;
  *(undefined4 *)((longlong)param_1 + 0x140c) = 1;
  param_1[0x26f] = uVar2;
  param_1[0x270] = uVar2;
  param_1[0x271] = uVar2;
  param_1[0x272] = uVar2;
  return param_1;
}



/* 14057bac0  FUN_14057bac0  size=176 */

/* [analysis] engine; 176 bytes, 37 instrs, 1 branches; callers: 2, callees: 3 */

void FUN_14057bac0(longlong param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 local_88 [128];
  
  *(undefined8 *)(param_1 + 0x13e0) = param_3;
  *(undefined8 *)(param_1 + 0x13d8) = param_2;
  puVar5 = (undefined8 *)FUN_140574720(param_1,local_88,(int)param_2,(int)param_3);
  uVar4 = puVar5[1];
  *(undefined8 *)(param_1 + 0x9b0) = *puVar5;
  *(undefined8 *)(param_1 + 0x9b8) = uVar4;
  uVar4 = puVar5[3];
  *(undefined8 *)(param_1 + 0x9c0) = puVar5[2];
  *(undefined8 *)(param_1 + 0x9c8) = uVar4;
  uVar4 = puVar5[5];
  *(undefined8 *)(param_1 + 0x9d0) = puVar5[4];
  *(undefined8 *)(param_1 + 0x9d8) = uVar4;
  uVar4 = puVar5[7];
  *(undefined8 *)(param_1 + 0x9e0) = puVar5[6];
  *(undefined8 *)(param_1 + 0x9e8) = uVar4;
  uVar4 = puVar5[9];
  *(undefined8 *)(param_1 + 0x9f0) = puVar5[8];
  *(undefined8 *)(param_1 + 0x9f8) = uVar4;
  uVar4 = puVar5[0xb];
  *(undefined8 *)(param_1 + 0xa00) = puVar5[10];
  *(undefined8 *)(param_1 + 0xa08) = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 100);
  uVar2 = *(undefined4 *)(puVar5 + 0xd);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x6c);
  *(undefined4 *)(param_1 + 0xa10) = *(undefined4 *)(puVar5 + 0xc);
  *(undefined4 *)(param_1 + 0xa14) = uVar1;
  *(undefined4 *)(param_1 + 0xa18) = uVar2;
  *(undefined4 *)(param_1 + 0xa1c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 0x74);
  uVar2 = *(undefined4 *)(puVar5 + 0xf);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x7c);
  *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(puVar5 + 0xe);
  *(undefined4 *)(param_1 + 0xa24) = uVar1;
  *(undefined4 *)(param_1 + 0xa28) = uVar2;
  *(undefined4 *)(param_1 + 0xa2c) = uVar3;
  FUN_14056f370(param_1);
  if (param_4 != '\0') {
    FUN_14056f4b0(param_1);
  }
  return;
}



/* 14057bb80  FUN_14057bb80  size=293 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 293 bytes, 53 instrs, 0 branches; callers: 6, callees: 4 */

void FUN_14057bb80(longlong param_1,double param_2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined1 auStack_c8 [32];
  undefined1 local_a8 [128];
  ulonglong local_28;
  
  uVar7 = (undefined4)((ulonglong)param_2 >> 0x20);
  local_28 = DAT_140759980 ^ (ulonglong)auStack_c8;
  *(double *)(param_1 + 0x13f0) = param_2;
  auVar6._8_4_ = SUB84(param_2,0);
  auVar6._0_8_ = param_2;
  auVar6._12_4_ = uVar7;
  auVar6 = divpd(*(undefined1 (*) [16])(param_1 + 0xd68),auVar6);
  *(undefined1 (*) [16])(param_1 + 0xd68) = auVar6;
  *(double *)(param_1 + 0xd78) = *(double *)(param_1 + 0xd78) / param_2;
  FUN_14003bd40(param_1 + 0x4a0);
  auVar1._8_4_ = SUB84(param_2,0);
  auVar1._0_8_ = param_2;
  auVar1._12_4_ = uVar7;
  auVar6 = divpd(*(undefined1 (*) [16])(param_1 + 0x4d0),auVar1);
  *(undefined1 (*) [16])(param_1 + 0x4d0) = auVar6;
  *(double *)(param_1 + 0x4e0) = *(double *)(param_1 + 0x4e0) / param_2;
  puVar5 = (undefined8 *)FUN_140023920(local_a8,param_1 + 0x140,param_1 + 0x9b0);
  uVar4 = puVar5[1];
  *(undefined8 *)(param_1 + 0xab0) = *puVar5;
  *(undefined8 *)(param_1 + 0xab8) = uVar4;
  uVar4 = puVar5[3];
  *(undefined8 *)(param_1 + 0xac0) = puVar5[2];
  *(undefined8 *)(param_1 + 0xac8) = uVar4;
  uVar4 = puVar5[5];
  *(undefined8 *)(param_1 + 0xad0) = puVar5[4];
  *(undefined8 *)(param_1 + 0xad8) = uVar4;
  uVar4 = puVar5[7];
  *(undefined8 *)(param_1 + 0xae0) = puVar5[6];
  *(undefined8 *)(param_1 + 0xae8) = uVar4;
  uVar4 = puVar5[9];
  *(undefined8 *)(param_1 + 0xaf0) = puVar5[8];
  *(undefined8 *)(param_1 + 0xaf8) = uVar4;
  uVar4 = puVar5[0xb];
  *(undefined8 *)(param_1 + 0xb00) = puVar5[10];
  *(undefined8 *)(param_1 + 0xb08) = uVar4;
  uVar4 = puVar5[0xd];
  *(undefined8 *)(param_1 + 0xb10) = puVar5[0xc];
  *(undefined8 *)(param_1 + 0xb18) = uVar4;
  uVar7 = *(undefined4 *)((longlong)puVar5 + 0x74);
  uVar2 = *(undefined4 *)(puVar5 + 0xf);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x7c);
  *(undefined4 *)(param_1 + 0xb20) = *(undefined4 *)(puVar5 + 0xe);
  *(undefined4 *)(param_1 + 0xb24) = uVar7;
  *(undefined4 *)(param_1 + 0xb28) = uVar2;
  *(undefined4 *)(param_1 + 0xb2c) = uVar3;
  FUN_14056f4b0(param_1);
  return;
}



/* 14057bcb0  FUN_14057bcb0  size=127 */

/* [analysis] engine; 127 bytes, 34 instrs, 2 branches; callers: 0, callees: 0 */

ulonglong FUN_14057bcb0(longlong param_1,float *param_2,float param_3)

{
  ulonglong uVar1;
  float *pfVar2;
  float *pfVar3;
  
  uVar1 = 0;
  pfVar3 = (float *)(param_1 + 0x288);
  pfVar2 = (float *)(param_1 + 0x244);
  do {
    if (*param_2 * pfVar2[-1] + param_2[1] * *pfVar2 + param_2[2] * pfVar2[1] + *pfVar3 <= -param_3)
    {
      return uVar1 & 0xffffffffffffff00;
    }
    uVar1 = uVar1 + 1;
    pfVar3 = pfVar3 + 1;
    pfVar2 = pfVar2 + 3;
  } while ((longlong)uVar1 < 5);
  return CONCAT71((int7)(uVar1 >> 8),1);
}



/* 14057bd40  FUN_14057bd40  size=814 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 814 bytes, 178 instrs, 11 branches; callers: 31, callees: 4 */

void FUN_14057bd40(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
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
  undefined1 auStack_b8 [32];
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  longlong lStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_b8;
  lVar1 = param_2[1];
  param_1[0x94] = *param_2;
  param_1[0x95] = lVar1;
  lVar1 = param_2[3];
  param_1[0x96] = param_2[2];
  param_1[0x97] = lVar1;
  lVar1 = param_2[5];
  param_1[0x98] = param_2[4];
  param_1[0x99] = lVar1;
  lVar1 = param_3[1];
  param_1[0x9d] = *param_3;
  param_1[0x9e] = lVar1;
  lVar1 = param_3[3];
  param_1[0x9f] = param_3[2];
  param_1[0xa0] = lVar1;
  lVar1 = param_3[5];
  param_1[0xa1] = param_3[4];
  param_1[0xa2] = lVar1;
  lVar1 = param_3[7];
  param_1[0xa3] = param_3[6];
  param_1[0xa4] = lVar1;
  param_1[0xa5] = param_3[8];
  uVar5 = param_2[5] - param_1[5];
  uVar3 = (param_2[4] - param_1[4]) - 1;
  if (uVar5 <= (ulonglong)param_2[5]) {
    uVar3 = param_2[4] - param_1[4];
  }
  uVar6 = param_2[3] - param_1[3];
  uVar8 = (param_2[2] - param_1[2]) - 1;
  if (uVar6 <= (ulonglong)param_2[3]) {
    uVar8 = param_2[2] - param_1[2];
  }
  uVar7 = param_2[1] - param_1[1];
  uVar4 = (*param_2 - *param_1) - 1;
  if (uVar7 <= (ulonglong)param_2[1]) {
    uVar4 = *param_2 - *param_1;
  }
  uVar2 = uVar3;
  if (0x7fffffffffffffff < uVar3) {
    uVar5 = -uVar5;
    uVar2 = ~uVar3;
    if (uVar5 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar11 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar3) {
    dVar11 = -dVar11;
  }
  uVar3 = uVar8;
  if (0x7fffffffffffffff < uVar8) {
    uVar6 = -uVar6;
    uVar3 = ~uVar8;
    if (uVar6 == 0) {
      uVar3 = uVar3 + 1;
    }
  }
  dVar10 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar3 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar3 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar8) {
    dVar10 = -dVar10;
  }
  uVar3 = uVar4;
  if (0x7fffffffffffffff < uVar4) {
    uVar7 = -uVar7;
    uVar3 = ~uVar4;
    if (uVar7 == 0) {
      uVar3 = uVar3 + 1;
    }
  }
  dVar9 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar3 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar3 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar4) {
    dVar9 = -dVar9;
  }
  param_1[0x9a] = (longlong)dVar9;
  param_1[0x9b] = (longlong)dVar10;
  param_1[0x9c] = (longlong)dVar11;
  FUN_14056e200(param_1);
  if ((char)param_1[0x196] == '\0') {
    local_98 = param_1[0x166];
    lStack_90 = param_1[0x167];
    local_88 = param_1[0x168];
    lStack_80 = param_1[0x169];
    local_78 = param_1[0x16a];
    lStack_70 = param_1[0x16b];
    local_68 = param_1[0x16c];
    lStack_60 = param_1[0x16d];
    local_58 = param_1[0x16e];
    lStack_50 = param_1[0x16f];
    local_48 = param_1[0x170];
    lStack_40 = param_1[0x171];
    local_38 = (undefined4)param_1[0x172];
    uStack_34 = *(undefined4 *)((longlong)param_1 + 0xb94);
    uStack_30 = (undefined4)param_1[0x173];
    uStack_2c = *(undefined4 *)((longlong)param_1 + 0xb9c);
    local_28 = param_1[0x174];
    lStack_20 = param_1[0x175];
  }
  else {
    FUN_140023920(&local_98,param_1 + 0x1b0,param_1 + 0x136);
  }
  FUN_1405711e0(param_1 + 0x1d0,&local_98);
  return;
}



/* 14057c070  seChartMode::vfunction5  size=1566 */

/* [analysis] engine; 1566 bytes, 319 instrs, 33 branches; callers: 0, callees: 8 */

void __thiscall seChartMode::vfunction5(seChartMode *this)

{
  undefined1 *puVar1;
  byte *pbVar2;
  double dVar3;
  int iVar4;
  longlong lVar5;
  byte bVar6;
  byte bVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int *piVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  double dVar20;
  undefined8 uVar21;
  double dVar22;
  
  iVar4 = *(int *)&this[0x15].seDialogWindow_data.field_0x3c0;
  if (iVar4 != -3) {
    dVar22 = ((DAT_1408550c0 - *(double *)&this[0x15].seDialogWindow_data.field_0x3c8) * 0.001) /
             *(double *)&this[2].seDialogWindow_data.field_0x550;
    *(double *)&this[0x15].seDialogWindow_data.field_0x3d0 = dVar22;
    dVar20 = ((DAT_1408550c0 - *(double *)&this[0x15].seDialogWindow_data.field_0x3d8) * 0.001) /
             *(double *)&this[2].seDialogWindow_data.field_0x558;
    *(double *)&this[0x15].seDialogWindow_data.field_0x3e0 = dVar20;
    if (iVar4 == -2) {
      *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3d0 = 0;
      *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x3c0 = 0xfffffffd;
      dVar20 = (double)FUN_14057c7b0();
    }
    else if (iVar4 == -1) {
      dVar20 = 0.0;
      *(double *)&this[0x15].seDialogWindow_data.field_0x3d0 = 1.0 - dVar22;
      if (1.0 - dVar22 <= 0.0) {
        *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3d0 = 0;
        *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x3c0 = 0xfffffffe;
      }
    }
    else if (iVar4 == 1) {
      if (1.0 <= dVar22) {
        *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x3c0 = 2;
        *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3d0 = 0x3ff0000000000000;
        dVar20 = (double)FUN_14057d300();
      }
    }
    else if (iVar4 == 2) {
      *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3d0 = 0x3ff0000000000000;
    }
    pcVar8 = *(char **)&this[2].seDialogWindow_data.field_0x208;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &this[2].seDialogWindow_data.field_0x210;
    }
    if ((*pcVar8 != '\0') &&
       ((iVar4 = *(int *)&this[0x15].seDialogWindow_data.field_0x3c0, iVar4 == 2 || (iVar4 == -1))))
    {
      puVar1 = &this[0x15].seDialogWindow_data.field_0x2f8;
      lVar5 = *(longlong *)&this[0x15].seDialogWindow_data.field_0x318;
      if (DAT_1419d5b04 == '\0') {
        FUN_140597a20(&DAT_1419f8d90,lVar5,0xffffffff);
        FUN_14057a230(&DAT_1419d46d0);
        dVar20 = *(double *)puVar1;
        dVar22 = *(double *)&this[0x15].seDialogWindow_data.field_0x390;
        if ((dVar22 <= dVar20) &&
           (dVar22 = *(double *)&this[0x15].seDialogWindow_data.field_0x378, dVar20 <= dVar22)) {
          dVar22 = dVar20;
        }
        dVar20 = *(double *)&this[0x15].seDialogWindow_data.field_0x398;
        dVar3 = *(double *)&this[0x15].seDialogWindow_data.field_0x300;
        *(double *)puVar1 = dVar22;
        if ((dVar20 <= dVar3) &&
           (dVar20 = *(double *)&this[0x15].seDialogWindow_data.field_0x380, dVar3 <= dVar20)) {
          dVar20 = dVar3;
        }
        dVar22 = *(double *)&this[0x15].seDialogWindow_data.field_0x3a0;
        *(double *)&this[0x15].seDialogWindow_data.field_0x300 = dVar20;
        dVar20 = *(double *)&this[0x15].seDialogWindow_data.field_0x308;
        if ((dVar22 <= dVar20) &&
           (dVar22 = *(double *)&this[0x15].seDialogWindow_data.field_0x388, dVar20 <= dVar22)) {
          dVar22 = dVar20;
        }
        *(double *)&this[0x15].seDialogWindow_data.field_0x308 = dVar22;
        dVar20 = (double)FUN_140443980(puVar1,&DAT_1419d4a44);
        lVar5 = *(longlong *)&this[0x15].seDialogWindow_data.field_0x318;
        DAT_1419d46f8 = DAT_1419d4a6c + *(ulonglong *)(lVar5 + 0x80);
        DAT_1419d46e8 = DAT_1419d4a5c + *(ulonglong *)(lVar5 + 0x70);
        DAT_1419d46d8 = DAT_1419d4a4c + *(ulonglong *)(lVar5 + 0x60);
        lVar13 = *(longlong *)(lVar5 + 0x58) + DAT_1419d4a44;
        lVar15 = *(longlong *)(lVar5 + 0x78) + DAT_1419d4a64;
        lVar18 = *(longlong *)(lVar5 + 0x68) + DAT_1419d4a54;
        DAT_1419d46d0 = lVar13 + 1;
        if (*(ulonglong *)(lVar5 + 0x60) <= DAT_1419d46d8) {
          DAT_1419d46d0 = lVar13;
        }
        DAT_1419d46e0 = lVar18 + 1;
        if (*(ulonglong *)(lVar5 + 0x70) <= DAT_1419d46e8) {
          DAT_1419d46e0 = lVar18;
        }
        DAT_1419d46f0 = lVar15 + 1;
        if (*(ulonglong *)(lVar5 + 0x80) <= DAT_1419d46f8) {
          DAT_1419d46f0 = lVar15;
        }
      }
      else {
        uVar9 = DAT_1419d46e0 - *(longlong *)(lVar5 + 0x68);
        uVar19 = DAT_1419d46f8 - *(longlong *)(lVar5 + 0x80);
        uVar12 = DAT_1419d46f0 - *(longlong *)(lVar5 + 0x78);
        uVar17 = DAT_1419d46e8 - *(longlong *)(lVar5 + 0x70);
        uVar11 = uVar9 - 1;
        if (uVar17 <= DAT_1419d46e8) {
          uVar11 = uVar9;
        }
        uVar16 = DAT_1419d46d8 - *(longlong *)(lVar5 + 0x60);
        uVar10 = DAT_1419d46d0 - *(longlong *)(lVar5 + 0x58);
        uVar9 = uVar10 - 1;
        if (uVar16 <= DAT_1419d46d8) {
          uVar9 = uVar10;
        }
        uVar10 = uVar12 - 1;
        if (uVar19 <= DAT_1419d46f8) {
          uVar10 = uVar12;
        }
        uVar12 = uVar9;
        if (0x7fffffffffffffff < uVar9) {
          uVar16 = -uVar16;
          uVar12 = ~uVar9;
          if (uVar16 == 0) {
            uVar12 = uVar12 + 1;
          }
        }
        dVar20 = (double)(uVar16 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar16 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar12 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar12 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar9) {
          dVar20 = -dVar20;
        }
        *(double *)puVar1 = dVar20;
        uVar9 = uVar11;
        if (0x7fffffffffffffff < uVar11) {
          uVar17 = -uVar17;
          uVar9 = ~uVar11;
          if (uVar17 == 0) {
            uVar9 = uVar9 + 1;
          }
        }
        dVar20 = (double)(uVar17 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar17 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar9 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar9 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar11) {
          dVar20 = -dVar20;
        }
        *(double *)&this[0x15].seDialogWindow_data.field_0x300 = dVar20;
        uVar11 = uVar10;
        if (0x7fffffffffffffff < uVar10) {
          uVar19 = -uVar19;
          uVar11 = ~uVar10;
          if (uVar19 == 0) {
            uVar11 = uVar11 + 1;
          }
        }
        dVar20 = (double)(uVar11 >> 0x20) * 65536.0;
        dVar22 = (double)(uVar19 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar19 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar11 & 0xffffffff) * 1.52587890625e-05 + dVar20;
        if (0x7fffffffffffffff < uVar10) {
          dVar22 = -dVar22;
        }
        *(double *)&this[0x15].seDialogWindow_data.field_0x308 = dVar22;
      }
    }
    dVar22 = *(double *)&this[0x15].seDialogWindow_data.field_0x3e0;
    uVar21 = FUN_14057e730(dVar20,dVar22);
    *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3e8 = uVar21;
    piVar14 = *(int **)&this[2].seDialogWindow_data.field_0x440;
    if (piVar14 == (int *)0x0) {
      piVar14 = (int *)&this[2].seDialogWindow_data.field_0x448;
    }
    iVar4 = *piVar14;
    if ((iVar4 != 4) || (dVar22 < 1.0)) {
      uVar21 = 0;
    }
    else {
      uVar21 = 1;
    }
    FUN_14001f080(&DAT_1419fe300,uVar21);
    FUN_14001f1c0();
    bVar6 = 0;
    if (iVar4 != 4) {
      bVar6 = 4;
    }
    puVar1 = &this[6].seDialogWindow_data.field_0x4c0;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[6].seDialogWindow_data.field_0x4c0;
    *puVar1 = *puVar1 | bVar6;
    puVar1 = &this[0x12].seDialogWindow_data.field_0xc0;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[0x12].seDialogWindow_data.field_0xc0;
    *puVar1 = *puVar1 | bVar6;
    puVar1 = &this[0x12].seDialogWindow_data.field_0x370;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[0x12].seDialogWindow_data.field_0x370;
    *puVar1 = *puVar1 | bVar6;
    puVar1 = &this[0x14].seDialogWindow_data.field_0x2b0;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[0x14].seDialogWindow_data.field_0x2b0;
    *puVar1 = *puVar1 | bVar6;
    puVar1 = &this[0x14].seDialogWindow_data.field_0x560;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[0x14].seDialogWindow_data.field_0x560;
    *puVar1 = *puVar1 | bVar6;
    bVar6 = 0;
    if (iVar4 == 4) {
      bVar6 = 4;
    }
    pbVar2 = &this[0x15].seDialogWindow_data.offset_0x250;
    *pbVar2 = *pbVar2 & 0xfb;
    puVar1 = &this[0xf].seDialogWindow_data.field_0x4d0;
    *puVar1 = *puVar1 & 0xfb;
    bVar7 = 0;
    pbVar2 = &this[0x15].seDialogWindow_data.offset_0x250;
    *pbVar2 = *pbVar2 | bVar6;
    if (iVar4 == 0) {
      bVar7 = 4;
    }
    puVar1 = &this[0x10].seDialogWindow_data.field_0x1c0;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[0xf].seDialogWindow_data.field_0x4d0;
    *puVar1 = *puVar1 | bVar7;
    bVar7 = 0;
    if (iVar4 == 1) {
      bVar7 = 4;
    }
    puVar1 = &this[0x10].seDialogWindow_data.field_0x470;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[0x10].seDialogWindow_data.field_0x1c0;
    *puVar1 = *puVar1 | bVar7;
    bVar7 = 0;
    if (iVar4 == 2) {
      bVar7 = 4;
    }
    puVar1 = &this[0x11].seDialogWindow_data.field_0x160;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[0x10].seDialogWindow_data.field_0x470;
    *puVar1 = *puVar1 | bVar7;
    bVar7 = 0;
    if (iVar4 == 3) {
      bVar7 = 4;
    }
    puVar1 = &this[0x11].seDialogWindow_data.field_0x410;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[0x11].seDialogWindow_data.field_0x160;
    *puVar1 = *puVar1 | bVar7;
    puVar1 = &this[0x11].seDialogWindow_data.field_0x410;
    *puVar1 = *puVar1 | bVar6;
    if (*(int *)&this[0x15].seDialogWindow_data.field_0x3c0 == -3) {
      *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x318 = 0;
    }
  }
  return;
}



/* 14057c6c0  seChartMode::vfunction6  size=225 */

/* [analysis] engine; 225 bytes, 45 instrs, 8 branches; callers: 0, callees: 2 */

void __thiscall seChartMode::vfunction6(seChartMode *this)

{
  int *piVar1;
  
  if (((*(int *)&this[0x15].seDialogWindow_data.field_0x3c0 == -3) && (DAT_1419f8bd8 == '\0')) &&
     (DAT_1419f8a88 != 0)) {
    if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      DAT_1419f1eca = 1;
                    /* WARNING: Could not recover jumptable at 0x00014057c726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_1419ef530 + 0x30))(&DAT_1419ef530);
      return;
    }
    *(longlong *)&this[0x15].seDialogWindow_data.field_0x318 = DAT_1419f8a88;
    *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x3c0 = 1;
    *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3c8 = DAT_1408550c0;
    *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3d0 = 0;
    FUN_14057e080(this);
    *(undefined2 *)&this[0x1a].seDialogWindow_data.field_0x198 = 0;
    piVar1 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar1 = DAT_140e64010;
    }
    if (*piVar1 == 1) {
      FUN_1402536d0();
    }
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8)
    ;
    DAT_140850628 = this;
  }
  return;
}



/* 14057c7b0  FUN_14057c7b0  size=2724 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2724 bytes, 456 instrs, 45 branches; api: FUN_14014aa00; callers: 4, callees:
   22 */

void FUN_14057c7b0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  char *pcVar4;
  float *pfVar5;
  int *piVar6;
  undefined8 *puVar7;
  float fVar8;
  undefined1 auStack_3f8 [32];
  seSelection local_3d8;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_3f8;
  if (*(char *)(param_1 + 0x9720) == '\0') {
    _DAT_140e6dbe0 = DAT_1408550c0;
    _DAT_140e6dbe8 = DAT_140e6dbf4;
    _DAT_140e6dbf0 = 0;
    _DAT_140e6dbec = 1.0 / (float)*(double *)(param_1 + 0x10d8);
    if (DAT_140e6dbf8 != 0) {
      thunk_FUN_14014aa00(DAT_140e6dbf8,8);
    }
    DAT_140e6dbf8 = 0;
  }
  FUN_1403288c0(&DAT_140e63d90,0);
  FUN_14001f080(&DAT_1419ff860,1);
  FUN_14001f1c0(&DAT_1419ff860);
  DAT_140807edf = *(undefined1 *)(param_1 + 0x96fa);
  FUN_1400383f0(&DAT_1419fff80,*(undefined1 *)(param_1 + 0x96fb));
  FUN_140038280(&DAT_1419bca60,*(undefined4 *)(param_1 + 0x96d0));
  FUN_140038280(&DAT_1419bcb90,*(undefined4 *)(param_1 + 0x96d4));
  FUN_140038280(&DAT_1419bccc0,*(undefined4 *)(param_1 + 0x96d8));
  FUN_140038280(&DAT_1419bcdf0,*(undefined4 *)(param_1 + 0x96dc));
  FUN_140038280(&DAT_1419bcf20,*(undefined4 *)(param_1 + 0x96e0));
  FUN_140038280(&DAT_1419bd050,*(undefined4 *)(param_1 + 0x96e4));
  pfVar5 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar5 = DAT_1419bcf40;
  }
  fVar8 = (float)FUN_140154280((*pfVar5 + 0.2) / 1.0587362);
  DAT_14080b5a0 = fVar8 * DAT_14075f7f4;
  pfVar5 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar5 = DAT_1419bcbb0;
  }
  fVar8 = (float)FUN_140154280((*pfVar5 + 0.2) / 1.0587362);
  DAT_14080b5ac = fVar8 * DAT_14075f808;
  pfVar5 = (float *)&DAT_1419bcce8;
  if (DAT_1419bcce0 != (float *)0x0) {
    pfVar5 = DAT_1419bcce0;
  }
  fVar8 = (float)FUN_140154280((*pfVar5 + 0.2) / 1.0587362);
  DAT_14080b5b0 = fVar8 * DAT_14075f804;
  pfVar5 = (float *)&DAT_1419bce18;
  if (DAT_1419bce10 != (float *)0x0) {
    pfVar5 = DAT_1419bce10;
  }
  fVar8 = (float)FUN_140154280((*pfVar5 + 0.2) / 1.0587362);
  DAT_14080b5a8 = fVar8 * DAT_14075f800;
  pfVar5 = (float *)&DAT_1419bd078;
  if (DAT_1419bd070 != (float *)0x0) {
    pfVar5 = DAT_1419bd070;
  }
  fVar8 = (float)FUN_140154280((*pfVar5 + 0.2) / 1.0587362);
  DAT_14080b5a4 = fVar8 * _DAT_14075f7fc;
  DAT_1419fcd6c = *(int *)(param_1 + 0x96e8);
  DAT_1419fcce4 = (float)DAT_1419fcd6c;
  DAT_1419fcce8 = 0;
  _DAT_1419fc928 = 0;
  if (*(char *)(param_1 + 0x96ec) == '\0') {
    DAT_1419fc9a8 = DAT_1419fc9a8 & 0xfc;
    DAT_1419fc924 = 0;
  }
  else {
    DAT_1419fc9a8 = DAT_1419fc9a8 | 3;
    DAT_1419fc924 = 0x3f800000;
  }
  _DAT_1419fc888 = 0;
  if (*(char *)(param_1 + 0x96ed) == '\0') {
    DAT_1419fc908 = DAT_1419fc908 & 0xfc;
    DAT_1419fc884 = 0;
  }
  else {
    DAT_1419fc908 = DAT_1419fc908 | 3;
    DAT_1419fc884 = 0x3f800000;
  }
  _DAT_1419fc9c8 = 0;
  if (*(char *)(param_1 + 0x96ee) == '\0') {
    DAT_1419fca48 = DAT_1419fca48 & 0xfc;
    DAT_1419fc9c4 = 0;
  }
  else {
    DAT_1419fca48 = DAT_1419fca48 | 3;
    DAT_1419fc9c4 = 0x3f800000;
  }
  _DAT_1419fc068 = 0;
  if (*(char *)(param_1 + 0x96ef) == '\0') {
    DAT_1419fc0e8 = DAT_1419fc0e8 & 0xfc;
    DAT_1419fc064 = 0;
  }
  else {
    DAT_1419fc0e8 = DAT_1419fc0e8 | 3;
    DAT_1419fc064 = 0x3f800000;
  }
  _DAT_1419fc6a8 = 0;
  if (*(char *)(param_1 + 0x96f0) == '\0') {
    DAT_1419fc728 = DAT_1419fc728 & 0xfc;
    DAT_1419fc6a4 = 0;
  }
  else {
    DAT_1419fc728 = DAT_1419fc728 | 3;
    DAT_1419fc6a4 = 0x3f800000;
  }
  _DAT_1419fc7e8 = 0;
  if (*(char *)(param_1 + 0x96f1) == '\0') {
    DAT_1419fc868 = DAT_1419fc868 & 0xfc;
    DAT_1419fc7e4 = 0;
  }
  else {
    DAT_1419fc868 = DAT_1419fc868 | 3;
    DAT_1419fc7e4 = 0x3f800000;
  }
  _DAT_1419fc388 = 0;
  if (*(char *)(param_1 + 0x96f2) == '\0') {
    DAT_1419fc408 = DAT_1419fc408 & 0xfc;
    DAT_1419fc384 = 0;
  }
  else {
    DAT_1419fc408 = DAT_1419fc408 | 3;
    DAT_1419fc384 = 0x3f800000;
  }
  _DAT_1419fc748 = 0;
  if (*(char *)(param_1 + 0x96f3) == '\0') {
    DAT_1419fc7c8 = DAT_1419fc7c8 & 0xfc;
    DAT_1419fc744 = 0;
  }
  else {
    DAT_1419fc7c8 = DAT_1419fc7c8 | 3;
    DAT_1419fc744 = 0x3f800000;
  }
  _DAT_1419fbc48 = 0;
  if (*(char *)(param_1 + 0x96f4) == '\0') {
    DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc;
    DAT_1419fbc44 = 0;
  }
  else {
    DAT_1419fbcc8 = DAT_1419fbcc8 | 3;
    DAT_1419fbc44 = 0x3f800000;
  }
  _DAT_1419fbb08 = 0;
  if (*(char *)(param_1 + 0x96f5) == '\0') {
    DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
    DAT_1419fbb04 = 0;
  }
  else {
    DAT_1419fbb88 = DAT_1419fbb88 | 3;
    DAT_1419fbb04 = 0x3f800000;
  }
  _DAT_1419fba68 = 0;
  if (*(char *)(param_1 + 0x96f6) == '\0') {
    DAT_1419fbae8 = DAT_1419fbae8 & 0xfc;
    DAT_1419fba64 = 0;
  }
  else {
    DAT_1419fbae8 = DAT_1419fbae8 | 3;
    DAT_1419fba64 = 0x3f800000;
  }
  _DAT_1419fb7e8 = 0;
  if (*(char *)(param_1 + 0x96f7) == '\0') {
    DAT_1419fb868 = DAT_1419fb868 & 0xfc;
    DAT_1419fb7e4 = 0;
  }
  else {
    DAT_1419fb868 = DAT_1419fb868 | 3;
    DAT_1419fb7e4 = 0x3f800000;
  }
  _DAT_1419fb888 = 0;
  if (*(char *)(param_1 + 0x96f8) == '\0') {
    DAT_1419fb908 = DAT_1419fb908 & 0xfc;
    DAT_1419fb884 = 0;
  }
  else {
    DAT_1419fb908 = DAT_1419fb908 | 3;
    DAT_1419fb884 = 0x3f800000;
  }
  _DAT_1419fb928 = 0;
  if (*(char *)(param_1 + 0x96f9) == '\0') {
    DAT_1419fb9a8 = DAT_1419fb9a8 & 0xfc;
    DAT_1419fb924 = 0;
  }
  else {
    DAT_1419fb9a8 = DAT_1419fb9a8 | 3;
    DAT_1419fb924 = 0x3f800000;
  }
  DAT_1419fcd70 = DAT_1419fcd6c;
  FUN_1400383f0(&DAT_1419fdc00,*(undefined1 *)(param_1 + 0x9705));
  FUN_1400383f0(&DAT_1419fdd00,*(undefined1 *)(param_1 + 0x9706));
  FUN_1400383f0(&DAT_1419fde00,*(undefined1 *)(param_1 + 0x9707));
  FUN_1400383f0(&DAT_1419fdf00,*(undefined1 *)(param_1 + 0x9708));
  FUN_1400383f0(&DAT_1419fe000,*(undefined1 *)(param_1 + 0x9709));
  FUN_1400383f0(&DAT_1419fe100,*(undefined1 *)(param_1 + 0x970a));
  FUN_1400383f0(&DAT_1419fe200,*(undefined1 *)(param_1 + 0x970b));
  FUN_1400383f0(&DAT_1419fdb00,*(undefined1 *)(param_1 + 0x970c));
  FUN_1400383f0(&DAT_1419fe300,*(undefined1 *)(param_1 + 0x970d));
  FUN_1400383f0(&DAT_1419fe400,*(undefined1 *)(param_1 + 0x970e));
  FUN_1400383f0(&DAT_1419fe500,*(undefined1 *)(param_1 + 0x970f));
  FUN_1400383f0(&DAT_1419fe600,*(undefined1 *)(param_1 + 0x9710));
  FUN_1400383f0(&DAT_1419fe700,*(undefined1 *)(param_1 + 0x9711));
  FUN_1400383f0(&DAT_1419fea00,*(undefined1 *)(param_1 + 0x9712));
  FUN_1400383f0(&DAT_1419feb00,*(undefined1 *)(param_1 + 0x9713));
  FUN_1400383f0(&DAT_1419fec00,*(undefined1 *)(param_1 + 0x9714));
  FUN_1400383f0(&DAT_1419fed00,*(undefined1 *)(param_1 + 0x9715));
  FUN_1400383f0(&DAT_1419fee00,*(undefined1 *)(param_1 + 0x9716));
  FUN_1400383f0(&DAT_1419fef00,*(undefined1 *)(param_1 + 0x9717));
  FUN_1400383f0(&DAT_1419ff000,*(undefined1 *)(param_1 + 0x9718));
  FUN_1400383f0(&DAT_1419fe900,*(undefined1 *)(param_1 + 0x9719));
  FUN_1400383f0(&DAT_1419ff100,*(undefined1 *)(param_1 + 0x971a));
  FUN_1400383f0(&DAT_1419ff200,*(undefined1 *)(param_1 + 0x971b));
  FUN_1400383f0(&DAT_1419ff300,*(undefined1 *)(param_1 + 0x971c));
  FUN_1400383f0(&DAT_1419ff400,*(undefined1 *)(param_1 + 0x971d));
  FUN_1400383f0(&DAT_1419ff500);
  FUN_140050590(&DAT_1419bc340,*(undefined4 *)(param_1 + 0x96c8));
  FUN_1400241f0(&DAT_140e65300);
  FUN_140024340(&DAT_140e65300);
  puVar3 = PTR_DAT_14075eba8;
  uVar2 = *(undefined8 *)(param_1 + 0x7cc0);
  *(undefined8 *)(PTR_DAT_14075eba8 + 0x1750) = *(undefined8 *)(param_1 + 0x7cb8);
  *(undefined8 *)(puVar3 + 0x1758) = uVar2;
  lVar1 = *(longlong *)(param_1 + 0x7be0);
  if (lVar1 != 0) {
    if ((*(byte *)(lVar1 + 400) & 1) != 0) {
      FUN_1404e8290(lVar1,0,puVar3 + 0x1750,1);
      uVar2 = *(undefined8 *)(puVar3 + 0x1758);
      *(undefined8 *)(lVar1 + 0x174) = *(undefined8 *)(puVar3 + 0x1750);
      *(undefined8 *)(lVar1 + 0x17c) = uVar2;
    }
    *(undefined8 *)(param_1 + 0x7be0) = 0;
    seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\0');
  }
  pcVar4 = *(char **)(param_1 + 0xd90);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = (char *)(param_1 + 0xd98);
  }
  if (*pcVar4 != '\0') {
    FUN_14002a210(&DAT_1419f8d90);
    seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\0');
    FUN_1405f3b80(&DAT_1419d46d0,param_1 + 0x7cc8,0x1658);
    if (*(int *)(param_1 + 0x96c4) == -1) {
      FUN_14057a740(&DAT_1419d46d0,*(undefined4 *)(param_1 + 0x96c0));
    }
    else {
      seSelection::seSelection(&local_3d8,0x1419f89f0);
      puVar7 = &DAT_1419d4258;
      if (DAT_1419d4250 != (undefined8 *)0x0) {
        puVar7 = DAT_1419d4250;
      }
      FUN_1401f6aa0(&DAT_1407e9960,*(undefined4 *)(param_1 + 0x96c4),*puVar7,1);
      FUN_14002a210(&DAT_1419f89f0,&local_3d8);
                    /* inlined constructor: seSelection::seSelection */
      local_3d8.vftablePtr = &seSelection::vftable;
      FUN_14001b890(&local_3d8.seSelection_data.offset_0x78);
      FUN_14001b890(&local_3d8.seSelection_data.offset_0x58);
      FUN_14001b890(&local_3d8.seSelection_data.offset_0x38);
      FUN_14001b890(&local_3d8.seSelection_data.offset_0x18);
      FUN_14001b890(&local_3d8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
      local_3d8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
      FUN_14001b7b0(&local_3d8.seSelectionBasic_data.offset_0x60);
      FUN_14001b890(&local_3d8.seSelectionBasic_data.offset_0x40);
    }
  }
  if (*(char *)(param_1 + 0x9721) != '\0') {
    FUN_140598ac0(*(undefined1 *)(param_1 + 0x9722),*(undefined1 *)(param_1 + 0x9723),
                  *(undefined8 *)(param_1 + 0x9728));
  }
  if ((*(char *)(param_1 + 0x9720) != '\0') && (DAT_1419f1eb4 == -3)) {
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      DAT_1419f1eb4 = 1;
      _DAT_1419f1eb8 = DAT_1408550c0;
      _DAT_1419f1ec0 = 0;
      FUN_14058d1b0(&DAT_1419ef530);
      _DAT_1419f1eca = 0;
      piVar6 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar6 = DAT_140e64010;
      }
      if (*piVar6 == 1) {
        FUN_1402536d0();
      }
      (**(code **)(DAT_1419ef540 + 0xa8))(&DAT_1419ef540);
      DAT_140850628 = &DAT_1419ef530;
    }
    else {
      DAT_1419df480 = 1;
      (**(code **)(DAT_1419d5d60 + 0x30))(&DAT_1419d5d60);
    }
  }
  if (*(longlong **)(param_1 + 0x10f0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10f0) + 0x18))();
  }
  FUN_14001f080(&DAT_1419ff860,0);
  FUN_14001f1c0(&DAT_1419ff860);
  return;
}



/* 14057d260  FUN_14057d260  size=151 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 151 bytes, 24 instrs, 1 branches; api: FUN_14014aa00; callers: 6, callees: 0
    */

void FUN_14057d260(longlong param_1)

{
  _DAT_140e6de80 = DAT_141a0c2a0;
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6de88 = DAT_141a0c2a8;
  _DAT_140e6dbf0 = 0;
  _DAT_140e6dbec = 1.0 / -(float)*(double *)(param_1 + 0x10d8);
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  return;
}



/* 14057d300  FUN_14057d300  size=3436 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3436 bytes, 631 instrs, 15 branches; api: FUN_14014aa00; callers: 1, callees:
   19 */

void FUN_14057d300(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined1 *puVar8;
  float fVar9;
  undefined1 local_48 [48];
  
  FUN_1403287a0(&DAT_140e63d90,0);
  _DAT_140e67350 = 0;
  _DAT_140e67354 = 0x3f800000;
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6dbf0 = 0;
  _DAT_140e6dbec = 1.0 / (float)*(double *)(param_1 + 0x10d8);
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  uVar6 = *(undefined4 *)(PTR_DAT_14075eba8 + 0x1754);
  uVar1 = *(undefined4 *)(PTR_DAT_14075eba8 + 0x1758);
  uVar2 = *(undefined4 *)(PTR_DAT_14075eba8 + 0x175c);
  *(undefined4 *)(param_1 + 0x7cb8) = *(undefined4 *)(PTR_DAT_14075eba8 + 0x1750);
  *(undefined4 *)(param_1 + 0x7cbc) = uVar6;
  *(undefined4 *)(param_1 + 0x7cc0) = uVar1;
  *(undefined4 *)(param_1 + 0x7cc4) = uVar2;
  FUN_140570a40(&DAT_1419d46d0);
  pcVar3 = *(char **)(param_1 + 0xd90);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)(param_1 + 0xd98);
  }
  if (*pcVar3 != '\0') {
    FUN_1405f3b80(param_1 + 0x7cc8,&DAT_1419d46d0,0x1658);
    *(int *)(param_1 + 0x96c0) = DAT_1419d5adc;
    uVar6 = 0xffffffff;
    if (*(int *)PTR_DAT_14075eba8 == 2) {
      uVar6 = DAT_1407e9984;
    }
    *(undefined4 *)(param_1 + 0x96c4) = uVar6;
    if (DAT_1419d5adc != 1) {
      if ((DAT_1419d5adc == 2) || (DAT_1419d5adc == 3)) {
        DAT_1407611c0 = DAT_1407611c0 * 10.0;
      }
      _DAT_141a06d18 = 0x3ff0000000000000;
      DAT_1419d5adc = 1;
    }
    FUN_14056e120(&DAT_1419d46d0);
    DAT_1407e9988 = 0;
    DAT_1407e9984 = 0xffffffff;
    FUN_14002a210(param_1 + 0x9320,&DAT_1419f8d90);
    piVar5 = *(int **)(param_1 + 0x7be0);
    DAT_1419f8da0 = *piVar5;
    DAT_1419f8da4 = piVar5[1];
    DAT_1419f8da8._0_4_ = piVar5[2];
    DAT_1419f8da8._4_4_ = piVar5[3];
    DAT_1419f8db0 = piVar5[4];
    DAT_1419f8db4 = piVar5[5];
    DAT_1419f8db8 = piVar5[6];
    DAT_1419f8dbc = piVar5[7];
    DAT_1419f8dc0._0_4_ = piVar5[8];
    DAT_1419f8dc0._4_4_ = piVar5[9];
    DAT_1419f8dc8 = piVar5[10];
    _DAT_1419f8dcc = 0xffffffffffffffff;
    if (DAT_1419f8dc8 == -1) {
      if (DAT_1419f8db0 == -1) {
        DAT_1419f8d98 = 9;
      }
      else if (DAT_1419f8db4 == -1) {
        DAT_1419f8d98 = (uint)(DAT_1419f8da0 == -1);
      }
      else {
        DAT_1419f8d98 = (0x3ffffff < DAT_1419f8db4) + 2;
      }
    }
    else {
      DAT_1419f8d98 = (DAT_1419f8db0 == -1) + 4;
    }
    (*(code *)*DAT_1419f8d90)(&DAT_1419f8d90,0);
    FUN_14057a230(&DAT_1419d46d0);
    _DAT_1419d47c8 = _DAT_1407fb720;
    _DAT_1419d47d0 = uRam00000001407fb728;
    _DAT_1419d47e8 = _DAT_1407fb740;
    _DAT_1419d47f0 = uRam00000001407fb748;
    DAT_1419d47d8 = _DAT_1407fb730;
    _DAT_1419d47e0 = uRam00000001407fb738;
    _DAT_1419d4808 = DAT_1407fb760;
    DAT_1419d4748 = 0x3ff0000000000000;
    DAT_1419d4750 = 0;
    _DAT_1419d4758 = 0;
    DAT_1419d4760 = 0;
    _DAT_1419d47f8 = _DAT_1407fb750;
    uRam00000001419d47fc = uRam00000001407fb754;
    _DAT_1419d4800 = uRam00000001407fb758;
    uRam00000001419d4804 = uRam00000001407fb75c;
    FUN_140575780(&DAT_1419d46d0,0,0);
    FUN_14056e200(&DAT_1419d46d0);
    FUN_140575780(&DAT_1419d46d0,0,0);
    FUN_14057bd40(&DAT_1419d46d0,*(longlong *)(param_1 + 0x7be0) + 0x58,&DAT_1407fb720);
    *(undefined4 *)(param_1 + 0x7bc0) = *(undefined4 *)(param_1 + 0x7c70);
    *(undefined4 *)(param_1 + 0x7bc4) = *(undefined4 *)(param_1 + 0x7c74);
    *(undefined4 *)(param_1 + 0x7bc8) = *(undefined4 *)(param_1 + 0x7c78);
    *(undefined4 *)(param_1 + 0x7bcc) = *(undefined4 *)(param_1 + 0x7c7c);
    *(undefined8 *)(param_1 + 0x7bd0) = *(undefined8 *)(param_1 + 0x7c80);
    puVar4 = (undefined4 *)FUN_140440660(local_48,(int)*(undefined8 *)(param_1 + 0x7bc0));
    DAT_1419d4a44._0_4_ = *puVar4;
    DAT_1419d4a44._4_4_ = puVar4[1];
    DAT_1419d4a4c._0_4_ = puVar4[2];
    DAT_1419d4a4c._4_4_ = puVar4[3];
    puVar4 = (undefined4 *)FUN_140440660(local_48,(int)*(undefined8 *)(param_1 + 0x7bc8));
    DAT_1419d4a54._0_4_ = *puVar4;
    DAT_1419d4a54._4_4_ = puVar4[1];
    DAT_1419d4a5c._0_4_ = puVar4[2];
    DAT_1419d4a5c._4_4_ = puVar4[3];
    puVar4 = (undefined4 *)FUN_140440660(local_48,(int)*(undefined8 *)(param_1 + 0x7bd0));
    DAT_1419d4a64._0_4_ = *puVar4;
    DAT_1419d4a64._4_4_ = puVar4[1];
    DAT_1419d4a6c._0_4_ = puVar4[2];
    DAT_1419d4a6c._4_4_ = puVar4[3];
    piVar5 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar5 = DAT_140e63ee0;
    }
    if (*piVar5 == 0) {
      piVar5 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar5 = DAT_140e64010;
      }
      if (*piVar5 != 1) {
        FUN_140570b00(&DAT_1419d46d0,0);
      }
    }
  }
  FUN_1405816c0(param_1);
  FUN_14001f080(&DAT_1419ff860,1);
  FUN_14001f1c0(&DAT_1419ff860);
  puVar4 = &DAT_1419bc368;
  if (DAT_1419bc360 != (undefined4 *)0x0) {
    puVar4 = DAT_1419bc360;
  }
  *(undefined4 *)(param_1 + 0x96c8) = *puVar4;
  FUN_140050590(&DAT_1419bc340,0x3e4ccccd);
  pfVar7 = (float *)&DAT_140e65328;
  if (DAT_140e65320 != (float *)0x0) {
    pfVar7 = DAT_140e65320;
  }
  fVar9 = *pfVar7;
  *(float *)(param_1 + 0x96cc) = fVar9;
  if (0.5 <= fVar9) {
    fVar9 = 0.5;
  }
  FUN_1400241f0(&DAT_140e65300,fVar9);
  FUN_140024340(&DAT_140e65300);
  *(undefined1 *)(param_1 + 0x96fa) = DAT_140807edf;
  DAT_140807edf = 0;
  puVar8 = &DAT_1419fff98;
  if (DAT_1419fff90 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fff90;
  }
  *(undefined1 *)(param_1 + 0x96fb) = *puVar8;
  FUN_1400383f0(&DAT_1419fff80,0);
  puVar4 = &DAT_1419bca88;
  if (DAT_1419bca80 != (undefined4 *)0x0) {
    puVar4 = DAT_1419bca80;
  }
  *(undefined4 *)(param_1 + 0x96d0) = *puVar4;
  pfVar7 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar7 = DAT_1419bcbb0;
  }
  *(float *)(param_1 + 0x96d4) = *pfVar7;
  pfVar7 = (float *)&DAT_1419bcce8;
  if (DAT_1419bcce0 != (float *)0x0) {
    pfVar7 = DAT_1419bcce0;
  }
  *(float *)(param_1 + 0x96d8) = *pfVar7;
  pfVar7 = (float *)&DAT_1419bce18;
  if (DAT_1419bce10 != (float *)0x0) {
    pfVar7 = DAT_1419bce10;
  }
  *(float *)(param_1 + 0x96dc) = *pfVar7;
  pfVar7 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar7 = DAT_1419bcf40;
  }
  *(float *)(param_1 + 0x96e0) = *pfVar7;
  pfVar7 = (float *)&DAT_1419bd078;
  if (DAT_1419bd070 != (float *)0x0) {
    pfVar7 = DAT_1419bd070;
  }
  *(float *)(param_1 + 0x96e4) = *pfVar7;
  FUN_1400241f0(&DAT_1419bca60,0x40e00000);
  FUN_140024340(&DAT_1419bca60);
  FUN_1400241f0(&DAT_1419bcb90,0x40e00000);
  FUN_140024340(&DAT_1419bcb90);
  FUN_1400241f0(&DAT_1419bccc0,0x40e00000);
  FUN_140024340(&DAT_1419bccc0);
  FUN_1400241f0(&DAT_1419bcdf0,0x40e00000);
  FUN_140024340(&DAT_1419bcdf0);
  FUN_1400241f0(&DAT_1419bcf20,0x40e00000);
  FUN_140024340(&DAT_1419bcf20);
  FUN_1400241f0(&DAT_1419bd050,0x40e00000);
  FUN_140024340(&DAT_1419bd050);
  pfVar7 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar7 = DAT_1419bcf40;
  }
  fVar9 = (float)FUN_140154280((*pfVar7 + 0.2) / 1.0587362);
  DAT_14080b5a0 = fVar9 * DAT_14075f7f4;
  pfVar7 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar7 = DAT_1419bcbb0;
  }
  fVar9 = (float)FUN_140154280((*pfVar7 + 0.2) / 1.0587362);
  DAT_14080b5ac = fVar9 * DAT_14075f808;
  pfVar7 = (float *)&DAT_1419bcce8;
  if (DAT_1419bcce0 != (float *)0x0) {
    pfVar7 = DAT_1419bcce0;
  }
  fVar9 = (float)FUN_140154280((*pfVar7 + 0.2) / 1.0587362);
  DAT_14080b5b0 = fVar9 * DAT_14075f804;
  pfVar7 = (float *)&DAT_1419bce18;
  if (DAT_1419bce10 != (float *)0x0) {
    pfVar7 = DAT_1419bce10;
  }
  fVar9 = (float)FUN_140154280((*pfVar7 + 0.2) / 1.0587362);
  DAT_14080b5a8 = fVar9 * DAT_14075f800;
  pfVar7 = (float *)&DAT_1419bd078;
  if (DAT_1419bd070 != (float *)0x0) {
    pfVar7 = DAT_1419bd070;
  }
  fVar9 = (float)FUN_140154280((*pfVar7 + 0.2) / 1.0587362);
  DAT_14080b5a4 = fVar9 * _DAT_14075f7fc;
  DAT_1419fcd70 = 1;
  DAT_1419fcd6c = 1;
  DAT_1419fcce4 = 0x3f800000;
  DAT_1419fcce8 = 0;
  DAT_1419fc9a8 = DAT_1419fc9a8 & 0xfc;
  DAT_1419fc908 = DAT_1419fc908 & 0xfc;
  DAT_1419fca48 = DAT_1419fca48 & 0xfc;
  DAT_1419fc0e8 = DAT_1419fc0e8 & 0xfc;
  DAT_1419fc728 = DAT_1419fc728 | 3;
  DAT_1419fc868 = DAT_1419fc868 & 0xfc;
  DAT_1419fc408 = DAT_1419fc408 & 0xfc;
  DAT_1419fc7c8 = DAT_1419fc7c8 & 0xfc;
  DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc;
  DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
  DAT_1419fbae8 = DAT_1419fbae8 & 0xfc;
  DAT_1419fb868 = DAT_1419fb868 & 0xfc;
  DAT_1419fb908 = DAT_1419fb908 & 0xfc;
  DAT_1419fb9a8 = DAT_1419fb9a8 & 0xfc;
  _DAT_1419fc928 = 0;
  DAT_1419fc924 = 0;
  puVar8 = &DAT_1419fdc18;
  if (DAT_1419fdc10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fdc10;
  }
  _DAT_1419fc888 = 0;
  DAT_1419fc884 = 0;
  _DAT_1419fc9c8 = 0;
  DAT_1419fc9c4 = 0;
  _DAT_1419fc068 = 0;
  DAT_1419fc064 = 0;
  _DAT_1419fc6a8 = 0;
  DAT_1419fc6a4 = 0x3f800000;
  _DAT_1419fc7e8 = 0;
  DAT_1419fc7e4 = 0;
  _DAT_1419fc388 = 0;
  DAT_1419fc384 = 0;
  _DAT_1419fc748 = 0;
  DAT_1419fc744 = 0;
  _DAT_1419fbc48 = 0;
  DAT_1419fbc44 = 0;
  _DAT_1419fbb08 = 0;
  DAT_1419fbb04 = 0;
  _DAT_1419fba68 = 0;
  DAT_1419fba64 = 0;
  _DAT_1419fb7e8 = 0;
  DAT_1419fb7e4 = 0;
  _DAT_1419fb888 = 0;
  DAT_1419fb884 = 0;
  _DAT_1419fb928 = 0;
  DAT_1419fb924 = 0;
  *(undefined1 *)(param_1 + 0x9705) = *puVar8;
  puVar8 = &DAT_1419fdd18;
  if (DAT_1419fdd10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fdd10;
  }
  *(undefined1 *)(param_1 + 0x9706) = *puVar8;
  puVar8 = &DAT_1419fde18;
  if (DAT_1419fde10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fde10;
  }
  *(undefined1 *)(param_1 + 0x9707) = *puVar8;
  puVar8 = &DAT_1419fdf18;
  if (DAT_1419fdf10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fdf10;
  }
  *(undefined1 *)(param_1 + 0x9708) = *puVar8;
  puVar8 = &DAT_1419fe018;
  if (DAT_1419fe010 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fe010;
  }
  *(undefined1 *)(param_1 + 0x9709) = *puVar8;
  puVar8 = &DAT_1419fe118;
  if (DAT_1419fe110 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fe110;
  }
  *(undefined1 *)(param_1 + 0x970a) = *puVar8;
  puVar8 = &DAT_1419fe218;
  if (DAT_1419fe210 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fe210;
  }
  *(undefined1 *)(param_1 + 0x970b) = *puVar8;
  puVar8 = &DAT_1419fdb18;
  if (DAT_1419fdb10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fdb10;
  }
  *(undefined1 *)(param_1 + 0x970c) = *puVar8;
  puVar8 = &DAT_1419fe318;
  if (DAT_1419fe310 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fe310;
  }
  *(undefined1 *)(param_1 + 0x970d) = *puVar8;
  puVar8 = &DAT_1419fe418;
  if (DAT_1419fe410 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fe410;
  }
  *(undefined1 *)(param_1 + 0x970e) = *puVar8;
  puVar8 = &DAT_1419fe518;
  if (DAT_1419fe510 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fe510;
  }
  *(undefined1 *)(param_1 + 0x970f) = *puVar8;
  puVar8 = &DAT_1419fe618;
  if (DAT_1419fe610 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fe610;
  }
  *(undefined1 *)(param_1 + 0x9710) = *puVar8;
  puVar8 = &DAT_1419fe718;
  if (DAT_1419fe710 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fe710;
  }
  *(undefined1 *)(param_1 + 0x9711) = *puVar8;
  FUN_1400383f0(&DAT_1419fdc00,1);
  FUN_1400383f0(&DAT_1419fdd00,1);
  FUN_1400383f0(&DAT_1419fde00,1);
  FUN_1400383f0(&DAT_1419fdf00,1);
  FUN_1400383f0(&DAT_1419fe000,1);
  FUN_1400383f0(&DAT_1419fe100,1);
  FUN_1400383f0(&DAT_1419fe200,1);
  FUN_1400383f0(&DAT_1419fdb00,0);
  piVar5 = *(int **)(param_1 + 0xfc8);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(param_1 + 0xfd0);
  }
  FUN_1400383f0(&DAT_1419fe300,*piVar5 == 4);
  FUN_1400383f0(&DAT_1419fe400,0);
  FUN_1400383f0(&DAT_1419fe500,0);
  FUN_1400383f0(&DAT_1419fe600,0);
  FUN_1400383f0(&DAT_1419fe700,0);
  puVar8 = &DAT_1419fea18;
  if (DAT_1419fea10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fea10;
  }
  *(undefined1 *)(param_1 + 0x9712) = *puVar8;
  puVar8 = &DAT_1419feb18;
  if (DAT_1419feb10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419feb10;
  }
  *(undefined1 *)(param_1 + 0x9713) = *puVar8;
  puVar8 = &DAT_1419fec18;
  if (DAT_1419fec10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fec10;
  }
  *(undefined1 *)(param_1 + 0x9714) = *puVar8;
  puVar8 = &DAT_1419fed18;
  if (DAT_1419fed10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fed10;
  }
  *(undefined1 *)(param_1 + 0x9715) = *puVar8;
  puVar8 = &DAT_1419fee18;
  if (DAT_1419fee10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fee10;
  }
  *(undefined1 *)(param_1 + 0x9716) = *puVar8;
  puVar8 = &DAT_1419fef18;
  if (DAT_1419fef10 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fef10;
  }
  *(undefined1 *)(param_1 + 0x9717) = *puVar8;
  puVar8 = &DAT_1419ff018;
  if (DAT_1419ff010 != (undefined1 *)0x0) {
    puVar8 = DAT_1419ff010;
  }
  *(undefined1 *)(param_1 + 0x9718) = *puVar8;
  puVar8 = &DAT_1419fe918;
  if (DAT_1419fe910 != (undefined1 *)0x0) {
    puVar8 = DAT_1419fe910;
  }
  *(undefined1 *)(param_1 + 0x9719) = *puVar8;
  puVar8 = &DAT_1419ff118;
  if (DAT_1419ff110 != (undefined1 *)0x0) {
    puVar8 = DAT_1419ff110;
  }
  *(undefined1 *)(param_1 + 0x971a) = *puVar8;
  puVar8 = &DAT_1419ff218;
  if (DAT_1419ff210 != (undefined1 *)0x0) {
    puVar8 = DAT_1419ff210;
  }
  *(undefined1 *)(param_1 + 0x971b) = *puVar8;
  puVar8 = &DAT_1419ff318;
  if (DAT_1419ff310 != (undefined1 *)0x0) {
    puVar8 = DAT_1419ff310;
  }
  *(undefined1 *)(param_1 + 0x971c) = *puVar8;
  puVar8 = &DAT_1419ff418;
  if (DAT_1419ff410 != (undefined1 *)0x0) {
    puVar8 = DAT_1419ff410;
  }
  *(undefined1 *)(param_1 + 0x971d) = *puVar8;
  puVar8 = &DAT_1419ff518;
  if (DAT_1419ff510 != (undefined1 *)0x0) {
    puVar8 = DAT_1419ff510;
  }
  *(undefined1 *)(param_1 + 0x971e) = *puVar8;
  FUN_1400383f0(&DAT_1419fea00,0);
  FUN_1400383f0(&DAT_1419feb00,0);
  FUN_1400383f0(&DAT_1419fec00,0);
  FUN_1400383f0(&DAT_1419fed00,0);
  FUN_1400383f0(&DAT_1419fee00,0);
  FUN_1400383f0(&DAT_1419fef00,0);
  FUN_1400383f0(&DAT_1419ff000,0);
  FUN_1400383f0(&DAT_1419fe900,0);
  FUN_1400383f0(&DAT_1419ff100,0);
  FUN_1400383f0(&DAT_1419ff200,0);
  FUN_1400383f0(&DAT_1419ff300,0);
  FUN_1400383f0(&DAT_1419ff400,0);
  FUN_1400383f0(&DAT_1419ff500,0);
  FUN_14001f080(&DAT_1419ff860,0);
  FUN_14001f1c0(&DAT_1419ff860);
  return;
}



/* 14057e080  FUN_14057e080  size=1691 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1691 bytes, 326 instrs, 15 branches; api: FUN_14014aa00; callers: 2, callees:
   2 */

void FUN_14057e080(longlong param_1)

{
  byte bVar1;
  
  _DAT_140e6de80 = DAT_141a0c2a0;
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6de88 = DAT_141a0c2a8;
  _DAT_140e6dbf0 = 0;
  _DAT_140e6dbec = 1.0 / -(float)*(double *)(param_1 + 0x10d8);
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  *(undefined8 *)(param_1 + 0x7bd8) = 0;
  _DAT_1419d5b94 = DAT_140855110 + 300;
  _DAT_1419d5b98 = *(double *)(param_1 + 0x10d8) * 2000.0 + DAT_1408550c0;
  FUN_14001f080(&DAT_1419ff860,1);
  FUN_14001f1c0(&DAT_1419ff860);
  *(int *)(param_1 + 0x96e8) = DAT_1419fcd70;
  *(byte *)(param_1 + 0x96ec) = DAT_1419fc9a8 >> 1 & 1;
  *(byte *)(param_1 + 0x96ed) = DAT_1419fc908 >> 1 & 1;
  *(byte *)(param_1 + 0x96ee) = DAT_1419fca48 >> 1 & 1;
  *(byte *)(param_1 + 0x96ef) = DAT_1419fc0e8 >> 1 & 1;
  *(byte *)(param_1 + 0x96f0) = DAT_1419fc728 >> 1 & 1;
  *(byte *)(param_1 + 0x96f1) = DAT_1419fc868 >> 1 & 1;
  *(byte *)(param_1 + 0x96f2) = DAT_1419fc408 >> 1 & 1;
  *(byte *)(param_1 + 0x96f3) = DAT_1419fc7c8 >> 1 & 1;
  *(byte *)(param_1 + 0x96f4) = DAT_1419fbcc8 >> 1 & 1;
  *(byte *)(param_1 + 0x96f5) = DAT_1419fbb88 >> 1 & 1;
  *(byte *)(param_1 + 0x96f6) = DAT_1419fbae8 >> 1 & 1;
  *(byte *)(param_1 + 0x96f7) = DAT_1419fb868 >> 1 & 1;
  *(byte *)(param_1 + 0x96f8) = DAT_1419fb908 >> 1 & 1;
  *(byte *)(param_1 + 0x96f9) = DAT_1419fb9a8 >> 1 & 1;
  if (DAT_1419fcd70 != 0) {
    DAT_1419fcce8 = 0xff;
    if (DAT_1419fcd70 < 0) {
      DAT_1419fcce8 = 1;
    }
    _DAT_1419fccd8 = DAT_1408550c0;
    _DAT_1419fcce0 = DAT_1419fcce4;
    DAT_1419fcd6c = DAT_1419fcd70;
    DAT_1419fcd70 = 0;
  }
  (**(code **)(DAT_1419fccd0 + 0x10))(&DAT_1419fccd0);
  bVar1 = DAT_1419fc9a8 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc9a8 = DAT_1419fc9a8 & 0xfc | bVar1;
    _DAT_1419fc918 = DAT_1408550c0;
    _DAT_1419fc920 = DAT_1419fc924;
    DAT_1419fc928 = 0xff;
  }
  (**(code **)(DAT_1419fc910 + 0x10))(&DAT_1419fc910);
  bVar1 = DAT_1419fc908 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc908 = DAT_1419fc908 & 0xfc | bVar1;
    _DAT_1419fc878 = DAT_1408550c0;
    _DAT_1419fc880 = DAT_1419fc884;
    DAT_1419fc888 = 0xff;
  }
  (**(code **)(DAT_1419fc870 + 0x10))(&DAT_1419fc870);
  bVar1 = DAT_1419fca48 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fca48 = DAT_1419fca48 & 0xfc | bVar1;
    _DAT_1419fc9b8 = DAT_1408550c0;
    _DAT_1419fc9c0 = DAT_1419fc9c4;
    DAT_1419fc9c8 = 0xff;
  }
  (**(code **)(DAT_1419fc9b0 + 0x10))(&DAT_1419fc9b0);
  bVar1 = DAT_1419fc0e8 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc0e8 = DAT_1419fc0e8 & 0xfc | bVar1;
    _DAT_1419fc058 = DAT_1408550c0;
    _DAT_1419fc060 = DAT_1419fc064;
    DAT_1419fc068 = 0xff;
  }
  (**(code **)(DAT_1419fc050 + 0x10))(&DAT_1419fc050);
  bVar1 = DAT_1419fc868 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc868 = DAT_1419fc868 & 0xfc | bVar1;
    _DAT_1419fc7d8 = DAT_1408550c0;
    _DAT_1419fc7e0 = DAT_1419fc7e4;
    DAT_1419fc7e8 = 0xff;
  }
  (**(code **)(DAT_1419fc7d0 + 0x10))(&DAT_1419fc7d0);
  bVar1 = DAT_1419fc408 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc408 = DAT_1419fc408 & 0xfc | bVar1;
    _DAT_1419fc378 = DAT_1408550c0;
    _DAT_1419fc380 = DAT_1419fc384;
    DAT_1419fc388 = 0xff;
  }
  (**(code **)(DAT_1419fc370 + 0x10))(&DAT_1419fc370);
  bVar1 = DAT_1419fc7c8 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc7c8 = DAT_1419fc7c8 & 0xfc | bVar1;
    _DAT_1419fc738 = DAT_1408550c0;
    _DAT_1419fc740 = DAT_1419fc744;
    DAT_1419fc748 = 0xff;
  }
  (**(code **)(DAT_1419fc730 + 0x10))(&DAT_1419fc730);
  bVar1 = DAT_1419fbcc8 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc | bVar1;
    _DAT_1419fbc38 = DAT_1408550c0;
    _DAT_1419fbc40 = DAT_1419fbc44;
    DAT_1419fbc48 = 0xff;
  }
  (**(code **)(DAT_1419fbc30 + 0x10))(&DAT_1419fbc30);
  bVar1 = DAT_1419fbb88 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fbb88 = DAT_1419fbb88 & 0xfc | bVar1;
    _DAT_1419fbaf8 = DAT_1408550c0;
    _DAT_1419fbb00 = DAT_1419fbb04;
    DAT_1419fbb08 = 0xff;
  }
  (**(code **)(DAT_1419fbaf0 + 0x10))(&DAT_1419fbaf0);
  bVar1 = DAT_1419fbae8 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fbae8 = DAT_1419fbae8 & 0xfc | bVar1;
    _DAT_1419fba58 = DAT_1408550c0;
    _DAT_1419fba60 = DAT_1419fba64;
    DAT_1419fba68 = 0xff;
  }
  (**(code **)(DAT_1419fba50 + 0x10))(&DAT_1419fba50);
  bVar1 = DAT_1419fb868 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fb868 = DAT_1419fb868 & 0xfc | bVar1;
    _DAT_1419fb7d8 = DAT_1408550c0;
    _DAT_1419fb7e0 = DAT_1419fb7e4;
    DAT_1419fb7e8 = 0xff;
  }
  (**(code **)(DAT_1419fb7d0 + 0x10))(&DAT_1419fb7d0);
  bVar1 = DAT_1419fb908 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fb908 = DAT_1419fb908 & 0xfc | bVar1;
    _DAT_1419fb878 = DAT_1408550c0;
    _DAT_1419fb880 = DAT_1419fb884;
    DAT_1419fb888 = 0xff;
  }
  (**(code **)(DAT_1419fb870 + 0x10))(&DAT_1419fb870);
  bVar1 = DAT_1419fb9a8 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fb9a8 = DAT_1419fb9a8 & 0xfc | bVar1;
    _DAT_1419fb918 = DAT_1408550c0;
    _DAT_1419fb920 = DAT_1419fb924;
    DAT_1419fb928 = 0xff;
  }
  (**(code **)(DAT_1419fb910 + 0x10))(&DAT_1419fb910);
  FUN_14001f080(&DAT_1419ff860,0);
  FUN_14001f1c0(&DAT_1419ff860);
  return;
}



/* 14057e730  FUN_14057e730  size=143 */

/* [analysis] engine; 143 bytes, 34 instrs, 2 branches; callers: 4, callees: 1 */

double FUN_14057e730(undefined8 param_1,double param_2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = 0.0;
  if (0.0 <= param_2) {
    dVar1 = 1.0;
    if (param_2 <= 1.0) {
      dVar1 = param_2;
    }
    dVar2 = dVar1 + dVar1;
    if (0.5 <= dVar1) {
      dVar2 = (double)FUN_1405ec200(2.0 - dVar2);
      return 1.0 - dVar2 * 0.5;
    }
  }
  dVar2 = (double)FUN_1405ec200(dVar2,0x4000000000000000);
  return dVar2 * 0.5;
}



/* 14057e820  FUN_14057e820  size=370 */

/* [analysis] engine; 370 bytes, 76 instrs, 9 branches; callers: 2, callees: 5 */

void FUN_14057e820(void)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  undefined4 extraout_XMM0_Da;
  
  if (((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 6)) && (DAT_1419f8a88 == DAT_1419dd940)) {
    FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
    FUN_14057a230(&DAT_1419d46d0);
    FUN_14056fea0(&DAT_1419d46d0,DAT_1419f8c98);
    iVar4 = 0;
    uVar1 = (DAT_140d93928 - DAT_140d93920) / 0x140;
    if (uVar1 != 0) {
      lVar3 = 0;
      while (*(int *)(lVar3 + 0x20 + DAT_140d93920) != 0x1c) {
        iVar4 = iVar4 + 1;
        lVar3 = lVar3 + 0x140;
        if (uVar1 <= (ulonglong)(longlong)iVar4) {
          return;
        }
      }
      lVar3 = (longlong)iVar4 * 0x140 + DAT_140d93920;
      if ((lVar3 != 0) && (cVar2 = FUN_140278d00(lVar3), cVar2 != '\0')) {
        FUN_140276120(extraout_XMM0_Da,lVar3);
      }
    }
  }
  return;
}



/* 14057ea20  FUN_14057ea20  size=439 */

/* [analysis] engine; 439 bytes, 98 instrs, 10 branches; callers: 1, callees: 2 */

void FUN_14057ea20(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  byte bVar5;
  double in_XMM3_Qa;
  double dVar6;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  local_a8 = 0;
  uStack_a0 = 0;
  local_88 = 0.0;
  dStack_80 = 0.0;
  local_98 = 0;
  dStack_90 = 0.0;
  local_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_140596a20(&local_a8);
  dVar6 = DAT_1419dd930 * in_XMM3_Qa;
  DAT_1419dd930 = dVar6 * dStack_80 + DAT_1419dd930;
  DAT_1419dd920 = dVar6 * dStack_90 + DAT_1419dd920;
  DAT_1419dd928 = dVar6 * local_88 + DAT_1419dd928;
  dVar6 = DAT_1419dd930 - DAT_1419dd9b0 * 0.999;
  if (0.0 < dVar6) {
    DAT_1419dd920 = dStack_90 * dVar6 + DAT_1419dd920;
    DAT_1419dd928 = local_88 * dVar6 + DAT_1419dd928;
    DAT_1419dd930 = dStack_80 * dVar6 + DAT_1419dd930;
  }
  bVar5 = 0;
  iVar4 = 0;
  lVar3 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar2 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar3;
  if (lVar2 != lVar3) {
    lVar1 = 0;
    do {
      if (*(int *)(lVar1 + 0x20 + DAT_140d93920) == 0x1a) {
        lVar3 = (longlong)iVar4 * 0x140 + DAT_140d93920;
        if (lVar3 == 0) {
          return;
        }
        if ((*(byte *)(lVar3 + 0x130) & 1) == 0) {
          return;
        }
        if ((*(float *)(lVar3 + 0x98) <= (float)in_XMM3_Qa) &&
           ((float)in_XMM3_Qa < *(float *)(lVar3 + 0x9c))) {
          bVar5 = 1;
        }
        if (bVar5 == (*(byte *)(lVar3 + 0x130) >> 2 & 1)) {
          return;
        }
        FUN_140276120();
        return;
      }
      iVar4 = iVar4 + 1;
      lVar1 = lVar1 + 0x140;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)(lVar2 - lVar3));
  }
  return;
}



/* 14057ebe0  FUN_14057ebe0  size=202 */

/* [analysis] engine; 202 bytes, 49 instrs, 9 branches; callers: 1, callees: 1 */

void FUN_14057ebe0(undefined8 param_1,double param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  byte bVar6;
  double dVar7;
  
  dVar7 = param_2 * DAT_1419dd930;
  DAT_1419dd930 = DAT_1419dd9c8;
  if ((DAT_1419dd9c8 <= dVar7) && (DAT_1419dd930 = DAT_1419dd9b0, dVar7 <= DAT_1419dd9b0)) {
    DAT_1419dd930 = dVar7;
  }
  bVar6 = 0;
  iVar5 = 0;
  lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
  if (lVar3 != lVar4) {
    lVar2 = 0;
    while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x19) {
      iVar5 = iVar5 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
        return;
      }
    }
    lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
    if ((lVar4 != 0) && ((*(byte *)(lVar4 + 0x130) & 1) != 0)) {
      dVar7 = DAT_1419dd930;
      if ((*(float *)(lVar4 + 0x98) <= (float)param_2) &&
         (dVar7 = (double)(ulonglong)(uint)*(float *)(lVar4 + 0x9c),
         (float)param_2 < *(float *)(lVar4 + 0x9c))) {
        bVar6 = 1;
      }
      if (bVar6 != (*(byte *)(lVar4 + 0x130) >> 2 & 1)) {
        *(byte *)(lVar4 + 0x130) = *(byte *)(lVar4 + 0x130) | 2;
        if (DAT_140d943b0 != '\0') {
          FUN_1402761d0();
          return;
        }
        uVar1 = *(undefined4 *)(lVar4 + 0x24);
        lVar3 = DAT_140d93920;
        if (DAT_140d93920 != DAT_140d93928) {
          while (lVar3 != lVar4) {
            lVar3 = lVar3 + 0x140;
            if (lVar3 == DAT_140d93928) {
              FUN_1405665b0(lVar3,uVar1);
              return;
            }
          }
          FUN_14003f8a0(lVar3,DAT_140d93928 + -0x140);
          lVar4 = DAT_140d93928;
          FUN_14001b890(DAT_140d93928 + -0xf8);
          dVar7 = (double)FUN_14001b890(lVar4 + -0x118);
          DAT_140d93928 = DAT_140d93928 + -0x140;
        }
        FUN_1405665b0(dVar7,uVar1);
        return;
      }
    }
  }
  return;
}



/* 14057ed70  FUN_14057ed70  size=188 */

/* [analysis] engine; 188 bytes, 46 instrs, 8 branches; callers: 2, callees: 1 */

void FUN_14057ed70(undefined8 param_1,double param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  byte bVar6;
  double dVar7;
  
  bVar6 = 0;
  dVar7 = param_2 * DAT_1419dd930;
  iVar5 = 0;
  DAT_1419dd928 = DAT_1419dd928 + dVar7;
  lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
  if (lVar3 != lVar4) {
    lVar2 = 0;
    while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x18) {
      iVar5 = iVar5 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
        return;
      }
    }
    lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
    if ((lVar4 != 0) && ((*(byte *)(lVar4 + 0x130) & 1) != 0)) {
      if ((*(float *)(lVar4 + 0x98) <= (float)param_2) &&
         (dVar7 = (double)(ulonglong)(uint)*(float *)(lVar4 + 0x9c),
         (float)param_2 < *(float *)(lVar4 + 0x9c))) {
        bVar6 = 1;
      }
      if (bVar6 != (*(byte *)(lVar4 + 0x130) >> 2 & 1)) {
        *(byte *)(lVar4 + 0x130) = *(byte *)(lVar4 + 0x130) | 2;
        if (DAT_140d943b0 != '\0') {
          FUN_1402761d0();
          return;
        }
        uVar1 = *(undefined4 *)(lVar4 + 0x24);
        lVar3 = DAT_140d93920;
        if (DAT_140d93920 != DAT_140d93928) {
          while (lVar3 != lVar4) {
            lVar3 = lVar3 + 0x140;
            if (lVar3 == DAT_140d93928) {
              FUN_1405665b0(lVar3,uVar1);
              return;
            }
          }
          FUN_14003f8a0(lVar3,DAT_140d93928 + -0x140);
          lVar4 = DAT_140d93928;
          FUN_14001b890(DAT_140d93928 + -0xf8);
          dVar7 = (double)FUN_14001b890(lVar4 + -0x118);
          DAT_140d93928 = DAT_140d93928 + -0x140;
        }
        FUN_1405665b0(dVar7,uVar1);
        return;
      }
    }
  }
  return;
}



/* 14057ee40  FUN_14057ee40  size=188 */

/* [analysis] engine; 188 bytes, 46 instrs, 8 branches; callers: 2, callees: 1 */

void FUN_14057ee40(undefined8 param_1,double param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  byte bVar6;
  double dVar7;
  
  bVar6 = 0;
  dVar7 = param_2 * DAT_1419dd930;
  iVar5 = 0;
  DAT_1419dd920 = DAT_1419dd920 + dVar7;
  lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
  if (lVar3 != lVar4) {
    lVar2 = 0;
    while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x17) {
      iVar5 = iVar5 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
        return;
      }
    }
    lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
    if ((lVar4 != 0) && ((*(byte *)(lVar4 + 0x130) & 1) != 0)) {
      if ((*(float *)(lVar4 + 0x98) <= (float)param_2) &&
         (dVar7 = (double)(ulonglong)(uint)*(float *)(lVar4 + 0x9c),
         (float)param_2 < *(float *)(lVar4 + 0x9c))) {
        bVar6 = 1;
      }
      if (bVar6 != (*(byte *)(lVar4 + 0x130) >> 2 & 1)) {
        *(byte *)(lVar4 + 0x130) = *(byte *)(lVar4 + 0x130) | 2;
        if (DAT_140d943b0 != '\0') {
          FUN_1402761d0();
          return;
        }
        uVar1 = *(undefined4 *)(lVar4 + 0x24);
        lVar3 = DAT_140d93920;
        if (DAT_140d93920 != DAT_140d93928) {
          while (lVar3 != lVar4) {
            lVar3 = lVar3 + 0x140;
            if (lVar3 == DAT_140d93928) {
              FUN_1405665b0(lVar3,uVar1);
              return;
            }
          }
          FUN_14003f8a0(lVar3,DAT_140d93928 + -0x140);
          lVar4 = DAT_140d93928;
          FUN_14001b890(DAT_140d93928 + -0xf8);
          dVar7 = (double)FUN_14001b890(lVar4 + -0x118);
          DAT_140d93928 = DAT_140d93928 + -0x140;
        }
        FUN_1405665b0(dVar7,uVar1);
        return;
      }
    }
  }
  return;
}



/* 14057ef10  FUN_14057ef10  size=862 */

/* [analysis] engine; 862 bytes, 148 instrs, 4 branches; callers: 2, callees: 0 */

void FUN_14057ef10(longlong param_1,int param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar3 = *(int *)(param_1 + 0x9730);
  if (iVar3 < 0x7f8) {
    lVar7 = *(longlong *)(param_1 + 0x7c00);
    lVar8 = (longlong)param_2;
    fVar14 = *(float *)(lVar7 + 0x1c + lVar8 * 0x28) * *(float *)(param_1 + 0x7bb8);
    fVar9 = (float)*(double *)(lVar7 + lVar8 * 0x28);
    fVar11 = (float)*(double *)(lVar7 + 8 + lVar8 * 0x28);
    fVar10 = (float)*(double *)(lVar7 + 0x10 + lVar8 * 0x28);
    lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
    lVar8 = lVar8 * 0x37a0 + lVar7;
    iVar4 = *(int *)(lVar8 + 0x20);
    while ((iVar4 < 3 && (*(int *)(lVar8 + 0x1d10) != -1))) {
      lVar8 = (longlong)*(int *)(lVar8 + 0x1d10) * 0x37a0 + lVar7;
      iVar4 = *(int *)(lVar8 + 0x20);
    }
    fVar13 = fVar14 * -1.0;
    uVar5 = (&DAT_140eaf464)[(longlong)iVar4 * 2];
    uVar6 = (&DAT_140eaf46c)[(longlong)iVar4 * 2];
    *(int *)(param_1 + 0x9730) = iVar3 + 1;
    lVar7 = (longlong)iVar3 * 0x20;
    pfVar1 = (float *)(lVar7 + 0x9734 + param_1);
    *pfVar1 = fVar9;
    pfVar1[1] = fVar11;
    pfVar1[2] = fVar10;
    pfVar1[3] = 1.0;
    *(float *)(lVar7 + 0x9734 + param_1) = fVar13 + fVar9;
    puVar2 = (undefined8 *)(lVar7 + 0x9744 + param_1);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    fVar12 = fVar14 * 0.0;
    *(float *)(lVar7 + 0x9738 + param_1) = fVar12 + *(float *)(lVar7 + 0x9738 + param_1);
    iVar3 = *(int *)(param_1 + 0x9730);
    *(int *)(param_1 + 0x9730) = iVar3 + 1;
    lVar7 = (longlong)iVar3 * 0x20;
    puVar2 = (undefined8 *)(lVar7 + 0x9744 + param_1);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    pfVar1 = (float *)(lVar7 + 0x9734 + param_1);
    *pfVar1 = fVar9;
    pfVar1[1] = fVar11;
    pfVar1[2] = fVar10;
    pfVar1[3] = 1.0;
    *(float *)(lVar7 + 0x9734 + param_1) = fVar12 + fVar9;
    *(float *)(lVar7 + 0x9738 + param_1) = fVar13 + *(float *)(lVar7 + 0x9738 + param_1);
    iVar3 = *(int *)(param_1 + 0x9730);
    *(int *)(param_1 + 0x9730) = iVar3 + 1;
    lVar7 = (longlong)iVar3 * 0x20;
    puVar2 = (undefined8 *)(lVar7 + 0x9744 + param_1);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    pfVar1 = (float *)(lVar7 + 0x9734 + param_1);
    *pfVar1 = fVar9;
    pfVar1[1] = fVar11;
    pfVar1[2] = fVar10;
    pfVar1[3] = 1.0;
    *(float *)(lVar7 + 0x9734 + param_1) = fVar12 + fVar9;
    *(float *)(lVar7 + 0x9738 + param_1) = fVar13 + *(float *)(lVar7 + 0x9738 + param_1);
    iVar3 = *(int *)(param_1 + 0x9730);
    *(int *)(param_1 + 0x9730) = iVar3 + 1;
    lVar7 = (longlong)iVar3 * 0x20;
    puVar2 = (undefined8 *)(lVar7 + 0x9744 + param_1);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    pfVar1 = (float *)(lVar7 + 0x9734 + param_1);
    *pfVar1 = fVar9;
    pfVar1[1] = fVar11;
    pfVar1[2] = fVar10;
    pfVar1[3] = 1.0;
    *(float *)(lVar7 + 0x9734 + param_1) = fVar14 + fVar9;
    *(float *)(lVar7 + 0x9738 + param_1) = fVar12 + *(float *)(lVar7 + 0x9738 + param_1);
    iVar3 = *(int *)(param_1 + 0x9730);
    *(int *)(param_1 + 0x9730) = iVar3 + 1;
    lVar7 = (longlong)iVar3 * 0x20;
    puVar2 = (undefined8 *)(lVar7 + 0x9744 + param_1);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    pfVar1 = (float *)(lVar7 + 0x9734 + param_1);
    *pfVar1 = fVar9;
    pfVar1[1] = fVar11;
    pfVar1[2] = fVar10;
    pfVar1[3] = 1.0;
    *(float *)(lVar7 + 0x9734 + param_1) = fVar14 + fVar9;
    *(float *)(lVar7 + 0x9738 + param_1) = fVar12 + *(float *)(lVar7 + 0x9738 + param_1);
    iVar3 = *(int *)(param_1 + 0x9730);
    *(int *)(param_1 + 0x9730) = iVar3 + 1;
    lVar7 = (longlong)iVar3 * 0x20;
    puVar2 = (undefined8 *)(lVar7 + 0x9744 + param_1);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    pfVar1 = (float *)(lVar7 + 0x9734 + param_1);
    *pfVar1 = fVar9;
    pfVar1[1] = fVar11;
    pfVar1[2] = fVar10;
    pfVar1[3] = 1.0;
    *(float *)(lVar7 + 0x9734 + param_1) = fVar12 + fVar9;
    *(float *)(lVar7 + 0x9738 + param_1) = fVar14 + *(float *)(lVar7 + 0x9738 + param_1);
    iVar3 = *(int *)(param_1 + 0x9730);
    *(int *)(param_1 + 0x9730) = iVar3 + 1;
    lVar7 = (longlong)iVar3 * 0x20;
    puVar2 = (undefined8 *)(lVar7 + 0x9744 + param_1);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    pfVar1 = (float *)(lVar7 + 0x9734 + param_1);
    *pfVar1 = fVar9;
    pfVar1[1] = fVar11;
    pfVar1[2] = fVar10;
    pfVar1[3] = 1.0;
    *(float *)(lVar7 + 0x9734 + param_1) = fVar12 + fVar9;
    *(float *)(lVar7 + 0x9738 + param_1) = fVar14 + *(float *)(lVar7 + 0x9738 + param_1);
    iVar3 = *(int *)(param_1 + 0x9730);
    *(int *)(param_1 + 0x9730) = iVar3 + 1;
    lVar7 = (longlong)iVar3 * 0x20;
    puVar2 = (undefined8 *)(lVar7 + 0x9744 + param_1);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    pfVar1 = (float *)(lVar7 + 0x9734 + param_1);
    *pfVar1 = fVar9;
    pfVar1[1] = fVar11;
    pfVar1[2] = fVar10;
    pfVar1[3] = 1.0;
    *(float *)(lVar7 + 0x9734 + param_1) = fVar13 + fVar9;
    *(float *)(lVar7 + 0x9738 + param_1) = fVar12 + *(float *)(lVar7 + 0x9738 + param_1);
  }
  return;
}



/* 14057f280  FUN_14057f280  size=759 */

/* [analysis] engine; 759 bytes, 151 instrs, 12 branches; callers: 3, callees: 0 */

void FUN_14057f280(longlong param_1,int param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float *pfVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  iVar4 = *(int *)(param_1 + 0x9730);
  lVar8 = (longlong)param_3;
  lVar9 = (longlong)param_2;
  if (iVar4 < 0x7fc) {
    lVar5 = *(longlong *)(param_1 + 0x7c00);
    *(int *)(param_1 + 0x9730) = iVar4 + 2;
    fVar18 = *(float *)(param_1 + 0x7bb8) * *(float *)(lVar5 + 0x1c + lVar8 * 0x28);
    lVar10 = (longlong)iVar4 * 0x20;
    fVar16 = *(float *)(param_1 + 0x7bb8) * *(float *)(lVar5 + 0x1c + lVar9 * 0x28);
    fVar11 = (float)*(double *)(lVar5 + 0x10 + lVar9 * 0x28);
    fVar17 = (float)*(double *)(lVar5 + lVar9 * 0x28);
    fVar13 = (float)*(double *)(lVar5 + 8 + lVar9 * 0x28);
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
    fVar15 = (float)*(double *)(lVar5 + lVar8 * 0x28);
    lVar9 = lVar9 * 0x37a0 + lVar6;
    fVar14 = (float)*(double *)(lVar5 + 8 + lVar8 * 0x28);
    iVar4 = *(int *)(lVar9 + 0x20);
    fVar12 = (float)*(double *)(lVar5 + 0x10 + lVar8 * 0x28);
    while ((iVar4 < 3 && (*(int *)(lVar9 + 0x1d10) != -1))) {
      lVar9 = (longlong)*(int *)(lVar9 + 0x1d10) * 0x37a0 + lVar6;
      iVar4 = *(int *)(lVar9 + 0x20);
    }
    uVar7 = (&DAT_140eaf46c)[(longlong)iVar4 * 2];
    puVar1 = (undefined8 *)(lVar10 + 0x9744 + param_1);
    *puVar1 = (&DAT_140eaf464)[(longlong)iVar4 * 2];
    puVar1[1] = uVar7;
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
    lVar8 = lVar8 * 0x37a0 + lVar9;
    iVar4 = *(int *)(lVar8 + 0x20);
    while ((iVar4 < 3 && (*(int *)(lVar8 + 0x1d10) != -1))) {
      lVar8 = (longlong)*(int *)(lVar8 + 0x1d10) * 0x37a0 + lVar9;
      iVar4 = *(int *)(lVar8 + 0x20);
    }
    uVar7 = (&DAT_140eaf46c)[(longlong)iVar4 * 2];
    puVar1 = (undefined8 *)(lVar10 + 0x9764 + param_1);
    *puVar1 = (&DAT_140eaf464)[(longlong)iVar4 * 2];
    puVar1[1] = uVar7;
    if (param_4 == 0) {
      pfVar3 = (float *)(lVar10 + 0x9734 + param_1);
      *pfVar3 = fVar17 + fVar16;
      pfVar3[1] = fVar13;
      pfVar3[2] = fVar11;
      pfVar3[3] = 1.0;
      pfVar3 = (float *)(lVar10 + 0x9754 + param_1);
      *pfVar3 = fVar15 - fVar18;
      pfVar3[1] = fVar14;
      pfVar3[2] = fVar12;
      pfVar3[3] = 1.0;
    }
    else {
      if (param_4 == 1) {
        pfVar3 = (float *)(lVar10 + 0x9734 + param_1);
        *pfVar3 = fVar17;
        pfVar3[1] = fVar13 - fVar16;
        pfVar3[2] = fVar11;
        pfVar3[3] = 1.0;
        pfVar3 = (float *)(lVar10 + 0x9754 + param_1);
        *pfVar3 = fVar15;
        pfVar3[1] = fVar14 + fVar18;
        pfVar3[2] = fVar12;
        pfVar3[3] = 1.0;
        return;
      }
      if (param_4 == 2) {
        if (fVar14 <= fVar13) {
          fVar13 = fVar13 - fVar16;
        }
        else {
          fVar13 = fVar13 + fVar16;
        }
        puVar1 = (undefined8 *)(lVar10 + 0x9734 + param_1);
        *puVar1 = CONCAT44(fVar13,fVar17);
        puVar1[1] = CONCAT44(0x3f800000,fVar11);
        *(float *)(lVar10 + 0x9754 + param_1) = fVar17;
        *(float *)(lVar10 + 0x9758 + param_1) = fVar14;
        *(undefined4 *)(lVar10 + 0x975c + param_1) = 0;
        *(undefined4 *)(lVar10 + 0x9760 + param_1) = 0x3f800000;
        lVar8 = (longlong)*(int *)(param_1 + 0x9730) * 0x20;
        *(int *)(param_1 + 0x9730) = *(int *)(param_1 + 0x9730) + 2;
        puVar1 = (undefined8 *)(lVar10 + 0x9764 + param_1);
        uVar7 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + 0x9744 + param_1);
        *puVar2 = *puVar1;
        puVar2[1] = uVar7;
        puVar1 = (undefined8 *)(lVar10 + 0x9764 + param_1);
        uVar7 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + 0x9764 + param_1);
        *puVar2 = *puVar1;
        puVar2[1] = uVar7;
        *(float *)(lVar8 + 0x9734 + param_1) = fVar17;
        *(float *)(lVar8 + 0x9738 + param_1) = fVar14;
        *(undefined4 *)(lVar8 + 0x973c + param_1) = 0;
        *(undefined4 *)(lVar8 + 0x9740 + param_1) = 0x3f800000;
        puVar1 = (undefined8 *)(lVar8 + 0x9754 + param_1);
        *puVar1 = CONCAT44(fVar14,fVar15 - fVar18);
        puVar1[1] = CONCAT44(0x3f800000,fVar12);
        return;
      }
    }
  }
  return;
}



/* 14057f580  FUN_14057f580  size=98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 98 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_14057f580(void)

{
  if (DAT_1419dd940 == 0) {
    return;
  }
  if (DAT_1419d6e48 == '\0') {
    _DAT_1419dda00 = DAT_1408550c0;
    DAT_1419dda08 = 0;
    DAT_1419dda10 = FUN_14057e730();
  }
  seChartMode::vfunction4((seChartMode *)&DAT_1419d5d60);
  FUN_14057fa40(&DAT_1419d5d60,1);
  return;
}



/* 14057f620  seChartMode::vfunction4  size=1043 */

/* [analysis] engine; 1043 bytes, 184 instrs, 24 branches; callers: 3, callees: 3 */

void __thiscall seChartMode::vfunction4(seChartMode *this)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float local_res8;
  
  piVar4 = *(int **)&this[2].seDialogWindow_data.field_0x440;
  if (piVar4 == (int *)0x0) {
    piVar5 = (int *)&this[2].seDialogWindow_data.field_0x448;
  }
  else {
    piVar5 = piVar4;
  }
  iVar3 = *piVar5;
  if (iVar3 == 0) {
LAB_14057f82f:
    local_res8 = *(float *)&this[0x15].seDialogWindow_data.field_0x344 * 0.99;
    piVar5 = (int *)&this[2].seDialogWindow_data.field_0x448;
    if (piVar4 != (int *)0x0) {
      piVar5 = piVar4;
    }
    if (*piVar5 == 0) {
      fVar8 = 150.0;
    }
    else {
      fVar8 = 50.0;
    }
    if (fVar8 <= local_res8) {
      fVar8 = local_res8;
    }
    fVar10 = *(float *)&this[0x15].seDialogWindow_data.field_0x348 * 1.01;
    lVar6 = -1;
    lVar7 = -1;
    *(float *)&this[0x15].seDialogWindow_data.field_0x2bc = fVar10;
    *(float *)&this[0x15].seDialogWindow_data.field_0x2b8 = fVar8;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(DAT_1407f2754 + lVar7 * 2) != 0);
    FUN_140018ff0(&this[4].seDialogWindow_data.field_0x4a0);
    do {
      lVar6 = lVar6 + 1;
      lVar7 = DAT_1407f275c;
    } while (*(short *)(DAT_1407f275c + lVar6 * 2) != 0);
  }
  else if (iVar3 == 1) {
    lVar6 = -1;
    local_res8 = *(float *)&this[0x15].seDialogWindow_data.field_0x34c * 0.99;
    lVar7 = -1;
    fVar10 = *(float *)&this[0x15].seDialogWindow_data.field_0x350 * 1.01;
    fVar8 = 5e-06;
    if (5e-06 <= local_res8) {
      fVar8 = local_res8;
    }
    *(float *)&this[0x15].seDialogWindow_data.field_0x2bc = fVar10;
    *(float *)&this[0x15].seDialogWindow_data.field_0x2b8 = fVar8;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(DAT_1407f2764 + lVar7 * 2) != 0);
    FUN_140018ff0(&this[4].seDialogWindow_data.field_0x4a0);
    do {
      lVar6 = lVar6 + 1;
      lVar7 = DAT_1407f276c;
    } while (*(short *)(DAT_1407f276c + lVar6 * 2) != 0);
  }
  else if (iVar3 == 2) {
    lVar6 = -1;
    lVar7 = -1;
    local_res8 = *(float *)&this[0x15].seDialogWindow_data.field_0x354 * 0.99;
    fVar10 = *(float *)&this[0x15].seDialogWindow_data.field_0x358 * 1.01;
    *(float *)&this[0x15].seDialogWindow_data.field_0x2b8 = local_res8;
    *(float *)&this[0x15].seDialogWindow_data.field_0x2bc = fVar10;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(DAT_1407f2774 + lVar7 * 2) != 0);
    FUN_140018ff0(&this[4].seDialogWindow_data.field_0x4a0);
    do {
      lVar6 = lVar6 + 1;
      lVar7 = DAT_1407f277c;
    } while (*(short *)(DAT_1407f277c + lVar6 * 2) != 0);
  }
  else {
    if (iVar3 != 3) {
      if (iVar3 != 4) {
        fVar10 = local_res8;
        goto LAB_14057f8d9;
      }
      goto LAB_14057f82f;
    }
    local_res8 = *(float *)&this[0x15].seDialogWindow_data.field_0x35c * 0.99;
    lVar6 = -1;
    lVar7 = -1;
    fVar10 = *(float *)&this[0x15].seDialogWindow_data.field_0x360 * 1.01;
    fVar8 = 0.0;
    if (0.0 <= local_res8) {
      fVar8 = local_res8;
    }
    *(float *)&this[0x15].seDialogWindow_data.field_0x2bc = fVar10;
    *(float *)&this[0x15].seDialogWindow_data.field_0x2b8 = fVar8;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(DAT_1407f2784 + lVar7 * 2) != 0);
    FUN_140018ff0(&this[4].seDialogWindow_data.field_0x4a0);
    do {
      lVar6 = lVar6 + 1;
      lVar7 = DAT_1407f278c;
    } while (*(short *)(DAT_1407f278c + lVar6 * 2) != 0);
  }
  FUN_140018ff0(&this[8].seDialogWindow_data.field_0x1a8,lVar7,lVar6);
LAB_14057f8d9:
  if ((0.0 < local_res8) && (0.0 < fVar10)) {
    *(undefined8 *)&this[6].seDialogWindow_data.field_0x238 = 0x4024000000000000;
    dVar9 = (double)FUN_14014e5e0(0x4024000000000000);
    pbVar1 = (byte *)((longlong)&this[6].seDialogWindow_data.offset_0x270 + 1);
    *pbVar1 = *pbVar1 | 0x20;
    *(double *)&this[6].seDialogWindow_data.field_0x240 = 1.0 / dVar9;
    FUN_1403534c0(&this[2].seDialogWindow_data.field_0x570,
                  &this[0x15].seDialogWindow_data.field_0x2b8,local_res8,fVar10,0x3d4ccccd,
                  0x3f800000,0);
    puVar2 = &this[9].seDialogWindow_data.field_0x539;
    *puVar2 = *puVar2 | 0x20;
    *(double *)&this[9].seDialogWindow_data.field_0x508 = 1.0 / dVar9;
    *(undefined8 *)&this[9].seDialogWindow_data.field_0x500 = 0x4024000000000000;
    FUN_1403534c0(&this[6].seDialogWindow_data.offset_0x278,
                  &this[0x15].seDialogWindow_data.field_0x2bc,local_res8,fVar10,0x3d4ccccd,
                  0x3f800000,0);
  }
  (**(code **)(*(longlong *)&this[4].seDialogWindow_data.field_0x230 + 0x98))
            (&this[4].seDialogWindow_data.field_0x230);
  (**(code **)(*(longlong *)&this[7].seDialogWindow_data.field_0x4f8 + 0x98))
            (&this[7].seDialogWindow_data.field_0x4f8);
  (**(code **)(*(longlong *)&this[2].seDialogWindow_data.field_0x570 + 0x98))
            (&this[2].seDialogWindow_data.field_0x570);
                    /* WARNING: Could not recover jumptable at 0x00014057fa2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this[6].seDialogWindow_data.offset_0x278 + 0x98))
            (&this[6].seDialogWindow_data.offset_0x278);
  return;
}



/* 14057fa40  FUN_14057fa40  size=2194 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2194 bytes, 435 instrs, 51 branches; callers: 3, callees: 9 */

void FUN_14057fa40(longlong param_1,char param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  undefined4 *puVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  undefined4 uVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined4 local_d8 [2];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  
  iVar19 = 1;
  iVar20 = 0;
  iVar13 = 1 - *(int *)(param_1 + 0x7c08);
  *(int *)(param_1 + 0x7c08) = iVar13;
  *(undefined8 *)(param_1 + 0x7c00) = *(undefined8 *)(param_1 + 0x7bf0 + (longlong)iVar13 * 8);
  if (*(char *)(param_1 + 0x10e8) != '\0') {
    uVar23 = (undefined4)DAT_1408550c0;
    *(undefined8 *)(param_1 + 0x7ca0) = DAT_1408550c0;
    *(undefined8 *)(param_1 + 0x7ca8) = 0;
    uVar8 = FUN_14057e730(uVar23,0);
    *(undefined8 *)(param_1 + 0x7cb0) = uVar8;
  }
  iVar13 = *(int *)(param_1 + 0x7be8);
  iVar18 = 0;
  if (0 < iVar13) {
    lVar17 = 0;
    do {
      lVar17 = lVar17 + 0x28;
      *(int *)(*(longlong *)(param_1 + 0x7c00) + -4 + lVar17) = iVar18;
      iVar18 = iVar18 + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x7c00) + -0xc + lVar17) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x7c00) + -0x10 + lVar17) = 0;
      lVar22 = *(longlong *)(param_1 + 0x7c00);
      *(undefined8 *)(lVar22 + -0x18 + lVar17) = 0;
      *(undefined8 *)(lVar22 + -0x20 + lVar17) = 0;
      *(undefined8 *)(lVar22 + -0x28 + lVar17) = 0;
      iVar13 = *(int *)(param_1 + 0x7be8);
    } while (iVar18 < iVar13);
  }
  piVar14 = *(int **)(param_1 + 0xfc8);
  if (piVar14 == (int *)0x0) {
    piVar14 = (int *)(param_1 + 0xfd0);
  }
  fVar26 = 0.0;
  if (*piVar14 == 4) {
    *(undefined4 *)(param_1 + 0x9730) = 0;
    *(undefined8 *)(param_1 + 0x7c34) = 0xffffffffffffffff;
    *(float *)(param_1 + 0x7b90) = *(float *)(param_1 + 0x7c10) + *(float *)(param_1 + 0x7c10);
    FUN_140580fb0(param_1,0,0xffffffff,0,0);
    pcVar15 = *(char **)(param_1 + 0xc98);
    if (pcVar15 == (char *)0x0) {
      pcVar15 = (char *)(param_1 + 0xca0);
    }
    if ((*pcVar15 == '\0') && (1 < *(int *)(param_1 + 0x7be8))) {
      lVar17 = 0x28;
      do {
        if (*(int *)((longlong)*(int *)(lVar17 + 0x24 + *(longlong *)(param_1 + 0x7c00)) * 0x37a0 +
                     0x20 + *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0)) == 1) {
          *(undefined4 *)(lVar17 + 0x1c + *(longlong *)(param_1 + 0x7c00)) = 0;
          lVar22 = *(longlong *)(param_1 + 0x7c00);
          *(undefined8 *)(lVar17 + 0x10 + lVar22) = 0;
          *(undefined8 *)(lVar17 + 8 + lVar22) = 0;
          *(undefined8 *)(lVar17 + lVar22) = 0;
        }
        iVar19 = iVar19 + 1;
        lVar17 = lVar17 + 0x28;
      } while (iVar19 < *(int *)(param_1 + 0x7be8));
    }
    iVar13 = *(int *)(param_1 + 0x9730);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x19738));
    (*DAT_140802010)(0x8892,0,iVar13 * *(int *)(param_1 + 0x19750),param_1 + 0x9734);
  }
  else {
    iVar18 = 0;
    if (0 < iVar13) {
      lVar22 = 0;
      lVar17 = 0;
      do {
        lVar21 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0) + lVar17;
        piVar14 = (int *)(param_1 + 0xfd0);
        if (*(int **)(param_1 + 0xfc8) != (int *)0x0) {
          piVar14 = *(int **)(param_1 + 0xfc8);
        }
        iVar13 = *piVar14;
        if (iVar13 == 0) {
          fVar24 = *(float *)(lVar21 + 0x1110) + *(float *)(lVar21 + 0x1110);
        }
        else if (iVar13 == 1) {
          fVar24 = *(float *)(lVar21 + 0x11f8);
        }
        else if (iVar13 == 2) {
          fVar24 = (float)FUN_1404dc730(lVar21);
        }
        else if (iVar13 == 3) {
          fVar24 = *(float *)(lVar21 + 0x1250);
        }
        else if (iVar13 == 4) {
          fVar24 = (float)*(double *)(lVar21 + 0x16e0);
        }
        else {
          fVar24 = fVar26;
        }
        if ((*(float *)(param_1 + 0x7b80) <= fVar24) &&
           (fVar24 < *(float *)(param_1 + 0x7b84) || fVar24 == *(float *)(param_1 + 0x7b84))) {
          switch(*(undefined4 *)(lVar21 + 0x20)) {
          case 3:
            pcVar15 = *(char **)(param_1 + 0x5d0);
            if (pcVar15 == (char *)0x0) {
              pcVar15 = (char *)(param_1 + 0x5d8);
            }
            break;
          case 4:
            pcVar15 = *(char **)(param_1 + 0x6c8);
            if (pcVar15 == (char *)0x0) {
              pcVar15 = (char *)(param_1 + 0x6d0);
            }
            break;
          case 5:
            pcVar15 = *(char **)(param_1 + 0x8b8);
            if (pcVar15 == (char *)0x0) {
              pcVar15 = (char *)(param_1 + 0x8c0);
            }
            break;
          case 6:
            pcVar15 = *(char **)(param_1 + 0x7c0);
            if (pcVar15 == (char *)0x0) {
              pcVar15 = (char *)(param_1 + 0x7c8);
            }
            break;
          case 7:
            pcVar15 = *(char **)(param_1 + 0x9b0);
            if (pcVar15 == (char *)0x0) {
              pcVar15 = (char *)(param_1 + 0x9b8);
            }
            break;
          case 8:
            pcVar15 = *(char **)(param_1 + 0xaa8);
            if (pcVar15 == (char *)0x0) {
              pcVar15 = (char *)(param_1 + 0xab0);
            }
            break;
          case 9:
            pcVar15 = *(char **)(param_1 + 0xba0);
            if (pcVar15 == (char *)0x0) {
              pcVar15 = (char *)(param_1 + 0xba8);
            }
            break;
          default:
            goto switchD_14057fc57_default;
          }
          if (*pcVar15 != '\0') {
            *(float *)(*(longlong *)(param_1 + 0x7c00) + 0x1c + lVar22) = fVar24;
            *(undefined4 *)(*(longlong *)(param_1 + 0x7c00) + 0x18 + lVar22) =
                 *(undefined4 *)(lVar21 + 0x1110);
          }
        }
switchD_14057fc57_default:
        iVar13 = *(int *)(param_1 + 0x7be8);
        iVar18 = iVar18 + 1;
        lVar17 = lVar17 + 0x37a0;
        lVar22 = lVar22 + 0x28;
      } while (iVar18 < iVar13);
    }
    FUN_140581ad0(param_1,0,iVar13 + -1);
    puVar7 = *(undefined8 **)(param_1 + 0x7c00);
    puVar7[2] = 0;
    puVar7[1] = 0;
    *puVar7 = 0;
    iVar13 = *(int *)(param_1 + 0x7be8);
    if (1 < iVar13) {
      lVar17 = 0x28;
      do {
        lVar22 = *(longlong *)(param_1 + 0x7c00);
        iVar19 = iVar19 + 1;
        dVar11 = (double)(*(float *)(lVar17 + 0x18 + lVar22) + *(float *)(lVar17 + -0x10 + lVar22));
        *(double *)(lVar17 + lVar22) = dVar11 + dVar11 + *(double *)(lVar17 + -0x28 + lVar22);
        lVar17 = lVar17 + 0x28;
        iVar13 = *(int *)(param_1 + 0x7be8);
      } while (iVar19 < iVar13);
    }
    FUN_140581970(param_1,0,iVar13 + -1);
  }
  pdVar1 = (double *)(param_1 + 0x7c40);
  pdVar2 = (double *)(param_1 + 0x7c58);
  pdVar3 = (double *)(param_1 + 0x7c60);
  *(undefined8 *)(param_1 + 0x7c50) = 0;
  *(undefined8 *)(param_1 + 0x7c48) = 0;
  *pdVar1 = 0.0;
  *(undefined8 *)(param_1 + 0x7c68) = 0;
  *(undefined8 *)(param_1 + 0x7c60) = 0;
  *pdVar2 = 0.0;
  if (0 < *(int *)(param_1 + 0x7be8)) {
    lVar17 = 0;
    do {
      lVar22 = *(longlong *)(param_1 + 0x7c00);
      iVar20 = iVar20 + 1;
      dVar11 = (double)*(float *)(lVar17 + 0x18 + lVar22);
      dVar25 = 1.0;
      if (1.0 <= dVar11) {
        dVar25 = dVar11;
      }
      dVar11 = dVar25 + *(double *)(lVar17 + lVar22);
      if (dVar11 <= *pdVar1) {
        dVar11 = *pdVar1;
      }
      *pdVar1 = dVar11;
      dVar11 = dVar25 + *(double *)(lVar17 + 8 + lVar22);
      if (dVar11 <= *(double *)(param_1 + 0x7c48)) {
        dVar11 = *(double *)(param_1 + 0x7c48);
      }
      *(double *)(param_1 + 0x7c48) = dVar11;
      dVar11 = *(double *)(lVar17 + lVar22) - dVar25;
      dVar5 = *pdVar2;
      if (dVar11 <= *pdVar2) {
        dVar5 = dVar11;
      }
      *pdVar2 = dVar5;
      dVar25 = *(double *)(lVar17 + 8 + lVar22) - dVar25;
      dVar11 = *pdVar3;
      if (dVar25 <= *pdVar3) {
        dVar11 = dVar25;
      }
      *pdVar3 = dVar11;
      pdVar4 = (double *)(lVar17 + 8 + lVar22);
      dVar11 = pdVar4[1];
      *(double *)(lVar17 + lVar22) = *(double *)(lVar17 + lVar22) * 3.240779289444365e-14;
      dVar11 = dVar11 * 3.240779289444365e-14;
      auVar10._8_4_ = SUB84(dVar11,0);
      auVar10._0_8_ = *pdVar4 * 3.240779289444365e-14;
      auVar10._12_4_ = (int)((ulonglong)dVar11 >> 0x20);
      *(undefined1 (*) [16])(lVar17 + 8 + lVar22) = auVar10;
      lVar17 = lVar17 + 0x28;
    } while (iVar20 < *(int *)(param_1 + 0x7be8));
  }
  dVar12 = DAT_1419d5a20 * 0.4;
  dVar11 = *pdVar3;
  dVar25 = *(double *)(param_1 + 0x7c48);
  dVar5 = *pdVar2;
  dVar6 = *pdVar1;
  dVar9 = (double)FUN_1405eed40(SUB84(dVar12,0));
  dVar9 = (dVar25 - dVar11) / dVar9;
  dVar12 = (double)FUN_1405eed40(SUB84(((double)(*(float *)(DAT_14080b510 + 0x3580) -
                                                DAT_140eac984 * DAT_140eac984 *
                                                *(float *)(param_1 + 0x1c8)) * dVar12) /
                                       (double)*(float *)(DAT_14080b510 + 0x3584),0));
  dVar12 = (dVar6 - dVar5) / dVar12;
  *(undefined8 *)(param_1 + 0x7c68) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x7c68) = 0x3d223e7485e5a205;
  if (dVar9 <= dVar12) {
    dVar9 = dVar12;
  }
  *(double *)(param_1 + 0x7c48) = dVar25 * 3.240779289444365e-14;
  *(double *)(param_1 + 0x7c40) = dVar6 * 3.240779289444365e-14;
  *(double *)(param_1 + 0x7c50) = dVar9;
  *(double *)(param_1 + 0x7c58) = dVar5 * 3.240779289444365e-14;
  *(double *)(param_1 + 0x7c50) = dVar9 * 3.240779289444365e-14;
  *(double *)(param_1 + 0x7c60) = dVar11 * 3.240779289444365e-14;
  *(double *)(param_1 + 0x7c70) = (dVar5 + dVar6) * 0.5 * 3.240779289444365e-14;
  *(double *)(param_1 + 0x7c78) = (dVar11 + dVar25) * 0.5 * 3.240779289444365e-14;
  *(double *)(param_1 + 0x7c80) = dVar9 * 0.5 * 3.240779289444365e-14;
  pcVar15 = *(char **)(param_1 + 0xd90);
  if (pcVar15 == (char *)0x0) {
    pcVar15 = (char *)(param_1 + 0xd98);
  }
  if ((*pcVar15 != '\0') && (param_2 != '\0')) {
    _DAT_1419d47c8 = _DAT_1407fb720;
    _DAT_1419d47d0 = uRam00000001407fb728;
    _DAT_1419d47e8 = _DAT_1407fb740;
    _DAT_1419d47f0 = uRam00000001407fb748;
    DAT_1419d47d8 = _DAT_1407fb730;
    _DAT_1419d47e0 = uRam00000001407fb738;
    _DAT_1419d4808 = DAT_1407fb760;
    DAT_1419d4748 = 0x3ff0000000000000;
    DAT_1419d4750 = 0;
    _DAT_1419d4758 = 0;
    DAT_1419d4760 = 0;
    _DAT_1419d47f8 = _DAT_1407fb750;
    uRam00000001419d47fc = uRam00000001407fb754;
    _DAT_1419d4800 = uRam00000001407fb758;
    uRam00000001419d4804 = uRam00000001407fb75c;
    FUN_140575780(&DAT_1419d46d0,0,0);
    FUN_14056e200(&DAT_1419d46d0);
    FUN_140575780(&DAT_1419d46d0,0,0);
    local_d8[0] = 0;
    local_c8 = 0;
    piVar14 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar14 = DAT_140e64010;
    }
    local_d0 = 0;
    local_c4 = 0x3f800000;
    local_cc = 0x3f800000;
    puVar16 = DAT_1419d3fe0;
    if (*piVar14 == 1) {
      puVar16 = DAT_1419d4110;
    }
    if ((puVar16 == (undefined4 *)0x0) && (puVar16 = &DAT_1419d3fe8, *piVar14 == 1)) {
      puVar16 = &DAT_1419d4118;
    }
    local_c0 = *puVar16;
    local_e8 = *(undefined8 *)(param_1 + 0x7c80);
    local_f8 = *(undefined4 *)(param_1 + 0x7c70);
    uStack_f4 = *(undefined4 *)(param_1 + 0x7c74);
    uStack_f0 = *(undefined4 *)(param_1 + 0x7c78);
    uStack_ec = *(undefined4 *)(param_1 + 0x7c7c);
    local_bc = local_c0;
    FUN_140571e30(&DAT_1419d46d0,&local_f8,local_d8);
  }
  return;
}



